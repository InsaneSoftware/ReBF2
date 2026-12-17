#include "x86.h"
#include "intrinsics.h"
void fn_0300c958(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c958 SAR EDX,0x9 */
    c->eip = 0x300c958u; recomp_jump(c, 0x300c95bu); return;
}

void fn_0300c95b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c95b MOV EAX,EDX */
    c->eip = 0x300c95bu; recomp_jump(c, 0x300c95du); return;
}

void fn_0300c95d(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c95d SHR EAX,0x1f */
    c->eip = 0x300c95du; recomp_jump(c, 0x300c960u); return;
}

void fn_0300c960(X86 *RECOMP_CTX c) {
    {   /* 0300c960 ADD EAX,EDX */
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
    c->eip = 0x300c960u; recomp_jump(c, 0x300c962u); return;
}

void fn_0300c962(X86 *RECOMP_CTX c) {
    {   /* 0300c962 CMP ECX,EAX */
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
    c->eip = 0x300c962u; recomp_jump(c, 0x300c964u); return;
}

void fn_0300c964(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c964u; recomp_jump(c, 0x300c98du); return; }  /* 0300c964 JAE 0x300c98d */
    c->eip = 0x300c964u; recomp_jump(c, 0x300c966u); return;
}

void fn_0300c966(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300c966 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c966u; recomp_jump(c, 0x300c969u); return;
}

void fn_0300c969(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0300c969 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c969u; recomp_jump(c, 0x300c96cu); return;
}

void fn_0300c96c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 0300c96c MOV EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x300c96cu; recomp_jump(c, 0x300c96fu); return;
}

void fn_0300c96f(X86 *RECOMP_CTX c) {
    {   /* 0300c96f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c96fu; recomp_jump(c, 0x300c970u); return;
}

void fn_0300c970(X86 *RECOMP_CTX c) {
    {   /* 0300c970 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c970u; recomp_jump(c, 0x300c971u); return;
}

void fn_0300c971(X86 *RECOMP_CTX c) {
    {   /* 0300c971 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c971u; recomp_jump(c, 0x300c972u); return;
}

void fn_0300c972(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0300c972 MOV EDX,0x1 */
    c->eip = 0x300c972u; recomp_jump(c, 0x300c977u); return;
}

void fn_0300c977(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c977 MOV ECX,EDI */
    c->eip = 0x300c977u; recomp_jump(c, 0x300c979u); return;
}

void fn_0300c979(X86 *RECOMP_CTX c) {
    {   /* 0300c979 CALL 0x300bf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c97eu);
        recomp_call(c, 0x300bf30u);
    }
    c->eip = 0x300c979u; recomp_jump(c, 0x300c97eu); return;
}

void fn_0300c97e(X86 *RECOMP_CTX c) {
    {   /* 0300c97e ADD EDI,0x44c */
        uint32_t a_ = c->r[7], b_ = 0x44cu;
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
    c->eip = 0x300c97eu; recomp_jump(c, 0x300c984u); return;
}

void fn_0300c984(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 0300c984 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x300c984u; recomp_jump(c, 0x300c987u); return;
}

void fn_0300c987(X86 *RECOMP_CTX c) {
    {   /* 0300c987 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c987u; recomp_jump(c, 0x300c988u); return;
}

void fn_0300c988(X86 *RECOMP_CTX c) {
    {   /* 0300c988 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c988u; recomp_jump(c, 0x300c989u); return;
}

void fn_0300c989(X86 *RECOMP_CTX c) {
    {   /* 0300c989 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c989u; recomp_jump(c, 0x300c98au); return;
}

void fn_0300c98a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300c98a RET 0x4 */
}

void fn_0300c98d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0300c98d MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c98du; recomp_jump(c, 0x300c990u); return;
}

void fn_0300c990(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300c990 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c990u; recomp_jump(c, 0x300c993u); return;
}

void fn_0300c993(X86 *RECOMP_CTX c) {
    {   /* 0300c993 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c993u; recomp_jump(c, 0x300c994u); return;
}

void fn_0300c994(X86 *RECOMP_CTX c) {
    {   /* 0300c994 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c994u; recomp_jump(c, 0x300c995u); return;
}

void fn_0300c995(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 0300c995 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c995u; recomp_jump(c, 0x300c998u); return;
}

void fn_0300c998(X86 *RECOMP_CTX c) {
    {   /* 0300c998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c998u; recomp_jump(c, 0x300c999u); return;
}

void fn_0300c999(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c999 MOV ECX,ESI */
    c->eip = 0x300c999u; recomp_jump(c, 0x300c99bu); return;
}

void fn_0300c99b(X86 *RECOMP_CTX c) {
    {   /* 0300c99b CALL 0x300c680 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c9a0u);
        recomp_call(c, 0x300c680u);
    }
    c->eip = 0x300c99bu; recomp_jump(c, 0x300c9a0u); return;
}

void fn_0300c9a0(X86 *RECOMP_CTX c) {
    {   /* 0300c9a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c9a0u; recomp_jump(c, 0x300c9a1u); return;
}

void fn_0300c9a1(X86 *RECOMP_CTX c) {
    {   /* 0300c9a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c9a1u; recomp_jump(c, 0x300c9a2u); return;
}

void fn_0300c9a2(X86 *RECOMP_CTX c) {
    {   /* 0300c9a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c9a2u; recomp_jump(c, 0x300c9a3u); return;
}

void fn_0300c9a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300c9a3 RET 0x4 */
}

void fn_0300ca10(X86 *RECOMP_CTX c) {
    {   /* 0300ca10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ca10u; recomp_jump(c, 0x300ca11u); return;
}

void fn_0300ca11(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300ca11 MOV ESI,ECX */
    c->eip = 0x300ca11u; recomp_jump(c, 0x300ca13u); return;
}

void fn_0300ca13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 0300ca13 MOV EAX,dword ptr [ESI + 0x4c] */
    c->eip = 0x300ca13u; recomp_jump(c, 0x300ca16u); return;
}

void fn_0300ca16(X86 *RECOMP_CTX c) {
    {   /* 0300ca16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300ca16u; recomp_jump(c, 0x300ca18u); return;
}

void fn_0300ca18(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300ca18u; recomp_jump(c, 0x300ca23u); return; }  /* 0300ca18 JE 0x300ca23 */
    c->eip = 0x300ca18u; recomp_jump(c, 0x300ca1au); return;
}

void fn_0300ca1a(X86 *RECOMP_CTX c) {
    {   /* 0300ca1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ca1au; recomp_jump(c, 0x300ca1bu); return;
}

void fn_0300ca1b(X86 *RECOMP_CTX c) {
    {   /* 0300ca1b CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ca20u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x300ca1bu; recomp_jump(c, 0x300ca20u); return;
}

void fn_0300ca20(X86 *RECOMP_CTX c) {
    {   /* 0300ca20 ADD ESP,0x4 */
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
    c->eip = 0x300ca20u; recomp_jump(c, 0x300ca23u); return;
}

void fn_0300ca23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(0x0u));  /* 0300ca23 MOV dword ptr [ESI + 0x4c],0x0 */
    c->eip = 0x300ca23u; recomp_jump(c, 0x300ca2au); return;
}

void fn_0300ca2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x0u));  /* 0300ca2a MOV dword ptr [ESI + 0x50],0x0 */
    c->eip = 0x300ca2au; recomp_jump(c, 0x300ca31u); return;
}

void fn_0300ca31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(0x0u));  /* 0300ca31 MOV dword ptr [ESI + 0x54],0x0 */
    c->eip = 0x300ca31u; recomp_jump(c, 0x300ca38u); return;
}

void fn_0300ca38(X86 *RECOMP_CTX c) {
    {   /* 0300ca38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300ca38u; recomp_jump(c, 0x300ca39u); return;
}

void fn_0300ca39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300ca39 RET */
}

void fn_0300cf10(X86 *RECOMP_CTX c) {
    {   /* 0300cf10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf10u; recomp_jump(c, 0x300cf11u); return;
}

void fn_0300cf11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300cf11 MOV EBP,ESP */
    c->eip = 0x300cf11u; recomp_jump(c, 0x300cf13u); return;
}

void fn_0300cf13(X86 *RECOMP_CTX c) {
    {   /* 0300cf13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf13u; recomp_jump(c, 0x300cf15u); return;
}

void fn_0300cf15(X86 *RECOMP_CTX c) {
    {   /* 0300cf15 PUSH 0x31c8710 */
        uint32_t v_ = 0x31c8710u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf15u; recomp_jump(c, 0x300cf1au); return;
}

void fn_0300cf1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0300cf1a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x300cf1au; recomp_jump(c, 0x300cf20u); return;
}

void fn_0300cf20(X86 *RECOMP_CTX c) {
    {   /* 0300cf20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf20u; recomp_jump(c, 0x300cf21u); return;
}

void fn_0300cf21(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0300cf21 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x300cf21u; recomp_jump(c, 0x300cf28u); return;
}

void fn_0300cf28(X86 *RECOMP_CTX c) {
    {   /* 0300cf28 SUB ESP,0x1c */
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
    c->eip = 0x300cf28u; recomp_jump(c, 0x300cf2bu); return;
}

void fn_0300cf2b(X86 *RECOMP_CTX c) {
    {   /* 0300cf2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf2bu; recomp_jump(c, 0x300cf2cu); return;
}

void fn_0300cf2c(X86 *RECOMP_CTX c) {
    {   /* 0300cf2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf2cu; recomp_jump(c, 0x300cf2du); return;
}

void fn_0300cf2d(X86 *RECOMP_CTX c) {
    {   /* 0300cf2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf2du; recomp_jump(c, 0x300cf2eu); return;
}

void fn_0300cf2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0300cf2e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x300cf2eu; recomp_jump(c, 0x300cf31u); return;
}

void fn_0300cf31(X86 *RECOMP_CTX c) {
    {   /* 0300cf31 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300cf31u; recomp_jump(c, 0x300cf33u); return;
}

void fn_0300cf33(X86 *RECOMP_CTX c) {
    {   /* 0300cf33 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300cf38u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300cf33u; recomp_jump(c, 0x300cf38u); return;
}

void fn_0300cf38(X86 *RECOMP_CTX c) {
    {   /* 0300cf38 ADD ESP,0x4 */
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
    c->eip = 0x300cf38u; recomp_jump(c, 0x300cf3bu); return;
}

void fn_0300cf3b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0300cf3b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x300cf3bu; recomp_jump(c, 0x300cf3eu); return;
}

void fn_0300cf3e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0300cf3e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x300cf3eu; recomp_jump(c, 0x300cf45u); return;
}

void fn_0300cf45(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0300cf45 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x300cf45u; recomp_jump(c, 0x300cf48u); return;
}

void fn_0300cf48(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0300cf48 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x300cf48u; recomp_jump(c, 0x300cf4bu); return;
}

void fn_0300cf4b(X86 *RECOMP_CTX c) {
    {   /* 0300cf4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300cf4bu; recomp_jump(c, 0x300cf4du); return;
}

void fn_0300cf4d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300cf4du; recomp_jump(c, 0x300cf51u); return; }  /* 0300cf4d JE 0x300cf51 */
    c->eip = 0x300cf4du; recomp_jump(c, 0x300cf4fu); return;
}

void fn_0300cf4f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0300cf4f MOV dword ptr [EAX],EAX */
    c->eip = 0x300cf4fu; recomp_jump(c, 0x300cf51u); return;
}

void fn_0300cf51(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0300cf51 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x300cf51u; recomp_jump(c, 0x300cf58u); return;
}

void fn_0300cf58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0300cf58 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x300cf58u; recomp_jump(c, 0x300cf5bu); return;
}

void fn_0300cf5b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0300cf5b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x300cf5bu; recomp_jump(c, 0x300cf5eu); return;
}

void fn_0300cf5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0300cf5e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x300cf5eu; recomp_jump(c, 0x300cf61u); return;
}

void fn_0300cf61(X86 *RECOMP_CTX c) {
    {   /* 0300cf61 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300cf61u; recomp_jump(c, 0x300cf63u); return;
}

void fn_0300cf63(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300cf63u; recomp_jump(c, 0x300cf67u); return; }  /* 0300cf63 JE 0x300cf67 */
    c->eip = 0x300cf63u; recomp_jump(c, 0x300cf65u); return;
}

void fn_0300cf65(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0300cf65 MOV dword ptr [ECX],EAX */
    c->eip = 0x300cf65u; recomp_jump(c, 0x300cf67u); return;
}

void fn_0300cf67(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300cf67 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300cf67u; recomp_jump(c, 0x300cf6eu); return;
}

void fn_0300cf6e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300cf6e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300cf6eu; recomp_jump(c, 0x300cf71u); return;
}

void fn_0300cf71(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300cf71 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300cf71u; recomp_jump(c, 0x300cf78u); return;
}

void fn_0300cf78(X86 *RECOMP_CTX c) {
    {   /* 0300cf78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300cf78u; recomp_jump(c, 0x300cf79u); return;
}

void fn_0300cf79(X86 *RECOMP_CTX c) {
    {   /* 0300cf79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300cf79u; recomp_jump(c, 0x300cf7au); return;
}

void fn_0300cf7a(X86 *RECOMP_CTX c) {
    {   /* 0300cf7a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300cf7au; recomp_jump(c, 0x300cf7bu); return;
}

void fn_0300cf7b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300cf7b MOV ESP,EBP */
    c->eip = 0x300cf7bu; recomp_jump(c, 0x300cf7du); return;
}

void fn_0300cf7d(X86 *RECOMP_CTX c) {
    {   /* 0300cf7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300cf7du; recomp_jump(c, 0x300cf7eu); return;
}

void fn_0300cf7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300cf7e RET */
}

void fn_0300d140(X86 *RECOMP_CTX c) {
    {   /* 0300d140 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300d140u; recomp_jump(c, 0x300d141u); return;
}

void fn_0300d141(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300d141 MOV ESI,ECX */
    c->eip = 0x300d141u; recomp_jump(c, 0x300d143u); return;
}

void fn_0300d143(X86 *RECOMP_CTX c) {
    {   /* 0300d143 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300d143u; recomp_jump(c, 0x300d144u); return;
}

void fn_0300d144(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 0300d144 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x300d144u; recomp_jump(c, 0x300d147u); return;
}

void fn_0300d147(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300d147 MOV ECX,EDI */
    c->eip = 0x300d147u; recomp_jump(c, 0x300d149u); return;
}

void fn_0300d149(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 0300d149 MOV dword ptr [ESI],0x0 */
    c->eip = 0x300d149u; recomp_jump(c, 0x300d14fu); return;
}

void fn_0300d14f(X86 *RECOMP_CTX c) {
    {   /* 0300d14f CALL 0x300cf10 */
        c->r[4] -= 4; wr32(c->r[4], 0x300d154u);
        recomp_call(c, 0x300cf10u);
    }
    c->eip = 0x300d14fu; recomp_jump(c, 0x300d154u); return;
}

void fn_0300d154(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0300d154 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x300d154u; recomp_jump(c, 0x300d157u); return;
}

void fn_0300d157(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0300d157 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x300d157u; recomp_jump(c, 0x300d15eu); return;
}

void fn_0300d15e(X86 *RECOMP_CTX c) {
    {   /* 0300d15e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300d15eu; recomp_jump(c, 0x300d15fu); return;
}

void fn_0300d15f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)(0x0u));  /* 0300d15f MOV byte ptr [ESI + 0x10],0x0 */
    c->eip = 0x300d15fu; recomp_jump(c, 0x300d163u); return;
}

void fn_0300d163(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0300d163 MOV EAX,ESI */
    c->eip = 0x300d163u; recomp_jump(c, 0x300d165u); return;
}

void fn_0300d165(X86 *RECOMP_CTX c) {
    {   /* 0300d165 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300d165u; recomp_jump(c, 0x300d166u); return;
}

void fn_0300d166(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300d166 RET */
}

void fn_0300d900(X86 *RECOMP_CTX c) {
    {   /* 0300d900 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300d900u; recomp_jump(c, 0x300d901u); return;
}

void fn_0300d901(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300d901 MOV ESI,ECX */
    c->eip = 0x300d901u; recomp_jump(c, 0x300d903u); return;
}

void fn_0300d903(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31ddbf4u));  /* 0300d903 MOV dword ptr [ESI],0x31ddbf4 */
    c->eip = 0x300d903u; recomp_jump(c, 0x300d909u); return;
}

void fn_0300d909(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(0x0u));  /* 0300d909 MOV dword ptr [ESI + 0x14],0x0 */
    c->eip = 0x300d909u; recomp_jump(c, 0x300d910u); return;
}

void fn_0300d910(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x284u), (uint8_t)(0x1u));  /* 0300d910 MOV byte ptr [ESI + 0x284],0x1 */
    c->eip = 0x300d910u; recomp_jump(c, 0x300d917u); return;
}

void fn_0300d917(X86 *RECOMP_CTX c) {
    {   /* 0300d917 CALL 0x300d300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300d91cu);
        recomp_call(c, 0x300d300u);
    }
    c->eip = 0x300d917u; recomp_jump(c, 0x300d91cu); return;
}

void fn_0300d91c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0300d91c MOV EAX,ESI */
    c->eip = 0x300d91cu; recomp_jump(c, 0x300d91eu); return;
}

void fn_0300d91e(X86 *RECOMP_CTX c) {
    {   /* 0300d91e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300d91eu; recomp_jump(c, 0x300d91fu); return;
}

void fn_0300d91f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300d91f RET */
}

void fn_0300dad0(X86 *RECOMP_CTX c) {
    {   /* 0300dad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300dad0u; recomp_jump(c, 0x300dad1u); return;
}

void fn_0300dad1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300dad1 MOV EBP,ESP */
    c->eip = 0x300dad1u; recomp_jump(c, 0x300dad3u); return;
}

void fn_0300dad3(X86 *RECOMP_CTX c) {
    {   /* 0300dad3 SUB ESP,0xf8 */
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
    c->eip = 0x300dad3u; recomp_jump(c, 0x300dad9u); return;
}

void fn_0300dad9(X86 *RECOMP_CTX c) {
    {   /* 0300dad9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300dad9u; recomp_jump(c, 0x300dadau); return;
}

void fn_0300dada(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300dada MOV ESI,ECX */
    c->eip = 0x300dadau; recomp_jump(c, 0x300dadcu); return;
}

void fn_0300dadc(X86 *RECOMP_CTX c) {
    {   /* 0300dadc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300dadcu; recomp_jump(c, 0x300dadeu); return;
}

void fn_0300dade(X86 *RECOMP_CTX c) {
    {   /* 0300dade PUSH 0x2328 */
        uint32_t v_ = 0x2328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300dadeu; recomp_jump(c, 0x300dae3u); return;
}

void fn_0300dae3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31ddc20u));  /* 0300dae3 MOV dword ptr [ESI],0x31ddc20 */
    c->eip = 0x300dae3u; recomp_jump(c, 0x300dae9u); return;
}

void fn_0300dae9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[0]));  /* 0300dae9 MOV byte ptr [ESI + 0x4],AL */
    c->eip = 0x300dae9u; recomp_jump(c, 0x300daecu); return;
}

void fn_0300daec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0300daec MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x300daecu; recomp_jump(c, 0x300daefu); return;
}

void fn_0300daef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0300daef MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x300daefu; recomp_jump(c, 0x300daf2u); return;
}

void fn_0300daf2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0300daf2 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x300daf2u; recomp_jump(c, 0x300daf5u); return;
}

void fn_0300daf5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0300daf5 MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x300daf5u; recomp_jump(c, 0x300dafbu); return;
}

void fn_0300dafb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0300dafb MOV EAX,dword ptr [ECX] */
    c->eip = 0x300dafbu; recomp_jump(c, 0x300dafdu); return;
}

void fn_0300dafd(X86 *RECOMP_CTX c) {
    {   /* 0300dafd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300dafdu; recomp_jump(c, 0x300dafeu); return;
}

void fn_0300dafe(X86 *RECOMP_CTX c) {
    {   /* 0300dafe PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300dafeu; recomp_jump(c, 0x300db00u); return;
}

void fn_0300db00(X86 *RECOMP_CTX c) {
    {   /* 0300db00 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x300db03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300db00u; recomp_jump(c, 0x300db03u); return;
}

void fn_0300db03(X86 *RECOMP_CTX c) {
    {   /* 0300db03 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300db03u; recomp_jump(c, 0x300db05u); return;
}

void fn_0300db05(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300db05u; recomp_jump(c, 0x300db69u); return; }  /* 0300db05 JNE 0x300db69 */
    c->eip = 0x300db05u; recomp_jump(c, 0x300db07u); return;
}

void fn_0300db07(X86 *RECOMP_CTX c) {
    {   /* 0300db07 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db07u; recomp_jump(c, 0x300db0cu); return;
}

void fn_0300db0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300db0c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300db0cu; recomp_jump(c, 0x300db0fu); return;
}

void fn_0300db0f(X86 *RECOMP_CTX c) {
    {   /* 0300db0f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300db15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300db0fu; recomp_jump(c, 0x300db15u); return;
}

void fn_0300db15(X86 *RECOMP_CTX c) {
    {   /* 0300db15 PUSH 0x31ddcc8 */
        uint32_t v_ = 0x31ddcc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db15u; recomp_jump(c, 0x300db1au); return;
}

void fn_0300db1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300db1a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300db1au; recomp_jump(c, 0x300db1du); return;
}

void fn_0300db1d(X86 *RECOMP_CTX c) {
    {   /* 0300db1d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300db23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300db1du; recomp_jump(c, 0x300db23u); return;
}

void fn_0300db23(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300db23 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300db23u; recomp_jump(c, 0x300db26u); return;
}

void fn_0300db26(X86 *RECOMP_CTX c) {
    {   /* 0300db26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db26u; recomp_jump(c, 0x300db27u); return;
}

void fn_0300db27(X86 *RECOMP_CTX c) {
    {   /* 0300db27 PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db27u; recomp_jump(c, 0x300db29u); return;
}

void fn_0300db29(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0300db29 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x300db29u; recomp_jump(c, 0x300db2cu); return;
}

void fn_0300db2c(X86 *RECOMP_CTX c) {
    {   /* 0300db2c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db2cu; recomp_jump(c, 0x300db2du); return;
}

void fn_0300db2d(X86 *RECOMP_CTX c) {
    {   /* 0300db2d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db2du; recomp_jump(c, 0x300db2fu); return;
}

void fn_0300db2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0300db2f LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x300db2fu; recomp_jump(c, 0x300db35u); return;
}

void fn_0300db35(X86 *RECOMP_CTX c) {
    {   /* 0300db35 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300db3au);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300db35u; recomp_jump(c, 0x300db3au); return;
}

void fn_0300db3a(X86 *RECOMP_CTX c) {
    {   /* 0300db3a ADD EAX,0x40 */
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
    c->eip = 0x300db3au; recomp_jump(c, 0x300db3du); return;
}

void fn_0300db3d(X86 *RECOMP_CTX c) {
    {   /* 0300db3d PUSH 0x31ddd18 */
        uint32_t v_ = 0x31ddd18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db3du; recomp_jump(c, 0x300db42u); return;
}

void fn_0300db42(X86 *RECOMP_CTX c) {
    {   /* 0300db42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300db42u; recomp_jump(c, 0x300db43u); return;
}

void fn_0300db43(X86 *RECOMP_CTX c) {
    {   /* 0300db43 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300db49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300db43u; recomp_jump(c, 0x300db49u); return;
}

void fn_0300db49(X86 *RECOMP_CTX c) {
    {   /* 0300db49 ADD ESP,0x8 */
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
    c->eip = 0x300db49u; recomp_jump(c, 0x300db4cu); return;
}

void fn_0300db4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0300db4c LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x300db4cu; recomp_jump(c, 0x300db52u); return;
}

void fn_0300db52(X86 *RECOMP_CTX c) {
    {   /* 0300db52 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300db57u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300db52u; recomp_jump(c, 0x300db57u); return;
}

void fn_0300db57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300db57 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300db57u; recomp_jump(c, 0x300db5au); return;
}

void fn_0300db5a(X86 *RECOMP_CTX c) {
    {   /* 0300db5a CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300db60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300db5au; recomp_jump(c, 0x300db60u); return;
}

void fn_0300db60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300db60 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300db60u; recomp_jump(c, 0x300db63u); return;
}

void fn_0300db63(X86 *RECOMP_CTX c) {
    {   /* 0300db63 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300db69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300db63u; recomp_jump(c, 0x300db69u); return;
}

void fn_0300db69(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0300db69 MOV EAX,ESI */
    c->eip = 0x300db69u; recomp_jump(c, 0x300db6bu); return;
}

void fn_0300db6b(X86 *RECOMP_CTX c) {
    {   /* 0300db6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300db6bu; recomp_jump(c, 0x300db6cu); return;
}

void fn_0300db6c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300db6c MOV ESP,EBP */
    c->eip = 0x300db6cu; recomp_jump(c, 0x300db6eu); return;
}

void fn_0300db6e(X86 *RECOMP_CTX c) {
    {   /* 0300db6e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300db6eu; recomp_jump(c, 0x300db6fu); return;
}

void fn_0300db6f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300db6f RET */
}

void fn_0300ec40(X86 *RECOMP_CTX c) {
    {   /* 0300ec40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec40u; recomp_jump(c, 0x300ec41u); return;
}

void fn_0300ec41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300ec41 MOV EBP,ESP */
    c->eip = 0x300ec41u; recomp_jump(c, 0x300ec43u); return;
}

void fn_0300ec43(X86 *RECOMP_CTX c) {
    {   /* 0300ec43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec43u; recomp_jump(c, 0x300ec44u); return;
}

void fn_0300ec44(X86 *RECOMP_CTX c) {
    {   /* 0300ec44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec44u; recomp_jump(c, 0x300ec45u); return;
}

void fn_0300ec45(X86 *RECOMP_CTX c) {
    {   /* 0300ec45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec45u; recomp_jump(c, 0x300ec46u); return;
}

void fn_0300ec46(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0300ec46 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x300ec46u; recomp_jump(c, 0x300ec49u); return;
}

void fn_0300ec49(X86 *RECOMP_CTX c) {
    {   /* 0300ec49 CMP byte ptr [EDI + 0x15],0x0 */
        uint32_t ad_ = (c->r[7] + 0x15u);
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
    c->eip = 0x300ec49u; recomp_jump(c, 0x300ec4du); return;
}

void fn_0300ec4d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0300ec4d MOV EBX,ECX */
    c->eip = 0x300ec4du; recomp_jump(c, 0x300ec4fu); return;
}

void fn_0300ec4f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 0300ec4f MOV ESI,EDI */
    c->eip = 0x300ec4fu; recomp_jump(c, 0x300ec51u); return;
}

void fn_0300ec51(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ec51u; recomp_jump(c, 0x300ec71u); return; }  /* 0300ec51 JNE 0x300ec71 */
    c->eip = 0x300ec51u; recomp_jump(c, 0x300ec53u); return;
}

void fn_0300ec53(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300ec53 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300ec53u; recomp_jump(c, 0x300ec56u); return;
}

void fn_0300ec56(X86 *RECOMP_CTX c) {
    {   /* 0300ec56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec56u; recomp_jump(c, 0x300ec57u); return;
}

void fn_0300ec57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300ec57 MOV ECX,EBX */
    c->eip = 0x300ec57u; recomp_jump(c, 0x300ec59u); return;
}

void fn_0300ec59(X86 *RECOMP_CTX c) {
    {   /* 0300ec59 CALL 0x300ec40 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ec5eu);
        recomp_call(c, 0x300ec40u);
    }
    c->eip = 0x300ec59u; recomp_jump(c, 0x300ec5eu); return;
}

void fn_0300ec5e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 0300ec5e MOV ESI,dword ptr [ESI] */
    c->eip = 0x300ec5eu; recomp_jump(c, 0x300ec60u); return;
}

void fn_0300ec60(X86 *RECOMP_CTX c) {
    {   /* 0300ec60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec60u; recomp_jump(c, 0x300ec61u); return;
}

void fn_0300ec61(X86 *RECOMP_CTX c) {
    {   /* 0300ec61 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ec66u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x300ec61u; recomp_jump(c, 0x300ec66u); return;
}

void fn_0300ec66(X86 *RECOMP_CTX c) {
    {   /* 0300ec66 ADD ESP,0x4 */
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
    c->eip = 0x300ec66u; recomp_jump(c, 0x300ec69u); return;
}

void fn_0300ec69(X86 *RECOMP_CTX c) {
    {   /* 0300ec69 CMP byte ptr [ESI + 0x15],0x0 */
        uint32_t ad_ = (c->r[6] + 0x15u);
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
    c->eip = 0x300ec69u; recomp_jump(c, 0x300ec6du); return;
}

void fn_0300ec6d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 0300ec6d MOV EDI,ESI */
    c->eip = 0x300ec6du; recomp_jump(c, 0x300ec6fu); return;
}

void fn_0300ec6f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300ec6fu; recomp_jump(c, 0x300ec53u); return; }  /* 0300ec6f JE 0x300ec53 */
    c->eip = 0x300ec6fu; recomp_jump(c, 0x300ec71u); return;
}

void fn_0300ec71(X86 *RECOMP_CTX c) {
    {   /* 0300ec71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300ec71u; recomp_jump(c, 0x300ec72u); return;
}

void fn_0300ec72(X86 *RECOMP_CTX c) {
    {   /* 0300ec72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300ec72u; recomp_jump(c, 0x300ec73u); return;
}

void fn_0300ec73(X86 *RECOMP_CTX c) {
    {   /* 0300ec73 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300ec73u; recomp_jump(c, 0x300ec74u); return;
}

void fn_0300ec74(X86 *RECOMP_CTX c) {
    {   /* 0300ec74 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300ec74u; recomp_jump(c, 0x300ec75u); return;
}

void fn_0300ec75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300ec75 RET 0x4 */
}

void fn_0300ec80(X86 *RECOMP_CTX c) {
    {   /* 0300ec80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec80u; recomp_jump(c, 0x300ec81u); return;
}

void fn_0300ec81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300ec81 MOV EBP,ESP */
    c->eip = 0x300ec81u; recomp_jump(c, 0x300ec83u); return;
}

void fn_0300ec83(X86 *RECOMP_CTX c) {
    {   /* 0300ec83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec83u; recomp_jump(c, 0x300ec84u); return;
}

void fn_0300ec84(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0300ec84 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x300ec84u; recomp_jump(c, 0x300ec87u); return;
}

void fn_0300ec87(X86 *RECOMP_CTX c) {
    {   /* 0300ec87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec87u; recomp_jump(c, 0x300ec88u); return;
}

void fn_0300ec88(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0300ec88 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x300ec88u; recomp_jump(c, 0x300ec8bu); return;
}

void fn_0300ec8b(X86 *RECOMP_CTX c) {
    {   /* 0300ec8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec8bu; recomp_jump(c, 0x300ec8cu); return;
}

void fn_0300ec8c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0300ec8c MOV EDI,ECX */
    c->eip = 0x300ec8cu; recomp_jump(c, 0x300ec8eu); return;
}

void fn_0300ec8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0300ec8e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x300ec8eu; recomp_jump(c, 0x300ec91u); return;
}

void fn_0300ec91(X86 *RECOMP_CTX c) {
    {   /* 0300ec91 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x300ec91u; recomp_jump(c, 0x300ec93u); return;
}

void fn_0300ec93(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ec93u; recomp_jump(c, 0x300eccbu); return; }  /* 0300ec93 JNE 0x300eccb */
    c->eip = 0x300ec93u; recomp_jump(c, 0x300ec95u); return;
}

void fn_0300ec95(X86 *RECOMP_CTX c) {
    {   /* 0300ec95 CMP EBX,EAX */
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
    c->eip = 0x300ec95u; recomp_jump(c, 0x300ec97u); return;
}

void fn_0300ec97(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ec97u; recomp_jump(c, 0x300eccbu); return; }  /* 0300ec97 JNE 0x300eccb */
    c->eip = 0x300ec97u; recomp_jump(c, 0x300ec99u); return;
}

void fn_0300ec99(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0300ec99 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x300ec99u; recomp_jump(c, 0x300ec9cu); return;
}

void fn_0300ec9c(X86 *RECOMP_CTX c) {
    {   /* 0300ec9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ec9cu; recomp_jump(c, 0x300ec9du); return;
}

void fn_0300ec9d(X86 *RECOMP_CTX c) {
    {   /* 0300ec9d CALL 0x300ec40 */
        c->r[4] -= 4; wr32(c->r[4], 0x300eca2u);
        recomp_call(c, 0x300ec40u);
    }
    c->eip = 0x300ec9du; recomp_jump(c, 0x300eca2u); return;
}

void fn_0300eca2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0300eca2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x300eca2u; recomp_jump(c, 0x300eca5u); return;
}

void fn_0300eca5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0300eca5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x300eca5u; recomp_jump(c, 0x300eca8u); return;
}

void fn_0300eca8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0300eca8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x300eca8u; recomp_jump(c, 0x300ecabu); return;
}

void fn_0300ecab(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0300ecab MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x300ecabu; recomp_jump(c, 0x300ecb2u); return;
}

void fn_0300ecb2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0300ecb2 MOV dword ptr [EAX],EAX */
    c->eip = 0x300ecb2u; recomp_jump(c, 0x300ecb4u); return;
}

void fn_0300ecb4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0300ecb4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x300ecb4u; recomp_jump(c, 0x300ecb7u); return;
}

void fn_0300ecb7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0300ecb7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x300ecb7u; recomp_jump(c, 0x300ecbau); return;
}

void fn_0300ecba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0300ecba MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x300ecbau; recomp_jump(c, 0x300ecbdu); return;
}

void fn_0300ecbd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0300ecbd MOV EDX,dword ptr [ECX] */
    c->eip = 0x300ecbdu; recomp_jump(c, 0x300ecbfu); return;
}

void fn_0300ecbf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300ecbf MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300ecbfu; recomp_jump(c, 0x300ecc2u); return;
}

void fn_0300ecc2(X86 *RECOMP_CTX c) {
    {   /* 0300ecc2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300ecc2u; recomp_jump(c, 0x300ecc3u); return;
}

void fn_0300ecc3(X86 *RECOMP_CTX c) {
    {   /* 0300ecc3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300ecc3u; recomp_jump(c, 0x300ecc4u); return;
}

void fn_0300ecc4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0300ecc4 MOV dword ptr [EAX],EDX */
    c->eip = 0x300ecc4u; recomp_jump(c, 0x300ecc6u); return;
}

void fn_0300ecc6(X86 *RECOMP_CTX c) {
    {   /* 0300ecc6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300ecc6u; recomp_jump(c, 0x300ecc7u); return;
}

void fn_0300ecc7(X86 *RECOMP_CTX c) {
    {   /* 0300ecc7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300ecc7u; recomp_jump(c, 0x300ecc8u); return;
}

void fn_0300ecc8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300ecc8 RET 0xc */
}

void fn_0300eccb(X86 *RECOMP_CTX c) {
    {   /* 0300eccb CMP ESI,EBX */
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
    c->eip = 0x300eccbu; recomp_jump(c, 0x300eccdu); return;
}

void fn_0300eccd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300eccdu; recomp_jump(c, 0x300ed27u); return; }  /* 0300eccd JE 0x300ed27 */
    c->eip = 0x300eccdu; recomp_jump(c, 0x300eccfu); return;
}

void fn_0300eccf(X86 *RECOMP_CTX c) {
    ;  /* 0300eccf NOP */
    c->eip = 0x300eccfu; recomp_jump(c, 0x300ecd0u); return;
}

void fn_0300ecd0(X86 *RECOMP_CTX c) {
    {   /* 0300ecd0 CMP byte ptr [ESI + 0x15],0x0 */
        uint32_t ad_ = (c->r[6] + 0x15u);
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
    c->eip = 0x300ecd0u; recomp_jump(c, 0x300ecd4u); return;
}

void fn_0300ecd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300ecd4 MOV ECX,ESI */
    c->eip = 0x300ecd4u; recomp_jump(c, 0x300ecd6u); return;
}

void fn_0300ecd6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ecd6u; recomp_jump(c, 0x300ed17u); return; }  /* 0300ecd6 JNE 0x300ed17 */
    c->eip = 0x300ecd6u; recomp_jump(c, 0x300ecd8u); return;
}

void fn_0300ecd8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300ecd8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300ecd8u; recomp_jump(c, 0x300ecdbu); return;
}

void fn_0300ecdb(X86 *RECOMP_CTX c) {
    {   /* 0300ecdb CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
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
    c->eip = 0x300ecdbu; recomp_jump(c, 0x300ecdfu); return;
}

void fn_0300ecdf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ecdfu; recomp_jump(c, 0x300ecfcu); return; }  /* 0300ecdf JNE 0x300ecfc */
    c->eip = 0x300ecdfu; recomp_jump(c, 0x300ece1u); return;
}

void fn_0300ece1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300ece1 MOV ESI,EAX */
    c->eip = 0x300ece1u; recomp_jump(c, 0x300ece3u); return;
}

void fn_0300ece3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0300ece3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x300ece3u; recomp_jump(c, 0x300ece5u); return;
}

void fn_0300ece5(X86 *RECOMP_CTX c) {
    {   /* 0300ece5 CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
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
    c->eip = 0x300ece5u; recomp_jump(c, 0x300ece9u); return;
}

void fn_0300ece9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ece9u; recomp_jump(c, 0x300ed17u); return; }  /* 0300ece9 JNE 0x300ed17 */
    c->eip = 0x300ece9u; recomp_jump(c, 0x300ecebu); return;
}

void fn_0300eceb(X86 *RECOMP_CTX c) {
    c->eip = 0x300ecebu; recomp_jump(c, 0x300ecf0u); return;  /* 0300eceb JMP 0x300ecf0 */
}

void fn_0300ecf0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300ecf0 MOV ESI,EAX */
    c->eip = 0x300ecf0u; recomp_jump(c, 0x300ecf2u); return;
}

void fn_0300ecf2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0300ecf2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x300ecf2u; recomp_jump(c, 0x300ecf4u); return;
}

void fn_0300ecf4(X86 *RECOMP_CTX c) {
    {   /* 0300ecf4 CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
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
    c->eip = 0x300ecf4u; recomp_jump(c, 0x300ecf8u); return;
}

void fn_0300ecf8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300ecf8u; recomp_jump(c, 0x300ecf0u); return; }  /* 0300ecf8 JE 0x300ecf0 */
    c->eip = 0x300ecf8u; recomp_jump(c, 0x300ecfau); return;
}

void fn_0300ecfa(X86 *RECOMP_CTX c) {
    c->eip = 0x300ecfau; recomp_jump(c, 0x300ed17u); return;  /* 0300ecfa JMP 0x300ed17 */
}

void fn_0300ecfc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0300ecfc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x300ecfcu; recomp_jump(c, 0x300ecffu); return;
}

void fn_0300ecff(X86 *RECOMP_CTX c) {
    {   /* 0300ecff CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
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
    c->eip = 0x300ecffu; recomp_jump(c, 0x300ed03u); return;
}

void fn_0300ed03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ed03u; recomp_jump(c, 0x300ed15u); return; }  /* 0300ed03 JNE 0x300ed15 */
    c->eip = 0x300ed03u; recomp_jump(c, 0x300ed05u); return;
}

void fn_0300ed05(X86 *RECOMP_CTX c) {
    {   /* 0300ed05 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x300ed05u; recomp_jump(c, 0x300ed08u); return;
}

void fn_0300ed08(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ed08u; recomp_jump(c, 0x300ed15u); return; }  /* 0300ed08 JNE 0x300ed15 */
    c->eip = 0x300ed08u; recomp_jump(c, 0x300ed0au); return;
}

void fn_0300ed0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300ed0a MOV ESI,EAX */
    c->eip = 0x300ed0au; recomp_jump(c, 0x300ed0cu); return;
}

void fn_0300ed0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0300ed0c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x300ed0cu; recomp_jump(c, 0x300ed0fu); return;
}

void fn_0300ed0f(X86 *RECOMP_CTX c) {
    {   /* 0300ed0f CMP byte ptr [EAX + 0x15],0x0 */
        uint32_t ad_ = (c->r[0] + 0x15u);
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
    c->eip = 0x300ed0fu; recomp_jump(c, 0x300ed13u); return;
}

void fn_0300ed13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300ed13u; recomp_jump(c, 0x300ed05u); return; }  /* 0300ed13 JE 0x300ed05 */
    c->eip = 0x300ed13u; recomp_jump(c, 0x300ed15u); return;
}

void fn_0300ed15(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300ed15 MOV ESI,EAX */
    c->eip = 0x300ed15u; recomp_jump(c, 0x300ed17u); return;
}

void fn_0300ed17(X86 *RECOMP_CTX c) {
    {   /* 0300ed17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ed17u; recomp_jump(c, 0x300ed18u); return;
}

void fn_0300ed18(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 0300ed18 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x300ed18u; recomp_jump(c, 0x300ed1bu); return;
}

void fn_0300ed1b(X86 *RECOMP_CTX c) {
    {   /* 0300ed1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ed1bu; recomp_jump(c, 0x300ed1cu); return;
}

void fn_0300ed1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300ed1c MOV ECX,EDI */
    c->eip = 0x300ed1cu; recomp_jump(c, 0x300ed1eu); return;
}

void fn_0300ed1e(X86 *RECOMP_CTX c) {
    {   /* 0300ed1e CALL 0x30f63d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ed23u);
        recomp_call(c, 0x30f63d0u);
    }
    c->eip = 0x300ed1eu; recomp_jump(c, 0x300ed23u); return;
}

void fn_0300ed23(X86 *RECOMP_CTX c) {
    {   /* 0300ed23 CMP ESI,EBX */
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
    c->eip = 0x300ed23u; recomp_jump(c, 0x300ed25u); return;
}

void fn_0300ed25(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ed25u; recomp_jump(c, 0x300ecd0u); return; }  /* 0300ed25 JNE 0x300ecd0 */
    c->eip = 0x300ed25u; recomp_jump(c, 0x300ed27u); return;
}

void fn_0300ed27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300ed27 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300ed27u; recomp_jump(c, 0x300ed2au); return;
}

void fn_0300ed2a(X86 *RECOMP_CTX c) {
    {   /* 0300ed2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300ed2au; recomp_jump(c, 0x300ed2bu); return;
}

void fn_0300ed2b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0300ed2b MOV dword ptr [EAX],ESI */
    c->eip = 0x300ed2bu; recomp_jump(c, 0x300ed2du); return;
}

void fn_0300ed2d(X86 *RECOMP_CTX c) {
    {   /* 0300ed2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300ed2du; recomp_jump(c, 0x300ed2eu); return;
}

void fn_0300ed2e(X86 *RECOMP_CTX c) {
    {   /* 0300ed2e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300ed2eu; recomp_jump(c, 0x300ed2fu); return;
}

void fn_0300ed2f(X86 *RECOMP_CTX c) {
    {   /* 0300ed2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300ed2fu; recomp_jump(c, 0x300ed30u); return;
}

void fn_0300ed30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300ed30 RET 0xc */
}

void fn_0300eff5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x578u;  /* 0300eff5 MOV EAX,0x578 */
    c->eip = 0x300eff5u; recomp_jump(c, 0x300effau); return;
}

void fn_0300effa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300effa MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300effau; recomp_jump(c, 0x300effdu); return;
}

void fn_0300effd(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300effd MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300effdu; recomp_jump(c, 0x300f004u); return;
}

void fn_0300f004(X86 *RECOMP_CTX c) {
    {   /* 0300f004 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300f004u; recomp_jump(c, 0x300f005u); return;
}

void fn_0300f005(X86 *RECOMP_CTX c) {
    {   /* 0300f005 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300f005u; recomp_jump(c, 0x300f006u); return;
}

void fn_0300f006(X86 *RECOMP_CTX c) {
    {   /* 0300f006 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300f006u; recomp_jump(c, 0x300f007u); return;
}

void fn_0300f007(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300f007 MOV ESP,EBP */
    c->eip = 0x300f007u; recomp_jump(c, 0x300f009u); return;
}

void fn_0300f009(X86 *RECOMP_CTX c) {
    {   /* 0300f009 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300f009u; recomp_jump(c, 0x300f00au); return;
}

void fn_0300f00a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300f00a RET */
}

void fn_0300f07f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0300f07f MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x300f07fu; recomp_jump(c, 0x300f082u); return;
}

void fn_03010590(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03010590 MOV EAX,ECX */
    c->eip = 0x3010590u; recomp_jump(c, 0x3010592u); return;
}

void fn_03010592(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x31ddc1cu));  /* 03010592 MOV dword ptr [EAX + 0x4],0x31ddc1c */
    c->eip = 0x3010592u; recomp_jump(c, 0x3010599u); return;
}

void fn_03010599(X86 *RECOMP_CTX c) {
    {   /* 03010599 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010599u; recomp_jump(c, 0x301059bu); return;
}

void fn_0301059b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x31de000u));  /* 0301059b MOV dword ptr [EAX],0x31de000 */
    c->eip = 0x301059bu; recomp_jump(c, 0x30105a1u); return;
}

void fn_030105a1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x31ddffcu));  /* 030105a1 MOV dword ptr [EAX + 0x4],0x31ddffc */
    c->eip = 0x30105a1u; recomp_jump(c, 0x30105a8u); return;
}

void fn_030105a8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb4u), (uint32_t)(c->r[1]));  /* 030105a8 MOV dword ptr [EAX + 0xb4],ECX */
    c->eip = 0x30105a8u; recomp_jump(c, 0x30105aeu); return;
}

void fn_030105ae(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb8u), (uint32_t)(c->r[1]));  /* 030105ae MOV dword ptr [EAX + 0xb8],ECX */
    c->eip = 0x30105aeu; recomp_jump(c, 0x30105b4u); return;
}

void fn_030105b4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xbcu), (uint32_t)(c->r[1]));  /* 030105b4 MOV dword ptr [EAX + 0xbc],ECX */
    c->eip = 0x30105b4u; recomp_jump(c, 0x30105bau); return;
}

void fn_030105ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0xb0u);  /* 030105ba LEA EDX,dword ptr [EAX + 0xb0] */
    c->eip = 0x30105bau; recomp_jump(c, 0x30105c0u); return;
}

void fn_030105c0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 030105c0 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x30105c0u; recomp_jump(c, 0x30105c3u); return;
}

void fn_030105c3(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 030105c3 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x30105c3u; recomp_jump(c, 0x30105c6u); return;
}

void fn_030105c6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 030105c6 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x30105c6u; recomp_jump(c, 0x30105c9u); return;
}

void fn_030105c9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xe4u), (uint32_t)(c->r[1]));  /* 030105c9 MOV dword ptr [EAX + 0xe4],ECX */
    c->eip = 0x30105c9u; recomp_jump(c, 0x30105cfu); return;
}

void fn_030105cf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xe8u), (uint32_t)(c->r[1]));  /* 030105cf MOV dword ptr [EAX + 0xe8],ECX */
    c->eip = 0x30105cfu; recomp_jump(c, 0x30105d5u); return;
}

void fn_030105d5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xecu), (uint32_t)(c->r[1]));  /* 030105d5 MOV dword ptr [EAX + 0xec],ECX */
    c->eip = 0x30105d5u; recomp_jump(c, 0x30105dbu); return;
}

void fn_030105db(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xf4u), (uint32_t)(c->r[1]));  /* 030105db MOV dword ptr [EAX + 0xf4],ECX */
    c->eip = 0x30105dbu; recomp_jump(c, 0x30105e1u); return;
}

void fn_030105e1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xf8u), (uint32_t)(c->r[1]));  /* 030105e1 MOV dword ptr [EAX + 0xf8],ECX */
    c->eip = 0x30105e1u; recomp_jump(c, 0x30105e7u); return;
}

void fn_030105e7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfcu), (uint32_t)(c->r[1]));  /* 030105e7 MOV dword ptr [EAX + 0xfc],ECX */
    c->eip = 0x30105e7u; recomp_jump(c, 0x30105edu); return;
}

void fn_030105ed(X86 *RECOMP_CTX c) {
    {   /* 030105ed ADD EDX,0x10 */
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
    c->eip = 0x30105edu; recomp_jump(c, 0x30105f0u); return;
}

void fn_030105f0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x104u), (uint32_t)(c->r[1]));  /* 030105f0 MOV dword ptr [EAX + 0x104],ECX */
    c->eip = 0x30105f0u; recomp_jump(c, 0x30105f6u); return;
}

void fn_030105f6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x108u), (uint32_t)(c->r[1]));  /* 030105f6 MOV dword ptr [EAX + 0x108],ECX */
    c->eip = 0x30105f6u; recomp_jump(c, 0x30105fcu); return;
}

void fn_030105fc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10cu), (uint32_t)(c->r[1]));  /* 030105fc MOV dword ptr [EAX + 0x10c],ECX */
    c->eip = 0x30105fcu; recomp_jump(c, 0x3010602u); return;
}

void fn_03010602(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x110u), (uint32_t)(c->r[1]));  /* 03010602 MOV dword ptr [EAX + 0x110],ECX */
    c->eip = 0x3010602u; recomp_jump(c, 0x3010608u); return;
}

void fn_03010608(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x114u), (uint8_t)((uint8_t)c->r[1]));  /* 03010608 MOV byte ptr [EAX + 0x114],CL */
    c->eip = 0x3010608u; recomp_jump(c, 0x301060eu); return;
}

void fn_0301060e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x115u), (uint8_t)((uint8_t)c->r[1]));  /* 0301060e MOV byte ptr [EAX + 0x115],CL */
    c->eip = 0x301060eu; recomp_jump(c, 0x3010614u); return;
}

void fn_03010614(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x116u), (uint8_t)((uint8_t)c->r[1]));  /* 03010614 MOV byte ptr [EAX + 0x116],CL */
    c->eip = 0x3010614u; recomp_jump(c, 0x301061au); return;
}

void fn_0301061a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x117u), (uint8_t)((uint8_t)c->r[1]));  /* 0301061a MOV byte ptr [EAX + 0x117],CL */
    c->eip = 0x301061au; recomp_jump(c, 0x3010620u); return;
}

void fn_03010620(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x118u), (uint8_t)((uint8_t)c->r[1]));  /* 03010620 MOV byte ptr [EAX + 0x118],CL */
    c->eip = 0x3010620u; recomp_jump(c, 0x3010626u); return;
}

void fn_03010626(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x119u), (uint8_t)((uint8_t)c->r[1]));  /* 03010626 MOV byte ptr [EAX + 0x119],CL */
    c->eip = 0x3010626u; recomp_jump(c, 0x301062cu); return;
}

void fn_0301062c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0301062c RET */
}

void fn_03010710(X86 *RECOMP_CTX c) {
    {   /* 03010710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010710u; recomp_jump(c, 0x3010711u); return;
}

void fn_03010711(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03010711 MOV EBP,ESP */
    c->eip = 0x3010711u; recomp_jump(c, 0x3010713u); return;
}

void fn_03010713(X86 *RECOMP_CTX c) {
    {   /* 03010713 SUB ESP,0x2c */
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
    c->eip = 0x3010713u; recomp_jump(c, 0x3010716u); return;
}

void fn_03010716(X86 *RECOMP_CTX c) {
    {   /* 03010716 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010716u; recomp_jump(c, 0x3010717u); return;
}

void fn_03010717(X86 *RECOMP_CTX c) {
    {   /* 03010717 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010717u; recomp_jump(c, 0x3010718u); return;
}

void fn_03010718(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03010718 MOV ESI,ECX */
    c->eip = 0x3010718u; recomp_jump(c, 0x301071au); return;
}

void fn_0301071a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0301071a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x301071au; recomp_jump(c, 0x301071du); return;
}

void fn_0301071d(X86 *RECOMP_CTX c) {
    {   /* 0301071d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301071du; recomp_jump(c, 0x301071eu); return;
}

void fn_0301071e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0301071e MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x301071eu; recomp_jump(c, 0x3010722u); return;
}

void fn_03010722(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)(0x1u));  /* 03010722 MOV byte ptr [EBP + -0x3],0x1 */
    c->eip = 0x3010722u; recomp_jump(c, 0x3010726u); return;
}

void fn_03010726(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x1u));  /* 03010726 MOV byte ptr [EBP + -0x2],0x1 */
    c->eip = 0x3010726u; recomp_jump(c, 0x301072au); return;
}

void fn_0301072a(X86 *RECOMP_CTX c) {
    {   /* 0301072a CALL 0x30111e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x301072fu);
        recomp_call(c, 0x30111e0u);
    }
    c->eip = 0x301072au; recomp_jump(c, 0x301072fu); return;
}

void fn_0301072f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xe4u));  /* 0301072f MOV ECX,dword ptr [ESI + 0xe4] */
    c->eip = 0x301072fu; recomp_jump(c, 0x3010735u); return;
}

void fn_03010735(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0xe0u);  /* 03010735 LEA EBX,dword ptr [ESI + 0xe0] */
    c->eip = 0x3010735u; recomp_jump(c, 0x301073bu); return;
}

void fn_0301073b(X86 *RECOMP_CTX c) {
    {   /* 0301073b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x301073bu; recomp_jump(c, 0x301073du); return;
}

void fn_0301073d(X86 *RECOMP_CTX c) {
    {   /* 0301073d CMP ECX,EDI */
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
    c->eip = 0x301073du; recomp_jump(c, 0x301073fu); return;
}

void fn_0301073f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x301073fu; recomp_jump(c, 0x301075au); return; }  /* 0301073f JE 0x301075a */
    c->eip = 0x301073fu; recomp_jump(c, 0x3010741u); return;
}

void fn_03010741(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03010741 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3010741u; recomp_jump(c, 0x3010744u); return;
}

void fn_03010744(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 03010744 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x3010744u; recomp_jump(c, 0x3010747u); return;
}

void fn_03010747(X86 *RECOMP_CTX c) {
    {   /* 03010747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010747u; recomp_jump(c, 0x3010748u); return;
}

void fn_03010748(X86 *RECOMP_CTX c) {
    {   /* 03010748 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010748u; recomp_jump(c, 0x3010749u); return;
}

void fn_03010749(X86 *RECOMP_CTX c) {
    {   /* 03010749 CALL 0x3009510 */
        c->r[4] -= 4; wr32(c->r[4], 0x301074eu);
        recomp_call(c, 0x3009510u);
    }
    c->eip = 0x3010749u; recomp_jump(c, 0x301074eu); return;
}

void fn_0301074e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0301074e MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x301074eu; recomp_jump(c, 0x3010751u); return;
}

void fn_03010751(X86 *RECOMP_CTX c) {
    {   /* 03010751 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010751u; recomp_jump(c, 0x3010752u); return;
}

void fn_03010752(X86 *RECOMP_CTX c) {
    {   /* 03010752 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010757u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3010752u; recomp_jump(c, 0x3010757u); return;
}

void fn_03010757(X86 *RECOMP_CTX c) {
    {   /* 03010757 ADD ESP,0x4 */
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
    c->eip = 0x3010757u; recomp_jump(c, 0x301075au); return;
}

void fn_0301075a(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 0301075a MOV dword ptr [EBX + 0x4],EDI */
    c->eip = 0x301075au; recomp_jump(c, 0x301075du); return;
}

void fn_0301075d(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[7]));  /* 0301075d MOV dword ptr [EBX + 0x8],EDI */
    c->eip = 0x301075du; recomp_jump(c, 0x3010760u); return;
}

void fn_03010760(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[7]));  /* 03010760 MOV dword ptr [EBX + 0xc],EDI */
    c->eip = 0x3010760u; recomp_jump(c, 0x3010763u); return;
}

void fn_03010763(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03010763 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3010763u; recomp_jump(c, 0x3010769u); return;
}

void fn_03010769(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 03010769 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x3010769u; recomp_jump(c, 0x301076cu); return;
}

void fn_0301076c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 0301076c MOV byte ptr [EBP + -0x4],0x0 */
    c->eip = 0x301076cu; recomp_jump(c, 0x3010770u); return;
}

void fn_03010770(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03010770 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3010770u; recomp_jump(c, 0x3010772u); return;
}

void fn_03010772(X86 *RECOMP_CTX c) {
    {   /* 03010772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010772u; recomp_jump(c, 0x3010773u); return;
}

void fn_03010773(X86 *RECOMP_CTX c) {
    {   /* 03010773 CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x3010776u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010773u; recomp_jump(c, 0x3010776u); return;
}

void fn_03010776(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 03010776 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x3010776u; recomp_jump(c, 0x3010779u); return;
}

void fn_03010779(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 03010779 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x3010779u; recomp_jump(c, 0x301077cu); return;
}

void fn_0301077c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 0301077c MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x301077cu; recomp_jump(c, 0x301077fu); return;
}

void fn_0301077f(X86 *RECOMP_CTX c) {
    ;  /* 0301077f NOP */
    c->eip = 0x301077fu; recomp_jump(c, 0x3010780u); return;
}

void fn_03010780(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 03010780 MOV ESI,dword ptr [EAX + 0x4] */
    c->eip = 0x3010780u; recomp_jump(c, 0x3010783u); return;
}

void fn_03010783(X86 *RECOMP_CTX c) {
    {   /* 03010783 CMP ESI,EDI */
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
    c->eip = 0x3010783u; recomp_jump(c, 0x3010785u); return;
}

void fn_03010785(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3010785u; recomp_jump(c, 0x3010839u); return; }  /* 03010785 JE 0x3010839 */
    c->eip = 0x3010785u; recomp_jump(c, 0x301078bu); return;
}

void fn_0301078b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 0301078b MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x301078bu; recomp_jump(c, 0x301078eu); return;
}

void fn_0301078e(X86 *RECOMP_CTX c) {
    {   /* 0301078e SUB ECX,ESI */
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
    c->eip = 0x301078eu; recomp_jump(c, 0x3010790u); return;
}

void fn_03010790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x66666667u;  /* 03010790 MOV EAX,0x66666667 */
    c->eip = 0x3010790u; recomp_jump(c, 0x3010795u); return;
}

void fn_03010795(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 03010795 IMUL ECX */
    c->eip = 0x3010795u; recomp_jump(c, 0x3010797u); return;
}

void fn_03010797(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 03010797 SAR EDX,0x4 */
    c->eip = 0x3010797u; recomp_jump(c, 0x301079au); return;
}

void fn_0301079a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0301079a MOV EAX,EDX */
    c->eip = 0x301079au; recomp_jump(c, 0x301079cu); return;
}

void fn_0301079c(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0301079c SHR EAX,0x1f */
    c->eip = 0x301079cu; recomp_jump(c, 0x301079fu); return;
}

void fn_0301079f(X86 *RECOMP_CTX c) {
    {   /* 0301079f ADD EAX,EDX */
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
    c->eip = 0x301079fu; recomp_jump(c, 0x30107a1u); return;
}

void fn_030107a1(X86 *RECOMP_CTX c) {
    {   /* 030107a1 CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x30107a1u; recomp_jump(c, 0x30107a4u); return;
}

void fn_030107a4(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x30107a4u; recomp_jump(c, 0x3010839u); return; }  /* 030107a4 JAE 0x3010839 */
    c->eip = 0x30107a4u; recomp_jump(c, 0x30107aau); return;
}

void fn_030107aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030107aa MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30107aau; recomp_jump(c, 0x30107adu); return;
}

void fn_030107ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x323b970u);  /* 030107ad MOV EAX,dword ptr [0x323b970] */
    c->eip = 0x30107adu; recomp_jump(c, 0x30107b2u); return;
}

void fn_030107b2(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[0] + 0xb4u));  /* 030107b2 MOV EDI,dword ptr [EAX + 0xb4] */
    c->eip = 0x30107b2u; recomp_jump(c, 0x30107b8u); return;
}

void fn_030107b8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xb0u));  /* 030107b8 MOV EDX,dword ptr [EAX + 0xb0] */
    c->eip = 0x30107b8u; recomp_jump(c, 0x30107beu); return;
}

void fn_030107be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + c->r[1] + 0xcu));  /* 030107be MOV EAX,dword ptr [ESI + ECX*0x1 + 0xc] */
    c->eip = 0x30107beu; recomp_jump(c, 0x30107c2u); return;
}

void fn_030107c2(X86 *RECOMP_CTX c) {
    {   /* 030107c2 ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    c->eip = 0x30107c2u; recomp_jump(c, 0x30107c4u); return;
}

void fn_030107c4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 030107c4 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x30107c4u; recomp_jump(c, 0x30107c7u); return;
}

void fn_030107c7(X86 *RECOMP_CTX c) {
    {   /* 030107c7 CMP EAX,ECX */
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
    c->eip = 0x30107c7u; recomp_jump(c, 0x30107c9u); return;
}

void fn_030107c9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30107c9u; recomp_jump(c, 0x30107dbu); return; }  /* 030107c9 JE 0x30107db */
    c->eip = 0x30107c9u; recomp_jump(c, 0x30107cbu); return;
}

void fn_030107cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[2]);  /* 030107cb MOV EDX,dword ptr [EDX] */
    c->eip = 0x30107cbu; recomp_jump(c, 0x30107cdu); return;
}

void fn_030107cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 030107cd LEA ECX,dword ptr [ECX] */
    c->eip = 0x30107cdu; recomp_jump(c, 0x30107d0u); return;
}

void fn_030107d0(X86 *RECOMP_CTX c) {
    {   /* 030107d0 CMP dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x30107d0u; recomp_jump(c, 0x30107d2u); return;
}

void fn_030107d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30107d2u; recomp_jump(c, 0x30107dbu); return; }  /* 030107d2 JE 0x30107db */
    c->eip = 0x30107d2u; recomp_jump(c, 0x30107d4u); return;
}

void fn_030107d4(X86 *RECOMP_CTX c) {
    {   /* 030107d4 ADD EAX,0x4 */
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
    c->eip = 0x30107d4u; recomp_jump(c, 0x30107d7u); return;
}

void fn_030107d7(X86 *RECOMP_CTX c) {
    {   /* 030107d7 CMP EAX,ECX */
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
    c->eip = 0x30107d7u; recomp_jump(c, 0x30107d9u); return;
}

void fn_030107d9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30107d9u; recomp_jump(c, 0x30107d0u); return; }  /* 030107d9 JNE 0x30107d0 */
    c->eip = 0x30107d9u; recomp_jump(c, 0x30107dbu); return;
}

void fn_030107db(X86 *RECOMP_CTX c) {
    {   /* 030107db CMP EAX,EDI */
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
    c->eip = 0x30107dbu; recomp_jump(c, 0x30107ddu); return;
}

void fn_030107dd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30107ddu; recomp_jump(c, 0x3010827u); return; }  /* 030107dd JE 0x3010827 */
    c->eip = 0x30107ddu; recomp_jump(c, 0x30107dfu); return;
}

void fn_030107df(X86 *RECOMP_CTX c) {
    {   /* 030107df CMP byte ptr [ESI + 0x6],0x20 */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30107dfu; recomp_jump(c, 0x30107e3u); return;
}

void fn_030107e3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30107e3u; recomp_jump(c, 0x3010827u); return; }  /* 030107e3 JNE 0x3010827 */
    c->eip = 0x30107e3u; recomp_jump(c, 0x30107e5u); return;
}

void fn_030107e5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 030107e5 MOV AX,word ptr [ESI] */
    c->eip = 0x30107e5u; recomp_jump(c, 0x30107e8u); return;
}

void fn_030107e8(X86 *RECOMP_CTX c) {
    {   /* 030107e8 CMP AX,0x320 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x320u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30107e8u; recomp_jump(c, 0x30107ecu); return;
}

void fn_030107ec(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x30107ecu; recomp_jump(c, 0x3010827u); return; }  /* 030107ec JB 0x3010827 */
    c->eip = 0x30107ecu; recomp_jump(c, 0x30107eeu); return;
}

void fn_030107ee(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0x4u)));  /* 030107ee MOVZX EDX,word ptr [ESI + 0x4] */
    c->eip = 0x30107eeu; recomp_jump(c, 0x30107f2u); return;
}

void fn_030107f2(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(rd16((c->r[6] + 0x2u)));  /* 030107f2 MOVZX ECX,word ptr [ESI + 0x2] */
    c->eip = 0x30107f2u; recomp_jump(c, 0x30107f6u); return;
}

void fn_030107f6(X86 *RECOMP_CTX c) {
    {   /* 030107f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30107f6u; recomp_jump(c, 0x30107f7u); return;
}

void fn_030107f7(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint16_t)c->r[0]);  /* 030107f7 MOVZX EDX,AX */
    c->eip = 0x30107f7u; recomp_jump(c, 0x30107fau); return;
}

void fn_030107fa(X86 *RECOMP_CTX c) {
    {   /* 030107fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30107fau; recomp_jump(c, 0x30107fbu); return;
}

void fn_030107fb(X86 *RECOMP_CTX c) {
    {   /* 030107fb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30107fbu; recomp_jump(c, 0x30107fcu); return;
}

void fn_030107fc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 030107fc LEA EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x30107fcu; recomp_jump(c, 0x30107ffu); return;
}

void fn_030107ff(X86 *RECOMP_CTX c) {
    {   /* 030107ff PUSH 0x31de03c */
        uint32_t v_ = 0x31de03cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30107ffu; recomp_jump(c, 0x3010804u); return;
}

void fn_03010804(X86 *RECOMP_CTX c) {
    {   /* 03010804 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010804u; recomp_jump(c, 0x3010805u); return;
}

void fn_03010805(X86 *RECOMP_CTX c) {
    {   /* 03010805 CALL 0x3074ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x301080au);
        recomp_call(c, 0x3074ab0u);
    }
    c->eip = 0x3010805u; recomp_jump(c, 0x301080au); return;
}

void fn_0301080a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0301080a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x301080au; recomp_jump(c, 0x301080du); return;
}

void fn_0301080d(X86 *RECOMP_CTX c) {
    {   /* 0301080d ADD ESP,0x14 */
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
    c->eip = 0x301080du; recomp_jump(c, 0x3010810u); return;
}

void fn_03010810(X86 *RECOMP_CTX c) {
    {   /* 03010810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010810u; recomp_jump(c, 0x3010811u); return;
}

void fn_03010811(X86 *RECOMP_CTX c) {
    {   /* 03010811 CALL 0x3011220 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010816u);
        recomp_call(c, 0x3011220u);
    }
    c->eip = 0x3010811u; recomp_jump(c, 0x3010816u); return;
}

void fn_03010816(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 03010816 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x3010816u; recomp_jump(c, 0x3010819u); return;
}

void fn_03010819(X86 *RECOMP_CTX c) {
    {   /* 03010819 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x301081fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010819u; recomp_jump(c, 0x301081fu); return;
}

void fn_0301081f(X86 *RECOMP_CTX c) {
    {   /* 0301081f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301081fu; recomp_jump(c, 0x3010820u); return;
}

void fn_03010820(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03010820 MOV ECX,EBX */
    c->eip = 0x3010820u; recomp_jump(c, 0x3010822u); return;
}

void fn_03010822(X86 *RECOMP_CTX c) {
    {   /* 03010822 CALL 0x3009980 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010827u);
        recomp_call(c, 0x3009980u);
    }
    c->eip = 0x3010822u; recomp_jump(c, 0x3010827u); return;
}

void fn_03010827(X86 *RECOMP_CTX c) {
    {   /* 03010827 ADD dword ptr [EBP + -0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x3010827u; recomp_jump(c, 0x301082bu); return;
}

void fn_0301082b(X86 *RECOMP_CTX c) {
    {   /* 0301082b ADD dword ptr [EBP + -0xc],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    c->eip = 0x301082bu; recomp_jump(c, 0x301082fu); return;
}

void fn_0301082f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0301082f MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x301082fu; recomp_jump(c, 0x3010832u); return;
}

void fn_03010832(X86 *RECOMP_CTX c) {
    {   /* 03010832 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010832u; recomp_jump(c, 0x3010834u); return;
}

void fn_03010834(X86 *RECOMP_CTX c) {
    c->eip = 0x3010834u; recomp_jump(c, 0x3010780u); return;  /* 03010834 JMP 0x3010780 */
}

void fn_03010839(X86 *RECOMP_CTX c) {
    {   /* 03010839 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3010839u; recomp_jump(c, 0x301083au); return;
}

void fn_0301083a(X86 *RECOMP_CTX c) {
    {   /* 0301083a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x301083au; recomp_jump(c, 0x301083bu); return;
}

void fn_0301083b(X86 *RECOMP_CTX c) {
    {   /* 0301083b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x301083bu; recomp_jump(c, 0x301083cu); return;
}

void fn_0301083c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0301083c MOV ESP,EBP */
    c->eip = 0x301083cu; recomp_jump(c, 0x301083eu); return;
}

void fn_0301083e(X86 *RECOMP_CTX c) {
    {   /* 0301083e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x301083eu; recomp_jump(c, 0x301083fu); return;
}

void fn_0301083f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0301083f RET 0x4 */
}

void fn_03010850(X86 *RECOMP_CTX c) {
    {   /* 03010850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010850u; recomp_jump(c, 0x3010851u); return;
}

void fn_03010851(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03010851 MOV EBP,ESP */
    c->eip = 0x3010851u; recomp_jump(c, 0x3010853u); return;
}

void fn_03010853(X86 *RECOMP_CTX c) {
    {   /* 03010853 SUB ESP,0x108 */
        uint32_t a_ = c->r[4], b_ = 0x108u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010853u; recomp_jump(c, 0x3010859u); return;
}

void fn_03010859(X86 *RECOMP_CTX c) {
    {   /* 03010859 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010859u; recomp_jump(c, 0x301085au); return;
}

void fn_0301085a(X86 *RECOMP_CTX c) {
    {   /* 0301085a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301085au; recomp_jump(c, 0x301085bu); return;
}

void fn_0301085b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0301085b MOV ESI,ECX */
    c->eip = 0x301085bu; recomp_jump(c, 0x301085du); return;
}

void fn_0301085d(X86 *RECOMP_CTX c) {
    {   /* 0301085d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x301085du; recomp_jump(c, 0x301085fu); return;
}

void fn_0301085f(X86 *RECOMP_CTX c) {
    {   /* 0301085f CMP ESI,EBX */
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
    c->eip = 0x301085fu; recomp_jump(c, 0x3010861u); return;
}

void fn_03010861(X86 *RECOMP_CTX c) {
    {   /* 03010861 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010861u; recomp_jump(c, 0x3010862u); return;
}

void fn_03010862(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3010862u; recomp_jump(c, 0x3010869u); return; }  /* 03010862 JE 0x3010869 */
    c->eip = 0x3010862u; recomp_jump(c, 0x3010864u); return;
}

void fn_03010864(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 03010864 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3010864u; recomp_jump(c, 0x3010867u); return;
}

void fn_03010867(X86 *RECOMP_CTX c) {
    c->eip = 0x3010867u; recomp_jump(c, 0x301086bu); return;  /* 03010867 JMP 0x301086b */
}

void fn_03010869(X86 *RECOMP_CTX c) {
    {   /* 03010869 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010869u; recomp_jump(c, 0x301086bu); return;
}

void fn_0301086b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0301086b MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x301086bu; recomp_jump(c, 0x3010871u); return;
}

void fn_03010871(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03010871 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3010871u; recomp_jump(c, 0x3010873u); return;
}

void fn_03010873(X86 *RECOMP_CTX c) {
    {   /* 03010873 PUSH 0xfff0bdc0 */
        uint32_t v_ = 0xfff0bdc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010873u; recomp_jump(c, 0x3010878u); return;
}

void fn_03010878(X86 *RECOMP_CTX c) {
    {   /* 03010878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010878u; recomp_jump(c, 0x3010879u); return;
}

void fn_03010879(X86 *RECOMP_CTX c) {
    {   /* 03010879 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010879u; recomp_jump(c, 0x301087bu); return;
}

void fn_0301087b(X86 *RECOMP_CTX c) {
    {   /* 0301087b CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x301087eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x301087bu; recomp_jump(c, 0x301087eu); return;
}

void fn_0301087e(X86 *RECOMP_CTX c) {
    {   /* 0301087e TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x301087eu; recomp_jump(c, 0x3010880u); return;
}

void fn_03010880(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3010880u; recomp_jump(c, 0x30108e7u); return; }  /* 03010880 JNE 0x30108e7 */
    c->eip = 0x3010880u; recomp_jump(c, 0x3010882u); return;
}

void fn_03010882(X86 *RECOMP_CTX c) {
    {   /* 03010882 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010882u; recomp_jump(c, 0x3010887u); return;
}

void fn_03010887(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03010887 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010887u; recomp_jump(c, 0x301088au); return;
}

void fn_0301088a(X86 *RECOMP_CTX c) {
    {   /* 0301088a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3010890u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x301088au; recomp_jump(c, 0x3010890u); return;
}

void fn_03010890(X86 *RECOMP_CTX c) {
    {   /* 03010890 PUSH 0x31ddeb8 */
        uint32_t v_ = 0x31ddeb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010890u; recomp_jump(c, 0x3010895u); return;
}

void fn_03010895(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 03010895 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x3010895u; recomp_jump(c, 0x3010898u); return;
}

void fn_03010898(X86 *RECOMP_CTX c) {
    {   /* 03010898 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x301089eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010898u; recomp_jump(c, 0x301089eu); return;
}

void fn_0301089e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0301089e LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x301089eu; recomp_jump(c, 0x30108a1u); return;
}

void fn_030108a1(X86 *RECOMP_CTX c) {
    {   /* 030108a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30108a1u; recomp_jump(c, 0x30108a2u); return;
}

void fn_030108a2(X86 *RECOMP_CTX c) {
    {   /* 030108a2 PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30108a2u; recomp_jump(c, 0x30108a7u); return;
}

void fn_030108a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 030108a7 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x30108a7u; recomp_jump(c, 0x30108aau); return;
}

void fn_030108aa(X86 *RECOMP_CTX c) {
    {   /* 030108aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30108aau; recomp_jump(c, 0x30108abu); return;
}

void fn_030108ab(X86 *RECOMP_CTX c) {
    {   /* 030108ab PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30108abu; recomp_jump(c, 0x30108adu); return;
}

void fn_030108ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 030108ad LEA ECX,dword ptr [EBP + -0x108] */
    c->eip = 0x30108adu; recomp_jump(c, 0x30108b3u); return;
}

void fn_030108b3(X86 *RECOMP_CTX c) {
    {   /* 030108b3 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x30108b8u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x30108b3u; recomp_jump(c, 0x30108b8u); return;
}

void fn_030108b8(X86 *RECOMP_CTX c) {
    {   /* 030108b8 ADD EAX,0x40 */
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
    c->eip = 0x30108b8u; recomp_jump(c, 0x30108bbu); return;
}

void fn_030108bb(X86 *RECOMP_CTX c) {
    {   /* 030108bb PUSH 0x31de054 */
        uint32_t v_ = 0x31de054u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30108bbu; recomp_jump(c, 0x30108c0u); return;
}

void fn_030108c0(X86 *RECOMP_CTX c) {
    {   /* 030108c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30108c0u; recomp_jump(c, 0x30108c1u); return;
}

void fn_030108c1(X86 *RECOMP_CTX c) {
    {   /* 030108c1 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x30108c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30108c1u; recomp_jump(c, 0x30108c7u); return;
}

void fn_030108c7(X86 *RECOMP_CTX c) {
    {   /* 030108c7 ADD ESP,0x8 */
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
    c->eip = 0x30108c7u; recomp_jump(c, 0x30108cau); return;
}

void fn_030108ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 030108ca LEA ECX,dword ptr [EBP + -0x108] */
    c->eip = 0x30108cau; recomp_jump(c, 0x30108d0u); return;
}

void fn_030108d0(X86 *RECOMP_CTX c) {
    {   /* 030108d0 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x30108d5u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x30108d0u; recomp_jump(c, 0x30108d5u); return;
}

void fn_030108d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 030108d5 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x30108d5u; recomp_jump(c, 0x30108d8u); return;
}

void fn_030108d8(X86 *RECOMP_CTX c) {
    {   /* 030108d8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30108deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30108d8u; recomp_jump(c, 0x30108deu); return;
}

void fn_030108de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 030108de LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x30108deu; recomp_jump(c, 0x30108e1u); return;
}

void fn_030108e1(X86 *RECOMP_CTX c) {
    {   /* 030108e1 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30108e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30108e1u; recomp_jump(c, 0x30108e7u); return;
}

void fn_030108e7(X86 *RECOMP_CTX c) {
    {   /* 030108e7 PUSH 0x31ddf80 */
        uint32_t v_ = 0x31ddf80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30108e7u; recomp_jump(c, 0x30108ecu); return;
}

void fn_030108ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 030108ec LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x30108ecu; recomp_jump(c, 0x30108efu); return;
}

void fn_030108ef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 030108ef MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x30108efu; recomp_jump(c, 0x30108f2u); return;
}

void fn_030108f2(X86 *RECOMP_CTX c) {
    {   /* 030108f2 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30108f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30108f2u; recomp_jump(c, 0x30108f8u); return;
}

void fn_030108f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 030108f8 MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x30108f8u; recomp_jump(c, 0x30108feu); return;
}

void fn_030108fe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030108fe MOV EDX,dword ptr [ECX] */
    c->eip = 0x30108feu; recomp_jump(c, 0x3010900u); return;
}

void fn_03010900(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 03010900 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x3010900u; recomp_jump(c, 0x3010903u); return;
}

void fn_03010903(X86 *RECOMP_CTX c) {
    {   /* 03010903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010903u; recomp_jump(c, 0x3010904u); return;
}

void fn_03010904(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 03010904 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010904u; recomp_jump(c, 0x3010907u); return;
}

void fn_03010907(X86 *RECOMP_CTX c) {
    {   /* 03010907 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010907u; recomp_jump(c, 0x3010908u); return;
}

void fn_03010908(X86 *RECOMP_CTX c) {
    {   /* 03010908 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x301090bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010908u; recomp_jump(c, 0x301090bu); return;
}

void fn_0301090b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0301090b MOV ECX,dword ptr [EAX] */
    c->eip = 0x301090bu; recomp_jump(c, 0x301090du); return;
}

void fn_0301090d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[1]));  /* 0301090d MOV dword ptr [ESI + 0x104],ECX */
    c->eip = 0x301090du; recomp_jump(c, 0x3010913u); return;
}

void fn_03010913(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03010913 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010913u; recomp_jump(c, 0x3010916u); return;
}

void fn_03010916(X86 *RECOMP_CTX c) {
    {   /* 03010916 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x301091cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010916u; recomp_jump(c, 0x301091cu); return;
}

void fn_0301091c(X86 *RECOMP_CTX c) {
    {   /* 0301091c PUSH 0x31ddf70 */
        uint32_t v_ = 0x31ddf70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301091cu; recomp_jump(c, 0x3010921u); return;
}

void fn_03010921(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03010921 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010921u; recomp_jump(c, 0x3010924u); return;
}

void fn_03010924(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 03010924 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x3010924u; recomp_jump(c, 0x3010927u); return;
}

void fn_03010927(X86 *RECOMP_CTX c) {
    {   /* 03010927 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x301092du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010927u; recomp_jump(c, 0x301092du); return;
}

void fn_0301092d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 0301092d MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x301092du; recomp_jump(c, 0x3010933u); return;
}

void fn_03010933(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03010933 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3010933u; recomp_jump(c, 0x3010935u); return;
}

void fn_03010935(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 03010935 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x3010935u; recomp_jump(c, 0x3010938u); return;
}

void fn_03010938(X86 *RECOMP_CTX c) {
    {   /* 03010938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010938u; recomp_jump(c, 0x3010939u); return;
}

void fn_03010939(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 03010939 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010939u; recomp_jump(c, 0x301093cu); return;
}

void fn_0301093c(X86 *RECOMP_CTX c) {
    {   /* 0301093c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301093cu; recomp_jump(c, 0x301093du); return;
}

void fn_0301093d(X86 *RECOMP_CTX c) {
    {   /* 0301093d CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3010940u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x301093du; recomp_jump(c, 0x3010940u); return;
}

void fn_03010940(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03010940 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3010940u; recomp_jump(c, 0x3010942u); return;
}

void fn_03010942(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[1]));  /* 03010942 MOV dword ptr [ESI + 0x108],ECX */
    c->eip = 0x3010942u; recomp_jump(c, 0x3010948u); return;
}

void fn_03010948(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03010948 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010948u; recomp_jump(c, 0x301094bu); return;
}

void fn_0301094b(X86 *RECOMP_CTX c) {
    {   /* 0301094b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3010951u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x301094bu; recomp_jump(c, 0x3010951u); return;
}

void fn_03010951(X86 *RECOMP_CTX c) {
    {   /* 03010951 PUSH 0x31ddfb0 */
        uint32_t v_ = 0x31ddfb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010951u; recomp_jump(c, 0x3010956u); return;
}

void fn_03010956(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03010956 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010956u; recomp_jump(c, 0x3010959u); return;
}

void fn_03010959(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03010959 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3010959u; recomp_jump(c, 0x3010960u); return;
}

void fn_03010960(X86 *RECOMP_CTX c) {
    {   /* 03010960 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3010966u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010960u; recomp_jump(c, 0x3010966u); return;
}

void fn_03010966(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 03010966 MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x3010966u; recomp_jump(c, 0x301096cu); return;
}

void fn_0301096c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0301096c MOV EDX,dword ptr [ECX] */
    c->eip = 0x301096cu; recomp_jump(c, 0x301096eu); return;
}

void fn_0301096e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0301096e LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x301096eu; recomp_jump(c, 0x3010971u); return;
}

void fn_03010971(X86 *RECOMP_CTX c) {
    {   /* 03010971 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010971u; recomp_jump(c, 0x3010972u); return;
}

void fn_03010972(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 03010972 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010972u; recomp_jump(c, 0x3010975u); return;
}

void fn_03010975(X86 *RECOMP_CTX c) {
    {   /* 03010975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010975u; recomp_jump(c, 0x3010976u); return;
}

void fn_03010976(X86 *RECOMP_CTX c) {
    {   /* 03010976 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3010979u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010976u; recomp_jump(c, 0x3010979u); return;
}

void fn_03010979(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03010979 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3010979u; recomp_jump(c, 0x301097bu); return;
}

void fn_0301097b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[1]));  /* 0301097b MOV dword ptr [ESI + 0x110],ECX */
    c->eip = 0x301097bu; recomp_jump(c, 0x3010981u); return;
}

void fn_03010981(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03010981 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3010981u; recomp_jump(c, 0x3010984u); return;
}

void fn_03010984(X86 *RECOMP_CTX c) {
    {   /* 03010984 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x301098au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010984u; recomp_jump(c, 0x301098au); return;
}

void fn_0301098a(X86 *RECOMP_CTX c) {
    {   /* 0301098a PUSH 0x31de048 */
        uint32_t v_ = 0x31de048u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301098au; recomp_jump(c, 0x301098fu); return;
}

void fn_0301098f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0301098f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x301098fu; recomp_jump(c, 0x3010992u); return;
}

void fn_03010992(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 03010992 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x3010992u; recomp_jump(c, 0x3010995u); return;
}

void fn_03010995(X86 *RECOMP_CTX c) {
    {   /* 03010995 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x301099bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010995u; recomp_jump(c, 0x301099bu); return;
}

void fn_0301099b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 0301099b MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x301099bu; recomp_jump(c, 0x30109a1u); return;
}

void fn_030109a1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030109a1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x30109a1u; recomp_jump(c, 0x30109a3u); return;
}

void fn_030109a3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 030109a3 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x30109a3u; recomp_jump(c, 0x30109a6u); return;
}

void fn_030109a6(X86 *RECOMP_CTX c) {
    {   /* 030109a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30109a6u; recomp_jump(c, 0x30109a7u); return;
}

void fn_030109a7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 030109a7 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x30109a7u; recomp_jump(c, 0x30109aau); return;
}

void fn_030109aa(X86 *RECOMP_CTX c) {
    {   /* 030109aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30109aau; recomp_jump(c, 0x30109abu); return;
}

void fn_030109ab(X86 *RECOMP_CTX c) {
    {   /* 030109ab CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x30109aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30109abu; recomp_jump(c, 0x30109aeu); return;
}

void fn_030109ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030109ae MOV ECX,dword ptr [EAX] */
    c->eip = 0x30109aeu; recomp_jump(c, 0x30109b0u); return;
}

void fn_030109b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[1]));  /* 030109b0 MOV dword ptr [ESI + 0x10c],ECX */
    c->eip = 0x30109b0u; recomp_jump(c, 0x30109b6u); return;
}

void fn_030109b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 030109b6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x30109b6u; recomp_jump(c, 0x30109b9u); return;
}

void fn_030109b9(X86 *RECOMP_CTX c) {
    {   /* 030109b9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30109bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30109b9u; recomp_jump(c, 0x30109bfu); return;
}

void fn_030109bf(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3u;  /* 030109bf MOV EDI,0x3 */
    c->eip = 0x30109bfu; recomp_jump(c, 0x30109c4u); return;
}

void fn_030109c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 030109c4 MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x30109c4u; recomp_jump(c, 0x30109c7u); return;
}

void fn_030109c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 030109c7 MOV dword ptr [ESI + 0x88],EDI */
    c->eip = 0x30109c7u; recomp_jump(c, 0x30109cdu); return;
}

void fn_030109cd(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4u;  /* 030109cd MOV EAX,0x4 */
    c->eip = 0x30109cdu; recomp_jump(c, 0x30109d2u); return;
}

void fn_030109d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 030109d2 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x30109d2u; recomp_jump(c, 0x30109d5u); return;
}

void fn_030109d5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x2u;  /* 030109d5 MOV ECX,0x2 */
    c->eip = 0x30109d5u; recomp_jump(c, 0x30109dau); return;
}

void fn_030109da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[1]));  /* 030109da MOV dword ptr [ESI + 0x28],ECX */
    c->eip = 0x30109dau; recomp_jump(c, 0x30109ddu); return;
}

void fn_030109dd(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 030109dd MOV EDX,0x1 */
    c->eip = 0x30109ddu; recomp_jump(c, 0x30109e2u); return;
}

void fn_030109e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[2]));  /* 030109e2 MOV dword ptr [ESI + 0x48],EDX */
    c->eip = 0x30109e2u; recomp_jump(c, 0x30109e5u); return;
}

void fn_030109e5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa8u), (uint8_t)((uint8_t)c->r[3]));  /* 030109e5 MOV byte ptr [ESI + 0xa8],BL */
    c->eip = 0x30109e5u; recomp_jump(c, 0x30109ebu); return;
}

void fn_030109eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 030109eb MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x30109ebu; recomp_jump(c, 0x30109eeu); return;
}

void fn_030109ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[1]));  /* 030109ee MOV dword ptr [ESI + 0x2c],ECX */
    c->eip = 0x30109eeu; recomp_jump(c, 0x30109f1u); return;
}

void fn_030109f1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[2]));  /* 030109f1 MOV dword ptr [ESI + 0x4c],EDX */
    c->eip = 0x30109f1u; recomp_jump(c, 0x30109f4u); return;
}

void fn_030109f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 030109f4 MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x30109f4u; recomp_jump(c, 0x30109f7u); return;
}

void fn_030109f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 030109f7 MOV dword ptr [ESI + 0x8c],EDI */
    c->eip = 0x30109f7u; recomp_jump(c, 0x30109fdu); return;
}

void fn_030109fd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa9u), (uint8_t)((uint8_t)c->r[3]));  /* 030109fd MOV byte ptr [ESI + 0xa9],BL */
    c->eip = 0x30109fdu; recomp_jump(c, 0x3010a03u); return;
}

void fn_03010a03(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 03010a03 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x3010a03u; recomp_jump(c, 0x3010a06u); return;
}

void fn_03010a06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[1]));  /* 03010a06 MOV dword ptr [ESI + 0x30],ECX */
    c->eip = 0x3010a06u; recomp_jump(c, 0x3010a09u); return;
}

void fn_03010a09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[2]));  /* 03010a09 MOV dword ptr [ESI + 0x50],EDX */
    c->eip = 0x3010a09u; recomp_jump(c, 0x3010a0cu); return;
}

void fn_03010a0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 03010a0c MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x3010a0cu; recomp_jump(c, 0x3010a0fu); return;
}

void fn_03010a0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 03010a0f MOV dword ptr [ESI + 0x90],EDI */
    c->eip = 0x3010a0fu; recomp_jump(c, 0x3010a15u); return;
}

void fn_03010a15(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xaau), (uint8_t)((uint8_t)c->r[3]));  /* 03010a15 MOV byte ptr [ESI + 0xaa],BL */
    c->eip = 0x3010a15u; recomp_jump(c, 0x3010a1bu); return;
}

void fn_03010a1b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 03010a1b MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x3010a1bu; recomp_jump(c, 0x3010a1eu); return;
}

void fn_03010a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[1]));  /* 03010a1e MOV dword ptr [ESI + 0x34],ECX */
    c->eip = 0x3010a1eu; recomp_jump(c, 0x3010a21u); return;
}

void fn_03010a21(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 03010a21 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x3010a21u; recomp_jump(c, 0x3010a24u); return;
}

void fn_03010a24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 03010a24 MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x3010a24u; recomp_jump(c, 0x3010a27u); return;
}

void fn_03010a27(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 03010a27 MOV dword ptr [ESI + 0x94],EDI */
    c->eip = 0x3010a27u; recomp_jump(c, 0x3010a2du); return;
}

void fn_03010a2d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xabu), (uint8_t)((uint8_t)c->r[3]));  /* 03010a2d MOV byte ptr [ESI + 0xab],BL */
    c->eip = 0x3010a2du; recomp_jump(c, 0x3010a33u); return;
}

void fn_03010a33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03010a33 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3010a33u; recomp_jump(c, 0x3010a36u); return;
}

void fn_03010a36(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[1]));  /* 03010a36 MOV dword ptr [ESI + 0x38],ECX */
    c->eip = 0x3010a36u; recomp_jump(c, 0x3010a39u); return;
}

void fn_03010a39(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 03010a39 MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x3010a39u; recomp_jump(c, 0x3010a3cu); return;
}

void fn_03010a3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 03010a3c MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x3010a3cu; recomp_jump(c, 0x3010a3fu); return;
}

void fn_03010a3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 03010a3f MOV dword ptr [ESI + 0x98],EDI */
    c->eip = 0x3010a3fu; recomp_jump(c, 0x3010a45u); return;
}

void fn_03010a45(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xacu), (uint8_t)((uint8_t)c->r[3]));  /* 03010a45 MOV byte ptr [ESI + 0xac],BL */
    c->eip = 0x3010a45u; recomp_jump(c, 0x3010a4bu); return;
}

void fn_03010a4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 03010a4b MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x3010a4bu; recomp_jump(c, 0x3010a4eu); return;
}

void fn_03010a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[1]));  /* 03010a4e MOV dword ptr [ESI + 0x3c],ECX */
    c->eip = 0x3010a4eu; recomp_jump(c, 0x3010a51u); return;
}

void fn_03010a51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[2]));  /* 03010a51 MOV dword ptr [ESI + 0x5c],EDX */
    c->eip = 0x3010a51u; recomp_jump(c, 0x3010a54u); return;
}

void fn_03010a54(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 03010a54 MOV dword ptr [ESI + 0x7c],EDI */
    c->eip = 0x3010a54u; recomp_jump(c, 0x3010a57u); return;
}

void fn_03010a57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 03010a57 MOV dword ptr [ESI + 0x9c],EDI */
    c->eip = 0x3010a57u; recomp_jump(c, 0x3010a5du); return;
}

void fn_03010a5d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xadu), (uint8_t)((uint8_t)c->r[3]));  /* 03010a5d MOV byte ptr [ESI + 0xad],BL */
    c->eip = 0x3010a5du; recomp_jump(c, 0x3010a63u); return;
}

void fn_03010a63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 03010a63 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x3010a63u; recomp_jump(c, 0x3010a66u); return;
}

void fn_03010a66(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 03010a66 MOV dword ptr [ESI + 0x40],ECX */
    c->eip = 0x3010a66u; recomp_jump(c, 0x3010a69u); return;
}

void fn_03010a69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[2]));  /* 03010a69 MOV dword ptr [ESI + 0x60],EDX */
    c->eip = 0x3010a69u; recomp_jump(c, 0x3010a6cu); return;
}

void fn_03010a6c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 03010a6c MOV dword ptr [ESI + 0x80],EDI */
    c->eip = 0x3010a6cu; recomp_jump(c, 0x3010a72u); return;
}

void fn_03010a72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 03010a72 MOV dword ptr [ESI + 0xa0],EDI */
    c->eip = 0x3010a72u; recomp_jump(c, 0x3010a78u); return;
}

void fn_03010a78(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xaeu), (uint8_t)((uint8_t)c->r[3]));  /* 03010a78 MOV byte ptr [ESI + 0xae],BL */
    c->eip = 0x3010a78u; recomp_jump(c, 0x3010a7eu); return;
}

void fn_03010a7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 03010a7e MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x3010a7eu; recomp_jump(c, 0x3010a81u); return;
}

void fn_03010a81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[1]));  /* 03010a81 MOV dword ptr [ESI + 0x44],ECX */
    c->eip = 0x3010a81u; recomp_jump(c, 0x3010a84u); return;
}

void fn_03010a84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[2]));  /* 03010a84 MOV dword ptr [ESI + 0x64],EDX */
    c->eip = 0x3010a84u; recomp_jump(c, 0x3010a87u); return;
}

void fn_03010a87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 03010a87 MOV dword ptr [ESI + 0x84],EDI */
    c->eip = 0x3010a87u; recomp_jump(c, 0x3010a8du); return;
}

void fn_03010a8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 03010a8d MOV dword ptr [ESI + 0xa4],EDI */
    c->eip = 0x3010a8du; recomp_jump(c, 0x3010a93u); return;
}

void fn_03010a93(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xafu), (uint8_t)((uint8_t)c->r[3]));  /* 03010a93 MOV byte ptr [ESI + 0xaf],BL */
    c->eip = 0x3010a93u; recomp_jump(c, 0x3010a99u); return;
}

void fn_03010a99(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 03010a99 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x3010a99u; recomp_jump(c, 0x3010a9fu); return;
}

void fn_03010a9f(X86 *RECOMP_CTX c) {
    {   /* 03010a9f CALL 0x30010b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010aa4u);
        recomp_call(c, 0x30010b0u);
    }
    c->eip = 0x3010a9fu; recomp_jump(c, 0x3010aa4u); return;
}

void fn_03010aa4(X86 *RECOMP_CTX c) {
    {   /* 03010aa4 CMP EAX,0x2 */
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
    c->eip = 0x3010aa4u; recomp_jump(c, 0x3010aa7u); return;
}

void fn_03010aa7(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x3010aa7u; recomp_jump(c, 0x3010ab9u); return; }  /* 03010aa7 JB 0x3010ab9 */
    c->eip = 0x3010aa7u; recomp_jump(c, 0x3010aa9u); return;
}

void fn_03010aa9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 03010aa9 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x3010aa9u; recomp_jump(c, 0x3010aafu); return;
}

void fn_03010aaf(X86 *RECOMP_CTX c) {
    {   /* 03010aaf CALL 0x30010d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010ab4u);
        recomp_call(c, 0x30010d0u);
    }
    c->eip = 0x3010aafu; recomp_jump(c, 0x3010ab4u); return;
}

void fn_03010ab4(X86 *RECOMP_CTX c) {
    {   /* 03010ab4 CMP EAX,0x2 */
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
    c->eip = 0x3010ab4u; recomp_jump(c, 0x3010ab7u); return;
}

void fn_03010ab7(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3010ab7u; recomp_jump(c, 0x3010ad6u); return; }  /* 03010ab7 JAE 0x3010ad6 */
    c->eip = 0x3010ab7u; recomp_jump(c, 0x3010ab9u); return;
}

void fn_03010ab9(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 03010ab9 MOV EAX,0x1 */
    c->eip = 0x3010ab9u; recomp_jump(c, 0x3010abeu); return;
}

void fn_03010abe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 03010abe MOV dword ptr [ESI + 0x88],EAX */
    c->eip = 0x3010abeu; recomp_jump(c, 0x3010ac4u); return;
}

void fn_03010ac4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 03010ac4 MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x3010ac4u; recomp_jump(c, 0x3010acau); return;
}

void fn_03010aca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 03010aca MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x3010acau; recomp_jump(c, 0x3010ad0u); return;
}

void fn_03010ad0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 03010ad0 MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x3010ad0u; recomp_jump(c, 0x3010ad6u); return;
}

void fn_03010ad6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 03010ad6 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x3010ad6u; recomp_jump(c, 0x3010adcu); return;
}

void fn_03010adc(X86 *RECOMP_CTX c) {
    {   /* 03010adc CALL 0x3001180 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010ae1u);
        recomp_call(c, 0x3001180u);
    }
    c->eip = 0x3010adcu; recomp_jump(c, 0x3010ae1u); return;
}

void fn_03010ae1(X86 *RECOMP_CTX c) {
    {   /* 03010ae1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010ae1u; recomp_jump(c, 0x3010ae3u); return;
}

void fn_03010ae3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3010ae3u; recomp_jump(c, 0x3010af1u); return; }  /* 03010ae3 JNE 0x3010af1 */
    c->eip = 0x3010ae3u; recomp_jump(c, 0x3010ae5u); return;
}

void fn_03010ae5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(0x2u));  /* 03010ae5 MOV dword ptr [ESI + 0xa4],0x2 */
    c->eip = 0x3010ae5u; recomp_jump(c, 0x3010aefu); return;
}

void fn_03010aef(X86 *RECOMP_CTX c) {
    c->eip = 0x3010aefu; recomp_jump(c, 0x3010b07u); return;  /* 03010aef JMP 0x3010b07 */
}

void fn_03010af1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 03010af1 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x3010af1u; recomp_jump(c, 0x3010af7u); return;
}

void fn_03010af7(X86 *RECOMP_CTX c) {
    {   /* 03010af7 CALL 0x3001180 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010afcu);
        recomp_call(c, 0x3001180u);
    }
    c->eip = 0x3010af7u; recomp_jump(c, 0x3010afcu); return;
}

void fn_03010afc(X86 *RECOMP_CTX c) {
    {   /* 03010afc CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010afcu; recomp_jump(c, 0x3010affu); return;
}

void fn_03010aff(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x3010affu; recomp_jump(c, 0x3010b07u); return; }  /* 03010aff JA 0x3010b07 */
    c->eip = 0x3010affu; recomp_jump(c, 0x3010b01u); return;
}

void fn_03010b01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 03010b01 MOV dword ptr [ESI + 0xa4],EDI */
    c->eip = 0x3010b01u; recomp_jump(c, 0x3010b07u); return;
}

void fn_03010b07(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0xd8u);  /* 03010b07 LEA EDX,dword ptr [ESI + 0xd8] */
    c->eip = 0x3010b07u; recomp_jump(c, 0x3010b0du); return;
}

void fn_03010b0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 03010b0d MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x3010b0du; recomp_jump(c, 0x3010b10u); return;
}

void fn_03010b10(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xb4u);  /* 03010b10 LEA EDI,dword ptr [ESI + 0xb4] */
    c->eip = 0x3010b10u; recomp_jump(c, 0x3010b16u); return;
}

void fn_03010b16(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 03010b16 MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x3010b16u; recomp_jump(c, 0x3010b1du); return;
}

void fn_03010b1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 03010b1d LEA ECX,dword ptr [ECX] */
    c->eip = 0x3010b1du; recomp_jump(c, 0x3010b20u); return;
}

void fn_03010b20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 03010b20 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x3010b20u; recomp_jump(c, 0x3010b23u); return;
}

void fn_03010b23(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0xffffffffu));  /* 03010b23 MOV dword ptr [EAX],0xffffffff */
    c->eip = 0x3010b23u; recomp_jump(c, 0x3010b29u); return;
}

void fn_03010b29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 03010b29 MOV EAX,dword ptr [EDI] */
    c->eip = 0x3010b29u; recomp_jump(c, 0x3010b2bu); return;
}

void fn_03010b2b(X86 *RECOMP_CTX c) {
    {   /* 03010b2b CMP EAX,EBX */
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
    c->eip = 0x3010b2bu; recomp_jump(c, 0x3010b2du); return;
}

void fn_03010b2d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3010b2du; recomp_jump(c, 0x3010b62u); return; }  /* 03010b2d JE 0x3010b62 */
    c->eip = 0x3010b2du; recomp_jump(c, 0x3010b2fu); return;
}

void fn_03010b2f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 03010b2f MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x3010b2fu; recomp_jump(c, 0x3010b32u); return;
}

void fn_03010b32(X86 *RECOMP_CTX c) {
    {   /* 03010b32 CMP EAX,ECX */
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
    c->eip = 0x3010b32u; recomp_jump(c, 0x3010b34u); return;
}

void fn_03010b34(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 03010b34 MOV dword ptr [EBP + -0x2c],ECX */
    c->eip = 0x3010b34u; recomp_jump(c, 0x3010b37u); return;
}

void fn_03010b37(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 03010b37 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x3010b37u; recomp_jump(c, 0x3010b3au); return;
}

void fn_03010b3a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3010b3au; recomp_jump(c, 0x3010b57u); return; }  /* 03010b3a JE 0x3010b57 */
    c->eip = 0x3010b3au; recomp_jump(c, 0x3010b3cu); return;
}

void fn_03010b3c(X86 *RECOMP_CTX c) {
    c->eip = 0x3010b3cu; recomp_jump(c, 0x3010b41u); return;  /* 03010b3c JMP 0x3010b41 */
}

void fn_03010b3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 03010b3e MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x3010b3eu; recomp_jump(c, 0x3010b41u); return;
}

void fn_03010b41(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03010b41 MOV ECX,EAX */
    c->eip = 0x3010b41u; recomp_jump(c, 0x3010b43u); return;
}

void fn_03010b43(X86 *RECOMP_CTX c) {
    {   /* 03010b43 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3010b49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010b43u; recomp_jump(c, 0x3010b49u); return;
}

void fn_03010b49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 03010b49 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x3010b49u; recomp_jump(c, 0x3010b4cu); return;
}

void fn_03010b4c(X86 *RECOMP_CTX c) {
    {   /* 03010b4c ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    c->eip = 0x3010b4cu; recomp_jump(c, 0x3010b4fu); return;
}

void fn_03010b4f(X86 *RECOMP_CTX c) {
    {   /* 03010b4f CMP EAX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010b4fu; recomp_jump(c, 0x3010b52u); return;
}

void fn_03010b52(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 03010b52 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x3010b52u; recomp_jump(c, 0x3010b55u); return;
}

void fn_03010b55(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3010b55u; recomp_jump(c, 0x3010b3eu); return; }  /* 03010b55 JNE 0x3010b3e */
    c->eip = 0x3010b55u; recomp_jump(c, 0x3010b57u); return;
}

void fn_03010b57(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 03010b57 MOV ECX,dword ptr [EDI] */
    c->eip = 0x3010b57u; recomp_jump(c, 0x3010b59u); return;
}

void fn_03010b59(X86 *RECOMP_CTX c) {
    {   /* 03010b59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010b59u; recomp_jump(c, 0x3010b5au); return;
}

void fn_03010b5a(X86 *RECOMP_CTX c) {
    {   /* 03010b5a CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010b5fu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3010b5au; recomp_jump(c, 0x3010b5fu); return;
}

void fn_03010b5f(X86 *RECOMP_CTX c) {
    {   /* 03010b5f ADD ESP,0x4 */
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
    c->eip = 0x3010b5fu; recomp_jump(c, 0x3010b62u); return;
}

void fn_03010b62(X86 *RECOMP_CTX c) {
    {   /* 03010b62 ADD dword ptr [EBP + -0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x3010b62u; recomp_jump(c, 0x3010b66u); return;
}

void fn_03010b66(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 03010b66 MOV dword ptr [EDI],EBX */
    c->eip = 0x3010b66u; recomp_jump(c, 0x3010b68u); return;
}

void fn_03010b68(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 03010b68 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x3010b68u; recomp_jump(c, 0x3010b6bu); return;
}

void fn_03010b6b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03010b6b MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3010b6bu; recomp_jump(c, 0x3010b6eu); return;
}

void fn_03010b6e(X86 *RECOMP_CTX c) {
    {   /* 03010b6e ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x3010b6eu; recomp_jump(c, 0x3010b71u); return;
}

void fn_03010b71(X86 *RECOMP_CTX c) {
    {   /* 03010b71 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x3010b71u; recomp_jump(c, 0x3010b75u); return;
}

void fn_03010b75(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3010b75u; recomp_jump(c, 0x3010b20u); return; }  /* 03010b75 JNE 0x3010b20 */
    c->eip = 0x3010b75u; recomp_jump(c, 0x3010b77u); return;
}

void fn_03010b77(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0xc0u);  /* 03010b77 LEA EDX,dword ptr [ESI + 0xc0] */
    c->eip = 0x3010b77u; recomp_jump(c, 0x3010b7du); return;
}

void fn_03010b7d(X86 *RECOMP_CTX c) {
    {   /* 03010b7d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010b7du; recomp_jump(c, 0x3010b7eu); return;
}

void fn_03010b7e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03010b7e MOV ECX,ESI */
    c->eip = 0x3010b7eu; recomp_jump(c, 0x3010b80u); return;
}

void fn_03010b80(X86 *RECOMP_CTX c) {
    {   /* 03010b80 CALL 0x3010710 */
        c->r[4] -= 4; wr32(c->r[4], 0x3010b85u);
        recomp_call(c, 0x3010710u);
    }
    c->eip = 0x3010b80u; recomp_jump(c, 0x3010b85u); return;
}

void fn_03010b85(X86 *RECOMP_CTX c) {
    {   /* 03010b85 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3010b85u; recomp_jump(c, 0x3010b88u); return;
}

void fn_03010b88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 03010b88 MOV dword ptr [ESI + 0xd4],EAX */
    c->eip = 0x3010b88u; recomp_jump(c, 0x3010b8eu); return;
}

void fn_03010b8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 03010b8e MOV dword ptr [ESI + 0xd0],EAX */
    c->eip = 0x3010b8eu; recomp_jump(c, 0x3010b94u); return;
}

void fn_03010b94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03010b94 MOV EAX,dword ptr [ESI] */
    c->eip = 0x3010b94u; recomp_jump(c, 0x3010b96u); return;
}

void fn_03010b96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03010b96 MOV ECX,ESI */
    c->eip = 0x3010b96u; recomp_jump(c, 0x3010b98u); return;
}

void fn_03010b98(X86 *RECOMP_CTX c) {
    {   /* 03010b98 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x3010b9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010b98u; recomp_jump(c, 0x3010b9bu); return;
}

void fn_03010b9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 03010b9b MOV EDX,dword ptr [ESI] */
    c->eip = 0x3010b9bu; recomp_jump(c, 0x3010b9du); return;
}

void fn_03010b9d(X86 *RECOMP_CTX c) {
    {   /* 03010b9d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3010b9du; recomp_jump(c, 0x3010b9fu); return;
}

void fn_03010b9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03010b9f MOV ECX,ESI */
    c->eip = 0x3010b9fu; recomp_jump(c, 0x3010ba1u); return;
}

void fn_03010ba1(X86 *RECOMP_CTX c) {
    {   /* 03010ba1 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x3010ba4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3010ba1u; recomp_jump(c, 0x3010ba4u); return;
}

void fn_03010ba4(X86 *RECOMP_CTX c) {
    {   /* 03010ba4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3010ba4u; recomp_jump(c, 0x3010ba5u); return;
}

void fn_03010ba5(X86 *RECOMP_CTX c) {
    {   /* 03010ba5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3010ba5u; recomp_jump(c, 0x3010ba6u); return;
}

void fn_03010ba6(X86 *RECOMP_CTX c) {
    {   /* 03010ba6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3010ba6u; recomp_jump(c, 0x3010ba7u); return;
}

void fn_03010ba7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03010ba7 MOV ESP,EBP */
    c->eip = 0x3010ba7u; recomp_jump(c, 0x3010ba9u); return;
}

void fn_03010ba9(X86 *RECOMP_CTX c) {
    {   /* 03010ba9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3010ba9u; recomp_jump(c, 0x3010baau); return;
}

void fn_03010baa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03010baa RET */
}

void fn_03011380(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 03011380 MOV AL,0x1 */
    c->eip = 0x3011380u; recomp_jump(c, 0x3011382u); return;
}

void fn_03011382(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03011382 RET */
}

void fn_03012930(X86 *RECOMP_CTX c) {
    {   /* 03012930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012930u; recomp_jump(c, 0x3012931u); return;
}

void fn_03012931(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03012931 MOV EBP,ESP */
    c->eip = 0x3012931u; recomp_jump(c, 0x3012933u); return;
}

void fn_03012933(X86 *RECOMP_CTX c) {
    {   /* 03012933 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012933u; recomp_jump(c, 0x3012934u); return;
}

void fn_03012934(X86 *RECOMP_CTX c) {
    {   /* 03012934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012934u; recomp_jump(c, 0x3012935u); return;
}

void fn_03012935(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03012935 MOV ESI,ECX */
    c->eip = 0x3012935u; recomp_jump(c, 0x3012937u); return;
}

void fn_03012937(X86 *RECOMP_CTX c) {
    {   /* 03012937 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012937u; recomp_jump(c, 0x3012938u); return;
}

void fn_03012938(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 03012938 LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x3012938u; recomp_jump(c, 0x301293bu); return;
}

void fn_0301293b(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0301293b MOV EBX,0x1 */
    c->eip = 0x301293bu; recomp_jump(c, 0x3012940u); return;
}

void fn_03012940(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03012940 MOV ECX,EDI */
    c->eip = 0x3012940u; recomp_jump(c, 0x3012942u); return;
}

void fn_03012942(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31de2b4u));  /* 03012942 MOV dword ptr [ESI],0x31de2b4 */
    c->eip = 0x3012942u; recomp_jump(c, 0x3012948u); return;
}

void fn_03012948(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 03012948 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x3012948u; recomp_jump(c, 0x301294bu); return;
}

void fn_0301294b(X86 *RECOMP_CTX c) {
    {   /* 0301294b CALL 0x3012ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3012950u);
        recomp_call(c, 0x3012ef0u);
    }
    c->eip = 0x301294bu; recomp_jump(c, 0x3012950u); return;
}

void fn_03012950(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03012950 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3012950u; recomp_jump(c, 0x3012953u); return;
}

void fn_03012953(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 03012953 MOV byte ptr [EAX + 0x11],BL */
    c->eip = 0x3012953u; recomp_jump(c, 0x3012956u); return;
}

void fn_03012956(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012956 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012956u; recomp_jump(c, 0x3012959u); return;
}

void fn_03012959(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03012959 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3012959u; recomp_jump(c, 0x301295cu); return;
}

void fn_0301295c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0301295c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x301295cu; recomp_jump(c, 0x301295fu); return;
}

void fn_0301295f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0301295f MOV dword ptr [EAX],EAX */
    c->eip = 0x301295fu; recomp_jump(c, 0x3012961u); return;
}

void fn_03012961(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012961 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012961u; recomp_jump(c, 0x3012964u); return;
}

void fn_03012964(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03012964 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3012964u; recomp_jump(c, 0x3012967u); return;
}

void fn_03012967(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03012967 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3012967u; recomp_jump(c, 0x301296eu); return;
}

void fn_0301296e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x18u);  /* 0301296e LEA EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x301296eu; recomp_jump(c, 0x3012971u); return;
}

void fn_03012971(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03012971 MOV ECX,EDI */
    c->eip = 0x3012971u; recomp_jump(c, 0x3012973u); return;
}

void fn_03012973(X86 *RECOMP_CTX c) {
    {   /* 03012973 CALL 0x3012ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3012978u);
        recomp_call(c, 0x3012ef0u);
    }
    c->eip = 0x3012973u; recomp_jump(c, 0x3012978u); return;
}

void fn_03012978(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03012978 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3012978u; recomp_jump(c, 0x301297bu); return;
}

void fn_0301297b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 0301297b MOV byte ptr [EAX + 0x11],BL */
    c->eip = 0x301297bu; recomp_jump(c, 0x301297eu); return;
}

void fn_0301297e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0301297e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x301297eu; recomp_jump(c, 0x3012981u); return;
}

void fn_03012981(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03012981 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3012981u; recomp_jump(c, 0x3012984u); return;
}

void fn_03012984(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012984 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012984u; recomp_jump(c, 0x3012987u); return;
}

void fn_03012987(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03012987 MOV dword ptr [EAX],EAX */
    c->eip = 0x3012987u; recomp_jump(c, 0x3012989u); return;
}

void fn_03012989(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012989 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012989u; recomp_jump(c, 0x301298cu); return;
}

void fn_0301298c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0301298c MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x301298cu; recomp_jump(c, 0x301298fu); return;
}

void fn_0301298f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0301298f MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x301298fu; recomp_jump(c, 0x3012996u); return;
}

void fn_03012996(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x24u);  /* 03012996 LEA EDI,dword ptr [ESI + 0x24] */
    c->eip = 0x3012996u; recomp_jump(c, 0x3012999u); return;
}

void fn_03012999(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03012999 MOV ECX,EDI */
    c->eip = 0x3012999u; recomp_jump(c, 0x301299bu); return;
}

void fn_0301299b(X86 *RECOMP_CTX c) {
    {   /* 0301299b CALL 0x3012ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30129a0u);
        recomp_call(c, 0x3012ef0u);
    }
    c->eip = 0x301299bu; recomp_jump(c, 0x30129a0u); return;
}

void fn_030129a0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030129a0 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30129a0u; recomp_jump(c, 0x30129a3u); return;
}

void fn_030129a3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 030129a3 MOV byte ptr [EAX + 0x11],BL */
    c->eip = 0x30129a3u; recomp_jump(c, 0x30129a6u); return;
}

void fn_030129a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129a6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129a6u; recomp_jump(c, 0x30129a9u); return;
}

void fn_030129a9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030129a9 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30129a9u; recomp_jump(c, 0x30129acu); return;
}

void fn_030129ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129ac MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129acu; recomp_jump(c, 0x30129afu); return;
}

void fn_030129af(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030129af MOV dword ptr [EAX],EAX */
    c->eip = 0x30129afu; recomp_jump(c, 0x30129b1u); return;
}

void fn_030129b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129b1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129b1u; recomp_jump(c, 0x30129b4u); return;
}

void fn_030129b4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030129b4 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30129b4u; recomp_jump(c, 0x30129b7u); return;
}

void fn_030129b7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030129b7 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30129b7u; recomp_jump(c, 0x30129beu); return;
}

void fn_030129be(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x30u);  /* 030129be LEA EDI,dword ptr [ESI + 0x30] */
    c->eip = 0x30129beu; recomp_jump(c, 0x30129c1u); return;
}

void fn_030129c1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030129c1 MOV ECX,EDI */
    c->eip = 0x30129c1u; recomp_jump(c, 0x30129c3u); return;
}

void fn_030129c3(X86 *RECOMP_CTX c) {
    {   /* 030129c3 CALL 0x3012ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30129c8u);
        recomp_call(c, 0x3012ef0u);
    }
    c->eip = 0x30129c3u; recomp_jump(c, 0x30129c8u); return;
}

void fn_030129c8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030129c8 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30129c8u; recomp_jump(c, 0x30129cbu); return;
}

void fn_030129cb(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 030129cb MOV byte ptr [EAX + 0x11],BL */
    c->eip = 0x30129cbu; recomp_jump(c, 0x30129ceu); return;
}

void fn_030129ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129ce MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129ceu; recomp_jump(c, 0x30129d1u); return;
}

void fn_030129d1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030129d1 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30129d1u; recomp_jump(c, 0x30129d4u); return;
}

void fn_030129d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129d4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129d4u; recomp_jump(c, 0x30129d7u); return;
}

void fn_030129d7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030129d7 MOV dword ptr [EAX],EAX */
    c->eip = 0x30129d7u; recomp_jump(c, 0x30129d9u); return;
}

void fn_030129d9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129d9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129d9u; recomp_jump(c, 0x30129dcu); return;
}

void fn_030129dc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030129dc MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30129dcu; recomp_jump(c, 0x30129dfu); return;
}

void fn_030129df(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030129df MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30129dfu; recomp_jump(c, 0x30129e6u); return;
}

void fn_030129e6(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3cu);  /* 030129e6 LEA EDI,dword ptr [ESI + 0x3c] */
    c->eip = 0x30129e6u; recomp_jump(c, 0x30129e9u); return;
}

void fn_030129e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030129e9 MOV ECX,EDI */
    c->eip = 0x30129e9u; recomp_jump(c, 0x30129ebu); return;
}

void fn_030129eb(X86 *RECOMP_CTX c) {
    {   /* 030129eb CALL 0x3012f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x30129f0u);
        recomp_call(c, 0x3012f90u);
    }
    c->eip = 0x30129ebu; recomp_jump(c, 0x30129f0u); return;
}

void fn_030129f0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030129f0 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30129f0u; recomp_jump(c, 0x30129f3u); return;
}

void fn_030129f3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x21u), (uint8_t)((uint8_t)c->r[3]));  /* 030129f3 MOV byte ptr [EAX + 0x21],BL */
    c->eip = 0x30129f3u; recomp_jump(c, 0x30129f6u); return;
}

void fn_030129f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129f6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129f6u; recomp_jump(c, 0x30129f9u); return;
}

void fn_030129f9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030129f9 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30129f9u; recomp_jump(c, 0x30129fcu); return;
}

void fn_030129fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030129fc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30129fcu; recomp_jump(c, 0x30129ffu); return;
}

void fn_030129ff(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030129ff MOV dword ptr [EAX],EAX */
    c->eip = 0x30129ffu; recomp_jump(c, 0x3012a01u); return;
}

void fn_03012a01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012a01 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012a01u; recomp_jump(c, 0x3012a04u); return;
}

void fn_03012a04(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03012a04 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3012a04u; recomp_jump(c, 0x3012a07u); return;
}

void fn_03012a07(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03012a07 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3012a07u; recomp_jump(c, 0x3012a0eu); return;
}

void fn_03012a0e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 03012a0e LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x3012a0eu; recomp_jump(c, 0x3012a11u); return;
}

void fn_03012a11(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03012a11 MOV ECX,EDI */
    c->eip = 0x3012a11u; recomp_jump(c, 0x3012a13u); return;
}

void fn_03012a13(X86 *RECOMP_CTX c) {
    {   /* 03012a13 CALL 0x3013030 */
        c->r[4] -= 4; wr32(c->r[4], 0x3012a18u);
        recomp_call(c, 0x3013030u);
    }
    c->eip = 0x3012a13u; recomp_jump(c, 0x3012a18u); return;
}

void fn_03012a18(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03012a18 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3012a18u; recomp_jump(c, 0x3012a1bu); return;
}

void fn_03012a1b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x31u), (uint8_t)((uint8_t)c->r[3]));  /* 03012a1b MOV byte ptr [EAX + 0x31],BL */
    c->eip = 0x3012a1bu; recomp_jump(c, 0x3012a1eu); return;
}

void fn_03012a1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012a1e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012a1eu; recomp_jump(c, 0x3012a21u); return;
}

void fn_03012a21(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03012a21 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3012a21u; recomp_jump(c, 0x3012a24u); return;
}

void fn_03012a24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012a24 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012a24u; recomp_jump(c, 0x3012a27u); return;
}

void fn_03012a27(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03012a27 MOV dword ptr [EAX],EAX */
    c->eip = 0x3012a27u; recomp_jump(c, 0x3012a29u); return;
}

void fn_03012a29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012a29 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012a29u; recomp_jump(c, 0x3012a2cu); return;
}

void fn_03012a2c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03012a2c MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3012a2cu; recomp_jump(c, 0x3012a2fu); return;
}

void fn_03012a2f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03012a2f MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3012a2fu; recomp_jump(c, 0x3012a36u); return;
}

void fn_03012a36(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x54u);  /* 03012a36 LEA EDI,dword ptr [ESI + 0x54] */
    c->eip = 0x3012a36u; recomp_jump(c, 0x3012a39u); return;
}

void fn_03012a39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03012a39 MOV ECX,EDI */
    c->eip = 0x3012a39u; recomp_jump(c, 0x3012a3bu); return;
}

void fn_03012a3b(X86 *RECOMP_CTX c) {
    {   /* 03012a3b CALL 0x30130d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3012a40u);
        recomp_call(c, 0x30130d0u);
    }
    c->eip = 0x3012a3bu; recomp_jump(c, 0x3012a40u); return;
}

void fn_03012a40(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03012a40 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3012a40u; recomp_jump(c, 0x3012a43u); return;
}

void fn_03012a43(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[3]));  /* 03012a43 MOV byte ptr [EAX + 0x2d],BL */
    c->eip = 0x3012a43u; recomp_jump(c, 0x3012a46u); return;
}

void fn_03012a46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012a46 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012a46u; recomp_jump(c, 0x3012a49u); return;
}

void fn_03012a49(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03012a49 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3012a49u; recomp_jump(c, 0x3012a4cu); return;
}

void fn_03012a4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012a4c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012a4cu; recomp_jump(c, 0x3012a4fu); return;
}

void fn_03012a4f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03012a4f MOV dword ptr [EAX],EAX */
    c->eip = 0x3012a4fu; recomp_jump(c, 0x3012a51u); return;
}

void fn_03012a51(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03012a51 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3012a51u; recomp_jump(c, 0x3012a54u); return;
}

void fn_03012a54(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03012a54 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3012a54u; recomp_jump(c, 0x3012a57u); return;
}

void fn_03012a57(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03012a57 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3012a57u; recomp_jump(c, 0x3012a5eu); return;
}

void fn_03012a5e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 03012a5e MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x3012a5eu; recomp_jump(c, 0x3012a61u); return;
}

void fn_03012a61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 03012a61 MOV EAX,dword ptr [EDI] */
    c->eip = 0x3012a61u; recomp_jump(c, 0x3012a63u); return;
}

void fn_03012a63(X86 *RECOMP_CTX c) {
    {   /* 03012a63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012a63u; recomp_jump(c, 0x3012a64u); return;
}

void fn_03012a64(X86 *RECOMP_CTX c) {
    {   /* 03012a64 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x3012a67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3012a64u; recomp_jump(c, 0x3012a67u); return;
}

void fn_03012a67(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 03012a67 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x3012a67u; recomp_jump(c, 0x3012a6au); return;
}

void fn_03012a6a(X86 *RECOMP_CTX c) {
    {   /* 03012a6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3012a6au; recomp_jump(c, 0x3012a6bu); return;
}

void fn_03012a6b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03012a6b MOV EAX,ESI */
    c->eip = 0x3012a6bu; recomp_jump(c, 0x3012a6du); return;
}

void fn_03012a6d(X86 *RECOMP_CTX c) {
    {   /* 03012a6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3012a6du; recomp_jump(c, 0x3012a6eu); return;
}

void fn_03012a6e(X86 *RECOMP_CTX c) {
    {   /* 03012a6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3012a6eu; recomp_jump(c, 0x3012a6fu); return;
}

void fn_03012a6f(X86 *RECOMP_CTX c) {
    {   /* 03012a6f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3012a6fu; recomp_jump(c, 0x3012a70u); return;
}

void fn_03012a70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03012a70 RET 0x4 */
}

void fn_03012ef0(X86 *RECOMP_CTX c) {
    {   /* 03012ef0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012ef0u; recomp_jump(c, 0x3012ef1u); return;
}

void fn_03012ef1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03012ef1 MOV EBP,ESP */
    c->eip = 0x3012ef1u; recomp_jump(c, 0x3012ef3u); return;
}

void fn_03012ef3(X86 *RECOMP_CTX c) {
    {   /* 03012ef3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012ef3u; recomp_jump(c, 0x3012ef5u); return;
}

void fn_03012ef5(X86 *RECOMP_CTX c) {
    {   /* 03012ef5 PUSH 0x31c8800 */
        uint32_t v_ = 0x31c8800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012ef5u; recomp_jump(c, 0x3012efau); return;
}

void fn_03012efa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03012efa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3012efau; recomp_jump(c, 0x3012f00u); return;
}

void fn_03012f00(X86 *RECOMP_CTX c) {
    {   /* 03012f00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f00u; recomp_jump(c, 0x3012f01u); return;
}

void fn_03012f01(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03012f01 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3012f01u; recomp_jump(c, 0x3012f08u); return;
}

void fn_03012f08(X86 *RECOMP_CTX c) {
    {   /* 03012f08 SUB ESP,0x24 */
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
    c->eip = 0x3012f08u; recomp_jump(c, 0x3012f0bu); return;
}

void fn_03012f0b(X86 *RECOMP_CTX c) {
    {   /* 03012f0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f0bu; recomp_jump(c, 0x3012f0cu); return;
}

void fn_03012f0c(X86 *RECOMP_CTX c) {
    {   /* 03012f0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f0cu; recomp_jump(c, 0x3012f0du); return;
}

void fn_03012f0d(X86 *RECOMP_CTX c) {
    {   /* 03012f0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f0du; recomp_jump(c, 0x3012f0eu); return;
}

void fn_03012f0e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03012f0e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3012f0eu; recomp_jump(c, 0x3012f11u); return;
}

void fn_03012f11(X86 *RECOMP_CTX c) {
    {   /* 03012f11 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f11u; recomp_jump(c, 0x3012f13u); return;
}

void fn_03012f13(X86 *RECOMP_CTX c) {
    {   /* 03012f13 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3012f18u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3012f13u; recomp_jump(c, 0x3012f18u); return;
}

void fn_03012f18(X86 *RECOMP_CTX c) {
    {   /* 03012f18 ADD ESP,0x4 */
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
    c->eip = 0x3012f18u; recomp_jump(c, 0x3012f1bu); return;
}

void fn_03012f1b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03012f1b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3012f1bu; recomp_jump(c, 0x3012f1eu); return;
}

void fn_03012f1e(X86 *RECOMP_CTX c) {
    {   /* 03012f1e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3012f1eu; recomp_jump(c, 0x3012f20u); return;
}

void fn_03012f20(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03012f20 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3012f20u; recomp_jump(c, 0x3012f23u); return;
}

void fn_03012f23(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03012f23 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3012f23u; recomp_jump(c, 0x3012f26u); return;
}

void fn_03012f26(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03012f26 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3012f26u; recomp_jump(c, 0x3012f29u); return;
}

void fn_03012f29(X86 *RECOMP_CTX c) {
    {   /* 03012f29 CMP EAX,EDX */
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
    c->eip = 0x3012f29u; recomp_jump(c, 0x3012f2bu); return;
}

void fn_03012f2b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3012f2bu; recomp_jump(c, 0x3012f2fu); return; }  /* 03012f2b JE 0x3012f2f */
    c->eip = 0x3012f2bu; recomp_jump(c, 0x3012f2du); return;
}

void fn_03012f2d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03012f2d MOV dword ptr [EAX],EDX */
    c->eip = 0x3012f2du; recomp_jump(c, 0x3012f2fu); return;
}

void fn_03012f2f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 03012f2f MOV EBX,0x1 */
    c->eip = 0x3012f2fu; recomp_jump(c, 0x3012f34u); return;
}

void fn_03012f34(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03012f34 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3012f34u; recomp_jump(c, 0x3012f37u); return;
}

void fn_03012f37(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03012f37 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3012f37u; recomp_jump(c, 0x3012f3au); return;
}

void fn_03012f3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03012f3a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3012f3au; recomp_jump(c, 0x3012f3du); return;
}

void fn_03012f3d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03012f3d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3012f3du; recomp_jump(c, 0x3012f40u); return;
}

void fn_03012f40(X86 *RECOMP_CTX c) {
    {   /* 03012f40 CMP ECX,EDX */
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
    c->eip = 0x3012f40u; recomp_jump(c, 0x3012f42u); return;
}

void fn_03012f42(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3012f42u; recomp_jump(c, 0x3012f46u); return; }  /* 03012f42 JE 0x3012f46 */
    c->eip = 0x3012f42u; recomp_jump(c, 0x3012f44u); return;
}

void fn_03012f44(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03012f44 MOV dword ptr [ECX],EDX */
    c->eip = 0x3012f44u; recomp_jump(c, 0x3012f46u); return;
}

void fn_03012f46(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03012f46 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3012f46u; recomp_jump(c, 0x3012f4du); return;
}

void fn_03012f4d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 03012f4d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x3012f4du; recomp_jump(c, 0x3012f50u); return;
}

void fn_03012f50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03012f50 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3012f50u; recomp_jump(c, 0x3012f53u); return;
}

void fn_03012f53(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03012f53 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3012f53u; recomp_jump(c, 0x3012f56u); return;
}

void fn_03012f56(X86 *RECOMP_CTX c) {
    {   /* 03012f56 CMP ECX,EDX */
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
    c->eip = 0x3012f56u; recomp_jump(c, 0x3012f58u); return;
}

void fn_03012f58(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3012f58u; recomp_jump(c, 0x3012f5cu); return; }  /* 03012f58 JE 0x3012f5c */
    c->eip = 0x3012f58u; recomp_jump(c, 0x3012f5au); return;
}

void fn_03012f5a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03012f5a MOV dword ptr [ECX],EDX */
    c->eip = 0x3012f5au; recomp_jump(c, 0x3012f5cu); return;
}

void fn_03012f5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03012f5c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3012f5cu; recomp_jump(c, 0x3012f63u); return;
}

void fn_03012f63(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 03012f63 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x3012f63u; recomp_jump(c, 0x3012f66u); return;
}

void fn_03012f66(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 03012f66 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x3012f66u; recomp_jump(c, 0x3012f69u); return;
}

void fn_03012f69(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03012f69 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3012f69u; recomp_jump(c, 0x3012f6cu); return;
}

void fn_03012f6c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03012f6c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3012f6cu; recomp_jump(c, 0x3012f73u); return;
}

void fn_03012f73(X86 *RECOMP_CTX c) {
    {   /* 03012f73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3012f73u; recomp_jump(c, 0x3012f74u); return;
}

void fn_03012f74(X86 *RECOMP_CTX c) {
    {   /* 03012f74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3012f74u; recomp_jump(c, 0x3012f75u); return;
}

void fn_03012f75(X86 *RECOMP_CTX c) {
    {   /* 03012f75 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3012f75u; recomp_jump(c, 0x3012f76u); return;
}

void fn_03012f76(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03012f76 MOV ESP,EBP */
    c->eip = 0x3012f76u; recomp_jump(c, 0x3012f78u); return;
}

void fn_03012f78(X86 *RECOMP_CTX c) {
    {   /* 03012f78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3012f78u; recomp_jump(c, 0x3012f79u); return;
}

void fn_03012f79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03012f79 RET */
}

void fn_03012f90(X86 *RECOMP_CTX c) {
    {   /* 03012f90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f90u; recomp_jump(c, 0x3012f91u); return;
}

void fn_03012f91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03012f91 MOV EBP,ESP */
    c->eip = 0x3012f91u; recomp_jump(c, 0x3012f93u); return;
}

void fn_03012f93(X86 *RECOMP_CTX c) {
    {   /* 03012f93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f93u; recomp_jump(c, 0x3012f95u); return;
}

void fn_03012f95(X86 *RECOMP_CTX c) {
    {   /* 03012f95 PUSH 0x31c8810 */
        uint32_t v_ = 0x31c8810u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012f95u; recomp_jump(c, 0x3012f9au); return;
}

void fn_03012f9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03012f9a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3012f9au; recomp_jump(c, 0x3012fa0u); return;
}

void fn_03012fa0(X86 *RECOMP_CTX c) {
    {   /* 03012fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012fa0u; recomp_jump(c, 0x3012fa1u); return;
}

void fn_03012fa1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03012fa1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3012fa1u; recomp_jump(c, 0x3012fa8u); return;
}

void fn_03012fa8(X86 *RECOMP_CTX c) {
    {   /* 03012fa8 SUB ESP,0x24 */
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
    c->eip = 0x3012fa8u; recomp_jump(c, 0x3012fabu); return;
}

void fn_03012fab(X86 *RECOMP_CTX c) {
    {   /* 03012fab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012fabu; recomp_jump(c, 0x3012facu); return;
}

void fn_03012fac(X86 *RECOMP_CTX c) {
    {   /* 03012fac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012facu; recomp_jump(c, 0x3012fadu); return;
}

void fn_03012fad(X86 *RECOMP_CTX c) {
    {   /* 03012fad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012fadu; recomp_jump(c, 0x3012faeu); return;
}

void fn_03012fae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03012fae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3012faeu; recomp_jump(c, 0x3012fb1u); return;
}

void fn_03012fb1(X86 *RECOMP_CTX c) {
    {   /* 03012fb1 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3012fb1u; recomp_jump(c, 0x3012fb3u); return;
}

void fn_03012fb3(X86 *RECOMP_CTX c) {
    {   /* 03012fb3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3012fb8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3012fb3u; recomp_jump(c, 0x3012fb8u); return;
}

void fn_03012fb8(X86 *RECOMP_CTX c) {
    {   /* 03012fb8 ADD ESP,0x4 */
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
    c->eip = 0x3012fb8u; recomp_jump(c, 0x3012fbbu); return;
}

void fn_03012fbb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03012fbb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3012fbbu; recomp_jump(c, 0x3012fbeu); return;
}

void fn_03012fbe(X86 *RECOMP_CTX c) {
    {   /* 03012fbe XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3012fbeu; recomp_jump(c, 0x3012fc0u); return;
}

void fn_03012fc0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03012fc0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3012fc0u; recomp_jump(c, 0x3012fc3u); return;
}

void fn_03012fc3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03012fc3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3012fc3u; recomp_jump(c, 0x3012fc6u); return;
}

void fn_03012fc6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03012fc6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3012fc6u; recomp_jump(c, 0x3012fc9u); return;
}

void fn_03012fc9(X86 *RECOMP_CTX c) {
    {   /* 03012fc9 CMP EAX,EDX */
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
    c->eip = 0x3012fc9u; recomp_jump(c, 0x3012fcbu); return;
}

void fn_03012fcb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3012fcbu; recomp_jump(c, 0x3012fcfu); return; }  /* 03012fcb JE 0x3012fcf */
    c->eip = 0x3012fcbu; recomp_jump(c, 0x3012fcdu); return;
}

void fn_03012fcd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03012fcd MOV dword ptr [EAX],EDX */
    c->eip = 0x3012fcdu; recomp_jump(c, 0x3012fcfu); return;
}

void fn_03012fcf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 03012fcf MOV EBX,0x1 */
    c->eip = 0x3012fcfu; recomp_jump(c, 0x3012fd4u); return;
}

void fn_03012fd4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03012fd4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3012fd4u; recomp_jump(c, 0x3012fd7u); return;
}

void fn_03012fd7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03012fd7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3012fd7u; recomp_jump(c, 0x3012fdau); return;
}

void fn_03012fda(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03012fda LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3012fdau; recomp_jump(c, 0x3012fddu); return;
}

void fn_03012fdd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03012fdd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3012fddu; recomp_jump(c, 0x3012fe0u); return;
}

void fn_03012fe0(X86 *RECOMP_CTX c) {
    {   /* 03012fe0 CMP ECX,EDX */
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
    c->eip = 0x3012fe0u; recomp_jump(c, 0x3012fe2u); return;
}

void fn_03012fe2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3012fe2u; recomp_jump(c, 0x3012fe6u); return; }  /* 03012fe2 JE 0x3012fe6 */
    c->eip = 0x3012fe2u; recomp_jump(c, 0x3012fe4u); return;
}

void fn_03012fe4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03012fe4 MOV dword ptr [ECX],EDX */
    c->eip = 0x3012fe4u; recomp_jump(c, 0x3012fe6u); return;
}

void fn_03012fe6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03012fe6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3012fe6u; recomp_jump(c, 0x3012fedu); return;
}

void fn_03012fed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 03012fed MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x3012fedu; recomp_jump(c, 0x3012ff0u); return;
}

void fn_03012ff0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03012ff0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3012ff0u; recomp_jump(c, 0x3012ff3u); return;
}

void fn_03012ff3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03012ff3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3012ff3u; recomp_jump(c, 0x3012ff6u); return;
}

void fn_03012ff6(X86 *RECOMP_CTX c) {
    {   /* 03012ff6 CMP ECX,EDX */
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
    c->eip = 0x3012ff6u; recomp_jump(c, 0x3012ff8u); return;
}

void fn_03012ff8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3012ff8u; recomp_jump(c, 0x3012ffcu); return; }  /* 03012ff8 JE 0x3012ffc */
    c->eip = 0x3012ff8u; recomp_jump(c, 0x3012ffau); return;
}

void fn_03012ffa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03012ffa MOV dword ptr [ECX],EDX */
    c->eip = 0x3012ffau; recomp_jump(c, 0x3012ffcu); return;
}

void fn_03012ffc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03012ffc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3012ffcu; recomp_jump(c, 0x3013003u); return;
}

void fn_03013003(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 03013003 MOV byte ptr [EAX + 0x20],BL */
    c->eip = 0x3013003u; recomp_jump(c, 0x3013006u); return;
}

void fn_03013006(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x21u), (uint8_t)((uint8_t)c->r[2]));  /* 03013006 MOV byte ptr [EAX + 0x21],DL */
    c->eip = 0x3013006u; recomp_jump(c, 0x3013009u); return;
}

void fn_03013009(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03013009 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3013009u; recomp_jump(c, 0x301300cu); return;
}

void fn_0301300c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0301300c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x301300cu; recomp_jump(c, 0x3013013u); return;
}

void fn_03013013(X86 *RECOMP_CTX c) {
    {   /* 03013013 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3013013u; recomp_jump(c, 0x3013014u); return;
}

void fn_03013014(X86 *RECOMP_CTX c) {
    {   /* 03013014 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3013014u; recomp_jump(c, 0x3013015u); return;
}

void fn_03013015(X86 *RECOMP_CTX c) {
    {   /* 03013015 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3013015u; recomp_jump(c, 0x3013016u); return;
}

void fn_03013016(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03013016 MOV ESP,EBP */
    c->eip = 0x3013016u; recomp_jump(c, 0x3013018u); return;
}

void fn_03013018(X86 *RECOMP_CTX c) {
    {   /* 03013018 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3013018u; recomp_jump(c, 0x3013019u); return;
}

void fn_03013019(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03013019 RET */
}

void fn_03013030(X86 *RECOMP_CTX c) {
    {   /* 03013030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3013030u; recomp_jump(c, 0x3013031u); return;
}

void fn_03013031(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03013031 MOV EBP,ESP */
    c->eip = 0x3013031u; recomp_jump(c, 0x3013033u); return;
}

void fn_03013033(X86 *RECOMP_CTX c) {
    {   /* 03013033 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3013033u; recomp_jump(c, 0x3013035u); return;
}

void fn_03013035(X86 *RECOMP_CTX c) {
    {   /* 03013035 PUSH 0x31c8820 */
        uint32_t v_ = 0x31c8820u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3013035u; recomp_jump(c, 0x301303au); return;
}

void fn_0301303a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0301303a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x301303au; recomp_jump(c, 0x3013040u); return;
}

void fn_03013040(X86 *RECOMP_CTX c) {
    {   /* 03013040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3013040u; recomp_jump(c, 0x3013041u); return;
}

void fn_03013041(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03013041 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3013041u; recomp_jump(c, 0x3013048u); return;
}

void fn_03013048(X86 *RECOMP_CTX c) {
    {   /* 03013048 SUB ESP,0x24 */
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
    c->eip = 0x3013048u; recomp_jump(c, 0x301304bu); return;
}

void fn_0301304b(X86 *RECOMP_CTX c) {
    {   /* 0301304b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301304bu; recomp_jump(c, 0x301304cu); return;
}

void fn_0301304c(X86 *RECOMP_CTX c) {
    {   /* 0301304c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301304cu; recomp_jump(c, 0x301304du); return;
}

void fn_0301304d(X86 *RECOMP_CTX c) {
    {   /* 0301304d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301304du; recomp_jump(c, 0x301304eu); return;
}

void fn_0301304e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0301304e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x301304eu; recomp_jump(c, 0x3013051u); return;
}

void fn_03013051(X86 *RECOMP_CTX c) {
    {   /* 03013051 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3013051u; recomp_jump(c, 0x3013053u); return;
}

void fn_03013053(X86 *RECOMP_CTX c) {
    {   /* 03013053 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3013058u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3013053u; recomp_jump(c, 0x3013058u); return;
}

void fn_03013058(X86 *RECOMP_CTX c) {
    {   /* 03013058 ADD ESP,0x4 */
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
    c->eip = 0x3013058u; recomp_jump(c, 0x301305bu); return;
}

void fn_0301305b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0301305b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x301305bu; recomp_jump(c, 0x301305eu); return;
}

void fn_0301305e(X86 *RECOMP_CTX c) {
    {   /* 0301305e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x301305eu; recomp_jump(c, 0x3013060u); return;
}

void fn_03013060(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03013060 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3013060u; recomp_jump(c, 0x3013063u); return;
}

void fn_03013063(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03013063 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3013063u; recomp_jump(c, 0x3013066u); return;
}

void fn_03013066(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03013066 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3013066u; recomp_jump(c, 0x3013069u); return;
}

void fn_03013069(X86 *RECOMP_CTX c) {
    {   /* 03013069 CMP EAX,EDX */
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
    c->eip = 0x3013069u; recomp_jump(c, 0x301306bu); return;
}

void fn_0301306b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x301306bu; recomp_jump(c, 0x301306fu); return; }  /* 0301306b JE 0x301306f */
    c->eip = 0x301306bu; recomp_jump(c, 0x301306du); return;
}

void fn_0301306d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0301306d MOV dword ptr [EAX],EDX */
    c->eip = 0x301306du; recomp_jump(c, 0x301306fu); return;
}

void fn_0301306f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0301306f MOV EBX,0x1 */
    c->eip = 0x301306fu; recomp_jump(c, 0x3013074u); return;
}

void fn_03013074(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03013074 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3013074u; recomp_jump(c, 0x3013077u); return;
}

void fn_03013077(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03013077 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3013077u; recomp_jump(c, 0x301307au); return;
}

void fn_0301307a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0301307a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x301307au; recomp_jump(c, 0x301307du); return;
}

void fn_0301307d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0301307d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x301307du; recomp_jump(c, 0x3013080u); return;
}

void fn_03013080(X86 *RECOMP_CTX c) {
    {   /* 03013080 CMP ECX,EDX */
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
    c->eip = 0x3013080u; recomp_jump(c, 0x3013082u); return;
}

void fn_03013082(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3013082u; recomp_jump(c, 0x3013086u); return; }  /* 03013082 JE 0x3013086 */
    c->eip = 0x3013082u; recomp_jump(c, 0x3013084u); return;
}

void fn_03013084(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03013084 MOV dword ptr [ECX],EDX */
    c->eip = 0x3013084u; recomp_jump(c, 0x3013086u); return;
}

void fn_03013086(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03013086 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3013086u; recomp_jump(c, 0x301308du); return;
}

void fn_0301308d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0301308d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x301308du; recomp_jump(c, 0x3013090u); return;
}

void fn_03013090(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03013090 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3013090u; recomp_jump(c, 0x3013093u); return;
}

void fn_03013093(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03013093 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3013093u; recomp_jump(c, 0x3013096u); return;
}

void fn_03013096(X86 *RECOMP_CTX c) {
    {   /* 03013096 CMP ECX,EDX */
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
    c->eip = 0x3013096u; recomp_jump(c, 0x3013098u); return;
}

void fn_03013098(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3013098u; recomp_jump(c, 0x301309cu); return; }  /* 03013098 JE 0x301309c */
    c->eip = 0x3013098u; recomp_jump(c, 0x301309au); return;
}

void fn_0301309a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0301309a MOV dword ptr [ECX],EDX */
    c->eip = 0x301309au; recomp_jump(c, 0x301309cu); return;
}

void fn_0301309c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0301309c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x301309cu; recomp_jump(c, 0x30130a3u); return;
}

void fn_030130a3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x30u), (uint8_t)((uint8_t)c->r[3]));  /* 030130a3 MOV byte ptr [EAX + 0x30],BL */
    c->eip = 0x30130a3u; recomp_jump(c, 0x30130a6u); return;
}

void fn_030130a6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x31u), (uint8_t)((uint8_t)c->r[2]));  /* 030130a6 MOV byte ptr [EAX + 0x31],DL */
    c->eip = 0x30130a6u; recomp_jump(c, 0x30130a9u); return;
}

void fn_030130a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030130a9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30130a9u; recomp_jump(c, 0x30130acu); return;
}

void fn_030130ac(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030130ac MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30130acu; recomp_jump(c, 0x30130b3u); return;
}

void fn_030130b3(X86 *RECOMP_CTX c) {
    {   /* 030130b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30130b3u; recomp_jump(c, 0x30130b4u); return;
}

void fn_030130b4(X86 *RECOMP_CTX c) {
    {   /* 030130b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30130b4u; recomp_jump(c, 0x30130b5u); return;
}

void fn_030130b5(X86 *RECOMP_CTX c) {
    {   /* 030130b5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30130b5u; recomp_jump(c, 0x30130b6u); return;
}

void fn_030130b6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030130b6 MOV ESP,EBP */
    c->eip = 0x30130b6u; recomp_jump(c, 0x30130b8u); return;
}

void fn_030130b8(X86 *RECOMP_CTX c) {
    {   /* 030130b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30130b8u; recomp_jump(c, 0x30130b9u); return;
}

void fn_030130b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030130b9 RET */
}

void fn_030130d0(X86 *RECOMP_CTX c) {
    {   /* 030130d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130d0u; recomp_jump(c, 0x30130d1u); return;
}

void fn_030130d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030130d1 MOV EBP,ESP */
    c->eip = 0x30130d1u; recomp_jump(c, 0x30130d3u); return;
}

void fn_030130d3(X86 *RECOMP_CTX c) {
    {   /* 030130d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130d3u; recomp_jump(c, 0x30130d5u); return;
}

void fn_030130d5(X86 *RECOMP_CTX c) {
    {   /* 030130d5 PUSH 0x31c8830 */
        uint32_t v_ = 0x31c8830u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130d5u; recomp_jump(c, 0x30130dau); return;
}

void fn_030130da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030130da MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30130dau; recomp_jump(c, 0x30130e0u); return;
}

void fn_030130e0(X86 *RECOMP_CTX c) {
    {   /* 030130e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130e0u; recomp_jump(c, 0x30130e1u); return;
}

void fn_030130e1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030130e1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30130e1u; recomp_jump(c, 0x30130e8u); return;
}

void fn_030130e8(X86 *RECOMP_CTX c) {
    {   /* 030130e8 SUB ESP,0x24 */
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
    c->eip = 0x30130e8u; recomp_jump(c, 0x30130ebu); return;
}

void fn_030130eb(X86 *RECOMP_CTX c) {
    {   /* 030130eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130ebu; recomp_jump(c, 0x30130ecu); return;
}

void fn_030130ec(X86 *RECOMP_CTX c) {
    {   /* 030130ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130ecu; recomp_jump(c, 0x30130edu); return;
}

void fn_030130ed(X86 *RECOMP_CTX c) {
    {   /* 030130ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130edu; recomp_jump(c, 0x30130eeu); return;
}

void fn_030130ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030130ee MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30130eeu; recomp_jump(c, 0x30130f1u); return;
}

void fn_030130f1(X86 *RECOMP_CTX c) {
    {   /* 030130f1 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30130f1u; recomp_jump(c, 0x30130f3u); return;
}

void fn_030130f3(X86 *RECOMP_CTX c) {
    {   /* 030130f3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30130f8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30130f3u; recomp_jump(c, 0x30130f8u); return;
}

void fn_030130f8(X86 *RECOMP_CTX c) {
    {   /* 030130f8 ADD ESP,0x4 */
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
    c->eip = 0x30130f8u; recomp_jump(c, 0x30130fbu); return;
}

void fn_030130fb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030130fb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30130fbu; recomp_jump(c, 0x30130feu); return;
}

void fn_030130fe(X86 *RECOMP_CTX c) {
    {   /* 030130fe XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30130feu; recomp_jump(c, 0x3013100u); return;
}

void fn_03013100(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03013100 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3013100u; recomp_jump(c, 0x3013103u); return;
}

void fn_03013103(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03013103 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3013103u; recomp_jump(c, 0x3013106u); return;
}

void fn_03013106(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03013106 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3013106u; recomp_jump(c, 0x3013109u); return;
}

void fn_03013109(X86 *RECOMP_CTX c) {
    {   /* 03013109 CMP EAX,EDX */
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
    c->eip = 0x3013109u; recomp_jump(c, 0x301310bu); return;
}

void fn_0301310b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x301310bu; recomp_jump(c, 0x301310fu); return; }  /* 0301310b JE 0x301310f */
    c->eip = 0x301310bu; recomp_jump(c, 0x301310du); return;
}

void fn_0301310d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0301310d MOV dword ptr [EAX],EDX */
    c->eip = 0x301310du; recomp_jump(c, 0x301310fu); return;
}

void fn_0301310f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0301310f MOV EBX,0x1 */
    c->eip = 0x301310fu; recomp_jump(c, 0x3013114u); return;
}

void fn_03013114(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03013114 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3013114u; recomp_jump(c, 0x3013117u); return;
}

void fn_03013117(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03013117 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3013117u; recomp_jump(c, 0x301311au); return;
}

void fn_0301311a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0301311a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x301311au; recomp_jump(c, 0x301311du); return;
}

void fn_0301311d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0301311d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x301311du; recomp_jump(c, 0x3013120u); return;
}

void fn_03013120(X86 *RECOMP_CTX c) {
    {   /* 03013120 CMP ECX,EDX */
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
    c->eip = 0x3013120u; recomp_jump(c, 0x3013122u); return;
}

void fn_03013122(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3013122u; recomp_jump(c, 0x3013126u); return; }  /* 03013122 JE 0x3013126 */
    c->eip = 0x3013122u; recomp_jump(c, 0x3013124u); return;
}

void fn_03013124(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03013124 MOV dword ptr [ECX],EDX */
    c->eip = 0x3013124u; recomp_jump(c, 0x3013126u); return;
}

void fn_03013126(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03013126 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3013126u; recomp_jump(c, 0x301312du); return;
}

void fn_0301312d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0301312d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x301312du; recomp_jump(c, 0x3013130u); return;
}

void fn_03013130(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03013130 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3013130u; recomp_jump(c, 0x3013133u); return;
}

void fn_03013133(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03013133 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3013133u; recomp_jump(c, 0x3013136u); return;
}

void fn_03013136(X86 *RECOMP_CTX c) {
    {   /* 03013136 CMP ECX,EDX */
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
    c->eip = 0x3013136u; recomp_jump(c, 0x3013138u); return;
}

void fn_03013138(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3013138u; recomp_jump(c, 0x301313cu); return; }  /* 03013138 JE 0x301313c */
    c->eip = 0x3013138u; recomp_jump(c, 0x301313au); return;
}

void fn_0301313a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0301313a MOV dword ptr [ECX],EDX */
    c->eip = 0x301313au; recomp_jump(c, 0x301313cu); return;
}

void fn_0301313c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0301313c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x301313cu; recomp_jump(c, 0x3013143u); return;
}

void fn_03013143(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 03013143 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x3013143u; recomp_jump(c, 0x3013146u); return;
}

void fn_03013146(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 03013146 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x3013146u; recomp_jump(c, 0x3013149u); return;
}

void fn_03013149(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03013149 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3013149u; recomp_jump(c, 0x301314cu); return;
}

void fn_0301314c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0301314c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x301314cu; recomp_jump(c, 0x3013153u); return;
}

void fn_03013153(X86 *RECOMP_CTX c) {
    {   /* 03013153 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3013153u; recomp_jump(c, 0x3013154u); return;
}

void fn_03013154(X86 *RECOMP_CTX c) {
    {   /* 03013154 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3013154u; recomp_jump(c, 0x3013155u); return;
}

void fn_03013155(X86 *RECOMP_CTX c) {
    {   /* 03013155 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3013155u; recomp_jump(c, 0x3013156u); return;
}

void fn_03013156(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03013156 MOV ESP,EBP */
    c->eip = 0x3013156u; recomp_jump(c, 0x3013158u); return;
}

void fn_03013158(X86 *RECOMP_CTX c) {
    {   /* 03013158 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3013158u; recomp_jump(c, 0x3013159u); return;
}

void fn_03013159(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03013159 RET */
}

void fn_03015240(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03015240 MOV EAX,ECX */
    c->eip = 0x3015240u; recomp_jump(c, 0x3015242u); return;
}

void fn_03015242(X86 *RECOMP_CTX c) {
    {   /* 03015242 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3015242u; recomp_jump(c, 0x3015244u); return;
}

void fn_03015244(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03015244 MOV dword ptr [EAX],ECX */
    c->eip = 0x3015244u; recomp_jump(c, 0x3015246u); return;
}

void fn_03015246(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 03015246 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x3015246u; recomp_jump(c, 0x3015249u); return;
}

void fn_03015249(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 03015249 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x3015249u; recomp_jump(c, 0x301524cu); return;
}

void fn_0301524c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0301524c MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x301524cu; recomp_jump(c, 0x301524fu); return;
}

void fn_0301524f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0301524f RET */
}

void fn_030156d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030156d0 RET */
}

void fn_030156e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030156e0 RET */
}

void fn_03017ba0(X86 *RECOMP_CTX c) {
    {   /* 03017ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3017ba0u; recomp_jump(c, 0x3017ba1u); return;
}

void fn_03017ba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03017ba1 MOV EBP,ESP */
    c->eip = 0x3017ba1u; recomp_jump(c, 0x3017ba3u); return;
}

void fn_03017ba3(X86 *RECOMP_CTX c) {
    {   /* 03017ba3 SUB ESP,0x20 */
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
    c->eip = 0x3017ba3u; recomp_jump(c, 0x3017ba6u); return;
}

void fn_03017ba6(X86 *RECOMP_CTX c) {
    {   /* 03017ba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3017ba6u; recomp_jump(c, 0x3017ba7u); return;
}

void fn_03017ba7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03017ba7 MOV ESI,ECX */
    c->eip = 0x3017ba7u; recomp_jump(c, 0x3017ba9u); return;
}

void fn_03017ba9(X86 *RECOMP_CTX c) {
    {   /* 03017ba9 PUSH 0x31de5d0 */
        uint32_t v_ = 0x31de5d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3017ba9u; recomp_jump(c, 0x3017baeu); return;
}

void fn_03017bae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03017bae LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3017baeu; recomp_jump(c, 0x3017bb1u); return;
}

void fn_03017bb1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 03017bb1 MOV dword ptr [EBP + -0x4],0x8 */
    c->eip = 0x3017bb1u; recomp_jump(c, 0x3017bb8u); return;
}

void fn_03017bb8(X86 *RECOMP_CTX c) {
    {   /* 03017bb8 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3017bbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3017bb8u; recomp_jump(c, 0x3017bbeu); return;
}

void fn_03017bbe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 03017bbe MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x3017bbeu; recomp_jump(c, 0x3017bc4u); return;
}

void fn_03017bc4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03017bc4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3017bc4u; recomp_jump(c, 0x3017bc6u); return;
}

void fn_03017bc6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 03017bc6 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3017bc6u; recomp_jump(c, 0x3017bc9u); return;
}

void fn_03017bc9(X86 *RECOMP_CTX c) {
    {   /* 03017bc9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3017bc9u; recomp_jump(c, 0x3017bcau); return;
}

void fn_03017bca(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03017bca LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3017bcau; recomp_jump(c, 0x3017bcdu); return;
}

void fn_03017bcd(X86 *RECOMP_CTX c) {
    {   /* 03017bcd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3017bcdu; recomp_jump(c, 0x3017bceu); return;
}

void fn_03017bce(X86 *RECOMP_CTX c) {
    {   /* 03017bce CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3017bd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3017bceu; recomp_jump(c, 0x3017bd1u); return;
}

void fn_03017bd1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 03017bd1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x3017bd1u; recomp_jump(c, 0x3017bd3u); return;
}

void fn_03017bd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03017bd3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3017bd3u; recomp_jump(c, 0x3017bd6u); return;
}

void fn_03017bd6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 03017bd6 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x3017bd6u; recomp_jump(c, 0x3017bd9u); return;
}

void fn_03017bd9(X86 *RECOMP_CTX c) {
    {   /* 03017bd9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3017bdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3017bd9u; recomp_jump(c, 0x3017bdfu); return;
}

void fn_03017bdf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 03017bdf MOV AL,0x1 */
    c->eip = 0x3017bdfu; recomp_jump(c, 0x3017be1u); return;
}

void fn_03017be1(X86 *RECOMP_CTX c) {
    {   /* 03017be1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3017be1u; recomp_jump(c, 0x3017be2u); return;
}

void fn_03017be2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03017be2 MOV ESP,EBP */
    c->eip = 0x3017be2u; recomp_jump(c, 0x3017be4u); return;
}

void fn_03017be4(X86 *RECOMP_CTX c) {
    {   /* 03017be4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3017be4u; recomp_jump(c, 0x3017be5u); return;
}

void fn_03017be5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03017be5 RET */
}

void fn_03019560(X86 *RECOMP_CTX c) {
    {   /* 03019560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019560u; recomp_jump(c, 0x3019561u); return;
}

void fn_03019561(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03019561 MOV EBP,ESP */
    c->eip = 0x3019561u; recomp_jump(c, 0x3019563u); return;
}

void fn_03019563(X86 *RECOMP_CTX c) {
    {   /* 03019563 SUB ESP,0x20 */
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
    c->eip = 0x3019563u; recomp_jump(c, 0x3019566u); return;
}

void fn_03019566(X86 *RECOMP_CTX c) {
    {   /* 03019566 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019566u; recomp_jump(c, 0x3019567u); return;
}

void fn_03019567(X86 *RECOMP_CTX c) {
    {   /* 03019567 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019567u; recomp_jump(c, 0x3019568u); return;
}

void fn_03019568(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03019568 MOV ESI,ECX */
    c->eip = 0x3019568u; recomp_jump(c, 0x301956au); return;
}

void fn_0301956a(X86 *RECOMP_CTX c) {
    {   /* 0301956a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301956au; recomp_jump(c, 0x301956bu); return;
}

void fn_0301956b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 0301956b MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x301956bu; recomp_jump(c, 0x3019572u); return;
}

void fn_03019572(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 03019572 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x3019572u; recomp_jump(c, 0x3019575u); return;
}

void fn_03019575(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31de7b8u));  /* 03019575 MOV dword ptr [ESI],0x31de7b8 */
    c->eip = 0x3019575u; recomp_jump(c, 0x301957bu); return;
}

void fn_0301957b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31de7acu));  /* 0301957b MOV dword ptr [ESI + 0x4],0x31de7ac */
    c->eip = 0x301957bu; recomp_jump(c, 0x3019582u); return;
}

void fn_03019582(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03019582 MOV ECX,EDI */
    c->eip = 0x3019582u; recomp_jump(c, 0x3019584u); return;
}

void fn_03019584(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 03019584 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x3019584u; recomp_jump(c, 0x301958bu); return;
}

void fn_0301958b(X86 *RECOMP_CTX c) {
    {   /* 0301958b CALL 0x3019920 */
        c->r[4] -= 4; wr32(c->r[4], 0x3019590u);
        recomp_call(c, 0x3019920u);
    }
    c->eip = 0x301958bu; recomp_jump(c, 0x3019590u); return;
}

void fn_03019590(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03019590 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3019590u; recomp_jump(c, 0x3019593u); return;
}

void fn_03019593(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 03019593 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x3019593u; recomp_jump(c, 0x3019597u); return;
}

void fn_03019597(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03019597 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3019597u; recomp_jump(c, 0x301959au); return;
}

void fn_0301959a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0301959a MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x301959au; recomp_jump(c, 0x301959du); return;
}

void fn_0301959d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0301959d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x301959du; recomp_jump(c, 0x30195a0u); return;
}

void fn_030195a0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030195a0 MOV dword ptr [EAX],EAX */
    c->eip = 0x30195a0u; recomp_jump(c, 0x30195a2u); return;
}

void fn_030195a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030195a2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30195a2u; recomp_jump(c, 0x30195a5u); return;
}

void fn_030195a5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030195a5 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30195a5u; recomp_jump(c, 0x30195a8u); return;
}

void fn_030195a8(X86 *RECOMP_CTX c) {
    {   /* 030195a8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30195a8u; recomp_jump(c, 0x30195aau); return;
}

void fn_030195aa(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030195aa MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30195aau; recomp_jump(c, 0x30195adu); return;
}

void fn_030195ad(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x24u), (uint8_t)((uint8_t)c->r[3]));  /* 030195ad MOV byte ptr [ESI + 0x24],BL */
    c->eip = 0x30195adu; recomp_jump(c, 0x30195b0u); return;
}

void fn_030195b0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x28u);  /* 030195b0 LEA EAX,dword ptr [ESI + 0x28] */
    c->eip = 0x30195b0u; recomp_jump(c, 0x30195b3u); return;
}

void fn_030195b3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xeu;  /* 030195b3 MOV ECX,0xe */
    c->eip = 0x30195b3u; recomp_jump(c, 0x30195b8u); return;
}

void fn_030195b8(X86 *RECOMP_CTX c) {
    c->eip = 0x30195b8u; recomp_jump(c, 0x30195c0u); return;  /* 030195b8 JMP 0x30195c0 */
}

void fn_030195c0(X86 *RECOMP_CTX c) {
    wr8(c->r[0], (uint8_t)(0x1u));  /* 030195c0 MOV byte ptr [EAX],0x1 */
    c->eip = 0x30195c0u; recomp_jump(c, 0x30195c3u); return;
}

void fn_030195c3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 030195c3 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x30195c3u; recomp_jump(c, 0x30195c6u); return;
}

void fn_030195c6(X86 *RECOMP_CTX c) {
    {   /* 030195c6 ADD EAX,0x8 */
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
    c->eip = 0x30195c6u; recomp_jump(c, 0x30195c9u); return;
}

void fn_030195c9(X86 *RECOMP_CTX c) {
    {   /* 030195c9 SUB ECX,0x1 */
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
    c->eip = 0x30195c9u; recomp_jump(c, 0x30195ccu); return;
}

void fn_030195cc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30195ccu; recomp_jump(c, 0x30195c0u); return; }  /* 030195cc JNE 0x30195c0 */
    c->eip = 0x30195ccu; recomp_jump(c, 0x30195ceu); return;
}

void fn_030195ce(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x9cu);  /* 030195ce LEA EDI,dword ptr [ESI + 0x9c] */
    c->eip = 0x30195ceu; recomp_jump(c, 0x30195d4u); return;
}

void fn_030195d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030195d4 MOV ECX,EDI */
    c->eip = 0x30195d4u; recomp_jump(c, 0x30195d6u); return;
}

void fn_030195d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 030195d6 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x30195d6u; recomp_jump(c, 0x30195dcu); return;
}

void fn_030195dc(X86 *RECOMP_CTX c) {
    {   /* 030195dc CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30195e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30195dcu; recomp_jump(c, 0x30195e2u); return;
}

void fn_030195e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xbcu);  /* 030195e2 LEA ECX,dword ptr [ESI + 0xbc] */
    c->eip = 0x30195e2u; recomp_jump(c, 0x30195e8u); return;
}

void fn_030195e8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xb8u), (uint8_t)((uint8_t)c->r[3]));  /* 030195e8 MOV byte ptr [ESI + 0xb8],BL */
    c->eip = 0x30195e8u; recomp_jump(c, 0x30195eeu); return;
}

void fn_030195ee(X86 *RECOMP_CTX c) {
    {   /* 030195ee CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30195f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30195eeu; recomp_jump(c, 0x30195f4u); return;
}

void fn_030195f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdcu);  /* 030195f4 LEA ECX,dword ptr [ESI + 0xdc] */
    c->eip = 0x30195f4u; recomp_jump(c, 0x30195fau); return;
}

void fn_030195fa(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xd8u), (uint8_t)((uint8_t)c->r[3]));  /* 030195fa MOV byte ptr [ESI + 0xd8],BL */
    c->eip = 0x30195fau; recomp_jump(c, 0x3019600u); return;
}

void fn_03019600(X86 *RECOMP_CTX c) {
    {   /* 03019600 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3019606u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3019600u; recomp_jump(c, 0x3019606u); return;
}

void fn_03019606(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03019606 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3019606u; recomp_jump(c, 0x3019609u); return;
}

void fn_03019609(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03019609 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3019609u; recomp_jump(c, 0x301960bu); return;
}

void fn_0301960b(X86 *RECOMP_CTX c) {
    {   /* 0301960b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301960bu; recomp_jump(c, 0x301960cu); return;
}

void fn_0301960c(X86 *RECOMP_CTX c) {
    {   /* 0301960c CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x301960fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x301960cu; recomp_jump(c, 0x301960fu); return;
}

void fn_0301960f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0301960f MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x301960fu; recomp_jump(c, 0x3019612u); return;
}

void fn_03019612(X86 *RECOMP_CTX c) {
    {   /* 03019612 PUSH 0x31de7d0 */
        uint32_t v_ = 0x31de7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019612u; recomp_jump(c, 0x3019617u); return;
}

void fn_03019617(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03019617 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3019617u; recomp_jump(c, 0x301961au); return;
}

void fn_0301961a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 0301961a MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x301961au; recomp_jump(c, 0x301961du); return;
}

void fn_0301961d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[3]));  /* 0301961d MOV byte ptr [EBP + 0xb],BL */
    c->eip = 0x301961du; recomp_jump(c, 0x3019620u); return;
}

void fn_03019620(X86 *RECOMP_CTX c) {
    {   /* 03019620 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3019626u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3019620u; recomp_jump(c, 0x3019626u); return;
}

void fn_03019626(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 03019626 MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x3019626u; recomp_jump(c, 0x301962cu); return;
}

void fn_0301962c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0301962c MOV EAX,dword ptr [ECX] */
    c->eip = 0x301962cu; recomp_jump(c, 0x301962eu); return;
}

void fn_0301962e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xbu);  /* 0301962e LEA EDX,dword ptr [EBP + 0xb] */
    c->eip = 0x301962eu; recomp_jump(c, 0x3019631u); return;
}

void fn_03019631(X86 *RECOMP_CTX c) {
    {   /* 03019631 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019631u; recomp_jump(c, 0x3019632u); return;
}

void fn_03019632(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03019632 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3019632u; recomp_jump(c, 0x3019635u); return;
}

void fn_03019635(X86 *RECOMP_CTX c) {
    {   /* 03019635 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019635u; recomp_jump(c, 0x3019636u); return;
}

void fn_03019636(X86 *RECOMP_CTX c) {
    {   /* 03019636 CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x3019639u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3019636u; recomp_jump(c, 0x3019639u); return;
}

void fn_03019639(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 03019639 MOV AL,byte ptr [EAX] */
    c->eip = 0x3019639u; recomp_jump(c, 0x301963bu); return;
}

void fn_0301963b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0301963b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x301963bu; recomp_jump(c, 0x301963eu); return;
}

void fn_0301963e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xb8u), (uint8_t)((uint8_t)c->r[0]));  /* 0301963e MOV byte ptr [ESI + 0xb8],AL */
    c->eip = 0x301963eu; recomp_jump(c, 0x3019644u); return;
}

void fn_03019644(X86 *RECOMP_CTX c) {
    {   /* 03019644 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x301964au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3019644u; recomp_jump(c, 0x301964au); return;
}

void fn_0301964a(X86 *RECOMP_CTX c) {
    {   /* 0301964a PUSH 0x31ddd58 */
        uint32_t v_ = 0x31ddd58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301964au; recomp_jump(c, 0x301964fu); return;
}

void fn_0301964f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0301964f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x301964fu; recomp_jump(c, 0x3019652u); return;
}

void fn_03019652(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 03019652 MOV byte ptr [EBP + 0xb],0x1 */
    c->eip = 0x3019652u; recomp_jump(c, 0x3019656u); return;
}

void fn_03019656(X86 *RECOMP_CTX c) {
    {   /* 03019656 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x301965cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3019656u; recomp_jump(c, 0x301965cu); return;
}

void fn_0301965c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 0301965c MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x301965cu; recomp_jump(c, 0x3019662u); return;
}

void fn_03019662(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03019662 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3019662u; recomp_jump(c, 0x3019664u); return;
}

void fn_03019664(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xbu);  /* 03019664 LEA EAX,dword ptr [EBP + 0xb] */
    c->eip = 0x3019664u; recomp_jump(c, 0x3019667u); return;
}

void fn_03019667(X86 *RECOMP_CTX c) {
    {   /* 03019667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019667u; recomp_jump(c, 0x3019668u); return;
}

void fn_03019668(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 03019668 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3019668u; recomp_jump(c, 0x301966bu); return;
}

void fn_0301966b(X86 *RECOMP_CTX c) {
    {   /* 0301966b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301966bu; recomp_jump(c, 0x301966cu); return;
}

void fn_0301966c(X86 *RECOMP_CTX c) {
    {   /* 0301966c CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x301966fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x301966cu; recomp_jump(c, 0x301966fu); return;
}

void fn_0301966f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0301966f MOV CL,byte ptr [EAX] */
    c->eip = 0x301966fu; recomp_jump(c, 0x3019671u); return;
}

void fn_03019671(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[1]));  /* 03019671 MOV byte ptr [EBP + -0x1],CL */
    c->eip = 0x3019671u; recomp_jump(c, 0x3019674u); return;
}

void fn_03019674(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03019674 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3019674u; recomp_jump(c, 0x3019677u); return;
}

void fn_03019677(X86 *RECOMP_CTX c) {
    {   /* 03019677 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x301967du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3019677u; recomp_jump(c, 0x301967du); return;
}

void fn_0301967d(X86 *RECOMP_CTX c) {
    {   /* 0301967d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x301967du; recomp_jump(c, 0x301967fu); return;
}

void fn_0301967f(X86 *RECOMP_CTX c) {
    {   /* 0301967f CMP byte ptr [EBP + -0x1],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffffu);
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
    c->eip = 0x301967fu; recomp_jump(c, 0x3019682u); return;
}

void fn_03019682(X86 *RECOMP_CTX c) {
    {   /* 03019682 PUSH 0x31de75c */
        uint32_t v_ = 0x31de75cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019682u; recomp_jump(c, 0x3019687u); return;
}

void fn_03019687(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 03019687 SETNE DL */
    c->eip = 0x3019687u; recomp_jump(c, 0x301968au); return;
}

void fn_0301968a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0301968a MOV ECX,EDI */
    c->eip = 0x301968au; recomp_jump(c, 0x301968cu); return;
}

void fn_0301968c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[3]));  /* 0301968c MOV byte ptr [ESI + 0x30],BL */
    c->eip = 0x301968cu; recomp_jump(c, 0x301968fu); return;
}

void fn_0301968f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x4u));  /* 0301968f MOV dword ptr [ESI + 0x1c],0x4 */
    c->eip = 0x301968fu; recomp_jump(c, 0x3019696u); return;
}

void fn_03019696(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[2]));  /* 03019696 MOV dword ptr [ESI + 0x20],EDX */
    c->eip = 0x3019696u; recomp_jump(c, 0x3019699u); return;
}

void fn_03019699(X86 *RECOMP_CTX c) {
    {   /* 03019699 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x301969fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3019699u; recomp_jump(c, 0x301969fu); return;
}

void fn_0301969f(X86 *RECOMP_CTX c) {
    {   /* 0301969f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x301969fu; recomp_jump(c, 0x30196a0u); return;
}

void fn_030196a0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030196a0 MOV EAX,ESI */
    c->eip = 0x30196a0u; recomp_jump(c, 0x30196a2u); return;
}

void fn_030196a2(X86 *RECOMP_CTX c) {
    {   /* 030196a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30196a2u; recomp_jump(c, 0x30196a3u); return;
}

void fn_030196a3(X86 *RECOMP_CTX c) {
    {   /* 030196a3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30196a3u; recomp_jump(c, 0x30196a4u); return;
}

void fn_030196a4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030196a4 MOV ESP,EBP */
    c->eip = 0x30196a4u; recomp_jump(c, 0x30196a6u); return;
}

void fn_030196a6(X86 *RECOMP_CTX c) {
    {   /* 030196a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30196a6u; recomp_jump(c, 0x30196a7u); return;
}

void fn_030196a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 030196a7 RET 0x4 */
}

void fn_03019920(X86 *RECOMP_CTX c) {
    {   /* 03019920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019920u; recomp_jump(c, 0x3019921u); return;
}

void fn_03019921(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03019921 MOV EBP,ESP */
    c->eip = 0x3019921u; recomp_jump(c, 0x3019923u); return;
}

void fn_03019923(X86 *RECOMP_CTX c) {
    {   /* 03019923 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019923u; recomp_jump(c, 0x3019925u); return;
}

void fn_03019925(X86 *RECOMP_CTX c) {
    {   /* 03019925 PUSH 0x31c8910 */
        uint32_t v_ = 0x31c8910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019925u; recomp_jump(c, 0x301992au); return;
}

void fn_0301992a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0301992a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x301992au; recomp_jump(c, 0x3019930u); return;
}

void fn_03019930(X86 *RECOMP_CTX c) {
    {   /* 03019930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019930u; recomp_jump(c, 0x3019931u); return;
}

void fn_03019931(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03019931 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3019931u; recomp_jump(c, 0x3019938u); return;
}

void fn_03019938(X86 *RECOMP_CTX c) {
    {   /* 03019938 SUB ESP,0x24 */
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
    c->eip = 0x3019938u; recomp_jump(c, 0x301993bu); return;
}

void fn_0301993b(X86 *RECOMP_CTX c) {
    {   /* 0301993b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301993bu; recomp_jump(c, 0x301993cu); return;
}

void fn_0301993c(X86 *RECOMP_CTX c) {
    {   /* 0301993c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301993cu; recomp_jump(c, 0x301993du); return;
}

void fn_0301993d(X86 *RECOMP_CTX c) {
    {   /* 0301993d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x301993du; recomp_jump(c, 0x301993eu); return;
}

void fn_0301993e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0301993e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x301993eu; recomp_jump(c, 0x3019941u); return;
}

void fn_03019941(X86 *RECOMP_CTX c) {
    {   /* 03019941 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3019941u; recomp_jump(c, 0x3019943u); return;
}

void fn_03019943(X86 *RECOMP_CTX c) {
    {   /* 03019943 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3019948u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3019943u; recomp_jump(c, 0x3019948u); return;
}

void fn_03019948(X86 *RECOMP_CTX c) {
    {   /* 03019948 ADD ESP,0x4 */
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
    c->eip = 0x3019948u; recomp_jump(c, 0x301994bu); return;
}

void fn_0301994b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0301994b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x301994bu; recomp_jump(c, 0x301994eu); return;
}

void fn_0301994e(X86 *RECOMP_CTX c) {
    {   /* 0301994e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x301994eu; recomp_jump(c, 0x3019950u); return;
}

void fn_03019950(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03019950 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3019950u; recomp_jump(c, 0x3019953u); return;
}

void fn_03019953(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03019953 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3019953u; recomp_jump(c, 0x3019956u); return;
}

void fn_03019956(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03019956 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3019956u; recomp_jump(c, 0x3019959u); return;
}

void fn_03019959(X86 *RECOMP_CTX c) {
    {   /* 03019959 CMP EAX,EDX */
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
    c->eip = 0x3019959u; recomp_jump(c, 0x301995bu); return;
}

void fn_0301995b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x301995bu; recomp_jump(c, 0x301995fu); return; }  /* 0301995b JE 0x301995f */
    c->eip = 0x301995bu; recomp_jump(c, 0x301995du); return;
}

void fn_0301995d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0301995d MOV dword ptr [EAX],EDX */
    c->eip = 0x301995du; recomp_jump(c, 0x301995fu); return;
}

void fn_0301995f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0301995f MOV EBX,0x1 */
    c->eip = 0x301995fu; recomp_jump(c, 0x3019964u); return;
}

void fn_03019964(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03019964 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3019964u; recomp_jump(c, 0x3019967u); return;
}

void fn_03019967(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03019967 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3019967u; recomp_jump(c, 0x301996au); return;
}

void fn_0301996a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0301996a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x301996au; recomp_jump(c, 0x301996du); return;
}

void fn_0301996d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0301996d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x301996du; recomp_jump(c, 0x3019970u); return;
}

void fn_03019970(X86 *RECOMP_CTX c) {
    {   /* 03019970 CMP ECX,EDX */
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
    c->eip = 0x3019970u; recomp_jump(c, 0x3019972u); return;
}

void fn_03019972(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3019972u; recomp_jump(c, 0x3019976u); return; }  /* 03019972 JE 0x3019976 */
    c->eip = 0x3019972u; recomp_jump(c, 0x3019974u); return;
}

void fn_03019974(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03019974 MOV dword ptr [ECX],EDX */
    c->eip = 0x3019974u; recomp_jump(c, 0x3019976u); return;
}

void fn_03019976(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03019976 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3019976u; recomp_jump(c, 0x301997du); return;
}

void fn_0301997d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0301997d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x301997du; recomp_jump(c, 0x3019980u); return;
}

void fn_03019980(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03019980 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3019980u; recomp_jump(c, 0x3019983u); return;
}

void fn_03019983(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03019983 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3019983u; recomp_jump(c, 0x3019986u); return;
}

void fn_03019986(X86 *RECOMP_CTX c) {
    {   /* 03019986 CMP ECX,EDX */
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
    c->eip = 0x3019986u; recomp_jump(c, 0x3019988u); return;
}

void fn_03019988(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3019988u; recomp_jump(c, 0x301998cu); return; }  /* 03019988 JE 0x301998c */
    c->eip = 0x3019988u; recomp_jump(c, 0x301998au); return;
}

void fn_0301998a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0301998a MOV dword ptr [ECX],EDX */
    c->eip = 0x301998au; recomp_jump(c, 0x301998cu); return;
}

void fn_0301998c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0301998c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x301998cu; recomp_jump(c, 0x3019993u); return;
}

void fn_03019993(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 03019993 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x3019993u; recomp_jump(c, 0x3019996u); return;
}

void fn_03019996(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 03019996 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x3019996u; recomp_jump(c, 0x3019999u); return;
}

void fn_03019999(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03019999 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3019999u; recomp_jump(c, 0x301999cu); return;
}

void fn_0301999c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0301999c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x301999cu; recomp_jump(c, 0x30199a3u); return;
}

void fn_030199a3(X86 *RECOMP_CTX c) {
    {   /* 030199a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30199a3u; recomp_jump(c, 0x30199a4u); return;
}

void fn_030199a4(X86 *RECOMP_CTX c) {
    {   /* 030199a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30199a4u; recomp_jump(c, 0x30199a5u); return;
}

void fn_030199a5(X86 *RECOMP_CTX c) {
    {   /* 030199a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30199a5u; recomp_jump(c, 0x30199a6u); return;
}

void fn_030199a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030199a6 MOV ESP,EBP */
    c->eip = 0x30199a6u; recomp_jump(c, 0x30199a8u); return;
}

void fn_030199a8(X86 *RECOMP_CTX c) {
    {   /* 030199a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30199a8u; recomp_jump(c, 0x30199a9u); return;
}

void fn_030199a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030199a9 RET */
}

void fn_03024a10(X86 *RECOMP_CTX c) {
    {   /* 03024a10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024a10u; recomp_jump(c, 0x3024a11u); return;
}

void fn_03024a11(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03024a11 MOV ESI,ECX */
    c->eip = 0x3024a11u; recomp_jump(c, 0x3024a13u); return;
}

void fn_03024a13(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 03024a13 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x3024a13u; recomp_jump(c, 0x3024a19u); return;
}

void fn_03024a19(X86 *RECOMP_CTX c) {
    {   /* 03024a19 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024a19u; recomp_jump(c, 0x3024a1bu); return;
}

void fn_03024a1b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024a1bu; recomp_jump(c, 0x3024a3cu); return; }  /* 03024a1b JE 0x3024a3c */
    c->eip = 0x3024a1bu; recomp_jump(c, 0x3024a1du); return;
}

void fn_03024a1d(X86 *RECOMP_CTX c) {
    {   /* 03024a1d CALL 0x30011c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024a22u);
        recomp_call(c, 0x30011c0u);
    }
    c->eip = 0x3024a1du; recomp_jump(c, 0x3024a22u); return;
}

void fn_03024a22(X86 *RECOMP_CTX c) {
    {   /* 03024a22 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024a22u; recomp_jump(c, 0x3024a24u); return;
}

void fn_03024a24(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024a24u; recomp_jump(c, 0x3024a3cu); return; }  /* 03024a24 JE 0x3024a3c */
    c->eip = 0x3024a24u; recomp_jump(c, 0x3024a26u); return;
}

void fn_03024a26(X86 *RECOMP_CTX c) {
    {   /* 03024a26 OR dword ptr [ESI + 0x84],0x20 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) | 0x20u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024a26u; recomp_jump(c, 0x3024a2du); return;
}

void fn_03024a2d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03024a2d MOV ECX,ESI */
    c->eip = 0x3024a2du; recomp_jump(c, 0x3024a2fu); return;
}

void fn_03024a2f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7au), (uint8_t)(0x1u));  /* 03024a2f MOV byte ptr [ESI + 0x7a],0x1 */
    c->eip = 0x3024a2fu; recomp_jump(c, 0x3024a33u); return;
}

void fn_03024a33(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x78u), (uint8_t)(0x1u));  /* 03024a33 MOV byte ptr [ESI + 0x78],0x1 */
    c->eip = 0x3024a33u; recomp_jump(c, 0x3024a37u); return;
}

void fn_03024a37(X86 *RECOMP_CTX c) {
    {   /* 03024a37 CALL 0x3023730 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024a3cu);
        recomp_call(c, 0x3023730u);
    }
    c->eip = 0x3024a37u; recomp_jump(c, 0x3024a3cu); return;
}

void fn_03024a3c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 03024a3c MOV AL,0x1 */
    c->eip = 0x3024a3cu; recomp_jump(c, 0x3024a3eu); return;
}

void fn_03024a3e(X86 *RECOMP_CTX c) {
    {   /* 03024a3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3024a3eu; recomp_jump(c, 0x3024a3fu); return;
}

void fn_03024a3f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03024a3f RET */
}

void fn_03024a40(X86 *RECOMP_CTX c) {
    {   /* 03024a40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024a40u; recomp_jump(c, 0x3024a41u); return;
}

void fn_03024a41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03024a41 MOV EBP,ESP */
    c->eip = 0x3024a41u; recomp_jump(c, 0x3024a43u); return;
}

void fn_03024a43(X86 *RECOMP_CTX c) {
    {   /* 03024a43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024a43u; recomp_jump(c, 0x3024a44u); return;
}

void fn_03024a44(X86 *RECOMP_CTX c) {
    {   /* 03024a44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024a44u; recomp_jump(c, 0x3024a45u); return;
}

void fn_03024a45(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03024a45 MOV ESI,ECX */
    c->eip = 0x3024a45u; recomp_jump(c, 0x3024a47u); return;
}

void fn_03024a47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31dc4a0u));  /* 03024a47 MOV dword ptr [ESI + 0x8],0x31dc4a0 */
    c->eip = 0x3024a47u; recomp_jump(c, 0x3024a4eu); return;
}

void fn_03024a4e(X86 *RECOMP_CTX c) {
    {   /* 03024a4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024a4eu; recomp_jump(c, 0x3024a4fu); return;
}

void fn_03024a4f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x14u);  /* 03024a4f LEA EDI,dword ptr [ESI + 0x14] */
    c->eip = 0x3024a4fu; recomp_jump(c, 0x3024a52u); return;
}

void fn_03024a52(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31dfe64u));  /* 03024a52 MOV dword ptr [ESI],0x31dfe64 */
    c->eip = 0x3024a52u; recomp_jump(c, 0x3024a58u); return;
}

void fn_03024a58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dfe5cu));  /* 03024a58 MOV dword ptr [ESI + 0x4],0x31dfe5c */
    c->eip = 0x3024a58u; recomp_jump(c, 0x3024a5fu); return;
}

void fn_03024a5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31dfe50u));  /* 03024a5f MOV dword ptr [ESI + 0x8],0x31dfe50 */
    c->eip = 0x3024a5fu; recomp_jump(c, 0x3024a66u); return;
}

void fn_03024a66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03024a66 MOV ECX,EDI */
    c->eip = 0x3024a66u; recomp_jump(c, 0x3024a68u); return;
}

void fn_03024a68(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03024a68 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3024a68u; recomp_jump(c, 0x3024a6fu); return;
}

void fn_03024a6f(X86 *RECOMP_CTX c) {
    {   /* 03024a6f CALL 0x3024d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024a74u);
        recomp_call(c, 0x3024d40u);
    }
    c->eip = 0x3024a6fu; recomp_jump(c, 0x3024a74u); return;
}

void fn_03024a74(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03024a74 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3024a74u; recomp_jump(c, 0x3024a77u); return;
}

void fn_03024a77(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 03024a77 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x3024a77u; recomp_jump(c, 0x3024a7bu); return;
}

void fn_03024a7b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024a7b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024a7bu; recomp_jump(c, 0x3024a7eu); return;
}

void fn_03024a7e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03024a7e MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3024a7eu; recomp_jump(c, 0x3024a81u); return;
}

void fn_03024a81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024a81 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024a81u; recomp_jump(c, 0x3024a84u); return;
}

void fn_03024a84(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03024a84 MOV dword ptr [EAX],EAX */
    c->eip = 0x3024a84u; recomp_jump(c, 0x3024a86u); return;
}

void fn_03024a86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024a86 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024a86u; recomp_jump(c, 0x3024a89u); return;
}

void fn_03024a89(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03024a89 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3024a89u; recomp_jump(c, 0x3024a8cu); return;
}

void fn_03024a8c(X86 *RECOMP_CTX c) {
    {   /* 03024a8c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024a8cu; recomp_jump(c, 0x3024a8eu); return;
}

void fn_03024a8e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03024a8e MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3024a8eu; recomp_jump(c, 0x3024a91u); return;
}

void fn_03024a91(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 03024a91 LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x3024a91u; recomp_jump(c, 0x3024a94u); return;
}

void fn_03024a94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03024a94 MOV ECX,EDI */
    c->eip = 0x3024a94u; recomp_jump(c, 0x3024a96u); return;
}

void fn_03024a96(X86 *RECOMP_CTX c) {
    {   /* 03024a96 CALL 0x3024d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024a9bu);
        recomp_call(c, 0x3024d40u);
    }
    c->eip = 0x3024a96u; recomp_jump(c, 0x3024a9bu); return;
}

void fn_03024a9b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03024a9b MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3024a9bu; recomp_jump(c, 0x3024a9eu); return;
}

void fn_03024a9e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 03024a9e MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x3024a9eu; recomp_jump(c, 0x3024aa2u); return;
}

void fn_03024aa2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024aa2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024aa2u; recomp_jump(c, 0x3024aa5u); return;
}

void fn_03024aa5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03024aa5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3024aa5u; recomp_jump(c, 0x3024aa8u); return;
}

void fn_03024aa8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024aa8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024aa8u; recomp_jump(c, 0x3024aabu); return;
}

void fn_03024aab(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03024aab MOV dword ptr [EAX],EAX */
    c->eip = 0x3024aabu; recomp_jump(c, 0x3024aadu); return;
}

void fn_03024aad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024aad MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024aadu; recomp_jump(c, 0x3024ab0u); return;
}

void fn_03024ab0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03024ab0 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3024ab0u; recomp_jump(c, 0x3024ab3u); return;
}

void fn_03024ab3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 03024ab3 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x3024ab3u; recomp_jump(c, 0x3024ab6u); return;
}

void fn_03024ab6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03024ab6 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3024ab6u; recomp_jump(c, 0x3024ab9u); return;
}

void fn_03024ab9(X86 *RECOMP_CTX c) {
    {   /* 03024ab9 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3024abfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3024ab9u; recomp_jump(c, 0x3024abfu); return;
}

void fn_03024abf(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 03024abf LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x3024abfu; recomp_jump(c, 0x3024ac2u); return;
}

void fn_03024ac2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03024ac2 MOV ECX,EDI */
    c->eip = 0x3024ac2u; recomp_jump(c, 0x3024ac4u); return;
}

void fn_03024ac4(X86 *RECOMP_CTX c) {
    {   /* 03024ac4 CALL 0x3024d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024ac9u);
        recomp_call(c, 0x3024d40u);
    }
    c->eip = 0x3024ac4u; recomp_jump(c, 0x3024ac9u); return;
}

void fn_03024ac9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03024ac9 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3024ac9u; recomp_jump(c, 0x3024accu); return;
}

void fn_03024acc(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 03024acc MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x3024accu; recomp_jump(c, 0x3024ad0u); return;
}

void fn_03024ad0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024ad0 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024ad0u; recomp_jump(c, 0x3024ad3u); return;
}

void fn_03024ad3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03024ad3 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3024ad3u; recomp_jump(c, 0x3024ad6u); return;
}

void fn_03024ad6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024ad6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024ad6u; recomp_jump(c, 0x3024ad9u); return;
}

void fn_03024ad9(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03024ad9 MOV dword ptr [EAX],EAX */
    c->eip = 0x3024ad9u; recomp_jump(c, 0x3024adbu); return;
}

void fn_03024adb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024adb MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024adbu; recomp_jump(c, 0x3024adeu); return;
}

void fn_03024ade(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03024ade MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3024adeu; recomp_jump(c, 0x3024ae1u); return;
}

void fn_03024ae1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03024ae1 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3024ae1u; recomp_jump(c, 0x3024ae4u); return;
}

void fn_03024ae4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x54u);  /* 03024ae4 LEA EDI,dword ptr [ESI + 0x54] */
    c->eip = 0x3024ae4u; recomp_jump(c, 0x3024ae7u); return;
}

void fn_03024ae7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03024ae7 MOV ECX,EDI */
    c->eip = 0x3024ae7u; recomp_jump(c, 0x3024ae9u); return;
}

void fn_03024ae9(X86 *RECOMP_CTX c) {
    {   /* 03024ae9 CALL 0x3024d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024aeeu);
        recomp_call(c, 0x3024d40u);
    }
    c->eip = 0x3024ae9u; recomp_jump(c, 0x3024aeeu); return;
}

void fn_03024aee(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03024aee MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3024aeeu; recomp_jump(c, 0x3024af1u); return;
}

void fn_03024af1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 03024af1 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x3024af1u; recomp_jump(c, 0x3024af5u); return;
}

void fn_03024af5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024af5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024af5u; recomp_jump(c, 0x3024af8u); return;
}

void fn_03024af8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03024af8 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3024af8u; recomp_jump(c, 0x3024afbu); return;
}

void fn_03024afb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024afb MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024afbu; recomp_jump(c, 0x3024afeu); return;
}

void fn_03024afe(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03024afe MOV dword ptr [EAX],EAX */
    c->eip = 0x3024afeu; recomp_jump(c, 0x3024b00u); return;
}

void fn_03024b00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024b00 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024b00u; recomp_jump(c, 0x3024b03u); return;
}

void fn_03024b03(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03024b03 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3024b03u; recomp_jump(c, 0x3024b06u); return;
}

void fn_03024b06(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03024b06 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3024b06u; recomp_jump(c, 0x3024b09u); return;
}

void fn_03024b09(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x60u);  /* 03024b09 LEA EDI,dword ptr [ESI + 0x60] */
    c->eip = 0x3024b09u; recomp_jump(c, 0x3024b0cu); return;
}

void fn_03024b0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03024b0c MOV ECX,EDI */
    c->eip = 0x3024b0cu; recomp_jump(c, 0x3024b0eu); return;
}

void fn_03024b0e(X86 *RECOMP_CTX c) {
    {   /* 03024b0e CALL 0x3024e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024b13u);
        recomp_call(c, 0x3024e70u);
    }
    c->eip = 0x3024b0eu; recomp_jump(c, 0x3024b13u); return;
}

void fn_03024b13(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03024b13 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3024b13u; recomp_jump(c, 0x3024b16u); return;
}

void fn_03024b16(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 03024b16 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x3024b16u; recomp_jump(c, 0x3024b1au); return;
}

void fn_03024b1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024b1a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024b1au; recomp_jump(c, 0x3024b1du); return;
}

void fn_03024b1d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03024b1d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3024b1du; recomp_jump(c, 0x3024b20u); return;
}

void fn_03024b20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024b20 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024b20u; recomp_jump(c, 0x3024b23u); return;
}

void fn_03024b23(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03024b23 MOV dword ptr [EAX],EAX */
    c->eip = 0x3024b23u; recomp_jump(c, 0x3024b25u); return;
}

void fn_03024b25(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024b25 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024b25u; recomp_jump(c, 0x3024b28u); return;
}

void fn_03024b28(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03024b28 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3024b28u; recomp_jump(c, 0x3024b2bu); return;
}

void fn_03024b2b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03024b2b MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3024b2bu; recomp_jump(c, 0x3024b2eu); return;
}

void fn_03024b2e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x6cu);  /* 03024b2e LEA EDI,dword ptr [ESI + 0x6c] */
    c->eip = 0x3024b2eu; recomp_jump(c, 0x3024b31u); return;
}

void fn_03024b31(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03024b31 MOV ECX,EDI */
    c->eip = 0x3024b31u; recomp_jump(c, 0x3024b33u); return;
}

void fn_03024b33(X86 *RECOMP_CTX c) {
    {   /* 03024b33 CALL 0x301ba10 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024b38u);
        recomp_call(c, 0x301ba10u);
    }
    c->eip = 0x3024b33u; recomp_jump(c, 0x3024b38u); return;
}

void fn_03024b38(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03024b38 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3024b38u; recomp_jump(c, 0x3024b3bu); return;
}

void fn_03024b3b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x45u), (uint8_t)(0x1u));  /* 03024b3b MOV byte ptr [EAX + 0x45],0x1 */
    c->eip = 0x3024b3bu; recomp_jump(c, 0x3024b3fu); return;
}

void fn_03024b3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024b3f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024b3fu; recomp_jump(c, 0x3024b42u); return;
}

void fn_03024b42(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03024b42 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3024b42u; recomp_jump(c, 0x3024b45u); return;
}

void fn_03024b45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024b45 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024b45u; recomp_jump(c, 0x3024b48u); return;
}

void fn_03024b48(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03024b48 MOV dword ptr [EAX],EAX */
    c->eip = 0x3024b48u; recomp_jump(c, 0x3024b4au); return;
}

void fn_03024b4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03024b4a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3024b4au; recomp_jump(c, 0x3024b4du); return;
}

void fn_03024b4d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03024b4d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3024b4du; recomp_jump(c, 0x3024b50u); return;
}

void fn_03024b50(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03024b50 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3024b50u; recomp_jump(c, 0x3024b53u); return;
}

void fn_03024b53(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 03024b53 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x3024b53u; recomp_jump(c, 0x3024b56u); return;
}

void fn_03024b56(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x78u), (uint8_t)((uint8_t)c->r[3]));  /* 03024b56 MOV byte ptr [ESI + 0x78],BL */
    c->eip = 0x3024b56u; recomp_jump(c, 0x3024b59u); return;
}

void fn_03024b59(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x79u), (uint8_t)((uint8_t)c->r[3]));  /* 03024b59 MOV byte ptr [ESI + 0x79],BL */
    c->eip = 0x3024b59u; recomp_jump(c, 0x3024b5cu); return;
}

void fn_03024b5c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7au), (uint8_t)((uint8_t)c->r[3]));  /* 03024b5c MOV byte ptr [ESI + 0x7a],BL */
    c->eip = 0x3024b5cu; recomp_jump(c, 0x3024b5fu); return;
}

void fn_03024b5f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7bu), (uint8_t)((uint8_t)c->r[3]));  /* 03024b5f MOV byte ptr [ESI + 0x7b],BL */
    c->eip = 0x3024b5fu; recomp_jump(c, 0x3024b62u); return;
}

void fn_03024b62(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7cu), (uint8_t)((uint8_t)c->r[3]));  /* 03024b62 MOV byte ptr [ESI + 0x7c],BL */
    c->eip = 0x3024b62u; recomp_jump(c, 0x3024b65u); return;
}

void fn_03024b65(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7du), (uint8_t)((uint8_t)c->r[3]));  /* 03024b65 MOV byte ptr [ESI + 0x7d],BL */
    c->eip = 0x3024b65u; recomp_jump(c, 0x3024b68u); return;
}

void fn_03024b68(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7eu), (uint8_t)(0x1u));  /* 03024b68 MOV byte ptr [ESI + 0x7e],0x1 */
    c->eip = 0x3024b68u; recomp_jump(c, 0x3024b6cu); return;
}

void fn_03024b6c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7fu), (uint8_t)((uint8_t)c->r[3]));  /* 03024b6c MOV byte ptr [ESI + 0x7f],BL */
    c->eip = 0x3024b6cu; recomp_jump(c, 0x3024b6fu); return;
}

void fn_03024b6f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x80u), (uint8_t)(0x1u));  /* 03024b6f MOV byte ptr [ESI + 0x80],0x1 */
    c->eip = 0x3024b6fu; recomp_jump(c, 0x3024b76u); return;
}

void fn_03024b76(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 03024b76 MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x3024b76u; recomp_jump(c, 0x3024b7cu); return;
}

void fn_03024b7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 03024b7c MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x3024b7cu; recomp_jump(c, 0x3024b82u); return;
}

void fn_03024b82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 03024b82 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x3024b82u; recomp_jump(c, 0x3024b88u); return;
}

void fn_03024b88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 03024b88 MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x3024b88u; recomp_jump(c, 0x3024b8eu); return;
}

void fn_03024b8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 03024b8e MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x3024b8eu; recomp_jump(c, 0x3024b94u); return;
}

void fn_03024b94(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 03024b94 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x3024b94u; recomp_jump(c, 0x3024b9au); return;
}

void fn_03024b9a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 03024b9a MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x3024b9au; recomp_jump(c, 0x3024ba0u); return;
}

void fn_03024ba0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa4u), (uint8_t)((uint8_t)c->r[3]));  /* 03024ba0 MOV byte ptr [ESI + 0xa4],BL */
    c->eip = 0x3024ba0u; recomp_jump(c, 0x3024ba6u); return;
}

void fn_03024ba6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 03024ba6 MOV EAX,dword ptr [EDI] */
    c->eip = 0x3024ba6u; recomp_jump(c, 0x3024ba8u); return;
}

void fn_03024ba8(X86 *RECOMP_CTX c) {
    {   /* 03024ba8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024ba8u; recomp_jump(c, 0x3024ba9u); return;
}

void fn_03024ba9(X86 *RECOMP_CTX c) {
    {   /* 03024ba9 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x3024bacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3024ba9u; recomp_jump(c, 0x3024bacu); return;
}

void fn_03024bac(X86 *RECOMP_CTX c) {
    {   /* 03024bac CMP byte ptr [ESI + 0x7a],BL */
        uint32_t ad_ = (c->r[6] + 0x7au);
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
    c->eip = 0x3024bacu; recomp_jump(c, 0x3024bafu); return;
}

void fn_03024baf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 03024baf MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x3024bafu; recomp_jump(c, 0x3024bb2u); return;
}

void fn_03024bb2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024bb2u; recomp_jump(c, 0x3024bbbu); return; }  /* 03024bb2 JE 0x3024bbb */
    c->eip = 0x3024bb2u; recomp_jump(c, 0x3024bb4u); return;
}

void fn_03024bb4(X86 *RECOMP_CTX c) {
    {   /* 03024bb4 OR dword ptr [ESI + 0x84],0x20 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) | 0x20u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024bb4u; recomp_jump(c, 0x3024bbbu); return;
}

void fn_03024bbb(X86 *RECOMP_CTX c) {
    {   /* 03024bbb CMP byte ptr [ESI + 0x7b],BL */
        uint32_t ad_ = (c->r[6] + 0x7bu);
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
    c->eip = 0x3024bbbu; recomp_jump(c, 0x3024bbeu); return;
}

void fn_03024bbe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3024bbeu; recomp_jump(c, 0x3024bc7u); return; }  /* 03024bbe JNE 0x3024bc7 */
    c->eip = 0x3024bbeu; recomp_jump(c, 0x3024bc0u); return;
}

void fn_03024bc0(X86 *RECOMP_CTX c) {
    {   /* 03024bc0 OR byte ptr [ESI + 0x85],0x1 */
        uint32_t ad_ = (c->r[6] + 0x85u);
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024bc0u; recomp_jump(c, 0x3024bc7u); return;
}

void fn_03024bc7(X86 *RECOMP_CTX c) {
    {   /* 03024bc7 CMP byte ptr [ESI + 0x7c],BL */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    c->eip = 0x3024bc7u; recomp_jump(c, 0x3024bcau); return;
}

void fn_03024bca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024bcau; recomp_jump(c, 0x3024bd3u); return; }  /* 03024bca JE 0x3024bd3 */
    c->eip = 0x3024bcau; recomp_jump(c, 0x3024bccu); return;
}

void fn_03024bcc(X86 *RECOMP_CTX c) {
    {   /* 03024bcc OR dword ptr [ESI + 0x84],0x4 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024bccu; recomp_jump(c, 0x3024bd3u); return;
}

void fn_03024bd3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 03024bd3 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x3024bd3u; recomp_jump(c, 0x3024bd9u); return;
}

void fn_03024bd9(X86 *RECOMP_CTX c) {
    {   /* 03024bd9 CALL 0x30011c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024bdeu);
        recomp_call(c, 0x30011c0u);
    }
    c->eip = 0x3024bd9u; recomp_jump(c, 0x3024bdeu); return;
}

void fn_03024bde(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03024bde MOV ECX,ESI */
    c->eip = 0x3024bdeu; recomp_jump(c, 0x3024be0u); return;
}

void fn_03024be0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x78u), (uint8_t)((uint8_t)c->r[0]));  /* 03024be0 MOV byte ptr [ESI + 0x78],AL */
    c->eip = 0x3024be0u; recomp_jump(c, 0x3024be3u); return;
}

void fn_03024be3(X86 *RECOMP_CTX c) {
    {   /* 03024be3 CALL 0x3023730 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024be8u);
        recomp_call(c, 0x3023730u);
    }
    c->eip = 0x3024be3u; recomp_jump(c, 0x3024be8u); return;
}

void fn_03024be8(X86 *RECOMP_CTX c) {
    {   /* 03024be8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3024be8u; recomp_jump(c, 0x3024be9u); return;
}

void fn_03024be9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03024be9 MOV EAX,ESI */
    c->eip = 0x3024be9u; recomp_jump(c, 0x3024bebu); return;
}

void fn_03024beb(X86 *RECOMP_CTX c) {
    {   /* 03024beb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3024bebu; recomp_jump(c, 0x3024becu); return;
}

void fn_03024bec(X86 *RECOMP_CTX c) {
    {   /* 03024bec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3024becu; recomp_jump(c, 0x3024bedu); return;
}

void fn_03024bed(X86 *RECOMP_CTX c) {
    {   /* 03024bed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3024bedu; recomp_jump(c, 0x3024beeu); return;
}

void fn_03024bee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03024bee RET 0x4 */
}

void fn_03024d40(X86 *RECOMP_CTX c) {
    {   /* 03024d40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d40u; recomp_jump(c, 0x3024d41u); return;
}

void fn_03024d41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03024d41 MOV EBP,ESP */
    c->eip = 0x3024d41u; recomp_jump(c, 0x3024d43u); return;
}

void fn_03024d43(X86 *RECOMP_CTX c) {
    {   /* 03024d43 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d43u; recomp_jump(c, 0x3024d45u); return;
}

void fn_03024d45(X86 *RECOMP_CTX c) {
    {   /* 03024d45 PUSH 0x31c8a40 */
        uint32_t v_ = 0x31c8a40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d45u; recomp_jump(c, 0x3024d4au); return;
}

void fn_03024d4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03024d4a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3024d4au; recomp_jump(c, 0x3024d50u); return;
}

void fn_03024d50(X86 *RECOMP_CTX c) {
    {   /* 03024d50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d50u; recomp_jump(c, 0x3024d51u); return;
}

void fn_03024d51(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03024d51 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3024d51u; recomp_jump(c, 0x3024d58u); return;
}

void fn_03024d58(X86 *RECOMP_CTX c) {
    {   /* 03024d58 SUB ESP,0x24 */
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
    c->eip = 0x3024d58u; recomp_jump(c, 0x3024d5bu); return;
}

void fn_03024d5b(X86 *RECOMP_CTX c) {
    {   /* 03024d5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d5bu; recomp_jump(c, 0x3024d5cu); return;
}

void fn_03024d5c(X86 *RECOMP_CTX c) {
    {   /* 03024d5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d5cu; recomp_jump(c, 0x3024d5du); return;
}

void fn_03024d5d(X86 *RECOMP_CTX c) {
    {   /* 03024d5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d5du; recomp_jump(c, 0x3024d5eu); return;
}

void fn_03024d5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03024d5e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3024d5eu; recomp_jump(c, 0x3024d61u); return;
}

void fn_03024d61(X86 *RECOMP_CTX c) {
    {   /* 03024d61 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024d61u; recomp_jump(c, 0x3024d63u); return;
}

void fn_03024d63(X86 *RECOMP_CTX c) {
    {   /* 03024d63 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024d68u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3024d63u; recomp_jump(c, 0x3024d68u); return;
}

void fn_03024d68(X86 *RECOMP_CTX c) {
    {   /* 03024d68 ADD ESP,0x4 */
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
    c->eip = 0x3024d68u; recomp_jump(c, 0x3024d6bu); return;
}

void fn_03024d6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03024d6b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3024d6bu; recomp_jump(c, 0x3024d6eu); return;
}

void fn_03024d6e(X86 *RECOMP_CTX c) {
    {   /* 03024d6e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024d6eu; recomp_jump(c, 0x3024d70u); return;
}

void fn_03024d70(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03024d70 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3024d70u; recomp_jump(c, 0x3024d73u); return;
}

void fn_03024d73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03024d73 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3024d73u; recomp_jump(c, 0x3024d76u); return;
}

void fn_03024d76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03024d76 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3024d76u; recomp_jump(c, 0x3024d79u); return;
}

void fn_03024d79(X86 *RECOMP_CTX c) {
    {   /* 03024d79 CMP EAX,EDX */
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
    c->eip = 0x3024d79u; recomp_jump(c, 0x3024d7bu); return;
}

void fn_03024d7b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024d7bu; recomp_jump(c, 0x3024d7fu); return; }  /* 03024d7b JE 0x3024d7f */
    c->eip = 0x3024d7bu; recomp_jump(c, 0x3024d7du); return;
}

void fn_03024d7d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03024d7d MOV dword ptr [EAX],EDX */
    c->eip = 0x3024d7du; recomp_jump(c, 0x3024d7fu); return;
}

void fn_03024d7f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 03024d7f MOV EBX,0x1 */
    c->eip = 0x3024d7fu; recomp_jump(c, 0x3024d84u); return;
}

void fn_03024d84(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03024d84 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3024d84u; recomp_jump(c, 0x3024d87u); return;
}

void fn_03024d87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03024d87 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3024d87u; recomp_jump(c, 0x3024d8au); return;
}

void fn_03024d8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03024d8a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3024d8au; recomp_jump(c, 0x3024d8du); return;
}

void fn_03024d8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03024d8d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3024d8du; recomp_jump(c, 0x3024d90u); return;
}

void fn_03024d90(X86 *RECOMP_CTX c) {
    {   /* 03024d90 CMP ECX,EDX */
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
    c->eip = 0x3024d90u; recomp_jump(c, 0x3024d92u); return;
}

void fn_03024d92(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024d92u; recomp_jump(c, 0x3024d96u); return; }  /* 03024d92 JE 0x3024d96 */
    c->eip = 0x3024d92u; recomp_jump(c, 0x3024d94u); return;
}

void fn_03024d94(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03024d94 MOV dword ptr [ECX],EDX */
    c->eip = 0x3024d94u; recomp_jump(c, 0x3024d96u); return;
}

void fn_03024d96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03024d96 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3024d96u; recomp_jump(c, 0x3024d9du); return;
}

void fn_03024d9d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 03024d9d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x3024d9du; recomp_jump(c, 0x3024da0u); return;
}

void fn_03024da0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03024da0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3024da0u; recomp_jump(c, 0x3024da3u); return;
}

void fn_03024da3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03024da3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3024da3u; recomp_jump(c, 0x3024da6u); return;
}

void fn_03024da6(X86 *RECOMP_CTX c) {
    {   /* 03024da6 CMP ECX,EDX */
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
    c->eip = 0x3024da6u; recomp_jump(c, 0x3024da8u); return;
}

void fn_03024da8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024da8u; recomp_jump(c, 0x3024dacu); return; }  /* 03024da8 JE 0x3024dac */
    c->eip = 0x3024da8u; recomp_jump(c, 0x3024daau); return;
}

void fn_03024daa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03024daa MOV dword ptr [ECX],EDX */
    c->eip = 0x3024daau; recomp_jump(c, 0x3024dacu); return;
}

void fn_03024dac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03024dac MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3024dacu; recomp_jump(c, 0x3024db3u); return;
}

void fn_03024db3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 03024db3 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x3024db3u; recomp_jump(c, 0x3024db6u); return;
}

void fn_03024db6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 03024db6 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x3024db6u; recomp_jump(c, 0x3024db9u); return;
}

void fn_03024db9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03024db9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3024db9u; recomp_jump(c, 0x3024dbcu); return;
}

void fn_03024dbc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03024dbc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3024dbcu; recomp_jump(c, 0x3024dc3u); return;
}

void fn_03024dc3(X86 *RECOMP_CTX c) {
    {   /* 03024dc3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3024dc3u; recomp_jump(c, 0x3024dc4u); return;
}

void fn_03024dc4(X86 *RECOMP_CTX c) {
    {   /* 03024dc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3024dc4u; recomp_jump(c, 0x3024dc5u); return;
}

void fn_03024dc5(X86 *RECOMP_CTX c) {
    {   /* 03024dc5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3024dc5u; recomp_jump(c, 0x3024dc6u); return;
}

void fn_03024dc6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03024dc6 MOV ESP,EBP */
    c->eip = 0x3024dc6u; recomp_jump(c, 0x3024dc8u); return;
}

void fn_03024dc8(X86 *RECOMP_CTX c) {
    {   /* 03024dc8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3024dc8u; recomp_jump(c, 0x3024dc9u); return;
}

void fn_03024dc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03024dc9 RET */
}

void fn_03024e70(X86 *RECOMP_CTX c) {
    {   /* 03024e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e70u; recomp_jump(c, 0x3024e71u); return;
}

void fn_03024e71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03024e71 MOV EBP,ESP */
    c->eip = 0x3024e71u; recomp_jump(c, 0x3024e73u); return;
}

void fn_03024e73(X86 *RECOMP_CTX c) {
    {   /* 03024e73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e73u; recomp_jump(c, 0x3024e75u); return;
}

void fn_03024e75(X86 *RECOMP_CTX c) {
    {   /* 03024e75 PUSH 0x31c8a60 */
        uint32_t v_ = 0x31c8a60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e75u; recomp_jump(c, 0x3024e7au); return;
}

void fn_03024e7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03024e7a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3024e7au; recomp_jump(c, 0x3024e80u); return;
}

void fn_03024e80(X86 *RECOMP_CTX c) {
    {   /* 03024e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e80u; recomp_jump(c, 0x3024e81u); return;
}

void fn_03024e81(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03024e81 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3024e81u; recomp_jump(c, 0x3024e88u); return;
}

void fn_03024e88(X86 *RECOMP_CTX c) {
    {   /* 03024e88 SUB ESP,0x24 */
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
    c->eip = 0x3024e88u; recomp_jump(c, 0x3024e8bu); return;
}

void fn_03024e8b(X86 *RECOMP_CTX c) {
    {   /* 03024e8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e8bu; recomp_jump(c, 0x3024e8cu); return;
}

void fn_03024e8c(X86 *RECOMP_CTX c) {
    {   /* 03024e8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e8cu; recomp_jump(c, 0x3024e8du); return;
}

void fn_03024e8d(X86 *RECOMP_CTX c) {
    {   /* 03024e8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e8du; recomp_jump(c, 0x3024e8eu); return;
}

void fn_03024e8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03024e8e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3024e8eu; recomp_jump(c, 0x3024e91u); return;
}

void fn_03024e91(X86 *RECOMP_CTX c) {
    {   /* 03024e91 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3024e91u; recomp_jump(c, 0x3024e93u); return;
}

void fn_03024e93(X86 *RECOMP_CTX c) {
    {   /* 03024e93 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3024e98u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3024e93u; recomp_jump(c, 0x3024e98u); return;
}

void fn_03024e98(X86 *RECOMP_CTX c) {
    {   /* 03024e98 ADD ESP,0x4 */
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
    c->eip = 0x3024e98u; recomp_jump(c, 0x3024e9bu); return;
}

void fn_03024e9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03024e9b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3024e9bu; recomp_jump(c, 0x3024e9eu); return;
}

void fn_03024e9e(X86 *RECOMP_CTX c) {
    {   /* 03024e9e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3024e9eu; recomp_jump(c, 0x3024ea0u); return;
}

void fn_03024ea0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03024ea0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3024ea0u; recomp_jump(c, 0x3024ea3u); return;
}

void fn_03024ea3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03024ea3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3024ea3u; recomp_jump(c, 0x3024ea6u); return;
}

void fn_03024ea6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03024ea6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3024ea6u; recomp_jump(c, 0x3024ea9u); return;
}

void fn_03024ea9(X86 *RECOMP_CTX c) {
    {   /* 03024ea9 CMP EAX,EDX */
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
    c->eip = 0x3024ea9u; recomp_jump(c, 0x3024eabu); return;
}

void fn_03024eab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024eabu; recomp_jump(c, 0x3024eafu); return; }  /* 03024eab JE 0x3024eaf */
    c->eip = 0x3024eabu; recomp_jump(c, 0x3024eadu); return;
}

void fn_03024ead(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03024ead MOV dword ptr [EAX],EDX */
    c->eip = 0x3024eadu; recomp_jump(c, 0x3024eafu); return;
}

void fn_03024eaf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 03024eaf MOV EBX,0x1 */
    c->eip = 0x3024eafu; recomp_jump(c, 0x3024eb4u); return;
}

void fn_03024eb4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03024eb4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3024eb4u; recomp_jump(c, 0x3024eb7u); return;
}

void fn_03024eb7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03024eb7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3024eb7u; recomp_jump(c, 0x3024ebau); return;
}

void fn_03024eba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03024eba LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3024ebau; recomp_jump(c, 0x3024ebdu); return;
}

void fn_03024ebd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03024ebd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3024ebdu; recomp_jump(c, 0x3024ec0u); return;
}

void fn_03024ec0(X86 *RECOMP_CTX c) {
    {   /* 03024ec0 CMP ECX,EDX */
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
    c->eip = 0x3024ec0u; recomp_jump(c, 0x3024ec2u); return;
}

void fn_03024ec2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024ec2u; recomp_jump(c, 0x3024ec6u); return; }  /* 03024ec2 JE 0x3024ec6 */
    c->eip = 0x3024ec2u; recomp_jump(c, 0x3024ec4u); return;
}

void fn_03024ec4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03024ec4 MOV dword ptr [ECX],EDX */
    c->eip = 0x3024ec4u; recomp_jump(c, 0x3024ec6u); return;
}

void fn_03024ec6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03024ec6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3024ec6u; recomp_jump(c, 0x3024ecdu); return;
}

void fn_03024ecd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 03024ecd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x3024ecdu; recomp_jump(c, 0x3024ed0u); return;
}

void fn_03024ed0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03024ed0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3024ed0u; recomp_jump(c, 0x3024ed3u); return;
}

void fn_03024ed3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03024ed3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3024ed3u; recomp_jump(c, 0x3024ed6u); return;
}

void fn_03024ed6(X86 *RECOMP_CTX c) {
    {   /* 03024ed6 CMP ECX,EDX */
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
    c->eip = 0x3024ed6u; recomp_jump(c, 0x3024ed8u); return;
}

void fn_03024ed8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3024ed8u; recomp_jump(c, 0x3024edcu); return; }  /* 03024ed8 JE 0x3024edc */
    c->eip = 0x3024ed8u; recomp_jump(c, 0x3024edau); return;
}

void fn_03024eda(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03024eda MOV dword ptr [ECX],EDX */
    c->eip = 0x3024edau; recomp_jump(c, 0x3024edcu); return;
}

void fn_03024edc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03024edc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3024edcu; recomp_jump(c, 0x3024ee3u); return;
}

void fn_03024ee3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 03024ee3 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x3024ee3u; recomp_jump(c, 0x3024ee6u); return;
}

void fn_03024ee6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 03024ee6 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x3024ee6u; recomp_jump(c, 0x3024ee9u); return;
}

void fn_03024ee9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03024ee9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3024ee9u; recomp_jump(c, 0x3024eecu); return;
}

void fn_03024eec(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03024eec MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3024eecu; recomp_jump(c, 0x3024ef3u); return;
}

void fn_03024ef3(X86 *RECOMP_CTX c) {
    {   /* 03024ef3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3024ef3u; recomp_jump(c, 0x3024ef4u); return;
}

void fn_03024ef4(X86 *RECOMP_CTX c) {
    {   /* 03024ef4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3024ef4u; recomp_jump(c, 0x3024ef5u); return;
}

void fn_03024ef5(X86 *RECOMP_CTX c) {
    {   /* 03024ef5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3024ef5u; recomp_jump(c, 0x3024ef6u); return;
}

void fn_03024ef6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03024ef6 MOV ESP,EBP */
    c->eip = 0x3024ef6u; recomp_jump(c, 0x3024ef8u); return;
}

void fn_03024ef8(X86 *RECOMP_CTX c) {
    {   /* 03024ef8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3024ef8u; recomp_jump(c, 0x3024ef9u); return;
}

void fn_03024ef9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03024ef9 RET */
}

void fn_03025d00(X86 *RECOMP_CTX c) {
    {   /* 03025d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3025d00u; recomp_jump(c, 0x3025d01u); return;
}

void fn_03025d01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03025d01 MOV EBP,ESP */
    c->eip = 0x3025d01u; recomp_jump(c, 0x3025d03u); return;
}

void fn_03025d03(X86 *RECOMP_CTX c) {
    {   /* 03025d03 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d03u; recomp_jump(c, 0x3025d06u); return;
}

void fn_03025d06(X86 *RECOMP_CTX c) {
    {   /* 03025d06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3025d06u; recomp_jump(c, 0x3025d07u); return;
}

void fn_03025d07(X86 *RECOMP_CTX c) {
    {   /* 03025d07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3025d07u; recomp_jump(c, 0x3025d08u); return;
}

void fn_03025d08(X86 *RECOMP_CTX c) {
    {   /* 03025d08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3025d08u; recomp_jump(c, 0x3025d09u); return;
}

void fn_03025d09(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03025d09 MOV ESI,ECX */
    c->eip = 0x3025d09u; recomp_jump(c, 0x3025d0bu); return;
}

void fn_03025d0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 03025d0b MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x3025d0bu; recomp_jump(c, 0x3025d0eu); return;
}

void fn_03025d0e(X86 *RECOMP_CTX c) {
    c->r[3] = 0x4u;  /* 03025d0e MOV EBX,0x4 */
    c->eip = 0x3025d0eu; recomp_jump(c, 0x3025d13u); return;
}

void fn_03025d13(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 03025d13 MOV EAX,0x1 */
    c->eip = 0x3025d13u; recomp_jump(c, 0x3025d18u); return;
}

void fn_03025d18(X86 *RECOMP_CTX c) {
    {   /* 03025d18 OR byte ptr [ESI + 0x90],BL */
        uint32_t ad_ = (c->r[6] + 0x90u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d18u; recomp_jump(c, 0x3025d1eu); return;
}

void fn_03025d1e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 03025d1e LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x3025d1eu; recomp_jump(c, 0x3025d21u); return;
}

void fn_03025d21(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[0]));  /* 03025d21 MOV dword ptr [ECX + 0x78],EAX */
    c->eip = 0x3025d21u; recomp_jump(c, 0x3025d24u); return;
}

void fn_03025d24(X86 *RECOMP_CTX c) {
    {   /* 03025d24 OR byte ptr [ECX + 0x90],BL */
        uint32_t ad_ = (c->r[1] + 0x90u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d24u; recomp_jump(c, 0x3025d2au); return;
}

void fn_03025d2a(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x88u), (uint32_t)(0x3u));  /* 03025d2a MOV dword ptr [ECX + 0x88],0x3 */
    c->eip = 0x3025d2au; recomp_jump(c, 0x3025d34u); return;
}

void fn_03025d34(X86 *RECOMP_CTX c) {
    {   /* 03025d34 OR byte ptr [ECX + 0xa0],BL */
        uint32_t ad_ = (c->r[1] + 0xa0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d34u; recomp_jump(c, 0x3025d3au); return;
}

void fn_03025d3a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x2u;  /* 03025d3a MOV EDX,0x2 */
    c->eip = 0x3025d3au; recomp_jump(c, 0x3025d3fu); return;
}

void fn_03025d3f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x98u), (uint32_t)(c->r[2]));  /* 03025d3f MOV dword ptr [ECX + 0x98],EDX */
    c->eip = 0x3025d3fu; recomp_jump(c, 0x3025d45u); return;
}

void fn_03025d45(X86 *RECOMP_CTX c) {
    {   /* 03025d45 OR byte ptr [ECX + 0xf0],BL */
        uint32_t ad_ = (c->r[1] + 0xf0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d45u; recomp_jump(c, 0x3025d4bu); return;
}

void fn_03025d4b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xe8u), (uint32_t)(c->r[0]));  /* 03025d4b MOV dword ptr [ECX + 0xe8],EAX */
    c->eip = 0x3025d4bu; recomp_jump(c, 0x3025d51u); return;
}

void fn_03025d51(X86 *RECOMP_CTX c) {
    {   /* 03025d51 OR byte ptr [ECX + 0x100],BL */
        uint32_t ad_ = (c->r[1] + 0x100u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d51u; recomp_jump(c, 0x3025d57u); return;
}

void fn_03025d57(X86 *RECOMP_CTX c) {
    {   /* 03025d57 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d57u; recomp_jump(c, 0x3025d59u); return;
}

void fn_03025d59(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xf8u), (uint32_t)(c->r[7]));  /* 03025d59 MOV dword ptr [ECX + 0xf8],EDI */
    c->eip = 0x3025d59u; recomp_jump(c, 0x3025d5fu); return;
}

void fn_03025d5f(X86 *RECOMP_CTX c) {
    {   /* 03025d5f OR byte ptr [ECX + 0x140],BL */
        uint32_t ad_ = (c->r[1] + 0x140u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d5fu; recomp_jump(c, 0x3025d65u); return;
}

void fn_03025d65(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x138u), (uint32_t)(c->r[2]));  /* 03025d65 MOV dword ptr [ECX + 0x138],EDX */
    c->eip = 0x3025d65u; recomp_jump(c, 0x3025d6bu); return;
}

void fn_03025d6b(X86 *RECOMP_CTX c) {
    {   /* 03025d6b OR byte ptr [ECX + 0x150],BL */
        uint32_t ad_ = (c->r[1] + 0x150u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d6bu; recomp_jump(c, 0x3025d71u); return;
}

void fn_03025d71(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x148u), (uint32_t)(c->r[0]));  /* 03025d71 MOV dword ptr [ECX + 0x148],EAX */
    c->eip = 0x3025d71u; recomp_jump(c, 0x3025d77u); return;
}

void fn_03025d77(X86 *RECOMP_CTX c) {
    {   /* 03025d77 OR byte ptr [ECX + 0x170],BL */
        uint32_t ad_ = (c->r[1] + 0x170u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d77u; recomp_jump(c, 0x3025d7du); return;
}

void fn_03025d7d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x168u), (uint32_t)(0x3u));  /* 03025d7d MOV dword ptr [ECX + 0x168],0x3 */
    c->eip = 0x3025d7du; recomp_jump(c, 0x3025d87u); return;
}

void fn_03025d87(X86 *RECOMP_CTX c) {
    {   /* 03025d87 OR byte ptr [ECX + 0x180],BL */
        uint32_t ad_ = (c->r[1] + 0x180u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d87u; recomp_jump(c, 0x3025d8du); return;
}

void fn_03025d8d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x178u), (uint32_t)(c->r[3]));  /* 03025d8d MOV dword ptr [ECX + 0x178],EBX */
    c->eip = 0x3025d8du; recomp_jump(c, 0x3025d93u); return;
}

void fn_03025d93(X86 *RECOMP_CTX c) {
    {   /* 03025d93 OR byte ptr [ECX + 0x190],BL */
        uint32_t ad_ = (c->r[1] + 0x190u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d93u; recomp_jump(c, 0x3025d99u); return;
}

void fn_03025d99(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x188u), (uint32_t)(c->r[7]));  /* 03025d99 MOV dword ptr [ECX + 0x188],EDI */
    c->eip = 0x3025d99u; recomp_jump(c, 0x3025d9fu); return;
}

void fn_03025d9f(X86 *RECOMP_CTX c) {
    {   /* 03025d9f OR byte ptr [ECX + 0x1a0],BL */
        uint32_t ad_ = (c->r[1] + 0x1a0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025d9fu; recomp_jump(c, 0x3025da5u); return;
}

void fn_03025da5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x198u), (uint32_t)(0x5u));  /* 03025da5 MOV dword ptr [ECX + 0x198],0x5 */
    c->eip = 0x3025da5u; recomp_jump(c, 0x3025dafu); return;
}

void fn_03025daf(X86 *RECOMP_CTX c) {
    {   /* 03025daf OR byte ptr [ECX + 0x1c0],BL */
        uint32_t ad_ = (c->r[1] + 0x1c0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025dafu; recomp_jump(c, 0x3025db5u); return;
}

void fn_03025db5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1b8u), (uint32_t)(c->r[7]));  /* 03025db5 MOV dword ptr [ECX + 0x1b8],EDI */
    c->eip = 0x3025db5u; recomp_jump(c, 0x3025dbbu); return;
}

void fn_03025dbb(X86 *RECOMP_CTX c) {
    {   /* 03025dbb OR byte ptr [ECX + 0x350],BL */
        uint32_t ad_ = (c->r[1] + 0x350u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025dbbu; recomp_jump(c, 0x3025dc1u); return;
}

void fn_03025dc1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x348u), (uint32_t)(c->r[7]));  /* 03025dc1 MOV dword ptr [ECX + 0x348],EDI */
    c->eip = 0x3025dc1u; recomp_jump(c, 0x3025dc7u); return;
}

void fn_03025dc7(X86 *RECOMP_CTX c) {
    {   /* 03025dc7 OR byte ptr [ECX + 0x360],BL */
        uint32_t ad_ = (c->r[1] + 0x360u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025dc7u; recomp_jump(c, 0x3025dcdu); return;
}

void fn_03025dcd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x358u), (uint32_t)(c->r[0]));  /* 03025dcd MOV dword ptr [ECX + 0x358],EAX */
    c->eip = 0x3025dcdu; recomp_jump(c, 0x3025dd3u); return;
}

void fn_03025dd3(X86 *RECOMP_CTX c) {
    {   /* 03025dd3 OR byte ptr [ECX + 0x370],BL */
        uint32_t ad_ = (c->r[1] + 0x370u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025dd3u; recomp_jump(c, 0x3025dd9u); return;
}

void fn_03025dd9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x368u), (uint32_t)(c->r[0]));  /* 03025dd9 MOV dword ptr [ECX + 0x368],EAX */
    c->eip = 0x3025dd9u; recomp_jump(c, 0x3025ddfu); return;
}

void fn_03025ddf(X86 *RECOMP_CTX c) {
    {   /* 03025ddf OR byte ptr [ECX + 0x380],BL */
        uint32_t ad_ = (c->r[1] + 0x380u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025ddfu; recomp_jump(c, 0x3025de5u); return;
}

void fn_03025de5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x378u), (uint32_t)(c->r[0]));  /* 03025de5 MOV dword ptr [ECX + 0x378],EAX */
    c->eip = 0x3025de5u; recomp_jump(c, 0x3025debu); return;
}

void fn_03025deb(X86 *RECOMP_CTX c) {
    {   /* 03025deb OR byte ptr [ECX + 0x390],BL */
        uint32_t ad_ = (c->r[1] + 0x390u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025debu; recomp_jump(c, 0x3025df1u); return;
}

void fn_03025df1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x388u), (uint32_t)(0x8u));  /* 03025df1 MOV dword ptr [ECX + 0x388],0x8 */
    c->eip = 0x3025df1u; recomp_jump(c, 0x3025dfbu); return;
}

void fn_03025dfb(X86 *RECOMP_CTX c) {
    {   /* 03025dfb OR byte ptr [ECX + 0x3a0],BL */
        uint32_t ad_ = (c->r[1] + 0x3a0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025dfbu; recomp_jump(c, 0x3025e01u); return;
}

void fn_03025e01(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x398u), (uint32_t)(c->r[7]));  /* 03025e01 MOV dword ptr [ECX + 0x398],EDI */
    c->eip = 0x3025e01u; recomp_jump(c, 0x3025e07u); return;
}

void fn_03025e07(X86 *RECOMP_CTX c) {
    {   /* 03025e07 OR byte ptr [ECX + 0x3b0],BL */
        uint32_t ad_ = (c->r[1] + 0x3b0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e07u; recomp_jump(c, 0x3025e0du); return;
}

void fn_03025e0d(X86 *RECOMP_CTX c) {
    {   /* 03025e0d OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e0du; recomp_jump(c, 0x3025e10u); return;
}

void fn_03025e10(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3a8u), (uint32_t)(c->r[2]));  /* 03025e10 MOV dword ptr [ECX + 0x3a8],EDX */
    c->eip = 0x3025e10u; recomp_jump(c, 0x3025e16u); return;
}

void fn_03025e16(X86 *RECOMP_CTX c) {
    {   /* 03025e16 OR byte ptr [ECX + 0x3c0],BL */
        uint32_t ad_ = (c->r[1] + 0x3c0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e16u; recomp_jump(c, 0x3025e1cu); return;
}

void fn_03025e1c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3b8u), (uint32_t)(c->r[2]));  /* 03025e1c MOV dword ptr [ECX + 0x3b8],EDX */
    c->eip = 0x3025e1cu; recomp_jump(c, 0x3025e22u); return;
}

void fn_03025e22(X86 *RECOMP_CTX c) {
    {   /* 03025e22 OR byte ptr [ECX + 0x3d0],BL */
        uint32_t ad_ = (c->r[1] + 0x3d0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e22u; recomp_jump(c, 0x3025e28u); return;
}

void fn_03025e28(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3c8u), (uint32_t)(c->r[2]));  /* 03025e28 MOV dword ptr [ECX + 0x3c8],EDX */
    c->eip = 0x3025e28u; recomp_jump(c, 0x3025e2eu); return;
}

void fn_03025e2e(X86 *RECOMP_CTX c) {
    {   /* 03025e2e OR byte ptr [ECX + 0x810],BL */
        uint32_t ad_ = (c->r[1] + 0x810u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e2eu; recomp_jump(c, 0x3025e34u); return;
}

void fn_03025e34(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x808u), (uint32_t)(c->r[7]));  /* 03025e34 MOV dword ptr [ECX + 0x808],EDI */
    c->eip = 0x3025e34u; recomp_jump(c, 0x3025e3au); return;
}

void fn_03025e3a(X86 *RECOMP_CTX c) {
    {   /* 03025e3a OR byte ptr [ECX + 0x820],BL */
        uint32_t ad_ = (c->r[1] + 0x820u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e3au; recomp_jump(c, 0x3025e40u); return;
}

void fn_03025e40(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x818u), (uint32_t)(c->r[7]));  /* 03025e40 MOV dword ptr [ECX + 0x818],EDI */
    c->eip = 0x3025e40u; recomp_jump(c, 0x3025e46u); return;
}

void fn_03025e46(X86 *RECOMP_CTX c) {
    {   /* 03025e46 OR byte ptr [ECX + 0x830],BL */
        uint32_t ad_ = (c->r[1] + 0x830u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e46u; recomp_jump(c, 0x3025e4cu); return;
}

void fn_03025e4c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x828u), (uint32_t)(c->r[7]));  /* 03025e4c MOV dword ptr [ECX + 0x828],EDI */
    c->eip = 0x3025e4cu; recomp_jump(c, 0x3025e52u); return;
}

void fn_03025e52(X86 *RECOMP_CTX c) {
    {   /* 03025e52 OR byte ptr [ECX + 0x840],BL */
        uint32_t ad_ = (c->r[1] + 0x840u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e52u; recomp_jump(c, 0x3025e58u); return;
}

void fn_03025e58(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x838u), (uint32_t)(c->r[7]));  /* 03025e58 MOV dword ptr [ECX + 0x838],EDI */
    c->eip = 0x3025e58u; recomp_jump(c, 0x3025e5eu); return;
}

void fn_03025e5e(X86 *RECOMP_CTX c) {
    {   /* 03025e5e OR byte ptr [ECX + 0x850],BL */
        uint32_t ad_ = (c->r[1] + 0x850u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e5eu; recomp_jump(c, 0x3025e64u); return;
}

void fn_03025e64(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x848u), (uint32_t)(c->r[7]));  /* 03025e64 MOV dword ptr [ECX + 0x848],EDI */
    c->eip = 0x3025e64u; recomp_jump(c, 0x3025e6au); return;
}

void fn_03025e6a(X86 *RECOMP_CTX c) {
    {   /* 03025e6a OR byte ptr [ECX + 0x860],BL */
        uint32_t ad_ = (c->r[1] + 0x860u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e6au; recomp_jump(c, 0x3025e70u); return;
}

void fn_03025e70(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x858u), (uint32_t)(c->r[7]));  /* 03025e70 MOV dword ptr [ECX + 0x858],EDI */
    c->eip = 0x3025e70u; recomp_jump(c, 0x3025e76u); return;
}

void fn_03025e76(X86 *RECOMP_CTX c) {
    {   /* 03025e76 OR byte ptr [ECX + 0x870],BL */
        uint32_t ad_ = (c->r[1] + 0x870u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e76u; recomp_jump(c, 0x3025e7cu); return;
}

void fn_03025e7c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x868u), (uint32_t)(c->r[7]));  /* 03025e7c MOV dword ptr [ECX + 0x868],EDI */
    c->eip = 0x3025e7cu; recomp_jump(c, 0x3025e82u); return;
}

void fn_03025e82(X86 *RECOMP_CTX c) {
    {   /* 03025e82 OR byte ptr [ECX + 0x880],BL */
        uint32_t ad_ = (c->r[1] + 0x880u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e82u; recomp_jump(c, 0x3025e88u); return;
}

void fn_03025e88(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x878u), (uint32_t)(c->r[7]));  /* 03025e88 MOV dword ptr [ECX + 0x878],EDI */
    c->eip = 0x3025e88u; recomp_jump(c, 0x3025e8eu); return;
}

void fn_03025e8e(X86 *RECOMP_CTX c) {
    {   /* 03025e8e OR byte ptr [ECX + 0x990],BL */
        uint32_t ad_ = (c->r[1] + 0x990u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e8eu; recomp_jump(c, 0x3025e94u); return;
}

void fn_03025e94(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x988u), (uint32_t)(c->r[7]));  /* 03025e94 MOV dword ptr [ECX + 0x988],EDI */
    c->eip = 0x3025e94u; recomp_jump(c, 0x3025e9au); return;
}

void fn_03025e9a(X86 *RECOMP_CTX c) {
    {   /* 03025e9a OR byte ptr [ECX + 0xa90],BL */
        uint32_t ad_ = (c->r[1] + 0xa90u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025e9au; recomp_jump(c, 0x3025ea0u); return;
}

void fn_03025ea0(X86 *RECOMP_CTX c) {
    c->r[2] = 0xfu;  /* 03025ea0 MOV EDX,0xf */
    c->eip = 0x3025ea0u; recomp_jump(c, 0x3025ea5u); return;
}

void fn_03025ea5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xa88u), (uint32_t)(c->r[2]));  /* 03025ea5 MOV dword ptr [ECX + 0xa88],EDX */
    c->eip = 0x3025ea5u; recomp_jump(c, 0x3025eabu); return;
}

void fn_03025eab(X86 *RECOMP_CTX c) {
    {   /* 03025eab OR byte ptr [ECX + 0xac0],BL */
        uint32_t ad_ = (c->r[1] + 0xac0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025eabu; recomp_jump(c, 0x3025eb1u); return;
}

void fn_03025eb1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xab8u), (uint32_t)(c->r[0]));  /* 03025eb1 MOV dword ptr [ECX + 0xab8],EAX */
    c->eip = 0x3025eb1u; recomp_jump(c, 0x3025eb7u); return;
}

void fn_03025eb7(X86 *RECOMP_CTX c) {
    {   /* 03025eb7 OR byte ptr [ECX + 0xaf0],BL */
        uint32_t ad_ = (c->r[1] + 0xaf0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025eb7u; recomp_jump(c, 0x3025ebdu); return;
}

void fn_03025ebd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xae8u), (uint32_t)(c->r[7]));  /* 03025ebd MOV dword ptr [ECX + 0xae8],EDI */
    c->eip = 0x3025ebdu; recomp_jump(c, 0x3025ec3u); return;
}

void fn_03025ec3(X86 *RECOMP_CTX c) {
    {   /* 03025ec3 OR byte ptr [ECX + 0xb00],BL */
        uint32_t ad_ = (c->r[1] + 0xb00u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025ec3u; recomp_jump(c, 0x3025ec9u); return;
}

void fn_03025ec9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xaf8u), (uint32_t)(c->r[7]));  /* 03025ec9 MOV dword ptr [ECX + 0xaf8],EDI */
    c->eip = 0x3025ec9u; recomp_jump(c, 0x3025ecfu); return;
}

void fn_03025ecf(X86 *RECOMP_CTX c) {
    {   /* 03025ecf OR byte ptr [ECX + 0xba0],BL */
        uint32_t ad_ = (c->r[1] + 0xba0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025ecfu; recomp_jump(c, 0x3025ed5u); return;
}

void fn_03025ed5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xb98u), (uint32_t)(c->r[7]));  /* 03025ed5 MOV dword ptr [ECX + 0xb98],EDI */
    c->eip = 0x3025ed5u; recomp_jump(c, 0x3025edbu); return;
}

void fn_03025edb(X86 *RECOMP_CTX c) {
    {   /* 03025edb OR byte ptr [ECX + 0xbb0],BL */
        uint32_t ad_ = (c->r[1] + 0xbb0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025edbu; recomp_jump(c, 0x3025ee1u); return;
}

void fn_03025ee1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xba8u), (uint32_t)(c->r[0]));  /* 03025ee1 MOV dword ptr [ECX + 0xba8],EAX */
    c->eip = 0x3025ee1u; recomp_jump(c, 0x3025ee7u); return;
}

void fn_03025ee7(X86 *RECOMP_CTX c) {
    {   /* 03025ee7 OR byte ptr [ECX + 0xbc0],BL */
        uint32_t ad_ = (c->r[1] + 0xbc0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025ee7u; recomp_jump(c, 0x3025eedu); return;
}

void fn_03025eed(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xbb8u), (uint32_t)(c->r[0]));  /* 03025eed MOV dword ptr [ECX + 0xbb8],EAX */
    c->eip = 0x3025eedu; recomp_jump(c, 0x3025ef3u); return;
}

void fn_03025ef3(X86 *RECOMP_CTX c) {
    {   /* 03025ef3 OR byte ptr [ECX + 0xbd0],BL */
        uint32_t ad_ = (c->r[1] + 0xbd0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025ef3u; recomp_jump(c, 0x3025ef9u); return;
}

void fn_03025ef9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xbc8u), (uint32_t)(c->r[0]));  /* 03025ef9 MOV dword ptr [ECX + 0xbc8],EAX */
    c->eip = 0x3025ef9u; recomp_jump(c, 0x3025effu); return;
}

void fn_03025eff(X86 *RECOMP_CTX c) {
    {   /* 03025eff OR byte ptr [ECX + 0xbe0],BL */
        uint32_t ad_ = (c->r[1] + 0xbe0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025effu; recomp_jump(c, 0x3025f05u); return;
}

void fn_03025f05(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xbd8u), (uint32_t)(0x8u));  /* 03025f05 MOV dword ptr [ECX + 0xbd8],0x8 */
    c->eip = 0x3025f05u; recomp_jump(c, 0x3025f0fu); return;
}

void fn_03025f0f(X86 *RECOMP_CTX c) {
    {   /* 03025f0f OR byte ptr [ECX + 0xbf0],BL */
        uint32_t ad_ = (c->r[1] + 0xbf0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f0fu; recomp_jump(c, 0x3025f15u); return;
}

void fn_03025f15(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xbe8u), (uint32_t)(c->r[2]));  /* 03025f15 MOV dword ptr [ECX + 0xbe8],EDX */
    c->eip = 0x3025f15u; recomp_jump(c, 0x3025f1bu); return;
}

void fn_03025f1b(X86 *RECOMP_CTX c) {
    {   /* 03025f1b OR byte ptr [ECX + 0xc00],BL */
        uint32_t ad_ = (c->r[1] + 0xc00u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f1bu; recomp_jump(c, 0x3025f21u); return;
}

void fn_03025f21(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xbf8u), (uint32_t)(c->r[2]));  /* 03025f21 MOV dword ptr [ECX + 0xbf8],EDX */
    c->eip = 0x3025f21u; recomp_jump(c, 0x3025f27u); return;
}

void fn_03025f27(X86 *RECOMP_CTX c) {
    {   /* 03025f27 OR byte ptr [ECX + 0xc10],BL */
        uint32_t ad_ = (c->r[1] + 0xc10u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f27u; recomp_jump(c, 0x3025f2du); return;
}

void fn_03025f2d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xc08u), (uint32_t)(c->r[2]));  /* 03025f2d MOV dword ptr [ECX + 0xc08],EDX */
    c->eip = 0x3025f2du; recomp_jump(c, 0x3025f33u); return;
}

void fn_03025f33(X86 *RECOMP_CTX c) {
    {   /* 03025f33 OR byte ptr [ECX + 0xc20],BL */
        uint32_t ad_ = (c->r[1] + 0xc20u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f33u; recomp_jump(c, 0x3025f39u); return;
}

void fn_03025f39(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xc18u), (uint32_t)(0xffffffffu));  /* 03025f39 MOV dword ptr [ECX + 0xc18],0xffffffff */
    c->eip = 0x3025f39u; recomp_jump(c, 0x3025f43u); return;
}

void fn_03025f43(X86 *RECOMP_CTX c) {
    {   /* 03025f43 OR byte ptr [ECX + 0xc40],BL */
        uint32_t ad_ = (c->r[1] + 0xc40u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f43u; recomp_jump(c, 0x3025f49u); return;
}

void fn_03025f49(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xc38u), (uint32_t)(c->r[7]));  /* 03025f49 MOV dword ptr [ECX + 0xc38],EDI */
    c->eip = 0x3025f49u; recomp_jump(c, 0x3025f4fu); return;
}

void fn_03025f4f(X86 *RECOMP_CTX c) {
    {   /* 03025f4f OR byte ptr [ECX + 0x9b0],BL */
        uint32_t ad_ = (c->r[1] + 0x9b0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f4fu; recomp_jump(c, 0x3025f55u); return;
}

void fn_03025f55(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x9a8u), (uint32_t)(c->r[7]));  /* 03025f55 MOV dword ptr [ECX + 0x9a8],EDI */
    c->eip = 0x3025f55u; recomp_jump(c, 0x3025f5bu); return;
}

void fn_03025f5b(X86 *RECOMP_CTX c) {
    {   /* 03025f5b OR byte ptr [ECX + 0x9c0],BL */
        uint32_t ad_ = (c->r[1] + 0x9c0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f5bu; recomp_jump(c, 0x3025f61u); return;
}

void fn_03025f61(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x9b8u), (uint32_t)(c->r[7]));  /* 03025f61 MOV dword ptr [ECX + 0x9b8],EDI */
    c->eip = 0x3025f61u; recomp_jump(c, 0x3025f67u); return;
}

void fn_03025f67(X86 *RECOMP_CTX c) {
    {   /* 03025f67 OR byte ptr [ECX + 0xa70],BL */
        uint32_t ad_ = (c->r[1] + 0xa70u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f67u; recomp_jump(c, 0x3025f6du); return;
}

void fn_03025f6d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xa68u), (uint32_t)(c->r[7]));  /* 03025f6d MOV dword ptr [ECX + 0xa68],EDI */
    c->eip = 0x3025f6du; recomp_jump(c, 0x3025f73u); return;
}

void fn_03025f73(X86 *RECOMP_CTX c) {
    {   /* 03025f73 OR byte ptr [ECX + 0x9d0],BL */
        uint32_t ad_ = (c->r[1] + 0x9d0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f73u; recomp_jump(c, 0x3025f79u); return;
}

void fn_03025f79(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x9c8u), (uint32_t)(c->r[7]));  /* 03025f79 MOV dword ptr [ECX + 0x9c8],EDI */
    c->eip = 0x3025f79u; recomp_jump(c, 0x3025f7fu); return;
}

void fn_03025f7f(X86 *RECOMP_CTX c) {
    {   /* 03025f7f OR byte ptr [ECX + 0x9e0],BL */
        uint32_t ad_ = (c->r[1] + 0x9e0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f7fu; recomp_jump(c, 0x3025f85u); return;
}

void fn_03025f85(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x9d8u), (uint32_t)(c->r[7]));  /* 03025f85 MOV dword ptr [ECX + 0x9d8],EDI */
    c->eip = 0x3025f85u; recomp_jump(c, 0x3025f8bu); return;
}

void fn_03025f8b(X86 *RECOMP_CTX c) {
    {   /* 03025f8b OR byte ptr [ECX + 0x9f0],BL */
        uint32_t ad_ = (c->r[1] + 0x9f0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f8bu; recomp_jump(c, 0x3025f91u); return;
}

void fn_03025f91(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x9e8u), (uint32_t)(c->r[7]));  /* 03025f91 MOV dword ptr [ECX + 0x9e8],EDI */
    c->eip = 0x3025f91u; recomp_jump(c, 0x3025f97u); return;
}

void fn_03025f97(X86 *RECOMP_CTX c) {
    {   /* 03025f97 OR byte ptr [ECX + 0xa00],BL */
        uint32_t ad_ = (c->r[1] + 0xa00u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025f97u; recomp_jump(c, 0x3025f9du); return;
}

void fn_03025f9d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x9f8u), (uint32_t)(c->r[7]));  /* 03025f9d MOV dword ptr [ECX + 0x9f8],EDI */
    c->eip = 0x3025f9du; recomp_jump(c, 0x3025fa3u); return;
}

void fn_03025fa3(X86 *RECOMP_CTX c) {
    {   /* 03025fa3 OR byte ptr [ECX + 0xa10],BL */
        uint32_t ad_ = (c->r[1] + 0xa10u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025fa3u; recomp_jump(c, 0x3025fa9u); return;
}

void fn_03025fa9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xa08u), (uint32_t)(c->r[7]));  /* 03025fa9 MOV dword ptr [ECX + 0xa08],EDI */
    c->eip = 0x3025fa9u; recomp_jump(c, 0x3025fafu); return;
}

void fn_03025faf(X86 *RECOMP_CTX c) {
    {   /* 03025faf OR byte ptr [ECX + 0xa20],BL */
        uint32_t ad_ = (c->r[1] + 0xa20u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025fafu; recomp_jump(c, 0x3025fb5u); return;
}

void fn_03025fb5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xa18u), (uint32_t)(c->r[7]));  /* 03025fb5 MOV dword ptr [ECX + 0xa18],EDI */
    c->eip = 0x3025fb5u; recomp_jump(c, 0x3025fbbu); return;
}

void fn_03025fbb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x323d08cu);  /* 03025fbb MOV EAX,dword ptr [0x323d08c] */
    c->eip = 0x3025fbbu; recomp_jump(c, 0x3025fc0u); return;
}

void fn_03025fc0(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 03025fc0 SHL EAX,0x4 */
    c->eip = 0x3025fc0u; recomp_jump(c, 0x3025fc3u); return;
}

void fn_03025fc3(X86 *RECOMP_CTX c) {
    {   /* 03025fc3 OR byte ptr [EAX + ECX*0x1 + 0x10],BL */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x10u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025fc3u; recomp_jump(c, 0x3025fc7u); return;
}

void fn_03025fc7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x323d094u);  /* 03025fc7 MOV EDX,dword ptr [0x323d094] */
    c->eip = 0x3025fc7u; recomp_jump(c, 0x3025fcdu); return;
}

void fn_03025fcd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 03025fcd MOV dword ptr [EAX + ECX*0x1 + 0x8],EDX */
    c->eip = 0x3025fcdu; recomp_jump(c, 0x3025fd1u); return;
}

void fn_03025fd1(X86 *RECOMP_CTX c) {
    {   /* 03025fd1 OR byte ptr [ECX + 0x1d0],BL */
        uint32_t ad_ = (c->r[1] + 0x1d0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025fd1u; recomp_jump(c, 0x3025fd7u); return;
}

void fn_03025fd7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[1] + 0x4u);  /* 03025fd7 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x4] */
    c->eip = 0x3025fd7u; recomp_jump(c, 0x3025fdbu); return;
}

void fn_03025fdb(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1c8u), (uint32_t)(c->r[7]));  /* 03025fdb MOV dword ptr [ECX + 0x1c8],EDI */
    c->eip = 0x3025fdbu; recomp_jump(c, 0x3025fe1u); return;
}

void fn_03025fe1(X86 *RECOMP_CTX c) {
    {   /* 03025fe1 OR byte ptr [ECX + 0x230],BL */
        uint32_t ad_ = (c->r[1] + 0x230u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025fe1u; recomp_jump(c, 0x3025fe7u); return;
}

void fn_03025fe7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x228u), (uint32_t)(0xff00ff00u));  /* 03025fe7 MOV dword ptr [ECX + 0x228],0xff00ff00 */
    c->eip = 0x3025fe7u; recomp_jump(c, 0x3025ff1u); return;
}

void fn_03025ff1(X86 *RECOMP_CTX c) {
    {   /* 03025ff1 OR byte ptr [ECX + 0x250],BL */
        uint32_t ad_ = (c->r[1] + 0x250u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3025ff1u; recomp_jump(c, 0x3025ff7u); return;
}

void fn_03025ff7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3f800000u));  /* 03025ff7 MOV dword ptr [EBP + -0xc],0x3f800000 */
    c->eip = 0x3025ff7u; recomp_jump(c, 0x3025ffeu); return;
}

void fn_03025ffe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 03025ffe MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x3025ffeu; recomp_jump(c, 0x3026001u); return;
}

void fn_03026001(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 03026001 MOV EAX,EDI */
    c->eip = 0x3026001u; recomp_jump(c, 0x3026003u); return;
}

void fn_03026003(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x248u), (uint32_t)(c->r[0]));  /* 03026003 MOV dword ptr [ECX + 0x248],EAX */
    c->eip = 0x3026003u; recomp_jump(c, 0x3026009u); return;
}

void fn_03026009(X86 *RECOMP_CTX c) {
    {   /* 03026009 OR byte ptr [ECX + 0x260],BL */
        uint32_t ad_ = (c->r[1] + 0x260u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026009u; recomp_jump(c, 0x302600fu); return;
}

void fn_0302600f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0302600f MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x302600fu; recomp_jump(c, 0x3026012u); return;
}

void fn_03026012(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x258u), (uint32_t)(c->r[2]));  /* 03026012 MOV dword ptr [ECX + 0x258],EDX */
    c->eip = 0x3026012u; recomp_jump(c, 0x3026018u); return;
}

void fn_03026018(X86 *RECOMP_CTX c) {
    {   /* 03026018 CALL 0x3026e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x302601du);
        recomp_call(c, 0x3026e60u);
    }
    c->eip = 0x3026018u; recomp_jump(c, 0x302601du); return;
}

void fn_0302601d(X86 *RECOMP_CTX c) {
    {   /* 0302601d OR byte ptr [ESI + 0x1214],BL */
        uint32_t ad_ = (c->r[6] + 0x1214u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302601du; recomp_jump(c, 0x3026023u); return;
}

void fn_03026023(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1204u);  /* 03026023 LEA ECX,dword ptr [ESI + 0x1204] */
    c->eip = 0x3026023u; recomp_jump(c, 0x3026029u); return;
}

void fn_03026029(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[7]));  /* 03026029 MOV dword ptr [ECX + 0x8],EDI */
    c->eip = 0x3026029u; recomp_jump(c, 0x302602cu); return;
}

void fn_0302602c(X86 *RECOMP_CTX c) {
    {   /* 0302602c OR byte ptr [ECX + 0x20],BL */
        uint32_t ad_ = (c->r[1] + 0x20u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302602cu; recomp_jump(c, 0x302602fu); return;
}

void fn_0302602f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[7]));  /* 0302602f MOV dword ptr [ECX + 0x18],EDI */
    c->eip = 0x302602fu; recomp_jump(c, 0x3026032u); return;
}

void fn_03026032(X86 *RECOMP_CTX c) {
    {   /* 03026032 OR byte ptr [ECX + 0x30],BL */
        uint32_t ad_ = (c->r[1] + 0x30u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026032u; recomp_jump(c, 0x3026035u); return;
}

void fn_03026035(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[7]));  /* 03026035 MOV dword ptr [ECX + 0x28],EDI */
    c->eip = 0x3026035u; recomp_jump(c, 0x3026038u); return;
}

void fn_03026038(X86 *RECOMP_CTX c) {
    {   /* 03026038 OR byte ptr [ECX + 0x40],BL */
        uint32_t ad_ = (c->r[1] + 0x40u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026038u; recomp_jump(c, 0x302603bu); return;
}

void fn_0302603b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[7]));  /* 0302603b MOV dword ptr [ECX + 0x38],EDI */
    c->eip = 0x302603bu; recomp_jump(c, 0x302603eu); return;
}

void fn_0302603e(X86 *RECOMP_CTX c) {
    {   /* 0302603e OR byte ptr [ECX + 0x50],BL */
        uint32_t ad_ = (c->r[1] + 0x50u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302603eu; recomp_jump(c, 0x3026041u); return;
}

void fn_03026041(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x48u), (uint32_t)(c->r[7]));  /* 03026041 MOV dword ptr [ECX + 0x48],EDI */
    c->eip = 0x3026041u; recomp_jump(c, 0x3026044u); return;
}

void fn_03026044(X86 *RECOMP_CTX c) {
    {   /* 03026044 OR byte ptr [ECX + 0x60],BL */
        uint32_t ad_ = (c->r[1] + 0x60u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026044u; recomp_jump(c, 0x3026047u); return;
}

void fn_03026047(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x58u), (uint32_t)(c->r[7]));  /* 03026047 MOV dword ptr [ECX + 0x58],EDI */
    c->eip = 0x3026047u; recomp_jump(c, 0x302604au); return;
}

void fn_0302604a(X86 *RECOMP_CTX c) {
    {   /* 0302604a OR byte ptr [ECX + 0x70],BL */
        uint32_t ad_ = (c->r[1] + 0x70u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302604au; recomp_jump(c, 0x302604du); return;
}

void fn_0302604d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x68u), (uint32_t)(c->r[7]));  /* 0302604d MOV dword ptr [ECX + 0x68],EDI */
    c->eip = 0x302604du; recomp_jump(c, 0x3026050u); return;
}

void fn_03026050(X86 *RECOMP_CTX c) {
    {   /* 03026050 OR byte ptr [ECX + 0x80],BL */
        uint32_t ad_ = (c->r[1] + 0x80u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026050u; recomp_jump(c, 0x3026056u); return;
}

void fn_03026056(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[7]));  /* 03026056 MOV dword ptr [ECX + 0x78],EDI */
    c->eip = 0x3026056u; recomp_jump(c, 0x3026059u); return;
}

void fn_03026059(X86 *RECOMP_CTX c) {
    {   /* 03026059 CALL 0x3026f60 */
        c->r[4] -= 4; wr32(c->r[4], 0x302605eu);
        recomp_call(c, 0x3026f60u);
    }
    c->eip = 0x3026059u; recomp_jump(c, 0x302605eu); return;
}

void fn_0302605e(X86 *RECOMP_CTX c) {
    {   /* 0302605e ADD ESI,0x134c */
        uint32_t a_ = c->r[6], b_ = 0x134cu;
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
    c->eip = 0x302605eu; recomp_jump(c, 0x3026064u); return;
}

void fn_03026064(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 03026064 MOV dword ptr [EBP + -0x4],0x8 */
    c->eip = 0x3026064u; recomp_jump(c, 0x302606bu); return;
}

void fn_0302606b(X86 *RECOMP_CTX c) {
    c->eip = 0x302606bu; recomp_jump(c, 0x3026070u); return;  /* 0302606b JMP 0x3026070 */
}

void fn_03026070(X86 *RECOMP_CTX c) {
    {   /* 03026070 OR byte ptr [ESI],BL */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026070u; recomp_jump(c, 0x3026072u); return;
}

void fn_03026072(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 03026072 MOV EAX,0x1 */
    c->eip = 0x3026072u; recomp_jump(c, 0x3026077u); return;
}

void fn_03026077(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 03026077 MOV dword ptr [ESI + -0x8],EAX */
    c->eip = 0x3026077u; recomp_jump(c, 0x302607au); return;
}

void fn_0302607a(X86 *RECOMP_CTX c) {
    {   /* 0302607a OR byte ptr [ESI + 0x10],BL */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302607au; recomp_jump(c, 0x302607du); return;
}

void fn_0302607d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0302607d MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x302607du; recomp_jump(c, 0x3026080u); return;
}

void fn_03026080(X86 *RECOMP_CTX c) {
    {   /* 03026080 OR byte ptr [ESI + 0x20],BL */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026080u; recomp_jump(c, 0x3026083u); return;
}

void fn_03026083(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03026083 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3026083u; recomp_jump(c, 0x3026086u); return;
}

void fn_03026086(X86 *RECOMP_CTX c) {
    {   /* 03026086 OR byte ptr [ESI + 0x40],BL */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026086u; recomp_jump(c, 0x3026089u); return;
}

void fn_03026089(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03026089 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3026089u; recomp_jump(c, 0x302608cu); return;
}

void fn_0302608c(X86 *RECOMP_CTX c) {
    {   /* 0302608c OR byte ptr [ESI + 0x50],BL */
        uint32_t ad_ = (c->r[6] + 0x50u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302608cu; recomp_jump(c, 0x302608fu); return;
}

void fn_0302608f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 0302608f MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x302608fu; recomp_jump(c, 0x3026092u); return;
}

void fn_03026092(X86 *RECOMP_CTX c) {
    {   /* 03026092 OR byte ptr [ESI + 0x60],BL */
        uint32_t ad_ = (c->r[6] + 0x60u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026092u; recomp_jump(c, 0x3026095u); return;
}

void fn_03026095(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[7]));  /* 03026095 MOV dword ptr [ESI + 0x58],EDI */
    c->eip = 0x3026095u; recomp_jump(c, 0x3026098u); return;
}

void fn_03026098(X86 *RECOMP_CTX c) {
    {   /* 03026098 OR byte ptr [ESI + 0x70],BL */
        uint32_t ad_ = (c->r[6] + 0x70u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026098u; recomp_jump(c, 0x302609bu); return;
}

void fn_0302609b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 0302609b MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x302609bu; recomp_jump(c, 0x302609eu); return;
}

void fn_0302609e(X86 *RECOMP_CTX c) {
    {   /* 0302609e OR byte ptr [ESI + 0x80],BL */
        uint32_t ad_ = (c->r[6] + 0x80u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302609eu; recomp_jump(c, 0x30260a4u); return;
}

void fn_030260a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 030260a4 MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x30260a4u; recomp_jump(c, 0x30260a7u); return;
}

void fn_030260a7(X86 *RECOMP_CTX c) {
    {   /* 030260a7 OR byte ptr [ESI + 0x90],BL */
        uint32_t ad_ = (c->r[6] + 0x90u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30260a7u; recomp_jump(c, 0x30260adu); return;
}

void fn_030260ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 030260ad MOV dword ptr [ESI + 0x88],EAX */
    c->eip = 0x30260adu; recomp_jump(c, 0x30260b3u); return;
}

void fn_030260b3(X86 *RECOMP_CTX c) {
    {   /* 030260b3 OR byte ptr [ESI + 0xb0],BL */
        uint32_t ad_ = (c->r[6] + 0xb0u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30260b3u; recomp_jump(c, 0x30260b9u); return;
}

void fn_030260b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xffffffe0u);  /* 030260b9 LEA ECX,dword ptr [ESI + -0x20] */
    c->eip = 0x30260b9u; recomp_jump(c, 0x30260bcu); return;
}

void fn_030260bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 030260bc MOV dword ptr [ESI + 0xa8],EDI */
    c->eip = 0x30260bcu; recomp_jump(c, 0x30260c2u); return;
}

void fn_030260c2(X86 *RECOMP_CTX c) {
    {   /* 030260c2 CALL 0x3026f60 */
        c->r[4] -= 4; wr32(c->r[4], 0x30260c7u);
        recomp_call(c, 0x3026f60u);
    }
    c->eip = 0x30260c2u; recomp_jump(c, 0x30260c7u); return;
}

void fn_030260c7(X86 *RECOMP_CTX c) {
    {   /* 030260c7 ADD ESI,0x12c */
        uint32_t a_ = c->r[6], b_ = 0x12cu;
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
    c->eip = 0x30260c7u; recomp_jump(c, 0x30260cdu); return;
}

void fn_030260cd(X86 *RECOMP_CTX c) {
    {   /* 030260cd SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x30260cdu; recomp_jump(c, 0x30260d1u); return;
}

void fn_030260d1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30260d1u; recomp_jump(c, 0x3026070u); return; }  /* 030260d1 JNE 0x3026070 */
    c->eip = 0x30260d1u; recomp_jump(c, 0x30260d3u); return;
}

void fn_030260d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 030260d3 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x30260d3u; recomp_jump(c, 0x30260d6u); return;
}

void fn_030260d6(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[1] + 0x1c9cu);  /* 030260d6 LEA ESI,dword ptr [ECX + 0x1c9c] */
    c->eip = 0x30260d6u; recomp_jump(c, 0x30260dcu); return;
}

void fn_030260dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 030260dc MOV dword ptr [EBP + -0x4],0x8 */
    c->eip = 0x30260dcu; recomp_jump(c, 0x30260e3u); return;
}

void fn_030260e3(X86 *RECOMP_CTX c) {
    {   /* 030260e3 OR byte ptr [ESI],BL */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[3]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30260e3u; recomp_jump(c, 0x30260e5u); return;
}

void fn_030260e5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 030260e5 LEA EAX,dword ptr [ESI + -0x8] */
    c->eip = 0x30260e5u; recomp_jump(c, 0x30260e8u); return;
}

void fn_030260e8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 030260e8 MOV dword ptr [EAX],EDI */
    c->eip = 0x30260e8u; recomp_jump(c, 0x30260eau); return;
}

void fn_030260ea(X86 *RECOMP_CTX c) {
    {   /* 030260ea TEST byte ptr [ESI],BL */
        uint32_t r_ = (rd8(c->r[6]) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30260eau; recomp_jump(c, 0x30260ecu); return;
}

void fn_030260ec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30260ecu; recomp_jump(c, 0x302610fu); return; }  /* 030260ec JE 0x302610f */
    c->eip = 0x30260ecu; recomp_jump(c, 0x30260eeu); return;
}

void fn_030260ee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xfffffff0u));  /* 030260ee MOV EDX,dword ptr [ESI + -0x10] */
    c->eip = 0x30260eeu; recomp_jump(c, 0x30260f1u); return;
}

void fn_030260f1(X86 *RECOMP_CTX c) {
    {   /* 030260f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30260f1u; recomp_jump(c, 0x30260f2u); return;
}

void fn_030260f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 030260f2 LEA ECX,dword ptr [ESI + -0x10] */
    c->eip = 0x30260f2u; recomp_jump(c, 0x30260f5u); return;
}

void fn_030260f5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 030260f5 LEA EAX,dword ptr [ESI + -0xc] */
    c->eip = 0x30260f5u; recomp_jump(c, 0x30260f8u); return;
}

void fn_030260f8(X86 *RECOMP_CTX c) {
    {   /* 030260f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30260f8u; recomp_jump(c, 0x30260f9u); return;
}

void fn_030260f9(X86 *RECOMP_CTX c) {
    {   /* 030260f9 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x30260fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30260f9u; recomp_jump(c, 0x30260fcu); return;
}

void fn_030260fc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xfffffff4u));  /* 030260fc MOV EDX,dword ptr [ESI + -0xc] */
    c->eip = 0x30260fcu; recomp_jump(c, 0x30260ffu); return;
}

void fn_030260ff(X86 *RECOMP_CTX c) {
    {   /* 030260ff AND byte ptr [ESI],0xfc */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd8(ad_) & 0xfcu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30260ffu; recomp_jump(c, 0x3026102u); return;
}

void fn_03026102(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xfffffff0u));  /* 03026102 MOV EAX,dword ptr [ESI + -0x10] */
    c->eip = 0x3026102u; recomp_jump(c, 0x3026105u); return;
}

void fn_03026105(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 03026105 LEA ECX,dword ptr [ESI + -0x10] */
    c->eip = 0x3026105u; recomp_jump(c, 0x3026108u); return;
}

void fn_03026108(X86 *RECOMP_CTX c) {
    {   /* 03026108 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026108u; recomp_jump(c, 0x3026109u); return;
}

void fn_03026109(X86 *RECOMP_CTX c) {
    {   /* 03026109 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026109u; recomp_jump(c, 0x302610au); return;
}

void fn_0302610a(X86 *RECOMP_CTX c) {
    {   /* 0302610a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x302610cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x302610au; recomp_jump(c, 0x302610cu); return;
}

void fn_0302610c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0302610c MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x302610cu; recomp_jump(c, 0x302610fu); return;
}

void fn_0302610f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7u), (uint8_t)(0x0u));  /* 0302610f MOV byte ptr [ESI + 0x7],0x0 */
    c->eip = 0x302610fu; recomp_jump(c, 0x3026113u); return;
}

void fn_03026113(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5u), (uint8_t)(0x0u));  /* 03026113 MOV byte ptr [ESI + 0x5],0x0 */
    c->eip = 0x3026113u; recomp_jump(c, 0x3026117u); return;
}

void fn_03026117(X86 *RECOMP_CTX c) {
    {   /* 03026117 ADD ESI,0x1c */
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
    c->eip = 0x3026117u; recomp_jump(c, 0x302611au); return;
}

void fn_0302611a(X86 *RECOMP_CTX c) {
    {   /* 0302611a SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x302611au; recomp_jump(c, 0x302611eu); return;
}

void fn_0302611e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x302611eu; recomp_jump(c, 0x30260e3u); return; }  /* 0302611e JNE 0x30260e3 */
    c->eip = 0x302611eu; recomp_jump(c, 0x3026120u); return;
}

void fn_03026120(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x1db0u);  /* 03026120 LEA EAX,dword ptr [ECX + 0x1db0] */
    c->eip = 0x3026120u; recomp_jump(c, 0x3026126u); return;
}

void fn_03026126(X86 *RECOMP_CTX c) {
    c->r[2] = 0x10u;  /* 03026126 MOV EDX,0x10 */
    c->eip = 0x3026126u; recomp_jump(c, 0x302612bu); return;
}

void fn_0302612b(X86 *RECOMP_CTX c) {
    c->eip = 0x302612bu; recomp_jump(c, 0x3026130u); return;  /* 0302612b JMP 0x3026130 */
}

void fn_03026130(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 03026130 MOV dword ptr [EAX + -0x40],EDI */
    c->eip = 0x3026130u; recomp_jump(c, 0x3026133u); return;
}

void fn_03026133(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0xffffffffu));  /* 03026133 MOV dword ptr [EAX],0xffffffff */
    c->eip = 0x3026133u; recomp_jump(c, 0x3026139u); return;
}

void fn_03026139(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(0xffffffffu));  /* 03026139 MOV dword ptr [EAX + 0x40],0xffffffff */
    c->eip = 0x3026139u; recomp_jump(c, 0x3026140u); return;
}

void fn_03026140(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[7]));  /* 03026140 MOV dword ptr [EAX + 0x80],EDI */
    c->eip = 0x3026140u; recomp_jump(c, 0x3026146u); return;
}

void fn_03026146(X86 *RECOMP_CTX c) {
    {   /* 03026146 ADD EAX,EBX */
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
    c->eip = 0x3026146u; recomp_jump(c, 0x3026148u); return;
}

void fn_03026148(X86 *RECOMP_CTX c) {
    {   /* 03026148 SUB EDX,0x1 */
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
    c->eip = 0x3026148u; recomp_jump(c, 0x302614bu); return;
}

void fn_0302614b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x302614bu; recomp_jump(c, 0x3026130u); return; }  /* 0302614b JNE 0x3026130 */
    c->eip = 0x302614bu; recomp_jump(c, 0x302614du); return;
}

void fn_0302614d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e70u), (uint32_t)(c->r[7]));  /* 0302614d MOV dword ptr [ECX + 0x1e70],EDI */
    c->eip = 0x302614du; recomp_jump(c, 0x3026153u); return;
}

void fn_03026153(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e74u), (uint32_t)(c->r[7]));  /* 03026153 MOV dword ptr [ECX + 0x1e74],EDI */
    c->eip = 0x3026153u; recomp_jump(c, 0x3026159u); return;
}

void fn_03026159(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e78u), (uint32_t)(c->r[7]));  /* 03026159 MOV dword ptr [ECX + 0x1e78],EDI */
    c->eip = 0x3026159u; recomp_jump(c, 0x302615fu); return;
}

void fn_0302615f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e7cu), (uint32_t)(c->r[7]));  /* 0302615f MOV dword ptr [ECX + 0x1e7c],EDI */
    c->eip = 0x302615fu; recomp_jump(c, 0x3026165u); return;
}

void fn_03026165(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e80u), (uint32_t)(c->r[7]));  /* 03026165 MOV dword ptr [ECX + 0x1e80],EDI */
    c->eip = 0x3026165u; recomp_jump(c, 0x302616bu); return;
}

void fn_0302616b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e84u), (uint32_t)(c->r[7]));  /* 0302616b MOV dword ptr [ECX + 0x1e84],EDI */
    c->eip = 0x302616bu; recomp_jump(c, 0x3026171u); return;
}

void fn_03026171(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e88u), (uint32_t)(c->r[7]));  /* 03026171 MOV dword ptr [ECX + 0x1e88],EDI */
    c->eip = 0x3026171u; recomp_jump(c, 0x3026177u); return;
}

void fn_03026177(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e8cu), (uint32_t)(c->r[7]));  /* 03026177 MOV dword ptr [ECX + 0x1e8c],EDI */
    c->eip = 0x3026177u; recomp_jump(c, 0x302617du); return;
}

void fn_0302617d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e90u), (uint32_t)(c->r[7]));  /* 0302617d MOV dword ptr [ECX + 0x1e90],EDI */
    c->eip = 0x302617du; recomp_jump(c, 0x3026183u); return;
}

void fn_03026183(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x1e94u), (uint8_t)(0x0u));  /* 03026183 MOV byte ptr [ECX + 0x1e94],0x0 */
    c->eip = 0x3026183u; recomp_jump(c, 0x302618au); return;
}

void fn_0302618a(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1e98u), (uint32_t)(c->r[7]));  /* 0302618a MOV dword ptr [ECX + 0x1e98],EDI */
    c->eip = 0x302618au; recomp_jump(c, 0x3026190u); return;
}

void fn_03026190(X86 *RECOMP_CTX c) {
    {   /* 03026190 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3026190u; recomp_jump(c, 0x3026191u); return;
}

void fn_03026191(X86 *RECOMP_CTX c) {
    {   /* 03026191 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3026191u; recomp_jump(c, 0x3026192u); return;
}

void fn_03026192(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x1e9cu), (uint8_t)(0x0u));  /* 03026192 MOV byte ptr [ECX + 0x1e9c],0x0 */
    c->eip = 0x3026192u; recomp_jump(c, 0x3026199u); return;
}

void fn_03026199(X86 *RECOMP_CTX c) {
    {   /* 03026199 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3026199u; recomp_jump(c, 0x302619au); return;
}

void fn_0302619a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0302619a MOV ESP,EBP */
    c->eip = 0x302619au; recomp_jump(c, 0x302619cu); return;
}

void fn_0302619c(X86 *RECOMP_CTX c) {
    {   /* 0302619c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x302619cu; recomp_jump(c, 0x302619du); return;
}

void fn_0302619d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0302619d RET */
}

void fn_03026ab0(X86 *RECOMP_CTX c) {
    {   /* 03026ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026ab0u; recomp_jump(c, 0x3026ab1u); return;
}

void fn_03026ab1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03026ab1 MOV EBP,ESP */
    c->eip = 0x3026ab1u; recomp_jump(c, 0x3026ab3u); return;
}

void fn_03026ab3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03026ab3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3026ab3u; recomp_jump(c, 0x3026ab6u); return;
}

void fn_03026ab6(X86 *RECOMP_CTX c) {
    {   /* 03026ab6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026ab6u; recomp_jump(c, 0x3026ab7u); return;
}

void fn_03026ab7(X86 *RECOMP_CTX c) {
    {   /* 03026ab7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026ab7u; recomp_jump(c, 0x3026ab8u); return;
}

void fn_03026ab8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03026ab8 MOV ESI,ECX */
    c->eip = 0x3026ab8u; recomp_jump(c, 0x3026abau); return;
}

void fn_03026aba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 03026aba MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x3026abau; recomp_jump(c, 0x3026ac1u); return;
}

void fn_03026ac1(X86 *RECOMP_CTX c) {
    {   /* 03026ac1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026ac1u; recomp_jump(c, 0x3026ac2u); return;
}

void fn_03026ac2(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31dfea8u));  /* 03026ac2 MOV dword ptr [ESI],0x31dfea8 */
    c->eip = 0x3026ac2u; recomp_jump(c, 0x3026ac8u); return;
}

void fn_03026ac8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dfe98u));  /* 03026ac8 MOV dword ptr [ESI + 0x4],0x31dfe98 */
    c->eip = 0x3026ac8u; recomp_jump(c, 0x3026acfu); return;
}

void fn_03026acf(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 03026acf LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x3026acfu; recomp_jump(c, 0x3026ad2u); return;
}

void fn_03026ad2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 03026ad2 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x3026ad2u; recomp_jump(c, 0x3026ad9u); return;
}

void fn_03026ad9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03026ad9 MOV ECX,EDI */
    c->eip = 0x3026ad9u; recomp_jump(c, 0x3026adbu); return;
}

void fn_03026adb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 03026adb MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x3026adbu; recomp_jump(c, 0x3026adeu); return;
}

void fn_03026ade(X86 *RECOMP_CTX c) {
    {   /* 03026ade CALL 0x30272d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3026ae3u);
        recomp_call(c, 0x30272d0u);
    }
    c->eip = 0x3026adeu; recomp_jump(c, 0x3026ae3u); return;
}

void fn_03026ae3(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dff18u));  /* 03026ae3 MOV dword ptr [EDI],0x31dff18 */
    c->eip = 0x3026ae3u; recomp_jump(c, 0x3026ae9u); return;
}

void fn_03026ae9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1204u);  /* 03026ae9 LEA EDI,dword ptr [ESI + 0x1204] */
    c->eip = 0x3026ae9u; recomp_jump(c, 0x3026aefu); return;
}

void fn_03026aef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03026aef MOV ECX,EDI */
    c->eip = 0x3026aefu; recomp_jump(c, 0x3026af1u); return;
}

void fn_03026af1(X86 *RECOMP_CTX c) {
    {   /* 03026af1 CALL 0x3027310 */
        c->r[4] -= 4; wr32(c->r[4], 0x3026af6u);
        recomp_call(c, 0x3027310u);
    }
    c->eip = 0x3026af1u; recomp_jump(c, 0x3026af6u); return;
}

void fn_03026af6(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dff20u));  /* 03026af6 MOV dword ptr [EDI],0x31dff20 */
    c->eip = 0x3026af6u; recomp_jump(c, 0x3026afcu); return;
}

void fn_03026afc(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x132cu);  /* 03026afc LEA EDI,dword ptr [ESI + 0x132c] */
    c->eip = 0x3026afcu; recomp_jump(c, 0x3026b02u); return;
}

void fn_03026b02(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x8u));  /* 03026b02 MOV dword ptr [EBP + 0x8],0x8 */
    c->eip = 0x3026b02u; recomp_jump(c, 0x3026b09u); return;
}

void fn_03026b09(X86 *RECOMP_CTX c) {
    {   /* 03026b09 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026b09u; recomp_jump(c, 0x3026b0bu); return;
}

void fn_03026b0b(X86 *RECOMP_CTX c) {
    c->eip = 0x3026b0bu; recomp_jump(c, 0x3026b10u); return;  /* 03026b0b JMP 0x3026b10 */
}

void fn_03026b10(X86 *RECOMP_CTX c) {
    {   /* 03026b10 PUSH 0x3027290 */
        uint32_t v_ = 0x3027290u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b10u; recomp_jump(c, 0x3026b15u); return;
}

void fn_03026b15(X86 *RECOMP_CTX c) {
    {   /* 03026b15 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b15u; recomp_jump(c, 0x3026b17u); return;
}

void fn_03026b17(X86 *RECOMP_CTX c) {
    {   /* 03026b17 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b17u; recomp_jump(c, 0x3026b19u); return;
}

void fn_03026b19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 03026b19 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x3026b19u; recomp_jump(c, 0x3026b1cu); return;
}

void fn_03026b1c(X86 *RECOMP_CTX c) {
    {   /* 03026b1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b1cu; recomp_jump(c, 0x3026b1du); return;
}

void fn_03026b1d(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dff10u));  /* 03026b1d MOV dword ptr [EDI],0x31dff10 */
    c->eip = 0x3026b1du; recomp_jump(c, 0x3026b23u); return;
}

void fn_03026b23(X86 *RECOMP_CTX c) {
    {   /* 03026b23 CALL 0x3001000 */
        c->r[4] -= 4; wr32(c->r[4], 0x3026b28u);
        recomp_call(c, 0x3001000u);
    }
    c->eip = 0x3026b23u; recomp_jump(c, 0x3026b28u); return;
}

void fn_03026b28(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x114u), (uint8_t)((uint8_t)c->r[3]));  /* 03026b28 MOV byte ptr [EDI + 0x114],BL */
    c->eip = 0x3026b28u; recomp_jump(c, 0x3026b2eu); return;
}

void fn_03026b2e(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x125u), (uint8_t)((uint8_t)c->r[3]));  /* 03026b2e MOV byte ptr [EDI + 0x125],BL */
    c->eip = 0x3026b2eu; recomp_jump(c, 0x3026b34u); return;
}

void fn_03026b34(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dff28u));  /* 03026b34 MOV dword ptr [EDI],0x31dff28 */
    c->eip = 0x3026b34u; recomp_jump(c, 0x3026b3au); return;
}

void fn_03026b3a(X86 *RECOMP_CTX c) {
    {   /* 03026b3a ADD EDI,0x12c */
        uint32_t a_ = c->r[7], b_ = 0x12cu;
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
    c->eip = 0x3026b3au; recomp_jump(c, 0x3026b40u); return;
}

void fn_03026b40(X86 *RECOMP_CTX c) {
    {   /* 03026b40 SUB dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x3026b40u; recomp_jump(c, 0x3026b44u); return;
}

void fn_03026b44(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3026b44u; recomp_jump(c, 0x3026b10u); return; }  /* 03026b44 JNE 0x3026b10 */
    c->eip = 0x3026b44u; recomp_jump(c, 0x3026b46u); return;
}

void fn_03026b46(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1c8cu);  /* 03026b46 LEA EDI,dword ptr [ESI + 0x1c8c] */
    c->eip = 0x3026b46u; recomp_jump(c, 0x3026b4cu); return;
}

void fn_03026b4c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x8u));  /* 03026b4c MOV dword ptr [EBP + 0x8],0x8 */
    c->eip = 0x3026b4cu; recomp_jump(c, 0x3026b53u); return;
}

void fn_03026b53(X86 *RECOMP_CTX c) {
    {   /* 03026b53 PUSH 0x3027290 */
        uint32_t v_ = 0x3027290u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b53u; recomp_jump(c, 0x3026b58u); return;
}

void fn_03026b58(X86 *RECOMP_CTX c) {
    {   /* 03026b58 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b58u; recomp_jump(c, 0x3026b5au); return;
}

void fn_03026b5a(X86 *RECOMP_CTX c) {
    {   /* 03026b5a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b5au; recomp_jump(c, 0x3026b5cu); return;
}

void fn_03026b5c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x4u);  /* 03026b5c LEA EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x3026b5cu; recomp_jump(c, 0x3026b5fu); return;
}

void fn_03026b5f(X86 *RECOMP_CTX c) {
    {   /* 03026b5f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026b5fu; recomp_jump(c, 0x3026b60u); return;
}

void fn_03026b60(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dff10u));  /* 03026b60 MOV dword ptr [EDI],0x31dff10 */
    c->eip = 0x3026b60u; recomp_jump(c, 0x3026b66u); return;
}

void fn_03026b66(X86 *RECOMP_CTX c) {
    {   /* 03026b66 CALL 0x3001000 */
        c->r[4] -= 4; wr32(c->r[4], 0x3026b6bu);
        recomp_call(c, 0x3001000u);
    }
    c->eip = 0x3026b66u; recomp_jump(c, 0x3026b6bu); return;
}

void fn_03026b6b(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x15u), (uint8_t)((uint8_t)c->r[3]));  /* 03026b6b MOV byte ptr [EDI + 0x15],BL */
    c->eip = 0x3026b6bu; recomp_jump(c, 0x3026b6eu); return;
}

void fn_03026b6e(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x17u), (uint8_t)((uint8_t)c->r[3]));  /* 03026b6e MOV byte ptr [EDI + 0x17],BL */
    c->eip = 0x3026b6eu; recomp_jump(c, 0x3026b71u); return;
}

void fn_03026b71(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dff30u));  /* 03026b71 MOV dword ptr [EDI],0x31dff30 */
    c->eip = 0x3026b71u; recomp_jump(c, 0x3026b77u); return;
}

void fn_03026b77(X86 *RECOMP_CTX c) {
    {   /* 03026b77 ADD EDI,0x1c */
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
    c->eip = 0x3026b77u; recomp_jump(c, 0x3026b7au); return;
}

void fn_03026b7a(X86 *RECOMP_CTX c) {
    {   /* 03026b7a SUB dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x3026b7au; recomp_jump(c, 0x3026b7eu); return;
}

void fn_03026b7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3026b7eu; recomp_jump(c, 0x3026b53u); return; }  /* 03026b7e JNE 0x3026b53 */
    c->eip = 0x3026b7eu; recomp_jump(c, 0x3026b80u); return;
}

void fn_03026b80(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d6cu), (uint32_t)(c->r[3]));  /* 03026b80 MOV dword ptr [ESI + 0x1d6c],EBX */
    c->eip = 0x3026b80u; recomp_jump(c, 0x3026b86u); return;
}

void fn_03026b86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ea0u), (uint32_t)(c->r[3]));  /* 03026b86 MOV dword ptr [ESI + 0x1ea0],EBX */
    c->eip = 0x3026b86u; recomp_jump(c, 0x3026b8cu); return;
}

void fn_03026b8c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ea4u), (uint32_t)(c->r[3]));  /* 03026b8c MOV dword ptr [ESI + 0x1ea4],EBX */
    c->eip = 0x3026b8cu; recomp_jump(c, 0x3026b92u); return;
}

void fn_03026b92(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2facu), (uint32_t)(c->r[3]));  /* 03026b92 MOV dword ptr [ESI + 0x2fac],EBX */
    c->eip = 0x3026b92u; recomp_jump(c, 0x3026b98u); return;
}

void fn_03026b98(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fb0u), (uint32_t)(0x30272c0u));  /* 03026b98 MOV dword ptr [ESI + 0x2fb0],0x30272c0 */
    c->eip = 0x3026b98u; recomp_jump(c, 0x3026ba2u); return;
}

void fn_03026ba2(X86 *RECOMP_CTX c) {
    {   /* 03026ba2 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026ba2u; recomp_jump(c, 0x3026ba5u); return;
}

void fn_03026ba5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fa8u), (uint32_t)(c->r[2]));  /* 03026ba5 MOV dword ptr [ESI + 0x2fa8],EDX */
    c->eip = 0x3026ba5u; recomp_jump(c, 0x3026babu); return;
}

void fn_03026bab(X86 *RECOMP_CTX c) {
    {   /* 03026bab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3026babu; recomp_jump(c, 0x3026badu); return;
}

void fn_03026bad(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40u;  /* 03026bad MOV ECX,0x40 */
    c->eip = 0x3026badu; recomp_jump(c, 0x3026bb2u); return;
}

void fn_03026bb2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2ea8u);  /* 03026bb2 LEA EDI,dword ptr [ESI + 0x2ea8] */
    c->eip = 0x3026bb2u; recomp_jump(c, 0x3026bb8u); return;
}

void fn_03026bb8(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 03026bb8 STOSD.REP */
    c->eip = 0x3026bb8u; recomp_jump(c, 0x3026bbau); return;
}

void fn_03026bba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e94u), (uint32_t)(c->r[2]));  /* 03026bba MOV dword ptr [ESI + 0x3e94],EDX */
    c->eip = 0x3026bbau; recomp_jump(c, 0x3026bc0u); return;
}

void fn_03026bc0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e98u), (uint32_t)(c->r[3]));  /* 03026bc0 MOV dword ptr [ESI + 0x3e98],EBX */
    c->eip = 0x3026bc0u; recomp_jump(c, 0x3026bc6u); return;
}

void fn_03026bc6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e9cu), (uint32_t)(0x30272b0u));  /* 03026bc6 MOV dword ptr [ESI + 0x3e9c],0x30272b0 */
    c->eip = 0x3026bc6u; recomp_jump(c, 0x3026bd0u); return;
}

void fn_03026bd0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x38u;  /* 03026bd0 MOV ECX,0x38 */
    c->eip = 0x3026bd0u; recomp_jump(c, 0x3026bd5u); return;
}

void fn_03026bd5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3db4u);  /* 03026bd5 LEA EDI,dword ptr [ESI + 0x3db4] */
    c->eip = 0x3026bd5u; recomp_jump(c, 0x3026bdbu); return;
}

void fn_03026bdb(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 03026bdb STOSD.REP */
    c->eip = 0x3026bdbu; recomp_jump(c, 0x3026bddu); return;
}

void fn_03026bdd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 03026bdd MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x3026bddu; recomp_jump(c, 0x3026be0u); return;
}

void fn_03026be0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03026be0 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3026be0u; recomp_jump(c, 0x3026be2u); return;
}

void fn_03026be2(X86 *RECOMP_CTX c) {
    {   /* 03026be2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026be2u; recomp_jump(c, 0x3026be3u); return;
}

void fn_03026be3(X86 *RECOMP_CTX c) {
    {   /* 03026be3 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x3026be6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3026be3u; recomp_jump(c, 0x3026be6u); return;
}

void fn_03026be6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 03026be6 MOV EAX,0x1 */
    c->eip = 0x3026be6u; recomp_jump(c, 0x3026bebu); return;
}

void fn_03026beb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1580u), (uint32_t)(c->r[0]));  /* 03026beb MOV dword ptr [ESI + 0x1580],EAX */
    c->eip = 0x3026bebu; recomp_jump(c, 0x3026bf1u); return;
}

void fn_03026bf1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cc0u), (uint32_t)(c->r[0]));  /* 03026bf1 MOV dword ptr [ESI + 0x1cc0],EAX */
    c->eip = 0x3026bf1u; recomp_jump(c, 0x3026bf7u); return;
}

void fn_03026bf7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3u;  /* 03026bf7 MOV EAX,0x3 */
    c->eip = 0x3026bf7u; recomp_jump(c, 0x3026bfcu); return;
}

void fn_03026bfc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x17d8u), (uint32_t)(c->r[0]));  /* 03026bfc MOV dword ptr [ESI + 0x17d8],EAX */
    c->eip = 0x3026bfcu; recomp_jump(c, 0x3026c02u); return;
}

void fn_03026c02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cf8u), (uint32_t)(c->r[0]));  /* 03026c02 MOV dword ptr [ESI + 0x1cf8],EAX */
    c->eip = 0x3026c02u; recomp_jump(c, 0x3026c08u); return;
}

void fn_03026c08(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4u;  /* 03026c08 MOV EAX,0x4 */
    c->eip = 0x3026c08u; recomp_jump(c, 0x3026c0du); return;
}

void fn_03026c0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1904u), (uint32_t)(c->r[0]));  /* 03026c0d MOV dword ptr [ESI + 0x1904],EAX */
    c->eip = 0x3026c0du; recomp_jump(c, 0x3026c13u); return;
}

void fn_03026c13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d14u), (uint32_t)(c->r[0]));  /* 03026c13 MOV dword ptr [ESI + 0x1d14],EAX */
    c->eip = 0x3026c13u; recomp_jump(c, 0x3026c19u); return;
}

void fn_03026c19(X86 *RECOMP_CTX c) {
    c->r[0] = 0x5u;  /* 03026c19 MOV EAX,0x5 */
    c->eip = 0x3026c19u; recomp_jump(c, 0x3026c1eu); return;
}

void fn_03026c1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a30u), (uint32_t)(c->r[0]));  /* 03026c1e MOV dword ptr [ESI + 0x1a30],EAX */
    c->eip = 0x3026c1eu; recomp_jump(c, 0x3026c24u); return;
}

void fn_03026c24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d30u), (uint32_t)(c->r[0]));  /* 03026c24 MOV dword ptr [ESI + 0x1d30],EAX */
    c->eip = 0x3026c24u; recomp_jump(c, 0x3026c2au); return;
}

void fn_03026c2a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x6u;  /* 03026c2a MOV EAX,0x6 */
    c->eip = 0x3026c2au; recomp_jump(c, 0x3026c2fu); return;
}

void fn_03026c2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b5cu), (uint32_t)(c->r[0]));  /* 03026c2f MOV dword ptr [ESI + 0x1b5c],EAX */
    c->eip = 0x3026c2fu; recomp_jump(c, 0x3026c35u); return;
}

void fn_03026c35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d4cu), (uint32_t)(c->r[0]));  /* 03026c35 MOV dword ptr [ESI + 0x1d4c],EAX */
    c->eip = 0x3026c35u; recomp_jump(c, 0x3026c3bu); return;
}

void fn_03026c3b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7u;  /* 03026c3b MOV EAX,0x7 */
    c->eip = 0x3026c3bu; recomp_jump(c, 0x3026c40u); return;
}

void fn_03026c40(X86 *RECOMP_CTX c) {
    c->r[7] = 0x2u;  /* 03026c40 MOV EDI,0x2 */
    c->eip = 0x3026c40u; recomp_jump(c, 0x3026c45u); return;
}

void fn_03026c45(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03026c45 MOV ECX,ESI */
    c->eip = 0x3026c45u; recomp_jump(c, 0x3026c47u); return;
}

void fn_03026c47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1454u), (uint32_t)(c->r[3]));  /* 03026c47 MOV dword ptr [ESI + 0x1454],EBX */
    c->eip = 0x3026c47u; recomp_jump(c, 0x3026c4du); return;
}

void fn_03026c4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ca4u), (uint32_t)(c->r[3]));  /* 03026c4d MOV dword ptr [ESI + 0x1ca4],EBX */
    c->eip = 0x3026c4du; recomp_jump(c, 0x3026c53u); return;
}

void fn_03026c53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x16acu), (uint32_t)(c->r[7]));  /* 03026c53 MOV dword ptr [ESI + 0x16ac],EDI */
    c->eip = 0x3026c53u; recomp_jump(c, 0x3026c59u); return;
}

void fn_03026c59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cdcu), (uint32_t)(c->r[7]));  /* 03026c59 MOV dword ptr [ESI + 0x1cdc],EDI */
    c->eip = 0x3026c59u; recomp_jump(c, 0x3026c5fu); return;
}

void fn_03026c5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c88u), (uint32_t)(c->r[0]));  /* 03026c5f MOV dword ptr [ESI + 0x1c88],EAX */
    c->eip = 0x3026c5fu; recomp_jump(c, 0x3026c65u); return;
}

void fn_03026c65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d68u), (uint32_t)(c->r[0]));  /* 03026c65 MOV dword ptr [ESI + 0x1d68],EAX */
    c->eip = 0x3026c65u; recomp_jump(c, 0x3026c6bu); return;
}

void fn_03026c6b(X86 *RECOMP_CTX c) {
    {   /* 03026c6b CALL 0x3025d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x3026c70u);
        recomp_call(c, 0x3025d00u);
    }
    c->eip = 0x3026c6bu; recomp_jump(c, 0x3026c70u); return;
}

void fn_03026c70(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03026c70 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3026c70u; recomp_jump(c, 0x3026c76u); return;
}

void fn_03026c76(X86 *RECOMP_CTX c) {
    {   /* 03026c76 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026c76u; recomp_jump(c, 0x3026c77u); return;
}

void fn_03026c77(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 03026c77 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3026c77u; recomp_jump(c, 0x3026c7au); return;
}

void fn_03026c7a(X86 *RECOMP_CTX c) {
    {   /* 03026c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3026c7au; recomp_jump(c, 0x3026c7bu); return;
}

void fn_03026c7b(X86 *RECOMP_CTX c) {
    {   /* 03026c7b CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3026c80u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x3026c7bu; recomp_jump(c, 0x3026c80u); return;
}

void fn_03026c80(X86 *RECOMP_CTX c) {
    {   /* 03026c80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3026c80u; recomp_jump(c, 0x3026c81u); return;
}

void fn_03026c81(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03026c81 MOV EAX,ESI */
    c->eip = 0x3026c81u; recomp_jump(c, 0x3026c83u); return;
}

void fn_03026c83(X86 *RECOMP_CTX c) {
    {   /* 03026c83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3026c83u; recomp_jump(c, 0x3026c84u); return;
}

void fn_03026c84(X86 *RECOMP_CTX c) {
    {   /* 03026c84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3026c84u; recomp_jump(c, 0x3026c85u); return;
}

void fn_03026c85(X86 *RECOMP_CTX c) {
    {   /* 03026c85 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3026c85u; recomp_jump(c, 0x3026c86u); return;
}

void fn_03026c86(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03026c86 RET 0x4 */
}

void fn_03027290(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03027290 MOV EAX,ECX */
    c->eip = 0x3027290u; recomp_jump(c, 0x3027292u); return;
}

void fn_03027292(X86 *RECOMP_CTX c) {
    {   /* 03027292 AND byte ptr [EAX + 0xc],0xf8 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd8(ad_) & 0xf8u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3027292u; recomp_jump(c, 0x3027296u); return;
}

void fn_03027296(X86 *RECOMP_CTX c) {
    {   /* 03027296 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3027296u; recomp_jump(c, 0x3027298u); return;
}

void fn_03027298(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03027298 MOV dword ptr [EAX],ECX */
    c->eip = 0x3027298u; recomp_jump(c, 0x302729au); return;
}

void fn_0302729a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0302729a MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x302729au; recomp_jump(c, 0x302729du); return;
}

void fn_0302729d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0302729d MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x302729du; recomp_jump(c, 0x30272a0u); return;
}

void fn_030272a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030272a0 RET */
}

void fn_030272b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 030272b0 MOV EAX,dword ptr [ESP + 0x4] */
    c->eip = 0x30272b0u; recomp_jump(c, 0x30272b4u); return;
}

void fn_030272b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 030272b4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x30272b4u; recomp_jump(c, 0x30272b6u); return;
}

void fn_030272b6(X86 *RECOMP_CTX c) {
L_030272b6: ;
    {   /* 030272b6 JMP dword ptr [EAX + 0x1b4] */
        uint32_t t_ = rd32((c->r[0] + 0x1b4u));
        if (t_ >= 0x30272b6u && t_ < 0x30272bcu) {
        switch (t_) {
        case 0x30272b6u: RECOMP_BACKEDGE(c); goto L_030272b6;
        default: break;
        }
        }
        c->eip = 0x30272b6u; recomp_jump(c, t_); return;
    }
}

void fn_030272c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 030272c0 MOV EAX,dword ptr [ESP + 0x4] */
    c->eip = 0x30272c0u; recomp_jump(c, 0x30272c4u); return;
}

void fn_030272c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 030272c4 MOV EAX,dword ptr [EAX] */
    c->eip = 0x30272c4u; recomp_jump(c, 0x30272c6u); return;
}

void fn_030272c6(X86 *RECOMP_CTX c) {
L_030272c6: ;
    {   /* 030272c6 JMP dword ptr [EAX + 0x178] */
        uint32_t t_ = rd32((c->r[0] + 0x178u));
        if (t_ >= 0x30272c6u && t_ < 0x30272ccu) {
        switch (t_) {
        case 0x30272c6u: RECOMP_BACKEDGE(c); goto L_030272c6;
        default: break;
        }
        }
        c->eip = 0x30272c6u; recomp_jump(c, t_); return;
    }
}

void fn_030272d0(X86 *RECOMP_CTX c) {
    {   /* 030272d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30272d0u; recomp_jump(c, 0x30272d1u); return;
}

void fn_030272d1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 030272d1 MOV EAX,ECX */
    c->eip = 0x30272d1u; recomp_jump(c, 0x30272d3u); return;
}

void fn_030272d3(X86 *RECOMP_CTX c) {
    {   /* 030272d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30272d3u; recomp_jump(c, 0x30272d4u); return;
}

void fn_030272d4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x31dff10u));  /* 030272d4 MOV dword ptr [EAX],0x31dff10 */
    c->eip = 0x30272d4u; recomp_jump(c, 0x30272dau); return;
}

void fn_030272da(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x4u);  /* 030272da LEA EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x30272dau; recomp_jump(c, 0x30272ddu); return;
}

void fn_030272dd(X86 *RECOMP_CTX c) {
    c->r[6] = 0xffu;  /* 030272dd MOV ESI,0xff */
    c->eip = 0x30272ddu; recomp_jump(c, 0x30272e2u); return;
}

void fn_030272e2(X86 *RECOMP_CTX c) {
    {   /* 030272e2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30272e2u; recomp_jump(c, 0x30272e4u); return;
}

void fn_030272e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0xf8u) & 0xffu);  /* 030272e4 MOV CL,0xf8 */
    c->eip = 0x30272e4u; recomp_jump(c, 0x30272e6u); return;
}

void fn_030272e6(X86 *RECOMP_CTX c) {
    {   /* 030272e6 AND byte ptr [EDX + 0xc],CL */
        uint32_t ad_ = (c->r[2] + 0xcu);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[1]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30272e6u; recomp_jump(c, 0x30272e9u); return;
}

void fn_030272e9(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 030272e9 MOV dword ptr [EDX],EBX */
    c->eip = 0x30272e9u; recomp_jump(c, 0x30272ebu); return;
}

void fn_030272eb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 030272eb MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x30272ebu; recomp_jump(c, 0x30272eeu); return;
}

void fn_030272ee(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[3]));  /* 030272ee MOV dword ptr [EDX + 0x8],EBX */
    c->eip = 0x30272eeu; recomp_jump(c, 0x30272f1u); return;
}

void fn_030272f1(X86 *RECOMP_CTX c) {
    {   /* 030272f1 ADD EDX,0x10 */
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
    c->eip = 0x30272f1u; recomp_jump(c, 0x30272f4u); return;
}

void fn_030272f4(X86 *RECOMP_CTX c) {
    {   /* 030272f4 SUB ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    c->eip = 0x30272f4u; recomp_jump(c, 0x30272f7u); return;
}

void fn_030272f7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30272f7u; recomp_jump(c, 0x30272e6u); return; }  /* 030272f7 JNE 0x30272e6 */
    c->eip = 0x30272f7u; recomp_jump(c, 0x30272f9u); return;
}

void fn_030272f9(X86 *RECOMP_CTX c) {
    {   /* 030272f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30272f9u; recomp_jump(c, 0x30272fau); return;
}

void fn_030272fa(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10f3u), (uint8_t)((uint8_t)c->r[3]));  /* 030272fa MOV byte ptr [EAX + 0x10f3],BL */
    c->eip = 0x30272fau; recomp_jump(c, 0x3027300u); return;
}

void fn_03027300(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11f3u), (uint8_t)((uint8_t)c->r[3]));  /* 03027300 MOV byte ptr [EAX + 0x11f3],BL */
    c->eip = 0x3027300u; recomp_jump(c, 0x3027306u); return;
}

void fn_03027306(X86 *RECOMP_CTX c) {
    {   /* 03027306 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3027306u; recomp_jump(c, 0x3027307u); return;
}

void fn_03027307(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03027307 RET */
}

void fn_03027310(X86 *RECOMP_CTX c) {
    {   /* 03027310 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3027310u; recomp_jump(c, 0x3027311u); return;
}

void fn_03027311(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03027311 MOV EAX,ECX */
    c->eip = 0x3027311u; recomp_jump(c, 0x3027313u); return;
}

void fn_03027313(X86 *RECOMP_CTX c) {
    {   /* 03027313 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3027313u; recomp_jump(c, 0x3027314u); return;
}

void fn_03027314(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x31dff10u));  /* 03027314 MOV dword ptr [EAX],0x31dff10 */
    c->eip = 0x3027314u; recomp_jump(c, 0x302731au); return;
}

void fn_0302731a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x4u);  /* 0302731a LEA EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x302731au; recomp_jump(c, 0x302731du); return;
}

void fn_0302731d(X86 *RECOMP_CTX c) {
    c->r[6] = 0x10u;  /* 0302731d MOV ESI,0x10 */
    c->eip = 0x302731du; recomp_jump(c, 0x3027322u); return;
}

void fn_03027322(X86 *RECOMP_CTX c) {
    {   /* 03027322 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3027322u; recomp_jump(c, 0x3027324u); return;
}

void fn_03027324(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0xf8u) & 0xffu);  /* 03027324 MOV CL,0xf8 */
    c->eip = 0x3027324u; recomp_jump(c, 0x3027326u); return;
}

void fn_03027326(X86 *RECOMP_CTX c) {
    {   /* 03027326 AND byte ptr [EDX + 0xc],CL */
        uint32_t ad_ = (c->r[2] + 0xcu);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[1]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3027326u; recomp_jump(c, 0x3027329u); return;
}

void fn_03027329(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 03027329 MOV dword ptr [EDX],EBX */
    c->eip = 0x3027329u; recomp_jump(c, 0x302732bu); return;
}

void fn_0302732b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0302732b MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x302732bu; recomp_jump(c, 0x302732eu); return;
}

void fn_0302732e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[3]));  /* 0302732e MOV dword ptr [EDX + 0x8],EBX */
    c->eip = 0x302732eu; recomp_jump(c, 0x3027331u); return;
}

void fn_03027331(X86 *RECOMP_CTX c) {
    {   /* 03027331 ADD EDX,0x10 */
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
    c->eip = 0x3027331u; recomp_jump(c, 0x3027334u); return;
}

void fn_03027334(X86 *RECOMP_CTX c) {
    {   /* 03027334 SUB ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    c->eip = 0x3027334u; recomp_jump(c, 0x3027337u); return;
}

void fn_03027337(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3027337u; recomp_jump(c, 0x3027326u); return; }  /* 03027337 JNE 0x3027326 */
    c->eip = 0x3027337u; recomp_jump(c, 0x3027339u); return;
}

void fn_03027339(X86 *RECOMP_CTX c) {
    {   /* 03027339 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3027339u; recomp_jump(c, 0x302733au); return;
}

void fn_0302733a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x114u), (uint8_t)((uint8_t)c->r[3]));  /* 0302733a MOV byte ptr [EAX + 0x114],BL */
    c->eip = 0x302733au; recomp_jump(c, 0x3027340u); return;
}

void fn_03027340(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x125u), (uint8_t)((uint8_t)c->r[3]));  /* 03027340 MOV byte ptr [EAX + 0x125],BL */
    c->eip = 0x3027340u; recomp_jump(c, 0x3027346u); return;
}

void fn_03027346(X86 *RECOMP_CTX c) {
    {   /* 03027346 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3027346u; recomp_jump(c, 0x3027347u); return;
}

void fn_03027347(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03027347 RET */
}

void fn_0302d4c0(X86 *RECOMP_CTX c) {
    {   /* 0302d4c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d4c0u; recomp_jump(c, 0x302d4c1u); return;
}

void fn_0302d4c1(X86 *RECOMP_CTX c) {
    {   /* 0302d4c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d4c1u; recomp_jump(c, 0x302d4c2u); return;
}

void fn_0302d4c2(X86 *RECOMP_CTX c) {
    {   /* 0302d4c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d4c2u; recomp_jump(c, 0x302d4c3u); return;
}

void fn_0302d4c3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0302d4c3 MOV ESI,ECX */
    c->eip = 0x302d4c3u; recomp_jump(c, 0x302d4c5u); return;
}

void fn_0302d4c5(X86 *RECOMP_CTX c) {
    {   /* 0302d4c5 CALL 0x300b940 */
        c->r[4] -= 4; wr32(c->r[4], 0x302d4cau);
        recomp_call(c, 0x300b940u);
    }
    c->eip = 0x302d4c5u; recomp_jump(c, 0x302d4cau); return;
}

void fn_0302d4ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x538u), (uint32_t)(0x31ddc1cu));  /* 0302d4ca MOV dword ptr [ESI + 0x538],0x31ddc1c */
    c->eip = 0x302d4cau; recomp_jump(c, 0x302d4d4u); return;
}

void fn_0302d4d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x53cu), (uint32_t)(0x31dc4a0u));  /* 0302d4d4 MOV dword ptr [ESI + 0x53c],0x31dc4a0 */
    c->eip = 0x302d4d4u; recomp_jump(c, 0x302d4deu); return;
}

void fn_0302d4de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x540u), (uint32_t)(0x31dffdcu));  /* 0302d4de MOV dword ptr [ESI + 0x540],0x31dffdc */
    c->eip = 0x302d4deu; recomp_jump(c, 0x302d4e8u); return;
}

void fn_0302d4e8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31e0468u));  /* 0302d4e8 MOV dword ptr [ESI],0x31e0468 */
    c->eip = 0x302d4e8u; recomp_jump(c, 0x302d4eeu); return;
}

void fn_0302d4ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x538u), (uint32_t)(0x31e0464u));  /* 0302d4ee MOV dword ptr [ESI + 0x538],0x31e0464 */
    c->eip = 0x302d4eeu; recomp_jump(c, 0x302d4f8u); return;
}

void fn_0302d4f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x53cu), (uint32_t)(0x31e0458u));  /* 0302d4f8 MOV dword ptr [ESI + 0x53c],0x31e0458 */
    c->eip = 0x302d4f8u; recomp_jump(c, 0x302d502u); return;
}

void fn_0302d502(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x540u), (uint32_t)(0x31e0440u));  /* 0302d502 MOV dword ptr [ESI + 0x540],0x31e0440 */
    c->eip = 0x302d502u; recomp_jump(c, 0x302d50cu); return;
}

void fn_0302d50c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x548u), (uint32_t)(0x1u));  /* 0302d50c MOV dword ptr [ESI + 0x548],0x1 */
    c->eip = 0x302d50cu; recomp_jump(c, 0x302d516u); return;
}

void fn_0302d516(X86 *RECOMP_CTX c) {
    {   /* 0302d516 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302d516u; recomp_jump(c, 0x302d518u); return;
}

void fn_0302d518(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54cu), (uint32_t)(c->r[3]));  /* 0302d518 MOV dword ptr [ESI + 0x54c],EBX */
    c->eip = 0x302d518u; recomp_jump(c, 0x302d51eu); return;
}

void fn_0302d51e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x550u), (uint32_t)(c->r[3]));  /* 0302d51e MOV dword ptr [ESI + 0x550],EBX */
    c->eip = 0x302d51eu; recomp_jump(c, 0x302d524u); return;
}

void fn_0302d524(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x554u), (uint32_t)(c->r[3]));  /* 0302d524 MOV dword ptr [ESI + 0x554],EBX */
    c->eip = 0x302d524u; recomp_jump(c, 0x302d52au); return;
}

void fn_0302d52a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x558u), (uint32_t)(c->r[3]));  /* 0302d52a MOV dword ptr [ESI + 0x558],EBX */
    c->eip = 0x302d52au; recomp_jump(c, 0x302d530u); return;
}

void fn_0302d530(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x55cu), (uint32_t)(c->r[3]));  /* 0302d530 MOV dword ptr [ESI + 0x55c],EBX */
    c->eip = 0x302d530u; recomp_jump(c, 0x302d536u); return;
}

void fn_0302d536(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x560u), (uint32_t)(c->r[3]));  /* 0302d536 MOV dword ptr [ESI + 0x560],EBX */
    c->eip = 0x302d536u; recomp_jump(c, 0x302d53cu); return;
}

void fn_0302d53c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x564u), (uint32_t)(c->r[3]));  /* 0302d53c MOV dword ptr [ESI + 0x564],EBX */
    c->eip = 0x302d53cu; recomp_jump(c, 0x302d542u); return;
}

void fn_0302d542(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x568u), (uint32_t)(c->r[3]));  /* 0302d542 MOV dword ptr [ESI + 0x568],EBX */
    c->eip = 0x302d542u; recomp_jump(c, 0x302d548u); return;
}

void fn_0302d548(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x55cu);  /* 0302d548 LEA EAX,dword ptr [ESI + 0x55c] */
    c->eip = 0x302d548u; recomp_jump(c, 0x302d54eu); return;
}

void fn_0302d54e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0302d54e MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x302d54eu; recomp_jump(c, 0x302d551u); return;
}

void fn_0302d551(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 0302d551 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x302d551u; recomp_jump(c, 0x302d554u); return;
}

void fn_0302d554(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 0302d554 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x302d554u; recomp_jump(c, 0x302d557u); return;
}

void fn_0302d557(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 0302d557 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x302d557u; recomp_jump(c, 0x302d55au); return;
}

void fn_0302d55a(X86 *RECOMP_CTX c) {
    {   /* 0302d55a ADD EAX,0x10 */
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
    c->eip = 0x302d55au; recomp_jump(c, 0x302d55du); return;
}

void fn_0302d55d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0302d55d MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x302d55du; recomp_jump(c, 0x302d560u); return;
}

void fn_0302d560(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 0302d560 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x302d560u; recomp_jump(c, 0x302d563u); return;
}

void fn_0302d563(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 0302d563 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x302d563u; recomp_jump(c, 0x302d566u); return;
}

void fn_0302d566(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 0302d566 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x302d566u; recomp_jump(c, 0x302d569u); return;
}

void fn_0302d569(X86 *RECOMP_CTX c) {
    {   /* 0302d569 ADD EAX,0x10 */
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
    c->eip = 0x302d569u; recomp_jump(c, 0x302d56cu); return;
}

void fn_0302d56c(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 0302d56c MOV EDI,0x3f800000 */
    c->eip = 0x302d56cu; recomp_jump(c, 0x302d571u); return;
}

void fn_0302d571(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x588u), (uint32_t)(c->r[7]));  /* 0302d571 MOV dword ptr [ESI + 0x588],EDI */
    c->eip = 0x302d571u; recomp_jump(c, 0x302d577u); return;
}

void fn_0302d577(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x574u), (uint32_t)(c->r[7]));  /* 0302d577 MOV dword ptr [ESI + 0x574],EDI */
    c->eip = 0x302d577u; recomp_jump(c, 0x302d57du); return;
}

void fn_0302d57d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x560u), (uint32_t)(c->r[7]));  /* 0302d57d MOV dword ptr [ESI + 0x560],EDI */
    c->eip = 0x302d57du; recomp_jump(c, 0x302d583u); return;
}

void fn_0302d583(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54cu), (uint32_t)(c->r[7]));  /* 0302d583 MOV dword ptr [ESI + 0x54c],EDI */
    c->eip = 0x302d583u; recomp_jump(c, 0x302d589u); return;
}

void fn_0302d589(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58cu), (uint32_t)(c->r[7]));  /* 0302d589 MOV dword ptr [ESI + 0x58c],EDI */
    c->eip = 0x302d589u; recomp_jump(c, 0x302d58fu); return;
}

void fn_0302d58f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x590u), (uint32_t)(0x3d27ef9eu));  /* 0302d58f MOV dword ptr [ESI + 0x590],0x3d27ef9e */
    c->eip = 0x302d58fu; recomp_jump(c, 0x302d599u); return;
}

void fn_0302d599(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x594u), (uint32_t)(0x3c23d70au));  /* 0302d599 MOV dword ptr [ESI + 0x594],0x3c23d70a */
    c->eip = 0x302d599u; recomp_jump(c, 0x302d5a3u); return;
}

void fn_0302d5a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x598u), (uint32_t)(0x41700000u));  /* 0302d5a3 MOV dword ptr [ESI + 0x598],0x41700000 */
    c->eip = 0x302d5a3u; recomp_jump(c, 0x302d5adu); return;
}

void fn_0302d5ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x59cu), (uint32_t)(0x40c00000u));  /* 0302d5ad MOV dword ptr [ESI + 0x59c],0x40c00000 */
    c->eip = 0x302d5adu; recomp_jump(c, 0x302d5b7u); return;
}

void fn_0302d5b7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5a0u), (uint8_t)(0x1u));  /* 0302d5b7 MOV byte ptr [ESI + 0x5a0],0x1 */
    c->eip = 0x302d5b7u; recomp_jump(c, 0x302d5beu); return;
}

void fn_0302d5be(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5a1u), (uint8_t)(0x1u));  /* 0302d5be MOV byte ptr [ESI + 0x5a1],0x1 */
    c->eip = 0x302d5beu; recomp_jump(c, 0x302d5c5u); return;
}

void fn_0302d5c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0x2u));  /* 0302d5c5 MOV dword ptr [ESI + 0x5b8],0x2 */
    c->eip = 0x302d5c5u; recomp_jump(c, 0x302d5cfu); return;
}

void fn_0302d5cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5bcu), (uint32_t)(c->r[3]));  /* 0302d5cf MOV dword ptr [ESI + 0x5bc],EBX */
    c->eip = 0x302d5cfu; recomp_jump(c, 0x302d5d5u); return;
}

void fn_0302d5d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[3]));  /* 0302d5d5 MOV dword ptr [ESI + 0x5c0],EBX */
    c->eip = 0x302d5d5u; recomp_jump(c, 0x302d5dbu); return;
}

void fn_0302d5db(X86 *RECOMP_CTX c) {
    {   /* 0302d5db PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d5dbu; recomp_jump(c, 0x302d5ddu); return;
}

void fn_0302d5dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[3]));  /* 0302d5dd MOV dword ptr [ESI + 0x5c8],EBX */
    c->eip = 0x302d5ddu; recomp_jump(c, 0x302d5e3u); return;
}

void fn_0302d5e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[3]));  /* 0302d5e3 MOV dword ptr [ESI + 0x5cc],EBX */
    c->eip = 0x302d5e3u; recomp_jump(c, 0x302d5e9u); return;
}

void fn_0302d5e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[3]));  /* 0302d5e9 MOV dword ptr [ESI + 0x5d0],EBX */
    c->eip = 0x302d5e9u; recomp_jump(c, 0x302d5efu); return;
}

void fn_0302d5ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5d4u), (uint32_t)(c->r[3]));  /* 0302d5ef MOV dword ptr [ESI + 0x5d4],EBX */
    c->eip = 0x302d5efu; recomp_jump(c, 0x302d5f5u); return;
}

void fn_0302d5f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5d8u), (uint32_t)(c->r[3]));  /* 0302d5f5 MOV dword ptr [ESI + 0x5d8],EBX */
    c->eip = 0x302d5f5u; recomp_jump(c, 0x302d5fbu); return;
}

void fn_0302d5fb(X86 *RECOMP_CTX c) {
    {   /* 0302d5fb CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x302d600u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x302d5fbu; recomp_jump(c, 0x302d600u); return;
}

void fn_0302d600(X86 *RECOMP_CTX c) {
    {   /* 0302d600 ADD ESP,0x4 */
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
    c->eip = 0x302d600u; recomp_jump(c, 0x302d603u); return;
}

void fn_0302d603(X86 *RECOMP_CTX c) {
    {   /* 0302d603 CMP EAX,EBX */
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
    c->eip = 0x302d603u; recomp_jump(c, 0x302d605u); return;
}

void fn_0302d605(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x302d605u; recomp_jump(c, 0x302d610u); return; }  /* 0302d605 JE 0x302d610 */
    c->eip = 0x302d605u; recomp_jump(c, 0x302d607u); return;
}

void fn_0302d607(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0302d607 MOV ECX,EAX */
    c->eip = 0x302d607u; recomp_jump(c, 0x302d609u); return;
}

void fn_0302d609(X86 *RECOMP_CTX c) {
    {   /* 0302d609 CALL 0x3077710 */
        c->r[4] -= 4; wr32(c->r[4], 0x302d60eu);
        recomp_call(c, 0x3077710u);
    }
    c->eip = 0x302d609u; recomp_jump(c, 0x302d60eu); return;
}

void fn_0302d60e(X86 *RECOMP_CTX c) {
    c->eip = 0x302d60eu; recomp_jump(c, 0x302d612u); return;  /* 0302d60e JMP 0x302d612 */
}

void fn_0302d610(X86 *RECOMP_CTX c) {
    {   /* 0302d610 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302d610u; recomp_jump(c, 0x302d612u); return;
}

void fn_0302d612(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0302d612 FLD double ptr [0x31e0068] */
    c->eip = 0x302d612u; recomp_jump(c, 0x302d618u); return;
}

void fn_0302d618(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x6e0u);  /* 0302d618 LEA ECX,dword ptr [ESI + 0x6e0] */
    c->eip = 0x302d618u; recomp_jump(c, 0x302d61eu); return;
}

void fn_0302d61e(X86 *RECOMP_CTX c) {
    {   /* 0302d61e FSTP double ptr [ESI + 0x5e8] */
        wrf64((c->r[6] + 0x5e8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x302d61eu; recomp_jump(c, 0x302d624u); return;
}

void fn_0302d624(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5dcu), (uint32_t)(c->r[0]));  /* 0302d624 MOV dword ptr [ESI + 0x5dc],EAX */
    c->eip = 0x302d624u; recomp_jump(c, 0x302d62au); return;
}

void fn_0302d62a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0302d62a FLD double ptr [0x31e0068] */
    c->eip = 0x302d62au; recomp_jump(c, 0x302d630u); return;
}

void fn_0302d630(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x610u), (uint32_t)(c->r[3]));  /* 0302d630 MOV dword ptr [ESI + 0x610],EBX */
    c->eip = 0x302d630u; recomp_jump(c, 0x302d636u); return;
}

void fn_0302d636(X86 *RECOMP_CTX c) {
    {   /* 0302d636 FSTP double ptr [ESI + 0x5f8] */
        wrf64((c->r[6] + 0x5f8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x302d636u; recomp_jump(c, 0x302d63cu); return;
}

void fn_0302d63c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x698u), (uint32_t)(c->r[3]));  /* 0302d63c MOV dword ptr [ESI + 0x698],EBX */
    c->eip = 0x302d63cu; recomp_jump(c, 0x302d642u); return;
}

void fn_0302d642(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0302d642 FLD double ptr [0x31e0068] */
    c->eip = 0x302d642u; recomp_jump(c, 0x302d648u); return;
}

void fn_0302d648(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x69cu), (uint8_t)((uint8_t)c->r[3]));  /* 0302d648 MOV byte ptr [ESI + 0x69c],BL */
    c->eip = 0x302d648u; recomp_jump(c, 0x302d64eu); return;
}

void fn_0302d64e(X86 *RECOMP_CTX c) {
    {   /* 0302d64e FSTP double ptr [ESI + 0x600] */
        wrf64((c->r[6] + 0x600u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x302d64eu; recomp_jump(c, 0x302d654u); return;
}

void fn_0302d654(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x69du), (uint8_t)(0x1u));  /* 0302d654 MOV byte ptr [ESI + 0x69d],0x1 */
    c->eip = 0x302d654u; recomp_jump(c, 0x302d65bu); return;
}

void fn_0302d65b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0302d65b FLD double ptr [0x31e0068] */
    c->eip = 0x302d65bu; recomp_jump(c, 0x302d661u); return;
}

void fn_0302d661(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x69eu), (uint8_t)(0x1u));  /* 0302d661 MOV byte ptr [ESI + 0x69e],0x1 */
    c->eip = 0x302d661u; recomp_jump(c, 0x302d668u); return;
}

void fn_0302d668(X86 *RECOMP_CTX c) {
    {   /* 0302d668 FSTP double ptr [ESI + 0x608] */
        wrf64((c->r[6] + 0x608u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x302d668u; recomp_jump(c, 0x302d66eu); return;
}

void fn_0302d66e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x69fu), (uint8_t)(0x1u));  /* 0302d66e MOV byte ptr [ESI + 0x69f],0x1 */
    c->eip = 0x302d66eu; recomp_jump(c, 0x302d675u); return;
}

void fn_0302d675(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a0u), (uint8_t)(0x1u));  /* 0302d675 MOV byte ptr [ESI + 0x6a0],0x1 */
    c->eip = 0x302d675u; recomp_jump(c, 0x302d67cu); return;
}

void fn_0302d67c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a1u), (uint8_t)(0x1u));  /* 0302d67c MOV byte ptr [ESI + 0x6a1],0x1 */
    c->eip = 0x302d67cu; recomp_jump(c, 0x302d683u); return;
}

void fn_0302d683(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a2u), (uint8_t)(0x1u));  /* 0302d683 MOV byte ptr [ESI + 0x6a2],0x1 */
    c->eip = 0x302d683u; recomp_jump(c, 0x302d68au); return;
}

void fn_0302d68a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a3u), (uint8_t)(0x1u));  /* 0302d68a MOV byte ptr [ESI + 0x6a3],0x1 */
    c->eip = 0x302d68au; recomp_jump(c, 0x302d691u); return;
}

void fn_0302d691(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a4u), (uint8_t)(0x1u));  /* 0302d691 MOV byte ptr [ESI + 0x6a4],0x1 */
    c->eip = 0x302d691u; recomp_jump(c, 0x302d698u); return;
}

void fn_0302d698(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a5u), (uint8_t)(0x1u));  /* 0302d698 MOV byte ptr [ESI + 0x6a5],0x1 */
    c->eip = 0x302d698u; recomp_jump(c, 0x302d69fu); return;
}

void fn_0302d69f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a6u), (uint8_t)(0x1u));  /* 0302d69f MOV byte ptr [ESI + 0x6a6],0x1 */
    c->eip = 0x302d69fu; recomp_jump(c, 0x302d6a6u); return;
}

void fn_0302d6a6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a7u), (uint8_t)(0x1u));  /* 0302d6a6 MOV byte ptr [ESI + 0x6a7],0x1 */
    c->eip = 0x302d6a6u; recomp_jump(c, 0x302d6adu); return;
}

void fn_0302d6ad(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a8u), (uint8_t)(0x1u));  /* 0302d6ad MOV byte ptr [ESI + 0x6a8],0x1 */
    c->eip = 0x302d6adu; recomp_jump(c, 0x302d6b4u); return;
}

void fn_0302d6b4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6a9u), (uint8_t)(0x1u));  /* 0302d6b4 MOV byte ptr [ESI + 0x6a9],0x1 */
    c->eip = 0x302d6b4u; recomp_jump(c, 0x302d6bbu); return;
}

void fn_0302d6bb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6aau), (uint8_t)((uint8_t)c->r[3]));  /* 0302d6bb MOV byte ptr [ESI + 0x6aa],BL */
    c->eip = 0x302d6bbu; recomp_jump(c, 0x302d6c1u); return;
}

void fn_0302d6c1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6abu), (uint8_t)(0x1u));  /* 0302d6c1 MOV byte ptr [ESI + 0x6ab],0x1 */
    c->eip = 0x302d6c1u; recomp_jump(c, 0x302d6c8u); return;
}

void fn_0302d6c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6acu), (uint32_t)(c->r[3]));  /* 0302d6c8 MOV dword ptr [ESI + 0x6ac],EBX */
    c->eip = 0x302d6c8u; recomp_jump(c, 0x302d6ceu); return;
}

void fn_0302d6ce(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6b0u), (uint8_t)((uint8_t)c->r[3]));  /* 0302d6ce MOV byte ptr [ESI + 0x6b0],BL */
    c->eip = 0x302d6ceu; recomp_jump(c, 0x302d6d4u); return;
}

void fn_0302d6d4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6b1u), (uint8_t)(0x1u));  /* 0302d6d4 MOV byte ptr [ESI + 0x6b1],0x1 */
    c->eip = 0x302d6d4u; recomp_jump(c, 0x302d6dbu); return;
}

void fn_0302d6db(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6b2u), (uint8_t)(0x1u));  /* 0302d6db MOV byte ptr [ESI + 0x6b2],0x1 */
    c->eip = 0x302d6dbu; recomp_jump(c, 0x302d6e2u); return;
}

void fn_0302d6e2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6b3u), (uint8_t)(0x1u));  /* 0302d6e2 MOV byte ptr [ESI + 0x6b3],0x1 */
    c->eip = 0x302d6e2u; recomp_jump(c, 0x302d6e9u); return;
}

void fn_0302d6e9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6b4u), (uint8_t)(0x1u));  /* 0302d6e9 MOV byte ptr [ESI + 0x6b4],0x1 */
    c->eip = 0x302d6e9u; recomp_jump(c, 0x302d6f0u); return;
}

void fn_0302d6f0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6b5u), (uint8_t)(0x1u));  /* 0302d6f0 MOV byte ptr [ESI + 0x6b5],0x1 */
    c->eip = 0x302d6f0u; recomp_jump(c, 0x302d6f7u); return;
}

void fn_0302d6f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6b8u), (uint32_t)(c->r[3]));  /* 0302d6f7 MOV dword ptr [ESI + 0x6b8],EBX */
    c->eip = 0x302d6f7u; recomp_jump(c, 0x302d6fdu); return;
}

void fn_0302d6fd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6bcu), (uint8_t)((uint8_t)c->r[3]));  /* 0302d6fd MOV byte ptr [ESI + 0x6bc],BL */
    c->eip = 0x302d6fdu; recomp_jump(c, 0x302d703u); return;
}

void fn_0302d703(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c0u), (uint32_t)(0x40800000u));  /* 0302d703 MOV dword ptr [ESI + 0x6c0],0x40800000 */
    c->eip = 0x302d703u; recomp_jump(c, 0x302d70du); return;
}

void fn_0302d70d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c4u), (uint32_t)(0x40a00000u));  /* 0302d70d MOV dword ptr [ESI + 0x6c4],0x40a00000 */
    c->eip = 0x302d70du; recomp_jump(c, 0x302d717u); return;
}

void fn_0302d717(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c8u), (uint32_t)(0x42c80000u));  /* 0302d717 MOV dword ptr [ESI + 0x6c8],0x42c80000 */
    c->eip = 0x302d717u; recomp_jump(c, 0x302d721u); return;
}

void fn_0302d721(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6ccu), (uint32_t)(c->r[3]));  /* 0302d721 MOV dword ptr [ESI + 0x6cc],EBX */
    c->eip = 0x302d721u; recomp_jump(c, 0x302d727u); return;
}

void fn_0302d727(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6d0u), (uint8_t)((uint8_t)c->r[3]));  /* 0302d727 MOV byte ptr [ESI + 0x6d0],BL */
    c->eip = 0x302d727u; recomp_jump(c, 0x302d72du); return;
}

void fn_0302d72d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6d4u), (uint32_t)(c->r[3]));  /* 0302d72d MOV dword ptr [ESI + 0x6d4],EBX */
    c->eip = 0x302d72du; recomp_jump(c, 0x302d733u); return;
}

void fn_0302d733(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6d8u), (uint32_t)(c->r[3]));  /* 0302d733 MOV dword ptr [ESI + 0x6d8],EBX */
    c->eip = 0x302d733u; recomp_jump(c, 0x302d739u); return;
}

void fn_0302d739(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6dcu), (uint8_t)(0x1u));  /* 0302d739 MOV byte ptr [ESI + 0x6dc],0x1 */
    c->eip = 0x302d739u; recomp_jump(c, 0x302d740u); return;
}

void fn_0302d740(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6ddu), (uint8_t)((uint8_t)c->r[3]));  /* 0302d740 MOV byte ptr [ESI + 0x6dd],BL */
    c->eip = 0x302d740u; recomp_jump(c, 0x302d746u); return;
}

void fn_0302d746(X86 *RECOMP_CTX c) {
    {   /* 0302d746 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x302d74cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x302d746u; recomp_jump(c, 0x302d74cu); return;
}

void fn_0302d74c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6fcu), (uint32_t)(0x3e000000u));  /* 0302d74c MOV dword ptr [ESI + 0x6fc],0x3e000000 */
    c->eip = 0x302d74cu; recomp_jump(c, 0x302d756u); return;
}

void fn_0302d756(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f400000u;  /* 0302d756 MOV EAX,0x3f400000 */
    c->eip = 0x302d756u; recomp_jump(c, 0x302d75bu); return;
}

void fn_0302d75b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x700u), (uint32_t)(c->r[0]));  /* 0302d75b MOV dword ptr [ESI + 0x700],EAX */
    c->eip = 0x302d75bu; recomp_jump(c, 0x302d761u); return;
}

void fn_0302d761(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x704u), (uint32_t)(c->r[0]));  /* 0302d761 MOV dword ptr [ESI + 0x704],EAX */
    c->eip = 0x302d761u; recomp_jump(c, 0x302d767u); return;
}

void fn_0302d767(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x708u), (uint8_t)((uint8_t)c->r[3]));  /* 0302d767 MOV byte ptr [ESI + 0x708],BL */
    c->eip = 0x302d767u; recomp_jump(c, 0x302d76du); return;
}

void fn_0302d76d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x744u), (uint32_t)(0x41c80000u));  /* 0302d76d MOV dword ptr [ESI + 0x744],0x41c80000 */
    c->eip = 0x302d76du; recomp_jump(c, 0x302d777u); return;
}

void fn_0302d777(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x748u), (uint32_t)(0xau));  /* 0302d777 MOV dword ptr [ESI + 0x748],0xa */
    c->eip = 0x302d777u; recomp_jump(c, 0x302d781u); return;
}

void fn_0302d781(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74cu), (uint32_t)(c->r[3]));  /* 0302d781 MOV dword ptr [ESI + 0x74c],EBX */
    c->eip = 0x302d781u; recomp_jump(c, 0x302d787u); return;
}

void fn_0302d787(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x750u), (uint32_t)(c->r[3]));  /* 0302d787 MOV dword ptr [ESI + 0x750],EBX */
    c->eip = 0x302d787u; recomp_jump(c, 0x302d78du); return;
}

void fn_0302d78d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x461c3c00u;  /* 0302d78d MOV EAX,0x461c3c00 */
    c->eip = 0x302d78du; recomp_jump(c, 0x302d792u); return;
}

void fn_0302d792(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x73cu), (uint32_t)(c->r[0]));  /* 0302d792 MOV dword ptr [ESI + 0x73c],EAX */
    c->eip = 0x302d792u; recomp_jump(c, 0x302d798u); return;
}

void fn_0302d798(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x740u), (uint32_t)(c->r[0]));  /* 0302d798 MOV dword ptr [ESI + 0x740],EAX */
    c->eip = 0x302d798u; recomp_jump(c, 0x302d79eu); return;
}

void fn_0302d79e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x758u), (uint32_t)(c->r[3]));  /* 0302d79e MOV dword ptr [ESI + 0x758],EBX */
    c->eip = 0x302d79eu; recomp_jump(c, 0x302d7a4u); return;
}

void fn_0302d7a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x75cu), (uint32_t)(c->r[3]));  /* 0302d7a4 MOV dword ptr [ESI + 0x75c],EBX */
    c->eip = 0x302d7a4u; recomp_jump(c, 0x302d7aau); return;
}

void fn_0302d7aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x760u), (uint32_t)(c->r[3]));  /* 0302d7aa MOV dword ptr [ESI + 0x760],EBX */
    c->eip = 0x302d7aau; recomp_jump(c, 0x302d7b0u); return;
}

void fn_0302d7b0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x764u), (uint8_t)((uint8_t)c->r[3]));  /* 0302d7b0 MOV byte ptr [ESI + 0x764],BL */
    c->eip = 0x302d7b0u; recomp_jump(c, 0x302d7b6u); return;
}

void fn_0302d7b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x768u), (uint32_t)(0x2u));  /* 0302d7b6 MOV dword ptr [ESI + 0x768],0x2 */
    c->eip = 0x302d7b6u; recomp_jump(c, 0x302d7c0u); return;
}

void fn_0302d7c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x76cu), (uint32_t)(c->r[3]));  /* 0302d7c0 MOV dword ptr [ESI + 0x76c],EBX */
    c->eip = 0x302d7c0u; recomp_jump(c, 0x302d7c6u); return;
}

void fn_0302d7c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x770u), (uint32_t)(c->r[3]));  /* 0302d7c6 MOV dword ptr [ESI + 0x770],EBX */
    c->eip = 0x302d7c6u; recomp_jump(c, 0x302d7ccu); return;
}

void fn_0302d7cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x774u), (uint32_t)(c->r[3]));  /* 0302d7cc MOV dword ptr [ESI + 0x774],EBX */
    c->eip = 0x302d7ccu; recomp_jump(c, 0x302d7d2u); return;
}

void fn_0302d7d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7ccu), (uint32_t)(c->r[3]));  /* 0302d7d2 MOV dword ptr [ESI + 0x7cc],EBX */
    c->eip = 0x302d7d2u; recomp_jump(c, 0x302d7d8u); return;
}

void fn_0302d7d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7d0u), (uint32_t)(c->r[3]));  /* 0302d7d8 MOV dword ptr [ESI + 0x7d0],EBX */
    c->eip = 0x302d7d8u; recomp_jump(c, 0x302d7deu); return;
}

void fn_0302d7de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7d4u), (uint32_t)(c->r[3]));  /* 0302d7de MOV dword ptr [ESI + 0x7d4],EBX */
    c->eip = 0x302d7deu; recomp_jump(c, 0x302d7e4u); return;
}

void fn_0302d7e4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7f0u), (uint8_t)((uint8_t)c->r[3]));  /* 0302d7e4 MOV byte ptr [ESI + 0x7f0],BL */
    c->eip = 0x302d7e4u; recomp_jump(c, 0x302d7eau); return;
}

void fn_0302d7ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7fcu), (uint32_t)(c->r[3]));  /* 0302d7ea MOV dword ptr [ESI + 0x7fc],EBX */
    c->eip = 0x302d7eau; recomp_jump(c, 0x302d7f0u); return;
}

void fn_0302d7f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[3]));  /* 0302d7f0 MOV dword ptr [ESI + 0x800],EBX */
    c->eip = 0x302d7f0u; recomp_jump(c, 0x302d7f6u); return;
}

void fn_0302d7f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x804u), (uint32_t)(c->r[3]));  /* 0302d7f6 MOV dword ptr [ESI + 0x804],EBX */
    c->eip = 0x302d7f6u; recomp_jump(c, 0x302d7fcu); return;
}

void fn_0302d7fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x810u), (uint32_t)(c->r[3]));  /* 0302d7fc MOV dword ptr [ESI + 0x810],EBX */
    c->eip = 0x302d7fcu; recomp_jump(c, 0x302d802u); return;
}

void fn_0302d802(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x814u), (uint32_t)(c->r[3]));  /* 0302d802 MOV dword ptr [ESI + 0x814],EBX */
    c->eip = 0x302d802u; recomp_jump(c, 0x302d808u); return;
}

void fn_0302d808(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x818u), (uint32_t)(c->r[3]));  /* 0302d808 MOV dword ptr [ESI + 0x818],EBX */
    c->eip = 0x302d808u; recomp_jump(c, 0x302d80eu); return;
}

void fn_0302d80e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x81cu), (uint32_t)(c->r[3]));  /* 0302d80e MOV dword ptr [ESI + 0x81c],EBX */
    c->eip = 0x302d80eu; recomp_jump(c, 0x302d814u); return;
}

void fn_0302d814(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x820u), (uint32_t)(0x41200000u));  /* 0302d814 MOV dword ptr [ESI + 0x820],0x41200000 */
    c->eip = 0x302d814u; recomp_jump(c, 0x302d81eu); return;
}

void fn_0302d81e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84cu), (uint32_t)(c->r[7]));  /* 0302d81e MOV dword ptr [ESI + 0x84c],EDI */
    c->eip = 0x302d81eu; recomp_jump(c, 0x302d824u); return;
}

void fn_0302d824(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x854u), (uint32_t)(c->r[3]));  /* 0302d824 MOV dword ptr [ESI + 0x854],EBX */
    c->eip = 0x302d824u; recomp_jump(c, 0x302d82au); return;
}

void fn_0302d82a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x858u), (uint32_t)(c->r[3]));  /* 0302d82a MOV dword ptr [ESI + 0x858],EBX */
    c->eip = 0x302d82au; recomp_jump(c, 0x302d830u); return;
}

void fn_0302d830(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85cu), (uint32_t)(c->r[3]));  /* 0302d830 MOV dword ptr [ESI + 0x85c],EBX */
    c->eip = 0x302d830u; recomp_jump(c, 0x302d836u); return;
}

void fn_0302d836(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x868u);  /* 0302d836 LEA ECX,dword ptr [ESI + 0x868] */
    c->eip = 0x302d836u; recomp_jump(c, 0x302d83cu); return;
}

void fn_0302d83c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x860u), (uint32_t)(0x8u));  /* 0302d83c MOV dword ptr [ESI + 0x860],0x8 */
    c->eip = 0x302d83cu; recomp_jump(c, 0x302d846u); return;
}

void fn_0302d846(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x864u), (uint32_t)(0x40000000u));  /* 0302d846 MOV dword ptr [ESI + 0x864],0x40000000 */
    c->eip = 0x302d846u; recomp_jump(c, 0x302d850u); return;
}

void fn_0302d850(X86 *RECOMP_CTX c) {
    {   /* 0302d850 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x302d856u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x302d850u; recomp_jump(c, 0x302d856u); return;
}

void fn_0302d856(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0302d856 FLD double ptr [0x31e0068] */
    c->eip = 0x302d856u; recomp_jump(c, 0x302d85cu); return;
}

void fn_0302d85c(X86 *RECOMP_CTX c) {
    {   /* 0302d85c FSTP double ptr [ESI + 0x8c0] */
        wrf64((c->r[6] + 0x8c0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x302d85cu; recomp_jump(c, 0x302d862u); return;
}

void fn_0302d862(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x884u), (uint32_t)(c->r[3]));  /* 0302d862 MOV dword ptr [ESI + 0x884],EBX */
    c->eip = 0x302d862u; recomp_jump(c, 0x302d868u); return;
}

void fn_0302d868(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0302d868 FLD double ptr [0x31e0068] */
    c->eip = 0x302d868u; recomp_jump(c, 0x302d86eu); return;
}

void fn_0302d86e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x888u), (uint8_t)((uint8_t)c->r[3]));  /* 0302d86e MOV byte ptr [ESI + 0x888],BL */
    c->eip = 0x302d86eu; recomp_jump(c, 0x302d874u); return;
}

void fn_0302d874(X86 *RECOMP_CTX c) {
    {   /* 0302d874 FSTP double ptr [ESI + 0x8c8] */
        wrf64((c->r[6] + 0x8c8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x302d874u; recomp_jump(c, 0x302d87au); return;
}

void fn_0302d87a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x894u), (uint32_t)(c->r[3]));  /* 0302d87a MOV dword ptr [ESI + 0x894],EBX */
    c->eip = 0x302d87au; recomp_jump(c, 0x302d880u); return;
}

void fn_0302d880(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0302d880 FLD double ptr [0x31e0068] */
    c->eip = 0x302d880u; recomp_jump(c, 0x302d886u); return;
}

void fn_0302d886(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x898u), (uint32_t)(c->r[3]));  /* 0302d886 MOV dword ptr [ESI + 0x898],EBX */
    c->eip = 0x302d886u; recomp_jump(c, 0x302d88cu); return;
}

void fn_0302d88c(X86 *RECOMP_CTX c) {
    {   /* 0302d88c FSTP double ptr [ESI + 0x8d0] */
        wrf64((c->r[6] + 0x8d0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x302d88cu; recomp_jump(c, 0x302d892u); return;
}

void fn_0302d892(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x89cu), (uint32_t)(c->r[3]));  /* 0302d892 MOV dword ptr [ESI + 0x89c],EBX */
    c->eip = 0x302d892u; recomp_jump(c, 0x302d898u); return;
}

void fn_0302d898(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b0u), (uint32_t)(c->r[7]));  /* 0302d898 MOV dword ptr [ESI + 0x8b0],EDI */
    c->eip = 0x302d898u; recomp_jump(c, 0x302d89eu); return;
}

void fn_0302d89e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b4u), (uint32_t)(c->r[7]));  /* 0302d89e MOV dword ptr [ESI + 0x8b4],EDI */
    c->eip = 0x302d89eu; recomp_jump(c, 0x302d8a4u); return;
}

void fn_0302d8a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b8u), (uint32_t)(c->r[7]));  /* 0302d8a4 MOV dword ptr [ESI + 0x8b8],EDI */
    c->eip = 0x302d8a4u; recomp_jump(c, 0x302d8aau); return;
}

void fn_0302d8aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bcu), (uint32_t)(c->r[3]));  /* 0302d8aa MOV dword ptr [ESI + 0x8bc],EBX */
    c->eip = 0x302d8aau; recomp_jump(c, 0x302d8b0u); return;
}

void fn_0302d8b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8d8u), (uint32_t)(c->r[3]));  /* 0302d8b0 MOV dword ptr [ESI + 0x8d8],EBX */
    c->eip = 0x302d8b0u; recomp_jump(c, 0x302d8b6u); return;
}

void fn_0302d8b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54cu), (uint32_t)(c->r[7]));  /* 0302d8b6 MOV dword ptr [ESI + 0x54c],EDI */
    c->eip = 0x302d8b6u; recomp_jump(c, 0x302d8bcu); return;
}

void fn_0302d8bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x550u), (uint32_t)(c->r[3]));  /* 0302d8bc MOV dword ptr [ESI + 0x550],EBX */
    c->eip = 0x302d8bcu; recomp_jump(c, 0x302d8c2u); return;
}

void fn_0302d8c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x554u), (uint32_t)(c->r[3]));  /* 0302d8c2 MOV dword ptr [ESI + 0x554],EBX */
    c->eip = 0x302d8c2u; recomp_jump(c, 0x302d8c8u); return;
}

void fn_0302d8c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x558u), (uint32_t)(c->r[3]));  /* 0302d8c8 MOV dword ptr [ESI + 0x558],EBX */
    c->eip = 0x302d8c8u; recomp_jump(c, 0x302d8ceu); return;
}

void fn_0302d8ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x55cu), (uint32_t)(c->r[3]));  /* 0302d8ce MOV dword ptr [ESI + 0x55c],EBX */
    c->eip = 0x302d8ceu; recomp_jump(c, 0x302d8d4u); return;
}

void fn_0302d8d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x560u), (uint32_t)(c->r[7]));  /* 0302d8d4 MOV dword ptr [ESI + 0x560],EDI */
    c->eip = 0x302d8d4u; recomp_jump(c, 0x302d8dau); return;
}

void fn_0302d8da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x564u), (uint32_t)(c->r[3]));  /* 0302d8da MOV dword ptr [ESI + 0x564],EBX */
    c->eip = 0x302d8dau; recomp_jump(c, 0x302d8e0u); return;
}

void fn_0302d8e0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x568u), (uint32_t)(c->r[3]));  /* 0302d8e0 MOV dword ptr [ESI + 0x568],EBX */
    c->eip = 0x302d8e0u; recomp_jump(c, 0x302d8e6u); return;
}

void fn_0302d8e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x56cu), (uint32_t)(c->r[3]));  /* 0302d8e6 MOV dword ptr [ESI + 0x56c],EBX */
    c->eip = 0x302d8e6u; recomp_jump(c, 0x302d8ecu); return;
}

void fn_0302d8ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x570u), (uint32_t)(c->r[3]));  /* 0302d8ec MOV dword ptr [ESI + 0x570],EBX */
    c->eip = 0x302d8ecu; recomp_jump(c, 0x302d8f2u); return;
}

void fn_0302d8f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x574u), (uint32_t)(c->r[7]));  /* 0302d8f2 MOV dword ptr [ESI + 0x574],EDI */
    c->eip = 0x302d8f2u; recomp_jump(c, 0x302d8f8u); return;
}

void fn_0302d8f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x578u), (uint32_t)(c->r[3]));  /* 0302d8f8 MOV dword ptr [ESI + 0x578],EBX */
    c->eip = 0x302d8f8u; recomp_jump(c, 0x302d8feu); return;
}

void fn_0302d8fe(X86 *RECOMP_CTX c) {
    {   /* 0302d8fe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d8feu; recomp_jump(c, 0x302d900u); return;
}

void fn_0302d900(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x53cu);  /* 0302d900 LEA EAX,dword ptr [ESI + 0x53c] */
    c->eip = 0x302d900u; recomp_jump(c, 0x302d906u); return;
}

void fn_0302d906(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x57cu), (uint32_t)(c->r[3]));  /* 0302d906 MOV dword ptr [ESI + 0x57c],EBX */
    c->eip = 0x302d906u; recomp_jump(c, 0x302d90cu); return;
}

void fn_0302d90c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x580u), (uint32_t)(c->r[3]));  /* 0302d90c MOV dword ptr [ESI + 0x580],EBX */
    c->eip = 0x302d90cu; recomp_jump(c, 0x302d912u); return;
}

void fn_0302d912(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x584u), (uint32_t)(c->r[3]));  /* 0302d912 MOV dword ptr [ESI + 0x584],EBX */
    c->eip = 0x302d912u; recomp_jump(c, 0x302d918u); return;
}

void fn_0302d918(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x588u), (uint32_t)(c->r[7]));  /* 0302d918 MOV dword ptr [ESI + 0x588],EDI */
    c->eip = 0x302d918u; recomp_jump(c, 0x302d91eu); return;
}

void fn_0302d91e(X86 *RECOMP_CTX c) {
    {   /* 0302d91e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d91eu; recomp_jump(c, 0x302d91fu); return;
}

void fn_0302d91f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0302d91f MOV ECX,ESI */
    c->eip = 0x302d91fu; recomp_jump(c, 0x302d921u); return;
}

void fn_0302d921(X86 *RECOMP_CTX c) {
    wr32(0x323d098u, (uint32_t)(c->r[6]));  /* 0302d921 MOV dword ptr [0x323d098],ESI */
    c->eip = 0x302d921u; recomp_jump(c, 0x302d927u); return;
}

void fn_0302d927(X86 *RECOMP_CTX c) {
    {   /* 0302d927 CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x302d92cu);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x302d927u; recomp_jump(c, 0x302d92cu); return;
}

void fn_0302d92c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x540u);  /* 0302d92c LEA EAX,dword ptr [ESI + 0x540] */
    c->eip = 0x302d92cu; recomp_jump(c, 0x302d932u); return;
}

void fn_0302d932(X86 *RECOMP_CTX c) {
    {   /* 0302d932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d932u; recomp_jump(c, 0x302d933u); return;
}

void fn_0302d933(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0302d933 MOV ECX,ESI */
    c->eip = 0x302d933u; recomp_jump(c, 0x302d935u); return;
}

void fn_0302d935(X86 *RECOMP_CTX c) {
    {   /* 0302d935 CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x302d93au);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x302d935u; recomp_jump(c, 0x302d93au); return;
}

void fn_0302d93a(X86 *RECOMP_CTX c) {
    {   /* 0302d93a PUSH 0x430 */
        uint32_t v_ = 0x430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x302d93au; recomp_jump(c, 0x302d93fu); return;
}

void fn_0302d93f(X86 *RECOMP_CTX c) {
    {   /* 0302d93f CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x302d944u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x302d93fu; recomp_jump(c, 0x302d944u); return;
}

void fn_0302d944(X86 *RECOMP_CTX c) {
    {   /* 0302d944 ADD ESP,0x4 */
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
    c->eip = 0x302d944u; recomp_jump(c, 0x302d947u); return;
}

void fn_0302d947(X86 *RECOMP_CTX c) {
    {   /* 0302d947 CMP EAX,EBX */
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
    c->eip = 0x302d947u; recomp_jump(c, 0x302d949u); return;
}

void fn_0302d949(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x302d949u; recomp_jump(c, 0x302d954u); return; }  /* 0302d949 JE 0x302d954 */
    c->eip = 0x302d949u; recomp_jump(c, 0x302d94bu); return;
}

void fn_0302d94b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0302d94b MOV ECX,EAX */
    c->eip = 0x302d94bu; recomp_jump(c, 0x302d94du); return;
}

void fn_0302d94d(X86 *RECOMP_CTX c) {
    {   /* 0302d94d CALL 0x31c2b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x302d952u);
        recomp_call(c, 0x31c2b90u);
    }
    c->eip = 0x302d94du; recomp_jump(c, 0x302d952u); return;
}

void fn_0302d952(X86 *RECOMP_CTX c) {
    c->eip = 0x302d952u; recomp_jump(c, 0x302d956u); return;  /* 0302d952 JMP 0x302d956 */
}

void fn_0302d954(X86 *RECOMP_CTX c) {
    {   /* 0302d954 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302d954u; recomp_jump(c, 0x302d956u); return;
}

void fn_0302d956(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0302d956 MOV dword ptr [ESI + 0xf8],EAX */
    c->eip = 0x302d956u; recomp_jump(c, 0x302d95cu); return;
}

void fn_0302d95c(X86 *RECOMP_CTX c) {
    {   /* 0302d95c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302d95cu; recomp_jump(c, 0x302d95eu); return;
}

void fn_0302d95e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x778u), (uint32_t)(c->r[0]));  /* 0302d95e MOV dword ptr [ESI + 0x778],EAX */
    c->eip = 0x302d95eu; recomp_jump(c, 0x302d964u); return;
}

void fn_0302d964(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x77cu), (uint32_t)(c->r[0]));  /* 0302d964 MOV dword ptr [ESI + 0x77c],EAX */
    c->eip = 0x302d964u; recomp_jump(c, 0x302d96au); return;
}

void fn_0302d96a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x780u), (uint32_t)(c->r[0]));  /* 0302d96a MOV dword ptr [ESI + 0x780],EAX */
    c->eip = 0x302d96au; recomp_jump(c, 0x302d970u); return;
}

void fn_0302d970(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x784u), (uint32_t)(c->r[0]));  /* 0302d970 MOV dword ptr [ESI + 0x784],EAX */
    c->eip = 0x302d970u; recomp_jump(c, 0x302d976u); return;
}

void fn_0302d976(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x788u), (uint32_t)(c->r[0]));  /* 0302d976 MOV dword ptr [ESI + 0x788],EAX */
    c->eip = 0x302d976u; recomp_jump(c, 0x302d97cu); return;
}

void fn_0302d97c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78cu), (uint32_t)(c->r[0]));  /* 0302d97c MOV dword ptr [ESI + 0x78c],EAX */
    c->eip = 0x302d97cu; recomp_jump(c, 0x302d982u); return;
}

void fn_0302d982(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x790u), (uint32_t)(c->r[0]));  /* 0302d982 MOV dword ptr [ESI + 0x790],EAX */
    c->eip = 0x302d982u; recomp_jump(c, 0x302d988u); return;
}

void fn_0302d988(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x794u), (uint32_t)(c->r[0]));  /* 0302d988 MOV dword ptr [ESI + 0x794],EAX */
    c->eip = 0x302d988u; recomp_jump(c, 0x302d98eu); return;
}

void fn_0302d98e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x798u), (uint32_t)(c->r[0]));  /* 0302d98e MOV dword ptr [ESI + 0x798],EAX */
    c->eip = 0x302d98eu; recomp_jump(c, 0x302d994u); return;
}

void fn_0302d994(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x79cu), (uint32_t)(c->r[0]));  /* 0302d994 MOV dword ptr [ESI + 0x79c],EAX */
    c->eip = 0x302d994u; recomp_jump(c, 0x302d99au); return;
}

void fn_0302d99a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a0u), (uint32_t)(c->r[0]));  /* 0302d99a MOV dword ptr [ESI + 0x7a0],EAX */
    c->eip = 0x302d99au; recomp_jump(c, 0x302d9a0u); return;
}

void fn_0302d9a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a4u), (uint32_t)(c->r[0]));  /* 0302d9a0 MOV dword ptr [ESI + 0x7a4],EAX */
    c->eip = 0x302d9a0u; recomp_jump(c, 0x302d9a6u); return;
}

void fn_0302d9a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a8u), (uint32_t)(c->r[0]));  /* 0302d9a6 MOV dword ptr [ESI + 0x7a8],EAX */
    c->eip = 0x302d9a6u; recomp_jump(c, 0x302d9acu); return;
}

void fn_0302d9ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7acu), (uint32_t)(c->r[0]));  /* 0302d9ac MOV dword ptr [ESI + 0x7ac],EAX */
    c->eip = 0x302d9acu; recomp_jump(c, 0x302d9b2u); return;
}

void fn_0302d9b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7b0u), (uint32_t)(c->r[0]));  /* 0302d9b2 MOV dword ptr [ESI + 0x7b0],EAX */
    c->eip = 0x302d9b2u; recomp_jump(c, 0x302d9b8u); return;
}

void fn_0302d9b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7b4u), (uint32_t)(c->r[0]));  /* 0302d9b8 MOV dword ptr [ESI + 0x7b4],EAX */
    c->eip = 0x302d9b8u; recomp_jump(c, 0x302d9beu); return;
}

void fn_0302d9be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7b8u), (uint32_t)(c->r[0]));  /* 0302d9be MOV dword ptr [ESI + 0x7b8],EAX */
    c->eip = 0x302d9beu; recomp_jump(c, 0x302d9c4u); return;
}

void fn_0302d9c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7bcu), (uint32_t)(c->r[0]));  /* 0302d9c4 MOV dword ptr [ESI + 0x7bc],EAX */
    c->eip = 0x302d9c4u; recomp_jump(c, 0x302d9cau); return;
}

void fn_0302d9ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7c0u), (uint32_t)(c->r[0]));  /* 0302d9ca MOV dword ptr [ESI + 0x7c0],EAX */
    c->eip = 0x302d9cau; recomp_jump(c, 0x302d9d0u); return;
}

void fn_0302d9d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7c4u), (uint32_t)(c->r[0]));  /* 0302d9d0 MOV dword ptr [ESI + 0x7c4],EAX */
    c->eip = 0x302d9d0u; recomp_jump(c, 0x302d9d6u); return;
}

void fn_0302d9d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7c8u), (uint32_t)(c->r[0]));  /* 0302d9d6 MOV dword ptr [ESI + 0x7c8],EAX */
    c->eip = 0x302d9d6u; recomp_jump(c, 0x302d9dcu); return;
}

void fn_0302d9dc(X86 *RECOMP_CTX c) {
    {   /* 0302d9dc OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x302d9dcu; recomp_jump(c, 0x302d9dfu); return;
}

void fn_0302d9df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7d8u), (uint32_t)(c->r[0]));  /* 0302d9df MOV dword ptr [ESI + 0x7d8],EAX */
    c->eip = 0x302d9dfu; recomp_jump(c, 0x302d9e5u); return;
}

void fn_0302d9e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7dcu), (uint32_t)(c->r[0]));  /* 0302d9e5 MOV dword ptr [ESI + 0x7dc],EAX */
    c->eip = 0x302d9e5u; recomp_jump(c, 0x302d9ebu); return;
}

void fn_0302d9eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7e0u), (uint32_t)(c->r[0]));  /* 0302d9eb MOV dword ptr [ESI + 0x7e0],EAX */
    c->eip = 0x302d9ebu; recomp_jump(c, 0x302d9f1u); return;
}

void fn_0302d9f1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7e4u), (uint32_t)(c->r[3]));  /* 0302d9f1 MOV dword ptr [ESI + 0x7e4],EBX */
    c->eip = 0x302d9f1u; recomp_jump(c, 0x302d9f7u); return;
}

void fn_0302d9f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7e8u), (uint32_t)(0x64u));  /* 0302d9f7 MOV dword ptr [ESI + 0x7e8],0x64 */
    c->eip = 0x302d9f7u; recomp_jump(c, 0x302da01u); return;
}

void fn_0302da01(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41200000u;  /* 0302da01 MOV EAX,0x41200000 */
    c->eip = 0x302da01u; recomp_jump(c, 0x302da06u); return;
}

void fn_0302da06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70cu), (uint32_t)(c->r[0]));  /* 0302da06 MOV dword ptr [ESI + 0x70c],EAX */
    c->eip = 0x302da06u; recomp_jump(c, 0x302da0cu); return;
}

void fn_0302da0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x71cu), (uint32_t)(c->r[0]));  /* 0302da0c MOV dword ptr [ESI + 0x71c],EAX */
    c->eip = 0x302da0cu; recomp_jump(c, 0x302da12u); return;
}

void fn_0302da12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x72cu), (uint32_t)(c->r[0]));  /* 0302da12 MOV dword ptr [ESI + 0x72c],EAX */
    c->eip = 0x302da12u; recomp_jump(c, 0x302da18u); return;
}

void fn_0302da18(X86 *RECOMP_CTX c) {
    {   /* 0302da18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x302da18u; recomp_jump(c, 0x302da19u); return;
}

void fn_0302da19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x824u), (uint32_t)(c->r[3]));  /* 0302da19 MOV dword ptr [ESI + 0x824],EBX */
    c->eip = 0x302da19u; recomp_jump(c, 0x302da1fu); return;
}

void fn_0302da1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x828u), (uint32_t)(c->r[3]));  /* 0302da1f MOV dword ptr [ESI + 0x828],EBX */
    c->eip = 0x302da1fu; recomp_jump(c, 0x302da25u); return;
}

void fn_0302da25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x82cu), (uint32_t)(c->r[3]));  /* 0302da25 MOV dword ptr [ESI + 0x82c],EBX */
    c->eip = 0x302da25u; recomp_jump(c, 0x302da2bu); return;
}

void fn_0302da2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x830u), (uint32_t)(c->r[3]));  /* 0302da2b MOV dword ptr [ESI + 0x830],EBX */
    c->eip = 0x302da2bu; recomp_jump(c, 0x302da31u); return;
}

void fn_0302da31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x834u), (uint32_t)(c->r[3]));  /* 0302da31 MOV dword ptr [ESI + 0x834],EBX */
    c->eip = 0x302da31u; recomp_jump(c, 0x302da37u); return;
}

void fn_0302da37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x838u), (uint32_t)(c->r[3]));  /* 0302da37 MOV dword ptr [ESI + 0x838],EBX */
    c->eip = 0x302da37u; recomp_jump(c, 0x302da3du); return;
}

void fn_0302da3d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x83cu), (uint32_t)(c->r[3]));  /* 0302da3d MOV dword ptr [ESI + 0x83c],EBX */
    c->eip = 0x302da3du; recomp_jump(c, 0x302da43u); return;
}

void fn_0302da43(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x840u), (uint32_t)(c->r[3]));  /* 0302da43 MOV dword ptr [ESI + 0x840],EBX */
    c->eip = 0x302da43u; recomp_jump(c, 0x302da49u); return;
}

void fn_0302da49(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x844u), (uint32_t)(c->r[3]));  /* 0302da49 MOV dword ptr [ESI + 0x844],EBX */
    c->eip = 0x302da49u; recomp_jump(c, 0x302da4fu); return;
}

void fn_0302da4f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x848u), (uint32_t)(c->r[3]));  /* 0302da4f MOV dword ptr [ESI + 0x848],EBX */
    c->eip = 0x302da4fu; recomp_jump(c, 0x302da55u); return;
}

void fn_0302da55(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0302da55 MOV EAX,ESI */
    c->eip = 0x302da55u; recomp_jump(c, 0x302da57u); return;
}

void fn_0302da57(X86 *RECOMP_CTX c) {
    {   /* 0302da57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x302da57u; recomp_jump(c, 0x302da58u); return;
}

void fn_0302da58(X86 *RECOMP_CTX c) {
    {   /* 0302da58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x302da58u; recomp_jump(c, 0x302da59u); return;
}

void fn_0302da59(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0302da59 RET */
}

void fn_03035a00(X86 *RECOMP_CTX c) {
    {   /* 03035a00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035a00u; recomp_jump(c, 0x3035a01u); return;
}

void fn_03035a01(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03035a01 MOV ESI,ECX */
    c->eip = 0x3035a01u; recomp_jump(c, 0x3035a03u); return;
}

void fn_03035a03(X86 *RECOMP_CTX c) {
    {   /* 03035a03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035a03u; recomp_jump(c, 0x3035a04u); return;
}

void fn_03035a04(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31de684u));  /* 03035a04 MOV dword ptr [ESI + 0x4],0x31de684 */
    c->eip = 0x3035a04u; recomp_jump(c, 0x3035a0bu); return;
}

void fn_03035a0b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 03035a0b LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x3035a0bu; recomp_jump(c, 0x3035a0eu); return;
}

void fn_03035a0e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31e139cu));  /* 03035a0e MOV dword ptr [ESI],0x31e139c */
    c->eip = 0x3035a0eu; recomp_jump(c, 0x3035a14u); return;
}

void fn_03035a14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31e1388u));  /* 03035a14 MOV dword ptr [ESI + 0x4],0x31e1388 */
    c->eip = 0x3035a14u; recomp_jump(c, 0x3035a1bu); return;
}

void fn_03035a1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03035a1b MOV ECX,EDI */
    c->eip = 0x3035a1bu; recomp_jump(c, 0x3035a1du); return;
}

void fn_03035a1d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 03035a1d MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x3035a1du; recomp_jump(c, 0x3035a24u); return;
}

void fn_03035a24(X86 *RECOMP_CTX c) {
    {   /* 03035a24 CALL 0x30362f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035a29u);
        recomp_call(c, 0x30362f0u);
    }
    c->eip = 0x3035a24u; recomp_jump(c, 0x3035a29u); return;
}

void fn_03035a29(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03035a29 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3035a29u; recomp_jump(c, 0x3035a2cu); return;
}

void fn_03035a2c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x29u), (uint8_t)(0x1u));  /* 03035a2c MOV byte ptr [EAX + 0x29],0x1 */
    c->eip = 0x3035a2cu; recomp_jump(c, 0x3035a30u); return;
}

void fn_03035a30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035a30 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035a30u; recomp_jump(c, 0x3035a33u); return;
}

void fn_03035a33(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03035a33 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3035a33u; recomp_jump(c, 0x3035a36u); return;
}

void fn_03035a36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035a36 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035a36u; recomp_jump(c, 0x3035a39u); return;
}

void fn_03035a39(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03035a39 MOV dword ptr [EAX],EAX */
    c->eip = 0x3035a39u; recomp_jump(c, 0x3035a3bu); return;
}

void fn_03035a3b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035a3b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035a3bu; recomp_jump(c, 0x3035a3eu); return;
}

void fn_03035a3e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03035a3e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3035a3eu; recomp_jump(c, 0x3035a41u); return;
}

void fn_03035a41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 03035a41 LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x3035a41u; recomp_jump(c, 0x3035a44u); return;
}

void fn_03035a44(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03035a44 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3035a44u; recomp_jump(c, 0x3035a4bu); return;
}

void fn_03035a4b(X86 *RECOMP_CTX c) {
    {   /* 03035a4b CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3035a51u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3035a4bu; recomp_jump(c, 0x3035a51u); return;
}

void fn_03035a51(X86 *RECOMP_CTX c) {
    {   /* 03035a51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3035a51u; recomp_jump(c, 0x3035a52u); return;
}

void fn_03035a52(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03035a52 MOV EAX,ESI */
    c->eip = 0x3035a52u; recomp_jump(c, 0x3035a54u); return;
}

void fn_03035a54(X86 *RECOMP_CTX c) {
    {   /* 03035a54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3035a54u; recomp_jump(c, 0x3035a55u); return;
}

void fn_03035a55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03035a55 RET */
}

void fn_03035a60(X86 *RECOMP_CTX c) {
    {   /* 03035a60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035a60u; recomp_jump(c, 0x3035a61u); return;
}

void fn_03035a61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03035a61 MOV EBP,ESP */
    c->eip = 0x3035a61u; recomp_jump(c, 0x3035a63u); return;
}

void fn_03035a63(X86 *RECOMP_CTX c) {
    {   /* 03035a63 SUB ESP,0x1c */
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
    c->eip = 0x3035a63u; recomp_jump(c, 0x3035a66u); return;
}

void fn_03035a66(X86 *RECOMP_CTX c) {
    {   /* 03035a66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035a66u; recomp_jump(c, 0x3035a67u); return;
}

void fn_03035a67(X86 *RECOMP_CTX c) {
    {   /* 03035a67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035a67u; recomp_jump(c, 0x3035a68u); return;
}

void fn_03035a68(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03035a68 MOV ESI,ECX */
    c->eip = 0x3035a68u; recomp_jump(c, 0x3035a6au); return;
}

void fn_03035a6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 03035a6a MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x3035a6au; recomp_jump(c, 0x3035a71u); return;
}

void fn_03035a71(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31e1448u));  /* 03035a71 MOV dword ptr [ESI],0x31e1448 */
    c->eip = 0x3035a71u; recomp_jump(c, 0x3035a77u); return;
}

void fn_03035a77(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31e143cu));  /* 03035a77 MOV dword ptr [ESI + 0x4],0x31e143c */
    c->eip = 0x3035a77u; recomp_jump(c, 0x3035a7eu); return;
}

void fn_03035a7e(X86 *RECOMP_CTX c) {
    {   /* 03035a7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035a7eu; recomp_jump(c, 0x3035a7fu); return;
}

void fn_03035a7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 03035a7f LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x3035a7fu; recomp_jump(c, 0x3035a82u); return;
}

void fn_03035a82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 03035a82 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x3035a82u; recomp_jump(c, 0x3035a89u); return;
}

void fn_03035a89(X86 *RECOMP_CTX c) {
    {   /* 03035a89 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3035a8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3035a89u; recomp_jump(c, 0x3035a8fu); return;
}

void fn_03035a8f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2cu);  /* 03035a8f LEA EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x3035a8fu; recomp_jump(c, 0x3035a92u); return;
}

void fn_03035a92(X86 *RECOMP_CTX c) {
    {   /* 03035a92 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3035a92u; recomp_jump(c, 0x3035a94u); return;
}

void fn_03035a94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03035a94 MOV ECX,EDI */
    c->eip = 0x3035a94u; recomp_jump(c, 0x3035a96u); return;
}

void fn_03035a96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 03035a96 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x3035a96u; recomp_jump(c, 0x3035a99u); return;
}

void fn_03035a99(X86 *RECOMP_CTX c) {
    {   /* 03035a99 CALL 0x3036120 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035a9eu);
        recomp_call(c, 0x3036120u);
    }
    c->eip = 0x3035a99u; recomp_jump(c, 0x3035a9eu); return;
}

void fn_03035a9e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03035a9e MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3035a9eu; recomp_jump(c, 0x3035aa1u); return;
}

void fn_03035aa1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 03035aa1 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x3035aa1u; recomp_jump(c, 0x3035aa5u); return;
}

void fn_03035aa5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035aa5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035aa5u; recomp_jump(c, 0x3035aa8u); return;
}

void fn_03035aa8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03035aa8 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3035aa8u; recomp_jump(c, 0x3035aabu); return;
}

void fn_03035aab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035aab MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035aabu; recomp_jump(c, 0x3035aaeu); return;
}

void fn_03035aae(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03035aae MOV dword ptr [EAX],EAX */
    c->eip = 0x3035aaeu; recomp_jump(c, 0x3035ab0u); return;
}

void fn_03035ab0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035ab0 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035ab0u; recomp_jump(c, 0x3035ab3u); return;
}

void fn_03035ab3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03035ab3 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3035ab3u; recomp_jump(c, 0x3035ab6u); return;
}

void fn_03035ab6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03035ab6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3035ab6u; recomp_jump(c, 0x3035ab9u); return;
}

void fn_03035ab9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03035ab9 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3035ab9u; recomp_jump(c, 0x3035abcu); return;
}

void fn_03035abc(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x54u);  /* 03035abc LEA EDI,dword ptr [ESI + 0x54] */
    c->eip = 0x3035abcu; recomp_jump(c, 0x3035abfu); return;
}

void fn_03035abf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03035abf MOV ECX,EDI */
    c->eip = 0x3035abfu; recomp_jump(c, 0x3035ac1u); return;
}

void fn_03035ac1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03035ac1 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3035ac1u; recomp_jump(c, 0x3035ac4u); return;
}

void fn_03035ac4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 03035ac4 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x3035ac4u; recomp_jump(c, 0x3035ac7u); return;
}

void fn_03035ac7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x40u), (uint8_t)((uint8_t)c->r[3]));  /* 03035ac7 MOV byte ptr [ESI + 0x40],BL */
    c->eip = 0x3035ac7u; recomp_jump(c, 0x3035acau); return;
}

void fn_03035aca(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x41u), (uint8_t)((uint8_t)c->r[3]));  /* 03035aca MOV byte ptr [ESI + 0x41],BL */
    c->eip = 0x3035acau; recomp_jump(c, 0x3035acdu); return;
}

void fn_03035acd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[3]));  /* 03035acd MOV byte ptr [ESI + 0x48],BL */
    c->eip = 0x3035acdu; recomp_jump(c, 0x3035ad0u); return;
}

void fn_03035ad0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x49u), (uint8_t)((uint8_t)c->r[3]));  /* 03035ad0 MOV byte ptr [ESI + 0x49],BL */
    c->eip = 0x3035ad0u; recomp_jump(c, 0x3035ad3u); return;
}

void fn_03035ad3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4au), (uint8_t)((uint8_t)c->r[3]));  /* 03035ad3 MOV byte ptr [ESI + 0x4a],BL */
    c->eip = 0x3035ad3u; recomp_jump(c, 0x3035ad6u); return;
}

void fn_03035ad6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4bu), (uint8_t)((uint8_t)c->r[3]));  /* 03035ad6 MOV byte ptr [ESI + 0x4b],BL */
    c->eip = 0x3035ad6u; recomp_jump(c, 0x3035ad9u); return;
}

void fn_03035ad9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 03035ad9 MOV byte ptr [ESI + 0x4c],BL */
    c->eip = 0x3035ad9u; recomp_jump(c, 0x3035adcu); return;
}

void fn_03035adc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4du), (uint8_t)((uint8_t)c->r[3]));  /* 03035adc MOV byte ptr [ESI + 0x4d],BL */
    c->eip = 0x3035adcu; recomp_jump(c, 0x3035adfu); return;
}

void fn_03035adf(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4eu), (uint8_t)((uint8_t)c->r[3]));  /* 03035adf MOV byte ptr [ESI + 0x4e],BL */
    c->eip = 0x3035adfu; recomp_jump(c, 0x3035ae2u); return;
}

void fn_03035ae2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4fu), (uint8_t)((uint8_t)c->r[3]));  /* 03035ae2 MOV byte ptr [ESI + 0x4f],BL */
    c->eip = 0x3035ae2u; recomp_jump(c, 0x3035ae5u); return;
}

void fn_03035ae5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 03035ae5 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x3035ae5u; recomp_jump(c, 0x3035ae8u); return;
}

void fn_03035ae8(X86 *RECOMP_CTX c) {
    {   /* 03035ae8 CALL 0x3036120 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035aedu);
        recomp_call(c, 0x3036120u);
    }
    c->eip = 0x3035ae8u; recomp_jump(c, 0x3035aedu); return;
}

void fn_03035aed(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03035aed MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3035aedu; recomp_jump(c, 0x3035af0u); return;
}

void fn_03035af0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 03035af0 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x3035af0u; recomp_jump(c, 0x3035af4u); return;
}

void fn_03035af4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035af4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035af4u; recomp_jump(c, 0x3035af7u); return;
}

void fn_03035af7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03035af7 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3035af7u; recomp_jump(c, 0x3035afau); return;
}

void fn_03035afa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035afa MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035afau; recomp_jump(c, 0x3035afdu); return;
}

void fn_03035afd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03035afd MOV dword ptr [EAX],EAX */
    c->eip = 0x3035afdu; recomp_jump(c, 0x3035affu); return;
}

void fn_03035aff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035aff MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035affu; recomp_jump(c, 0x3035b02u); return;
}

void fn_03035b02(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03035b02 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3035b02u; recomp_jump(c, 0x3035b05u); return;
}

void fn_03035b05(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03035b05 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3035b05u; recomp_jump(c, 0x3035b08u); return;
}

void fn_03035b08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x64u);  /* 03035b08 LEA ECX,dword ptr [ESI + 0x64] */
    c->eip = 0x3035b08u; recomp_jump(c, 0x3035b0bu); return;
}

void fn_03035b0b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x60u), (uint8_t)((uint8_t)c->r[3]));  /* 03035b0b MOV byte ptr [ESI + 0x60],BL */
    c->eip = 0x3035b0bu; recomp_jump(c, 0x3035b0eu); return;
}

void fn_03035b0e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x61u), (uint8_t)((uint8_t)c->r[3]));  /* 03035b0e MOV byte ptr [ESI + 0x61],BL */
    c->eip = 0x3035b0eu; recomp_jump(c, 0x3035b11u); return;
}

void fn_03035b11(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x62u), (uint8_t)(0x1u));  /* 03035b11 MOV byte ptr [ESI + 0x62],0x1 */
    c->eip = 0x3035b11u; recomp_jump(c, 0x3035b15u); return;
}

void fn_03035b15(X86 *RECOMP_CTX c) {
    {   /* 03035b15 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3035b1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3035b15u; recomp_jump(c, 0x3035b1bu); return;
}

void fn_03035b1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 03035b1b LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x3035b1bu; recomp_jump(c, 0x3035b21u); return;
}

void fn_03035b21(X86 *RECOMP_CTX c) {
    {   /* 03035b21 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3035b27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3035b21u; recomp_jump(c, 0x3035b27u); return;
}

void fn_03035b27(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x9cu);  /* 03035b27 LEA EDI,dword ptr [ESI + 0x9c] */
    c->eip = 0x3035b27u; recomp_jump(c, 0x3035b2du); return;
}

void fn_03035b2d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03035b2d MOV ECX,EDI */
    c->eip = 0x3035b2du; recomp_jump(c, 0x3035b2fu); return;
}

void fn_03035b2f(X86 *RECOMP_CTX c) {
    {   /* 03035b2f CALL 0x3036250 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035b34u);
        recomp_call(c, 0x3036250u);
    }
    c->eip = 0x3035b2fu; recomp_jump(c, 0x3035b34u); return;
}

void fn_03035b34(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03035b34 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3035b34u; recomp_jump(c, 0x3035b37u); return;
}

void fn_03035b37(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x45u), (uint8_t)(0x1u));  /* 03035b37 MOV byte ptr [EAX + 0x45],0x1 */
    c->eip = 0x3035b37u; recomp_jump(c, 0x3035b3bu); return;
}

void fn_03035b3b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035b3b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035b3bu; recomp_jump(c, 0x3035b3eu); return;
}

void fn_03035b3e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03035b3e MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3035b3eu; recomp_jump(c, 0x3035b41u); return;
}

void fn_03035b41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035b41 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035b41u; recomp_jump(c, 0x3035b44u); return;
}

void fn_03035b44(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03035b44 MOV dword ptr [EAX],EAX */
    c->eip = 0x3035b44u; recomp_jump(c, 0x3035b46u); return;
}

void fn_03035b46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03035b46 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3035b46u; recomp_jump(c, 0x3035b49u); return;
}

void fn_03035b49(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03035b49 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3035b49u; recomp_jump(c, 0x3035b4cu); return;
}

void fn_03035b4c(X86 *RECOMP_CTX c) {
    {   /* 03035b4c PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035b4cu; recomp_jump(c, 0x3035b4eu); return;
}

void fn_03035b4e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03035b4e MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3035b4eu; recomp_jump(c, 0x3035b51u); return;
}

void fn_03035b51(X86 *RECOMP_CTX c) {
    {   /* 03035b51 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035b56u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3035b51u; recomp_jump(c, 0x3035b56u); return;
}

void fn_03035b56(X86 *RECOMP_CTX c) {
    {   /* 03035b56 ADD ESP,0x4 */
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
    c->eip = 0x3035b56u; recomp_jump(c, 0x3035b59u); return;
}

void fn_03035b59(X86 *RECOMP_CTX c) {
    {   /* 03035b59 CMP EAX,EBX */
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
    c->eip = 0x3035b59u; recomp_jump(c, 0x3035b5bu); return;
}

void fn_03035b5b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3035b5bu; recomp_jump(c, 0x3035b66u); return; }  /* 03035b5b JE 0x3035b66 */
    c->eip = 0x3035b5bu; recomp_jump(c, 0x3035b5du); return;
}

void fn_03035b5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03035b5d MOV ECX,EAX */
    c->eip = 0x3035b5du; recomp_jump(c, 0x3035b5fu); return;
}

void fn_03035b5f(X86 *RECOMP_CTX c) {
    {   /* 03035b5f CALL 0x3035a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035b64u);
        recomp_call(c, 0x3035a00u);
    }
    c->eip = 0x3035b5fu; recomp_jump(c, 0x3035b64u); return;
}

void fn_03035b64(X86 *RECOMP_CTX c) {
    c->eip = 0x3035b64u; recomp_jump(c, 0x3035b68u); return;  /* 03035b64 JMP 0x3035b68 */
}

void fn_03035b66(X86 *RECOMP_CTX c) {
    {   /* 03035b66 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3035b66u; recomp_jump(c, 0x3035b68u); return;
}

void fn_03035b68(X86 *RECOMP_CTX c) {
    {   /* 03035b68 PUSH 0x31e1424 */
        uint32_t v_ = 0x31e1424u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035b68u; recomp_jump(c, 0x3035b6du); return;
}

void fn_03035b6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03035b6d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3035b6du; recomp_jump(c, 0x3035b70u); return;
}

void fn_03035b70(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 03035b70 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x3035b70u; recomp_jump(c, 0x3035b73u); return;
}

void fn_03035b73(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[3]));  /* 03035b73 MOV byte ptr [EBP + 0xb],BL */
    c->eip = 0x3035b73u; recomp_jump(c, 0x3035b76u); return;
}

void fn_03035b76(X86 *RECOMP_CTX c) {
    {   /* 03035b76 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3035b7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3035b76u; recomp_jump(c, 0x3035b7cu); return;
}

void fn_03035b7c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 03035b7c MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x3035b7cu; recomp_jump(c, 0x3035b82u); return;
}

void fn_03035b82(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03035b82 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3035b82u; recomp_jump(c, 0x3035b84u); return;
}

void fn_03035b84(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xbu);  /* 03035b84 LEA EAX,dword ptr [EBP + 0xb] */
    c->eip = 0x3035b84u; recomp_jump(c, 0x3035b87u); return;
}

void fn_03035b87(X86 *RECOMP_CTX c) {
    {   /* 03035b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035b87u; recomp_jump(c, 0x3035b88u); return;
}

void fn_03035b88(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03035b88 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3035b88u; recomp_jump(c, 0x3035b8bu); return;
}

void fn_03035b8b(X86 *RECOMP_CTX c) {
    {   /* 03035b8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3035b8bu; recomp_jump(c, 0x3035b8cu); return;
}

void fn_03035b8c(X86 *RECOMP_CTX c) {
    {   /* 03035b8c CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x3035b8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3035b8cu; recomp_jump(c, 0x3035b8fu); return;
}

void fn_03035b8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 03035b8f MOV CL,byte ptr [EAX] */
    c->eip = 0x3035b8fu; recomp_jump(c, 0x3035b91u); return;
}

void fn_03035b91(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x60u), (uint8_t)((uint8_t)c->r[1]));  /* 03035b91 MOV byte ptr [ESI + 0x60],CL */
    c->eip = 0x3035b91u; recomp_jump(c, 0x3035b94u); return;
}

void fn_03035b94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03035b94 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3035b94u; recomp_jump(c, 0x3035b97u); return;
}

void fn_03035b97(X86 *RECOMP_CTX c) {
    {   /* 03035b97 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3035b9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3035b97u; recomp_jump(c, 0x3035b9du); return;
}

void fn_03035b9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03035b9d MOV ECX,ESI */
    c->eip = 0x3035b9du; recomp_jump(c, 0x3035b9fu); return;
}

void fn_03035b9f(X86 *RECOMP_CTX c) {
    {   /* 03035b9f CALL 0x3033240 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035ba4u);
        recomp_call(c, 0x3033240u);
    }
    c->eip = 0x3035b9fu; recomp_jump(c, 0x3035ba4u); return;
}

void fn_03035ba4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03035ba4 MOV ECX,ESI */
    c->eip = 0x3035ba4u; recomp_jump(c, 0x3035ba6u); return;
}

void fn_03035ba6(X86 *RECOMP_CTX c) {
    {   /* 03035ba6 CALL 0x3033040 */
        c->r[4] -= 4; wr32(c->r[4], 0x3035babu);
        recomp_call(c, 0x3033040u);
    }
    c->eip = 0x3035ba6u; recomp_jump(c, 0x3035babu); return;
}

void fn_03035bab(X86 *RECOMP_CTX c) {
    {   /* 03035bab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3035babu; recomp_jump(c, 0x3035bacu); return;
}

void fn_03035bac(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03035bac MOV EAX,ESI */
    c->eip = 0x3035bacu; recomp_jump(c, 0x3035baeu); return;
}

void fn_03035bae(X86 *RECOMP_CTX c) {
    {   /* 03035bae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3035baeu; recomp_jump(c, 0x3035bafu); return;
}

void fn_03035baf(X86 *RECOMP_CTX c) {
    {   /* 03035baf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3035bafu; recomp_jump(c, 0x3035bb0u); return;
}

void fn_03035bb0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03035bb0 MOV ESP,EBP */
    c->eip = 0x3035bb0u; recomp_jump(c, 0x3035bb2u); return;
}

void fn_03035bb2(X86 *RECOMP_CTX c) {
    {   /* 03035bb2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3035bb2u; recomp_jump(c, 0x3035bb3u); return;
}

void fn_03035bb3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03035bb3 RET 0x4 */
}

void fn_03036120(X86 *RECOMP_CTX c) {
    {   /* 03036120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036120u; recomp_jump(c, 0x3036121u); return;
}

void fn_03036121(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03036121 MOV EBP,ESP */
    c->eip = 0x3036121u; recomp_jump(c, 0x3036123u); return;
}

void fn_03036123(X86 *RECOMP_CTX c) {
    {   /* 03036123 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036123u; recomp_jump(c, 0x3036125u); return;
}

void fn_03036125(X86 *RECOMP_CTX c) {
    {   /* 03036125 PUSH 0x31c8b30 */
        uint32_t v_ = 0x31c8b30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036125u; recomp_jump(c, 0x303612au); return;
}

void fn_0303612a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0303612a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x303612au; recomp_jump(c, 0x3036130u); return;
}

void fn_03036130(X86 *RECOMP_CTX c) {
    {   /* 03036130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036130u; recomp_jump(c, 0x3036131u); return;
}

void fn_03036131(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03036131 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3036131u; recomp_jump(c, 0x3036138u); return;
}

void fn_03036138(X86 *RECOMP_CTX c) {
    {   /* 03036138 SUB ESP,0x24 */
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
    c->eip = 0x3036138u; recomp_jump(c, 0x303613bu); return;
}

void fn_0303613b(X86 *RECOMP_CTX c) {
    {   /* 0303613b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303613bu; recomp_jump(c, 0x303613cu); return;
}

void fn_0303613c(X86 *RECOMP_CTX c) {
    {   /* 0303613c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303613cu; recomp_jump(c, 0x303613du); return;
}

void fn_0303613d(X86 *RECOMP_CTX c) {
    {   /* 0303613d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303613du; recomp_jump(c, 0x303613eu); return;
}

void fn_0303613e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0303613e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x303613eu; recomp_jump(c, 0x3036141u); return;
}

void fn_03036141(X86 *RECOMP_CTX c) {
    {   /* 03036141 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036141u; recomp_jump(c, 0x3036143u); return;
}

void fn_03036143(X86 *RECOMP_CTX c) {
    {   /* 03036143 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3036148u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3036143u; recomp_jump(c, 0x3036148u); return;
}

void fn_03036148(X86 *RECOMP_CTX c) {
    {   /* 03036148 ADD ESP,0x4 */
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
    c->eip = 0x3036148u; recomp_jump(c, 0x303614bu); return;
}

void fn_0303614b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0303614b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x303614bu; recomp_jump(c, 0x303614eu); return;
}

void fn_0303614e(X86 *RECOMP_CTX c) {
    {   /* 0303614e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x303614eu; recomp_jump(c, 0x3036150u); return;
}

void fn_03036150(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03036150 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3036150u; recomp_jump(c, 0x3036153u); return;
}

void fn_03036153(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03036153 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3036153u; recomp_jump(c, 0x3036156u); return;
}

void fn_03036156(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03036156 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3036156u; recomp_jump(c, 0x3036159u); return;
}

void fn_03036159(X86 *RECOMP_CTX c) {
    {   /* 03036159 CMP EAX,EDX */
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
    c->eip = 0x3036159u; recomp_jump(c, 0x303615bu); return;
}

void fn_0303615b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x303615bu; recomp_jump(c, 0x303615fu); return; }  /* 0303615b JE 0x303615f */
    c->eip = 0x303615bu; recomp_jump(c, 0x303615du); return;
}

void fn_0303615d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0303615d MOV dword ptr [EAX],EDX */
    c->eip = 0x303615du; recomp_jump(c, 0x303615fu); return;
}

void fn_0303615f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0303615f MOV EBX,0x1 */
    c->eip = 0x303615fu; recomp_jump(c, 0x3036164u); return;
}

void fn_03036164(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03036164 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3036164u; recomp_jump(c, 0x3036167u); return;
}

void fn_03036167(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03036167 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3036167u; recomp_jump(c, 0x303616au); return;
}

void fn_0303616a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0303616a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x303616au; recomp_jump(c, 0x303616du); return;
}

void fn_0303616d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0303616d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x303616du; recomp_jump(c, 0x3036170u); return;
}

void fn_03036170(X86 *RECOMP_CTX c) {
    {   /* 03036170 CMP ECX,EDX */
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
    c->eip = 0x3036170u; recomp_jump(c, 0x3036172u); return;
}

void fn_03036172(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3036172u; recomp_jump(c, 0x3036176u); return; }  /* 03036172 JE 0x3036176 */
    c->eip = 0x3036172u; recomp_jump(c, 0x3036174u); return;
}

void fn_03036174(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03036174 MOV dword ptr [ECX],EDX */
    c->eip = 0x3036174u; recomp_jump(c, 0x3036176u); return;
}

void fn_03036176(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03036176 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3036176u; recomp_jump(c, 0x303617du); return;
}

void fn_0303617d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0303617d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x303617du; recomp_jump(c, 0x3036180u); return;
}

void fn_03036180(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03036180 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3036180u; recomp_jump(c, 0x3036183u); return;
}

void fn_03036183(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03036183 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3036183u; recomp_jump(c, 0x3036186u); return;
}

void fn_03036186(X86 *RECOMP_CTX c) {
    {   /* 03036186 CMP ECX,EDX */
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
    c->eip = 0x3036186u; recomp_jump(c, 0x3036188u); return;
}

void fn_03036188(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3036188u; recomp_jump(c, 0x303618cu); return; }  /* 03036188 JE 0x303618c */
    c->eip = 0x3036188u; recomp_jump(c, 0x303618au); return;
}

void fn_0303618a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0303618a MOV dword ptr [ECX],EDX */
    c->eip = 0x303618au; recomp_jump(c, 0x303618cu); return;
}

void fn_0303618c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0303618c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x303618cu; recomp_jump(c, 0x3036193u); return;
}

void fn_03036193(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 03036193 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x3036193u; recomp_jump(c, 0x3036196u); return;
}

void fn_03036196(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 03036196 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x3036196u; recomp_jump(c, 0x3036199u); return;
}

void fn_03036199(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03036199 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3036199u; recomp_jump(c, 0x303619cu); return;
}

void fn_0303619c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0303619c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x303619cu; recomp_jump(c, 0x30361a3u); return;
}

void fn_030361a3(X86 *RECOMP_CTX c) {
    {   /* 030361a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30361a3u; recomp_jump(c, 0x30361a4u); return;
}

void fn_030361a4(X86 *RECOMP_CTX c) {
    {   /* 030361a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30361a4u; recomp_jump(c, 0x30361a5u); return;
}

void fn_030361a5(X86 *RECOMP_CTX c) {
    {   /* 030361a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30361a5u; recomp_jump(c, 0x30361a6u); return;
}

void fn_030361a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030361a6 MOV ESP,EBP */
    c->eip = 0x30361a6u; recomp_jump(c, 0x30361a8u); return;
}

void fn_030361a8(X86 *RECOMP_CTX c) {
    {   /* 030361a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30361a8u; recomp_jump(c, 0x30361a9u); return;
}

void fn_030361a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030361a9 RET */
}

void fn_03036250(X86 *RECOMP_CTX c) {
    {   /* 03036250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036250u; recomp_jump(c, 0x3036251u); return;
}

void fn_03036251(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03036251 MOV EBP,ESP */
    c->eip = 0x3036251u; recomp_jump(c, 0x3036253u); return;
}

void fn_03036253(X86 *RECOMP_CTX c) {
    {   /* 03036253 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036253u; recomp_jump(c, 0x3036255u); return;
}

void fn_03036255(X86 *RECOMP_CTX c) {
    {   /* 03036255 PUSH 0x31c8b40 */
        uint32_t v_ = 0x31c8b40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036255u; recomp_jump(c, 0x303625au); return;
}

void fn_0303625a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0303625a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x303625au; recomp_jump(c, 0x3036260u); return;
}

void fn_03036260(X86 *RECOMP_CTX c) {
    {   /* 03036260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036260u; recomp_jump(c, 0x3036261u); return;
}

void fn_03036261(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03036261 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3036261u; recomp_jump(c, 0x3036268u); return;
}

void fn_03036268(X86 *RECOMP_CTX c) {
    {   /* 03036268 SUB ESP,0x24 */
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
    c->eip = 0x3036268u; recomp_jump(c, 0x303626bu); return;
}

void fn_0303626b(X86 *RECOMP_CTX c) {
    {   /* 0303626b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303626bu; recomp_jump(c, 0x303626cu); return;
}

void fn_0303626c(X86 *RECOMP_CTX c) {
    {   /* 0303626c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303626cu; recomp_jump(c, 0x303626du); return;
}

void fn_0303626d(X86 *RECOMP_CTX c) {
    {   /* 0303626d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303626du; recomp_jump(c, 0x303626eu); return;
}

void fn_0303626e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0303626e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x303626eu; recomp_jump(c, 0x3036271u); return;
}

void fn_03036271(X86 *RECOMP_CTX c) {
    {   /* 03036271 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3036271u; recomp_jump(c, 0x3036273u); return;
}

void fn_03036273(X86 *RECOMP_CTX c) {
    {   /* 03036273 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3036278u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3036273u; recomp_jump(c, 0x3036278u); return;
}

void fn_03036278(X86 *RECOMP_CTX c) {
    {   /* 03036278 ADD ESP,0x4 */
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
    c->eip = 0x3036278u; recomp_jump(c, 0x303627bu); return;
}

void fn_0303627b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0303627b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x303627bu; recomp_jump(c, 0x303627eu); return;
}

void fn_0303627e(X86 *RECOMP_CTX c) {
    {   /* 0303627e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x303627eu; recomp_jump(c, 0x3036280u); return;
}

void fn_03036280(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03036280 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3036280u; recomp_jump(c, 0x3036283u); return;
}

void fn_03036283(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03036283 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3036283u; recomp_jump(c, 0x3036286u); return;
}

void fn_03036286(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03036286 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3036286u; recomp_jump(c, 0x3036289u); return;
}

void fn_03036289(X86 *RECOMP_CTX c) {
    {   /* 03036289 CMP EAX,EDX */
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
    c->eip = 0x3036289u; recomp_jump(c, 0x303628bu); return;
}

void fn_0303628b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x303628bu; recomp_jump(c, 0x303628fu); return; }  /* 0303628b JE 0x303628f */
    c->eip = 0x303628bu; recomp_jump(c, 0x303628du); return;
}

void fn_0303628d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0303628d MOV dword ptr [EAX],EDX */
    c->eip = 0x303628du; recomp_jump(c, 0x303628fu); return;
}

void fn_0303628f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0303628f MOV EBX,0x1 */
    c->eip = 0x303628fu; recomp_jump(c, 0x3036294u); return;
}

void fn_03036294(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03036294 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3036294u; recomp_jump(c, 0x3036297u); return;
}

void fn_03036297(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03036297 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3036297u; recomp_jump(c, 0x303629au); return;
}

void fn_0303629a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0303629a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x303629au; recomp_jump(c, 0x303629du); return;
}

void fn_0303629d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0303629d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x303629du; recomp_jump(c, 0x30362a0u); return;
}

void fn_030362a0(X86 *RECOMP_CTX c) {
    {   /* 030362a0 CMP ECX,EDX */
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
    c->eip = 0x30362a0u; recomp_jump(c, 0x30362a2u); return;
}

void fn_030362a2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30362a2u; recomp_jump(c, 0x30362a6u); return; }  /* 030362a2 JE 0x30362a6 */
    c->eip = 0x30362a2u; recomp_jump(c, 0x30362a4u); return;
}

void fn_030362a4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030362a4 MOV dword ptr [ECX],EDX */
    c->eip = 0x30362a4u; recomp_jump(c, 0x30362a6u); return;
}

void fn_030362a6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030362a6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30362a6u; recomp_jump(c, 0x30362adu); return;
}

void fn_030362ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030362ad MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30362adu; recomp_jump(c, 0x30362b0u); return;
}

void fn_030362b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030362b0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30362b0u; recomp_jump(c, 0x30362b3u); return;
}

void fn_030362b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030362b3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30362b3u; recomp_jump(c, 0x30362b6u); return;
}

void fn_030362b6(X86 *RECOMP_CTX c) {
    {   /* 030362b6 CMP ECX,EDX */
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
    c->eip = 0x30362b6u; recomp_jump(c, 0x30362b8u); return;
}

void fn_030362b8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30362b8u; recomp_jump(c, 0x30362bcu); return; }  /* 030362b8 JE 0x30362bc */
    c->eip = 0x30362b8u; recomp_jump(c, 0x30362bau); return;
}

void fn_030362ba(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030362ba MOV dword ptr [ECX],EDX */
    c->eip = 0x30362bau; recomp_jump(c, 0x30362bcu); return;
}

void fn_030362bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030362bc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30362bcu; recomp_jump(c, 0x30362c3u); return;
}

void fn_030362c3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x44u), (uint8_t)((uint8_t)c->r[3]));  /* 030362c3 MOV byte ptr [EAX + 0x44],BL */
    c->eip = 0x30362c3u; recomp_jump(c, 0x30362c6u); return;
}

void fn_030362c6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x45u), (uint8_t)((uint8_t)c->r[2]));  /* 030362c6 MOV byte ptr [EAX + 0x45],DL */
    c->eip = 0x30362c6u; recomp_jump(c, 0x30362c9u); return;
}

void fn_030362c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030362c9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30362c9u; recomp_jump(c, 0x30362ccu); return;
}

void fn_030362cc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030362cc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30362ccu; recomp_jump(c, 0x30362d3u); return;
}

void fn_030362d3(X86 *RECOMP_CTX c) {
    {   /* 030362d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30362d3u; recomp_jump(c, 0x30362d4u); return;
}

void fn_030362d4(X86 *RECOMP_CTX c) {
    {   /* 030362d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30362d4u; recomp_jump(c, 0x30362d5u); return;
}

void fn_030362d5(X86 *RECOMP_CTX c) {
    {   /* 030362d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30362d5u; recomp_jump(c, 0x30362d6u); return;
}

void fn_030362d6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030362d6 MOV ESP,EBP */
    c->eip = 0x30362d6u; recomp_jump(c, 0x30362d8u); return;
}

void fn_030362d8(X86 *RECOMP_CTX c) {
    {   /* 030362d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30362d8u; recomp_jump(c, 0x30362d9u); return;
}

void fn_030362d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030362d9 RET */
}

void fn_0303ac70(X86 *RECOMP_CTX c) {
    {   /* 0303ac70 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303ac70u; recomp_jump(c, 0x303ac72u); return;
}

void fn_0303ac72(X86 *RECOMP_CTX c) {
    {   /* 0303ac72 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x303ac77u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x303ac72u; recomp_jump(c, 0x303ac77u); return;
}

void fn_0303ac77(X86 *RECOMP_CTX c) {
    {   /* 0303ac77 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x303ac77u; recomp_jump(c, 0x303ac79u); return;
}

void fn_0303ac79(X86 *RECOMP_CTX c) {
    {   /* 0303ac79 ADD ESP,0x4 */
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
    c->eip = 0x303ac79u; recomp_jump(c, 0x303ac7cu); return;
}

void fn_0303ac7c(X86 *RECOMP_CTX c) {
    {   /* 0303ac7c CMP EAX,ECX */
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
    c->eip = 0x303ac7cu; recomp_jump(c, 0x303ac7eu); return;
}

void fn_0303ac7e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x303ac7eu; recomp_jump(c, 0x303ac91u); return; }  /* 0303ac7e JE 0x303ac91 */
    c->eip = 0x303ac7eu; recomp_jump(c, 0x303ac80u); return;
}

void fn_0303ac80(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0303ac80 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x303ac80u; recomp_jump(c, 0x303ac83u); return;
}

void fn_0303ac83(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0303ac83 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x303ac83u; recomp_jump(c, 0x303ac86u); return;
}

void fn_0303ac86(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0303ac86 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x303ac86u; recomp_jump(c, 0x303ac89u); return;
}

void fn_0303ac89(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0303ac89 MOV dword ptr [EAX],ECX */
    c->eip = 0x303ac89u; recomp_jump(c, 0x303ac8bu); return;
}

void fn_0303ac8b(X86 *RECOMP_CTX c) {
    wr32(0x323de08u, (uint32_t)(c->r[0]));  /* 0303ac8b MOV dword ptr [0x323de08],EAX */
    c->eip = 0x303ac8bu; recomp_jump(c, 0x303ac90u); return;
}

void fn_0303ac90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0303ac90 RET */
}

void fn_0303ac91(X86 *RECOMP_CTX c) {
    wr32(0x323de08u, (uint32_t)(c->r[1]));  /* 0303ac91 MOV dword ptr [0x323de08],ECX */
    c->eip = 0x303ac91u; recomp_jump(c, 0x303ac97u); return;
}

void fn_0303ac97(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0303ac97 RET */
}

void fn_0303aca0(X86 *RECOMP_CTX c) {
    {   /* 0303aca0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303aca0u; recomp_jump(c, 0x303aca1u); return;
}

void fn_0303aca1(X86 *RECOMP_CTX c) {
    {   /* 0303aca1 PUSH 0xafc */
        uint32_t v_ = 0xafcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303aca1u; recomp_jump(c, 0x303aca6u); return;
}

void fn_0303aca6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0303aca6 MOV ESI,ECX */
    c->eip = 0x303aca6u; recomp_jump(c, 0x303aca8u); return;
}

void fn_0303aca8(X86 *RECOMP_CTX c) {
    {   /* 0303aca8 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x303acadu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x303aca8u; recomp_jump(c, 0x303acadu); return;
}

void fn_0303acad(X86 *RECOMP_CTX c) {
    {   /* 0303acad ADD ESP,0x4 */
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
    c->eip = 0x303acadu; recomp_jump(c, 0x303acb0u); return;
}

void fn_0303acb0(X86 *RECOMP_CTX c) {
    {   /* 0303acb0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x303acb0u; recomp_jump(c, 0x303acb2u); return;
}

void fn_0303acb2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x303acb2u; recomp_jump(c, 0x303acc3u); return; }  /* 0303acb2 JE 0x303acc3 */
    c->eip = 0x303acb2u; recomp_jump(c, 0x303acb4u); return;
}

void fn_0303acb4(X86 *RECOMP_CTX c) {
    {   /* 0303acb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x303acb4u; recomp_jump(c, 0x303acb5u); return;
}

void fn_0303acb5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0303acb5 MOV ECX,EAX */
    c->eip = 0x303acb5u; recomp_jump(c, 0x303acb7u); return;
}

void fn_0303acb7(X86 *RECOMP_CTX c) {
    {   /* 0303acb7 CALL 0x3038bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x303acbcu);
        recomp_call(c, 0x3038bf0u);
    }
    c->eip = 0x303acb7u; recomp_jump(c, 0x303acbcu); return;
}

void fn_0303acbc(X86 *RECOMP_CTX c) {
    wr32(0x323ddbcu, (uint32_t)(c->r[0]));  /* 0303acbc MOV dword ptr [0x323ddbc],EAX */
    c->eip = 0x303acbcu; recomp_jump(c, 0x303acc1u); return;
}

void fn_0303acc1(X86 *RECOMP_CTX c) {
    {   /* 0303acc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x303acc1u; recomp_jump(c, 0x303acc2u); return;
}

void fn_0303acc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0303acc2 RET */
}

void fn_0303acc3(X86 *RECOMP_CTX c) {
    wr32(0x323ddbcu, (uint32_t)(0x0u));  /* 0303acc3 MOV dword ptr [0x323ddbc],0x0 */
    c->eip = 0x303acc3u; recomp_jump(c, 0x303accdu); return;
}

void fn_0303accd(X86 *RECOMP_CTX c) {
    {   /* 0303accd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x303accdu; recomp_jump(c, 0x303acceu); return;
}

void fn_0303acce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0303acce RET */
}

void fn_03042400(X86 *RECOMP_CTX c) {
    {   /* 03042400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042400u; recomp_jump(c, 0x3042401u); return;
}

void fn_03042401(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03042401 MOV EBP,ESP */
    c->eip = 0x3042401u; recomp_jump(c, 0x3042403u); return;
}

void fn_03042403(X86 *RECOMP_CTX c) {
    {   /* 03042403 SUB ESP,0x20 */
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
    c->eip = 0x3042403u; recomp_jump(c, 0x3042406u); return;
}

void fn_03042406(X86 *RECOMP_CTX c) {
    {   /* 03042406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042406u; recomp_jump(c, 0x3042407u); return;
}

void fn_03042407(X86 *RECOMP_CTX c) {
    {   /* 03042407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042407u; recomp_jump(c, 0x3042408u); return;
}

void fn_03042408(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03042408 MOV ESI,ECX */
    c->eip = 0x3042408u; recomp_jump(c, 0x304240au); return;
}

void fn_0304240a(X86 *RECOMP_CTX c) {
    {   /* 0304240a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304240au; recomp_jump(c, 0x304240bu); return;
}

void fn_0304240b(X86 *RECOMP_CTX c) {
    {   /* 0304240b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304240bu; recomp_jump(c, 0x304240du); return;
}

void fn_0304240d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x88u);  /* 0304240d LEA EDI,dword ptr [ESI + 0x88] */
    c->eip = 0x304240du; recomp_jump(c, 0x3042413u); return;
}

void fn_03042413(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042413 MOV ECX,EDI */
    c->eip = 0x3042413u; recomp_jump(c, 0x3042415u); return;
}

void fn_03042415(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 03042415 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x3042415u; recomp_jump(c, 0x3042418u); return;
}

void fn_03042418(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31e1bfcu));  /* 03042418 MOV dword ptr [ESI],0x31e1bfc */
    c->eip = 0x3042418u; recomp_jump(c, 0x304241eu); return;
}

void fn_0304241e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 0304241e MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x304241eu; recomp_jump(c, 0x3042424u); return;
}

void fn_03042424(X86 *RECOMP_CTX c) {
    {   /* 03042424 CALL 0x3043020 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042429u);
        recomp_call(c, 0x3043020u);
    }
    c->eip = 0x3042424u; recomp_jump(c, 0x3042429u); return;
}

void fn_03042429(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03042429 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3042429u; recomp_jump(c, 0x304242cu); return;
}

void fn_0304242c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 0304242c MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x304242cu; recomp_jump(c, 0x3042430u); return;
}

void fn_03042430(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03042430 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3042430u; recomp_jump(c, 0x3042433u); return;
}

void fn_03042433(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03042433 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3042433u; recomp_jump(c, 0x3042436u); return;
}

void fn_03042436(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03042436 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3042436u; recomp_jump(c, 0x3042439u); return;
}

void fn_03042439(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03042439 MOV dword ptr [EAX],EAX */
    c->eip = 0x3042439u; recomp_jump(c, 0x304243bu); return;
}

void fn_0304243b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0304243b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x304243bu; recomp_jump(c, 0x304243eu); return;
}

void fn_0304243e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0304243e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x304243eu; recomp_jump(c, 0x3042441u); return;
}

void fn_03042441(X86 *RECOMP_CTX c) {
    {   /* 03042441 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042441u; recomp_jump(c, 0x3042443u); return;
}

void fn_03042443(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 03042443 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x3042443u; recomp_jump(c, 0x3042446u); return;
}

void fn_03042446(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 03042446 MOV dword ptr [ESI + 0x98],EAX */
    c->eip = 0x3042446u; recomp_jump(c, 0x304244cu); return;
}

void fn_0304244c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 0304244c MOV dword ptr [ESI + 0x9c],EAX */
    c->eip = 0x304244cu; recomp_jump(c, 0x3042452u); return;
}

void fn_03042452(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 03042452 MOV dword ptr [ESI + 0xa0],EAX */
    c->eip = 0x3042452u; recomp_jump(c, 0x3042458u); return;
}

void fn_03042458(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 03042458 MOV dword ptr [ESI + 0xa8],EAX */
    c->eip = 0x3042458u; recomp_jump(c, 0x304245eu); return;
}

void fn_0304245e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 0304245e MOV dword ptr [ESI + 0xac],EAX */
    c->eip = 0x304245eu; recomp_jump(c, 0x3042464u); return;
}

void fn_03042464(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 03042464 MOV dword ptr [ESI + 0xb0],EAX */
    c->eip = 0x3042464u; recomp_jump(c, 0x304246au); return;
}

void fn_0304246a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xb4u), (uint8_t)(0x1u));  /* 0304246a MOV byte ptr [ESI + 0xb4],0x1 */
    c->eip = 0x304246au; recomp_jump(c, 0x3042471u); return;
}

void fn_03042471(X86 *RECOMP_CTX c) {
    c->r[1] = 0x20u;  /* 03042471 MOV ECX,0x20 */
    c->eip = 0x3042471u; recomp_jump(c, 0x3042476u); return;
}

void fn_03042476(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 03042476 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x3042476u; recomp_jump(c, 0x3042479u); return;
}

void fn_03042479(X86 *RECOMP_CTX c) {
    {   /* 03042479 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042479u; recomp_jump(c, 0x304247eu); return;
}

void fn_0304247e(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 0304247e STOSD.REP */
    c->eip = 0x304247eu; recomp_jump(c, 0x3042480u); return;
}

void fn_03042480(X86 *RECOMP_CTX c) {
    {   /* 03042480 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042485u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042480u; recomp_jump(c, 0x3042485u); return;
}

void fn_03042485(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042485 MOV EDI,EAX */
    c->eip = 0x3042485u; recomp_jump(c, 0x3042487u); return;
}

void fn_03042487(X86 *RECOMP_CTX c) {
    {   /* 03042487 ADD ESP,0x4 */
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
    c->eip = 0x3042487u; recomp_jump(c, 0x304248au); return;
}

void fn_0304248a(X86 *RECOMP_CTX c) {
    {   /* 0304248a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304248au; recomp_jump(c, 0x304248cu); return;
}

void fn_0304248c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304248cu; recomp_jump(c, 0x30424aeu); return; }  /* 0304248c JE 0x30424ae */
    c->eip = 0x304248cu; recomp_jump(c, 0x304248eu); return;
}

void fn_0304248e(X86 *RECOMP_CTX c) {
    {   /* 0304248e PUSH 0x31e1dd0 */
        uint32_t v_ = 0x31e1dd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304248eu; recomp_jump(c, 0x3042493u); return;
}

void fn_03042493(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042493 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042493u; recomp_jump(c, 0x3042496u); return;
}

void fn_03042496(X86 *RECOMP_CTX c) {
    {   /* 03042496 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x304249cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042496u; recomp_jump(c, 0x304249cu); return;
}

void fn_0304249c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0304249c LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x304249cu; recomp_jump(c, 0x304249fu); return;
}

void fn_0304249f(X86 *RECOMP_CTX c) {
    {   /* 0304249f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304249fu; recomp_jump(c, 0x30424a0u); return;
}

void fn_030424a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030424a0 MOV ECX,EDI */
    c->eip = 0x30424a0u; recomp_jump(c, 0x30424a2u); return;
}

void fn_030424a2(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030424a2 MOV EBX,0x1 */
    c->eip = 0x30424a2u; recomp_jump(c, 0x30424a7u); return;
}

void fn_030424a7(X86 *RECOMP_CTX c) {
    {   /* 030424a7 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x30424acu);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x30424a7u; recomp_jump(c, 0x30424acu); return;
}

void fn_030424ac(X86 *RECOMP_CTX c) {
    c->eip = 0x30424acu; recomp_jump(c, 0x30424b0u); return;  /* 030424ac JMP 0x30424b0 */
}

void fn_030424ae(X86 *RECOMP_CTX c) {
    {   /* 030424ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30424aeu; recomp_jump(c, 0x30424b0u); return;
}

void fn_030424b0(X86 *RECOMP_CTX c) {
    {   /* 030424b0 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30424b0u; recomp_jump(c, 0x30424b3u); return;
}

void fn_030424b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 030424b3 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x30424b3u; recomp_jump(c, 0x30424b6u); return;
}

void fn_030424b6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30424b6u; recomp_jump(c, 0x30424c4u); return; }  /* 030424b6 JE 0x30424c4 */
    c->eip = 0x30424b6u; recomp_jump(c, 0x30424b8u); return;
}

void fn_030424b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030424b8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30424b8u; recomp_jump(c, 0x30424bbu); return;
}

void fn_030424bb(X86 *RECOMP_CTX c) {
    {   /* 030424bb AND EBX,0xfffffffe */
        uint32_t r_ = (c->r[3] & 0xfffffffeu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30424bbu; recomp_jump(c, 0x30424beu); return;
}

void fn_030424be(X86 *RECOMP_CTX c) {
    {   /* 030424be CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30424c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30424beu; recomp_jump(c, 0x30424c4u); return;
}

void fn_030424c4(X86 *RECOMP_CTX c) {
    {   /* 030424c4 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30424c4u; recomp_jump(c, 0x30424c9u); return;
}

void fn_030424c9(X86 *RECOMP_CTX c) {
    {   /* 030424c9 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30424ceu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30424c9u; recomp_jump(c, 0x30424ceu); return;
}

void fn_030424ce(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030424ce MOV EDI,EAX */
    c->eip = 0x30424ceu; recomp_jump(c, 0x30424d0u); return;
}

void fn_030424d0(X86 *RECOMP_CTX c) {
    {   /* 030424d0 ADD ESP,0x4 */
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
    c->eip = 0x30424d0u; recomp_jump(c, 0x30424d3u); return;
}

void fn_030424d3(X86 *RECOMP_CTX c) {
    {   /* 030424d3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30424d3u; recomp_jump(c, 0x30424d5u); return;
}

void fn_030424d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30424d5u; recomp_jump(c, 0x30424f5u); return; }  /* 030424d5 JE 0x30424f5 */
    c->eip = 0x30424d5u; recomp_jump(c, 0x30424d7u); return;
}

void fn_030424d7(X86 *RECOMP_CTX c) {
    {   /* 030424d7 PUSH 0x31e1dc4 */
        uint32_t v_ = 0x31e1dc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30424d7u; recomp_jump(c, 0x30424dcu); return;
}

void fn_030424dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030424dc LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30424dcu; recomp_jump(c, 0x30424dfu); return;
}

void fn_030424df(X86 *RECOMP_CTX c) {
    {   /* 030424df CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30424e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30424dfu; recomp_jump(c, 0x30424e5u); return;
}

void fn_030424e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030424e5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30424e5u; recomp_jump(c, 0x30424e8u); return;
}

void fn_030424e8(X86 *RECOMP_CTX c) {
    {   /* 030424e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30424e8u; recomp_jump(c, 0x30424e9u); return;
}

void fn_030424e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030424e9 MOV ECX,EDI */
    c->eip = 0x30424e9u; recomp_jump(c, 0x30424ebu); return;
}

void fn_030424eb(X86 *RECOMP_CTX c) {
    {   /* 030424eb OR EBX,0x2 */
        uint32_t r_ = (c->r[3] | 0x2u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30424ebu; recomp_jump(c, 0x30424eeu); return;
}

void fn_030424ee(X86 *RECOMP_CTX c) {
    {   /* 030424ee CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x30424f3u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x30424eeu; recomp_jump(c, 0x30424f3u); return;
}

void fn_030424f3(X86 *RECOMP_CTX c) {
    c->eip = 0x30424f3u; recomp_jump(c, 0x30424f7u); return;  /* 030424f3 JMP 0x30424f7 */
}

void fn_030424f5(X86 *RECOMP_CTX c) {
    {   /* 030424f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30424f5u; recomp_jump(c, 0x30424f7u); return;
}

void fn_030424f7(X86 *RECOMP_CTX c) {
    {   /* 030424f7 TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30424f7u; recomp_jump(c, 0x30424fau); return;
}

void fn_030424fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 030424fa MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x30424fau; recomp_jump(c, 0x30424fdu); return;
}

void fn_030424fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30424fdu; recomp_jump(c, 0x304250bu); return; }  /* 030424fd JE 0x304250b */
    c->eip = 0x30424fdu; recomp_jump(c, 0x30424ffu); return;
}

void fn_030424ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030424ff LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30424ffu; recomp_jump(c, 0x3042502u); return;
}

void fn_03042502(X86 *RECOMP_CTX c) {
    {   /* 03042502 AND EBX,0xfffffffd */
        uint32_t r_ = (c->r[3] & 0xfffffffdu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042502u; recomp_jump(c, 0x3042505u); return;
}

void fn_03042505(X86 *RECOMP_CTX c) {
    {   /* 03042505 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x304250bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042505u; recomp_jump(c, 0x304250bu); return;
}

void fn_0304250b(X86 *RECOMP_CTX c) {
    {   /* 0304250b PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304250bu; recomp_jump(c, 0x3042510u); return;
}

void fn_03042510(X86 *RECOMP_CTX c) {
    {   /* 03042510 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042515u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042510u; recomp_jump(c, 0x3042515u); return;
}

void fn_03042515(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042515 MOV EDI,EAX */
    c->eip = 0x3042515u; recomp_jump(c, 0x3042517u); return;
}

void fn_03042517(X86 *RECOMP_CTX c) {
    {   /* 03042517 ADD ESP,0x4 */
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
    c->eip = 0x3042517u; recomp_jump(c, 0x304251au); return;
}

void fn_0304251a(X86 *RECOMP_CTX c) {
    {   /* 0304251a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304251au; recomp_jump(c, 0x304251cu); return;
}

void fn_0304251c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304251cu; recomp_jump(c, 0x304253cu); return; }  /* 0304251c JE 0x304253c */
    c->eip = 0x304251cu; recomp_jump(c, 0x304251eu); return;
}

void fn_0304251e(X86 *RECOMP_CTX c) {
    {   /* 0304251e PUSH 0x31e1dac */
        uint32_t v_ = 0x31e1dacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304251eu; recomp_jump(c, 0x3042523u); return;
}

void fn_03042523(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042523 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042523u; recomp_jump(c, 0x3042526u); return;
}

void fn_03042526(X86 *RECOMP_CTX c) {
    {   /* 03042526 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x304252cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042526u; recomp_jump(c, 0x304252cu); return;
}

void fn_0304252c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0304252c LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x304252cu; recomp_jump(c, 0x304252fu); return;
}

void fn_0304252f(X86 *RECOMP_CTX c) {
    {   /* 0304252f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304252fu; recomp_jump(c, 0x3042530u); return;
}

void fn_03042530(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042530 MOV ECX,EDI */
    c->eip = 0x3042530u; recomp_jump(c, 0x3042532u); return;
}

void fn_03042532(X86 *RECOMP_CTX c) {
    {   /* 03042532 OR EBX,0x4 */
        uint32_t r_ = (c->r[3] | 0x4u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042532u; recomp_jump(c, 0x3042535u); return;
}

void fn_03042535(X86 *RECOMP_CTX c) {
    {   /* 03042535 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x304253au);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042535u; recomp_jump(c, 0x304253au); return;
}

void fn_0304253a(X86 *RECOMP_CTX c) {
    c->eip = 0x304253au; recomp_jump(c, 0x304253eu); return;  /* 0304253a JMP 0x304253e */
}

void fn_0304253c(X86 *RECOMP_CTX c) {
    {   /* 0304253c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304253cu; recomp_jump(c, 0x304253eu); return;
}

void fn_0304253e(X86 *RECOMP_CTX c) {
    {   /* 0304253e TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304253eu; recomp_jump(c, 0x3042541u); return;
}

void fn_03042541(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 03042541 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x3042541u; recomp_jump(c, 0x3042544u); return;
}

void fn_03042544(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042544u; recomp_jump(c, 0x3042552u); return; }  /* 03042544 JE 0x3042552 */
    c->eip = 0x3042544u; recomp_jump(c, 0x3042546u); return;
}

void fn_03042546(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042546 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042546u; recomp_jump(c, 0x3042549u); return;
}

void fn_03042549(X86 *RECOMP_CTX c) {
    {   /* 03042549 AND EBX,0xfffffffb */
        uint32_t r_ = (c->r[3] & 0xfffffffbu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042549u; recomp_jump(c, 0x304254cu); return;
}

void fn_0304254c(X86 *RECOMP_CTX c) {
    {   /* 0304254c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042552u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x304254cu; recomp_jump(c, 0x3042552u); return;
}

void fn_03042552(X86 *RECOMP_CTX c) {
    {   /* 03042552 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042552u; recomp_jump(c, 0x3042557u); return;
}

void fn_03042557(X86 *RECOMP_CTX c) {
    {   /* 03042557 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x304255cu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042557u; recomp_jump(c, 0x304255cu); return;
}

void fn_0304255c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0304255c MOV EDI,EAX */
    c->eip = 0x304255cu; recomp_jump(c, 0x304255eu); return;
}

void fn_0304255e(X86 *RECOMP_CTX c) {
    {   /* 0304255e ADD ESP,0x4 */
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
    c->eip = 0x304255eu; recomp_jump(c, 0x3042561u); return;
}

void fn_03042561(X86 *RECOMP_CTX c) {
    {   /* 03042561 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042561u; recomp_jump(c, 0x3042563u); return;
}

void fn_03042563(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042563u; recomp_jump(c, 0x3042583u); return; }  /* 03042563 JE 0x3042583 */
    c->eip = 0x3042563u; recomp_jump(c, 0x3042565u); return;
}

void fn_03042565(X86 *RECOMP_CTX c) {
    {   /* 03042565 PUSH 0x31e1d94 */
        uint32_t v_ = 0x31e1d94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042565u; recomp_jump(c, 0x304256au); return;
}

void fn_0304256a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304256a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304256au; recomp_jump(c, 0x304256du); return;
}

void fn_0304256d(X86 *RECOMP_CTX c) {
    {   /* 0304256d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042573u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x304256du; recomp_jump(c, 0x3042573u); return;
}

void fn_03042573(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 03042573 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042573u; recomp_jump(c, 0x3042576u); return;
}

void fn_03042576(X86 *RECOMP_CTX c) {
    {   /* 03042576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042576u; recomp_jump(c, 0x3042577u); return;
}

void fn_03042577(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042577 MOV ECX,EDI */
    c->eip = 0x3042577u; recomp_jump(c, 0x3042579u); return;
}

void fn_03042579(X86 *RECOMP_CTX c) {
    {   /* 03042579 OR EBX,0x8 */
        uint32_t r_ = (c->r[3] | 0x8u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042579u; recomp_jump(c, 0x304257cu); return;
}

void fn_0304257c(X86 *RECOMP_CTX c) {
    {   /* 0304257c CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042581u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x304257cu; recomp_jump(c, 0x3042581u); return;
}

void fn_03042581(X86 *RECOMP_CTX c) {
    c->eip = 0x3042581u; recomp_jump(c, 0x3042585u); return;  /* 03042581 JMP 0x3042585 */
}

void fn_03042583(X86 *RECOMP_CTX c) {
    {   /* 03042583 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042583u; recomp_jump(c, 0x3042585u); return;
}

void fn_03042585(X86 *RECOMP_CTX c) {
    {   /* 03042585 TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042585u; recomp_jump(c, 0x3042588u); return;
}

void fn_03042588(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03042588 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3042588u; recomp_jump(c, 0x304258bu); return;
}

void fn_0304258b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304258bu; recomp_jump(c, 0x3042599u); return; }  /* 0304258b JE 0x3042599 */
    c->eip = 0x304258bu; recomp_jump(c, 0x304258du); return;
}

void fn_0304258d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304258d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304258du; recomp_jump(c, 0x3042590u); return;
}

void fn_03042590(X86 *RECOMP_CTX c) {
    {   /* 03042590 AND EBX,0xfffffff7 */
        uint32_t r_ = (c->r[3] & 0xfffffff7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042590u; recomp_jump(c, 0x3042593u); return;
}

void fn_03042593(X86 *RECOMP_CTX c) {
    {   /* 03042593 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042599u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042593u; recomp_jump(c, 0x3042599u); return;
}

void fn_03042599(X86 *RECOMP_CTX c) {
    {   /* 03042599 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042599u; recomp_jump(c, 0x304259eu); return;
}

void fn_0304259e(X86 *RECOMP_CTX c) {
    {   /* 0304259e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30425a3u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x304259eu; recomp_jump(c, 0x30425a3u); return;
}

void fn_030425a3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030425a3 MOV EDI,EAX */
    c->eip = 0x30425a3u; recomp_jump(c, 0x30425a5u); return;
}

void fn_030425a5(X86 *RECOMP_CTX c) {
    {   /* 030425a5 ADD ESP,0x4 */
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
    c->eip = 0x30425a5u; recomp_jump(c, 0x30425a8u); return;
}

void fn_030425a8(X86 *RECOMP_CTX c) {
    {   /* 030425a8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30425a8u; recomp_jump(c, 0x30425aau); return;
}

void fn_030425aa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30425aau; recomp_jump(c, 0x30425cau); return; }  /* 030425aa JE 0x30425ca */
    c->eip = 0x30425aau; recomp_jump(c, 0x30425acu); return;
}

void fn_030425ac(X86 *RECOMP_CTX c) {
    {   /* 030425ac PUSH 0x31e1d80 */
        uint32_t v_ = 0x31e1d80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30425acu; recomp_jump(c, 0x30425b1u); return;
}

void fn_030425b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030425b1 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30425b1u; recomp_jump(c, 0x30425b4u); return;
}

void fn_030425b4(X86 *RECOMP_CTX c) {
    {   /* 030425b4 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30425bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30425b4u; recomp_jump(c, 0x30425bau); return;
}

void fn_030425ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030425ba LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30425bau; recomp_jump(c, 0x30425bdu); return;
}

void fn_030425bd(X86 *RECOMP_CTX c) {
    {   /* 030425bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30425bdu; recomp_jump(c, 0x30425beu); return;
}

void fn_030425be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030425be MOV ECX,EDI */
    c->eip = 0x30425beu; recomp_jump(c, 0x30425c0u); return;
}

void fn_030425c0(X86 *RECOMP_CTX c) {
    {   /* 030425c0 OR EBX,0x10 */
        uint32_t r_ = (c->r[3] | 0x10u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30425c0u; recomp_jump(c, 0x30425c3u); return;
}

void fn_030425c3(X86 *RECOMP_CTX c) {
    {   /* 030425c3 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x30425c8u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x30425c3u; recomp_jump(c, 0x30425c8u); return;
}

void fn_030425c8(X86 *RECOMP_CTX c) {
    c->eip = 0x30425c8u; recomp_jump(c, 0x30425ccu); return;  /* 030425c8 JMP 0x30425cc */
}

void fn_030425ca(X86 *RECOMP_CTX c) {
    {   /* 030425ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30425cau; recomp_jump(c, 0x30425ccu); return;
}

void fn_030425cc(X86 *RECOMP_CTX c) {
    {   /* 030425cc TEST BL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30425ccu; recomp_jump(c, 0x30425cfu); return;
}

void fn_030425cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 030425cf MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x30425cfu; recomp_jump(c, 0x30425d2u); return;
}

void fn_030425d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30425d2u; recomp_jump(c, 0x30425e0u); return; }  /* 030425d2 JE 0x30425e0 */
    c->eip = 0x30425d2u; recomp_jump(c, 0x30425d4u); return;
}

void fn_030425d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030425d4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30425d4u; recomp_jump(c, 0x30425d7u); return;
}

void fn_030425d7(X86 *RECOMP_CTX c) {
    {   /* 030425d7 AND EBX,0xffffffef */
        uint32_t r_ = (c->r[3] & 0xffffffefu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30425d7u; recomp_jump(c, 0x30425dau); return;
}

void fn_030425da(X86 *RECOMP_CTX c) {
    {   /* 030425da CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30425e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30425dau; recomp_jump(c, 0x30425e0u); return;
}

void fn_030425e0(X86 *RECOMP_CTX c) {
    {   /* 030425e0 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30425e0u; recomp_jump(c, 0x30425e5u); return;
}

void fn_030425e5(X86 *RECOMP_CTX c) {
    {   /* 030425e5 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30425eau);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30425e5u; recomp_jump(c, 0x30425eau); return;
}

void fn_030425ea(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030425ea MOV EDI,EAX */
    c->eip = 0x30425eau; recomp_jump(c, 0x30425ecu); return;
}

void fn_030425ec(X86 *RECOMP_CTX c) {
    {   /* 030425ec ADD ESP,0x4 */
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
    c->eip = 0x30425ecu; recomp_jump(c, 0x30425efu); return;
}

void fn_030425ef(X86 *RECOMP_CTX c) {
    {   /* 030425ef TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30425efu; recomp_jump(c, 0x30425f1u); return;
}

void fn_030425f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30425f1u; recomp_jump(c, 0x3042611u); return; }  /* 030425f1 JE 0x3042611 */
    c->eip = 0x30425f1u; recomp_jump(c, 0x30425f3u); return;
}

void fn_030425f3(X86 *RECOMP_CTX c) {
    {   /* 030425f3 PUSH 0x31e1d60 */
        uint32_t v_ = 0x31e1d60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30425f3u; recomp_jump(c, 0x30425f8u); return;
}

void fn_030425f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030425f8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30425f8u; recomp_jump(c, 0x30425fbu); return;
}

void fn_030425fb(X86 *RECOMP_CTX c) {
    {   /* 030425fb CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042601u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30425fbu; recomp_jump(c, 0x3042601u); return;
}

void fn_03042601(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03042601 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042601u; recomp_jump(c, 0x3042604u); return;
}

void fn_03042604(X86 *RECOMP_CTX c) {
    {   /* 03042604 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042604u; recomp_jump(c, 0x3042605u); return;
}

void fn_03042605(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042605 MOV ECX,EDI */
    c->eip = 0x3042605u; recomp_jump(c, 0x3042607u); return;
}

void fn_03042607(X86 *RECOMP_CTX c) {
    {   /* 03042607 OR EBX,0x20 */
        uint32_t r_ = (c->r[3] | 0x20u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042607u; recomp_jump(c, 0x304260au); return;
}

void fn_0304260a(X86 *RECOMP_CTX c) {
    {   /* 0304260a CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x304260fu);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x304260au; recomp_jump(c, 0x304260fu); return;
}

void fn_0304260f(X86 *RECOMP_CTX c) {
    c->eip = 0x304260fu; recomp_jump(c, 0x3042613u); return;  /* 0304260f JMP 0x3042613 */
}

void fn_03042611(X86 *RECOMP_CTX c) {
    {   /* 03042611 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042611u; recomp_jump(c, 0x3042613u); return;
}

void fn_03042613(X86 *RECOMP_CTX c) {
    {   /* 03042613 TEST BL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042613u; recomp_jump(c, 0x3042616u); return;
}

void fn_03042616(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 03042616 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x3042616u; recomp_jump(c, 0x3042619u); return;
}

void fn_03042619(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042619u; recomp_jump(c, 0x3042627u); return; }  /* 03042619 JE 0x3042627 */
    c->eip = 0x3042619u; recomp_jump(c, 0x304261bu); return;
}

void fn_0304261b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304261b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304261bu; recomp_jump(c, 0x304261eu); return;
}

void fn_0304261e(X86 *RECOMP_CTX c) {
    {   /* 0304261e AND EBX,0xffffffdf */
        uint32_t r_ = (c->r[3] & 0xffffffdfu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304261eu; recomp_jump(c, 0x3042621u); return;
}

void fn_03042621(X86 *RECOMP_CTX c) {
    {   /* 03042621 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042627u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042621u; recomp_jump(c, 0x3042627u); return;
}

void fn_03042627(X86 *RECOMP_CTX c) {
    {   /* 03042627 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042627u; recomp_jump(c, 0x304262cu); return;
}

void fn_0304262c(X86 *RECOMP_CTX c) {
    {   /* 0304262c CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042631u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x304262cu; recomp_jump(c, 0x3042631u); return;
}

void fn_03042631(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042631 MOV EDI,EAX */
    c->eip = 0x3042631u; recomp_jump(c, 0x3042633u); return;
}

void fn_03042633(X86 *RECOMP_CTX c) {
    {   /* 03042633 ADD ESP,0x4 */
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
    c->eip = 0x3042633u; recomp_jump(c, 0x3042636u); return;
}

void fn_03042636(X86 *RECOMP_CTX c) {
    {   /* 03042636 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042636u; recomp_jump(c, 0x3042638u); return;
}

void fn_03042638(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042638u; recomp_jump(c, 0x3042658u); return; }  /* 03042638 JE 0x3042658 */
    c->eip = 0x3042638u; recomp_jump(c, 0x304263au); return;
}

void fn_0304263a(X86 *RECOMP_CTX c) {
    {   /* 0304263a PUSH 0x31e1d54 */
        uint32_t v_ = 0x31e1d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304263au; recomp_jump(c, 0x304263fu); return;
}

void fn_0304263f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304263f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304263fu; recomp_jump(c, 0x3042642u); return;
}

void fn_03042642(X86 *RECOMP_CTX c) {
    {   /* 03042642 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042648u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042642u; recomp_jump(c, 0x3042648u); return;
}

void fn_03042648(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 03042648 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042648u; recomp_jump(c, 0x304264bu); return;
}

void fn_0304264b(X86 *RECOMP_CTX c) {
    {   /* 0304264b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304264bu; recomp_jump(c, 0x304264cu); return;
}

void fn_0304264c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0304264c MOV ECX,EDI */
    c->eip = 0x304264cu; recomp_jump(c, 0x304264eu); return;
}

void fn_0304264e(X86 *RECOMP_CTX c) {
    {   /* 0304264e OR EBX,0x40 */
        uint32_t r_ = (c->r[3] | 0x40u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304264eu; recomp_jump(c, 0x3042651u); return;
}

void fn_03042651(X86 *RECOMP_CTX c) {
    {   /* 03042651 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042656u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042651u; recomp_jump(c, 0x3042656u); return;
}

void fn_03042656(X86 *RECOMP_CTX c) {
    c->eip = 0x3042656u; recomp_jump(c, 0x304265au); return;  /* 03042656 JMP 0x304265a */
}

void fn_03042658(X86 *RECOMP_CTX c) {
    {   /* 03042658 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042658u; recomp_jump(c, 0x304265au); return;
}

void fn_0304265a(X86 *RECOMP_CTX c) {
    {   /* 0304265a TEST BL,0x40 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304265au; recomp_jump(c, 0x304265du); return;
}

void fn_0304265d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0304265d MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x304265du; recomp_jump(c, 0x3042660u); return;
}

void fn_03042660(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042660u; recomp_jump(c, 0x304266eu); return; }  /* 03042660 JE 0x304266e */
    c->eip = 0x3042660u; recomp_jump(c, 0x3042662u); return;
}

void fn_03042662(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042662 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042662u; recomp_jump(c, 0x3042665u); return;
}

void fn_03042665(X86 *RECOMP_CTX c) {
    {   /* 03042665 AND EBX,0xffffffbf */
        uint32_t r_ = (c->r[3] & 0xffffffbfu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042665u; recomp_jump(c, 0x3042668u); return;
}

void fn_03042668(X86 *RECOMP_CTX c) {
    {   /* 03042668 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x304266eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042668u; recomp_jump(c, 0x304266eu); return;
}

void fn_0304266e(X86 *RECOMP_CTX c) {
    {   /* 0304266e PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304266eu; recomp_jump(c, 0x3042673u); return;
}

void fn_03042673(X86 *RECOMP_CTX c) {
    {   /* 03042673 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042678u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042673u; recomp_jump(c, 0x3042678u); return;
}

void fn_03042678(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042678 MOV EDI,EAX */
    c->eip = 0x3042678u; recomp_jump(c, 0x304267au); return;
}

void fn_0304267a(X86 *RECOMP_CTX c) {
    {   /* 0304267a ADD ESP,0x4 */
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
    c->eip = 0x304267au; recomp_jump(c, 0x304267du); return;
}

void fn_0304267d(X86 *RECOMP_CTX c) {
    {   /* 0304267d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304267du; recomp_jump(c, 0x304267fu); return;
}

void fn_0304267f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304267fu; recomp_jump(c, 0x304269fu); return; }  /* 0304267f JE 0x304269f */
    c->eip = 0x304267fu; recomp_jump(c, 0x3042681u); return;
}

void fn_03042681(X86 *RECOMP_CTX c) {
    {   /* 03042681 PUSH 0x31e1d44 */
        uint32_t v_ = 0x31e1d44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042681u; recomp_jump(c, 0x3042686u); return;
}

void fn_03042686(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042686 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042686u; recomp_jump(c, 0x3042689u); return;
}

void fn_03042689(X86 *RECOMP_CTX c) {
    {   /* 03042689 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x304268fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042689u; recomp_jump(c, 0x304268fu); return;
}

void fn_0304268f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304268f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304268fu; recomp_jump(c, 0x3042692u); return;
}

void fn_03042692(X86 *RECOMP_CTX c) {
    {   /* 03042692 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042692u; recomp_jump(c, 0x3042693u); return;
}

void fn_03042693(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042693 MOV ECX,EDI */
    c->eip = 0x3042693u; recomp_jump(c, 0x3042695u); return;
}

void fn_03042695(X86 *RECOMP_CTX c) {
    {   /* 03042695 OR BL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[3] | 0x80u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042695u; recomp_jump(c, 0x3042698u); return;
}

void fn_03042698(X86 *RECOMP_CTX c) {
    {   /* 03042698 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x304269du);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042698u; recomp_jump(c, 0x304269du); return;
}

void fn_0304269d(X86 *RECOMP_CTX c) {
    c->eip = 0x304269du; recomp_jump(c, 0x30426a1u); return;  /* 0304269d JMP 0x30426a1 */
}

void fn_0304269f(X86 *RECOMP_CTX c) {
    {   /* 0304269f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304269fu; recomp_jump(c, 0x30426a1u); return;
}

void fn_030426a1(X86 *RECOMP_CTX c) {
    {   /* 030426a1 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30426a1u; recomp_jump(c, 0x30426a3u); return;
}

void fn_030426a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 030426a3 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x30426a3u; recomp_jump(c, 0x30426a6u); return;
}

void fn_030426a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_sf) { c->eip = 0x30426a6u; recomp_jump(c, 0x30426b4u); return; }  /* 030426a6 JNS 0x30426b4 */
    c->eip = 0x30426a6u; recomp_jump(c, 0x30426a8u); return;
}

void fn_030426a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030426a8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30426a8u; recomp_jump(c, 0x30426abu); return;
}

void fn_030426ab(X86 *RECOMP_CTX c) {
    {   /* 030426ab AND BL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x7fu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30426abu; recomp_jump(c, 0x30426aeu); return;
}

void fn_030426ae(X86 *RECOMP_CTX c) {
    {   /* 030426ae CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30426b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30426aeu; recomp_jump(c, 0x30426b4u); return;
}

void fn_030426b4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x2cu));  /* 030426b4 MOV EDX,dword ptr [ESI + 0x2c] */
    c->eip = 0x30426b4u; recomp_jump(c, 0x30426b7u); return;
}

void fn_030426b7(X86 *RECOMP_CTX c) {
    {   /* 030426b7 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30426b7u; recomp_jump(c, 0x30426bcu); return;
}

void fn_030426bc(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(0x2u));  /* 030426bc MOV dword ptr [EDX + 0xc],0x2 */
    c->eip = 0x30426bcu; recomp_jump(c, 0x30426c3u); return;
}

void fn_030426c3(X86 *RECOMP_CTX c) {
    {   /* 030426c3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30426c8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30426c3u; recomp_jump(c, 0x30426c8u); return;
}

void fn_030426c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030426c8 MOV EDI,EAX */
    c->eip = 0x30426c8u; recomp_jump(c, 0x30426cau); return;
}

void fn_030426ca(X86 *RECOMP_CTX c) {
    {   /* 030426ca ADD ESP,0x4 */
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
    c->eip = 0x30426cau; recomp_jump(c, 0x30426cdu); return;
}

void fn_030426cd(X86 *RECOMP_CTX c) {
    {   /* 030426cd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30426cdu; recomp_jump(c, 0x30426cfu); return;
}

void fn_030426cf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30426cfu; recomp_jump(c, 0x30426efu); return; }  /* 030426cf JE 0x30426ef */
    c->eip = 0x30426cfu; recomp_jump(c, 0x30426d1u); return;
}

void fn_030426d1(X86 *RECOMP_CTX c) {
    {   /* 030426d1 PUSH 0x31e1d38 */
        uint32_t v_ = 0x31e1d38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30426d1u; recomp_jump(c, 0x30426d6u); return;
}

void fn_030426d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030426d6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30426d6u; recomp_jump(c, 0x30426d9u); return;
}

void fn_030426d9(X86 *RECOMP_CTX c) {
    {   /* 030426d9 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30426dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30426d9u; recomp_jump(c, 0x30426dfu); return;
}

void fn_030426df(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 030426df LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x30426dfu; recomp_jump(c, 0x30426e2u); return;
}

void fn_030426e2(X86 *RECOMP_CTX c) {
    {   /* 030426e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30426e2u; recomp_jump(c, 0x30426e3u); return;
}

void fn_030426e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030426e3 MOV ECX,EDI */
    c->eip = 0x30426e3u; recomp_jump(c, 0x30426e5u); return;
}

void fn_030426e5(X86 *RECOMP_CTX c) {
    {   /* 030426e5 OR BH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x1u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30426e5u; recomp_jump(c, 0x30426e8u); return;
}

void fn_030426e8(X86 *RECOMP_CTX c) {
    {   /* 030426e8 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x30426edu);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x30426e8u; recomp_jump(c, 0x30426edu); return;
}

void fn_030426ed(X86 *RECOMP_CTX c) {
    c->eip = 0x30426edu; recomp_jump(c, 0x30426f1u); return;  /* 030426ed JMP 0x30426f1 */
}

void fn_030426ef(X86 *RECOMP_CTX c) {
    {   /* 030426ef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30426efu; recomp_jump(c, 0x30426f1u); return;
}

void fn_030426f1(X86 *RECOMP_CTX c) {
    {   /* 030426f1 TEST BH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30426f1u; recomp_jump(c, 0x30426f4u); return;
}

void fn_030426f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 030426f4 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x30426f4u; recomp_jump(c, 0x30426f7u); return;
}

void fn_030426f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30426f7u; recomp_jump(c, 0x3042705u); return; }  /* 030426f7 JE 0x3042705 */
    c->eip = 0x30426f7u; recomp_jump(c, 0x30426f9u); return;
}

void fn_030426f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030426f9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30426f9u; recomp_jump(c, 0x30426fcu); return;
}

void fn_030426fc(X86 *RECOMP_CTX c) {
    {   /* 030426fc AND BH,0xfe */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xfeu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30426fcu; recomp_jump(c, 0x30426ffu); return;
}

void fn_030426ff(X86 *RECOMP_CTX c) {
    {   /* 030426ff CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042705u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30426ffu; recomp_jump(c, 0x3042705u); return;
}

void fn_03042705(X86 *RECOMP_CTX c) {
    {   /* 03042705 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042705u; recomp_jump(c, 0x304270au); return;
}

void fn_0304270a(X86 *RECOMP_CTX c) {
    {   /* 0304270a CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x304270fu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x304270au; recomp_jump(c, 0x304270fu); return;
}

void fn_0304270f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0304270f MOV EDI,EAX */
    c->eip = 0x304270fu; recomp_jump(c, 0x3042711u); return;
}

void fn_03042711(X86 *RECOMP_CTX c) {
    {   /* 03042711 ADD ESP,0x4 */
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
    c->eip = 0x3042711u; recomp_jump(c, 0x3042714u); return;
}

void fn_03042714(X86 *RECOMP_CTX c) {
    {   /* 03042714 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042714u; recomp_jump(c, 0x3042716u); return;
}

void fn_03042716(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042716u; recomp_jump(c, 0x3042736u); return; }  /* 03042716 JE 0x3042736 */
    c->eip = 0x3042716u; recomp_jump(c, 0x3042718u); return;
}

void fn_03042718(X86 *RECOMP_CTX c) {
    {   /* 03042718 PUSH 0x31e1d2c */
        uint32_t v_ = 0x31e1d2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042718u; recomp_jump(c, 0x304271du); return;
}

void fn_0304271d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304271d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304271du; recomp_jump(c, 0x3042720u); return;
}

void fn_03042720(X86 *RECOMP_CTX c) {
    {   /* 03042720 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042726u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042720u; recomp_jump(c, 0x3042726u); return;
}

void fn_03042726(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042726 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042726u; recomp_jump(c, 0x3042729u); return;
}

void fn_03042729(X86 *RECOMP_CTX c) {
    {   /* 03042729 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042729u; recomp_jump(c, 0x304272au); return;
}

void fn_0304272a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0304272a MOV ECX,EDI */
    c->eip = 0x304272au; recomp_jump(c, 0x304272cu); return;
}

void fn_0304272c(X86 *RECOMP_CTX c) {
    {   /* 0304272c OR BH,0x2 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x2u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304272cu; recomp_jump(c, 0x304272fu); return;
}

void fn_0304272f(X86 *RECOMP_CTX c) {
    {   /* 0304272f CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042734u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x304272fu; recomp_jump(c, 0x3042734u); return;
}

void fn_03042734(X86 *RECOMP_CTX c) {
    c->eip = 0x3042734u; recomp_jump(c, 0x3042738u); return;  /* 03042734 JMP 0x3042738 */
}

void fn_03042736(X86 *RECOMP_CTX c) {
    {   /* 03042736 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042736u; recomp_jump(c, 0x3042738u); return;
}

void fn_03042738(X86 *RECOMP_CTX c) {
    {   /* 03042738 TEST BH,0x2 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042738u; recomp_jump(c, 0x304273bu); return;
}

void fn_0304273b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0304273b MOV dword ptr [ESI + 0x80],EAX */
    c->eip = 0x304273bu; recomp_jump(c, 0x3042741u); return;
}

void fn_03042741(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042741u; recomp_jump(c, 0x304274fu); return; }  /* 03042741 JE 0x304274f */
    c->eip = 0x3042741u; recomp_jump(c, 0x3042743u); return;
}

void fn_03042743(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042743 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042743u; recomp_jump(c, 0x3042746u); return;
}

void fn_03042746(X86 *RECOMP_CTX c) {
    {   /* 03042746 AND BH,0xfd */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xfdu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042746u; recomp_jump(c, 0x3042749u); return;
}

void fn_03042749(X86 *RECOMP_CTX c) {
    {   /* 03042749 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x304274fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042749u; recomp_jump(c, 0x304274fu); return;
}

void fn_0304274f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x80u));  /* 0304274f MOV EDX,dword ptr [ESI + 0x80] */
    c->eip = 0x304274fu; recomp_jump(c, 0x3042755u); return;
}

void fn_03042755(X86 *RECOMP_CTX c) {
    {   /* 03042755 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042755u; recomp_jump(c, 0x304275au); return;
}

void fn_0304275a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(0x2u));  /* 0304275a MOV dword ptr [EDX + 0xc],0x2 */
    c->eip = 0x304275au; recomp_jump(c, 0x3042761u); return;
}

void fn_03042761(X86 *RECOMP_CTX c) {
    {   /* 03042761 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042766u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042761u; recomp_jump(c, 0x3042766u); return;
}

void fn_03042766(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042766 MOV EDI,EAX */
    c->eip = 0x3042766u; recomp_jump(c, 0x3042768u); return;
}

void fn_03042768(X86 *RECOMP_CTX c) {
    {   /* 03042768 ADD ESP,0x4 */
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
    c->eip = 0x3042768u; recomp_jump(c, 0x304276bu); return;
}

void fn_0304276b(X86 *RECOMP_CTX c) {
    {   /* 0304276b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304276bu; recomp_jump(c, 0x304276du); return;
}

void fn_0304276d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304276du; recomp_jump(c, 0x304278du); return; }  /* 0304276d JE 0x304278d */
    c->eip = 0x304276du; recomp_jump(c, 0x304276fu); return;
}

void fn_0304276f(X86 *RECOMP_CTX c) {
    {   /* 0304276f PUSH 0x31e1d20 */
        uint32_t v_ = 0x31e1d20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304276fu; recomp_jump(c, 0x3042774u); return;
}

void fn_03042774(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042774 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042774u; recomp_jump(c, 0x3042777u); return;
}

void fn_03042777(X86 *RECOMP_CTX c) {
    {   /* 03042777 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x304277du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042777u; recomp_jump(c, 0x304277du); return;
}

void fn_0304277d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0304277d LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x304277du; recomp_jump(c, 0x3042780u); return;
}

void fn_03042780(X86 *RECOMP_CTX c) {
    {   /* 03042780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042780u; recomp_jump(c, 0x3042781u); return;
}

void fn_03042781(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042781 MOV ECX,EDI */
    c->eip = 0x3042781u; recomp_jump(c, 0x3042783u); return;
}

void fn_03042783(X86 *RECOMP_CTX c) {
    {   /* 03042783 OR BH,0x4 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x4u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042783u; recomp_jump(c, 0x3042786u); return;
}

void fn_03042786(X86 *RECOMP_CTX c) {
    {   /* 03042786 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x304278bu);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042786u; recomp_jump(c, 0x304278bu); return;
}

void fn_0304278b(X86 *RECOMP_CTX c) {
    c->eip = 0x304278bu; recomp_jump(c, 0x304278fu); return;  /* 0304278b JMP 0x304278f */
}

void fn_0304278d(X86 *RECOMP_CTX c) {
    {   /* 0304278d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304278du; recomp_jump(c, 0x304278fu); return;
}

void fn_0304278f(X86 *RECOMP_CTX c) {
    {   /* 0304278f TEST BH,0x4 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304278fu; recomp_jump(c, 0x3042792u); return;
}

void fn_03042792(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 03042792 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x3042792u; recomp_jump(c, 0x3042795u); return;
}

void fn_03042795(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042795u; recomp_jump(c, 0x30427a3u); return; }  /* 03042795 JE 0x30427a3 */
    c->eip = 0x3042795u; recomp_jump(c, 0x3042797u); return;
}

void fn_03042797(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042797 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042797u; recomp_jump(c, 0x304279au); return;
}

void fn_0304279a(X86 *RECOMP_CTX c) {
    {   /* 0304279a AND BH,0xfb */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xfbu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304279au; recomp_jump(c, 0x304279du); return;
}

void fn_0304279d(X86 *RECOMP_CTX c) {
    {   /* 0304279d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30427a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x304279du; recomp_jump(c, 0x30427a3u); return;
}

void fn_030427a3(X86 *RECOMP_CTX c) {
    {   /* 030427a3 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30427a3u; recomp_jump(c, 0x30427a8u); return;
}

void fn_030427a8(X86 *RECOMP_CTX c) {
    {   /* 030427a8 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30427adu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30427a8u; recomp_jump(c, 0x30427adu); return;
}

void fn_030427ad(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030427ad MOV EDI,EAX */
    c->eip = 0x30427adu; recomp_jump(c, 0x30427afu); return;
}

void fn_030427af(X86 *RECOMP_CTX c) {
    {   /* 030427af ADD ESP,0x4 */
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
    c->eip = 0x30427afu; recomp_jump(c, 0x30427b2u); return;
}

void fn_030427b2(X86 *RECOMP_CTX c) {
    {   /* 030427b2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30427b2u; recomp_jump(c, 0x30427b4u); return;
}

void fn_030427b4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30427b4u; recomp_jump(c, 0x30427d4u); return; }  /* 030427b4 JE 0x30427d4 */
    c->eip = 0x30427b4u; recomp_jump(c, 0x30427b6u); return;
}

void fn_030427b6(X86 *RECOMP_CTX c) {
    {   /* 030427b6 PUSH 0x31e1d14 */
        uint32_t v_ = 0x31e1d14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30427b6u; recomp_jump(c, 0x30427bbu); return;
}

void fn_030427bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030427bb LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30427bbu; recomp_jump(c, 0x30427beu); return;
}

void fn_030427be(X86 *RECOMP_CTX c) {
    {   /* 030427be CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30427c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30427beu; recomp_jump(c, 0x30427c4u); return;
}

void fn_030427c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030427c4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30427c4u; recomp_jump(c, 0x30427c7u); return;
}

void fn_030427c7(X86 *RECOMP_CTX c) {
    {   /* 030427c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30427c7u; recomp_jump(c, 0x30427c8u); return;
}

void fn_030427c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030427c8 MOV ECX,EDI */
    c->eip = 0x30427c8u; recomp_jump(c, 0x30427cau); return;
}

void fn_030427ca(X86 *RECOMP_CTX c) {
    {   /* 030427ca OR BH,0x8 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x8u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30427cau; recomp_jump(c, 0x30427cdu); return;
}

void fn_030427cd(X86 *RECOMP_CTX c) {
    {   /* 030427cd CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x30427d2u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x30427cdu; recomp_jump(c, 0x30427d2u); return;
}

void fn_030427d2(X86 *RECOMP_CTX c) {
    c->eip = 0x30427d2u; recomp_jump(c, 0x30427d6u); return;  /* 030427d2 JMP 0x30427d6 */
}

void fn_030427d4(X86 *RECOMP_CTX c) {
    {   /* 030427d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30427d4u; recomp_jump(c, 0x30427d6u); return;
}

void fn_030427d6(X86 *RECOMP_CTX c) {
    {   /* 030427d6 TEST BH,0x8 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30427d6u; recomp_jump(c, 0x30427d9u); return;
}

void fn_030427d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 030427d9 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x30427d9u; recomp_jump(c, 0x30427dcu); return;
}

void fn_030427dc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30427dcu; recomp_jump(c, 0x30427eau); return; }  /* 030427dc JE 0x30427ea */
    c->eip = 0x30427dcu; recomp_jump(c, 0x30427deu); return;
}

void fn_030427de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030427de LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30427deu; recomp_jump(c, 0x30427e1u); return;
}

void fn_030427e1(X86 *RECOMP_CTX c) {
    {   /* 030427e1 AND BH,0xf7 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xf7u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30427e1u; recomp_jump(c, 0x30427e4u); return;
}

void fn_030427e4(X86 *RECOMP_CTX c) {
    {   /* 030427e4 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30427eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30427e4u; recomp_jump(c, 0x30427eau); return;
}

void fn_030427ea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x3cu));  /* 030427ea MOV EDX,dword ptr [ESI + 0x3c] */
    c->eip = 0x30427eau; recomp_jump(c, 0x30427edu); return;
}

void fn_030427ed(X86 *RECOMP_CTX c) {
    {   /* 030427ed PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30427edu; recomp_jump(c, 0x30427f2u); return;
}

void fn_030427f2(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(0x1u));  /* 030427f2 MOV dword ptr [EDX + 0xc],0x1 */
    c->eip = 0x30427f2u; recomp_jump(c, 0x30427f9u); return;
}

void fn_030427f9(X86 *RECOMP_CTX c) {
    {   /* 030427f9 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30427feu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30427f9u; recomp_jump(c, 0x30427feu); return;
}

void fn_030427fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030427fe MOV EDI,EAX */
    c->eip = 0x30427feu; recomp_jump(c, 0x3042800u); return;
}

void fn_03042800(X86 *RECOMP_CTX c) {
    {   /* 03042800 ADD ESP,0x4 */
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
    c->eip = 0x3042800u; recomp_jump(c, 0x3042803u); return;
}

void fn_03042803(X86 *RECOMP_CTX c) {
    {   /* 03042803 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042803u; recomp_jump(c, 0x3042805u); return;
}

void fn_03042805(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042805u; recomp_jump(c, 0x3042825u); return; }  /* 03042805 JE 0x3042825 */
    c->eip = 0x3042805u; recomp_jump(c, 0x3042807u); return;
}

void fn_03042807(X86 *RECOMP_CTX c) {
    {   /* 03042807 PUSH 0x31e1cfc */
        uint32_t v_ = 0x31e1cfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042807u; recomp_jump(c, 0x304280cu); return;
}

void fn_0304280c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304280c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304280cu; recomp_jump(c, 0x304280fu); return;
}

void fn_0304280f(X86 *RECOMP_CTX c) {
    {   /* 0304280f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042815u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x304280fu; recomp_jump(c, 0x3042815u); return;
}

void fn_03042815(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 03042815 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042815u; recomp_jump(c, 0x3042818u); return;
}

void fn_03042818(X86 *RECOMP_CTX c) {
    {   /* 03042818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042818u; recomp_jump(c, 0x3042819u); return;
}

void fn_03042819(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042819 MOV ECX,EDI */
    c->eip = 0x3042819u; recomp_jump(c, 0x304281bu); return;
}

void fn_0304281b(X86 *RECOMP_CTX c) {
    {   /* 0304281b OR BH,0x10 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x10u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304281bu; recomp_jump(c, 0x304281eu); return;
}

void fn_0304281e(X86 *RECOMP_CTX c) {
    {   /* 0304281e CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042823u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x304281eu; recomp_jump(c, 0x3042823u); return;
}

void fn_03042823(X86 *RECOMP_CTX c) {
    c->eip = 0x3042823u; recomp_jump(c, 0x3042827u); return;  /* 03042823 JMP 0x3042827 */
}

void fn_03042825(X86 *RECOMP_CTX c) {
    {   /* 03042825 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042825u; recomp_jump(c, 0x3042827u); return;
}

void fn_03042827(X86 *RECOMP_CTX c) {
    {   /* 03042827 TEST BH,0x10 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042827u; recomp_jump(c, 0x304282au); return;
}

void fn_0304282a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0304282a MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x304282au; recomp_jump(c, 0x304282du); return;
}

void fn_0304282d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304282du; recomp_jump(c, 0x304283bu); return; }  /* 0304282d JE 0x304283b */
    c->eip = 0x304282du; recomp_jump(c, 0x304282fu); return;
}

void fn_0304282f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304282f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304282fu; recomp_jump(c, 0x3042832u); return;
}

void fn_03042832(X86 *RECOMP_CTX c) {
    {   /* 03042832 AND BH,0xef */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xefu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042832u; recomp_jump(c, 0x3042835u); return;
}

void fn_03042835(X86 *RECOMP_CTX c) {
    {   /* 03042835 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x304283bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042835u; recomp_jump(c, 0x304283bu); return;
}

void fn_0304283b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 0304283b MOV ECX,dword ptr [ESI + 0x40] */
    c->eip = 0x304283bu; recomp_jump(c, 0x304283eu); return;
}

void fn_0304283e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(0x1u));  /* 0304283e MOV dword ptr [ECX + 0xc],0x1 */
    c->eip = 0x304283eu; recomp_jump(c, 0x3042845u); return;
}

void fn_03042845(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 03042845 MOV EDX,dword ptr [ESI + 0x10] */
    c->eip = 0x3042845u; recomp_jump(c, 0x3042848u); return;
}

void fn_03042848(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 03042848 MOV EAX,0x2 */
    c->eip = 0x3042848u; recomp_jump(c, 0x304284du); return;
}

void fn_0304284d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 0304284d MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x304284du; recomp_jump(c, 0x3042850u); return;
}

void fn_03042850(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03042850 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3042850u; recomp_jump(c, 0x3042853u); return;
}

void fn_03042853(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 03042853 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x3042853u; recomp_jump(c, 0x3042856u); return;
}

void fn_03042856(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x20u));  /* 03042856 MOV EDX,dword ptr [ESI + 0x20] */
    c->eip = 0x3042856u; recomp_jump(c, 0x3042859u); return;
}

void fn_03042859(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 03042859 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x3042859u; recomp_jump(c, 0x304285cu); return;
}

void fn_0304285c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0304285c MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x304285cu; recomp_jump(c, 0x304285fu); return;
}

void fn_0304285f(X86 *RECOMP_CTX c) {
    {   /* 0304285f PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304285fu; recomp_jump(c, 0x3042864u); return;
}

void fn_03042864(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 03042864 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x3042864u; recomp_jump(c, 0x3042867u); return;
}

void fn_03042867(X86 *RECOMP_CTX c) {
    {   /* 03042867 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x304286cu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042867u; recomp_jump(c, 0x304286cu); return;
}

void fn_0304286c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0304286c MOV EDI,EAX */
    c->eip = 0x304286cu; recomp_jump(c, 0x304286eu); return;
}

void fn_0304286e(X86 *RECOMP_CTX c) {
    {   /* 0304286e ADD ESP,0x4 */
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
    c->eip = 0x304286eu; recomp_jump(c, 0x3042871u); return;
}

void fn_03042871(X86 *RECOMP_CTX c) {
    {   /* 03042871 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042871u; recomp_jump(c, 0x3042873u); return;
}

void fn_03042873(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042873u; recomp_jump(c, 0x3042893u); return; }  /* 03042873 JE 0x3042893 */
    c->eip = 0x3042873u; recomp_jump(c, 0x3042875u); return;
}

void fn_03042875(X86 *RECOMP_CTX c) {
    {   /* 03042875 PUSH 0x31e1cf0 */
        uint32_t v_ = 0x31e1cf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042875u; recomp_jump(c, 0x304287au); return;
}

void fn_0304287a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304287a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304287au; recomp_jump(c, 0x304287du); return;
}

void fn_0304287d(X86 *RECOMP_CTX c) {
    {   /* 0304287d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042883u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x304287du; recomp_jump(c, 0x3042883u); return;
}

void fn_03042883(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03042883 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042883u; recomp_jump(c, 0x3042886u); return;
}

void fn_03042886(X86 *RECOMP_CTX c) {
    {   /* 03042886 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042886u; recomp_jump(c, 0x3042887u); return;
}

void fn_03042887(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042887 MOV ECX,EDI */
    c->eip = 0x3042887u; recomp_jump(c, 0x3042889u); return;
}

void fn_03042889(X86 *RECOMP_CTX c) {
    {   /* 03042889 OR BH,0x20 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x20u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042889u; recomp_jump(c, 0x304288cu); return;
}

void fn_0304288c(X86 *RECOMP_CTX c) {
    {   /* 0304288c CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042891u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x304288cu; recomp_jump(c, 0x3042891u); return;
}

void fn_03042891(X86 *RECOMP_CTX c) {
    c->eip = 0x3042891u; recomp_jump(c, 0x3042895u); return;  /* 03042891 JMP 0x3042895 */
}

void fn_03042893(X86 *RECOMP_CTX c) {
    {   /* 03042893 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042893u; recomp_jump(c, 0x3042895u); return;
}

void fn_03042895(X86 *RECOMP_CTX c) {
    {   /* 03042895 TEST BH,0x20 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042895u; recomp_jump(c, 0x3042898u); return;
}

void fn_03042898(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 03042898 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x3042898u; recomp_jump(c, 0x304289bu); return;
}

void fn_0304289b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304289bu; recomp_jump(c, 0x30428a9u); return; }  /* 0304289b JE 0x30428a9 */
    c->eip = 0x304289bu; recomp_jump(c, 0x304289du); return;
}

void fn_0304289d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304289d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304289du; recomp_jump(c, 0x30428a0u); return;
}

void fn_030428a0(X86 *RECOMP_CTX c) {
    {   /* 030428a0 AND BH,0xdf */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xdfu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30428a0u; recomp_jump(c, 0x30428a3u); return;
}

void fn_030428a3(X86 *RECOMP_CTX c) {
    {   /* 030428a3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30428a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30428a3u; recomp_jump(c, 0x30428a9u); return;
}

void fn_030428a9(X86 *RECOMP_CTX c) {
    {   /* 030428a9 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30428a9u; recomp_jump(c, 0x30428aeu); return;
}

void fn_030428ae(X86 *RECOMP_CTX c) {
    {   /* 030428ae CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30428b3u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30428aeu; recomp_jump(c, 0x30428b3u); return;
}

void fn_030428b3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030428b3 MOV EDI,EAX */
    c->eip = 0x30428b3u; recomp_jump(c, 0x30428b5u); return;
}

void fn_030428b5(X86 *RECOMP_CTX c) {
    {   /* 030428b5 ADD ESP,0x4 */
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
    c->eip = 0x30428b5u; recomp_jump(c, 0x30428b8u); return;
}

void fn_030428b8(X86 *RECOMP_CTX c) {
    {   /* 030428b8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30428b8u; recomp_jump(c, 0x30428bau); return;
}

void fn_030428ba(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30428bau; recomp_jump(c, 0x30428dau); return; }  /* 030428ba JE 0x30428da */
    c->eip = 0x30428bau; recomp_jump(c, 0x30428bcu); return;
}

void fn_030428bc(X86 *RECOMP_CTX c) {
    {   /* 030428bc PUSH 0x31e1cd8 */
        uint32_t v_ = 0x31e1cd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30428bcu; recomp_jump(c, 0x30428c1u); return;
}

void fn_030428c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030428c1 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30428c1u; recomp_jump(c, 0x30428c4u); return;
}

void fn_030428c4(X86 *RECOMP_CTX c) {
    {   /* 030428c4 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30428cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30428c4u; recomp_jump(c, 0x30428cau); return;
}

void fn_030428ca(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 030428ca LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x30428cau; recomp_jump(c, 0x30428cdu); return;
}

void fn_030428cd(X86 *RECOMP_CTX c) {
    {   /* 030428cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30428cdu; recomp_jump(c, 0x30428ceu); return;
}

void fn_030428ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030428ce MOV ECX,EDI */
    c->eip = 0x30428ceu; recomp_jump(c, 0x30428d0u); return;
}

void fn_030428d0(X86 *RECOMP_CTX c) {
    {   /* 030428d0 OR BH,0x40 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x40u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30428d0u; recomp_jump(c, 0x30428d3u); return;
}

void fn_030428d3(X86 *RECOMP_CTX c) {
    {   /* 030428d3 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x30428d8u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x30428d3u; recomp_jump(c, 0x30428d8u); return;
}

void fn_030428d8(X86 *RECOMP_CTX c) {
    c->eip = 0x30428d8u; recomp_jump(c, 0x30428dcu); return;  /* 030428d8 JMP 0x30428dc */
}

void fn_030428da(X86 *RECOMP_CTX c) {
    {   /* 030428da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30428dau; recomp_jump(c, 0x30428dcu); return;
}

void fn_030428dc(X86 *RECOMP_CTX c) {
    {   /* 030428dc TEST BH,0x40 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30428dcu; recomp_jump(c, 0x30428dfu); return;
}

void fn_030428df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 030428df MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x30428dfu; recomp_jump(c, 0x30428e2u); return;
}

void fn_030428e2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30428e2u; recomp_jump(c, 0x30428f0u); return; }  /* 030428e2 JE 0x30428f0 */
    c->eip = 0x30428e2u; recomp_jump(c, 0x30428e4u); return;
}

void fn_030428e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030428e4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30428e4u; recomp_jump(c, 0x30428e7u); return;
}

void fn_030428e7(X86 *RECOMP_CTX c) {
    {   /* 030428e7 AND BH,0xbf */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xbfu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30428e7u; recomp_jump(c, 0x30428eau); return;
}

void fn_030428ea(X86 *RECOMP_CTX c) {
    {   /* 030428ea CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30428f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30428eau; recomp_jump(c, 0x30428f0u); return;
}

void fn_030428f0(X86 *RECOMP_CTX c) {
    {   /* 030428f0 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30428f0u; recomp_jump(c, 0x30428f5u); return;
}

void fn_030428f5(X86 *RECOMP_CTX c) {
    {   /* 030428f5 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30428fau);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30428f5u; recomp_jump(c, 0x30428fau); return;
}

void fn_030428fa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030428fa MOV EDI,EAX */
    c->eip = 0x30428fau; recomp_jump(c, 0x30428fcu); return;
}

void fn_030428fc(X86 *RECOMP_CTX c) {
    {   /* 030428fc ADD ESP,0x4 */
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
    c->eip = 0x30428fcu; recomp_jump(c, 0x30428ffu); return;
}

void fn_030428ff(X86 *RECOMP_CTX c) {
    {   /* 030428ff TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30428ffu; recomp_jump(c, 0x3042901u); return;
}

void fn_03042901(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042901u; recomp_jump(c, 0x3042921u); return; }  /* 03042901 JE 0x3042921 */
    c->eip = 0x3042901u; recomp_jump(c, 0x3042903u); return;
}

void fn_03042903(X86 *RECOMP_CTX c) {
    {   /* 03042903 PUSH 0x31e1cc8 */
        uint32_t v_ = 0x31e1cc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042903u; recomp_jump(c, 0x3042908u); return;
}

void fn_03042908(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042908 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042908u; recomp_jump(c, 0x304290bu); return;
}

void fn_0304290b(X86 *RECOMP_CTX c) {
    {   /* 0304290b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042911u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x304290bu; recomp_jump(c, 0x3042911u); return;
}

void fn_03042911(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042911 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042911u; recomp_jump(c, 0x3042914u); return;
}

void fn_03042914(X86 *RECOMP_CTX c) {
    {   /* 03042914 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042914u; recomp_jump(c, 0x3042915u); return;
}

void fn_03042915(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042915 MOV ECX,EDI */
    c->eip = 0x3042915u; recomp_jump(c, 0x3042917u); return;
}

void fn_03042917(X86 *RECOMP_CTX c) {
    {   /* 03042917 OR BH,0x80 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x80u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042917u; recomp_jump(c, 0x304291au); return;
}

void fn_0304291a(X86 *RECOMP_CTX c) {
    {   /* 0304291a CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x304291fu);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x304291au; recomp_jump(c, 0x304291fu); return;
}

void fn_0304291f(X86 *RECOMP_CTX c) {
    c->eip = 0x304291fu; recomp_jump(c, 0x3042923u); return;  /* 0304291f JMP 0x3042923 */
}

void fn_03042921(X86 *RECOMP_CTX c) {
    {   /* 03042921 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042921u; recomp_jump(c, 0x3042923u); return;
}

void fn_03042923(X86 *RECOMP_CTX c) {
    {   /* 03042923 TEST BH,BH */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & (uint8_t)(c->r[3] >> 8)) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042923u; recomp_jump(c, 0x3042925u); return;
}

void fn_03042925(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 03042925 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x3042925u; recomp_jump(c, 0x3042928u); return;
}

void fn_03042928(X86 *RECOMP_CTX c) {
    if (!c->eflags_sf) { c->eip = 0x3042928u; recomp_jump(c, 0x3042936u); return; }  /* 03042928 JNS 0x3042936 */
    c->eip = 0x3042928u; recomp_jump(c, 0x304292au); return;
}

void fn_0304292a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304292a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304292au; recomp_jump(c, 0x304292du); return;
}

void fn_0304292d(X86 *RECOMP_CTX c) {
    {   /* 0304292d AND BH,0x7f */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0x7fu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304292du; recomp_jump(c, 0x3042930u); return;
}

void fn_03042930(X86 *RECOMP_CTX c) {
    {   /* 03042930 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042936u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042930u; recomp_jump(c, 0x3042936u); return;
}

void fn_03042936(X86 *RECOMP_CTX c) {
    {   /* 03042936 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042936u; recomp_jump(c, 0x304293bu); return;
}

void fn_0304293b(X86 *RECOMP_CTX c) {
    {   /* 0304293b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042940u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x304293bu; recomp_jump(c, 0x3042940u); return;
}

void fn_03042940(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042940 MOV EDI,EAX */
    c->eip = 0x3042940u; recomp_jump(c, 0x3042942u); return;
}

void fn_03042942(X86 *RECOMP_CTX c) {
    {   /* 03042942 ADD ESP,0x4 */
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
    c->eip = 0x3042942u; recomp_jump(c, 0x3042945u); return;
}

void fn_03042945(X86 *RECOMP_CTX c) {
    {   /* 03042945 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042945u; recomp_jump(c, 0x3042947u); return;
}

void fn_03042947(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042947u; recomp_jump(c, 0x304296au); return; }  /* 03042947 JE 0x304296a */
    c->eip = 0x3042947u; recomp_jump(c, 0x3042949u); return;
}

void fn_03042949(X86 *RECOMP_CTX c) {
    {   /* 03042949 PUSH 0x31e1cac */
        uint32_t v_ = 0x31e1cacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042949u; recomp_jump(c, 0x304294eu); return;
}

void fn_0304294e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304294e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304294eu; recomp_jump(c, 0x3042951u); return;
}

void fn_03042951(X86 *RECOMP_CTX c) {
    {   /* 03042951 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042957u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042951u; recomp_jump(c, 0x3042957u); return;
}

void fn_03042957(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03042957 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042957u; recomp_jump(c, 0x304295au); return;
}

void fn_0304295a(X86 *RECOMP_CTX c) {
    {   /* 0304295a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304295au; recomp_jump(c, 0x304295bu); return;
}

void fn_0304295b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0304295b MOV ECX,EDI */
    c->eip = 0x304295bu; recomp_jump(c, 0x304295du); return;
}

void fn_0304295d(X86 *RECOMP_CTX c) {
    {   /* 0304295d OR EBX,0x10000 */
        uint32_t r_ = (c->r[3] | 0x10000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304295du; recomp_jump(c, 0x3042963u); return;
}

void fn_03042963(X86 *RECOMP_CTX c) {
    {   /* 03042963 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042968u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042963u; recomp_jump(c, 0x3042968u); return;
}

void fn_03042968(X86 *RECOMP_CTX c) {
    c->eip = 0x3042968u; recomp_jump(c, 0x304296cu); return;  /* 03042968 JMP 0x304296c */
}

void fn_0304296a(X86 *RECOMP_CTX c) {
    {   /* 0304296a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304296au; recomp_jump(c, 0x304296cu); return;
}

void fn_0304296c(X86 *RECOMP_CTX c) {
    {   /* 0304296c TEST EBX,0x10000 */
        uint32_t r_ = (c->r[3] & 0x10000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304296cu; recomp_jump(c, 0x3042972u); return;
}

void fn_03042972(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 03042972 MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x3042972u; recomp_jump(c, 0x3042975u); return;
}

void fn_03042975(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042975u; recomp_jump(c, 0x3042986u); return; }  /* 03042975 JE 0x3042986 */
    c->eip = 0x3042975u; recomp_jump(c, 0x3042977u); return;
}

void fn_03042977(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042977 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042977u; recomp_jump(c, 0x304297au); return;
}

void fn_0304297a(X86 *RECOMP_CTX c) {
    {   /* 0304297a AND EBX,0xfffeffff */
        uint32_t r_ = (c->r[3] & 0xfffeffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304297au; recomp_jump(c, 0x3042980u); return;
}

void fn_03042980(X86 *RECOMP_CTX c) {
    {   /* 03042980 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042986u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042980u; recomp_jump(c, 0x3042986u); return;
}

void fn_03042986(X86 *RECOMP_CTX c) {
    {   /* 03042986 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042986u; recomp_jump(c, 0x304298bu); return;
}

void fn_0304298b(X86 *RECOMP_CTX c) {
    {   /* 0304298b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042990u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x304298bu; recomp_jump(c, 0x3042990u); return;
}

void fn_03042990(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042990 MOV EDI,EAX */
    c->eip = 0x3042990u; recomp_jump(c, 0x3042992u); return;
}

void fn_03042992(X86 *RECOMP_CTX c) {
    {   /* 03042992 ADD ESP,0x4 */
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
    c->eip = 0x3042992u; recomp_jump(c, 0x3042995u); return;
}

void fn_03042995(X86 *RECOMP_CTX c) {
    {   /* 03042995 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042995u; recomp_jump(c, 0x3042997u); return;
}

void fn_03042997(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042997u; recomp_jump(c, 0x30429bau); return; }  /* 03042997 JE 0x30429ba */
    c->eip = 0x3042997u; recomp_jump(c, 0x3042999u); return;
}

void fn_03042999(X86 *RECOMP_CTX c) {
    {   /* 03042999 PUSH 0x31e1ca0 */
        uint32_t v_ = 0x31e1ca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042999u; recomp_jump(c, 0x304299eu); return;
}

void fn_0304299e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0304299e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x304299eu; recomp_jump(c, 0x30429a1u); return;
}

void fn_030429a1(X86 *RECOMP_CTX c) {
    {   /* 030429a1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30429a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30429a1u; recomp_jump(c, 0x30429a7u); return;
}

void fn_030429a7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 030429a7 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x30429a7u; recomp_jump(c, 0x30429aau); return;
}

void fn_030429aa(X86 *RECOMP_CTX c) {
    {   /* 030429aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30429aau; recomp_jump(c, 0x30429abu); return;
}

void fn_030429ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030429ab MOV ECX,EDI */
    c->eip = 0x30429abu; recomp_jump(c, 0x30429adu); return;
}

void fn_030429ad(X86 *RECOMP_CTX c) {
    {   /* 030429ad OR EBX,0x20000 */
        uint32_t r_ = (c->r[3] | 0x20000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30429adu; recomp_jump(c, 0x30429b3u); return;
}

void fn_030429b3(X86 *RECOMP_CTX c) {
    {   /* 030429b3 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x30429b8u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x30429b3u; recomp_jump(c, 0x30429b8u); return;
}

void fn_030429b8(X86 *RECOMP_CTX c) {
    c->eip = 0x30429b8u; recomp_jump(c, 0x30429bcu); return;  /* 030429b8 JMP 0x30429bc */
}

void fn_030429ba(X86 *RECOMP_CTX c) {
    {   /* 030429ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30429bau; recomp_jump(c, 0x30429bcu); return;
}

void fn_030429bc(X86 *RECOMP_CTX c) {
    {   /* 030429bc TEST EBX,0x20000 */
        uint32_t r_ = (c->r[3] & 0x20000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30429bcu; recomp_jump(c, 0x30429c2u); return;
}

void fn_030429c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 030429c2 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x30429c2u; recomp_jump(c, 0x30429c5u); return;
}

void fn_030429c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30429c5u; recomp_jump(c, 0x30429d6u); return; }  /* 030429c5 JE 0x30429d6 */
    c->eip = 0x30429c5u; recomp_jump(c, 0x30429c7u); return;
}

void fn_030429c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030429c7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30429c7u; recomp_jump(c, 0x30429cau); return;
}

void fn_030429ca(X86 *RECOMP_CTX c) {
    {   /* 030429ca AND EBX,0xfffdffff */
        uint32_t r_ = (c->r[3] & 0xfffdffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30429cau; recomp_jump(c, 0x30429d0u); return;
}

void fn_030429d0(X86 *RECOMP_CTX c) {
    {   /* 030429d0 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30429d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30429d0u; recomp_jump(c, 0x30429d6u); return;
}

void fn_030429d6(X86 *RECOMP_CTX c) {
    {   /* 030429d6 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30429d6u; recomp_jump(c, 0x30429dbu); return;
}

void fn_030429db(X86 *RECOMP_CTX c) {
    {   /* 030429db CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30429e0u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30429dbu; recomp_jump(c, 0x30429e0u); return;
}

void fn_030429e0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030429e0 MOV EDI,EAX */
    c->eip = 0x30429e0u; recomp_jump(c, 0x30429e2u); return;
}

void fn_030429e2(X86 *RECOMP_CTX c) {
    {   /* 030429e2 ADD ESP,0x4 */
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
    c->eip = 0x30429e2u; recomp_jump(c, 0x30429e5u); return;
}

void fn_030429e5(X86 *RECOMP_CTX c) {
    {   /* 030429e5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30429e5u; recomp_jump(c, 0x30429e7u); return;
}

void fn_030429e7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30429e7u; recomp_jump(c, 0x3042a0au); return; }  /* 030429e7 JE 0x3042a0a */
    c->eip = 0x30429e7u; recomp_jump(c, 0x30429e9u); return;
}

void fn_030429e9(X86 *RECOMP_CTX c) {
    {   /* 030429e9 PUSH 0x31e1c88 */
        uint32_t v_ = 0x31e1c88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30429e9u; recomp_jump(c, 0x30429eeu); return;
}

void fn_030429ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030429ee LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30429eeu; recomp_jump(c, 0x30429f1u); return;
}

void fn_030429f1(X86 *RECOMP_CTX c) {
    {   /* 030429f1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30429f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30429f1u; recomp_jump(c, 0x30429f7u); return;
}

void fn_030429f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030429f7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30429f7u; recomp_jump(c, 0x30429fau); return;
}

void fn_030429fa(X86 *RECOMP_CTX c) {
    {   /* 030429fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30429fau; recomp_jump(c, 0x30429fbu); return;
}

void fn_030429fb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030429fb MOV ECX,EDI */
    c->eip = 0x30429fbu; recomp_jump(c, 0x30429fdu); return;
}

void fn_030429fd(X86 *RECOMP_CTX c) {
    {   /* 030429fd OR EBX,0x40000 */
        uint32_t r_ = (c->r[3] | 0x40000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30429fdu; recomp_jump(c, 0x3042a03u); return;
}

void fn_03042a03(X86 *RECOMP_CTX c) {
    {   /* 03042a03 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042a08u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042a03u; recomp_jump(c, 0x3042a08u); return;
}

void fn_03042a08(X86 *RECOMP_CTX c) {
    c->eip = 0x3042a08u; recomp_jump(c, 0x3042a0cu); return;  /* 03042a08 JMP 0x3042a0c */
}

void fn_03042a0a(X86 *RECOMP_CTX c) {
    {   /* 03042a0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a0au; recomp_jump(c, 0x3042a0cu); return;
}

void fn_03042a0c(X86 *RECOMP_CTX c) {
    {   /* 03042a0c TEST EBX,0x40000 */
        uint32_t r_ = (c->r[3] & 0x40000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a0cu; recomp_jump(c, 0x3042a12u); return;
}

void fn_03042a12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 03042a12 MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x3042a12u; recomp_jump(c, 0x3042a15u); return;
}

void fn_03042a15(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042a15u; recomp_jump(c, 0x3042a26u); return; }  /* 03042a15 JE 0x3042a26 */
    c->eip = 0x3042a15u; recomp_jump(c, 0x3042a17u); return;
}

void fn_03042a17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042a17 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042a17u; recomp_jump(c, 0x3042a1au); return;
}

void fn_03042a1a(X86 *RECOMP_CTX c) {
    {   /* 03042a1a AND EBX,0xfffbffff */
        uint32_t r_ = (c->r[3] & 0xfffbffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a1au; recomp_jump(c, 0x3042a20u); return;
}

void fn_03042a20(X86 *RECOMP_CTX c) {
    {   /* 03042a20 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042a26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042a20u; recomp_jump(c, 0x3042a26u); return;
}

void fn_03042a26(X86 *RECOMP_CTX c) {
    {   /* 03042a26 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042a26u; recomp_jump(c, 0x3042a2bu); return;
}

void fn_03042a2b(X86 *RECOMP_CTX c) {
    {   /* 03042a2b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042a30u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042a2bu; recomp_jump(c, 0x3042a30u); return;
}

void fn_03042a30(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042a30 MOV EDI,EAX */
    c->eip = 0x3042a30u; recomp_jump(c, 0x3042a32u); return;
}

void fn_03042a32(X86 *RECOMP_CTX c) {
    {   /* 03042a32 ADD ESP,0x4 */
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
    c->eip = 0x3042a32u; recomp_jump(c, 0x3042a35u); return;
}

void fn_03042a35(X86 *RECOMP_CTX c) {
    {   /* 03042a35 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a35u; recomp_jump(c, 0x3042a37u); return;
}

void fn_03042a37(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042a37u; recomp_jump(c, 0x3042a5au); return; }  /* 03042a37 JE 0x3042a5a */
    c->eip = 0x3042a37u; recomp_jump(c, 0x3042a39u); return;
}

void fn_03042a39(X86 *RECOMP_CTX c) {
    {   /* 03042a39 PUSH 0x31e1c78 */
        uint32_t v_ = 0x31e1c78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042a39u; recomp_jump(c, 0x3042a3eu); return;
}

void fn_03042a3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042a3e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042a3eu; recomp_jump(c, 0x3042a41u); return;
}

void fn_03042a41(X86 *RECOMP_CTX c) {
    {   /* 03042a41 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042a47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042a41u; recomp_jump(c, 0x3042a47u); return;
}

void fn_03042a47(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03042a47 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042a47u; recomp_jump(c, 0x3042a4au); return;
}

void fn_03042a4a(X86 *RECOMP_CTX c) {
    {   /* 03042a4a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042a4au; recomp_jump(c, 0x3042a4bu); return;
}

void fn_03042a4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042a4b MOV ECX,EDI */
    c->eip = 0x3042a4bu; recomp_jump(c, 0x3042a4du); return;
}

void fn_03042a4d(X86 *RECOMP_CTX c) {
    {   /* 03042a4d OR EBX,0x80000 */
        uint32_t r_ = (c->r[3] | 0x80000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a4du; recomp_jump(c, 0x3042a53u); return;
}

void fn_03042a53(X86 *RECOMP_CTX c) {
    {   /* 03042a53 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042a58u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042a53u; recomp_jump(c, 0x3042a58u); return;
}

void fn_03042a58(X86 *RECOMP_CTX c) {
    c->eip = 0x3042a58u; recomp_jump(c, 0x3042a5cu); return;  /* 03042a58 JMP 0x3042a5c */
}

void fn_03042a5a(X86 *RECOMP_CTX c) {
    {   /* 03042a5a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a5au; recomp_jump(c, 0x3042a5cu); return;
}

void fn_03042a5c(X86 *RECOMP_CTX c) {
    {   /* 03042a5c TEST EBX,0x80000 */
        uint32_t r_ = (c->r[3] & 0x80000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a5cu; recomp_jump(c, 0x3042a62u); return;
}

void fn_03042a62(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 03042a62 MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x3042a62u; recomp_jump(c, 0x3042a65u); return;
}

void fn_03042a65(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042a65u; recomp_jump(c, 0x3042a76u); return; }  /* 03042a65 JE 0x3042a76 */
    c->eip = 0x3042a65u; recomp_jump(c, 0x3042a67u); return;
}

void fn_03042a67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042a67 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042a67u; recomp_jump(c, 0x3042a6au); return;
}

void fn_03042a6a(X86 *RECOMP_CTX c) {
    {   /* 03042a6a AND EBX,0xfff7ffff */
        uint32_t r_ = (c->r[3] & 0xfff7ffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a6au; recomp_jump(c, 0x3042a70u); return;
}

void fn_03042a70(X86 *RECOMP_CTX c) {
    {   /* 03042a70 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042a76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042a70u; recomp_jump(c, 0x3042a76u); return;
}

void fn_03042a76(X86 *RECOMP_CTX c) {
    {   /* 03042a76 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042a76u; recomp_jump(c, 0x3042a7bu); return;
}

void fn_03042a7b(X86 *RECOMP_CTX c) {
    {   /* 03042a7b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042a80u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042a7bu; recomp_jump(c, 0x3042a80u); return;
}

void fn_03042a80(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042a80 MOV EDI,EAX */
    c->eip = 0x3042a80u; recomp_jump(c, 0x3042a82u); return;
}

void fn_03042a82(X86 *RECOMP_CTX c) {
    {   /* 03042a82 ADD ESP,0x4 */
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
    c->eip = 0x3042a82u; recomp_jump(c, 0x3042a85u); return;
}

void fn_03042a85(X86 *RECOMP_CTX c) {
    {   /* 03042a85 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a85u; recomp_jump(c, 0x3042a87u); return;
}

void fn_03042a87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042a87u; recomp_jump(c, 0x3042aaau); return; }  /* 03042a87 JE 0x3042aaa */
    c->eip = 0x3042a87u; recomp_jump(c, 0x3042a89u); return;
}

void fn_03042a89(X86 *RECOMP_CTX c) {
    {   /* 03042a89 PUSH 0x31e1c5c */
        uint32_t v_ = 0x31e1c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042a89u; recomp_jump(c, 0x3042a8eu); return;
}

void fn_03042a8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042a8e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042a8eu; recomp_jump(c, 0x3042a91u); return;
}

void fn_03042a91(X86 *RECOMP_CTX c) {
    {   /* 03042a91 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042a97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042a91u; recomp_jump(c, 0x3042a97u); return;
}

void fn_03042a97(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 03042a97 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042a97u; recomp_jump(c, 0x3042a9au); return;
}

void fn_03042a9a(X86 *RECOMP_CTX c) {
    {   /* 03042a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042a9au; recomp_jump(c, 0x3042a9bu); return;
}

void fn_03042a9b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042a9b MOV ECX,EDI */
    c->eip = 0x3042a9bu; recomp_jump(c, 0x3042a9du); return;
}

void fn_03042a9d(X86 *RECOMP_CTX c) {
    {   /* 03042a9d OR EBX,0x100000 */
        uint32_t r_ = (c->r[3] | 0x100000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042a9du; recomp_jump(c, 0x3042aa3u); return;
}

void fn_03042aa3(X86 *RECOMP_CTX c) {
    {   /* 03042aa3 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042aa8u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042aa3u; recomp_jump(c, 0x3042aa8u); return;
}

void fn_03042aa8(X86 *RECOMP_CTX c) {
    c->eip = 0x3042aa8u; recomp_jump(c, 0x3042aacu); return;  /* 03042aa8 JMP 0x3042aac */
}

void fn_03042aaa(X86 *RECOMP_CTX c) {
    {   /* 03042aaa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042aaau; recomp_jump(c, 0x3042aacu); return;
}

void fn_03042aac(X86 *RECOMP_CTX c) {
    {   /* 03042aac TEST EBX,0x100000 */
        uint32_t r_ = (c->r[3] & 0x100000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042aacu; recomp_jump(c, 0x3042ab2u); return;
}

void fn_03042ab2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 03042ab2 MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x3042ab2u; recomp_jump(c, 0x3042ab5u); return;
}

void fn_03042ab5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042ab5u; recomp_jump(c, 0x3042ac6u); return; }  /* 03042ab5 JE 0x3042ac6 */
    c->eip = 0x3042ab5u; recomp_jump(c, 0x3042ab7u); return;
}

void fn_03042ab7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042ab7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042ab7u; recomp_jump(c, 0x3042abau); return;
}

void fn_03042aba(X86 *RECOMP_CTX c) {
    {   /* 03042aba AND EBX,0xffefffff */
        uint32_t r_ = (c->r[3] & 0xffefffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042abau; recomp_jump(c, 0x3042ac0u); return;
}

void fn_03042ac0(X86 *RECOMP_CTX c) {
    {   /* 03042ac0 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042ac6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042ac0u; recomp_jump(c, 0x3042ac6u); return;
}

void fn_03042ac6(X86 *RECOMP_CTX c) {
    {   /* 03042ac6 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042ac6u; recomp_jump(c, 0x3042acbu); return;
}

void fn_03042acb(X86 *RECOMP_CTX c) {
    {   /* 03042acb CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042ad0u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042acbu; recomp_jump(c, 0x3042ad0u); return;
}

void fn_03042ad0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042ad0 MOV EDI,EAX */
    c->eip = 0x3042ad0u; recomp_jump(c, 0x3042ad2u); return;
}

void fn_03042ad2(X86 *RECOMP_CTX c) {
    {   /* 03042ad2 ADD ESP,0x4 */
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
    c->eip = 0x3042ad2u; recomp_jump(c, 0x3042ad5u); return;
}

void fn_03042ad5(X86 *RECOMP_CTX c) {
    {   /* 03042ad5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042ad5u; recomp_jump(c, 0x3042ad7u); return;
}

void fn_03042ad7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042ad7u; recomp_jump(c, 0x3042afau); return; }  /* 03042ad7 JE 0x3042afa */
    c->eip = 0x3042ad7u; recomp_jump(c, 0x3042ad9u); return;
}

void fn_03042ad9(X86 *RECOMP_CTX c) {
    {   /* 03042ad9 PUSH 0x31e1c50 */
        uint32_t v_ = 0x31e1c50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042ad9u; recomp_jump(c, 0x3042adeu); return;
}

void fn_03042ade(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042ade LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042adeu; recomp_jump(c, 0x3042ae1u); return;
}

void fn_03042ae1(X86 *RECOMP_CTX c) {
    {   /* 03042ae1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042ae7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042ae1u; recomp_jump(c, 0x3042ae7u); return;
}

void fn_03042ae7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042ae7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042ae7u; recomp_jump(c, 0x3042aeau); return;
}

void fn_03042aea(X86 *RECOMP_CTX c) {
    {   /* 03042aea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042aeau; recomp_jump(c, 0x3042aebu); return;
}

void fn_03042aeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042aeb MOV ECX,EDI */
    c->eip = 0x3042aebu; recomp_jump(c, 0x3042aedu); return;
}

void fn_03042aed(X86 *RECOMP_CTX c) {
    {   /* 03042aed OR EBX,0x200000 */
        uint32_t r_ = (c->r[3] | 0x200000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042aedu; recomp_jump(c, 0x3042af3u); return;
}

void fn_03042af3(X86 *RECOMP_CTX c) {
    {   /* 03042af3 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042af8u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042af3u; recomp_jump(c, 0x3042af8u); return;
}

void fn_03042af8(X86 *RECOMP_CTX c) {
    c->eip = 0x3042af8u; recomp_jump(c, 0x3042afcu); return;  /* 03042af8 JMP 0x3042afc */
}

void fn_03042afa(X86 *RECOMP_CTX c) {
    {   /* 03042afa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042afau; recomp_jump(c, 0x3042afcu); return;
}

void fn_03042afc(X86 *RECOMP_CTX c) {
    {   /* 03042afc TEST EBX,0x200000 */
        uint32_t r_ = (c->r[3] & 0x200000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042afcu; recomp_jump(c, 0x3042b02u); return;
}

void fn_03042b02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 03042b02 MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x3042b02u; recomp_jump(c, 0x3042b05u); return;
}

void fn_03042b05(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042b05u; recomp_jump(c, 0x3042b16u); return; }  /* 03042b05 JE 0x3042b16 */
    c->eip = 0x3042b05u; recomp_jump(c, 0x3042b07u); return;
}

void fn_03042b07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042b07 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042b07u; recomp_jump(c, 0x3042b0au); return;
}

void fn_03042b0a(X86 *RECOMP_CTX c) {
    {   /* 03042b0a AND EBX,0xffdfffff */
        uint32_t r_ = (c->r[3] & 0xffdfffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b0au; recomp_jump(c, 0x3042b10u); return;
}

void fn_03042b10(X86 *RECOMP_CTX c) {
    {   /* 03042b10 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042b16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042b10u; recomp_jump(c, 0x3042b16u); return;
}

void fn_03042b16(X86 *RECOMP_CTX c) {
    {   /* 03042b16 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042b16u; recomp_jump(c, 0x3042b1bu); return;
}

void fn_03042b1b(X86 *RECOMP_CTX c) {
    {   /* 03042b1b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042b20u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042b1bu; recomp_jump(c, 0x3042b20u); return;
}

void fn_03042b20(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042b20 MOV EDI,EAX */
    c->eip = 0x3042b20u; recomp_jump(c, 0x3042b22u); return;
}

void fn_03042b22(X86 *RECOMP_CTX c) {
    {   /* 03042b22 ADD ESP,0x4 */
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
    c->eip = 0x3042b22u; recomp_jump(c, 0x3042b25u); return;
}

void fn_03042b25(X86 *RECOMP_CTX c) {
    {   /* 03042b25 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b25u; recomp_jump(c, 0x3042b27u); return;
}

void fn_03042b27(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042b27u; recomp_jump(c, 0x3042b4au); return; }  /* 03042b27 JE 0x3042b4a */
    c->eip = 0x3042b27u; recomp_jump(c, 0x3042b29u); return;
}

void fn_03042b29(X86 *RECOMP_CTX c) {
    {   /* 03042b29 PUSH 0x31e1c38 */
        uint32_t v_ = 0x31e1c38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042b29u; recomp_jump(c, 0x3042b2eu); return;
}

void fn_03042b2e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042b2e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042b2eu; recomp_jump(c, 0x3042b31u); return;
}

void fn_03042b31(X86 *RECOMP_CTX c) {
    {   /* 03042b31 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042b37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042b31u; recomp_jump(c, 0x3042b37u); return;
}

void fn_03042b37(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03042b37 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042b37u; recomp_jump(c, 0x3042b3au); return;
}

void fn_03042b3a(X86 *RECOMP_CTX c) {
    {   /* 03042b3a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042b3au; recomp_jump(c, 0x3042b3bu); return;
}

void fn_03042b3b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042b3b MOV ECX,EDI */
    c->eip = 0x3042b3bu; recomp_jump(c, 0x3042b3du); return;
}

void fn_03042b3d(X86 *RECOMP_CTX c) {
    {   /* 03042b3d OR EBX,0x400000 */
        uint32_t r_ = (c->r[3] | 0x400000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b3du; recomp_jump(c, 0x3042b43u); return;
}

void fn_03042b43(X86 *RECOMP_CTX c) {
    {   /* 03042b43 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042b48u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042b43u; recomp_jump(c, 0x3042b48u); return;
}

void fn_03042b48(X86 *RECOMP_CTX c) {
    c->eip = 0x3042b48u; recomp_jump(c, 0x3042b4cu); return;  /* 03042b48 JMP 0x3042b4c */
}

void fn_03042b4a(X86 *RECOMP_CTX c) {
    {   /* 03042b4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b4au; recomp_jump(c, 0x3042b4cu); return;
}

void fn_03042b4c(X86 *RECOMP_CTX c) {
    {   /* 03042b4c TEST EBX,0x400000 */
        uint32_t r_ = (c->r[3] & 0x400000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b4cu; recomp_jump(c, 0x3042b52u); return;
}

void fn_03042b52(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 03042b52 MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x3042b52u; recomp_jump(c, 0x3042b55u); return;
}

void fn_03042b55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042b55u; recomp_jump(c, 0x3042b66u); return; }  /* 03042b55 JE 0x3042b66 */
    c->eip = 0x3042b55u; recomp_jump(c, 0x3042b57u); return;
}

void fn_03042b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042b57 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042b57u; recomp_jump(c, 0x3042b5au); return;
}

void fn_03042b5a(X86 *RECOMP_CTX c) {
    {   /* 03042b5a AND EBX,0xffbfffff */
        uint32_t r_ = (c->r[3] & 0xffbfffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b5au; recomp_jump(c, 0x3042b60u); return;
}

void fn_03042b60(X86 *RECOMP_CTX c) {
    {   /* 03042b60 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042b66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042b60u; recomp_jump(c, 0x3042b66u); return;
}

void fn_03042b66(X86 *RECOMP_CTX c) {
    {   /* 03042b66 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042b66u; recomp_jump(c, 0x3042b6bu); return;
}

void fn_03042b6b(X86 *RECOMP_CTX c) {
    {   /* 03042b6b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042b70u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042b6bu; recomp_jump(c, 0x3042b70u); return;
}

void fn_03042b70(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042b70 MOV EDI,EAX */
    c->eip = 0x3042b70u; recomp_jump(c, 0x3042b72u); return;
}

void fn_03042b72(X86 *RECOMP_CTX c) {
    {   /* 03042b72 ADD ESP,0x4 */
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
    c->eip = 0x3042b72u; recomp_jump(c, 0x3042b75u); return;
}

void fn_03042b75(X86 *RECOMP_CTX c) {
    {   /* 03042b75 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b75u; recomp_jump(c, 0x3042b77u); return;
}

void fn_03042b77(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042b77u; recomp_jump(c, 0x3042b9au); return; }  /* 03042b77 JE 0x3042b9a */
    c->eip = 0x3042b77u; recomp_jump(c, 0x3042b79u); return;
}

void fn_03042b79(X86 *RECOMP_CTX c) {
    {   /* 03042b79 PUSH 0x31e1c28 */
        uint32_t v_ = 0x31e1c28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042b79u; recomp_jump(c, 0x3042b7eu); return;
}

void fn_03042b7e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042b7e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042b7eu; recomp_jump(c, 0x3042b81u); return;
}

void fn_03042b81(X86 *RECOMP_CTX c) {
    {   /* 03042b81 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042b87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042b81u; recomp_jump(c, 0x3042b87u); return;
}

void fn_03042b87(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 03042b87 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042b87u; recomp_jump(c, 0x3042b8au); return;
}

void fn_03042b8a(X86 *RECOMP_CTX c) {
    {   /* 03042b8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042b8au; recomp_jump(c, 0x3042b8bu); return;
}

void fn_03042b8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042b8b MOV ECX,EDI */
    c->eip = 0x3042b8bu; recomp_jump(c, 0x3042b8du); return;
}

void fn_03042b8d(X86 *RECOMP_CTX c) {
    {   /* 03042b8d OR EBX,0x800000 */
        uint32_t r_ = (c->r[3] | 0x800000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b8du; recomp_jump(c, 0x3042b93u); return;
}

void fn_03042b93(X86 *RECOMP_CTX c) {
    {   /* 03042b93 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042b98u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042b93u; recomp_jump(c, 0x3042b98u); return;
}

void fn_03042b98(X86 *RECOMP_CTX c) {
    c->eip = 0x3042b98u; recomp_jump(c, 0x3042b9cu); return;  /* 03042b98 JMP 0x3042b9c */
}

void fn_03042b9a(X86 *RECOMP_CTX c) {
    {   /* 03042b9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b9au; recomp_jump(c, 0x3042b9cu); return;
}

void fn_03042b9c(X86 *RECOMP_CTX c) {
    {   /* 03042b9c TEST EBX,0x800000 */
        uint32_t r_ = (c->r[3] & 0x800000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042b9cu; recomp_jump(c, 0x3042ba2u); return;
}

void fn_03042ba2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 03042ba2 MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x3042ba2u; recomp_jump(c, 0x3042ba5u); return;
}

void fn_03042ba5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042ba5u; recomp_jump(c, 0x3042bb6u); return; }  /* 03042ba5 JE 0x3042bb6 */
    c->eip = 0x3042ba5u; recomp_jump(c, 0x3042ba7u); return;
}

void fn_03042ba7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042ba7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042ba7u; recomp_jump(c, 0x3042baau); return;
}

void fn_03042baa(X86 *RECOMP_CTX c) {
    {   /* 03042baa AND EBX,0xff7fffff */
        uint32_t r_ = (c->r[3] & 0xff7fffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042baau; recomp_jump(c, 0x3042bb0u); return;
}

void fn_03042bb0(X86 *RECOMP_CTX c) {
    {   /* 03042bb0 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042bb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042bb0u; recomp_jump(c, 0x3042bb6u); return;
}

void fn_03042bb6(X86 *RECOMP_CTX c) {
    {   /* 03042bb6 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042bb6u; recomp_jump(c, 0x3042bbbu); return;
}

void fn_03042bbb(X86 *RECOMP_CTX c) {
    {   /* 03042bbb CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042bc0u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042bbbu; recomp_jump(c, 0x3042bc0u); return;
}

void fn_03042bc0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03042bc0 MOV EDI,EAX */
    c->eip = 0x3042bc0u; recomp_jump(c, 0x3042bc2u); return;
}

void fn_03042bc2(X86 *RECOMP_CTX c) {
    {   /* 03042bc2 ADD ESP,0x4 */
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
    c->eip = 0x3042bc2u; recomp_jump(c, 0x3042bc5u); return;
}

void fn_03042bc5(X86 *RECOMP_CTX c) {
    {   /* 03042bc5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042bc5u; recomp_jump(c, 0x3042bc7u); return;
}

void fn_03042bc7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042bc7u; recomp_jump(c, 0x3042beau); return; }  /* 03042bc7 JE 0x3042bea */
    c->eip = 0x3042bc7u; recomp_jump(c, 0x3042bc9u); return;
}

void fn_03042bc9(X86 *RECOMP_CTX c) {
    {   /* 03042bc9 PUSH 0x31e1c0c */
        uint32_t v_ = 0x31e1c0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042bc9u; recomp_jump(c, 0x3042bceu); return;
}

void fn_03042bce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042bce LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042bceu; recomp_jump(c, 0x3042bd1u); return;
}

void fn_03042bd1(X86 *RECOMP_CTX c) {
    {   /* 03042bd1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042bd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042bd1u; recomp_jump(c, 0x3042bd7u); return;
}

void fn_03042bd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042bd7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042bd7u; recomp_jump(c, 0x3042bdau); return;
}

void fn_03042bda(X86 *RECOMP_CTX c) {
    {   /* 03042bda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042bdau; recomp_jump(c, 0x3042bdbu); return;
}

void fn_03042bdb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03042bdb MOV ECX,EDI */
    c->eip = 0x3042bdbu; recomp_jump(c, 0x3042bddu); return;
}

void fn_03042bdd(X86 *RECOMP_CTX c) {
    {   /* 03042bdd OR EBX,0x1000000 */
        uint32_t r_ = (c->r[3] | 0x1000000u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042bddu; recomp_jump(c, 0x3042be3u); return;
}

void fn_03042be3(X86 *RECOMP_CTX c) {
    {   /* 03042be3 CALL 0x303b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042be8u);
        recomp_call(c, 0x303b330u);
    }
    c->eip = 0x3042be3u; recomp_jump(c, 0x3042be8u); return;
}

void fn_03042be8(X86 *RECOMP_CTX c) {
    c->eip = 0x3042be8u; recomp_jump(c, 0x3042becu); return;  /* 03042be8 JMP 0x3042bec */
}

void fn_03042bea(X86 *RECOMP_CTX c) {
    {   /* 03042bea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042beau; recomp_jump(c, 0x3042becu); return;
}

void fn_03042bec(X86 *RECOMP_CTX c) {
    {   /* 03042bec TEST EBX,0x1000000 */
        uint32_t r_ = (c->r[3] & 0x1000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042becu; recomp_jump(c, 0x3042bf2u); return;
}

void fn_03042bf2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 03042bf2 MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x3042bf2u; recomp_jump(c, 0x3042bf5u); return;
}

void fn_03042bf5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042bf5u; recomp_jump(c, 0x3042c00u); return; }  /* 03042bf5 JE 0x3042c00 */
    c->eip = 0x3042bf5u; recomp_jump(c, 0x3042bf7u); return;
}

void fn_03042bf7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03042bf7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3042bf7u; recomp_jump(c, 0x3042bfau); return;
}

void fn_03042bfa(X86 *RECOMP_CTX c) {
    {   /* 03042bfa CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3042c00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042bfau; recomp_jump(c, 0x3042c00u); return;
}

void fn_03042c00(X86 *RECOMP_CTX c) {
    {   /* 03042c00 TEST byte ptr [0x323e720],0x1 */
        uint32_t r_ = (rd8(0x323e720u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042c00u; recomp_jump(c, 0x3042c07u); return;
}

void fn_03042c07(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3042c07u; recomp_jump(c, 0x3042c2du); return; }  /* 03042c07 JNE 0x3042c2d */
    c->eip = 0x3042c07u; recomp_jump(c, 0x3042c09u); return;
}

void fn_03042c09(X86 *RECOMP_CTX c) {
    {   /* 03042c09 OR dword ptr [0x323e720],0x1 */
        uint32_t ad_ = 0x323e720u;
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042c09u; recomp_jump(c, 0x3042c10u); return;
}

void fn_03042c10(X86 *RECOMP_CTX c) {
    {   /* 03042c10 PUSH 0x31e1c04 */
        uint32_t v_ = 0x31e1c04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c10u; recomp_jump(c, 0x3042c15u); return;
}

void fn_03042c15(X86 *RECOMP_CTX c) {
    c->r[1] = 0x323e704u;  /* 03042c15 MOV ECX,0x323e704 */
    c->eip = 0x3042c15u; recomp_jump(c, 0x3042c1au); return;
}

void fn_03042c1a(X86 *RECOMP_CTX c) {
    {   /* 03042c1a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3042c20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c1au; recomp_jump(c, 0x3042c20u); return;
}

void fn_03042c20(X86 *RECOMP_CTX c) {
    {   /* 03042c20 PUSH 0x31d6fc0 */
        uint32_t v_ = 0x31d6fc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c20u; recomp_jump(c, 0x3042c25u); return;
}

void fn_03042c25(X86 *RECOMP_CTX c) {
    {   /* 03042c25 CALL 0x31c453a */
        c->r[4] -= 4; wr32(c->r[4], 0x3042c2au);
        recomp_call(c, 0x31c453au);
    }
    c->eip = 0x3042c25u; recomp_jump(c, 0x3042c2au); return;
}

void fn_03042c2a(X86 *RECOMP_CTX c) {
    {   /* 03042c2a ADD ESP,0x4 */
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
    c->eip = 0x3042c2au; recomp_jump(c, 0x3042c2du); return;
}

void fn_03042c2d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 03042c2d MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x3042c2du; recomp_jump(c, 0x3042c30u); return;
}

void fn_03042c30(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03042c30 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3042c30u; recomp_jump(c, 0x3042c32u); return;
}

void fn_03042c32(X86 *RECOMP_CTX c) {
    {   /* 03042c32 PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c32u; recomp_jump(c, 0x3042c37u); return;
}

void fn_03042c37(X86 *RECOMP_CTX c) {
    {   /* 03042c37 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c37u; recomp_jump(c, 0x3042c3au); return;
}

void fn_03042c3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 03042c3a MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x3042c3au; recomp_jump(c, 0x3042c3du); return;
}

void fn_03042c3d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03042c3d MOV EAX,dword ptr [ECX] */
    c->eip = 0x3042c3du; recomp_jump(c, 0x3042c3fu); return;
}

void fn_03042c3f(X86 *RECOMP_CTX c) {
    {   /* 03042c3f PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c3fu; recomp_jump(c, 0x3042c44u); return;
}

void fn_03042c44(X86 *RECOMP_CTX c) {
    {   /* 03042c44 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c44u; recomp_jump(c, 0x3042c47u); return;
}

void fn_03042c47(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 03042c47 MOV ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x3042c47u; recomp_jump(c, 0x3042c4au); return;
}

void fn_03042c4a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03042c4a MOV EDX,dword ptr [ECX] */
    c->eip = 0x3042c4au; recomp_jump(c, 0x3042c4cu); return;
}

void fn_03042c4c(X86 *RECOMP_CTX c) {
    {   /* 03042c4c PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c4cu; recomp_jump(c, 0x3042c51u); return;
}

void fn_03042c51(X86 *RECOMP_CTX c) {
    {   /* 03042c51 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c51u; recomp_jump(c, 0x3042c54u); return;
}

void fn_03042c54(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x5cu));  /* 03042c54 MOV ECX,dword ptr [ESI + 0x5c] */
    c->eip = 0x3042c54u; recomp_jump(c, 0x3042c57u); return;
}

void fn_03042c57(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03042c57 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3042c57u; recomp_jump(c, 0x3042c59u); return;
}

void fn_03042c59(X86 *RECOMP_CTX c) {
    {   /* 03042c59 PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c59u; recomp_jump(c, 0x3042c5eu); return;
}

void fn_03042c5e(X86 *RECOMP_CTX c) {
    {   /* 03042c5e CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c5eu; recomp_jump(c, 0x3042c61u); return;
}

void fn_03042c61(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 03042c61 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x3042c61u; recomp_jump(c, 0x3042c64u); return;
}

void fn_03042c64(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03042c64 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3042c64u; recomp_jump(c, 0x3042c66u); return;
}

void fn_03042c66(X86 *RECOMP_CTX c) {
    {   /* 03042c66 PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c66u; recomp_jump(c, 0x3042c6bu); return;
}

void fn_03042c6b(X86 *RECOMP_CTX c) {
    {   /* 03042c6b CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c6bu; recomp_jump(c, 0x3042c6eu); return;
}

void fn_03042c6e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 03042c6e MOV ECX,dword ptr [ESI + 0x50] */
    c->eip = 0x3042c6eu; recomp_jump(c, 0x3042c71u); return;
}

void fn_03042c71(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03042c71 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3042c71u; recomp_jump(c, 0x3042c73u); return;
}

void fn_03042c73(X86 *RECOMP_CTX c) {
    {   /* 03042c73 PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c73u; recomp_jump(c, 0x3042c78u); return;
}

void fn_03042c78(X86 *RECOMP_CTX c) {
    {   /* 03042c78 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c78u; recomp_jump(c, 0x3042c7bu); return;
}

void fn_03042c7b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 03042c7b MOV ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x3042c7bu; recomp_jump(c, 0x3042c7eu); return;
}

void fn_03042c7e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03042c7e MOV EDX,dword ptr [ECX] */
    c->eip = 0x3042c7eu; recomp_jump(c, 0x3042c80u); return;
}

void fn_03042c80(X86 *RECOMP_CTX c) {
    {   /* 03042c80 PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c80u; recomp_jump(c, 0x3042c85u); return;
}

void fn_03042c85(X86 *RECOMP_CTX c) {
    {   /* 03042c85 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c85u; recomp_jump(c, 0x3042c88u); return;
}

void fn_03042c88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x60u));  /* 03042c88 MOV ECX,dword ptr [ESI + 0x60] */
    c->eip = 0x3042c88u; recomp_jump(c, 0x3042c8bu); return;
}

void fn_03042c8b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03042c8b MOV EAX,dword ptr [ECX] */
    c->eip = 0x3042c8bu; recomp_jump(c, 0x3042c8du); return;
}

void fn_03042c8d(X86 *RECOMP_CTX c) {
    {   /* 03042c8d PUSH 0x323e704 */
        uint32_t v_ = 0x323e704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042c8du; recomp_jump(c, 0x3042c92u); return;
}

void fn_03042c92(X86 *RECOMP_CTX c) {
    {   /* 03042c92 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3042c95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3042c92u; recomp_jump(c, 0x3042c95u); return;
}

void fn_03042c95(X86 *RECOMP_CTX c) {
    {   /* 03042c95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3042c95u; recomp_jump(c, 0x3042c96u); return;
}

void fn_03042c96(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03042c96 MOV EAX,ESI */
    c->eip = 0x3042c96u; recomp_jump(c, 0x3042c98u); return;
}

void fn_03042c98(X86 *RECOMP_CTX c) {
    {   /* 03042c98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3042c98u; recomp_jump(c, 0x3042c99u); return;
}

void fn_03042c99(X86 *RECOMP_CTX c) {
    {   /* 03042c99 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3042c99u; recomp_jump(c, 0x3042c9au); return;
}

void fn_03042c9a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03042c9a MOV ESP,EBP */
    c->eip = 0x3042c9au; recomp_jump(c, 0x3042c9cu); return;
}

void fn_03042c9c(X86 *RECOMP_CTX c) {
    {   /* 03042c9c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3042c9cu; recomp_jump(c, 0x3042c9du); return;
}

void fn_03042c9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03042c9d RET */
}

void fn_03042ca0(X86 *RECOMP_CTX c) {
    {   /* 03042ca0 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3042ca0u; recomp_jump(c, 0x3042ca5u); return;
}

void fn_03042ca5(X86 *RECOMP_CTX c) {
    {   /* 03042ca5 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042caau);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3042ca5u; recomp_jump(c, 0x3042caau); return;
}

void fn_03042caa(X86 *RECOMP_CTX c) {
    {   /* 03042caa ADD ESP,0x4 */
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
    c->eip = 0x3042caau; recomp_jump(c, 0x3042cadu); return;
}

void fn_03042cad(X86 *RECOMP_CTX c) {
    {   /* 03042cad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3042cadu; recomp_jump(c, 0x3042cafu); return;
}

void fn_03042caf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3042cafu; recomp_jump(c, 0x3042cbeu); return; }  /* 03042caf JE 0x3042cbe */
    c->eip = 0x3042cafu; recomp_jump(c, 0x3042cb1u); return;
}

void fn_03042cb1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03042cb1 MOV ECX,EAX */
    c->eip = 0x3042cb1u; recomp_jump(c, 0x3042cb3u); return;
}

void fn_03042cb3(X86 *RECOMP_CTX c) {
    {   /* 03042cb3 CALL 0x3042400 */
        c->r[4] -= 4; wr32(c->r[4], 0x3042cb8u);
        recomp_call(c, 0x3042400u);
    }
    c->eip = 0x3042cb3u; recomp_jump(c, 0x3042cb8u); return;
}

void fn_03042cb8(X86 *RECOMP_CTX c) {
    wr32(0x323e408u, (uint32_t)(c->r[0]));  /* 03042cb8 MOV dword ptr [0x323e408],EAX */
    c->eip = 0x3042cb8u; recomp_jump(c, 0x3042cbdu); return;
}

void fn_03042cbd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03042cbd RET */
}

void fn_03042cbe(X86 *RECOMP_CTX c) {
    wr32(0x323e408u, (uint32_t)(0x0u));  /* 03042cbe MOV dword ptr [0x323e408],0x0 */
    c->eip = 0x3042cbeu; recomp_jump(c, 0x3042cc8u); return;
}

void fn_03042cc8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03042cc8 RET */
}

void fn_03043020(X86 *RECOMP_CTX c) {
    {   /* 03043020 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3043020u; recomp_jump(c, 0x3043021u); return;
}

void fn_03043021(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03043021 MOV EBP,ESP */
    c->eip = 0x3043021u; recomp_jump(c, 0x3043023u); return;
}

void fn_03043023(X86 *RECOMP_CTX c) {
    {   /* 03043023 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3043023u; recomp_jump(c, 0x3043025u); return;
}

void fn_03043025(X86 *RECOMP_CTX c) {
    {   /* 03043025 PUSH 0x31c8cc0 */
        uint32_t v_ = 0x31c8cc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3043025u; recomp_jump(c, 0x304302au); return;
}

void fn_0304302a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0304302a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x304302au; recomp_jump(c, 0x3043030u); return;
}

void fn_03043030(X86 *RECOMP_CTX c) {
    {   /* 03043030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3043030u; recomp_jump(c, 0x3043031u); return;
}

void fn_03043031(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03043031 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3043031u; recomp_jump(c, 0x3043038u); return;
}

void fn_03043038(X86 *RECOMP_CTX c) {
    {   /* 03043038 SUB ESP,0x24 */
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
    c->eip = 0x3043038u; recomp_jump(c, 0x304303bu); return;
}

void fn_0304303b(X86 *RECOMP_CTX c) {
    {   /* 0304303b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304303bu; recomp_jump(c, 0x304303cu); return;
}

void fn_0304303c(X86 *RECOMP_CTX c) {
    {   /* 0304303c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304303cu; recomp_jump(c, 0x304303du); return;
}

void fn_0304303d(X86 *RECOMP_CTX c) {
    {   /* 0304303d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304303du; recomp_jump(c, 0x304303eu); return;
}

void fn_0304303e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0304303e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x304303eu; recomp_jump(c, 0x3043041u); return;
}

void fn_03043041(X86 *RECOMP_CTX c) {
    {   /* 03043041 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3043041u; recomp_jump(c, 0x3043043u); return;
}

void fn_03043043(X86 *RECOMP_CTX c) {
    {   /* 03043043 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3043048u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3043043u; recomp_jump(c, 0x3043048u); return;
}

void fn_03043048(X86 *RECOMP_CTX c) {
    {   /* 03043048 ADD ESP,0x4 */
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
    c->eip = 0x3043048u; recomp_jump(c, 0x304304bu); return;
}

void fn_0304304b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0304304b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x304304bu; recomp_jump(c, 0x304304eu); return;
}

void fn_0304304e(X86 *RECOMP_CTX c) {
    {   /* 0304304e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304304eu; recomp_jump(c, 0x3043050u); return;
}

void fn_03043050(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03043050 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3043050u; recomp_jump(c, 0x3043053u); return;
}

void fn_03043053(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03043053 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3043053u; recomp_jump(c, 0x3043056u); return;
}

void fn_03043056(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03043056 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3043056u; recomp_jump(c, 0x3043059u); return;
}

void fn_03043059(X86 *RECOMP_CTX c) {
    {   /* 03043059 CMP EAX,EDX */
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
    c->eip = 0x3043059u; recomp_jump(c, 0x304305bu); return;
}

void fn_0304305b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304305bu; recomp_jump(c, 0x304305fu); return; }  /* 0304305b JE 0x304305f */
    c->eip = 0x304305bu; recomp_jump(c, 0x304305du); return;
}

void fn_0304305d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0304305d MOV dword ptr [EAX],EDX */
    c->eip = 0x304305du; recomp_jump(c, 0x304305fu); return;
}

void fn_0304305f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0304305f MOV EBX,0x1 */
    c->eip = 0x304305fu; recomp_jump(c, 0x3043064u); return;
}

void fn_03043064(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03043064 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3043064u; recomp_jump(c, 0x3043067u); return;
}

void fn_03043067(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03043067 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3043067u; recomp_jump(c, 0x304306au); return;
}

void fn_0304306a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0304306a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x304306au; recomp_jump(c, 0x304306du); return;
}

void fn_0304306d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0304306d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x304306du; recomp_jump(c, 0x3043070u); return;
}

void fn_03043070(X86 *RECOMP_CTX c) {
    {   /* 03043070 CMP ECX,EDX */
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
    c->eip = 0x3043070u; recomp_jump(c, 0x3043072u); return;
}

void fn_03043072(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3043072u; recomp_jump(c, 0x3043076u); return; }  /* 03043072 JE 0x3043076 */
    c->eip = 0x3043072u; recomp_jump(c, 0x3043074u); return;
}

void fn_03043074(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03043074 MOV dword ptr [ECX],EDX */
    c->eip = 0x3043074u; recomp_jump(c, 0x3043076u); return;
}

void fn_03043076(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03043076 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3043076u; recomp_jump(c, 0x304307du); return;
}

void fn_0304307d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0304307d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x304307du; recomp_jump(c, 0x3043080u); return;
}

void fn_03043080(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03043080 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3043080u; recomp_jump(c, 0x3043083u); return;
}

void fn_03043083(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03043083 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3043083u; recomp_jump(c, 0x3043086u); return;
}

void fn_03043086(X86 *RECOMP_CTX c) {
    {   /* 03043086 CMP ECX,EDX */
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
    c->eip = 0x3043086u; recomp_jump(c, 0x3043088u); return;
}

void fn_03043088(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3043088u; recomp_jump(c, 0x304308cu); return; }  /* 03043088 JE 0x304308c */
    c->eip = 0x3043088u; recomp_jump(c, 0x304308au); return;
}

void fn_0304308a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0304308a MOV dword ptr [ECX],EDX */
    c->eip = 0x304308au; recomp_jump(c, 0x304308cu); return;
}

void fn_0304308c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0304308c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x304308cu; recomp_jump(c, 0x3043093u); return;
}

void fn_03043093(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 03043093 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x3043093u; recomp_jump(c, 0x3043096u); return;
}

void fn_03043096(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 03043096 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x3043096u; recomp_jump(c, 0x3043099u); return;
}

void fn_03043099(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03043099 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3043099u; recomp_jump(c, 0x304309cu); return;
}

void fn_0304309c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0304309c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x304309cu; recomp_jump(c, 0x30430a3u); return;
}

void fn_030430a3(X86 *RECOMP_CTX c) {
    {   /* 030430a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30430a3u; recomp_jump(c, 0x30430a4u); return;
}

void fn_030430a4(X86 *RECOMP_CTX c) {
    {   /* 030430a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30430a4u; recomp_jump(c, 0x30430a5u); return;
}

void fn_030430a5(X86 *RECOMP_CTX c) {
    {   /* 030430a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30430a5u; recomp_jump(c, 0x30430a6u); return;
}

void fn_030430a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030430a6 MOV ESP,EBP */
    c->eip = 0x30430a6u; recomp_jump(c, 0x30430a8u); return;
}

void fn_030430a8(X86 *RECOMP_CTX c) {
    {   /* 030430a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30430a8u; recomp_jump(c, 0x30430a9u); return;
}

void fn_030430a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030430a9 RET */
}

void fn_03046660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 03046660 MOV EAX,0x1 */
    c->eip = 0x3046660u; recomp_jump(c, 0x3046665u); return;
}

void fn_03046665(X86 *RECOMP_CTX c) {
    {   /* 03046665 TEST byte ptr [0x323e76c],AL */
        uint32_t r_ = (rd8(0x323e76cu) & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3046665u; recomp_jump(c, 0x304666bu); return;
}

void fn_0304666b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304666bu; recomp_jump(c, 0x3046717u); return; }  /* 0304666b JNE 0x3046717 */
    c->eip = 0x304666bu; recomp_jump(c, 0x3046671u); return;
}

void fn_03046671(X86 *RECOMP_CTX c) {
    {   /* 03046671 OR dword ptr [0x323e76c],EAX */
        uint32_t ad_ = 0x323e76cu;
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3046671u; recomp_jump(c, 0x3046677u); return;
}

void fn_03046677(X86 *RECOMP_CTX c) {
    wr32(0x323e728u, (uint32_t)(0x0u));  /* 03046677 MOV dword ptr [0x323e728],0x0 */
    c->eip = 0x3046677u; recomp_jump(c, 0x3046681u); return;
}

void fn_03046681(X86 *RECOMP_CTX c) {
    wr32(0x323e72cu, (uint32_t)(0x0u));  /* 03046681 MOV dword ptr [0x323e72c],0x0 */
    c->eip = 0x3046681u; recomp_jump(c, 0x304668bu); return;
}

void fn_0304668b(X86 *RECOMP_CTX c) {
    wr32(0x323e730u, (uint32_t)(0x0u));  /* 0304668b MOV dword ptr [0x323e730],0x0 */
    c->eip = 0x304668bu; recomp_jump(c, 0x3046695u); return;
}

void fn_03046695(X86 *RECOMP_CTX c) {
    wr32(0x323e734u, (uint32_t)(0x0u));  /* 03046695 MOV dword ptr [0x323e734],0x0 */
    c->eip = 0x3046695u; recomp_jump(c, 0x304669fu); return;
}

void fn_0304669f(X86 *RECOMP_CTX c) {
    wr32(0x323e738u, (uint32_t)(0x0u));  /* 0304669f MOV dword ptr [0x323e738],0x0 */
    c->eip = 0x304669fu; recomp_jump(c, 0x30466a9u); return;
}

void fn_030466a9(X86 *RECOMP_CTX c) {
    wr32(0x323e73cu, (uint32_t)(0x0u));  /* 030466a9 MOV dword ptr [0x323e73c],0x0 */
    c->eip = 0x30466a9u; recomp_jump(c, 0x30466b3u); return;
}

void fn_030466b3(X86 *RECOMP_CTX c) {
    wr32(0x323e740u, (uint32_t)(0x0u));  /* 030466b3 MOV dword ptr [0x323e740],0x0 */
    c->eip = 0x30466b3u; recomp_jump(c, 0x30466bdu); return;
}

void fn_030466bd(X86 *RECOMP_CTX c) {
    wr32(0x323e744u, (uint32_t)(0x0u));  /* 030466bd MOV dword ptr [0x323e744],0x0 */
    c->eip = 0x30466bdu; recomp_jump(c, 0x30466c7u); return;
}

void fn_030466c7(X86 *RECOMP_CTX c) {
    wr32(0x323e748u, (uint32_t)(0x0u));  /* 030466c7 MOV dword ptr [0x323e748],0x0 */
    c->eip = 0x30466c7u; recomp_jump(c, 0x30466d1u); return;
}

void fn_030466d1(X86 *RECOMP_CTX c) {
    wr32(0x323e74cu, (uint32_t)(0x0u));  /* 030466d1 MOV dword ptr [0x323e74c],0x0 */
    c->eip = 0x30466d1u; recomp_jump(c, 0x30466dbu); return;
}

void fn_030466db(X86 *RECOMP_CTX c) {
    wr32(0x323e750u, (uint32_t)(0x0u));  /* 030466db MOV dword ptr [0x323e750],0x0 */
    c->eip = 0x30466dbu; recomp_jump(c, 0x30466e5u); return;
}

void fn_030466e5(X86 *RECOMP_CTX c) {
    wr32(0x323e754u, (uint32_t)(0x0u));  /* 030466e5 MOV dword ptr [0x323e754],0x0 */
    c->eip = 0x30466e5u; recomp_jump(c, 0x30466efu); return;
}

void fn_030466ef(X86 *RECOMP_CTX c) {
    wr32(0x323e758u, (uint32_t)(0x0u));  /* 030466ef MOV dword ptr [0x323e758],0x0 */
    c->eip = 0x30466efu; recomp_jump(c, 0x30466f9u); return;
}

void fn_030466f9(X86 *RECOMP_CTX c) {
    wr32(0x323e75cu, (uint32_t)(0x0u));  /* 030466f9 MOV dword ptr [0x323e75c],0x0 */
    c->eip = 0x30466f9u; recomp_jump(c, 0x3046703u); return;
}

void fn_03046703(X86 *RECOMP_CTX c) {
    wr32(0x323e764u, (uint32_t)(0x3f800000u));  /* 03046703 MOV dword ptr [0x323e764],0x3f800000 */
    c->eip = 0x3046703u; recomp_jump(c, 0x304670du); return;
}

void fn_0304670d(X86 *RECOMP_CTX c) {
    wr32(0x323e768u, (uint32_t)(0x3f800000u));  /* 0304670d MOV dword ptr [0x323e768],0x3f800000 */
    c->eip = 0x304670du; recomp_jump(c, 0x3046717u); return;
}

void fn_03046717(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03046717 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3046717u; recomp_jump(c, 0x3046719u); return;
}

void fn_03046719(X86 *RECOMP_CTX c) {
    {   /* 03046719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3046719u; recomp_jump(c, 0x304671au); return;
}

void fn_0304671a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x323e728u;  /* 0304671a MOV ECX,0x323e728 */
    c->eip = 0x304671au; recomp_jump(c, 0x304671fu); return;
}

void fn_0304671f(X86 *RECOMP_CTX c) {
    {   /* 0304671f CALL 0x30ff680 */
        c->r[4] -= 4; wr32(c->r[4], 0x3046724u);
        recomp_call(c, 0x30ff680u);
    }
    c->eip = 0x304671fu; recomp_jump(c, 0x3046724u); return;
}

void fn_03046724(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x323e740u));  /* 03046724 FLD float ptr [0x323e740] */
    c->eip = 0x3046724u; recomp_jump(c, 0x304672au); return;
}

void fn_0304672a(X86 *RECOMP_CTX c) {
    {   /* 0304672a FMUL float ptr [0x31dd4f0] */
        double v_ = (double)rdf32(0x31dd4f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x304672au; recomp_jump(c, 0x3046730u); return;
}

void fn_03046730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x323e728u;  /* 03046730 MOV EAX,0x323e728 */
    c->eip = 0x3046730u; recomp_jump(c, 0x3046735u); return;
}

void fn_03046735(X86 *RECOMP_CTX c) {
    {   /* 03046735 FSTP float ptr [0x323e740] */
        wrf32(0x323e740u, fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3046735u; recomp_jump(c, 0x304673bu); return;
}

void fn_0304673b(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x323e744u));  /* 0304673b FLD float ptr [0x323e744] */
    c->eip = 0x304673bu; recomp_jump(c, 0x3046741u); return;
}

void fn_03046741(X86 *RECOMP_CTX c) {
    {   /* 03046741 FMUL float ptr [0x31dd4f0] */
        double v_ = (double)rdf32(0x31dd4f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3046741u; recomp_jump(c, 0x3046747u); return;
}

void fn_03046747(X86 *RECOMP_CTX c) {
    {   /* 03046747 FSTP float ptr [0x323e744] */
        wrf32(0x323e744u, fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3046747u; recomp_jump(c, 0x304674du); return;
}

void fn_0304674d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x323e748u));  /* 0304674d FLD float ptr [0x323e748] */
    c->eip = 0x304674du; recomp_jump(c, 0x3046753u); return;
}

void fn_03046753(X86 *RECOMP_CTX c) {
    {   /* 03046753 FMUL float ptr [0x31dd4f0] */
        double v_ = (double)rdf32(0x31dd4f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3046753u; recomp_jump(c, 0x3046759u); return;
}

void fn_03046759(X86 *RECOMP_CTX c) {
    {   /* 03046759 FSTP float ptr [0x323e748] */
        wrf32(0x323e748u, fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3046759u; recomp_jump(c, 0x304675fu); return;
}

void fn_0304675f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x323e74cu));  /* 0304675f FLD float ptr [0x323e74c] */
    c->eip = 0x304675fu; recomp_jump(c, 0x3046765u); return;
}

void fn_03046765(X86 *RECOMP_CTX c) {
    {   /* 03046765 FMUL float ptr [0x31dd4f0] */
        double v_ = (double)rdf32(0x31dd4f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3046765u; recomp_jump(c, 0x304676bu); return;
}

void fn_0304676b(X86 *RECOMP_CTX c) {
    {   /* 0304676b FSTP float ptr [0x323e74c] */
        wrf32(0x323e74cu, fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x304676bu; recomp_jump(c, 0x3046771u); return;
}

void fn_03046771(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03046771 RET */
}

void fn_0304ad80(X86 *RECOMP_CTX c) {
    {   /* 0304ad80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ad80u; recomp_jump(c, 0x304ad81u); return;
}

void fn_0304ad81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0304ad81 MOV EBP,ESP */
    c->eip = 0x304ad81u; recomp_jump(c, 0x304ad83u); return;
}

void fn_0304ad83(X86 *RECOMP_CTX c) {
    {   /* 0304ad83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ad83u; recomp_jump(c, 0x304ad84u); return;
}

void fn_0304ad84(X86 *RECOMP_CTX c) {
    {   /* 0304ad84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ad84u; recomp_jump(c, 0x304ad85u); return;
}

void fn_0304ad85(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0304ad85 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x304ad85u; recomp_jump(c, 0x304ad88u); return;
}

void fn_0304ad88(X86 *RECOMP_CTX c) {
    {   /* 0304ad88 CMP byte ptr [ESI + 0x21],0x0 */
        uint32_t ad_ = (c->r[6] + 0x21u);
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
    c->eip = 0x304ad88u; recomp_jump(c, 0x304ad8cu); return;
}

void fn_0304ad8c(X86 *RECOMP_CTX c) {
    {   /* 0304ad8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ad8cu; recomp_jump(c, 0x304ad8du); return;
}

void fn_0304ad8d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0304ad8d MOV EBX,ECX */
    c->eip = 0x304ad8du; recomp_jump(c, 0x304ad8fu); return;
}

void fn_0304ad8f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 0304ad8f MOV EDI,ESI */
    c->eip = 0x304ad8fu; recomp_jump(c, 0x304ad91u); return;
}

void fn_0304ad91(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304ad91u; recomp_jump(c, 0x304adceu); return; }  /* 0304ad91 JNE 0x304adce */
    c->eip = 0x304ad91u; recomp_jump(c, 0x304ad93u); return;
}

void fn_0304ad93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0304ad93 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x304ad93u; recomp_jump(c, 0x304ad96u); return;
}

void fn_0304ad96(X86 *RECOMP_CTX c) {
    {   /* 0304ad96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ad96u; recomp_jump(c, 0x304ad97u); return;
}

void fn_0304ad97(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0304ad97 MOV ECX,EBX */
    c->eip = 0x304ad97u; recomp_jump(c, 0x304ad99u); return;
}

void fn_0304ad99(X86 *RECOMP_CTX c) {
    {   /* 0304ad99 CALL 0x304ad80 */
        c->r[4] -= 4; wr32(c->r[4], 0x304ad9eu);
        recomp_call(c, 0x304ad80u);
    }
    c->eip = 0x304ad99u; recomp_jump(c, 0x304ad9eu); return;
}

void fn_0304ad9e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0304ad9e MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x304ad9eu; recomp_jump(c, 0x304ada1u); return;
}

void fn_0304ada1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[7]);  /* 0304ada1 MOV EDI,dword ptr [EDI] */
    c->eip = 0x304ada1u; recomp_jump(c, 0x304ada3u); return;
}

void fn_0304ada3(X86 *RECOMP_CTX c) {
    {   /* 0304ada3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304ada3u; recomp_jump(c, 0x304ada5u); return;
}

void fn_0304ada5(X86 *RECOMP_CTX c) {
    {   /* 0304ada5 CMP EAX,ECX */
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
    c->eip = 0x304ada5u; recomp_jump(c, 0x304ada7u); return;
}

void fn_0304ada7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304ada7u; recomp_jump(c, 0x304adb4u); return; }  /* 0304ada7 JE 0x304adb4 */
    c->eip = 0x304ada7u; recomp_jump(c, 0x304ada9u); return;
}

void fn_0304ada9(X86 *RECOMP_CTX c) {
    {   /* 0304ada9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ada9u; recomp_jump(c, 0x304adaau); return;
}

void fn_0304adaa(X86 *RECOMP_CTX c) {
    {   /* 0304adaa CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x304adafu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x304adaau; recomp_jump(c, 0x304adafu); return;
}

void fn_0304adaf(X86 *RECOMP_CTX c) {
    {   /* 0304adaf ADD ESP,0x4 */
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
    c->eip = 0x304adafu; recomp_jump(c, 0x304adb2u); return;
}

void fn_0304adb2(X86 *RECOMP_CTX c) {
    {   /* 0304adb2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x304adb2u; recomp_jump(c, 0x304adb4u); return;
}

void fn_0304adb4(X86 *RECOMP_CTX c) {
    {   /* 0304adb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304adb4u; recomp_jump(c, 0x304adb5u); return;
}

void fn_0304adb5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[1]));  /* 0304adb5 MOV dword ptr [ESI + 0x10],ECX */
    c->eip = 0x304adb5u; recomp_jump(c, 0x304adb8u); return;
}

void fn_0304adb8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 0304adb8 MOV dword ptr [ESI + 0x14],ECX */
    c->eip = 0x304adb8u; recomp_jump(c, 0x304adbbu); return;
}

void fn_0304adbb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[1]));  /* 0304adbb MOV dword ptr [ESI + 0x18],ECX */
    c->eip = 0x304adbbu; recomp_jump(c, 0x304adbeu); return;
}

void fn_0304adbe(X86 *RECOMP_CTX c) {
    {   /* 0304adbe CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x304adc3u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x304adbeu; recomp_jump(c, 0x304adc3u); return;
}

void fn_0304adc3(X86 *RECOMP_CTX c) {
    {   /* 0304adc3 ADD ESP,0x4 */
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
    c->eip = 0x304adc3u; recomp_jump(c, 0x304adc6u); return;
}

void fn_0304adc6(X86 *RECOMP_CTX c) {
    {   /* 0304adc6 CMP byte ptr [EDI + 0x21],0x0 */
        uint32_t ad_ = (c->r[7] + 0x21u);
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
    c->eip = 0x304adc6u; recomp_jump(c, 0x304adcau); return;
}

void fn_0304adca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 0304adca MOV ESI,EDI */
    c->eip = 0x304adcau; recomp_jump(c, 0x304adccu); return;
}

void fn_0304adcc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304adccu; recomp_jump(c, 0x304ad93u); return; }  /* 0304adcc JE 0x304ad93 */
    c->eip = 0x304adccu; recomp_jump(c, 0x304adceu); return;
}

void fn_0304adce(X86 *RECOMP_CTX c) {
    {   /* 0304adce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x304adceu; recomp_jump(c, 0x304adcfu); return;
}

void fn_0304adcf(X86 *RECOMP_CTX c) {
    {   /* 0304adcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x304adcfu; recomp_jump(c, 0x304add0u); return;
}

void fn_0304add0(X86 *RECOMP_CTX c) {
    {   /* 0304add0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x304add0u; recomp_jump(c, 0x304add1u); return;
}

void fn_0304add1(X86 *RECOMP_CTX c) {
    {   /* 0304add1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x304add1u; recomp_jump(c, 0x304add2u); return;
}

void fn_0304add2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0304add2 RET 0x4 */
}

void fn_0304ade0(X86 *RECOMP_CTX c) {
    {   /* 0304ade0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ade0u; recomp_jump(c, 0x304ade1u); return;
}

void fn_0304ade1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0304ade1 MOV EBP,ESP */
    c->eip = 0x304ade1u; recomp_jump(c, 0x304ade3u); return;
}

void fn_0304ade3(X86 *RECOMP_CTX c) {
    {   /* 0304ade3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ade3u; recomp_jump(c, 0x304ade4u); return;
}

void fn_0304ade4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0304ade4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x304ade4u; recomp_jump(c, 0x304ade7u); return;
}

void fn_0304ade7(X86 *RECOMP_CTX c) {
    {   /* 0304ade7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ade7u; recomp_jump(c, 0x304ade8u); return;
}

void fn_0304ade8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0304ade8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x304ade8u; recomp_jump(c, 0x304adebu); return;
}

void fn_0304adeb(X86 *RECOMP_CTX c) {
    {   /* 0304adeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304adebu; recomp_jump(c, 0x304adecu); return;
}

void fn_0304adec(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0304adec MOV EDI,ECX */
    c->eip = 0x304adecu; recomp_jump(c, 0x304adeeu); return;
}

void fn_0304adee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0304adee MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x304adeeu; recomp_jump(c, 0x304adf1u); return;
}

void fn_0304adf1(X86 *RECOMP_CTX c) {
    {   /* 0304adf1 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x304adf1u; recomp_jump(c, 0x304adf3u); return;
}

void fn_0304adf3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304adf3u; recomp_jump(c, 0x304ae2bu); return; }  /* 0304adf3 JNE 0x304ae2b */
    c->eip = 0x304adf3u; recomp_jump(c, 0x304adf5u); return;
}

void fn_0304adf5(X86 *RECOMP_CTX c) {
    {   /* 0304adf5 CMP EBX,EAX */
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
    c->eip = 0x304adf5u; recomp_jump(c, 0x304adf7u); return;
}

void fn_0304adf7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304adf7u; recomp_jump(c, 0x304ae2bu); return; }  /* 0304adf7 JNE 0x304ae2b */
    c->eip = 0x304adf7u; recomp_jump(c, 0x304adf9u); return;
}

void fn_0304adf9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0304adf9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x304adf9u; recomp_jump(c, 0x304adfcu); return;
}

void fn_0304adfc(X86 *RECOMP_CTX c) {
    {   /* 0304adfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304adfcu; recomp_jump(c, 0x304adfdu); return;
}

void fn_0304adfd(X86 *RECOMP_CTX c) {
    {   /* 0304adfd CALL 0x304ad80 */
        c->r[4] -= 4; wr32(c->r[4], 0x304ae02u);
        recomp_call(c, 0x304ad80u);
    }
    c->eip = 0x304adfdu; recomp_jump(c, 0x304ae02u); return;
}

void fn_0304ae02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0304ae02 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x304ae02u; recomp_jump(c, 0x304ae05u); return;
}

void fn_0304ae05(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0304ae05 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x304ae05u; recomp_jump(c, 0x304ae08u); return;
}

void fn_0304ae08(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0304ae08 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x304ae08u; recomp_jump(c, 0x304ae0bu); return;
}

void fn_0304ae0b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0304ae0b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x304ae0bu; recomp_jump(c, 0x304ae12u); return;
}

void fn_0304ae12(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0304ae12 MOV dword ptr [EAX],EAX */
    c->eip = 0x304ae12u; recomp_jump(c, 0x304ae14u); return;
}

void fn_0304ae14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0304ae14 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x304ae14u; recomp_jump(c, 0x304ae17u); return;
}

void fn_0304ae17(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0304ae17 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x304ae17u; recomp_jump(c, 0x304ae1au); return;
}

void fn_0304ae1a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0304ae1a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x304ae1au; recomp_jump(c, 0x304ae1du); return;
}

void fn_0304ae1d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0304ae1d MOV EDX,dword ptr [ECX] */
    c->eip = 0x304ae1du; recomp_jump(c, 0x304ae1fu); return;
}

void fn_0304ae1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0304ae1f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x304ae1fu; recomp_jump(c, 0x304ae22u); return;
}

void fn_0304ae22(X86 *RECOMP_CTX c) {
    {   /* 0304ae22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x304ae22u; recomp_jump(c, 0x304ae23u); return;
}

void fn_0304ae23(X86 *RECOMP_CTX c) {
    {   /* 0304ae23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x304ae23u; recomp_jump(c, 0x304ae24u); return;
}

void fn_0304ae24(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0304ae24 MOV dword ptr [EAX],EDX */
    c->eip = 0x304ae24u; recomp_jump(c, 0x304ae26u); return;
}

void fn_0304ae26(X86 *RECOMP_CTX c) {
    {   /* 0304ae26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x304ae26u; recomp_jump(c, 0x304ae27u); return;
}

void fn_0304ae27(X86 *RECOMP_CTX c) {
    {   /* 0304ae27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x304ae27u; recomp_jump(c, 0x304ae28u); return;
}

void fn_0304ae28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0304ae28 RET 0xc */
}

void fn_0304ae2b(X86 *RECOMP_CTX c) {
    {   /* 0304ae2b CMP ESI,EBX */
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
    c->eip = 0x304ae2bu; recomp_jump(c, 0x304ae2du); return;
}

void fn_0304ae2d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304ae2du; recomp_jump(c, 0x304ae87u); return; }  /* 0304ae2d JE 0x304ae87 */
    c->eip = 0x304ae2du; recomp_jump(c, 0x304ae2fu); return;
}

void fn_0304ae2f(X86 *RECOMP_CTX c) {
    ;  /* 0304ae2f NOP */
    c->eip = 0x304ae2fu; recomp_jump(c, 0x304ae30u); return;
}

void fn_0304ae30(X86 *RECOMP_CTX c) {
    {   /* 0304ae30 CMP byte ptr [ESI + 0x21],0x0 */
        uint32_t ad_ = (c->r[6] + 0x21u);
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
    c->eip = 0x304ae30u; recomp_jump(c, 0x304ae34u); return;
}

void fn_0304ae34(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0304ae34 MOV ECX,ESI */
    c->eip = 0x304ae34u; recomp_jump(c, 0x304ae36u); return;
}

void fn_0304ae36(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304ae36u; recomp_jump(c, 0x304ae77u); return; }  /* 0304ae36 JNE 0x304ae77 */
    c->eip = 0x304ae36u; recomp_jump(c, 0x304ae38u); return;
}

void fn_0304ae38(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0304ae38 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x304ae38u; recomp_jump(c, 0x304ae3bu); return;
}

void fn_0304ae3b(X86 *RECOMP_CTX c) {
    {   /* 0304ae3b CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x304ae3bu; recomp_jump(c, 0x304ae3fu); return;
}

void fn_0304ae3f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304ae3fu; recomp_jump(c, 0x304ae5cu); return; }  /* 0304ae3f JNE 0x304ae5c */
    c->eip = 0x304ae3fu; recomp_jump(c, 0x304ae41u); return;
}

void fn_0304ae41(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0304ae41 MOV ESI,EAX */
    c->eip = 0x304ae41u; recomp_jump(c, 0x304ae43u); return;
}

void fn_0304ae43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0304ae43 MOV EAX,dword ptr [ESI] */
    c->eip = 0x304ae43u; recomp_jump(c, 0x304ae45u); return;
}

void fn_0304ae45(X86 *RECOMP_CTX c) {
    {   /* 0304ae45 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x304ae45u; recomp_jump(c, 0x304ae49u); return;
}

void fn_0304ae49(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304ae49u; recomp_jump(c, 0x304ae77u); return; }  /* 0304ae49 JNE 0x304ae77 */
    c->eip = 0x304ae49u; recomp_jump(c, 0x304ae4bu); return;
}

void fn_0304ae4b(X86 *RECOMP_CTX c) {
    c->eip = 0x304ae4bu; recomp_jump(c, 0x304ae50u); return;  /* 0304ae4b JMP 0x304ae50 */
}

void fn_0304ae50(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0304ae50 MOV ESI,EAX */
    c->eip = 0x304ae50u; recomp_jump(c, 0x304ae52u); return;
}

void fn_0304ae52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0304ae52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x304ae52u; recomp_jump(c, 0x304ae54u); return;
}

void fn_0304ae54(X86 *RECOMP_CTX c) {
    {   /* 0304ae54 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x304ae54u; recomp_jump(c, 0x304ae58u); return;
}

void fn_0304ae58(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304ae58u; recomp_jump(c, 0x304ae50u); return; }  /* 0304ae58 JE 0x304ae50 */
    c->eip = 0x304ae58u; recomp_jump(c, 0x304ae5au); return;
}

void fn_0304ae5a(X86 *RECOMP_CTX c) {
    c->eip = 0x304ae5au; recomp_jump(c, 0x304ae77u); return;  /* 0304ae5a JMP 0x304ae77 */
}

void fn_0304ae5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0304ae5c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x304ae5cu; recomp_jump(c, 0x304ae5fu); return;
}

void fn_0304ae5f(X86 *RECOMP_CTX c) {
    {   /* 0304ae5f CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x304ae5fu; recomp_jump(c, 0x304ae63u); return;
}

void fn_0304ae63(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304ae63u; recomp_jump(c, 0x304ae75u); return; }  /* 0304ae63 JNE 0x304ae75 */
    c->eip = 0x304ae63u; recomp_jump(c, 0x304ae65u); return;
}

void fn_0304ae65(X86 *RECOMP_CTX c) {
    {   /* 0304ae65 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x304ae65u; recomp_jump(c, 0x304ae68u); return;
}

void fn_0304ae68(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304ae68u; recomp_jump(c, 0x304ae75u); return; }  /* 0304ae68 JNE 0x304ae75 */
    c->eip = 0x304ae68u; recomp_jump(c, 0x304ae6au); return;
}

void fn_0304ae6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0304ae6a MOV ESI,EAX */
    c->eip = 0x304ae6au; recomp_jump(c, 0x304ae6cu); return;
}

void fn_0304ae6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0304ae6c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x304ae6cu; recomp_jump(c, 0x304ae6fu); return;
}

void fn_0304ae6f(X86 *RECOMP_CTX c) {
    {   /* 0304ae6f CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x304ae6fu; recomp_jump(c, 0x304ae73u); return;
}

void fn_0304ae73(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x304ae73u; recomp_jump(c, 0x304ae65u); return; }  /* 0304ae73 JE 0x304ae65 */
    c->eip = 0x304ae73u; recomp_jump(c, 0x304ae75u); return;
}

void fn_0304ae75(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0304ae75 MOV ESI,EAX */
    c->eip = 0x304ae75u; recomp_jump(c, 0x304ae77u); return;
}

void fn_0304ae77(X86 *RECOMP_CTX c) {
    {   /* 0304ae77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ae77u; recomp_jump(c, 0x304ae78u); return;
}

void fn_0304ae78(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 0304ae78 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x304ae78u; recomp_jump(c, 0x304ae7bu); return;
}

void fn_0304ae7b(X86 *RECOMP_CTX c) {
    {   /* 0304ae7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x304ae7bu; recomp_jump(c, 0x304ae7cu); return;
}

void fn_0304ae7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0304ae7c MOV ECX,EDI */
    c->eip = 0x304ae7cu; recomp_jump(c, 0x304ae7eu); return;
}

void fn_0304ae7e(X86 *RECOMP_CTX c) {
    {   /* 0304ae7e CALL 0x304aad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x304ae83u);
        recomp_call(c, 0x304aad0u);
    }
    c->eip = 0x304ae7eu; recomp_jump(c, 0x304ae83u); return;
}

void fn_0304ae83(X86 *RECOMP_CTX c) {
    {   /* 0304ae83 CMP ESI,EBX */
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
    c->eip = 0x304ae83u; recomp_jump(c, 0x304ae85u); return;
}

void fn_0304ae85(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x304ae85u; recomp_jump(c, 0x304ae30u); return; }  /* 0304ae85 JNE 0x304ae30 */
    c->eip = 0x304ae85u; recomp_jump(c, 0x304ae87u); return;
}

void fn_0304ae87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0304ae87 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x304ae87u; recomp_jump(c, 0x304ae8au); return;
}

void fn_0304ae8a(X86 *RECOMP_CTX c) {
    {   /* 0304ae8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x304ae8au; recomp_jump(c, 0x304ae8bu); return;
}

void fn_0304ae8b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0304ae8b MOV dword ptr [EAX],ESI */
    c->eip = 0x304ae8bu; recomp_jump(c, 0x304ae8du); return;
}

void fn_0304ae8d(X86 *RECOMP_CTX c) {
    {   /* 0304ae8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x304ae8du; recomp_jump(c, 0x304ae8eu); return;
}

void fn_0304ae8e(X86 *RECOMP_CTX c) {
    {   /* 0304ae8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x304ae8eu; recomp_jump(c, 0x304ae8fu); return;
}

void fn_0304ae8f(X86 *RECOMP_CTX c) {
    {   /* 0304ae8f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x304ae8fu; recomp_jump(c, 0x304ae90u); return;
}

void fn_0304ae90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0304ae90 RET 0xc */
}

void fn_03051940(X86 *RECOMP_CTX c) {
    {   /* 03051940 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3051940u; recomp_jump(c, 0x3051942u); return;
}

void fn_03051942(X86 *RECOMP_CTX c) {
    {   /* 03051942 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3051942u; recomp_jump(c, 0x3051943u); return;
}

void fn_03051943(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 03051943 MOV EDI,ECX */
    c->eip = 0x3051943u; recomp_jump(c, 0x3051945u); return;
}

void fn_03051945(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3051945u; recomp_jump(c, 0x305194bu); return; }  /* 03051945 JE 0x305194b */
    c->eip = 0x3051945u; recomp_jump(c, 0x3051947u); return;
}

void fn_03051947(X86 *RECOMP_CTX c) {
    {   /* 03051947 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3051947u; recomp_jump(c, 0x3051949u); return;
}

void fn_03051949(X86 *RECOMP_CTX c) {
    {   /* 03051949 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3051949u; recomp_jump(c, 0x305194au); return;
}

void fn_0305194a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0305194a RET */
}

void fn_0305194b(X86 *RECOMP_CTX c) {
    {   /* 0305194b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x305194bu; recomp_jump(c, 0x305194cu); return;
}

void fn_0305194c(X86 *RECOMP_CTX c) {
    {   /* 0305194c PUSH 0x8e0 */
        uint32_t v_ = 0x8e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x305194cu; recomp_jump(c, 0x3051951u); return;
}

void fn_03051951(X86 *RECOMP_CTX c) {
    {   /* 03051951 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3051956u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3051951u; recomp_jump(c, 0x3051956u); return;
}

void fn_03051956(X86 *RECOMP_CTX c) {
    {   /* 03051956 ADD ESP,0x4 */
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
    c->eip = 0x3051956u; recomp_jump(c, 0x3051959u); return;
}

void fn_03051959(X86 *RECOMP_CTX c) {
    {   /* 03051959 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3051959u; recomp_jump(c, 0x305195bu); return;
}

void fn_0305195b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x305195bu; recomp_jump(c, 0x3051968u); return; }  /* 0305195b JE 0x3051968 */
    c->eip = 0x305195bu; recomp_jump(c, 0x305195du); return;
}

void fn_0305195d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0305195d MOV ECX,EAX */
    c->eip = 0x305195du; recomp_jump(c, 0x305195fu); return;
}

void fn_0305195f(X86 *RECOMP_CTX c) {
    {   /* 0305195f CALL 0x302d4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3051964u);
        recomp_call(c, 0x302d4c0u);
    }
    c->eip = 0x305195fu; recomp_jump(c, 0x3051964u); return;
}

void fn_03051964(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03051964 MOV ESI,EAX */
    c->eip = 0x3051964u; recomp_jump(c, 0x3051966u); return;
}

void fn_03051966(X86 *RECOMP_CTX c) {
    c->eip = 0x3051966u; recomp_jump(c, 0x305196au); return;  /* 03051966 JMP 0x305196a */
}

void fn_03051968(X86 *RECOMP_CTX c) {
    {   /* 03051968 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3051968u; recomp_jump(c, 0x305196au); return;
}

void fn_0305196a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0305196a MOV EAX,dword ptr [ESI] */
    c->eip = 0x305196au; recomp_jump(c, 0x305196cu); return;
}

void fn_0305196c(X86 *RECOMP_CTX c) {
    {   /* 0305196c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x305196cu; recomp_jump(c, 0x305196du); return;
}

void fn_0305196d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0305196d MOV ECX,ESI */
    c->eip = 0x305196du; recomp_jump(c, 0x305196fu); return;
}

void fn_0305196f(X86 *RECOMP_CTX c) {
    {   /* 0305196f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x3051972u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x305196fu; recomp_jump(c, 0x3051972u); return;
}

void fn_03051972(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03051972 MOV EDI,EAX */
    c->eip = 0x3051972u; recomp_jump(c, 0x3051974u); return;
}

void fn_03051974(X86 *RECOMP_CTX c) {
    {   /* 03051974 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3051974u; recomp_jump(c, 0x3051976u); return;
}

void fn_03051976(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3051976u; recomp_jump(c, 0x305197fu); return; }  /* 03051976 JNE 0x305197f */
    c->eip = 0x3051976u; recomp_jump(c, 0x3051978u); return;
}

void fn_03051978(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 03051978 MOV EDX,dword ptr [ESI] */
    c->eip = 0x3051978u; recomp_jump(c, 0x305197au); return;
}

void fn_0305197a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0305197a MOV ECX,ESI */
    c->eip = 0x305197au; recomp_jump(c, 0x305197cu); return;
}

void fn_0305197c(X86 *RECOMP_CTX c) {
    {   /* 0305197c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x305197fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x305197cu; recomp_jump(c, 0x305197fu); return;
}

void fn_0305197f(X86 *RECOMP_CTX c) {
    {   /* 0305197f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x305197fu; recomp_jump(c, 0x3051980u); return;
}

void fn_03051980(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 03051980 MOV EAX,EDI */
    c->eip = 0x3051980u; recomp_jump(c, 0x3051982u); return;
}

void fn_03051982(X86 *RECOMP_CTX c) {
    {   /* 03051982 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3051982u; recomp_jump(c, 0x3051983u); return;
}

void fn_03051983(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03051983 RET */
}

void fn_0305f37a(X86 *RECOMP_CTX c) {
L_0305f37a: ;
    {   /* 0305f37a JMP dword ptr [0x31db410] */
        uint32_t t_ = rd32(0x31db410u);
        if (t_ >= 0x305f37au && t_ < 0x305f380u) {
        switch (t_) {
        case 0x305f37au: RECOMP_BACKEDGE(c); goto L_0305f37a;
        default: break;
        }
        }
        c->eip = 0x305f37au; recomp_jump(c, t_); return;
    }
}

void fn_030776b0(X86 *RECOMP_CTX c) {
    {   /* 030776b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30776b0u; recomp_jump(c, 0x30776b1u); return;
}

void fn_030776b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030776b1 MOV EBP,ESP */
    c->eip = 0x30776b1u; recomp_jump(c, 0x30776b3u); return;
}

void fn_030776b3(X86 *RECOMP_CTX c) {
    {   /* 030776b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30776b3u; recomp_jump(c, 0x30776b4u); return;
}

void fn_030776b4(X86 *RECOMP_CTX c) {
    {   /* 030776b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30776b4u; recomp_jump(c, 0x30776b5u); return;
}

void fn_030776b5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030776b5 MOV ESI,ECX */
    c->eip = 0x30776b5u; recomp_jump(c, 0x30776b7u); return;
}

void fn_030776b7(X86 *RECOMP_CTX c) {
    {   /* 030776b7 CALL 0x307c080 */
        c->r[4] -= 4; wr32(c->r[4], 0x30776bcu);
        recomp_call(c, 0x307c080u);
    }
    c->eip = 0x30776b7u; recomp_jump(c, 0x30776bcu); return;
}

void fn_030776bc(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 030776bc FLD double ptr [EBP + 0x8] */
    c->eip = 0x30776bcu; recomp_jump(c, 0x30776bfu); return;
}

void fn_030776bf(X86 *RECOMP_CTX c) {
    {   /* 030776bf FDIV double ptr [ESI + 0x28] */
        double v_ = rdf64((c->r[6] + 0x28u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x30776bfu; recomp_jump(c, 0x30776c2u); return;
}

void fn_030776c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 030776c2 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x30776c2u; recomp_jump(c, 0x30776c5u); return;
}

void fn_030776c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 030776c5 MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x30776c5u; recomp_jump(c, 0x30776c8u); return;
}

void fn_030776c8(X86 *RECOMP_CTX c) {
    {   /* 030776c8 CALL 0x31c45a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x30776cdu);
        recomp_call(c, 0x31c45a4u);
    }
    c->eip = 0x30776c8u; recomp_jump(c, 0x30776cdu); return;
}

void fn_030776cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030776cd MOV ECX,ESI */
    c->eip = 0x30776cdu; recomp_jump(c, 0x30776cfu); return;
}

void fn_030776cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 030776cf MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x30776cfu; recomp_jump(c, 0x30776d2u); return;
}

void fn_030776d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[2]));  /* 030776d2 MOV dword ptr [ESI + 0x14],EDX */
    c->eip = 0x30776d2u; recomp_jump(c, 0x30776d5u); return;
}

void fn_030776d5(X86 *RECOMP_CTX c) {
    {   /* 030776d5 CALL 0x307c080 */
        c->r[4] -= 4; wr32(c->r[4], 0x30776dau);
        recomp_call(c, 0x307c080u);
    }
    c->eip = 0x30776d5u; recomp_jump(c, 0x30776dau); return;
}

void fn_030776da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030776da MOV ECX,EAX */
    c->eip = 0x30776dau; recomp_jump(c, 0x30776dcu); return;
}

void fn_030776dc(X86 *RECOMP_CTX c) {
    {   /* 030776dc SUB ECX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x8u));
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
    c->eip = 0x30776dcu; recomp_jump(c, 0x30776dfu); return;
}

void fn_030776df(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 030776df MOV EDI,EDX */
    c->eip = 0x30776dfu; recomp_jump(c, 0x30776e1u); return;
}

void fn_030776e1(X86 *RECOMP_CTX c) {
    {   /* 030776e1 SBB EDI,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30776e1u; recomp_jump(c, 0x30776e4u); return;
}

void fn_030776e4(X86 *RECOMP_CTX c) {
    {   /* 030776e4 ADD dword ptr [ESI + 0x10],ECX */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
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
    c->eip = 0x30776e4u; recomp_jump(c, 0x30776e7u); return;
}

void fn_030776e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 030776e7 MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x30776e7u; recomp_jump(c, 0x30776eau); return;
}

void fn_030776ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 030776ea MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x30776eau; recomp_jump(c, 0x30776edu); return;
}

void fn_030776ed(X86 *RECOMP_CTX c) {
    fpush_int(c, (int64_t)rd64((c->r[5] + 0x8u)));  /* 030776ed FILD qword ptr [EBP + 0x8] */
    c->eip = 0x30776edu; recomp_jump(c, 0x30776f0u); return;
}

void fn_030776f0(X86 *RECOMP_CTX c) {
    {   /* 030776f0 ADC dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30776f0u; recomp_jump(c, 0x30776f3u); return;
}

void fn_030776f3(X86 *RECOMP_CTX c) {
    {   /* 030776f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30776f3u; recomp_jump(c, 0x30776f4u); return;
}

void fn_030776f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 030776f4 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x30776f4u; recomp_jump(c, 0x30776f7u); return;
}

void fn_030776f7(X86 *RECOMP_CTX c) {
    {   /* 030776f7 FMUL double ptr [ESI + 0x28] */
        double v_ = rdf64((c->r[6] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x30776f7u; recomp_jump(c, 0x30776fau); return;
}

void fn_030776fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 030776fa MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x30776fau; recomp_jump(c, 0x30776fdu); return;
}

void fn_030776fd(X86 *RECOMP_CTX c) {
    {   /* 030776fd FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x30776fdu; recomp_jump(c, 0x3077700u); return;
}

void fn_03077700(X86 *RECOMP_CTX c) {
    fpush_int(c, (int64_t)rd64((c->r[6] + 0x10u)));  /* 03077700 FILD qword ptr [ESI + 0x10] */
    c->eip = 0x3077700u; recomp_jump(c, 0x3077703u); return;
}

void fn_03077703(X86 *RECOMP_CTX c) {
    {   /* 03077703 FMUL double ptr [ESI + 0x28] */
        double v_ = rdf64((c->r[6] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3077703u; recomp_jump(c, 0x3077706u); return;
}

void fn_03077706(X86 *RECOMP_CTX c) {
    {   /* 03077706 FSTP double ptr [ESI + 0x20] */
        wrf64((c->r[6] + 0x20u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3077706u; recomp_jump(c, 0x3077709u); return;
}

void fn_03077709(X86 *RECOMP_CTX c) {
    {   /* 03077709 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3077709u; recomp_jump(c, 0x307770au); return;
}

void fn_0307770a(X86 *RECOMP_CTX c) {
    {   /* 0307770a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x307770au; recomp_jump(c, 0x307770bu); return;
}

void fn_0307770b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0307770b RET 0x8 */
}

void fn_03077710(X86 *RECOMP_CTX c) {
    {   /* 03077710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3077710u; recomp_jump(c, 0x3077711u); return;
}

void fn_03077711(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03077711 MOV EBP,ESP */
    c->eip = 0x3077711u; recomp_jump(c, 0x3077713u); return;
}

void fn_03077713(X86 *RECOMP_CTX c) {
    {   /* 03077713 SUB ESP,0x8 */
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
    c->eip = 0x3077713u; recomp_jump(c, 0x3077716u); return;
}

void fn_03077716(X86 *RECOMP_CTX c) {
    {   /* 03077716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3077716u; recomp_jump(c, 0x3077717u); return;
}

void fn_03077717(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03077717 MOV ESI,ECX */
    c->eip = 0x3077717u; recomp_jump(c, 0x3077719u); return;
}

void fn_03077719(X86 *RECOMP_CTX c) {
    {   /* 03077719 CALL 0x307c040 */
        c->r[4] -= 4; wr32(c->r[4], 0x307771eu);
        recomp_call(c, 0x307c040u);
    }
    c->eip = 0x3077719u; recomp_jump(c, 0x307771eu); return;
}

void fn_0307771e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307771e MOV ECX,ESI */
    c->eip = 0x307771eu; recomp_jump(c, 0x3077720u); return;
}

void fn_03077720(X86 *RECOMP_CTX c) {
    {   /* 03077720 CALL 0x307c070 */
        c->r[4] -= 4; wr32(c->r[4], 0x3077725u);
        recomp_call(c, 0x307c070u);
    }
    c->eip = 0x3077720u; recomp_jump(c, 0x3077725u); return;
}

void fn_03077725(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 03077725 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x3077725u; recomp_jump(c, 0x3077728u); return;
}

void fn_03077728(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03077728 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3077728u; recomp_jump(c, 0x307772bu); return;
}

void fn_0307772b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xfffffff8u)));  /* 0307772b FILD qword ptr [EBP + -0x8] */
    c->eip = 0x307772bu; recomp_jump(c, 0x307772eu); return;
}

void fn_0307772e(X86 *RECOMP_CTX c) {
    {   /* 0307772e SUB ESP,0x8 */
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
    c->eip = 0x307772eu; recomp_jump(c, 0x3077731u); return;
}

void fn_03077731(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03077731 MOV ECX,ESI */
    c->eip = 0x3077731u; recomp_jump(c, 0x3077733u); return;
}

void fn_03077733(X86 *RECOMP_CTX c) {
    {   /* 03077733 FDIVR double ptr [0x31e0260] */
        double v_ = rdf64(0x31e0260u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x3077733u; recomp_jump(c, 0x3077739u); return;
}

void fn_03077739(X86 *RECOMP_CTX c) {
    {   /* 03077739 FSTP double ptr [ESI + 0x28] */
        wrf64((c->r[6] + 0x28u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3077739u; recomp_jump(c, 0x307773cu); return;
}

void fn_0307773c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0307773c FLD double ptr [0x31e0068] */
    c->eip = 0x307773cu; recomp_jump(c, 0x3077742u); return;
}

void fn_03077742(X86 *RECOMP_CTX c) {
    {   /* 03077742 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x3077742u; recomp_jump(c, 0x3077745u); return;
}

void fn_03077745(X86 *RECOMP_CTX c) {
    {   /* 03077745 CALL 0x30776b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307774au);
        recomp_call(c, 0x30776b0u);
    }
    c->eip = 0x3077745u; recomp_jump(c, 0x307774au); return;
}

void fn_0307774a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0307774a MOV EAX,ESI */
    c->eip = 0x307774au; recomp_jump(c, 0x307774cu); return;
}

void fn_0307774c(X86 *RECOMP_CTX c) {
    {   /* 0307774c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307774cu; recomp_jump(c, 0x307774du); return;
}

void fn_0307774d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0307774d MOV ESP,EBP */
    c->eip = 0x307774du; recomp_jump(c, 0x307774fu); return;
}

void fn_0307774f(X86 *RECOMP_CTX c) {
    {   /* 0307774f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x307774fu; recomp_jump(c, 0x3077750u); return;
}

void fn_03077750(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03077750 RET */
}

void fn_0307c040(X86 *RECOMP_CTX c) {
    {   /* 0307c040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c040u; recomp_jump(c, 0x307c041u); return;
}

void fn_0307c041(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0307c041 MOV EBP,ESP */
    c->eip = 0x307c041u; recomp_jump(c, 0x307c043u); return;
}

void fn_0307c043(X86 *RECOMP_CTX c) {
    {   /* 0307c043 SUB ESP,0x8 */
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
    c->eip = 0x307c043u; recomp_jump(c, 0x307c046u); return;
}

void fn_0307c046(X86 *RECOMP_CTX c) {
    {   /* 0307c046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c046u; recomp_jump(c, 0x307c047u); return;
}

void fn_0307c047(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0307c047 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x307c047u; recomp_jump(c, 0x307c04au); return;
}

void fn_0307c04a(X86 *RECOMP_CTX c) {
    {   /* 0307c04a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c04au; recomp_jump(c, 0x307c04bu); return;
}

void fn_0307c04b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0307c04b MOV ESI,ECX */
    c->eip = 0x307c04bu; recomp_jump(c, 0x307c04du); return;
}

void fn_0307c04d(X86 *RECOMP_CTX c) {
    {   /* 0307c04d CALL dword ptr [0x31db094] */
        uint32_t t_ = rd32(0x31db094u);
        c->r[4] -= 4; wr32(c->r[4], 0x307c053u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c04du; recomp_jump(c, 0x307c053u); return;
}

void fn_0307c053(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0307c053 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x307c053u; recomp_jump(c, 0x307c056u); return;
}

void fn_0307c056(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0307c056 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x307c056u; recomp_jump(c, 0x307c059u); return;
}

void fn_0307c059(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0307c059 MOV EAX,ESI */
    c->eip = 0x307c059u; recomp_jump(c, 0x307c05bu); return;
}

void fn_0307c05b(X86 *RECOMP_CTX c) {
    wr32(0x3247c30u, (uint32_t)(c->r[1]));  /* 0307c05b MOV dword ptr [0x3247c30],ECX */
    c->eip = 0x307c05bu; recomp_jump(c, 0x307c061u); return;
}

void fn_0307c061(X86 *RECOMP_CTX c) {
    wr32(0x3247c34u, (uint32_t)(c->r[2]));  /* 0307c061 MOV dword ptr [0x3247c34],EDX */
    c->eip = 0x307c061u; recomp_jump(c, 0x307c067u); return;
}

void fn_0307c067(X86 *RECOMP_CTX c) {
    {   /* 0307c067 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c067u; recomp_jump(c, 0x307c068u); return;
}

void fn_0307c068(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0307c068 MOV ESP,EBP */
    c->eip = 0x307c068u; recomp_jump(c, 0x307c06au); return;
}

void fn_0307c06a(X86 *RECOMP_CTX c) {
    {   /* 0307c06a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x307c06au; recomp_jump(c, 0x307c06bu); return;
}

void fn_0307c06b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c06b RET */
}

void fn_0307c070(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x3247c30u);  /* 0307c070 MOV EAX,dword ptr [0x3247c30] */
    c->eip = 0x307c070u; recomp_jump(c, 0x307c075u); return;
}

void fn_0307c075(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x3247c34u);  /* 0307c075 MOV EDX,dword ptr [0x3247c34] */
    c->eip = 0x307c075u; recomp_jump(c, 0x307c07bu); return;
}

void fn_0307c07b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c07b RET */
}

void fn_0307c7c0(X86 *RECOMP_CTX c) {
    {   /* 0307c7c0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c7c0u; recomp_jump(c, 0x307c7c2u); return;
}

void fn_0307c7c2(X86 *RECOMP_CTX c) {
    {   /* 0307c7c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c7c2u; recomp_jump(c, 0x307c7c3u); return;
}

void fn_0307c7c3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c7c3 MOV EDI,ECX */
    c->eip = 0x307c7c3u; recomp_jump(c, 0x307c7c5u); return;
}

void fn_0307c7c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c7c5u; recomp_jump(c, 0x307c7cbu); return; }  /* 0307c7c5 JE 0x307c7cb */
    c->eip = 0x307c7c5u; recomp_jump(c, 0x307c7c7u); return;
}

void fn_0307c7c7(X86 *RECOMP_CTX c) {
    {   /* 0307c7c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c7c7u; recomp_jump(c, 0x307c7c9u); return;
}

void fn_0307c7c9(X86 *RECOMP_CTX c) {
    {   /* 0307c7c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c7c9u; recomp_jump(c, 0x307c7cau); return;
}

void fn_0307c7ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c7ca RET */
}

void fn_0307c7cb(X86 *RECOMP_CTX c) {
    {   /* 0307c7cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c7cbu; recomp_jump(c, 0x307c7ccu); return;
}

void fn_0307c7cc(X86 *RECOMP_CTX c) {
    {   /* 0307c7cc PUSH 0xc58 */
        uint32_t v_ = 0xc58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c7ccu; recomp_jump(c, 0x307c7d1u); return;
}

void fn_0307c7d1(X86 *RECOMP_CTX c) {
    {   /* 0307c7d1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c7d6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307c7d1u; recomp_jump(c, 0x307c7d6u); return;
}

void fn_0307c7d6(X86 *RECOMP_CTX c) {
    {   /* 0307c7d6 ADD ESP,0x4 */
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
    c->eip = 0x307c7d6u; recomp_jump(c, 0x307c7d9u); return;
}

void fn_0307c7d9(X86 *RECOMP_CTX c) {
    {   /* 0307c7d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c7d9u; recomp_jump(c, 0x307c7dbu); return;
}

void fn_0307c7db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c7dbu; recomp_jump(c, 0x307c7e8u); return; }  /* 0307c7db JE 0x307c7e8 */
    c->eip = 0x307c7dbu; recomp_jump(c, 0x307c7ddu); return;
}

void fn_0307c7dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307c7dd MOV ECX,EAX */
    c->eip = 0x307c7ddu; recomp_jump(c, 0x307c7dfu); return;
}

void fn_0307c7df(X86 *RECOMP_CTX c) {
    {   /* 0307c7df CALL 0x3087560 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c7e4u);
        recomp_call(c, 0x3087560u);
    }
    c->eip = 0x307c7dfu; recomp_jump(c, 0x307c7e4u); return;
}

void fn_0307c7e4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307c7e4 MOV ESI,EAX */
    c->eip = 0x307c7e4u; recomp_jump(c, 0x307c7e6u); return;
}

void fn_0307c7e6(X86 *RECOMP_CTX c) {
    c->eip = 0x307c7e6u; recomp_jump(c, 0x307c7eau); return;  /* 0307c7e6 JMP 0x307c7ea */
}

void fn_0307c7e8(X86 *RECOMP_CTX c) {
    {   /* 0307c7e8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c7e8u; recomp_jump(c, 0x307c7eau); return;
}

void fn_0307c7ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307c7ea MOV EAX,dword ptr [ESI] */
    c->eip = 0x307c7eau; recomp_jump(c, 0x307c7ecu); return;
}

void fn_0307c7ec(X86 *RECOMP_CTX c) {
    {   /* 0307c7ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c7ecu; recomp_jump(c, 0x307c7edu); return;
}

void fn_0307c7ed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c7ed MOV ECX,ESI */
    c->eip = 0x307c7edu; recomp_jump(c, 0x307c7efu); return;
}

void fn_0307c7ef(X86 *RECOMP_CTX c) {
    {   /* 0307c7ef CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307c7f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c7efu; recomp_jump(c, 0x307c7f2u); return;
}

void fn_0307c7f2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307c7f2 MOV EDI,EAX */
    c->eip = 0x307c7f2u; recomp_jump(c, 0x307c7f4u); return;
}

void fn_0307c7f4(X86 *RECOMP_CTX c) {
    {   /* 0307c7f4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c7f4u; recomp_jump(c, 0x307c7f6u); return;
}

void fn_0307c7f6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307c7f6u; recomp_jump(c, 0x307c7ffu); return; }  /* 0307c7f6 JNE 0x307c7ff */
    c->eip = 0x307c7f6u; recomp_jump(c, 0x307c7f8u); return;
}

void fn_0307c7f8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307c7f8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307c7f8u; recomp_jump(c, 0x307c7fau); return;
}

void fn_0307c7fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c7fa MOV ECX,ESI */
    c->eip = 0x307c7fau; recomp_jump(c, 0x307c7fcu); return;
}

void fn_0307c7fc(X86 *RECOMP_CTX c) {
    {   /* 0307c7fc CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307c7ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c7fcu; recomp_jump(c, 0x307c7ffu); return;
}

void fn_0307c7ff(X86 *RECOMP_CTX c) {
    {   /* 0307c7ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c7ffu; recomp_jump(c, 0x307c800u); return;
}

void fn_0307c800(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307c800 MOV EAX,EDI */
    c->eip = 0x307c800u; recomp_jump(c, 0x307c802u); return;
}

void fn_0307c802(X86 *RECOMP_CTX c) {
    {   /* 0307c802 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c802u; recomp_jump(c, 0x307c803u); return;
}

void fn_0307c803(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c803 RET */
}

void fn_0307c810(X86 *RECOMP_CTX c) {
    {   /* 0307c810 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c810u; recomp_jump(c, 0x307c812u); return;
}

void fn_0307c812(X86 *RECOMP_CTX c) {
    {   /* 0307c812 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c812u; recomp_jump(c, 0x307c813u); return;
}

void fn_0307c813(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c813 MOV EDI,ECX */
    c->eip = 0x307c813u; recomp_jump(c, 0x307c815u); return;
}

void fn_0307c815(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c815u; recomp_jump(c, 0x307c81bu); return; }  /* 0307c815 JE 0x307c81b */
    c->eip = 0x307c815u; recomp_jump(c, 0x307c817u); return;
}

void fn_0307c817(X86 *RECOMP_CTX c) {
    {   /* 0307c817 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c817u; recomp_jump(c, 0x307c819u); return;
}

void fn_0307c819(X86 *RECOMP_CTX c) {
    {   /* 0307c819 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c819u; recomp_jump(c, 0x307c81au); return;
}

void fn_0307c81a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c81a RET */
}

void fn_0307c81b(X86 *RECOMP_CTX c) {
    {   /* 0307c81b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c81bu; recomp_jump(c, 0x307c81cu); return;
}

void fn_0307c81c(X86 *RECOMP_CTX c) {
    {   /* 0307c81c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c81cu; recomp_jump(c, 0x307c81eu); return;
}

void fn_0307c81e(X86 *RECOMP_CTX c) {
    {   /* 0307c81e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c823u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307c81eu; recomp_jump(c, 0x307c823u); return;
}

void fn_0307c823(X86 *RECOMP_CTX c) {
    {   /* 0307c823 ADD ESP,0x4 */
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
    c->eip = 0x307c823u; recomp_jump(c, 0x307c826u); return;
}

void fn_0307c826(X86 *RECOMP_CTX c) {
    {   /* 0307c826 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c826u; recomp_jump(c, 0x307c828u); return;
}

void fn_0307c828(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c828u; recomp_jump(c, 0x307c835u); return; }  /* 0307c828 JE 0x307c835 */
    c->eip = 0x307c828u; recomp_jump(c, 0x307c82au); return;
}

void fn_0307c82a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307c82a MOV ECX,EAX */
    c->eip = 0x307c82au; recomp_jump(c, 0x307c82cu); return;
}

void fn_0307c82c(X86 *RECOMP_CTX c) {
    {   /* 0307c82c CALL 0x3087ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c831u);
        recomp_call(c, 0x3087ff0u);
    }
    c->eip = 0x307c82cu; recomp_jump(c, 0x307c831u); return;
}

void fn_0307c831(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307c831 MOV ESI,EAX */
    c->eip = 0x307c831u; recomp_jump(c, 0x307c833u); return;
}

void fn_0307c833(X86 *RECOMP_CTX c) {
    c->eip = 0x307c833u; recomp_jump(c, 0x307c837u); return;  /* 0307c833 JMP 0x307c837 */
}

void fn_0307c835(X86 *RECOMP_CTX c) {
    {   /* 0307c835 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c835u; recomp_jump(c, 0x307c837u); return;
}

void fn_0307c837(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307c837 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307c837u; recomp_jump(c, 0x307c839u); return;
}

void fn_0307c839(X86 *RECOMP_CTX c) {
    {   /* 0307c839 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c839u; recomp_jump(c, 0x307c83au); return;
}

void fn_0307c83a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c83a MOV ECX,ESI */
    c->eip = 0x307c83au; recomp_jump(c, 0x307c83cu); return;
}

void fn_0307c83c(X86 *RECOMP_CTX c) {
    {   /* 0307c83c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307c83fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c83cu; recomp_jump(c, 0x307c83fu); return;
}

void fn_0307c83f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307c83f MOV EDI,EAX */
    c->eip = 0x307c83fu; recomp_jump(c, 0x307c841u); return;
}

void fn_0307c841(X86 *RECOMP_CTX c) {
    {   /* 0307c841 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c841u; recomp_jump(c, 0x307c843u); return;
}

void fn_0307c843(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307c843u; recomp_jump(c, 0x307c84cu); return; }  /* 0307c843 JNE 0x307c84c */
    c->eip = 0x307c843u; recomp_jump(c, 0x307c845u); return;
}

void fn_0307c845(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307c845 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307c845u; recomp_jump(c, 0x307c847u); return;
}

void fn_0307c847(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c847 MOV ECX,ESI */
    c->eip = 0x307c847u; recomp_jump(c, 0x307c849u); return;
}

void fn_0307c849(X86 *RECOMP_CTX c) {
    {   /* 0307c849 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307c84cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c849u; recomp_jump(c, 0x307c84cu); return;
}

void fn_0307c84c(X86 *RECOMP_CTX c) {
    {   /* 0307c84c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c84cu; recomp_jump(c, 0x307c84du); return;
}

void fn_0307c84d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307c84d MOV EAX,EDI */
    c->eip = 0x307c84du; recomp_jump(c, 0x307c84fu); return;
}

void fn_0307c84f(X86 *RECOMP_CTX c) {
    {   /* 0307c84f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c84fu; recomp_jump(c, 0x307c850u); return;
}

void fn_0307c850(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c850 RET */
}

void fn_0307c860(X86 *RECOMP_CTX c) {
    {   /* 0307c860 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c860u; recomp_jump(c, 0x307c862u); return;
}

void fn_0307c862(X86 *RECOMP_CTX c) {
    {   /* 0307c862 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c862u; recomp_jump(c, 0x307c863u); return;
}

void fn_0307c863(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c863 MOV EDI,ECX */
    c->eip = 0x307c863u; recomp_jump(c, 0x307c865u); return;
}

void fn_0307c865(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c865u; recomp_jump(c, 0x307c86bu); return; }  /* 0307c865 JE 0x307c86b */
    c->eip = 0x307c865u; recomp_jump(c, 0x307c867u); return;
}

void fn_0307c867(X86 *RECOMP_CTX c) {
    {   /* 0307c867 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c867u; recomp_jump(c, 0x307c869u); return;
}

void fn_0307c869(X86 *RECOMP_CTX c) {
    {   /* 0307c869 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c869u; recomp_jump(c, 0x307c86au); return;
}

void fn_0307c86a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c86a RET */
}

void fn_0307c86b(X86 *RECOMP_CTX c) {
    {   /* 0307c86b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c86bu; recomp_jump(c, 0x307c86cu); return;
}

void fn_0307c86c(X86 *RECOMP_CTX c) {
    {   /* 0307c86c PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c86cu; recomp_jump(c, 0x307c86eu); return;
}

void fn_0307c86e(X86 *RECOMP_CTX c) {
    {   /* 0307c86e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c873u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307c86eu; recomp_jump(c, 0x307c873u); return;
}

void fn_0307c873(X86 *RECOMP_CTX c) {
    {   /* 0307c873 ADD ESP,0x4 */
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
    c->eip = 0x307c873u; recomp_jump(c, 0x307c876u); return;
}

void fn_0307c876(X86 *RECOMP_CTX c) {
    {   /* 0307c876 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c876u; recomp_jump(c, 0x307c878u); return;
}

void fn_0307c878(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c878u; recomp_jump(c, 0x307c885u); return; }  /* 0307c878 JE 0x307c885 */
    c->eip = 0x307c878u; recomp_jump(c, 0x307c87au); return;
}

void fn_0307c87a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307c87a MOV ECX,EAX */
    c->eip = 0x307c87au; recomp_jump(c, 0x307c87cu); return;
}

void fn_0307c87c(X86 *RECOMP_CTX c) {
    {   /* 0307c87c CALL 0x3088600 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c881u);
        recomp_call(c, 0x3088600u);
    }
    c->eip = 0x307c87cu; recomp_jump(c, 0x307c881u); return;
}

void fn_0307c881(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307c881 MOV ESI,EAX */
    c->eip = 0x307c881u; recomp_jump(c, 0x307c883u); return;
}

void fn_0307c883(X86 *RECOMP_CTX c) {
    c->eip = 0x307c883u; recomp_jump(c, 0x307c887u); return;  /* 0307c883 JMP 0x307c887 */
}

void fn_0307c885(X86 *RECOMP_CTX c) {
    {   /* 0307c885 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c885u; recomp_jump(c, 0x307c887u); return;
}

void fn_0307c887(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307c887 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307c887u; recomp_jump(c, 0x307c889u); return;
}

void fn_0307c889(X86 *RECOMP_CTX c) {
    {   /* 0307c889 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c889u; recomp_jump(c, 0x307c88au); return;
}

void fn_0307c88a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c88a MOV ECX,ESI */
    c->eip = 0x307c88au; recomp_jump(c, 0x307c88cu); return;
}

void fn_0307c88c(X86 *RECOMP_CTX c) {
    {   /* 0307c88c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307c88fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c88cu; recomp_jump(c, 0x307c88fu); return;
}

void fn_0307c88f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307c88f MOV EDI,EAX */
    c->eip = 0x307c88fu; recomp_jump(c, 0x307c891u); return;
}

void fn_0307c891(X86 *RECOMP_CTX c) {
    {   /* 0307c891 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c891u; recomp_jump(c, 0x307c893u); return;
}

void fn_0307c893(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307c893u; recomp_jump(c, 0x307c89cu); return; }  /* 0307c893 JNE 0x307c89c */
    c->eip = 0x307c893u; recomp_jump(c, 0x307c895u); return;
}

void fn_0307c895(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307c895 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307c895u; recomp_jump(c, 0x307c897u); return;
}

void fn_0307c897(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c897 MOV ECX,ESI */
    c->eip = 0x307c897u; recomp_jump(c, 0x307c899u); return;
}

void fn_0307c899(X86 *RECOMP_CTX c) {
    {   /* 0307c899 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307c89cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c899u; recomp_jump(c, 0x307c89cu); return;
}

void fn_0307c89c(X86 *RECOMP_CTX c) {
    {   /* 0307c89c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c89cu; recomp_jump(c, 0x307c89du); return;
}

void fn_0307c89d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307c89d MOV EAX,EDI */
    c->eip = 0x307c89du; recomp_jump(c, 0x307c89fu); return;
}

void fn_0307c89f(X86 *RECOMP_CTX c) {
    {   /* 0307c89f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c89fu; recomp_jump(c, 0x307c8a0u); return;
}

void fn_0307c8a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c8a0 RET */
}

void fn_0307c8b0(X86 *RECOMP_CTX c) {
    {   /* 0307c8b0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c8b0u; recomp_jump(c, 0x307c8b2u); return;
}

void fn_0307c8b2(X86 *RECOMP_CTX c) {
    {   /* 0307c8b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c8b2u; recomp_jump(c, 0x307c8b3u); return;
}

void fn_0307c8b3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c8b3 MOV EDI,ECX */
    c->eip = 0x307c8b3u; recomp_jump(c, 0x307c8b5u); return;
}

void fn_0307c8b5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c8b5u; recomp_jump(c, 0x307c8bbu); return; }  /* 0307c8b5 JE 0x307c8bb */
    c->eip = 0x307c8b5u; recomp_jump(c, 0x307c8b7u); return;
}

void fn_0307c8b7(X86 *RECOMP_CTX c) {
    {   /* 0307c8b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c8b7u; recomp_jump(c, 0x307c8b9u); return;
}

void fn_0307c8b9(X86 *RECOMP_CTX c) {
    {   /* 0307c8b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c8b9u; recomp_jump(c, 0x307c8bau); return;
}

void fn_0307c8ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c8ba RET */
}

void fn_0307c8bb(X86 *RECOMP_CTX c) {
    {   /* 0307c8bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c8bbu; recomp_jump(c, 0x307c8bcu); return;
}

void fn_0307c8bc(X86 *RECOMP_CTX c) {
    {   /* 0307c8bc PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c8bcu; recomp_jump(c, 0x307c8c1u); return;
}

void fn_0307c8c1(X86 *RECOMP_CTX c) {
    {   /* 0307c8c1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c8c6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307c8c1u; recomp_jump(c, 0x307c8c6u); return;
}

void fn_0307c8c6(X86 *RECOMP_CTX c) {
    {   /* 0307c8c6 ADD ESP,0x4 */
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
    c->eip = 0x307c8c6u; recomp_jump(c, 0x307c8c9u); return;
}

void fn_0307c8c9(X86 *RECOMP_CTX c) {
    {   /* 0307c8c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c8c9u; recomp_jump(c, 0x307c8cbu); return;
}

void fn_0307c8cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c8cbu; recomp_jump(c, 0x307c8d8u); return; }  /* 0307c8cb JE 0x307c8d8 */
    c->eip = 0x307c8cbu; recomp_jump(c, 0x307c8cdu); return;
}

void fn_0307c8cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307c8cd MOV ECX,EAX */
    c->eip = 0x307c8cdu; recomp_jump(c, 0x307c8cfu); return;
}

void fn_0307c8cf(X86 *RECOMP_CTX c) {
    {   /* 0307c8cf CALL 0x3088e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c8d4u);
        recomp_call(c, 0x3088e30u);
    }
    c->eip = 0x307c8cfu; recomp_jump(c, 0x307c8d4u); return;
}

void fn_0307c8d4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307c8d4 MOV ESI,EAX */
    c->eip = 0x307c8d4u; recomp_jump(c, 0x307c8d6u); return;
}

void fn_0307c8d6(X86 *RECOMP_CTX c) {
    c->eip = 0x307c8d6u; recomp_jump(c, 0x307c8dau); return;  /* 0307c8d6 JMP 0x307c8da */
}

void fn_0307c8d8(X86 *RECOMP_CTX c) {
    {   /* 0307c8d8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c8d8u; recomp_jump(c, 0x307c8dau); return;
}

void fn_0307c8da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307c8da MOV EAX,dword ptr [ESI] */
    c->eip = 0x307c8dau; recomp_jump(c, 0x307c8dcu); return;
}

void fn_0307c8dc(X86 *RECOMP_CTX c) {
    {   /* 0307c8dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c8dcu; recomp_jump(c, 0x307c8ddu); return;
}

void fn_0307c8dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c8dd MOV ECX,ESI */
    c->eip = 0x307c8ddu; recomp_jump(c, 0x307c8dfu); return;
}

void fn_0307c8df(X86 *RECOMP_CTX c) {
    {   /* 0307c8df CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307c8e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c8dfu; recomp_jump(c, 0x307c8e2u); return;
}

void fn_0307c8e2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307c8e2 MOV EDI,EAX */
    c->eip = 0x307c8e2u; recomp_jump(c, 0x307c8e4u); return;
}

void fn_0307c8e4(X86 *RECOMP_CTX c) {
    {   /* 0307c8e4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c8e4u; recomp_jump(c, 0x307c8e6u); return;
}

void fn_0307c8e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307c8e6u; recomp_jump(c, 0x307c8efu); return; }  /* 0307c8e6 JNE 0x307c8ef */
    c->eip = 0x307c8e6u; recomp_jump(c, 0x307c8e8u); return;
}

void fn_0307c8e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307c8e8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307c8e8u; recomp_jump(c, 0x307c8eau); return;
}

void fn_0307c8ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c8ea MOV ECX,ESI */
    c->eip = 0x307c8eau; recomp_jump(c, 0x307c8ecu); return;
}

void fn_0307c8ec(X86 *RECOMP_CTX c) {
    {   /* 0307c8ec CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307c8efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c8ecu; recomp_jump(c, 0x307c8efu); return;
}

void fn_0307c8ef(X86 *RECOMP_CTX c) {
    {   /* 0307c8ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c8efu; recomp_jump(c, 0x307c8f0u); return;
}

void fn_0307c8f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307c8f0 MOV EAX,EDI */
    c->eip = 0x307c8f0u; recomp_jump(c, 0x307c8f2u); return;
}

void fn_0307c8f2(X86 *RECOMP_CTX c) {
    {   /* 0307c8f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c8f2u; recomp_jump(c, 0x307c8f3u); return;
}

void fn_0307c8f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c8f3 RET */
}

void fn_0307c900(X86 *RECOMP_CTX c) {
    {   /* 0307c900 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c900u; recomp_jump(c, 0x307c902u); return;
}

void fn_0307c902(X86 *RECOMP_CTX c) {
    {   /* 0307c902 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c902u; recomp_jump(c, 0x307c903u); return;
}

void fn_0307c903(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c903 MOV EDI,ECX */
    c->eip = 0x307c903u; recomp_jump(c, 0x307c905u); return;
}

void fn_0307c905(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c905u; recomp_jump(c, 0x307c90bu); return; }  /* 0307c905 JE 0x307c90b */
    c->eip = 0x307c905u; recomp_jump(c, 0x307c907u); return;
}

void fn_0307c907(X86 *RECOMP_CTX c) {
    {   /* 0307c907 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c907u; recomp_jump(c, 0x307c909u); return;
}

void fn_0307c909(X86 *RECOMP_CTX c) {
    {   /* 0307c909 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c909u; recomp_jump(c, 0x307c90au); return;
}

void fn_0307c90a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c90a RET */
}

void fn_0307c90b(X86 *RECOMP_CTX c) {
    {   /* 0307c90b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c90bu; recomp_jump(c, 0x307c90cu); return;
}

void fn_0307c90c(X86 *RECOMP_CTX c) {
    {   /* 0307c90c PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c90cu; recomp_jump(c, 0x307c90eu); return;
}

void fn_0307c90e(X86 *RECOMP_CTX c) {
    {   /* 0307c90e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c913u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307c90eu; recomp_jump(c, 0x307c913u); return;
}

void fn_0307c913(X86 *RECOMP_CTX c) {
    {   /* 0307c913 ADD ESP,0x4 */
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
    c->eip = 0x307c913u; recomp_jump(c, 0x307c916u); return;
}

void fn_0307c916(X86 *RECOMP_CTX c) {
    {   /* 0307c916 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c916u; recomp_jump(c, 0x307c918u); return;
}

void fn_0307c918(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c918u; recomp_jump(c, 0x307c925u); return; }  /* 0307c918 JE 0x307c925 */
    c->eip = 0x307c918u; recomp_jump(c, 0x307c91au); return;
}

void fn_0307c91a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307c91a MOV ECX,EAX */
    c->eip = 0x307c91au; recomp_jump(c, 0x307c91cu); return;
}

void fn_0307c91c(X86 *RECOMP_CTX c) {
    {   /* 0307c91c CALL 0x3089b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c921u);
        recomp_call(c, 0x3089b00u);
    }
    c->eip = 0x307c91cu; recomp_jump(c, 0x307c921u); return;
}

void fn_0307c921(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307c921 MOV ESI,EAX */
    c->eip = 0x307c921u; recomp_jump(c, 0x307c923u); return;
}

void fn_0307c923(X86 *RECOMP_CTX c) {
    c->eip = 0x307c923u; recomp_jump(c, 0x307c927u); return;  /* 0307c923 JMP 0x307c927 */
}

void fn_0307c925(X86 *RECOMP_CTX c) {
    {   /* 0307c925 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c925u; recomp_jump(c, 0x307c927u); return;
}

void fn_0307c927(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307c927 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307c927u; recomp_jump(c, 0x307c929u); return;
}

void fn_0307c929(X86 *RECOMP_CTX c) {
    {   /* 0307c929 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c929u; recomp_jump(c, 0x307c92au); return;
}

void fn_0307c92a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c92a MOV ECX,ESI */
    c->eip = 0x307c92au; recomp_jump(c, 0x307c92cu); return;
}

void fn_0307c92c(X86 *RECOMP_CTX c) {
    {   /* 0307c92c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307c92fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c92cu; recomp_jump(c, 0x307c92fu); return;
}

void fn_0307c92f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307c92f MOV EDI,EAX */
    c->eip = 0x307c92fu; recomp_jump(c, 0x307c931u); return;
}

void fn_0307c931(X86 *RECOMP_CTX c) {
    {   /* 0307c931 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c931u; recomp_jump(c, 0x307c933u); return;
}

void fn_0307c933(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307c933u; recomp_jump(c, 0x307c93cu); return; }  /* 0307c933 JNE 0x307c93c */
    c->eip = 0x307c933u; recomp_jump(c, 0x307c935u); return;
}

void fn_0307c935(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307c935 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307c935u; recomp_jump(c, 0x307c937u); return;
}

void fn_0307c937(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c937 MOV ECX,ESI */
    c->eip = 0x307c937u; recomp_jump(c, 0x307c939u); return;
}

void fn_0307c939(X86 *RECOMP_CTX c) {
    {   /* 0307c939 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307c93cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c939u; recomp_jump(c, 0x307c93cu); return;
}

void fn_0307c93c(X86 *RECOMP_CTX c) {
    {   /* 0307c93c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c93cu; recomp_jump(c, 0x307c93du); return;
}

void fn_0307c93d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307c93d MOV EAX,EDI */
    c->eip = 0x307c93du; recomp_jump(c, 0x307c93fu); return;
}

void fn_0307c93f(X86 *RECOMP_CTX c) {
    {   /* 0307c93f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c93fu; recomp_jump(c, 0x307c940u); return;
}

void fn_0307c940(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c940 RET */
}

void fn_0307c950(X86 *RECOMP_CTX c) {
    {   /* 0307c950 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c950u; recomp_jump(c, 0x307c952u); return;
}

void fn_0307c952(X86 *RECOMP_CTX c) {
    {   /* 0307c952 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c952u; recomp_jump(c, 0x307c953u); return;
}

void fn_0307c953(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c953 MOV EDI,ECX */
    c->eip = 0x307c953u; recomp_jump(c, 0x307c955u); return;
}

void fn_0307c955(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c955u; recomp_jump(c, 0x307c95bu); return; }  /* 0307c955 JE 0x307c95b */
    c->eip = 0x307c955u; recomp_jump(c, 0x307c957u); return;
}

void fn_0307c957(X86 *RECOMP_CTX c) {
    {   /* 0307c957 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c957u; recomp_jump(c, 0x307c959u); return;
}

void fn_0307c959(X86 *RECOMP_CTX c) {
    {   /* 0307c959 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c959u; recomp_jump(c, 0x307c95au); return;
}

void fn_0307c95a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c95a RET */
}

void fn_0307c95b(X86 *RECOMP_CTX c) {
    {   /* 0307c95b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c95bu; recomp_jump(c, 0x307c95cu); return;
}

void fn_0307c95c(X86 *RECOMP_CTX c) {
    {   /* 0307c95c PUSH 0x108098 */
        uint32_t v_ = 0x108098u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c95cu; recomp_jump(c, 0x307c961u); return;
}

void fn_0307c961(X86 *RECOMP_CTX c) {
    {   /* 0307c961 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c966u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307c961u; recomp_jump(c, 0x307c966u); return;
}

void fn_0307c966(X86 *RECOMP_CTX c) {
    {   /* 0307c966 ADD ESP,0x4 */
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
    c->eip = 0x307c966u; recomp_jump(c, 0x307c969u); return;
}

void fn_0307c969(X86 *RECOMP_CTX c) {
    {   /* 0307c969 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c969u; recomp_jump(c, 0x307c96bu); return;
}

void fn_0307c96b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c96bu; recomp_jump(c, 0x307c978u); return; }  /* 0307c96b JE 0x307c978 */
    c->eip = 0x307c96bu; recomp_jump(c, 0x307c96du); return;
}

void fn_0307c96d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307c96d MOV ECX,EAX */
    c->eip = 0x307c96du; recomp_jump(c, 0x307c96fu); return;
}

void fn_0307c96f(X86 *RECOMP_CTX c) {
    {   /* 0307c96f CALL 0x308b0e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c974u);
        recomp_call(c, 0x308b0e0u);
    }
    c->eip = 0x307c96fu; recomp_jump(c, 0x307c974u); return;
}

void fn_0307c974(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307c974 MOV ESI,EAX */
    c->eip = 0x307c974u; recomp_jump(c, 0x307c976u); return;
}

void fn_0307c976(X86 *RECOMP_CTX c) {
    c->eip = 0x307c976u; recomp_jump(c, 0x307c97au); return;  /* 0307c976 JMP 0x307c97a */
}

void fn_0307c978(X86 *RECOMP_CTX c) {
    {   /* 0307c978 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c978u; recomp_jump(c, 0x307c97au); return;
}

void fn_0307c97a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307c97a MOV EAX,dword ptr [ESI] */
    c->eip = 0x307c97au; recomp_jump(c, 0x307c97cu); return;
}

void fn_0307c97c(X86 *RECOMP_CTX c) {
    {   /* 0307c97c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c97cu; recomp_jump(c, 0x307c97du); return;
}

void fn_0307c97d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c97d MOV ECX,ESI */
    c->eip = 0x307c97du; recomp_jump(c, 0x307c97fu); return;
}

void fn_0307c97f(X86 *RECOMP_CTX c) {
    {   /* 0307c97f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307c982u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c97fu; recomp_jump(c, 0x307c982u); return;
}

void fn_0307c982(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307c982 MOV EDI,EAX */
    c->eip = 0x307c982u; recomp_jump(c, 0x307c984u); return;
}

void fn_0307c984(X86 *RECOMP_CTX c) {
    {   /* 0307c984 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c984u; recomp_jump(c, 0x307c986u); return;
}

void fn_0307c986(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307c986u; recomp_jump(c, 0x307c98fu); return; }  /* 0307c986 JNE 0x307c98f */
    c->eip = 0x307c986u; recomp_jump(c, 0x307c988u); return;
}

void fn_0307c988(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307c988 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307c988u; recomp_jump(c, 0x307c98au); return;
}

void fn_0307c98a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c98a MOV ECX,ESI */
    c->eip = 0x307c98au; recomp_jump(c, 0x307c98cu); return;
}

void fn_0307c98c(X86 *RECOMP_CTX c) {
    {   /* 0307c98c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307c98fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c98cu; recomp_jump(c, 0x307c98fu); return;
}

void fn_0307c98f(X86 *RECOMP_CTX c) {
    {   /* 0307c98f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c98fu; recomp_jump(c, 0x307c990u); return;
}

void fn_0307c990(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307c990 MOV EAX,EDI */
    c->eip = 0x307c990u; recomp_jump(c, 0x307c992u); return;
}

void fn_0307c992(X86 *RECOMP_CTX c) {
    {   /* 0307c992 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c992u; recomp_jump(c, 0x307c993u); return;
}

void fn_0307c993(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c993 RET */
}

void fn_0307c9a0(X86 *RECOMP_CTX c) {
    {   /* 0307c9a0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c9a0u; recomp_jump(c, 0x307c9a2u); return;
}

void fn_0307c9a2(X86 *RECOMP_CTX c) {
    {   /* 0307c9a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c9a2u; recomp_jump(c, 0x307c9a3u); return;
}

void fn_0307c9a3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c9a3 MOV EDI,ECX */
    c->eip = 0x307c9a3u; recomp_jump(c, 0x307c9a5u); return;
}

void fn_0307c9a5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c9a5u; recomp_jump(c, 0x307c9abu); return; }  /* 0307c9a5 JE 0x307c9ab */
    c->eip = 0x307c9a5u; recomp_jump(c, 0x307c9a7u); return;
}

void fn_0307c9a7(X86 *RECOMP_CTX c) {
    {   /* 0307c9a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c9a7u; recomp_jump(c, 0x307c9a9u); return;
}

void fn_0307c9a9(X86 *RECOMP_CTX c) {
    {   /* 0307c9a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c9a9u; recomp_jump(c, 0x307c9aau); return;
}

void fn_0307c9aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c9aa RET */
}

void fn_0307c9ab(X86 *RECOMP_CTX c) {
    {   /* 0307c9ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c9abu; recomp_jump(c, 0x307c9acu); return;
}

void fn_0307c9ac(X86 *RECOMP_CTX c) {
    {   /* 0307c9ac PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c9acu; recomp_jump(c, 0x307c9b1u); return;
}

void fn_0307c9b1(X86 *RECOMP_CTX c) {
    {   /* 0307c9b1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c9b6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307c9b1u; recomp_jump(c, 0x307c9b6u); return;
}

void fn_0307c9b6(X86 *RECOMP_CTX c) {
    {   /* 0307c9b6 ADD ESP,0x4 */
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
    c->eip = 0x307c9b6u; recomp_jump(c, 0x307c9b9u); return;
}

void fn_0307c9b9(X86 *RECOMP_CTX c) {
    {   /* 0307c9b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c9b9u; recomp_jump(c, 0x307c9bbu); return;
}

void fn_0307c9bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c9bbu; recomp_jump(c, 0x307c9c8u); return; }  /* 0307c9bb JE 0x307c9c8 */
    c->eip = 0x307c9bbu; recomp_jump(c, 0x307c9bdu); return;
}

void fn_0307c9bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307c9bd MOV ECX,EAX */
    c->eip = 0x307c9bdu; recomp_jump(c, 0x307c9bfu); return;
}

void fn_0307c9bf(X86 *RECOMP_CTX c) {
    {   /* 0307c9bf CALL 0x308d340 */
        c->r[4] -= 4; wr32(c->r[4], 0x307c9c4u);
        recomp_call(c, 0x308d340u);
    }
    c->eip = 0x307c9bfu; recomp_jump(c, 0x307c9c4u); return;
}

void fn_0307c9c4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307c9c4 MOV ESI,EAX */
    c->eip = 0x307c9c4u; recomp_jump(c, 0x307c9c6u); return;
}

void fn_0307c9c6(X86 *RECOMP_CTX c) {
    c->eip = 0x307c9c6u; recomp_jump(c, 0x307c9cau); return;  /* 0307c9c6 JMP 0x307c9ca */
}

void fn_0307c9c8(X86 *RECOMP_CTX c) {
    {   /* 0307c9c8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c9c8u; recomp_jump(c, 0x307c9cau); return;
}

void fn_0307c9ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307c9ca MOV EAX,dword ptr [ESI] */
    c->eip = 0x307c9cau; recomp_jump(c, 0x307c9ccu); return;
}

void fn_0307c9cc(X86 *RECOMP_CTX c) {
    {   /* 0307c9cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c9ccu; recomp_jump(c, 0x307c9cdu); return;
}

void fn_0307c9cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c9cd MOV ECX,ESI */
    c->eip = 0x307c9cdu; recomp_jump(c, 0x307c9cfu); return;
}

void fn_0307c9cf(X86 *RECOMP_CTX c) {
    {   /* 0307c9cf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307c9d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c9cfu; recomp_jump(c, 0x307c9d2u); return;
}

void fn_0307c9d2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307c9d2 MOV EDI,EAX */
    c->eip = 0x307c9d2u; recomp_jump(c, 0x307c9d4u); return;
}

void fn_0307c9d4(X86 *RECOMP_CTX c) {
    {   /* 0307c9d4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c9d4u; recomp_jump(c, 0x307c9d6u); return;
}

void fn_0307c9d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307c9d6u; recomp_jump(c, 0x307c9dfu); return; }  /* 0307c9d6 JNE 0x307c9df */
    c->eip = 0x307c9d6u; recomp_jump(c, 0x307c9d8u); return;
}

void fn_0307c9d8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307c9d8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307c9d8u; recomp_jump(c, 0x307c9dau); return;
}

void fn_0307c9da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307c9da MOV ECX,ESI */
    c->eip = 0x307c9dau; recomp_jump(c, 0x307c9dcu); return;
}

void fn_0307c9dc(X86 *RECOMP_CTX c) {
    {   /* 0307c9dc CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307c9dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307c9dcu; recomp_jump(c, 0x307c9dfu); return;
}

void fn_0307c9df(X86 *RECOMP_CTX c) {
    {   /* 0307c9df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307c9dfu; recomp_jump(c, 0x307c9e0u); return;
}

void fn_0307c9e0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307c9e0 MOV EAX,EDI */
    c->eip = 0x307c9e0u; recomp_jump(c, 0x307c9e2u); return;
}

void fn_0307c9e2(X86 *RECOMP_CTX c) {
    {   /* 0307c9e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c9e2u; recomp_jump(c, 0x307c9e3u); return;
}

void fn_0307c9e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c9e3 RET */
}

void fn_0307c9f0(X86 *RECOMP_CTX c) {
    {   /* 0307c9f0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c9f0u; recomp_jump(c, 0x307c9f2u); return;
}

void fn_0307c9f2(X86 *RECOMP_CTX c) {
    {   /* 0307c9f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c9f2u; recomp_jump(c, 0x307c9f3u); return;
}

void fn_0307c9f3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307c9f3 MOV EDI,ECX */
    c->eip = 0x307c9f3u; recomp_jump(c, 0x307c9f5u); return;
}

void fn_0307c9f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307c9f5u; recomp_jump(c, 0x307c9fbu); return; }  /* 0307c9f5 JE 0x307c9fb */
    c->eip = 0x307c9f5u; recomp_jump(c, 0x307c9f7u); return;
}

void fn_0307c9f7(X86 *RECOMP_CTX c) {
    {   /* 0307c9f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307c9f7u; recomp_jump(c, 0x307c9f9u); return;
}

void fn_0307c9f9(X86 *RECOMP_CTX c) {
    {   /* 0307c9f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307c9f9u; recomp_jump(c, 0x307c9fau); return;
}

void fn_0307c9fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307c9fa RET */
}

void fn_0307c9fb(X86 *RECOMP_CTX c) {
    {   /* 0307c9fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c9fbu; recomp_jump(c, 0x307c9fcu); return;
}

void fn_0307c9fc(X86 *RECOMP_CTX c) {
    {   /* 0307c9fc PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307c9fcu; recomp_jump(c, 0x307ca01u); return;
}

void fn_0307ca01(X86 *RECOMP_CTX c) {
    {   /* 0307ca01 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ca06u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307ca01u; recomp_jump(c, 0x307ca06u); return;
}

void fn_0307ca06(X86 *RECOMP_CTX c) {
    {   /* 0307ca06 ADD ESP,0x4 */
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
    c->eip = 0x307ca06u; recomp_jump(c, 0x307ca09u); return;
}

void fn_0307ca09(X86 *RECOMP_CTX c) {
    {   /* 0307ca09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca09u; recomp_jump(c, 0x307ca0bu); return;
}

void fn_0307ca0b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ca0bu; recomp_jump(c, 0x307ca18u); return; }  /* 0307ca0b JE 0x307ca18 */
    c->eip = 0x307ca0bu; recomp_jump(c, 0x307ca0du); return;
}

void fn_0307ca0d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307ca0d MOV ECX,EAX */
    c->eip = 0x307ca0du; recomp_jump(c, 0x307ca0fu); return;
}

void fn_0307ca0f(X86 *RECOMP_CTX c) {
    {   /* 0307ca0f CALL 0x3083910 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ca14u);
        recomp_call(c, 0x3083910u);
    }
    c->eip = 0x307ca0fu; recomp_jump(c, 0x307ca14u); return;
}

void fn_0307ca14(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307ca14 MOV ESI,EAX */
    c->eip = 0x307ca14u; recomp_jump(c, 0x307ca16u); return;
}

void fn_0307ca16(X86 *RECOMP_CTX c) {
    c->eip = 0x307ca16u; recomp_jump(c, 0x307ca1au); return;  /* 0307ca16 JMP 0x307ca1a */
}

void fn_0307ca18(X86 *RECOMP_CTX c) {
    {   /* 0307ca18 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca18u; recomp_jump(c, 0x307ca1au); return;
}

void fn_0307ca1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307ca1a MOV EAX,dword ptr [ESI] */
    c->eip = 0x307ca1au; recomp_jump(c, 0x307ca1cu); return;
}

void fn_0307ca1c(X86 *RECOMP_CTX c) {
    {   /* 0307ca1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca1cu; recomp_jump(c, 0x307ca1du); return;
}

void fn_0307ca1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ca1d MOV ECX,ESI */
    c->eip = 0x307ca1du; recomp_jump(c, 0x307ca1fu); return;
}

void fn_0307ca1f(X86 *RECOMP_CTX c) {
    {   /* 0307ca1f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307ca22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ca1fu; recomp_jump(c, 0x307ca22u); return;
}

void fn_0307ca22(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307ca22 MOV EDI,EAX */
    c->eip = 0x307ca22u; recomp_jump(c, 0x307ca24u); return;
}

void fn_0307ca24(X86 *RECOMP_CTX c) {
    {   /* 0307ca24 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca24u; recomp_jump(c, 0x307ca26u); return;
}

void fn_0307ca26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307ca26u; recomp_jump(c, 0x307ca2fu); return; }  /* 0307ca26 JNE 0x307ca2f */
    c->eip = 0x307ca26u; recomp_jump(c, 0x307ca28u); return;
}

void fn_0307ca28(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307ca28 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307ca28u; recomp_jump(c, 0x307ca2au); return;
}

void fn_0307ca2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ca2a MOV ECX,ESI */
    c->eip = 0x307ca2au; recomp_jump(c, 0x307ca2cu); return;
}

void fn_0307ca2c(X86 *RECOMP_CTX c) {
    {   /* 0307ca2c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307ca2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ca2cu; recomp_jump(c, 0x307ca2fu); return;
}

void fn_0307ca2f(X86 *RECOMP_CTX c) {
    {   /* 0307ca2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307ca2fu; recomp_jump(c, 0x307ca30u); return;
}

void fn_0307ca30(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307ca30 MOV EAX,EDI */
    c->eip = 0x307ca30u; recomp_jump(c, 0x307ca32u); return;
}

void fn_0307ca32(X86 *RECOMP_CTX c) {
    {   /* 0307ca32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ca32u; recomp_jump(c, 0x307ca33u); return;
}

void fn_0307ca33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ca33 RET */
}

void fn_0307ca40(X86 *RECOMP_CTX c) {
    {   /* 0307ca40 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca40u; recomp_jump(c, 0x307ca42u); return;
}

void fn_0307ca42(X86 *RECOMP_CTX c) {
    {   /* 0307ca42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca42u; recomp_jump(c, 0x307ca43u); return;
}

void fn_0307ca43(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307ca43 MOV EDI,ECX */
    c->eip = 0x307ca43u; recomp_jump(c, 0x307ca45u); return;
}

void fn_0307ca45(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ca45u; recomp_jump(c, 0x307ca4bu); return; }  /* 0307ca45 JE 0x307ca4b */
    c->eip = 0x307ca45u; recomp_jump(c, 0x307ca47u); return;
}

void fn_0307ca47(X86 *RECOMP_CTX c) {
    {   /* 0307ca47 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca47u; recomp_jump(c, 0x307ca49u); return;
}

void fn_0307ca49(X86 *RECOMP_CTX c) {
    {   /* 0307ca49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ca49u; recomp_jump(c, 0x307ca4au); return;
}

void fn_0307ca4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ca4a RET */
}

void fn_0307ca4b(X86 *RECOMP_CTX c) {
    {   /* 0307ca4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca4bu; recomp_jump(c, 0x307ca4cu); return;
}

void fn_0307ca4c(X86 *RECOMP_CTX c) {
    {   /* 0307ca4c PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca4cu; recomp_jump(c, 0x307ca51u); return;
}

void fn_0307ca51(X86 *RECOMP_CTX c) {
    {   /* 0307ca51 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ca56u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307ca51u; recomp_jump(c, 0x307ca56u); return;
}

void fn_0307ca56(X86 *RECOMP_CTX c) {
    {   /* 0307ca56 ADD ESP,0x4 */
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
    c->eip = 0x307ca56u; recomp_jump(c, 0x307ca59u); return;
}

void fn_0307ca59(X86 *RECOMP_CTX c) {
    {   /* 0307ca59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca59u; recomp_jump(c, 0x307ca5bu); return;
}

void fn_0307ca5b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ca5bu; recomp_jump(c, 0x307ca68u); return; }  /* 0307ca5b JE 0x307ca68 */
    c->eip = 0x307ca5bu; recomp_jump(c, 0x307ca5du); return;
}

void fn_0307ca5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307ca5d MOV ECX,EAX */
    c->eip = 0x307ca5du; recomp_jump(c, 0x307ca5fu); return;
}

void fn_0307ca5f(X86 *RECOMP_CTX c) {
    {   /* 0307ca5f CALL 0x308ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ca64u);
        recomp_call(c, 0x308ec50u);
    }
    c->eip = 0x307ca5fu; recomp_jump(c, 0x307ca64u); return;
}

void fn_0307ca64(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307ca64 MOV ESI,EAX */
    c->eip = 0x307ca64u; recomp_jump(c, 0x307ca66u); return;
}

void fn_0307ca66(X86 *RECOMP_CTX c) {
    c->eip = 0x307ca66u; recomp_jump(c, 0x307ca6au); return;  /* 0307ca66 JMP 0x307ca6a */
}

void fn_0307ca68(X86 *RECOMP_CTX c) {
    {   /* 0307ca68 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca68u; recomp_jump(c, 0x307ca6au); return;
}

void fn_0307ca6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307ca6a MOV EAX,dword ptr [ESI] */
    c->eip = 0x307ca6au; recomp_jump(c, 0x307ca6cu); return;
}

void fn_0307ca6c(X86 *RECOMP_CTX c) {
    {   /* 0307ca6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca6cu; recomp_jump(c, 0x307ca6du); return;
}

void fn_0307ca6d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ca6d MOV ECX,ESI */
    c->eip = 0x307ca6du; recomp_jump(c, 0x307ca6fu); return;
}

void fn_0307ca6f(X86 *RECOMP_CTX c) {
    {   /* 0307ca6f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307ca72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ca6fu; recomp_jump(c, 0x307ca72u); return;
}

void fn_0307ca72(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307ca72 MOV EDI,EAX */
    c->eip = 0x307ca72u; recomp_jump(c, 0x307ca74u); return;
}

void fn_0307ca74(X86 *RECOMP_CTX c) {
    {   /* 0307ca74 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca74u; recomp_jump(c, 0x307ca76u); return;
}

void fn_0307ca76(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307ca76u; recomp_jump(c, 0x307ca7fu); return; }  /* 0307ca76 JNE 0x307ca7f */
    c->eip = 0x307ca76u; recomp_jump(c, 0x307ca78u); return;
}

void fn_0307ca78(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307ca78 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307ca78u; recomp_jump(c, 0x307ca7au); return;
}

void fn_0307ca7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ca7a MOV ECX,ESI */
    c->eip = 0x307ca7au; recomp_jump(c, 0x307ca7cu); return;
}

void fn_0307ca7c(X86 *RECOMP_CTX c) {
    {   /* 0307ca7c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307ca7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ca7cu; recomp_jump(c, 0x307ca7fu); return;
}

void fn_0307ca7f(X86 *RECOMP_CTX c) {
    {   /* 0307ca7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307ca7fu; recomp_jump(c, 0x307ca80u); return;
}

void fn_0307ca80(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307ca80 MOV EAX,EDI */
    c->eip = 0x307ca80u; recomp_jump(c, 0x307ca82u); return;
}

void fn_0307ca82(X86 *RECOMP_CTX c) {
    {   /* 0307ca82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ca82u; recomp_jump(c, 0x307ca83u); return;
}

void fn_0307ca83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ca83 RET */
}

void fn_0307ca90(X86 *RECOMP_CTX c) {
    {   /* 0307ca90 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca90u; recomp_jump(c, 0x307ca92u); return;
}

void fn_0307ca92(X86 *RECOMP_CTX c) {
    {   /* 0307ca92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca92u; recomp_jump(c, 0x307ca93u); return;
}

void fn_0307ca93(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307ca93 MOV EDI,ECX */
    c->eip = 0x307ca93u; recomp_jump(c, 0x307ca95u); return;
}

void fn_0307ca95(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ca95u; recomp_jump(c, 0x307ca9bu); return; }  /* 0307ca95 JE 0x307ca9b */
    c->eip = 0x307ca95u; recomp_jump(c, 0x307ca97u); return;
}

void fn_0307ca97(X86 *RECOMP_CTX c) {
    {   /* 0307ca97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ca97u; recomp_jump(c, 0x307ca99u); return;
}

void fn_0307ca99(X86 *RECOMP_CTX c) {
    {   /* 0307ca99 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ca99u; recomp_jump(c, 0x307ca9au); return;
}

void fn_0307ca9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ca9a RET */
}

void fn_0307ca9b(X86 *RECOMP_CTX c) {
    {   /* 0307ca9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca9bu; recomp_jump(c, 0x307ca9cu); return;
}

void fn_0307ca9c(X86 *RECOMP_CTX c) {
    {   /* 0307ca9c PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ca9cu; recomp_jump(c, 0x307caa1u); return;
}

void fn_0307caa1(X86 *RECOMP_CTX c) {
    {   /* 0307caa1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307caa6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307caa1u; recomp_jump(c, 0x307caa6u); return;
}

void fn_0307caa6(X86 *RECOMP_CTX c) {
    {   /* 0307caa6 ADD ESP,0x4 */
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
    c->eip = 0x307caa6u; recomp_jump(c, 0x307caa9u); return;
}

void fn_0307caa9(X86 *RECOMP_CTX c) {
    {   /* 0307caa9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307caa9u; recomp_jump(c, 0x307caabu); return;
}

void fn_0307caab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307caabu; recomp_jump(c, 0x307cab8u); return; }  /* 0307caab JE 0x307cab8 */
    c->eip = 0x307caabu; recomp_jump(c, 0x307caadu); return;
}

void fn_0307caad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307caad MOV ECX,EAX */
    c->eip = 0x307caadu; recomp_jump(c, 0x307caafu); return;
}

void fn_0307caaf(X86 *RECOMP_CTX c) {
    {   /* 0307caaf CALL 0x30908d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cab4u);
        recomp_call(c, 0x30908d0u);
    }
    c->eip = 0x307caafu; recomp_jump(c, 0x307cab4u); return;
}

void fn_0307cab4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cab4 MOV ESI,EAX */
    c->eip = 0x307cab4u; recomp_jump(c, 0x307cab6u); return;
}

void fn_0307cab6(X86 *RECOMP_CTX c) {
    c->eip = 0x307cab6u; recomp_jump(c, 0x307cabau); return;  /* 0307cab6 JMP 0x307caba */
}

void fn_0307cab8(X86 *RECOMP_CTX c) {
    {   /* 0307cab8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cab8u; recomp_jump(c, 0x307cabau); return;
}

void fn_0307caba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307caba MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cabau; recomp_jump(c, 0x307cabcu); return;
}

void fn_0307cabc(X86 *RECOMP_CTX c) {
    {   /* 0307cabc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cabcu; recomp_jump(c, 0x307cabdu); return;
}

void fn_0307cabd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cabd MOV ECX,ESI */
    c->eip = 0x307cabdu; recomp_jump(c, 0x307cabfu); return;
}

void fn_0307cabf(X86 *RECOMP_CTX c) {
    {   /* 0307cabf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cac2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cabfu; recomp_jump(c, 0x307cac2u); return;
}

void fn_0307cac2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cac2 MOV EDI,EAX */
    c->eip = 0x307cac2u; recomp_jump(c, 0x307cac4u); return;
}

void fn_0307cac4(X86 *RECOMP_CTX c) {
    {   /* 0307cac4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cac4u; recomp_jump(c, 0x307cac6u); return;
}

void fn_0307cac6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cac6u; recomp_jump(c, 0x307cacfu); return; }  /* 0307cac6 JNE 0x307cacf */
    c->eip = 0x307cac6u; recomp_jump(c, 0x307cac8u); return;
}

void fn_0307cac8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cac8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cac8u; recomp_jump(c, 0x307cacau); return;
}

void fn_0307caca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307caca MOV ECX,ESI */
    c->eip = 0x307cacau; recomp_jump(c, 0x307caccu); return;
}

void fn_0307cacc(X86 *RECOMP_CTX c) {
    {   /* 0307cacc CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cacfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307caccu; recomp_jump(c, 0x307cacfu); return;
}

void fn_0307cacf(X86 *RECOMP_CTX c) {
    {   /* 0307cacf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cacfu; recomp_jump(c, 0x307cad0u); return;
}

void fn_0307cad0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cad0 MOV EAX,EDI */
    c->eip = 0x307cad0u; recomp_jump(c, 0x307cad2u); return;
}

void fn_0307cad2(X86 *RECOMP_CTX c) {
    {   /* 0307cad2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cad2u; recomp_jump(c, 0x307cad3u); return;
}

void fn_0307cad3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cad3 RET */
}

void fn_0307cae0(X86 *RECOMP_CTX c) {
    {   /* 0307cae0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cae0u; recomp_jump(c, 0x307cae2u); return;
}

void fn_0307cae2(X86 *RECOMP_CTX c) {
    {   /* 0307cae2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cae2u; recomp_jump(c, 0x307cae3u); return;
}

void fn_0307cae3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cae3 MOV EDI,ECX */
    c->eip = 0x307cae3u; recomp_jump(c, 0x307cae5u); return;
}

void fn_0307cae5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cae5u; recomp_jump(c, 0x307caebu); return; }  /* 0307cae5 JE 0x307caeb */
    c->eip = 0x307cae5u; recomp_jump(c, 0x307cae7u); return;
}

void fn_0307cae7(X86 *RECOMP_CTX c) {
    {   /* 0307cae7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cae7u; recomp_jump(c, 0x307cae9u); return;
}

void fn_0307cae9(X86 *RECOMP_CTX c) {
    {   /* 0307cae9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cae9u; recomp_jump(c, 0x307caeau); return;
}

void fn_0307caea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307caea RET */
}

void fn_0307caeb(X86 *RECOMP_CTX c) {
    {   /* 0307caeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307caebu; recomp_jump(c, 0x307caecu); return;
}

void fn_0307caec(X86 *RECOMP_CTX c) {
    {   /* 0307caec PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307caecu; recomp_jump(c, 0x307caf1u); return;
}

void fn_0307caf1(X86 *RECOMP_CTX c) {
    {   /* 0307caf1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307caf6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307caf1u; recomp_jump(c, 0x307caf6u); return;
}

void fn_0307caf6(X86 *RECOMP_CTX c) {
    {   /* 0307caf6 ADD ESP,0x4 */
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
    c->eip = 0x307caf6u; recomp_jump(c, 0x307caf9u); return;
}

void fn_0307caf9(X86 *RECOMP_CTX c) {
    {   /* 0307caf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307caf9u; recomp_jump(c, 0x307cafbu); return;
}

void fn_0307cafb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cafbu; recomp_jump(c, 0x307cb08u); return; }  /* 0307cafb JE 0x307cb08 */
    c->eip = 0x307cafbu; recomp_jump(c, 0x307cafdu); return;
}

void fn_0307cafd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cafd MOV ECX,EAX */
    c->eip = 0x307cafdu; recomp_jump(c, 0x307caffu); return;
}

void fn_0307caff(X86 *RECOMP_CTX c) {
    {   /* 0307caff CALL 0x3091670 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cb04u);
        recomp_call(c, 0x3091670u);
    }
    c->eip = 0x307caffu; recomp_jump(c, 0x307cb04u); return;
}

void fn_0307cb04(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cb04 MOV ESI,EAX */
    c->eip = 0x307cb04u; recomp_jump(c, 0x307cb06u); return;
}

void fn_0307cb06(X86 *RECOMP_CTX c) {
    c->eip = 0x307cb06u; recomp_jump(c, 0x307cb0au); return;  /* 0307cb06 JMP 0x307cb0a */
}

void fn_0307cb08(X86 *RECOMP_CTX c) {
    {   /* 0307cb08 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb08u; recomp_jump(c, 0x307cb0au); return;
}

void fn_0307cb0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cb0a MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cb0au; recomp_jump(c, 0x307cb0cu); return;
}

void fn_0307cb0c(X86 *RECOMP_CTX c) {
    {   /* 0307cb0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb0cu; recomp_jump(c, 0x307cb0du); return;
}

void fn_0307cb0d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cb0d MOV ECX,ESI */
    c->eip = 0x307cb0du; recomp_jump(c, 0x307cb0fu); return;
}

void fn_0307cb0f(X86 *RECOMP_CTX c) {
    {   /* 0307cb0f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cb12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cb0fu; recomp_jump(c, 0x307cb12u); return;
}

void fn_0307cb12(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cb12 MOV EDI,EAX */
    c->eip = 0x307cb12u; recomp_jump(c, 0x307cb14u); return;
}

void fn_0307cb14(X86 *RECOMP_CTX c) {
    {   /* 0307cb14 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb14u; recomp_jump(c, 0x307cb16u); return;
}

void fn_0307cb16(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cb16u; recomp_jump(c, 0x307cb1fu); return; }  /* 0307cb16 JNE 0x307cb1f */
    c->eip = 0x307cb16u; recomp_jump(c, 0x307cb18u); return;
}

void fn_0307cb18(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cb18 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cb18u; recomp_jump(c, 0x307cb1au); return;
}

void fn_0307cb1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cb1a MOV ECX,ESI */
    c->eip = 0x307cb1au; recomp_jump(c, 0x307cb1cu); return;
}

void fn_0307cb1c(X86 *RECOMP_CTX c) {
    {   /* 0307cb1c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cb1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cb1cu; recomp_jump(c, 0x307cb1fu); return;
}

void fn_0307cb1f(X86 *RECOMP_CTX c) {
    {   /* 0307cb1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cb1fu; recomp_jump(c, 0x307cb20u); return;
}

void fn_0307cb20(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cb20 MOV EAX,EDI */
    c->eip = 0x307cb20u; recomp_jump(c, 0x307cb22u); return;
}

void fn_0307cb22(X86 *RECOMP_CTX c) {
    {   /* 0307cb22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cb22u; recomp_jump(c, 0x307cb23u); return;
}

void fn_0307cb23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cb23 RET */
}

void fn_0307cb30(X86 *RECOMP_CTX c) {
    {   /* 0307cb30 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb30u; recomp_jump(c, 0x307cb32u); return;
}

void fn_0307cb32(X86 *RECOMP_CTX c) {
    {   /* 0307cb32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb32u; recomp_jump(c, 0x307cb33u); return;
}

void fn_0307cb33(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cb33 MOV EDI,ECX */
    c->eip = 0x307cb33u; recomp_jump(c, 0x307cb35u); return;
}

void fn_0307cb35(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cb35u; recomp_jump(c, 0x307cb3bu); return; }  /* 0307cb35 JE 0x307cb3b */
    c->eip = 0x307cb35u; recomp_jump(c, 0x307cb37u); return;
}

void fn_0307cb37(X86 *RECOMP_CTX c) {
    {   /* 0307cb37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb37u; recomp_jump(c, 0x307cb39u); return;
}

void fn_0307cb39(X86 *RECOMP_CTX c) {
    {   /* 0307cb39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cb39u; recomp_jump(c, 0x307cb3au); return;
}

void fn_0307cb3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cb3a RET */
}

void fn_0307cb3b(X86 *RECOMP_CTX c) {
    {   /* 0307cb3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb3bu; recomp_jump(c, 0x307cb3cu); return;
}

void fn_0307cb3c(X86 *RECOMP_CTX c) {
    {   /* 0307cb3c PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb3cu; recomp_jump(c, 0x307cb41u); return;
}

void fn_0307cb41(X86 *RECOMP_CTX c) {
    {   /* 0307cb41 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cb46u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cb41u; recomp_jump(c, 0x307cb46u); return;
}

void fn_0307cb46(X86 *RECOMP_CTX c) {
    {   /* 0307cb46 ADD ESP,0x4 */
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
    c->eip = 0x307cb46u; recomp_jump(c, 0x307cb49u); return;
}

void fn_0307cb49(X86 *RECOMP_CTX c) {
    {   /* 0307cb49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb49u; recomp_jump(c, 0x307cb4bu); return;
}

void fn_0307cb4b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cb4bu; recomp_jump(c, 0x307cb58u); return; }  /* 0307cb4b JE 0x307cb58 */
    c->eip = 0x307cb4bu; recomp_jump(c, 0x307cb4du); return;
}

void fn_0307cb4d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cb4d MOV ECX,EAX */
    c->eip = 0x307cb4du; recomp_jump(c, 0x307cb4fu); return;
}

void fn_0307cb4f(X86 *RECOMP_CTX c) {
    {   /* 0307cb4f CALL 0x3092450 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cb54u);
        recomp_call(c, 0x3092450u);
    }
    c->eip = 0x307cb4fu; recomp_jump(c, 0x307cb54u); return;
}

void fn_0307cb54(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cb54 MOV ESI,EAX */
    c->eip = 0x307cb54u; recomp_jump(c, 0x307cb56u); return;
}

void fn_0307cb56(X86 *RECOMP_CTX c) {
    c->eip = 0x307cb56u; recomp_jump(c, 0x307cb5au); return;  /* 0307cb56 JMP 0x307cb5a */
}

void fn_0307cb58(X86 *RECOMP_CTX c) {
    {   /* 0307cb58 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb58u; recomp_jump(c, 0x307cb5au); return;
}

void fn_0307cb5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cb5a MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cb5au; recomp_jump(c, 0x307cb5cu); return;
}

void fn_0307cb5c(X86 *RECOMP_CTX c) {
    {   /* 0307cb5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb5cu; recomp_jump(c, 0x307cb5du); return;
}

void fn_0307cb5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cb5d MOV ECX,ESI */
    c->eip = 0x307cb5du; recomp_jump(c, 0x307cb5fu); return;
}

void fn_0307cb5f(X86 *RECOMP_CTX c) {
    {   /* 0307cb5f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cb62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cb5fu; recomp_jump(c, 0x307cb62u); return;
}

void fn_0307cb62(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cb62 MOV EDI,EAX */
    c->eip = 0x307cb62u; recomp_jump(c, 0x307cb64u); return;
}

void fn_0307cb64(X86 *RECOMP_CTX c) {
    {   /* 0307cb64 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb64u; recomp_jump(c, 0x307cb66u); return;
}

void fn_0307cb66(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cb66u; recomp_jump(c, 0x307cb6fu); return; }  /* 0307cb66 JNE 0x307cb6f */
    c->eip = 0x307cb66u; recomp_jump(c, 0x307cb68u); return;
}

void fn_0307cb68(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cb68 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cb68u; recomp_jump(c, 0x307cb6au); return;
}

void fn_0307cb6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cb6a MOV ECX,ESI */
    c->eip = 0x307cb6au; recomp_jump(c, 0x307cb6cu); return;
}

void fn_0307cb6c(X86 *RECOMP_CTX c) {
    {   /* 0307cb6c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cb6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cb6cu; recomp_jump(c, 0x307cb6fu); return;
}

void fn_0307cb6f(X86 *RECOMP_CTX c) {
    {   /* 0307cb6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cb6fu; recomp_jump(c, 0x307cb70u); return;
}

void fn_0307cb70(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cb70 MOV EAX,EDI */
    c->eip = 0x307cb70u; recomp_jump(c, 0x307cb72u); return;
}

void fn_0307cb72(X86 *RECOMP_CTX c) {
    {   /* 0307cb72 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cb72u; recomp_jump(c, 0x307cb73u); return;
}

void fn_0307cb73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cb73 RET */
}

void fn_0307cb80(X86 *RECOMP_CTX c) {
    {   /* 0307cb80 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb80u; recomp_jump(c, 0x307cb82u); return;
}

void fn_0307cb82(X86 *RECOMP_CTX c) {
    {   /* 0307cb82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb82u; recomp_jump(c, 0x307cb83u); return;
}

void fn_0307cb83(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cb83 MOV EDI,ECX */
    c->eip = 0x307cb83u; recomp_jump(c, 0x307cb85u); return;
}

void fn_0307cb85(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cb85u; recomp_jump(c, 0x307cb8bu); return; }  /* 0307cb85 JE 0x307cb8b */
    c->eip = 0x307cb85u; recomp_jump(c, 0x307cb87u); return;
}

void fn_0307cb87(X86 *RECOMP_CTX c) {
    {   /* 0307cb87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb87u; recomp_jump(c, 0x307cb89u); return;
}

void fn_0307cb89(X86 *RECOMP_CTX c) {
    {   /* 0307cb89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cb89u; recomp_jump(c, 0x307cb8au); return;
}

void fn_0307cb8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cb8a RET */
}

void fn_0307cb8b(X86 *RECOMP_CTX c) {
    {   /* 0307cb8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb8bu; recomp_jump(c, 0x307cb8cu); return;
}

void fn_0307cb8c(X86 *RECOMP_CTX c) {
    {   /* 0307cb8c PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cb8cu; recomp_jump(c, 0x307cb91u); return;
}

void fn_0307cb91(X86 *RECOMP_CTX c) {
    {   /* 0307cb91 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cb96u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cb91u; recomp_jump(c, 0x307cb96u); return;
}

void fn_0307cb96(X86 *RECOMP_CTX c) {
    {   /* 0307cb96 ADD ESP,0x4 */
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
    c->eip = 0x307cb96u; recomp_jump(c, 0x307cb99u); return;
}

void fn_0307cb99(X86 *RECOMP_CTX c) {
    {   /* 0307cb99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cb99u; recomp_jump(c, 0x307cb9bu); return;
}

void fn_0307cb9b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cb9bu; recomp_jump(c, 0x307cba8u); return; }  /* 0307cb9b JE 0x307cba8 */
    c->eip = 0x307cb9bu; recomp_jump(c, 0x307cb9du); return;
}

void fn_0307cb9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cb9d MOV ECX,EAX */
    c->eip = 0x307cb9du; recomp_jump(c, 0x307cb9fu); return;
}

void fn_0307cb9f(X86 *RECOMP_CTX c) {
    {   /* 0307cb9f CALL 0x3093830 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cba4u);
        recomp_call(c, 0x3093830u);
    }
    c->eip = 0x307cb9fu; recomp_jump(c, 0x307cba4u); return;
}

void fn_0307cba4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cba4 MOV ESI,EAX */
    c->eip = 0x307cba4u; recomp_jump(c, 0x307cba6u); return;
}

void fn_0307cba6(X86 *RECOMP_CTX c) {
    c->eip = 0x307cba6u; recomp_jump(c, 0x307cbaau); return;  /* 0307cba6 JMP 0x307cbaa */
}

void fn_0307cba8(X86 *RECOMP_CTX c) {
    {   /* 0307cba8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cba8u; recomp_jump(c, 0x307cbaau); return;
}

void fn_0307cbaa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cbaa MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cbaau; recomp_jump(c, 0x307cbacu); return;
}

void fn_0307cbac(X86 *RECOMP_CTX c) {
    {   /* 0307cbac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cbacu; recomp_jump(c, 0x307cbadu); return;
}

void fn_0307cbad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cbad MOV ECX,ESI */
    c->eip = 0x307cbadu; recomp_jump(c, 0x307cbafu); return;
}

void fn_0307cbaf(X86 *RECOMP_CTX c) {
    {   /* 0307cbaf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cbb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cbafu; recomp_jump(c, 0x307cbb2u); return;
}

void fn_0307cbb2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cbb2 MOV EDI,EAX */
    c->eip = 0x307cbb2u; recomp_jump(c, 0x307cbb4u); return;
}

void fn_0307cbb4(X86 *RECOMP_CTX c) {
    {   /* 0307cbb4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cbb4u; recomp_jump(c, 0x307cbb6u); return;
}

void fn_0307cbb6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cbb6u; recomp_jump(c, 0x307cbbfu); return; }  /* 0307cbb6 JNE 0x307cbbf */
    c->eip = 0x307cbb6u; recomp_jump(c, 0x307cbb8u); return;
}

void fn_0307cbb8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cbb8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cbb8u; recomp_jump(c, 0x307cbbau); return;
}

void fn_0307cbba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cbba MOV ECX,ESI */
    c->eip = 0x307cbbau; recomp_jump(c, 0x307cbbcu); return;
}

void fn_0307cbbc(X86 *RECOMP_CTX c) {
    {   /* 0307cbbc CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cbbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cbbcu; recomp_jump(c, 0x307cbbfu); return;
}

void fn_0307cbbf(X86 *RECOMP_CTX c) {
    {   /* 0307cbbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cbbfu; recomp_jump(c, 0x307cbc0u); return;
}

void fn_0307cbc0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cbc0 MOV EAX,EDI */
    c->eip = 0x307cbc0u; recomp_jump(c, 0x307cbc2u); return;
}

void fn_0307cbc2(X86 *RECOMP_CTX c) {
    {   /* 0307cbc2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cbc2u; recomp_jump(c, 0x307cbc3u); return;
}

void fn_0307cbc3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cbc3 RET */
}

void fn_0307cbd0(X86 *RECOMP_CTX c) {
    {   /* 0307cbd0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cbd0u; recomp_jump(c, 0x307cbd2u); return;
}

void fn_0307cbd2(X86 *RECOMP_CTX c) {
    {   /* 0307cbd2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cbd2u; recomp_jump(c, 0x307cbd3u); return;
}

void fn_0307cbd3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cbd3 MOV EDI,ECX */
    c->eip = 0x307cbd3u; recomp_jump(c, 0x307cbd5u); return;
}

void fn_0307cbd5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cbd5u; recomp_jump(c, 0x307cbdbu); return; }  /* 0307cbd5 JE 0x307cbdb */
    c->eip = 0x307cbd5u; recomp_jump(c, 0x307cbd7u); return;
}

void fn_0307cbd7(X86 *RECOMP_CTX c) {
    {   /* 0307cbd7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cbd7u; recomp_jump(c, 0x307cbd9u); return;
}

void fn_0307cbd9(X86 *RECOMP_CTX c) {
    {   /* 0307cbd9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cbd9u; recomp_jump(c, 0x307cbdau); return;
}

void fn_0307cbda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cbda RET */
}

void fn_0307cbdb(X86 *RECOMP_CTX c) {
    {   /* 0307cbdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cbdbu; recomp_jump(c, 0x307cbdcu); return;
}

void fn_0307cbdc(X86 *RECOMP_CTX c) {
    {   /* 0307cbdc PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cbdcu; recomp_jump(c, 0x307cbdeu); return;
}

void fn_0307cbde(X86 *RECOMP_CTX c) {
    {   /* 0307cbde CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cbe3u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cbdeu; recomp_jump(c, 0x307cbe3u); return;
}

void fn_0307cbe3(X86 *RECOMP_CTX c) {
    {   /* 0307cbe3 ADD ESP,0x4 */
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
    c->eip = 0x307cbe3u; recomp_jump(c, 0x307cbe6u); return;
}

void fn_0307cbe6(X86 *RECOMP_CTX c) {
    {   /* 0307cbe6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cbe6u; recomp_jump(c, 0x307cbe8u); return;
}

void fn_0307cbe8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cbe8u; recomp_jump(c, 0x307cbf5u); return; }  /* 0307cbe8 JE 0x307cbf5 */
    c->eip = 0x307cbe8u; recomp_jump(c, 0x307cbeau); return;
}

void fn_0307cbea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cbea MOV ECX,EAX */
    c->eip = 0x307cbeau; recomp_jump(c, 0x307cbecu); return;
}

void fn_0307cbec(X86 *RECOMP_CTX c) {
    {   /* 0307cbec CALL 0x3094740 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cbf1u);
        recomp_call(c, 0x3094740u);
    }
    c->eip = 0x307cbecu; recomp_jump(c, 0x307cbf1u); return;
}

void fn_0307cbf1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cbf1 MOV ESI,EAX */
    c->eip = 0x307cbf1u; recomp_jump(c, 0x307cbf3u); return;
}

void fn_0307cbf3(X86 *RECOMP_CTX c) {
    c->eip = 0x307cbf3u; recomp_jump(c, 0x307cbf7u); return;  /* 0307cbf3 JMP 0x307cbf7 */
}

void fn_0307cbf5(X86 *RECOMP_CTX c) {
    {   /* 0307cbf5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cbf5u; recomp_jump(c, 0x307cbf7u); return;
}

void fn_0307cbf7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cbf7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cbf7u; recomp_jump(c, 0x307cbf9u); return;
}

void fn_0307cbf9(X86 *RECOMP_CTX c) {
    {   /* 0307cbf9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cbf9u; recomp_jump(c, 0x307cbfau); return;
}

void fn_0307cbfa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cbfa MOV ECX,ESI */
    c->eip = 0x307cbfau; recomp_jump(c, 0x307cbfcu); return;
}

void fn_0307cbfc(X86 *RECOMP_CTX c) {
    {   /* 0307cbfc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cbffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cbfcu; recomp_jump(c, 0x307cbffu); return;
}

void fn_0307cbff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cbff MOV EDI,EAX */
    c->eip = 0x307cbffu; recomp_jump(c, 0x307cc01u); return;
}

void fn_0307cc01(X86 *RECOMP_CTX c) {
    {   /* 0307cc01 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc01u; recomp_jump(c, 0x307cc03u); return;
}

void fn_0307cc03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cc03u; recomp_jump(c, 0x307cc0cu); return; }  /* 0307cc03 JNE 0x307cc0c */
    c->eip = 0x307cc03u; recomp_jump(c, 0x307cc05u); return;
}

void fn_0307cc05(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cc05 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cc05u; recomp_jump(c, 0x307cc07u); return;
}

void fn_0307cc07(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cc07 MOV ECX,ESI */
    c->eip = 0x307cc07u; recomp_jump(c, 0x307cc09u); return;
}

void fn_0307cc09(X86 *RECOMP_CTX c) {
    {   /* 0307cc09 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cc0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cc09u; recomp_jump(c, 0x307cc0cu); return;
}

void fn_0307cc0c(X86 *RECOMP_CTX c) {
    {   /* 0307cc0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cc0cu; recomp_jump(c, 0x307cc0du); return;
}

void fn_0307cc0d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cc0d MOV EAX,EDI */
    c->eip = 0x307cc0du; recomp_jump(c, 0x307cc0fu); return;
}

void fn_0307cc0f(X86 *RECOMP_CTX c) {
    {   /* 0307cc0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cc0fu; recomp_jump(c, 0x307cc10u); return;
}

void fn_0307cc10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cc10 RET */
}

void fn_0307cc20(X86 *RECOMP_CTX c) {
    {   /* 0307cc20 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc20u; recomp_jump(c, 0x307cc22u); return;
}

void fn_0307cc22(X86 *RECOMP_CTX c) {
    {   /* 0307cc22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc22u; recomp_jump(c, 0x307cc23u); return;
}

void fn_0307cc23(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cc23 MOV EDI,ECX */
    c->eip = 0x307cc23u; recomp_jump(c, 0x307cc25u); return;
}

void fn_0307cc25(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cc25u; recomp_jump(c, 0x307cc2bu); return; }  /* 0307cc25 JE 0x307cc2b */
    c->eip = 0x307cc25u; recomp_jump(c, 0x307cc27u); return;
}

void fn_0307cc27(X86 *RECOMP_CTX c) {
    {   /* 0307cc27 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc27u; recomp_jump(c, 0x307cc29u); return;
}

void fn_0307cc29(X86 *RECOMP_CTX c) {
    {   /* 0307cc29 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cc29u; recomp_jump(c, 0x307cc2au); return;
}

void fn_0307cc2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cc2a RET */
}

void fn_0307cc2b(X86 *RECOMP_CTX c) {
    {   /* 0307cc2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc2bu; recomp_jump(c, 0x307cc2cu); return;
}

void fn_0307cc2c(X86 *RECOMP_CTX c) {
    {   /* 0307cc2c PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc2cu; recomp_jump(c, 0x307cc31u); return;
}

void fn_0307cc31(X86 *RECOMP_CTX c) {
    {   /* 0307cc31 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cc36u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cc31u; recomp_jump(c, 0x307cc36u); return;
}

void fn_0307cc36(X86 *RECOMP_CTX c) {
    {   /* 0307cc36 ADD ESP,0x4 */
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
    c->eip = 0x307cc36u; recomp_jump(c, 0x307cc39u); return;
}

void fn_0307cc39(X86 *RECOMP_CTX c) {
    {   /* 0307cc39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc39u; recomp_jump(c, 0x307cc3bu); return;
}

void fn_0307cc3b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cc3bu; recomp_jump(c, 0x307cc48u); return; }  /* 0307cc3b JE 0x307cc48 */
    c->eip = 0x307cc3bu; recomp_jump(c, 0x307cc3du); return;
}

void fn_0307cc3d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cc3d MOV ECX,EAX */
    c->eip = 0x307cc3du; recomp_jump(c, 0x307cc3fu); return;
}

void fn_0307cc3f(X86 *RECOMP_CTX c) {
    {   /* 0307cc3f CALL 0x3095c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cc44u);
        recomp_call(c, 0x3095c50u);
    }
    c->eip = 0x307cc3fu; recomp_jump(c, 0x307cc44u); return;
}

void fn_0307cc44(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cc44 MOV ESI,EAX */
    c->eip = 0x307cc44u; recomp_jump(c, 0x307cc46u); return;
}

void fn_0307cc46(X86 *RECOMP_CTX c) {
    c->eip = 0x307cc46u; recomp_jump(c, 0x307cc4au); return;  /* 0307cc46 JMP 0x307cc4a */
}

void fn_0307cc48(X86 *RECOMP_CTX c) {
    {   /* 0307cc48 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc48u; recomp_jump(c, 0x307cc4au); return;
}

void fn_0307cc4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cc4a MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cc4au; recomp_jump(c, 0x307cc4cu); return;
}

void fn_0307cc4c(X86 *RECOMP_CTX c) {
    {   /* 0307cc4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc4cu; recomp_jump(c, 0x307cc4du); return;
}

void fn_0307cc4d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cc4d MOV ECX,ESI */
    c->eip = 0x307cc4du; recomp_jump(c, 0x307cc4fu); return;
}

void fn_0307cc4f(X86 *RECOMP_CTX c) {
    {   /* 0307cc4f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cc52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cc4fu; recomp_jump(c, 0x307cc52u); return;
}

void fn_0307cc52(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cc52 MOV EDI,EAX */
    c->eip = 0x307cc52u; recomp_jump(c, 0x307cc54u); return;
}

void fn_0307cc54(X86 *RECOMP_CTX c) {
    {   /* 0307cc54 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc54u; recomp_jump(c, 0x307cc56u); return;
}

void fn_0307cc56(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cc56u; recomp_jump(c, 0x307cc5fu); return; }  /* 0307cc56 JNE 0x307cc5f */
    c->eip = 0x307cc56u; recomp_jump(c, 0x307cc58u); return;
}

void fn_0307cc58(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cc58 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cc58u; recomp_jump(c, 0x307cc5au); return;
}

void fn_0307cc5a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cc5a MOV ECX,ESI */
    c->eip = 0x307cc5au; recomp_jump(c, 0x307cc5cu); return;
}

void fn_0307cc5c(X86 *RECOMP_CTX c) {
    {   /* 0307cc5c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cc5fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cc5cu; recomp_jump(c, 0x307cc5fu); return;
}

void fn_0307cc5f(X86 *RECOMP_CTX c) {
    {   /* 0307cc5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cc5fu; recomp_jump(c, 0x307cc60u); return;
}

void fn_0307cc60(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cc60 MOV EAX,EDI */
    c->eip = 0x307cc60u; recomp_jump(c, 0x307cc62u); return;
}

void fn_0307cc62(X86 *RECOMP_CTX c) {
    {   /* 0307cc62 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cc62u; recomp_jump(c, 0x307cc63u); return;
}

void fn_0307cc63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cc63 RET */
}

void fn_0307cc70(X86 *RECOMP_CTX c) {
    {   /* 0307cc70 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc70u; recomp_jump(c, 0x307cc72u); return;
}

void fn_0307cc72(X86 *RECOMP_CTX c) {
    {   /* 0307cc72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc72u; recomp_jump(c, 0x307cc73u); return;
}

void fn_0307cc73(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cc73 MOV EDI,ECX */
    c->eip = 0x307cc73u; recomp_jump(c, 0x307cc75u); return;
}

void fn_0307cc75(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cc75u; recomp_jump(c, 0x307cc7bu); return; }  /* 0307cc75 JE 0x307cc7b */
    c->eip = 0x307cc75u; recomp_jump(c, 0x307cc77u); return;
}

void fn_0307cc77(X86 *RECOMP_CTX c) {
    {   /* 0307cc77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc77u; recomp_jump(c, 0x307cc79u); return;
}

void fn_0307cc79(X86 *RECOMP_CTX c) {
    {   /* 0307cc79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cc79u; recomp_jump(c, 0x307cc7au); return;
}

void fn_0307cc7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cc7a RET */
}

void fn_0307cc7b(X86 *RECOMP_CTX c) {
    {   /* 0307cc7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc7bu; recomp_jump(c, 0x307cc7cu); return;
}

void fn_0307cc7c(X86 *RECOMP_CTX c) {
    {   /* 0307cc7c PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc7cu; recomp_jump(c, 0x307cc81u); return;
}

void fn_0307cc81(X86 *RECOMP_CTX c) {
    {   /* 0307cc81 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cc86u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cc81u; recomp_jump(c, 0x307cc86u); return;
}

void fn_0307cc86(X86 *RECOMP_CTX c) {
    {   /* 0307cc86 ADD ESP,0x4 */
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
    c->eip = 0x307cc86u; recomp_jump(c, 0x307cc89u); return;
}

void fn_0307cc89(X86 *RECOMP_CTX c) {
    {   /* 0307cc89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc89u; recomp_jump(c, 0x307cc8bu); return;
}

void fn_0307cc8b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cc8bu; recomp_jump(c, 0x307cc98u); return; }  /* 0307cc8b JE 0x307cc98 */
    c->eip = 0x307cc8bu; recomp_jump(c, 0x307cc8du); return;
}

void fn_0307cc8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cc8d MOV ECX,EAX */
    c->eip = 0x307cc8du; recomp_jump(c, 0x307cc8fu); return;
}

void fn_0307cc8f(X86 *RECOMP_CTX c) {
    {   /* 0307cc8f CALL 0x3096cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cc94u);
        recomp_call(c, 0x3096cb0u);
    }
    c->eip = 0x307cc8fu; recomp_jump(c, 0x307cc94u); return;
}

void fn_0307cc94(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cc94 MOV ESI,EAX */
    c->eip = 0x307cc94u; recomp_jump(c, 0x307cc96u); return;
}

void fn_0307cc96(X86 *RECOMP_CTX c) {
    c->eip = 0x307cc96u; recomp_jump(c, 0x307cc9au); return;  /* 0307cc96 JMP 0x307cc9a */
}

void fn_0307cc98(X86 *RECOMP_CTX c) {
    {   /* 0307cc98 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cc98u; recomp_jump(c, 0x307cc9au); return;
}

void fn_0307cc9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cc9a MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cc9au; recomp_jump(c, 0x307cc9cu); return;
}

void fn_0307cc9c(X86 *RECOMP_CTX c) {
    {   /* 0307cc9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cc9cu; recomp_jump(c, 0x307cc9du); return;
}

void fn_0307cc9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cc9d MOV ECX,ESI */
    c->eip = 0x307cc9du; recomp_jump(c, 0x307cc9fu); return;
}

void fn_0307cc9f(X86 *RECOMP_CTX c) {
    {   /* 0307cc9f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cca2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cc9fu; recomp_jump(c, 0x307cca2u); return;
}

void fn_0307cca2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cca2 MOV EDI,EAX */
    c->eip = 0x307cca2u; recomp_jump(c, 0x307cca4u); return;
}

void fn_0307cca4(X86 *RECOMP_CTX c) {
    {   /* 0307cca4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cca4u; recomp_jump(c, 0x307cca6u); return;
}

void fn_0307cca6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cca6u; recomp_jump(c, 0x307ccafu); return; }  /* 0307cca6 JNE 0x307ccaf */
    c->eip = 0x307cca6u; recomp_jump(c, 0x307cca8u); return;
}

void fn_0307cca8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cca8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cca8u; recomp_jump(c, 0x307ccaau); return;
}

void fn_0307ccaa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ccaa MOV ECX,ESI */
    c->eip = 0x307ccaau; recomp_jump(c, 0x307ccacu); return;
}

void fn_0307ccac(X86 *RECOMP_CTX c) {
    {   /* 0307ccac CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307ccafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ccacu; recomp_jump(c, 0x307ccafu); return;
}

void fn_0307ccaf(X86 *RECOMP_CTX c) {
    {   /* 0307ccaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307ccafu; recomp_jump(c, 0x307ccb0u); return;
}

void fn_0307ccb0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307ccb0 MOV EAX,EDI */
    c->eip = 0x307ccb0u; recomp_jump(c, 0x307ccb2u); return;
}

void fn_0307ccb2(X86 *RECOMP_CTX c) {
    {   /* 0307ccb2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ccb2u; recomp_jump(c, 0x307ccb3u); return;
}

void fn_0307ccb3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ccb3 RET */
}

void fn_0307ccc0(X86 *RECOMP_CTX c) {
    {   /* 0307ccc0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ccc0u; recomp_jump(c, 0x307ccc2u); return;
}

void fn_0307ccc2(X86 *RECOMP_CTX c) {
    {   /* 0307ccc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ccc2u; recomp_jump(c, 0x307ccc3u); return;
}

void fn_0307ccc3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307ccc3 MOV EDI,ECX */
    c->eip = 0x307ccc3u; recomp_jump(c, 0x307ccc5u); return;
}

void fn_0307ccc5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ccc5u; recomp_jump(c, 0x307cccbu); return; }  /* 0307ccc5 JE 0x307cccb */
    c->eip = 0x307ccc5u; recomp_jump(c, 0x307ccc7u); return;
}

void fn_0307ccc7(X86 *RECOMP_CTX c) {
    {   /* 0307ccc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ccc7u; recomp_jump(c, 0x307ccc9u); return;
}

void fn_0307ccc9(X86 *RECOMP_CTX c) {
    {   /* 0307ccc9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ccc9u; recomp_jump(c, 0x307cccau); return;
}

void fn_0307ccca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ccca RET */
}

void fn_0307cccb(X86 *RECOMP_CTX c) {
    {   /* 0307cccb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cccbu; recomp_jump(c, 0x307ccccu); return;
}

void fn_0307cccc(X86 *RECOMP_CTX c) {
    {   /* 0307cccc PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ccccu; recomp_jump(c, 0x307ccceu); return;
}

void fn_0307ccce(X86 *RECOMP_CTX c) {
    {   /* 0307ccce CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ccd3u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307ccceu; recomp_jump(c, 0x307ccd3u); return;
}

void fn_0307ccd3(X86 *RECOMP_CTX c) {
    {   /* 0307ccd3 ADD ESP,0x4 */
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
    c->eip = 0x307ccd3u; recomp_jump(c, 0x307ccd6u); return;
}

void fn_0307ccd6(X86 *RECOMP_CTX c) {
    {   /* 0307ccd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ccd6u; recomp_jump(c, 0x307ccd8u); return;
}

void fn_0307ccd8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ccd8u; recomp_jump(c, 0x307cce5u); return; }  /* 0307ccd8 JE 0x307cce5 */
    c->eip = 0x307ccd8u; recomp_jump(c, 0x307ccdau); return;
}

void fn_0307ccda(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307ccda MOV ECX,EAX */
    c->eip = 0x307ccdau; recomp_jump(c, 0x307ccdcu); return;
}

void fn_0307ccdc(X86 *RECOMP_CTX c) {
    {   /* 0307ccdc CALL 0x3097590 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cce1u);
        recomp_call(c, 0x3097590u);
    }
    c->eip = 0x307ccdcu; recomp_jump(c, 0x307cce1u); return;
}

void fn_0307cce1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cce1 MOV ESI,EAX */
    c->eip = 0x307cce1u; recomp_jump(c, 0x307cce3u); return;
}

void fn_0307cce3(X86 *RECOMP_CTX c) {
    c->eip = 0x307cce3u; recomp_jump(c, 0x307cce7u); return;  /* 0307cce3 JMP 0x307cce7 */
}

void fn_0307cce5(X86 *RECOMP_CTX c) {
    {   /* 0307cce5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cce5u; recomp_jump(c, 0x307cce7u); return;
}

void fn_0307cce7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cce7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cce7u; recomp_jump(c, 0x307cce9u); return;
}

void fn_0307cce9(X86 *RECOMP_CTX c) {
    {   /* 0307cce9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cce9u; recomp_jump(c, 0x307cceau); return;
}

void fn_0307ccea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ccea MOV ECX,ESI */
    c->eip = 0x307cceau; recomp_jump(c, 0x307ccecu); return;
}

void fn_0307ccec(X86 *RECOMP_CTX c) {
    {   /* 0307ccec CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307ccefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ccecu; recomp_jump(c, 0x307ccefu); return;
}

void fn_0307ccef(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307ccef MOV EDI,EAX */
    c->eip = 0x307ccefu; recomp_jump(c, 0x307ccf1u); return;
}

void fn_0307ccf1(X86 *RECOMP_CTX c) {
    {   /* 0307ccf1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ccf1u; recomp_jump(c, 0x307ccf3u); return;
}

void fn_0307ccf3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307ccf3u; recomp_jump(c, 0x307ccfcu); return; }  /* 0307ccf3 JNE 0x307ccfc */
    c->eip = 0x307ccf3u; recomp_jump(c, 0x307ccf5u); return;
}

void fn_0307ccf5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307ccf5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307ccf5u; recomp_jump(c, 0x307ccf7u); return;
}

void fn_0307ccf7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ccf7 MOV ECX,ESI */
    c->eip = 0x307ccf7u; recomp_jump(c, 0x307ccf9u); return;
}

void fn_0307ccf9(X86 *RECOMP_CTX c) {
    {   /* 0307ccf9 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307ccfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ccf9u; recomp_jump(c, 0x307ccfcu); return;
}

void fn_0307ccfc(X86 *RECOMP_CTX c) {
    {   /* 0307ccfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307ccfcu; recomp_jump(c, 0x307ccfdu); return;
}

void fn_0307ccfd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307ccfd MOV EAX,EDI */
    c->eip = 0x307ccfdu; recomp_jump(c, 0x307ccffu); return;
}

void fn_0307ccff(X86 *RECOMP_CTX c) {
    {   /* 0307ccff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ccffu; recomp_jump(c, 0x307cd00u); return;
}

void fn_0307cd00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cd00 RET */
}

void fn_0307cd10(X86 *RECOMP_CTX c) {
    {   /* 0307cd10 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd10u; recomp_jump(c, 0x307cd12u); return;
}

void fn_0307cd12(X86 *RECOMP_CTX c) {
    {   /* 0307cd12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd12u; recomp_jump(c, 0x307cd13u); return;
}

void fn_0307cd13(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cd13 MOV EDI,ECX */
    c->eip = 0x307cd13u; recomp_jump(c, 0x307cd15u); return;
}

void fn_0307cd15(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cd15u; recomp_jump(c, 0x307cd1bu); return; }  /* 0307cd15 JE 0x307cd1b */
    c->eip = 0x307cd15u; recomp_jump(c, 0x307cd17u); return;
}

void fn_0307cd17(X86 *RECOMP_CTX c) {
    {   /* 0307cd17 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd17u; recomp_jump(c, 0x307cd19u); return;
}

void fn_0307cd19(X86 *RECOMP_CTX c) {
    {   /* 0307cd19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cd19u; recomp_jump(c, 0x307cd1au); return;
}

void fn_0307cd1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cd1a RET */
}

void fn_0307cd1b(X86 *RECOMP_CTX c) {
    {   /* 0307cd1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd1bu; recomp_jump(c, 0x307cd1cu); return;
}

void fn_0307cd1c(X86 *RECOMP_CTX c) {
    {   /* 0307cd1c PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd1cu; recomp_jump(c, 0x307cd1eu); return;
}

void fn_0307cd1e(X86 *RECOMP_CTX c) {
    {   /* 0307cd1e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cd23u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cd1eu; recomp_jump(c, 0x307cd23u); return;
}

void fn_0307cd23(X86 *RECOMP_CTX c) {
    {   /* 0307cd23 ADD ESP,0x4 */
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
    c->eip = 0x307cd23u; recomp_jump(c, 0x307cd26u); return;
}

void fn_0307cd26(X86 *RECOMP_CTX c) {
    {   /* 0307cd26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd26u; recomp_jump(c, 0x307cd28u); return;
}

void fn_0307cd28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cd28u; recomp_jump(c, 0x307cd35u); return; }  /* 0307cd28 JE 0x307cd35 */
    c->eip = 0x307cd28u; recomp_jump(c, 0x307cd2au); return;
}

void fn_0307cd2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cd2a MOV ECX,EAX */
    c->eip = 0x307cd2au; recomp_jump(c, 0x307cd2cu); return;
}

void fn_0307cd2c(X86 *RECOMP_CTX c) {
    {   /* 0307cd2c CALL 0x3097780 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cd31u);
        recomp_call(c, 0x3097780u);
    }
    c->eip = 0x307cd2cu; recomp_jump(c, 0x307cd31u); return;
}

void fn_0307cd31(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cd31 MOV ESI,EAX */
    c->eip = 0x307cd31u; recomp_jump(c, 0x307cd33u); return;
}

void fn_0307cd33(X86 *RECOMP_CTX c) {
    c->eip = 0x307cd33u; recomp_jump(c, 0x307cd37u); return;  /* 0307cd33 JMP 0x307cd37 */
}

void fn_0307cd35(X86 *RECOMP_CTX c) {
    {   /* 0307cd35 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd35u; recomp_jump(c, 0x307cd37u); return;
}

void fn_0307cd37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cd37 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cd37u; recomp_jump(c, 0x307cd39u); return;
}

void fn_0307cd39(X86 *RECOMP_CTX c) {
    {   /* 0307cd39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd39u; recomp_jump(c, 0x307cd3au); return;
}

void fn_0307cd3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cd3a MOV ECX,ESI */
    c->eip = 0x307cd3au; recomp_jump(c, 0x307cd3cu); return;
}

void fn_0307cd3c(X86 *RECOMP_CTX c) {
    {   /* 0307cd3c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cd3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cd3cu; recomp_jump(c, 0x307cd3fu); return;
}

void fn_0307cd3f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cd3f MOV EDI,EAX */
    c->eip = 0x307cd3fu; recomp_jump(c, 0x307cd41u); return;
}

void fn_0307cd41(X86 *RECOMP_CTX c) {
    {   /* 0307cd41 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd41u; recomp_jump(c, 0x307cd43u); return;
}

void fn_0307cd43(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cd43u; recomp_jump(c, 0x307cd4cu); return; }  /* 0307cd43 JNE 0x307cd4c */
    c->eip = 0x307cd43u; recomp_jump(c, 0x307cd45u); return;
}

void fn_0307cd45(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cd45 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cd45u; recomp_jump(c, 0x307cd47u); return;
}

void fn_0307cd47(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cd47 MOV ECX,ESI */
    c->eip = 0x307cd47u; recomp_jump(c, 0x307cd49u); return;
}

void fn_0307cd49(X86 *RECOMP_CTX c) {
    {   /* 0307cd49 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cd4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cd49u; recomp_jump(c, 0x307cd4cu); return;
}

void fn_0307cd4c(X86 *RECOMP_CTX c) {
    {   /* 0307cd4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cd4cu; recomp_jump(c, 0x307cd4du); return;
}

void fn_0307cd4d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cd4d MOV EAX,EDI */
    c->eip = 0x307cd4du; recomp_jump(c, 0x307cd4fu); return;
}

void fn_0307cd4f(X86 *RECOMP_CTX c) {
    {   /* 0307cd4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cd4fu; recomp_jump(c, 0x307cd50u); return;
}

void fn_0307cd50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cd50 RET */
}

void fn_0307cd60(X86 *RECOMP_CTX c) {
    {   /* 0307cd60 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd60u; recomp_jump(c, 0x307cd62u); return;
}

void fn_0307cd62(X86 *RECOMP_CTX c) {
    {   /* 0307cd62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd62u; recomp_jump(c, 0x307cd63u); return;
}

void fn_0307cd63(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cd63 MOV EDI,ECX */
    c->eip = 0x307cd63u; recomp_jump(c, 0x307cd65u); return;
}

void fn_0307cd65(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cd65u; recomp_jump(c, 0x307cd6bu); return; }  /* 0307cd65 JE 0x307cd6b */
    c->eip = 0x307cd65u; recomp_jump(c, 0x307cd67u); return;
}

void fn_0307cd67(X86 *RECOMP_CTX c) {
    {   /* 0307cd67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd67u; recomp_jump(c, 0x307cd69u); return;
}

void fn_0307cd69(X86 *RECOMP_CTX c) {
    {   /* 0307cd69 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cd69u; recomp_jump(c, 0x307cd6au); return;
}

void fn_0307cd6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cd6a RET */
}

void fn_0307cd6b(X86 *RECOMP_CTX c) {
    {   /* 0307cd6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd6bu; recomp_jump(c, 0x307cd6cu); return;
}

void fn_0307cd6c(X86 *RECOMP_CTX c) {
    {   /* 0307cd6c PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd6cu; recomp_jump(c, 0x307cd6eu); return;
}

void fn_0307cd6e(X86 *RECOMP_CTX c) {
    {   /* 0307cd6e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cd73u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cd6eu; recomp_jump(c, 0x307cd73u); return;
}

void fn_0307cd73(X86 *RECOMP_CTX c) {
    {   /* 0307cd73 ADD ESP,0x4 */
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
    c->eip = 0x307cd73u; recomp_jump(c, 0x307cd76u); return;
}

void fn_0307cd76(X86 *RECOMP_CTX c) {
    {   /* 0307cd76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd76u; recomp_jump(c, 0x307cd78u); return;
}

void fn_0307cd78(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cd78u; recomp_jump(c, 0x307cd85u); return; }  /* 0307cd78 JE 0x307cd85 */
    c->eip = 0x307cd78u; recomp_jump(c, 0x307cd7au); return;
}

void fn_0307cd7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cd7a MOV ECX,EAX */
    c->eip = 0x307cd7au; recomp_jump(c, 0x307cd7cu); return;
}

void fn_0307cd7c(X86 *RECOMP_CTX c) {
    {   /* 0307cd7c CALL 0x3098b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cd81u);
        recomp_call(c, 0x3098b60u);
    }
    c->eip = 0x307cd7cu; recomp_jump(c, 0x307cd81u); return;
}

void fn_0307cd81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cd81 MOV ESI,EAX */
    c->eip = 0x307cd81u; recomp_jump(c, 0x307cd83u); return;
}

void fn_0307cd83(X86 *RECOMP_CTX c) {
    c->eip = 0x307cd83u; recomp_jump(c, 0x307cd87u); return;  /* 0307cd83 JMP 0x307cd87 */
}

void fn_0307cd85(X86 *RECOMP_CTX c) {
    {   /* 0307cd85 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd85u; recomp_jump(c, 0x307cd87u); return;
}

void fn_0307cd87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cd87 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cd87u; recomp_jump(c, 0x307cd89u); return;
}

void fn_0307cd89(X86 *RECOMP_CTX c) {
    {   /* 0307cd89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cd89u; recomp_jump(c, 0x307cd8au); return;
}

void fn_0307cd8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cd8a MOV ECX,ESI */
    c->eip = 0x307cd8au; recomp_jump(c, 0x307cd8cu); return;
}

void fn_0307cd8c(X86 *RECOMP_CTX c) {
    {   /* 0307cd8c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cd8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cd8cu; recomp_jump(c, 0x307cd8fu); return;
}

void fn_0307cd8f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cd8f MOV EDI,EAX */
    c->eip = 0x307cd8fu; recomp_jump(c, 0x307cd91u); return;
}

void fn_0307cd91(X86 *RECOMP_CTX c) {
    {   /* 0307cd91 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cd91u; recomp_jump(c, 0x307cd93u); return;
}

void fn_0307cd93(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cd93u; recomp_jump(c, 0x307cd9cu); return; }  /* 0307cd93 JNE 0x307cd9c */
    c->eip = 0x307cd93u; recomp_jump(c, 0x307cd95u); return;
}

void fn_0307cd95(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cd95 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cd95u; recomp_jump(c, 0x307cd97u); return;
}

void fn_0307cd97(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cd97 MOV ECX,ESI */
    c->eip = 0x307cd97u; recomp_jump(c, 0x307cd99u); return;
}

void fn_0307cd99(X86 *RECOMP_CTX c) {
    {   /* 0307cd99 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cd9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cd99u; recomp_jump(c, 0x307cd9cu); return;
}

void fn_0307cd9c(X86 *RECOMP_CTX c) {
    {   /* 0307cd9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cd9cu; recomp_jump(c, 0x307cd9du); return;
}

void fn_0307cd9d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cd9d MOV EAX,EDI */
    c->eip = 0x307cd9du; recomp_jump(c, 0x307cd9fu); return;
}

void fn_0307cd9f(X86 *RECOMP_CTX c) {
    {   /* 0307cd9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cd9fu; recomp_jump(c, 0x307cda0u); return;
}

void fn_0307cda0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cda0 RET */
}

void fn_0307cdb0(X86 *RECOMP_CTX c) {
    {   /* 0307cdb0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cdb0u; recomp_jump(c, 0x307cdb2u); return;
}

void fn_0307cdb2(X86 *RECOMP_CTX c) {
    {   /* 0307cdb2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cdb2u; recomp_jump(c, 0x307cdb3u); return;
}

void fn_0307cdb3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cdb3 MOV EDI,ECX */
    c->eip = 0x307cdb3u; recomp_jump(c, 0x307cdb5u); return;
}

void fn_0307cdb5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cdb5u; recomp_jump(c, 0x307cdbbu); return; }  /* 0307cdb5 JE 0x307cdbb */
    c->eip = 0x307cdb5u; recomp_jump(c, 0x307cdb7u); return;
}

void fn_0307cdb7(X86 *RECOMP_CTX c) {
    {   /* 0307cdb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cdb7u; recomp_jump(c, 0x307cdb9u); return;
}

void fn_0307cdb9(X86 *RECOMP_CTX c) {
    {   /* 0307cdb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cdb9u; recomp_jump(c, 0x307cdbau); return;
}

void fn_0307cdba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cdba RET */
}

void fn_0307cdbb(X86 *RECOMP_CTX c) {
    {   /* 0307cdbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cdbbu; recomp_jump(c, 0x307cdbcu); return;
}

void fn_0307cdbc(X86 *RECOMP_CTX c) {
    {   /* 0307cdbc PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cdbcu; recomp_jump(c, 0x307cdc1u); return;
}

void fn_0307cdc1(X86 *RECOMP_CTX c) {
    {   /* 0307cdc1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cdc6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cdc1u; recomp_jump(c, 0x307cdc6u); return;
}

void fn_0307cdc6(X86 *RECOMP_CTX c) {
    {   /* 0307cdc6 ADD ESP,0x4 */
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
    c->eip = 0x307cdc6u; recomp_jump(c, 0x307cdc9u); return;
}

void fn_0307cdc9(X86 *RECOMP_CTX c) {
    {   /* 0307cdc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cdc9u; recomp_jump(c, 0x307cdcbu); return;
}

void fn_0307cdcb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cdcbu; recomp_jump(c, 0x307cdd8u); return; }  /* 0307cdcb JE 0x307cdd8 */
    c->eip = 0x307cdcbu; recomp_jump(c, 0x307cdcdu); return;
}

void fn_0307cdcd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cdcd MOV ECX,EAX */
    c->eip = 0x307cdcdu; recomp_jump(c, 0x307cdcfu); return;
}

void fn_0307cdcf(X86 *RECOMP_CTX c) {
    {   /* 0307cdcf CALL 0x3099e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cdd4u);
        recomp_call(c, 0x3099e00u);
    }
    c->eip = 0x307cdcfu; recomp_jump(c, 0x307cdd4u); return;
}

void fn_0307cdd4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cdd4 MOV ESI,EAX */
    c->eip = 0x307cdd4u; recomp_jump(c, 0x307cdd6u); return;
}

void fn_0307cdd6(X86 *RECOMP_CTX c) {
    c->eip = 0x307cdd6u; recomp_jump(c, 0x307cddau); return;  /* 0307cdd6 JMP 0x307cdda */
}

void fn_0307cdd8(X86 *RECOMP_CTX c) {
    {   /* 0307cdd8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cdd8u; recomp_jump(c, 0x307cddau); return;
}

void fn_0307cdda(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cdda MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cddau; recomp_jump(c, 0x307cddcu); return;
}

void fn_0307cddc(X86 *RECOMP_CTX c) {
    {   /* 0307cddc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cddcu; recomp_jump(c, 0x307cdddu); return;
}

void fn_0307cddd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cddd MOV ECX,ESI */
    c->eip = 0x307cdddu; recomp_jump(c, 0x307cddfu); return;
}

void fn_0307cddf(X86 *RECOMP_CTX c) {
    {   /* 0307cddf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cde2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cddfu; recomp_jump(c, 0x307cde2u); return;
}

void fn_0307cde2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cde2 MOV EDI,EAX */
    c->eip = 0x307cde2u; recomp_jump(c, 0x307cde4u); return;
}

void fn_0307cde4(X86 *RECOMP_CTX c) {
    {   /* 0307cde4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cde4u; recomp_jump(c, 0x307cde6u); return;
}

void fn_0307cde6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cde6u; recomp_jump(c, 0x307cdefu); return; }  /* 0307cde6 JNE 0x307cdef */
    c->eip = 0x307cde6u; recomp_jump(c, 0x307cde8u); return;
}

void fn_0307cde8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cde8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cde8u; recomp_jump(c, 0x307cdeau); return;
}

void fn_0307cdea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cdea MOV ECX,ESI */
    c->eip = 0x307cdeau; recomp_jump(c, 0x307cdecu); return;
}

void fn_0307cdec(X86 *RECOMP_CTX c) {
    {   /* 0307cdec CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cdefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cdecu; recomp_jump(c, 0x307cdefu); return;
}

void fn_0307cdef(X86 *RECOMP_CTX c) {
    {   /* 0307cdef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cdefu; recomp_jump(c, 0x307cdf0u); return;
}

void fn_0307cdf0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cdf0 MOV EAX,EDI */
    c->eip = 0x307cdf0u; recomp_jump(c, 0x307cdf2u); return;
}

void fn_0307cdf2(X86 *RECOMP_CTX c) {
    {   /* 0307cdf2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cdf2u; recomp_jump(c, 0x307cdf3u); return;
}

void fn_0307cdf3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cdf3 RET */
}

void fn_0307ce00(X86 *RECOMP_CTX c) {
    {   /* 0307ce00 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce00u; recomp_jump(c, 0x307ce02u); return;
}

void fn_0307ce02(X86 *RECOMP_CTX c) {
    {   /* 0307ce02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce02u; recomp_jump(c, 0x307ce03u); return;
}

void fn_0307ce03(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307ce03 MOV EDI,ECX */
    c->eip = 0x307ce03u; recomp_jump(c, 0x307ce05u); return;
}

void fn_0307ce05(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ce05u; recomp_jump(c, 0x307ce0bu); return; }  /* 0307ce05 JE 0x307ce0b */
    c->eip = 0x307ce05u; recomp_jump(c, 0x307ce07u); return;
}

void fn_0307ce07(X86 *RECOMP_CTX c) {
    {   /* 0307ce07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce07u; recomp_jump(c, 0x307ce09u); return;
}

void fn_0307ce09(X86 *RECOMP_CTX c) {
    {   /* 0307ce09 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ce09u; recomp_jump(c, 0x307ce0au); return;
}

void fn_0307ce0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ce0a RET */
}

void fn_0307ce0b(X86 *RECOMP_CTX c) {
    {   /* 0307ce0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce0bu; recomp_jump(c, 0x307ce0cu); return;
}

void fn_0307ce0c(X86 *RECOMP_CTX c) {
    {   /* 0307ce0c PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce0cu; recomp_jump(c, 0x307ce0eu); return;
}

void fn_0307ce0e(X86 *RECOMP_CTX c) {
    {   /* 0307ce0e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ce13u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307ce0eu; recomp_jump(c, 0x307ce13u); return;
}

void fn_0307ce13(X86 *RECOMP_CTX c) {
    {   /* 0307ce13 ADD ESP,0x4 */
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
    c->eip = 0x307ce13u; recomp_jump(c, 0x307ce16u); return;
}

void fn_0307ce16(X86 *RECOMP_CTX c) {
    {   /* 0307ce16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce16u; recomp_jump(c, 0x307ce18u); return;
}

void fn_0307ce18(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ce18u; recomp_jump(c, 0x307ce25u); return; }  /* 0307ce18 JE 0x307ce25 */
    c->eip = 0x307ce18u; recomp_jump(c, 0x307ce1au); return;
}

void fn_0307ce1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307ce1a MOV ECX,EAX */
    c->eip = 0x307ce1au; recomp_jump(c, 0x307ce1cu); return;
}

void fn_0307ce1c(X86 *RECOMP_CTX c) {
    {   /* 0307ce1c CALL 0x309b7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ce21u);
        recomp_call(c, 0x309b7c0u);
    }
    c->eip = 0x307ce1cu; recomp_jump(c, 0x307ce21u); return;
}

void fn_0307ce21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307ce21 MOV ESI,EAX */
    c->eip = 0x307ce21u; recomp_jump(c, 0x307ce23u); return;
}

void fn_0307ce23(X86 *RECOMP_CTX c) {
    c->eip = 0x307ce23u; recomp_jump(c, 0x307ce27u); return;  /* 0307ce23 JMP 0x307ce27 */
}

void fn_0307ce25(X86 *RECOMP_CTX c) {
    {   /* 0307ce25 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce25u; recomp_jump(c, 0x307ce27u); return;
}

void fn_0307ce27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307ce27 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307ce27u; recomp_jump(c, 0x307ce29u); return;
}

void fn_0307ce29(X86 *RECOMP_CTX c) {
    {   /* 0307ce29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce29u; recomp_jump(c, 0x307ce2au); return;
}

void fn_0307ce2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ce2a MOV ECX,ESI */
    c->eip = 0x307ce2au; recomp_jump(c, 0x307ce2cu); return;
}

void fn_0307ce2c(X86 *RECOMP_CTX c) {
    {   /* 0307ce2c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307ce2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ce2cu; recomp_jump(c, 0x307ce2fu); return;
}

void fn_0307ce2f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307ce2f MOV EDI,EAX */
    c->eip = 0x307ce2fu; recomp_jump(c, 0x307ce31u); return;
}

void fn_0307ce31(X86 *RECOMP_CTX c) {
    {   /* 0307ce31 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce31u; recomp_jump(c, 0x307ce33u); return;
}

void fn_0307ce33(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307ce33u; recomp_jump(c, 0x307ce3cu); return; }  /* 0307ce33 JNE 0x307ce3c */
    c->eip = 0x307ce33u; recomp_jump(c, 0x307ce35u); return;
}

void fn_0307ce35(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307ce35 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307ce35u; recomp_jump(c, 0x307ce37u); return;
}

void fn_0307ce37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ce37 MOV ECX,ESI */
    c->eip = 0x307ce37u; recomp_jump(c, 0x307ce39u); return;
}

void fn_0307ce39(X86 *RECOMP_CTX c) {
    {   /* 0307ce39 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307ce3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ce39u; recomp_jump(c, 0x307ce3cu); return;
}

void fn_0307ce3c(X86 *RECOMP_CTX c) {
    {   /* 0307ce3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307ce3cu; recomp_jump(c, 0x307ce3du); return;
}

void fn_0307ce3d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307ce3d MOV EAX,EDI */
    c->eip = 0x307ce3du; recomp_jump(c, 0x307ce3fu); return;
}

void fn_0307ce3f(X86 *RECOMP_CTX c) {
    {   /* 0307ce3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ce3fu; recomp_jump(c, 0x307ce40u); return;
}

void fn_0307ce40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ce40 RET */
}

void fn_0307ce50(X86 *RECOMP_CTX c) {
    {   /* 0307ce50 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce50u; recomp_jump(c, 0x307ce52u); return;
}

void fn_0307ce52(X86 *RECOMP_CTX c) {
    {   /* 0307ce52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce52u; recomp_jump(c, 0x307ce53u); return;
}

void fn_0307ce53(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307ce53 MOV EDI,ECX */
    c->eip = 0x307ce53u; recomp_jump(c, 0x307ce55u); return;
}

void fn_0307ce55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ce55u; recomp_jump(c, 0x307ce5bu); return; }  /* 0307ce55 JE 0x307ce5b */
    c->eip = 0x307ce55u; recomp_jump(c, 0x307ce57u); return;
}

void fn_0307ce57(X86 *RECOMP_CTX c) {
    {   /* 0307ce57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce57u; recomp_jump(c, 0x307ce59u); return;
}

void fn_0307ce59(X86 *RECOMP_CTX c) {
    {   /* 0307ce59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ce59u; recomp_jump(c, 0x307ce5au); return;
}

void fn_0307ce5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ce5a RET */
}

void fn_0307ce5b(X86 *RECOMP_CTX c) {
    {   /* 0307ce5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce5bu; recomp_jump(c, 0x307ce5cu); return;
}

void fn_0307ce5c(X86 *RECOMP_CTX c) {
    {   /* 0307ce5c PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce5cu; recomp_jump(c, 0x307ce5eu); return;
}

void fn_0307ce5e(X86 *RECOMP_CTX c) {
    {   /* 0307ce5e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ce63u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307ce5eu; recomp_jump(c, 0x307ce63u); return;
}

void fn_0307ce63(X86 *RECOMP_CTX c) {
    {   /* 0307ce63 ADD ESP,0x4 */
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
    c->eip = 0x307ce63u; recomp_jump(c, 0x307ce66u); return;
}

void fn_0307ce66(X86 *RECOMP_CTX c) {
    {   /* 0307ce66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce66u; recomp_jump(c, 0x307ce68u); return;
}

void fn_0307ce68(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307ce68u; recomp_jump(c, 0x307ce75u); return; }  /* 0307ce68 JE 0x307ce75 */
    c->eip = 0x307ce68u; recomp_jump(c, 0x307ce6au); return;
}

void fn_0307ce6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307ce6a MOV ECX,EAX */
    c->eip = 0x307ce6au; recomp_jump(c, 0x307ce6cu); return;
}

void fn_0307ce6c(X86 *RECOMP_CTX c) {
    {   /* 0307ce6c CALL 0x309bea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ce71u);
        recomp_call(c, 0x309bea0u);
    }
    c->eip = 0x307ce6cu; recomp_jump(c, 0x307ce71u); return;
}

void fn_0307ce71(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307ce71 MOV ESI,EAX */
    c->eip = 0x307ce71u; recomp_jump(c, 0x307ce73u); return;
}

void fn_0307ce73(X86 *RECOMP_CTX c) {
    c->eip = 0x307ce73u; recomp_jump(c, 0x307ce77u); return;  /* 0307ce73 JMP 0x307ce77 */
}

void fn_0307ce75(X86 *RECOMP_CTX c) {
    {   /* 0307ce75 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce75u; recomp_jump(c, 0x307ce77u); return;
}

void fn_0307ce77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307ce77 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307ce77u; recomp_jump(c, 0x307ce79u); return;
}

void fn_0307ce79(X86 *RECOMP_CTX c) {
    {   /* 0307ce79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ce79u; recomp_jump(c, 0x307ce7au); return;
}

void fn_0307ce7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ce7a MOV ECX,ESI */
    c->eip = 0x307ce7au; recomp_jump(c, 0x307ce7cu); return;
}

void fn_0307ce7c(X86 *RECOMP_CTX c) {
    {   /* 0307ce7c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307ce7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ce7cu; recomp_jump(c, 0x307ce7fu); return;
}

void fn_0307ce7f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307ce7f MOV EDI,EAX */
    c->eip = 0x307ce7fu; recomp_jump(c, 0x307ce81u); return;
}

void fn_0307ce81(X86 *RECOMP_CTX c) {
    {   /* 0307ce81 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ce81u; recomp_jump(c, 0x307ce83u); return;
}

void fn_0307ce83(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307ce83u; recomp_jump(c, 0x307ce8cu); return; }  /* 0307ce83 JNE 0x307ce8c */
    c->eip = 0x307ce83u; recomp_jump(c, 0x307ce85u); return;
}

void fn_0307ce85(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307ce85 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307ce85u; recomp_jump(c, 0x307ce87u); return;
}

void fn_0307ce87(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307ce87 MOV ECX,ESI */
    c->eip = 0x307ce87u; recomp_jump(c, 0x307ce89u); return;
}

void fn_0307ce89(X86 *RECOMP_CTX c) {
    {   /* 0307ce89 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307ce8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ce89u; recomp_jump(c, 0x307ce8cu); return;
}

void fn_0307ce8c(X86 *RECOMP_CTX c) {
    {   /* 0307ce8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307ce8cu; recomp_jump(c, 0x307ce8du); return;
}

void fn_0307ce8d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307ce8d MOV EAX,EDI */
    c->eip = 0x307ce8du; recomp_jump(c, 0x307ce8fu); return;
}

void fn_0307ce8f(X86 *RECOMP_CTX c) {
    {   /* 0307ce8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307ce8fu; recomp_jump(c, 0x307ce90u); return;
}

void fn_0307ce90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ce90 RET */
}

void fn_0307cea0(X86 *RECOMP_CTX c) {
    {   /* 0307cea0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cea0u; recomp_jump(c, 0x307cea2u); return;
}

void fn_0307cea2(X86 *RECOMP_CTX c) {
    {   /* 0307cea2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cea2u; recomp_jump(c, 0x307cea3u); return;
}

void fn_0307cea3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cea3 MOV EDI,ECX */
    c->eip = 0x307cea3u; recomp_jump(c, 0x307cea5u); return;
}

void fn_0307cea5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cea5u; recomp_jump(c, 0x307ceabu); return; }  /* 0307cea5 JE 0x307ceab */
    c->eip = 0x307cea5u; recomp_jump(c, 0x307cea7u); return;
}

void fn_0307cea7(X86 *RECOMP_CTX c) {
    {   /* 0307cea7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cea7u; recomp_jump(c, 0x307cea9u); return;
}

void fn_0307cea9(X86 *RECOMP_CTX c) {
    {   /* 0307cea9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cea9u; recomp_jump(c, 0x307ceaau); return;
}

void fn_0307ceaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307ceaa RET */
}

void fn_0307ceab(X86 *RECOMP_CTX c) {
    {   /* 0307ceab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ceabu; recomp_jump(c, 0x307ceacu); return;
}

void fn_0307ceac(X86 *RECOMP_CTX c) {
    {   /* 0307ceac PUSH 0xd4 */
        uint32_t v_ = 0xd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ceacu; recomp_jump(c, 0x307ceb1u); return;
}

void fn_0307ceb1(X86 *RECOMP_CTX c) {
    {   /* 0307ceb1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307ceb6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307ceb1u; recomp_jump(c, 0x307ceb6u); return;
}

void fn_0307ceb6(X86 *RECOMP_CTX c) {
    {   /* 0307ceb6 ADD ESP,0x4 */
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
    c->eip = 0x307ceb6u; recomp_jump(c, 0x307ceb9u); return;
}

void fn_0307ceb9(X86 *RECOMP_CTX c) {
    {   /* 0307ceb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ceb9u; recomp_jump(c, 0x307cebbu); return;
}

void fn_0307cebb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cebbu; recomp_jump(c, 0x307cecau); return; }  /* 0307cebb JE 0x307ceca */
    c->eip = 0x307cebbu; recomp_jump(c, 0x307cebdu); return;
}

void fn_0307cebd(X86 *RECOMP_CTX c) {
    {   /* 0307cebd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cebdu; recomp_jump(c, 0x307cebfu); return;
}

void fn_0307cebf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cebf MOV ECX,EAX */
    c->eip = 0x307cebfu; recomp_jump(c, 0x307cec1u); return;
}

void fn_0307cec1(X86 *RECOMP_CTX c) {
    {   /* 0307cec1 CALL 0x309d380 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cec6u);
        recomp_call(c, 0x309d380u);
    }
    c->eip = 0x307cec1u; recomp_jump(c, 0x307cec6u); return;
}

void fn_0307cec6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cec6 MOV ESI,EAX */
    c->eip = 0x307cec6u; recomp_jump(c, 0x307cec8u); return;
}

void fn_0307cec8(X86 *RECOMP_CTX c) {
    c->eip = 0x307cec8u; recomp_jump(c, 0x307ceccu); return;  /* 0307cec8 JMP 0x307cecc */
}

void fn_0307ceca(X86 *RECOMP_CTX c) {
    {   /* 0307ceca XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cecau; recomp_jump(c, 0x307ceccu); return;
}

void fn_0307cecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cecc MOV EAX,dword ptr [ESI] */
    c->eip = 0x307ceccu; recomp_jump(c, 0x307ceceu); return;
}

void fn_0307cece(X86 *RECOMP_CTX c) {
    {   /* 0307cece PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307ceceu; recomp_jump(c, 0x307cecfu); return;
}

void fn_0307cecf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cecf MOV ECX,ESI */
    c->eip = 0x307cecfu; recomp_jump(c, 0x307ced1u); return;
}

void fn_0307ced1(X86 *RECOMP_CTX c) {
    {   /* 0307ced1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307ced4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307ced1u; recomp_jump(c, 0x307ced4u); return;
}

void fn_0307ced4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307ced4 MOV EDI,EAX */
    c->eip = 0x307ced4u; recomp_jump(c, 0x307ced6u); return;
}

void fn_0307ced6(X86 *RECOMP_CTX c) {
    {   /* 0307ced6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307ced6u; recomp_jump(c, 0x307ced8u); return;
}

void fn_0307ced8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307ced8u; recomp_jump(c, 0x307cee1u); return; }  /* 0307ced8 JNE 0x307cee1 */
    c->eip = 0x307ced8u; recomp_jump(c, 0x307cedau); return;
}

void fn_0307ceda(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307ceda MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cedau; recomp_jump(c, 0x307cedcu); return;
}

void fn_0307cedc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cedc MOV ECX,ESI */
    c->eip = 0x307cedcu; recomp_jump(c, 0x307cedeu); return;
}

void fn_0307cede(X86 *RECOMP_CTX c) {
    {   /* 0307cede CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cee1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cedeu; recomp_jump(c, 0x307cee1u); return;
}

void fn_0307cee1(X86 *RECOMP_CTX c) {
    {   /* 0307cee1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cee1u; recomp_jump(c, 0x307cee2u); return;
}

void fn_0307cee2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cee2 MOV EAX,EDI */
    c->eip = 0x307cee2u; recomp_jump(c, 0x307cee4u); return;
}

void fn_0307cee4(X86 *RECOMP_CTX c) {
    {   /* 0307cee4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cee4u; recomp_jump(c, 0x307cee5u); return;
}

void fn_0307cee5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cee5 RET */
}

void fn_0307cef0(X86 *RECOMP_CTX c) {
    {   /* 0307cef0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cef0u; recomp_jump(c, 0x307cef2u); return;
}

void fn_0307cef2(X86 *RECOMP_CTX c) {
    {   /* 0307cef2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cef2u; recomp_jump(c, 0x307cef3u); return;
}

void fn_0307cef3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cef3 MOV EDI,ECX */
    c->eip = 0x307cef3u; recomp_jump(c, 0x307cef5u); return;
}

void fn_0307cef5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cef5u; recomp_jump(c, 0x307cefbu); return; }  /* 0307cef5 JE 0x307cefb */
    c->eip = 0x307cef5u; recomp_jump(c, 0x307cef7u); return;
}

void fn_0307cef7(X86 *RECOMP_CTX c) {
    {   /* 0307cef7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cef7u; recomp_jump(c, 0x307cef9u); return;
}

void fn_0307cef9(X86 *RECOMP_CTX c) {
    {   /* 0307cef9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cef9u; recomp_jump(c, 0x307cefau); return;
}

void fn_0307cefa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cefa RET */
}

void fn_0307cefb(X86 *RECOMP_CTX c) {
    {   /* 0307cefb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cefbu; recomp_jump(c, 0x307cefcu); return;
}

void fn_0307cefc(X86 *RECOMP_CTX c) {
    {   /* 0307cefc PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cefcu; recomp_jump(c, 0x307cefeu); return;
}

void fn_0307cefe(X86 *RECOMP_CTX c) {
    {   /* 0307cefe CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cf03u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cefeu; recomp_jump(c, 0x307cf03u); return;
}

void fn_0307cf03(X86 *RECOMP_CTX c) {
    {   /* 0307cf03 ADD ESP,0x4 */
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
    c->eip = 0x307cf03u; recomp_jump(c, 0x307cf06u); return;
}

void fn_0307cf06(X86 *RECOMP_CTX c) {
    {   /* 0307cf06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf06u; recomp_jump(c, 0x307cf08u); return;
}

void fn_0307cf08(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cf08u; recomp_jump(c, 0x307cf15u); return; }  /* 0307cf08 JE 0x307cf15 */
    c->eip = 0x307cf08u; recomp_jump(c, 0x307cf0au); return;
}

void fn_0307cf0a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cf0a MOV ECX,EAX */
    c->eip = 0x307cf0au; recomp_jump(c, 0x307cf0cu); return;
}

void fn_0307cf0c(X86 *RECOMP_CTX c) {
    {   /* 0307cf0c CALL 0x309f530 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cf11u);
        recomp_call(c, 0x309f530u);
    }
    c->eip = 0x307cf0cu; recomp_jump(c, 0x307cf11u); return;
}

void fn_0307cf11(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cf11 MOV ESI,EAX */
    c->eip = 0x307cf11u; recomp_jump(c, 0x307cf13u); return;
}

void fn_0307cf13(X86 *RECOMP_CTX c) {
    c->eip = 0x307cf13u; recomp_jump(c, 0x307cf17u); return;  /* 0307cf13 JMP 0x307cf17 */
}

void fn_0307cf15(X86 *RECOMP_CTX c) {
    {   /* 0307cf15 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf15u; recomp_jump(c, 0x307cf17u); return;
}

void fn_0307cf17(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cf17 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cf17u; recomp_jump(c, 0x307cf19u); return;
}

void fn_0307cf19(X86 *RECOMP_CTX c) {
    {   /* 0307cf19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf19u; recomp_jump(c, 0x307cf1au); return;
}
