#include "x86.h"
#include "intrinsics.h"
void fn_00401000(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ffc98u);  /* 00401000 MOV EAX,dword ptr [0x9ffc98] */
    c->eip = 0x401000u; recomp_jump(c, 0x401005u); return;
}

void fn_00401005(X86 *RECOMP_CTX c) {
    {   /* 00401005 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401005u; recomp_jump(c, 0x40100au); return;
}

void fn_0040100a(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x40100au; recomp_jump(c, 0x40100eu); return; }  /* 0040100a JLE 0x40100e */
    c->eip = 0x40100au; recomp_jump(c, 0x40100cu); return;
}

void fn_0040100c(X86 *RECOMP_CTX c) {
    {   /* 0040100c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40100cu; recomp_jump(c, 0x40100eu); return;
}

void fn_0040100e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x9ffa90u), (uint8_t)((uint8_t)c->r[1]));  /* 0040100e MOV byte ptr [EAX + 0x9ffa90],CL */
    c->eip = 0x40100eu; recomp_jump(c, 0x401014u); return;
}

void fn_00401014(X86 *RECOMP_CTX c) {
    {   /* 00401014 ADD EAX,0x1 */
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
    c->eip = 0x401014u; recomp_jump(c, 0x401017u); return;
}

void fn_00401017(X86 *RECOMP_CTX c) {
    wr32(0x9ffc98u, (uint32_t)(c->r[0]));  /* 00401017 MOV dword ptr [0x9ffc98],EAX */
    c->eip = 0x401017u; recomp_jump(c, 0x40101cu); return;
}

void fn_0040101c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ffc90u);  /* 0040101c MOV EAX,dword ptr [0x9ffc90] */
    c->eip = 0x40101cu; recomp_jump(c, 0x401021u); return;
}

void fn_00401021(X86 *RECOMP_CTX c) {
    {   /* 00401021 ADD EAX,0x1 */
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
    c->eip = 0x401021u; recomp_jump(c, 0x401024u); return;
}

void fn_00401024(X86 *RECOMP_CTX c) {
    {   /* 00401024 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401024u; recomp_jump(c, 0x401029u); return;
}

void fn_00401029(X86 *RECOMP_CTX c) {
    wr32(0x9ffc90u, (uint32_t)(c->r[0]));  /* 00401029 MOV dword ptr [0x9ffc90],EAX */
    c->eip = 0x401029u; recomp_jump(c, 0x40102eu); return;
}

void fn_0040102e(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x40102eu; recomp_jump(c, 0x40103au); return; }  /* 0040102e JLE 0x40103a */
    c->eip = 0x40102eu; recomp_jump(c, 0x401030u); return;
}

void fn_00401030(X86 *RECOMP_CTX c) {
    wr32(0x9ffc90u, (uint32_t)(0x0u));  /* 00401030 MOV dword ptr [0x9ffc90],0x0 */
    c->eip = 0x401030u; recomp_jump(c, 0x40103au); return;
}

void fn_0040103a(X86 *RECOMP_CTX c) {
    {   /* 0040103a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40103au; recomp_jump(c, 0x40103cu); return;
}

void fn_0040103c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040103c RET */
}

void fn_00401040(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ffca4u);  /* 00401040 MOV EAX,dword ptr [0x9ffca4] */
    c->eip = 0x401040u; recomp_jump(c, 0x401045u); return;
}

void fn_00401045(X86 *RECOMP_CTX c) {
    {   /* 00401045 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401045u; recomp_jump(c, 0x40104au); return;
}

void fn_0040104a(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x40104au; recomp_jump(c, 0x40104eu); return; }  /* 0040104a JLE 0x40104e */
    c->eip = 0x40104au; recomp_jump(c, 0x40104cu); return;
}

void fn_0040104c(X86 *RECOMP_CTX c) {
    {   /* 0040104c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40104cu; recomp_jump(c, 0x40104eu); return;
}

void fn_0040104e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x9ffb90u), (uint8_t)((uint8_t)c->r[1]));  /* 0040104e MOV byte ptr [EAX + 0x9ffb90],CL */
    c->eip = 0x40104eu; recomp_jump(c, 0x401054u); return;
}

void fn_00401054(X86 *RECOMP_CTX c) {
    {   /* 00401054 ADD EAX,0x1 */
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
    c->eip = 0x401054u; recomp_jump(c, 0x401057u); return;
}

void fn_00401057(X86 *RECOMP_CTX c) {
    wr32(0x9ffca4u, (uint32_t)(c->r[0]));  /* 00401057 MOV dword ptr [0x9ffca4],EAX */
    c->eip = 0x401057u; recomp_jump(c, 0x40105cu); return;
}

void fn_0040105c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ffc9cu);  /* 0040105c MOV EAX,dword ptr [0x9ffc9c] */
    c->eip = 0x40105cu; recomp_jump(c, 0x401061u); return;
}

void fn_00401061(X86 *RECOMP_CTX c) {
    {   /* 00401061 ADD EAX,0x1 */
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
    c->eip = 0x401061u; recomp_jump(c, 0x401064u); return;
}

void fn_00401064(X86 *RECOMP_CTX c) {
    {   /* 00401064 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401064u; recomp_jump(c, 0x401069u); return;
}

void fn_00401069(X86 *RECOMP_CTX c) {
    wr32(0x9ffc9cu, (uint32_t)(c->r[0]));  /* 00401069 MOV dword ptr [0x9ffc9c],EAX */
    c->eip = 0x401069u; recomp_jump(c, 0x40106eu); return;
}

void fn_0040106e(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x40106eu; recomp_jump(c, 0x40107au); return; }  /* 0040106e JLE 0x40107a */
    c->eip = 0x40106eu; recomp_jump(c, 0x401070u); return;
}

void fn_00401070(X86 *RECOMP_CTX c) {
    wr32(0x9ffc9cu, (uint32_t)(0x0u));  /* 00401070 MOV dword ptr [0x9ffc9c],0x0 */
    c->eip = 0x401070u; recomp_jump(c, 0x40107au); return;
}

void fn_0040107a(X86 *RECOMP_CTX c) {
    {   /* 0040107a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40107au; recomp_jump(c, 0x40107cu); return;
}

void fn_0040107c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040107c RET */
}

void fn_004011b0(X86 *RECOMP_CTX c) {
    {   /* 004011b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4011b0u; recomp_jump(c, 0x4011b1u); return;
}

void fn_004011b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004011b1 MOV EBP,ESP */
    c->eip = 0x4011b1u; recomp_jump(c, 0x4011b3u); return;
}

void fn_004011b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004011b3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x4011b3u; recomp_jump(c, 0x4011b6u); return;
}

void fn_004011b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004011b6 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4011b6u; recomp_jump(c, 0x4011b9u); return;
}

void fn_004011b9(X86 *RECOMP_CTX c) {
    {   /* 004011b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4011b9u; recomp_jump(c, 0x4011bau); return;
}

void fn_004011ba(X86 *RECOMP_CTX c) {
    {   /* 004011ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4011bau; recomp_jump(c, 0x4011bbu); return;
}

void fn_004011bb(X86 *RECOMP_CTX c) {
    {   /* 004011bb CALL dword ptr [0x87f160] */
        uint32_t t_ = rd32(0x87f160u);
        c->r[4] -= 4; wr32(c->r[4], 0x4011c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4011bbu; recomp_jump(c, 0x4011c1u); return;
}

void fn_004011c1(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 004011c1 MOV EAX,0x1 */
    c->eip = 0x4011c1u; recomp_jump(c, 0x4011c6u); return;
}

void fn_004011c6(X86 *RECOMP_CTX c) {
    {   /* 004011c6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4011c6u; recomp_jump(c, 0x4011c7u); return;
}

void fn_004011c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004011c7 RET 0x10 */
}

void fn_004013e0(X86 *RECOMP_CTX c) {
    c->eip = 0x4013e0u; recomp_jump(c, 0x401350u); return;  /* 004013e0 JMP 0x401350 */
}

void fn_00401570(X86 *RECOMP_CTX c) {
    {   /* 00401570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401570u; recomp_jump(c, 0x401571u); return;
}

void fn_00401571(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00401571 MOV EBP,ESP */
    c->eip = 0x401571u; recomp_jump(c, 0x401573u); return;
}

void fn_00401573(X86 *RECOMP_CTX c) {
    {   /* 00401573 SUB ESP,0xec */
        uint32_t a_ = c->r[4], b_ = 0xecu;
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
    c->eip = 0x401573u; recomp_jump(c, 0x401579u); return;
}

void fn_00401579(X86 *RECOMP_CTX c) {
    {   /* 00401579 CMP EDX,0x200 */
        uint32_t a_ = c->r[2], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401579u; recomp_jump(c, 0x40157fu); return;
}

void fn_0040157f(X86 *RECOMP_CTX c) {
    {   /* 0040157f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40157fu; recomp_jump(c, 0x401580u); return;
}

void fn_00401580(X86 *RECOMP_CTX c) {
    {   /* 00401580 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401580u; recomp_jump(c, 0x401581u); return;
}

void fn_00401581(X86 *RECOMP_CTX c) {
    {   /* 00401581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401581u; recomp_jump(c, 0x401582u); return;
}

void fn_00401582(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 00401582 MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x401582u; recomp_jump(c, 0x401589u); return;
}

void fn_00401589(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x401589u; recomp_jump(c, 0x40187du); return; }  /* 00401589 JA 0x40187d */
    c->eip = 0x401589u; recomp_jump(c, 0x40158fu); return;
}

void fn_0040158f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40158fu; recomp_jump(c, 0x4017fau); return; }  /* 0040158f JE 0x4017fa */
    c->eip = 0x40158fu; recomp_jump(c, 0x401595u); return;
}

void fn_00401595(X86 *RECOMP_CTX c) {
    {   /* 00401595 ADD EDX,-0x1c */
        uint32_t a_ = c->r[2], b_ = 0xffffffe4u;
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
    c->eip = 0x401595u; recomp_jump(c, 0x401598u); return;
}

void fn_00401598(X86 *RECOMP_CTX c) {
    {   /* 00401598 CMP EDX,0xe6 */
        uint32_t a_ = c->r[2], b_ = 0xe6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401598u; recomp_jump(c, 0x40159eu); return;
}

void fn_0040159e(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x40159eu; recomp_jump(c, 0x4019d0u); return; }  /* 0040159e JA 0x4019d0 */
    c->eip = 0x40159eu; recomp_jump(c, 0x4015a4u); return;
}

void fn_004015a4(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[2] + 0x4019f0u)));  /* 004015a4 MOVZX EAX,byte ptr [EDX + 0x4019f0] */
    c->eip = 0x4015a4u; recomp_jump(c, 0x4015abu); return;
}

void fn_004015ab(X86 *RECOMP_CTX c) {
    {   /* 004015ab JMP dword ptr [EAX*0x4 + 0x4019dc] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x4019dcu));
        switch (t_) {
        case 0x4015b2u: recomp_jump(c,0x004015b2u); return;
        case 0x4016beu: recomp_jump(c,0x004016beu); return;
        case 0x40178fu: recomp_jump(c,0x0040178fu); return;
        case 0x40179du: recomp_jump(c,0x0040179du); return;
        case 0x4019d0u: recomp_jump(c,0x004019d0u); return;
        default: c->eip = 0x4015abu; recomp_jump(c, t_); return;
        }
    }
}

void fn_004015b2(X86 *RECOMP_CTX c) {
    {   /* 004015b2 CMP dword ptr [0x987338],0x0 */
        uint32_t ad_ = 0x987338u;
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
    c->eip = 0x4015b2u; recomp_jump(c, 0x4015b9u); return;
}

void fn_004015b9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4015b9u; recomp_jump(c, 0x4019d0u); return; }  /* 004015b9 JE 0x4019d0 */
    c->eip = 0x4015b9u; recomp_jump(c, 0x4015bfu); return;
}

void fn_004015bf(X86 *RECOMP_CTX c) {
    {   /* 004015bf PUSH 0x87fb18 */
        uint32_t v_ = 0x87fb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4015bfu; recomp_jump(c, 0x4015c4u); return;
}

void fn_004015c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 004015c4 LEA ECX,dword ptr [EBP + -0xd0] */
    c->eip = 0x4015c4u; recomp_jump(c, 0x4015cau); return;
}

void fn_004015ca(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)(0x0u));  /* 004015ca MOV byte ptr [EBP + -0x5],0x0 */
    c->eip = 0x4015cau; recomp_jump(c, 0x4015ceu); return;
}

void fn_004015ce(X86 *RECOMP_CTX c) {
    {   /* 004015ce CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4015d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4015ceu; recomp_jump(c, 0x4015d4u); return;
}

void fn_004015d4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 004015d4 MOV ECX,dword ptr [0x987338] */
    c->eip = 0x4015d4u; recomp_jump(c, 0x4015dau); return;
}

void fn_004015da(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004015da MOV EDX,dword ptr [ECX] */
    c->eip = 0x4015dau; recomp_jump(c, 0x4015dcu); return;
}

void fn_004015dc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffbu);  /* 004015dc LEA EAX,dword ptr [EBP + -0x5] */
    c->eip = 0x4015dcu; recomp_jump(c, 0x4015dfu); return;
}

void fn_004015df(X86 *RECOMP_CTX c) {
    {   /* 004015df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4015dfu; recomp_jump(c, 0x4015e0u); return;
}

void fn_004015e0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 004015e0 LEA EAX,dword ptr [EBP + -0xd0] */
    c->eip = 0x4015e0u; recomp_jump(c, 0x4015e6u); return;
}

void fn_004015e6(X86 *RECOMP_CTX c) {
    {   /* 004015e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4015e6u; recomp_jump(c, 0x4015e7u); return;
}

void fn_004015e7(X86 *RECOMP_CTX c) {
    {   /* 004015e7 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x4015eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4015e7u; recomp_jump(c, 0x4015eau); return;
}

void fn_004015ea(X86 *RECOMP_CTX c) {
    {   /* 004015ea CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x4015eau; recomp_jump(c, 0x4015edu); return;
}

void fn_004015ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 004015ed LEA ECX,dword ptr [EBP + -0xd0] */
    c->eip = 0x4015edu; recomp_jump(c, 0x4015f3u); return;
}

void fn_004015f3(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004015f3 SETE BL */
    c->eip = 0x4015f3u; recomp_jump(c, 0x4015f6u); return;
}

void fn_004015f6(X86 *RECOMP_CTX c) {
    {   /* 004015f6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4015fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4015f6u; recomp_jump(c, 0x4015fcu); return;
}

void fn_004015fc(X86 *RECOMP_CTX c) {
    {   /* 004015fc TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4015fcu; recomp_jump(c, 0x4015feu); return;
}

void fn_004015fe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4015feu; recomp_jump(c, 0x4019d0u); return; }  /* 004015fe JE 0x4019d0 */
    c->eip = 0x4015feu; recomp_jump(c, 0x401604u); return;
}

void fn_00401604(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 00401604 MOV BL,byte ptr [EBP + 0x8] */
    c->eip = 0x401604u; recomp_jump(c, 0x401607u); return;
}

void fn_00401607(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[3]);  /* 00401607 MOVSX EDI,BL */
    c->eip = 0x401607u; recomp_jump(c, 0x40160au); return;
}

void fn_0040160a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0040160a MOV ECX,EDI */
    c->eip = 0x40160au; recomp_jump(c, 0x40160cu); return;
}

void fn_0040160c(X86 *RECOMP_CTX c) {
    {   /* 0040160c CALL 0x401000 */
        c->r[4] -= 4; wr32(c->r[4], 0x401611u);
        recomp_call(c, 0x401000u);
    }
    c->eip = 0x40160cu; recomp_jump(c, 0x401611u); return;
}

void fn_00401611(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987358u);  /* 00401611 MOV ECX,dword ptr [0x987358] */
    c->eip = 0x401611u; recomp_jump(c, 0x401617u); return;
}

void fn_00401617(X86 *RECOMP_CTX c) {
    {   /* 00401617 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401617u; recomp_jump(c, 0x401619u); return;
}

void fn_00401619(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401619u; recomp_jump(c, 0x4019d0u); return; }  /* 00401619 JE 0x4019d0 */
    c->eip = 0x401619u; recomp_jump(c, 0x40161fu); return;
}

void fn_0040161f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0040161f MOV EDX,dword ptr [ECX] */
    c->eip = 0x40161fu; recomp_jump(c, 0x401621u); return;
}

void fn_00401621(X86 *RECOMP_CTX c) {
    {   /* 00401621 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x401624u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401621u; recomp_jump(c, 0x401624u); return;
}

void fn_00401624(X86 *RECOMP_CTX c) {
    {   /* 00401624 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401624u; recomp_jump(c, 0x401626u); return;
}

void fn_00401626(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401626u; recomp_jump(c, 0x40163cu); return; }  /* 00401626 JE 0x40163c */
    c->eip = 0x401626u; recomp_jump(c, 0x401628u); return;
}

void fn_00401628(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987358u);  /* 00401628 MOV ECX,dword ptr [0x987358] */
    c->eip = 0x401628u; recomp_jump(c, 0x40162eu); return;
}

void fn_0040162e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0040162e MOV EAX,dword ptr [ECX] */
    c->eip = 0x40162eu; recomp_jump(c, 0x401630u); return;
}

void fn_00401630(X86 *RECOMP_CTX c) {
    {   /* 00401630 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x401633u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401630u; recomp_jump(c, 0x401633u); return;
}

void fn_00401633(X86 *RECOMP_CTX c) {
    {   /* 00401633 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x401633u; recomp_jump(c, 0x401636u); return;
}

void fn_00401636(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x401636u; recomp_jump(c, 0x4019d0u); return; }  /* 00401636 JNE 0x4019d0 */
    c->eip = 0x401636u; recomp_jump(c, 0x40163cu); return;
}

void fn_0040163c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x87f884u);  /* 0040163c MOV ESI,dword ptr [0x87f884] */
    c->eip = 0x40163cu; recomp_jump(c, 0x401642u); return;
}

void fn_00401642(X86 *RECOMP_CTX c) {
    {   /* 00401642 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401642u; recomp_jump(c, 0x401644u); return;
}

void fn_00401644(X86 *RECOMP_CTX c) {
    {   /* 00401644 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x401646u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401644u; recomp_jump(c, 0x401646u); return;
}

void fn_00401646(X86 *RECOMP_CTX c) {
    {   /* 00401646 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401646u; recomp_jump(c, 0x401649u); return;
}

void fn_00401649(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401649u; recomp_jump(c, 0x401685u); return; }  /* 00401649 JE 0x401685 */
    c->eip = 0x401649u; recomp_jump(c, 0x40164bu); return;
}

void fn_0040164b(X86 *RECOMP_CTX c) {
    {   /* 0040164b PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40164bu; recomp_jump(c, 0x40164du); return;
}

void fn_0040164d(X86 *RECOMP_CTX c) {
    {   /* 0040164d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x40164fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40164du; recomp_jump(c, 0x40164fu); return;
}

void fn_0040164f(X86 *RECOMP_CTX c) {
    {   /* 0040164f TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40164fu; recomp_jump(c, 0x401652u); return;
}

void fn_00401652(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401652u; recomp_jump(c, 0x40165du); return; }  /* 00401652 JE 0x40165d */
    c->eip = 0x401652u; recomp_jump(c, 0x401654u); return;
}

void fn_00401654(X86 *RECOMP_CTX c) {
    {   /* 00401654 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401654u; recomp_jump(c, 0x401656u); return;
}

void fn_00401656(X86 *RECOMP_CTX c) {
    {   /* 00401656 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x401658u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401656u; recomp_jump(c, 0x401658u); return;
}

void fn_00401658(X86 *RECOMP_CTX c) {
    {   /* 00401658 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401658u; recomp_jump(c, 0x40165bu); return;
}

void fn_0040165b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40165bu; recomp_jump(c, 0x401685u); return; }  /* 0040165b JNE 0x401685 */
    c->eip = 0x40165bu; recomp_jump(c, 0x40165du); return;
}

void fn_0040165d(X86 *RECOMP_CTX c) {
    {   /* 0040165d OR BL,0x60 */
        uint32_t r_ = ((uint8_t)c->r[3] | 0x60u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40165du; recomp_jump(c, 0x401660u); return;
}

void fn_00401660(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 00401660 MOV AL,BL */
    c->eip = 0x401660u; recomp_jump(c, 0x401662u); return;
}

void fn_00401662(X86 *RECOMP_CTX c) {
    {   /* 00401662 CMP AL,0x76 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x76u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401662u; recomp_jump(c, 0x401664u); return;
}

void fn_00401664(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401664u; recomp_jump(c, 0x401672u); return; }  /* 00401664 JE 0x401672 */
    c->eip = 0x401664u; recomp_jump(c, 0x401666u); return;
}

void fn_00401666(X86 *RECOMP_CTX c) {
    {   /* 00401666 CMP AL,0x63 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401666u; recomp_jump(c, 0x401668u); return;
}

void fn_00401668(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401668u; recomp_jump(c, 0x401672u); return; }  /* 00401668 JE 0x401672 */
    c->eip = 0x401668u; recomp_jump(c, 0x40166au); return;
}

void fn_0040166a(X86 *RECOMP_CTX c) {
    {   /* 0040166a CMP AL,0x78 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40166au; recomp_jump(c, 0x40166cu); return;
}

void fn_0040166c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40166cu; recomp_jump(c, 0x4019d0u); return; }  /* 0040166c JNE 0x4019d0 */
    c->eip = 0x40166cu; recomp_jump(c, 0x401672u); return;
}

void fn_00401672(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00401672 MOVSX ECX,AL */
    c->eip = 0x401672u; recomp_jump(c, 0x401675u); return;
}

void fn_00401675(X86 *RECOMP_CTX c) {
    {   /* 00401675 CALL 0x401040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40167au);
        recomp_call(c, 0x401040u);
    }
    c->eip = 0x401675u; recomp_jump(c, 0x40167au); return;
}

void fn_0040167a(X86 *RECOMP_CTX c) {
    {   /* 0040167a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40167au; recomp_jump(c, 0x40167bu); return;
}

void fn_0040167b(X86 *RECOMP_CTX c) {
    {   /* 0040167b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40167bu; recomp_jump(c, 0x40167cu); return;
}

void fn_0040167c(X86 *RECOMP_CTX c) {
    {   /* 0040167c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40167cu; recomp_jump(c, 0x40167eu); return;
}

void fn_0040167e(X86 *RECOMP_CTX c) {
    {   /* 0040167e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x40167eu; recomp_jump(c, 0x40167fu); return;
}

void fn_0040167f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0040167f MOV ESP,EBP */
    c->eip = 0x40167fu; recomp_jump(c, 0x401681u); return;
}

void fn_00401681(X86 *RECOMP_CTX c) {
    {   /* 00401681 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x401681u; recomp_jump(c, 0x401682u); return;
}

void fn_00401682(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00401682 RET 0x8 */
}

void fn_00401685(X86 *RECOMP_CTX c) {
    {   /* 00401685 CMP BL,0x1b */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401685u; recomp_jump(c, 0x401688u); return;
}

void fn_00401688(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x401688u; recomp_jump(c, 0x4016a0u); return; }  /* 00401688 JNE 0x4016a0 */
    c->eip = 0x401688u; recomp_jump(c, 0x40168au); return;
}

void fn_0040168a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987358u);  /* 0040168a MOV ECX,dword ptr [0x987358] */
    c->eip = 0x40168au; recomp_jump(c, 0x401690u); return;
}

void fn_00401690(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00401690 MOV EDX,dword ptr [ECX] */
    c->eip = 0x401690u; recomp_jump(c, 0x401692u); return;
}

void fn_00401692(X86 *RECOMP_CTX c) {
    {   /* 00401692 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x401695u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401692u; recomp_jump(c, 0x401695u); return;
}

void fn_00401695(X86 *RECOMP_CTX c) {
    {   /* 00401695 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x401695u; recomp_jump(c, 0x401696u); return;
}

void fn_00401696(X86 *RECOMP_CTX c) {
    {   /* 00401696 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x401696u; recomp_jump(c, 0x401697u); return;
}

void fn_00401697(X86 *RECOMP_CTX c) {
    {   /* 00401697 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401697u; recomp_jump(c, 0x401699u); return;
}

void fn_00401699(X86 *RECOMP_CTX c) {
    {   /* 00401699 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x401699u; recomp_jump(c, 0x40169au); return;
}

void fn_0040169a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0040169a MOV ESP,EBP */
    c->eip = 0x40169au; recomp_jump(c, 0x40169cu); return;
}

void fn_0040169c(X86 *RECOMP_CTX c) {
    {   /* 0040169c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x40169cu; recomp_jump(c, 0x40169du); return;
}

void fn_0040169d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040169d RET 0x8 */
}

void fn_004016a0(X86 *RECOMP_CTX c) {
    {   /* 004016a0 CMP EDI,0xa7 */
        uint32_t a_ = c->r[7], b_ = 0xa7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4016a0u; recomp_jump(c, 0x4016a6u); return;
}

void fn_004016a6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4016a6u; recomp_jump(c, 0x4019d0u); return; }  /* 004016a6 JE 0x4019d0 */
    c->eip = 0x4016a6u; recomp_jump(c, 0x4016acu); return;
}

void fn_004016ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004016ac MOV ECX,EDI */
    c->eip = 0x4016acu; recomp_jump(c, 0x4016aeu); return;
}

void fn_004016ae(X86 *RECOMP_CTX c) {
    {   /* 004016ae CALL 0x401040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4016b3u);
        recomp_call(c, 0x401040u);
    }
    c->eip = 0x4016aeu; recomp_jump(c, 0x4016b3u); return;
}

void fn_004016b3(X86 *RECOMP_CTX c) {
    {   /* 004016b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4016b3u; recomp_jump(c, 0x4016b4u); return;
}

void fn_004016b4(X86 *RECOMP_CTX c) {
    {   /* 004016b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4016b4u; recomp_jump(c, 0x4016b5u); return;
}

void fn_004016b5(X86 *RECOMP_CTX c) {
    {   /* 004016b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4016b5u; recomp_jump(c, 0x4016b7u); return;
}

void fn_004016b7(X86 *RECOMP_CTX c) {
    {   /* 004016b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4016b7u; recomp_jump(c, 0x4016b8u); return;
}

void fn_004016b8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004016b8 MOV ESP,EBP */
    c->eip = 0x4016b8u; recomp_jump(c, 0x4016bau); return;
}

void fn_004016ba(X86 *RECOMP_CTX c) {
    {   /* 004016ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4016bau; recomp_jump(c, 0x4016bbu); return;
}

void fn_004016bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004016bb RET 0x8 */
}

void fn_004016be(X86 *RECOMP_CTX c) {
    {   /* 004016be CMP dword ptr [0x987358],0x0 */
        uint32_t ad_ = 0x987358u;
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
    c->eip = 0x4016beu; recomp_jump(c, 0x4016c5u); return;
}

void fn_004016c5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004016c5 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x4016c5u; recomp_jump(c, 0x4016c8u); return;
}

void fn_004016c8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4016c8u; recomp_jump(c, 0x401712u); return; }  /* 004016c8 JNE 0x401712 */
    c->eip = 0x4016c8u; recomp_jump(c, 0x4016cau); return;
}

void fn_004016ca(X86 *RECOMP_CTX c) {
    c->r[3] = 0x14u;  /* 004016ca MOV EBX,0x14 */
    c->eip = 0x4016cau; recomp_jump(c, 0x4016cfu); return;
}

void fn_004016cf(X86 *RECOMP_CTX c) {
    {   /* 004016cf CMP ESI,EBX */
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
    c->eip = 0x4016cfu; recomp_jump(c, 0x4016d1u); return;
}

void fn_004016d1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4016d1u; recomp_jump(c, 0x401712u); return; }  /* 004016d1 JNE 0x401712 */
    c->eip = 0x4016d1u; recomp_jump(c, 0x4016d3u); return;
}

void fn_004016d3(X86 *RECOMP_CTX c) {
    {   /* 004016d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4016d3u; recomp_jump(c, 0x4016d4u); return;
}

void fn_004016d4(X86 *RECOMP_CTX c) {
    {   /* 004016d4 CALL dword ptr [0x87f888] */
        uint32_t t_ = rd32(0x87f888u);
        c->r[4] -= 4; wr32(c->r[4], 0x4016dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4016d4u; recomp_jump(c, 0x4016dau); return;
}

void fn_004016da(X86 *RECOMP_CTX c) {
    {   /* 004016da TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4016dau; recomp_jump(c, 0x4016dcu); return;
}

void fn_004016dc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4016dcu; recomp_jump(c, 0x401712u); return; }  /* 004016dc JE 0x401712 */
    c->eip = 0x4016dcu; recomp_jump(c, 0x4016deu); return;
}

void fn_004016de(X86 *RECOMP_CTX c) {
    {   /* 004016de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4016deu; recomp_jump(c, 0x4016e0u); return;
}

void fn_004016e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0xeu;  /* 004016e0 MOV ECX,0xe */
    c->eip = 0x4016e0u; recomp_jump(c, 0x4016e5u); return;
}

void fn_004016e5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffffbcu);  /* 004016e5 LEA EDI,dword ptr [EBP + -0x44] */
    c->eip = 0x4016e5u; recomp_jump(c, 0x4016e8u); return;
}

void fn_004016e8(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 004016e8 STOSD.REP */
    c->eip = 0x4016e8u; recomp_jump(c, 0x4016eau); return;
}

void fn_004016ea(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 004016ea MOV EAX,0x1 */
    c->eip = 0x4016eau; recomp_jump(c, 0x4016efu); return;
}

void fn_004016ef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004016ef MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x4016efu; recomp_jump(c, 0x4016f2u); return;
}

void fn_004016f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 004016f2 MOV dword ptr [EBP + -0x44],EAX */
    c->eip = 0x4016f2u; recomp_jump(c, 0x4016f5u); return;
}

void fn_004016f5(X86 *RECOMP_CTX c) {
    {   /* 004016f5 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4016f5u; recomp_jump(c, 0x4016f7u); return;
}

void fn_004016f7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004016f7 LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x4016f7u; recomp_jump(c, 0x4016fau); return;
}

void fn_004016fa(X86 *RECOMP_CTX c) {
    {   /* 004016fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4016fau; recomp_jump(c, 0x4016fbu); return;
}

void fn_004016fb(X86 *RECOMP_CTX c) {
    {   /* 004016fb PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4016fbu; recomp_jump(c, 0x4016fdu); return;
}

void fn_004016fd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)((uint16_t)c->r[3]));  /* 004016fd MOV word ptr [EBP + -0x24],BX */
    c->eip = 0x4016fdu; recomp_jump(c, 0x401701u); return;
}

void fn_00401701(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)((uint16_t)c->r[3]));  /* 00401701 MOV word ptr [EBP + -0x40],BX */
    c->eip = 0x401701u; recomp_jump(c, 0x401705u); return;
}

void fn_00401705(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 00401705 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x401705u; recomp_jump(c, 0x40170cu); return;
}

void fn_0040170c(X86 *RECOMP_CTX c) {
    {   /* 0040170c CALL dword ptr [0x87f88c] */
        uint32_t t_ = rd32(0x87f88cu);
        c->r[4] -= 4; wr32(c->r[4], 0x401712u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40170cu; recomp_jump(c, 0x401712u); return;
}

void fn_00401712(X86 *RECOMP_CTX c) {
    {   /* 00401712 CMP dword ptr [0x987338],0x0 */
        uint32_t ad_ = 0x987338u;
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
    c->eip = 0x401712u; recomp_jump(c, 0x401719u); return;
}

void fn_00401719(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401719u; recomp_jump(c, 0x4019d0u); return; }  /* 00401719 JE 0x4019d0 */
    c->eip = 0x401719u; recomp_jump(c, 0x40171fu); return;
}

void fn_0040171f(X86 *RECOMP_CTX c) {
    {   /* 0040171f PUSH 0x87fb18 */
        uint32_t v_ = 0x87fb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40171fu; recomp_jump(c, 0x401724u); return;
}

void fn_00401724(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00401724 LEA ECX,dword ptr [EBP + -0xec] */
    c->eip = 0x401724u; recomp_jump(c, 0x40172au); return;
}

void fn_0040172a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)(0x0u));  /* 0040172a MOV byte ptr [EBP + -0x3],0x0 */
    c->eip = 0x40172au; recomp_jump(c, 0x40172eu); return;
}

void fn_0040172e(X86 *RECOMP_CTX c) {
    {   /* 0040172e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x401734u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40172eu; recomp_jump(c, 0x401734u); return;
}

void fn_00401734(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 00401734 MOV ECX,dword ptr [0x987338] */
    c->eip = 0x401734u; recomp_jump(c, 0x40173au); return;
}

void fn_0040173a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0040173a MOV EDX,dword ptr [ECX] */
    c->eip = 0x40173au; recomp_jump(c, 0x40173cu); return;
}

void fn_0040173c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffdu);  /* 0040173c LEA EAX,dword ptr [EBP + -0x3] */
    c->eip = 0x40173cu; recomp_jump(c, 0x40173fu); return;
}

void fn_0040173f(X86 *RECOMP_CTX c) {
    {   /* 0040173f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40173fu; recomp_jump(c, 0x401740u); return;
}

void fn_00401740(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00401740 LEA EAX,dword ptr [EBP + -0xec] */
    c->eip = 0x401740u; recomp_jump(c, 0x401746u); return;
}

void fn_00401746(X86 *RECOMP_CTX c) {
    {   /* 00401746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401746u; recomp_jump(c, 0x401747u); return;
}

void fn_00401747(X86 *RECOMP_CTX c) {
    {   /* 00401747 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x40174au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401747u; recomp_jump(c, 0x40174au); return;
}

void fn_0040174a(X86 *RECOMP_CTX c) {
    {   /* 0040174a CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x40174au; recomp_jump(c, 0x40174du); return;
}

void fn_0040174d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 0040174d LEA ECX,dword ptr [EBP + -0xec] */
    c->eip = 0x40174du; recomp_jump(c, 0x401753u); return;
}

void fn_00401753(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00401753 SETE BL */
    c->eip = 0x401753u; recomp_jump(c, 0x401756u); return;
}

void fn_00401756(X86 *RECOMP_CTX c) {
    {   /* 00401756 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x40175cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401756u; recomp_jump(c, 0x40175cu); return;
}

void fn_0040175c(X86 *RECOMP_CTX c) {
    {   /* 0040175c TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40175cu; recomp_jump(c, 0x40175eu); return;
}

void fn_0040175e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40175eu; recomp_jump(c, 0x4019d0u); return; }  /* 0040175e JE 0x4019d0 */
    c->eip = 0x40175eu; recomp_jump(c, 0x401764u); return;
}

void fn_00401764(X86 *RECOMP_CTX c) {
    {   /* 00401764 CMP dword ptr [0x987358],0x0 */
        uint32_t ad_ = 0x987358u;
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
    c->eip = 0x401764u; recomp_jump(c, 0x40176bu); return;
}

void fn_0040176b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40176bu; recomp_jump(c, 0x4019d0u); return; }  /* 0040176b JE 0x4019d0 */
    c->eip = 0x40176bu; recomp_jump(c, 0x401771u); return;
}

void fn_00401771(X86 *RECOMP_CTX c) {
    {   /* 00401771 CMP ESI,0x2e */
        uint32_t a_ = c->r[6], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401771u; recomp_jump(c, 0x401774u); return;
}

void fn_00401774(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x401774u; recomp_jump(c, 0x4019d0u); return; }  /* 00401774 JNE 0x4019d0 */
    c->eip = 0x401774u; recomp_jump(c, 0x40177au); return;
}

void fn_0040177a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x7fu;  /* 0040177a MOV ECX,0x7f */
    c->eip = 0x40177au; recomp_jump(c, 0x40177fu); return;
}

void fn_0040177f(X86 *RECOMP_CTX c) {
    {   /* 0040177f CALL 0x401040 */
        c->r[4] -= 4; wr32(c->r[4], 0x401784u);
        recomp_call(c, 0x401040u);
    }
    c->eip = 0x40177fu; recomp_jump(c, 0x401784u); return;
}

void fn_00401784(X86 *RECOMP_CTX c) {
    {   /* 00401784 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x401784u; recomp_jump(c, 0x401785u); return;
}

void fn_00401785(X86 *RECOMP_CTX c) {
    {   /* 00401785 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x401785u; recomp_jump(c, 0x401786u); return;
}

void fn_00401786(X86 *RECOMP_CTX c) {
    {   /* 00401786 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401786u; recomp_jump(c, 0x401788u); return;
}

void fn_00401788(X86 *RECOMP_CTX c) {
    {   /* 00401788 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x401788u; recomp_jump(c, 0x401789u); return;
}

void fn_00401789(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00401789 MOV ESP,EBP */
    c->eip = 0x401789u; recomp_jump(c, 0x40178bu); return;
}

void fn_0040178b(X86 *RECOMP_CTX c) {
    {   /* 0040178b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x40178bu; recomp_jump(c, 0x40178cu); return;
}

void fn_0040178c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040178c RET 0x8 */
}

void fn_0040178f(X86 *RECOMP_CTX c) {
    {   /* 0040178f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40178fu; recomp_jump(c, 0x401790u); return;
}

void fn_00401790(X86 *RECOMP_CTX c) {
    {   /* 00401790 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x401790u; recomp_jump(c, 0x401791u); return;
}

void fn_00401791(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00401791 MOV EAX,0x1 */
    c->eip = 0x401791u; recomp_jump(c, 0x401796u); return;
}

void fn_00401796(X86 *RECOMP_CTX c) {
    {   /* 00401796 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x401796u; recomp_jump(c, 0x401797u); return;
}

void fn_00401797(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00401797 MOV ESP,EBP */
    c->eip = 0x401797u; recomp_jump(c, 0x401799u); return;
}

void fn_00401799(X86 *RECOMP_CTX c) {
    {   /* 00401799 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x401799u; recomp_jump(c, 0x40179au); return;
}

void fn_0040179a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040179a RET 0x8 */
}

void fn_0040179d(X86 *RECOMP_CTX c) {
    {   /* 0040179d CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x40179du; recomp_jump(c, 0x4017a1u); return;
}

void fn_004017a1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4017a1u; recomp_jump(c, 0x4019d0u); return; }  /* 004017a1 JE 0x4019d0 */
    c->eip = 0x4017a1u; recomp_jump(c, 0x4017a7u); return;
}

void fn_004017a7(X86 *RECOMP_CTX c) {
    c->r[3] = 0x14u;  /* 004017a7 MOV EBX,0x14 */
    c->eip = 0x4017a7u; recomp_jump(c, 0x4017acu); return;
}

void fn_004017ac(X86 *RECOMP_CTX c) {
    {   /* 004017ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4017acu; recomp_jump(c, 0x4017adu); return;
}

void fn_004017ad(X86 *RECOMP_CTX c) {
    {   /* 004017ad CALL dword ptr [0x87f888] */
        uint32_t t_ = rd32(0x87f888u);
        c->r[4] -= 4; wr32(c->r[4], 0x4017b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4017adu; recomp_jump(c, 0x4017b3u); return;
}

void fn_004017b3(X86 *RECOMP_CTX c) {
    {   /* 004017b3 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4017b3u; recomp_jump(c, 0x4017b5u); return;
}

void fn_004017b5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4017b5u; recomp_jump(c, 0x4019d0u); return; }  /* 004017b5 JE 0x4019d0 */
    c->eip = 0x4017b5u; recomp_jump(c, 0x4017bbu); return;
}

void fn_004017bb(X86 *RECOMP_CTX c) {
    {   /* 004017bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4017bbu; recomp_jump(c, 0x4017bdu); return;
}

void fn_004017bd(X86 *RECOMP_CTX c) {
    c->r[1] = 0xeu;  /* 004017bd MOV ECX,0xe */
    c->eip = 0x4017bdu; recomp_jump(c, 0x4017c2u); return;
}

void fn_004017c2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffffbcu);  /* 004017c2 LEA EDI,dword ptr [EBP + -0x44] */
    c->eip = 0x4017c2u; recomp_jump(c, 0x4017c5u); return;
}

void fn_004017c5(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 004017c5 STOSD.REP */
    c->eip = 0x4017c5u; recomp_jump(c, 0x4017c7u); return;
}

void fn_004017c7(X86 *RECOMP_CTX c) {
    {   /* 004017c7 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4017c7u; recomp_jump(c, 0x4017c9u); return;
}

void fn_004017c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004017c9 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4017c9u; recomp_jump(c, 0x4017ccu); return;
}

void fn_004017cc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 004017cc MOV EAX,0x1 */
    c->eip = 0x4017ccu; recomp_jump(c, 0x4017d1u); return;
}

void fn_004017d1(X86 *RECOMP_CTX c) {
    {   /* 004017d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4017d1u; recomp_jump(c, 0x4017d2u); return;
}

void fn_004017d2(X86 *RECOMP_CTX c) {
    {   /* 004017d2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4017d2u; recomp_jump(c, 0x4017d4u); return;
}

void fn_004017d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004017d4 MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x4017d4u; recomp_jump(c, 0x4017d7u); return;
}

void fn_004017d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 004017d7 MOV dword ptr [EBP + -0x44],EAX */
    c->eip = 0x4017d7u; recomp_jump(c, 0x4017dau); return;
}

void fn_004017da(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)((uint16_t)c->r[3]));  /* 004017da MOV word ptr [EBP + -0x24],BX */
    c->eip = 0x4017dau; recomp_jump(c, 0x4017deu); return;
}

void fn_004017de(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)((uint16_t)c->r[3]));  /* 004017de MOV word ptr [EBP + -0x40],BX */
    c->eip = 0x4017deu; recomp_jump(c, 0x4017e2u); return;
}

void fn_004017e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 004017e2 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x4017e2u; recomp_jump(c, 0x4017e9u); return;
}

void fn_004017e9(X86 *RECOMP_CTX c) {
    {   /* 004017e9 CALL dword ptr [0x87f88c] */
        uint32_t t_ = rd32(0x87f88cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4017efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4017e9u; recomp_jump(c, 0x4017efu); return;
}

void fn_004017ef(X86 *RECOMP_CTX c) {
    {   /* 004017ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4017efu; recomp_jump(c, 0x4017f0u); return;
}

void fn_004017f0(X86 *RECOMP_CTX c) {
    {   /* 004017f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4017f0u; recomp_jump(c, 0x4017f1u); return;
}

void fn_004017f1(X86 *RECOMP_CTX c) {
    {   /* 004017f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4017f1u; recomp_jump(c, 0x4017f3u); return;
}

void fn_004017f3(X86 *RECOMP_CTX c) {
    {   /* 004017f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4017f3u; recomp_jump(c, 0x4017f4u); return;
}

void fn_004017f4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004017f4 MOV ESP,EBP */
    c->eip = 0x4017f4u; recomp_jump(c, 0x4017f6u); return;
}

void fn_004017f6(X86 *RECOMP_CTX c) {
    {   /* 004017f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4017f6u; recomp_jump(c, 0x4017f7u); return;
}

void fn_004017f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004017f7 RET 0x8 */
}

void fn_004017fa(X86 *RECOMP_CTX c) {
    {   /* 004017fa CMP dword ptr [0x987338],0x0 */
        uint32_t ad_ = 0x987338u;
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
    c->eip = 0x4017fau; recomp_jump(c, 0x401801u); return;
}

void fn_00401801(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401801u; recomp_jump(c, 0x4019d0u); return; }  /* 00401801 JE 0x4019d0 */
    c->eip = 0x401801u; recomp_jump(c, 0x401807u); return;
}

void fn_00401807(X86 *RECOMP_CTX c) {
    {   /* 00401807 PUSH 0x87fb18 */
        uint32_t v_ = 0x87fb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401807u; recomp_jump(c, 0x40180cu); return;
}

void fn_0040180c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0040180c LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x40180cu; recomp_jump(c, 0x401812u); return;
}

void fn_00401812(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 00401812 MOV byte ptr [EBP + -0x1],0x0 */
    c->eip = 0x401812u; recomp_jump(c, 0x401816u); return;
}

void fn_00401816(X86 *RECOMP_CTX c) {
    {   /* 00401816 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40181cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401816u; recomp_jump(c, 0x40181cu); return;
}

void fn_0040181c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 0040181c MOV ECX,dword ptr [0x987338] */
    c->eip = 0x40181cu; recomp_jump(c, 0x401822u); return;
}

void fn_00401822(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00401822 MOV EDX,dword ptr [ECX] */
    c->eip = 0x401822u; recomp_jump(c, 0x401824u); return;
}

void fn_00401824(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00401824 LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x401824u; recomp_jump(c, 0x401827u); return;
}

void fn_00401827(X86 *RECOMP_CTX c) {
    {   /* 00401827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401827u; recomp_jump(c, 0x401828u); return;
}

void fn_00401828(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00401828 LEA EAX,dword ptr [EBP + -0x98] */
    c->eip = 0x401828u; recomp_jump(c, 0x40182eu); return;
}

void fn_0040182e(X86 *RECOMP_CTX c) {
    {   /* 0040182e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40182eu; recomp_jump(c, 0x40182fu); return;
}

void fn_0040182f(X86 *RECOMP_CTX c) {
    {   /* 0040182f CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x401832u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40182fu; recomp_jump(c, 0x401832u); return;
}

void fn_00401832(X86 *RECOMP_CTX c) {
    {   /* 00401832 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x401832u; recomp_jump(c, 0x401835u); return;
}

void fn_00401835(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x401835u; recomp_jump(c, 0x401844u); return; }  /* 00401835 JNE 0x401844 */
    c->eip = 0x401835u; recomp_jump(c, 0x401837u); return;
}

void fn_00401837(X86 *RECOMP_CTX c) {
    {   /* 00401837 CMP dword ptr [0x987358],0x0 */
        uint32_t ad_ = 0x987358u;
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
    c->eip = 0x401837u; recomp_jump(c, 0x40183eu); return;
}

void fn_0040183e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40183eu; recomp_jump(c, 0x401844u); return; }  /* 0040183e JE 0x401844 */
    c->eip = 0x40183eu; recomp_jump(c, 0x401840u); return;
}

void fn_00401840(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00401840 MOV BL,0x1 */
    c->eip = 0x401840u; recomp_jump(c, 0x401842u); return;
}

void fn_00401842(X86 *RECOMP_CTX c) {
    c->eip = 0x401842u; recomp_jump(c, 0x401846u); return;  /* 00401842 JMP 0x401846 */
}

void fn_00401844(X86 *RECOMP_CTX c) {
    {   /* 00401844 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401844u; recomp_jump(c, 0x401846u); return;
}

void fn_00401846(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00401846 LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x401846u; recomp_jump(c, 0x40184cu); return;
}

void fn_0040184c(X86 *RECOMP_CTX c) {
    {   /* 0040184c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x401852u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40184cu; recomp_jump(c, 0x401852u); return;
}

void fn_00401852(X86 *RECOMP_CTX c) {
    {   /* 00401852 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401852u; recomp_jump(c, 0x401854u); return;
}

void fn_00401854(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401854u; recomp_jump(c, 0x4019d0u); return; }  /* 00401854 JE 0x4019d0 */
    c->eip = 0x401854u; recomp_jump(c, 0x40185au); return;
}

void fn_0040185a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0040185a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x40185au; recomp_jump(c, 0x40185du); return;
}

void fn_0040185d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987358u);  /* 0040185d MOV ECX,dword ptr [0x987358] */
    c->eip = 0x40185du; recomp_jump(c, 0x401863u); return;
}

void fn_00401863(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00401863 MOV EDX,dword ptr [ECX] */
    c->eip = 0x401863u; recomp_jump(c, 0x401865u); return;
}

void fn_00401865(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00401865 MOV ESI,EAX */
    c->eip = 0x401865u; recomp_jump(c, 0x401867u); return;
}

void fn_00401867(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00401867 MOVZX EAX,AX */
    c->eip = 0x401867u; recomp_jump(c, 0x40186au); return;
}

void fn_0040186a(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x10u);  /* 0040186a SHR ESI,0x10 */
    c->eip = 0x40186au; recomp_jump(c, 0x40186du); return;
}

void fn_0040186d(X86 *RECOMP_CTX c) {
    {   /* 0040186d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40186du; recomp_jump(c, 0x40186eu); return;
}

void fn_0040186e(X86 *RECOMP_CTX c) {
    {   /* 0040186e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40186eu; recomp_jump(c, 0x40186fu); return;
}

void fn_0040186f(X86 *RECOMP_CTX c) {
    {   /* 0040186f CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x401872u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40186fu; recomp_jump(c, 0x401872u); return;
}

void fn_00401872(X86 *RECOMP_CTX c) {
    {   /* 00401872 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x401872u; recomp_jump(c, 0x401873u); return;
}

void fn_00401873(X86 *RECOMP_CTX c) {
    {   /* 00401873 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x401873u; recomp_jump(c, 0x401874u); return;
}

void fn_00401874(X86 *RECOMP_CTX c) {
    {   /* 00401874 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401874u; recomp_jump(c, 0x401876u); return;
}

void fn_00401876(X86 *RECOMP_CTX c) {
    {   /* 00401876 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x401876u; recomp_jump(c, 0x401877u); return;
}

void fn_00401877(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00401877 MOV ESP,EBP */
    c->eip = 0x401877u; recomp_jump(c, 0x401879u); return;
}

void fn_00401879(X86 *RECOMP_CTX c) {
    {   /* 00401879 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x401879u; recomp_jump(c, 0x40187au); return;
}

void fn_0040187a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040187a RET 0x8 */
}

void fn_0040187d(X86 *RECOMP_CTX c) {
    {   /* 0040187d SUB EDX,0x201 */
        uint32_t a_ = c->r[2], b_ = 0x201u;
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
    c->eip = 0x40187du; recomp_jump(c, 0x401883u); return;
}

void fn_00401883(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401883u; recomp_jump(c, 0x40196du); return; }  /* 00401883 JE 0x40196d */
    c->eip = 0x401883u; recomp_jump(c, 0x401889u); return;
}

void fn_00401889(X86 *RECOMP_CTX c) {
    {   /* 00401889 SUB EDX,0x1 */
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
    c->eip = 0x401889u; recomp_jump(c, 0x40188cu); return;
}

void fn_0040188c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40188cu; recomp_jump(c, 0x401904u); return; }  /* 0040188c JE 0x401904 */
    c->eip = 0x40188cu; recomp_jump(c, 0x40188eu); return;
}

void fn_0040188e(X86 *RECOMP_CTX c) {
    {   /* 0040188e SUB EDX,0x1 */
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
    c->eip = 0x40188eu; recomp_jump(c, 0x401891u); return;
}

void fn_00401891(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x401891u; recomp_jump(c, 0x4019d0u); return; }  /* 00401891 JNE 0x4019d0 */
    c->eip = 0x401891u; recomp_jump(c, 0x401897u); return;
}

void fn_00401897(X86 *RECOMP_CTX c) {
    {   /* 00401897 CMP dword ptr [0x987338],0x0 */
        uint32_t ad_ = 0x987338u;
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
    c->eip = 0x401897u; recomp_jump(c, 0x40189eu); return;
}

void fn_0040189e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40189eu; recomp_jump(c, 0x4019d0u); return; }  /* 0040189e JE 0x4019d0 */
    c->eip = 0x40189eu; recomp_jump(c, 0x4018a4u); return;
}

void fn_004018a4(X86 *RECOMP_CTX c) {
    {   /* 004018a4 PUSH 0x87fb18 */
        uint32_t v_ = 0x87fb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4018a4u; recomp_jump(c, 0x4018a9u); return;
}

void fn_004018a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 004018a9 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x4018a9u; recomp_jump(c, 0x4018acu); return;
}

void fn_004018ac(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x0u));  /* 004018ac MOV byte ptr [EBP + -0x2],0x0 */
    c->eip = 0x4018acu; recomp_jump(c, 0x4018b0u); return;
}

void fn_004018b0(X86 *RECOMP_CTX c) {
    {   /* 004018b0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4018b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4018b0u; recomp_jump(c, 0x4018b6u); return;
}

void fn_004018b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 004018b6 MOV ECX,dword ptr [0x987338] */
    c->eip = 0x4018b6u; recomp_jump(c, 0x4018bcu); return;
}

void fn_004018bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004018bc MOV EDX,dword ptr [ECX] */
    c->eip = 0x4018bcu; recomp_jump(c, 0x4018beu); return;
}

void fn_004018be(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 004018be LEA EAX,dword ptr [EBP + -0x2] */
    c->eip = 0x4018beu; recomp_jump(c, 0x4018c1u); return;
}

void fn_004018c1(X86 *RECOMP_CTX c) {
    {   /* 004018c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4018c1u; recomp_jump(c, 0x4018c2u); return;
}

void fn_004018c2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 004018c2 LEA EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x4018c2u; recomp_jump(c, 0x4018c5u); return;
}

void fn_004018c5(X86 *RECOMP_CTX c) {
    {   /* 004018c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4018c5u; recomp_jump(c, 0x4018c6u); return;
}

void fn_004018c6(X86 *RECOMP_CTX c) {
    {   /* 004018c6 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x4018c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4018c6u; recomp_jump(c, 0x4018c9u); return;
}

void fn_004018c9(X86 *RECOMP_CTX c) {
    {   /* 004018c9 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x4018c9u; recomp_jump(c, 0x4018ccu); return;
}

void fn_004018cc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4018ccu; recomp_jump(c, 0x4018dbu); return; }  /* 004018cc JNE 0x4018db */
    c->eip = 0x4018ccu; recomp_jump(c, 0x4018ceu); return;
}

void fn_004018ce(X86 *RECOMP_CTX c) {
    {   /* 004018ce CMP dword ptr [0x987358],0x0 */
        uint32_t ad_ = 0x987358u;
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
    c->eip = 0x4018ceu; recomp_jump(c, 0x4018d5u); return;
}

void fn_004018d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4018d5u; recomp_jump(c, 0x4018dbu); return; }  /* 004018d5 JE 0x4018db */
    c->eip = 0x4018d5u; recomp_jump(c, 0x4018d7u); return;
}

void fn_004018d7(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 004018d7 MOV BL,0x1 */
    c->eip = 0x4018d7u; recomp_jump(c, 0x4018d9u); return;
}

void fn_004018d9(X86 *RECOMP_CTX c) {
    c->eip = 0x4018d9u; recomp_jump(c, 0x4018ddu); return;  /* 004018d9 JMP 0x4018dd */
}

void fn_004018db(X86 *RECOMP_CTX c) {
    {   /* 004018db XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4018dbu; recomp_jump(c, 0x4018ddu); return;
}

void fn_004018dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 004018dd LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x4018ddu; recomp_jump(c, 0x4018e0u); return;
}

void fn_004018e0(X86 *RECOMP_CTX c) {
    {   /* 004018e0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4018e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4018e0u; recomp_jump(c, 0x4018e6u); return;
}

void fn_004018e6(X86 *RECOMP_CTX c) {
    {   /* 004018e6 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4018e6u; recomp_jump(c, 0x4018e8u); return;
}

void fn_004018e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4018e8u; recomp_jump(c, 0x4019d0u); return; }  /* 004018e8 JE 0x4019d0 */
    c->eip = 0x4018e8u; recomp_jump(c, 0x4018eeu); return;
}

void fn_004018ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987358u);  /* 004018ee MOV ECX,dword ptr [0x987358] */
    c->eip = 0x4018eeu; recomp_jump(c, 0x4018f4u); return;
}

void fn_004018f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004018f4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4018f4u; recomp_jump(c, 0x4018f6u); return;
}

void fn_004018f6(X86 *RECOMP_CTX c) {
    {   /* 004018f6 CALL dword ptr [EDX + 0x58] */
        uint32_t t_ = rd32((c->r[2] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], 0x4018f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4018f6u; recomp_jump(c, 0x4018f9u); return;
}

void fn_004018f9(X86 *RECOMP_CTX c) {
    {   /* 004018f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4018f9u; recomp_jump(c, 0x4018fau); return;
}

void fn_004018fa(X86 *RECOMP_CTX c) {
    {   /* 004018fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4018fau; recomp_jump(c, 0x4018fbu); return;
}

void fn_004018fb(X86 *RECOMP_CTX c) {
    {   /* 004018fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4018fbu; recomp_jump(c, 0x4018fdu); return;
}

void fn_004018fd(X86 *RECOMP_CTX c) {
    {   /* 004018fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4018fdu; recomp_jump(c, 0x4018feu); return;
}

void fn_004018fe(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004018fe MOV ESP,EBP */
    c->eip = 0x4018feu; recomp_jump(c, 0x401900u); return;
}

void fn_00401900(X86 *RECOMP_CTX c) {
    {   /* 00401900 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x401900u; recomp_jump(c, 0x401901u); return;
}

void fn_00401901(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00401901 RET 0x8 */
}

void fn_00401904(X86 *RECOMP_CTX c) {
    {   /* 00401904 CMP dword ptr [0x987338],0x0 */
        uint32_t ad_ = 0x987338u;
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
    c->eip = 0x401904u; recomp_jump(c, 0x40190bu); return;
}

void fn_0040190b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40190bu; recomp_jump(c, 0x4019d0u); return; }  /* 0040190b JE 0x4019d0 */
    c->eip = 0x40190bu; recomp_jump(c, 0x401911u); return;
}

void fn_00401911(X86 *RECOMP_CTX c) {
    {   /* 00401911 PUSH 0x87fb18 */
        uint32_t v_ = 0x87fb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401911u; recomp_jump(c, 0x401916u); return;
}

void fn_00401916(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00401916 LEA ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x401916u; recomp_jump(c, 0x401919u); return;
}

void fn_00401919(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 00401919 MOV byte ptr [EBP + -0x4],0x0 */
    c->eip = 0x401919u; recomp_jump(c, 0x40191du); return;
}

void fn_0040191d(X86 *RECOMP_CTX c) {
    {   /* 0040191d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x401923u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40191du; recomp_jump(c, 0x401923u); return;
}

void fn_00401923(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 00401923 MOV ECX,dword ptr [0x987338] */
    c->eip = 0x401923u; recomp_jump(c, 0x401929u); return;
}

void fn_00401929(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00401929 MOV EAX,dword ptr [ECX] */
    c->eip = 0x401929u; recomp_jump(c, 0x40192bu); return;
}

void fn_0040192b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0040192b LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x40192bu; recomp_jump(c, 0x40192eu); return;
}

void fn_0040192e(X86 *RECOMP_CTX c) {
    {   /* 0040192e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40192eu; recomp_jump(c, 0x40192fu); return;
}

void fn_0040192f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff84u);  /* 0040192f LEA EDX,dword ptr [EBP + -0x7c] */
    c->eip = 0x40192fu; recomp_jump(c, 0x401932u); return;
}

void fn_00401932(X86 *RECOMP_CTX c) {
    {   /* 00401932 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401932u; recomp_jump(c, 0x401933u); return;
}

void fn_00401933(X86 *RECOMP_CTX c) {
    {   /* 00401933 CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x401936u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401933u; recomp_jump(c, 0x401936u); return;
}

void fn_00401936(X86 *RECOMP_CTX c) {
    {   /* 00401936 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x401936u; recomp_jump(c, 0x401939u); return;
}

void fn_00401939(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x401939u; recomp_jump(c, 0x401948u); return; }  /* 00401939 JNE 0x401948 */
    c->eip = 0x401939u; recomp_jump(c, 0x40193bu); return;
}

void fn_0040193b(X86 *RECOMP_CTX c) {
    {   /* 0040193b CMP dword ptr [0x987358],0x0 */
        uint32_t ad_ = 0x987358u;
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
    c->eip = 0x40193bu; recomp_jump(c, 0x401942u); return;
}

void fn_00401942(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401942u; recomp_jump(c, 0x401948u); return; }  /* 00401942 JE 0x401948 */
    c->eip = 0x401942u; recomp_jump(c, 0x401944u); return;
}

void fn_00401944(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00401944 MOV BL,0x1 */
    c->eip = 0x401944u; recomp_jump(c, 0x401946u); return;
}

void fn_00401946(X86 *RECOMP_CTX c) {
    c->eip = 0x401946u; recomp_jump(c, 0x40194au); return;  /* 00401946 JMP 0x40194a */
}

void fn_00401948(X86 *RECOMP_CTX c) {
    {   /* 00401948 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401948u; recomp_jump(c, 0x40194au); return;
}

void fn_0040194a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0040194a LEA ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x40194au; recomp_jump(c, 0x40194du); return;
}

void fn_0040194d(X86 *RECOMP_CTX c) {
    {   /* 0040194d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x401953u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40194du; recomp_jump(c, 0x401953u); return;
}

void fn_00401953(X86 *RECOMP_CTX c) {
    {   /* 00401953 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401953u; recomp_jump(c, 0x401955u); return;
}

void fn_00401955(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401955u; recomp_jump(c, 0x4019d0u); return; }  /* 00401955 JE 0x4019d0 */
    c->eip = 0x401955u; recomp_jump(c, 0x401957u); return;
}

void fn_00401957(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987358u);  /* 00401957 MOV ECX,dword ptr [0x987358] */
    c->eip = 0x401957u; recomp_jump(c, 0x40195du); return;
}

void fn_0040195d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0040195d MOV EAX,dword ptr [ECX] */
    c->eip = 0x40195du; recomp_jump(c, 0x40195fu); return;
}

void fn_0040195f(X86 *RECOMP_CTX c) {
    {   /* 0040195f CALL dword ptr [EAX + 0x54] */
        uint32_t t_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x401962u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40195fu; recomp_jump(c, 0x401962u); return;
}

void fn_00401962(X86 *RECOMP_CTX c) {
    {   /* 00401962 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x401962u; recomp_jump(c, 0x401963u); return;
}

void fn_00401963(X86 *RECOMP_CTX c) {
    {   /* 00401963 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x401963u; recomp_jump(c, 0x401964u); return;
}

void fn_00401964(X86 *RECOMP_CTX c) {
    {   /* 00401964 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x401964u; recomp_jump(c, 0x401966u); return;
}

void fn_00401966(X86 *RECOMP_CTX c) {
    {   /* 00401966 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x401966u; recomp_jump(c, 0x401967u); return;
}

void fn_00401967(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00401967 MOV ESP,EBP */
    c->eip = 0x401967u; recomp_jump(c, 0x401969u); return;
}

void fn_00401969(X86 *RECOMP_CTX c) {
    {   /* 00401969 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x401969u; recomp_jump(c, 0x40196au); return;
}

void fn_0040196a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0040196a RET 0x8 */
}

void fn_0040196d(X86 *RECOMP_CTX c) {
    {   /* 0040196d CMP dword ptr [0x987338],0x0 */
        uint32_t ad_ = 0x987338u;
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
    c->eip = 0x40196du; recomp_jump(c, 0x401974u); return;
}

void fn_00401974(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x401974u; recomp_jump(c, 0x4019d0u); return; }  /* 00401974 JE 0x4019d0 */
    c->eip = 0x401974u; recomp_jump(c, 0x401976u); return;
}

void fn_00401976(X86 *RECOMP_CTX c) {
    {   /* 00401976 PUSH 0x87fb18 */
        uint32_t v_ = 0x87fb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401976u; recomp_jump(c, 0x40197bu); return;
}

void fn_0040197b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0040197b LEA ECX,dword ptr [EBP + -0xb4] */
    c->eip = 0x40197bu; recomp_jump(c, 0x401981u); return;
}

void fn_00401981(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffau), (uint8_t)(0x0u));  /* 00401981 MOV byte ptr [EBP + -0x6],0x0 */
    c->eip = 0x401981u; recomp_jump(c, 0x401985u); return;
}

void fn_00401985(X86 *RECOMP_CTX c) {
    {   /* 00401985 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x40198bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401985u; recomp_jump(c, 0x40198bu); return;
}

void fn_0040198b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 0040198b MOV ECX,dword ptr [0x987338] */
    c->eip = 0x40198bu; recomp_jump(c, 0x401991u); return;
}

void fn_00401991(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00401991 MOV EDX,dword ptr [ECX] */
    c->eip = 0x401991u; recomp_jump(c, 0x401993u); return;
}

void fn_00401993(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffau);  /* 00401993 LEA EAX,dword ptr [EBP + -0x6] */
    c->eip = 0x401993u; recomp_jump(c, 0x401996u); return;
}

void fn_00401996(X86 *RECOMP_CTX c) {
    {   /* 00401996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401996u; recomp_jump(c, 0x401997u); return;
}

void fn_00401997(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00401997 LEA EAX,dword ptr [EBP + -0xb4] */
    c->eip = 0x401997u; recomp_jump(c, 0x40199du); return;
}

void fn_0040199d(X86 *RECOMP_CTX c) {
    {   /* 0040199d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40199du; recomp_jump(c, 0x40199eu); return;
}

void fn_0040199e(X86 *RECOMP_CTX c) {
    {   /* 0040199e CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x4019a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40199eu; recomp_jump(c, 0x4019a1u); return;
}

void fn_004019a1(X86 *RECOMP_CTX c) {
    {   /* 004019a1 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x4019a1u; recomp_jump(c, 0x4019a4u); return;
}

void fn_004019a4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4019a4u; recomp_jump(c, 0x4019b3u); return; }  /* 004019a4 JNE 0x4019b3 */
    c->eip = 0x4019a4u; recomp_jump(c, 0x4019a6u); return;
}

void fn_004019a6(X86 *RECOMP_CTX c) {
    {   /* 004019a6 CMP dword ptr [0x987358],0x0 */
        uint32_t ad_ = 0x987358u;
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
    c->eip = 0x4019a6u; recomp_jump(c, 0x4019adu); return;
}

void fn_004019ad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4019adu; recomp_jump(c, 0x4019b3u); return; }  /* 004019ad JE 0x4019b3 */
    c->eip = 0x4019adu; recomp_jump(c, 0x4019afu); return;
}

void fn_004019af(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 004019af MOV BL,0x1 */
    c->eip = 0x4019afu; recomp_jump(c, 0x4019b1u); return;
}

void fn_004019b1(X86 *RECOMP_CTX c) {
    c->eip = 0x4019b1u; recomp_jump(c, 0x4019b5u); return;  /* 004019b1 JMP 0x4019b5 */
}

void fn_004019b3(X86 *RECOMP_CTX c) {
    {   /* 004019b3 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4019b3u; recomp_jump(c, 0x4019b5u); return;
}

void fn_004019b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 004019b5 LEA ECX,dword ptr [EBP + -0xb4] */
    c->eip = 0x4019b5u; recomp_jump(c, 0x4019bbu); return;
}

void fn_004019bb(X86 *RECOMP_CTX c) {
    {   /* 004019bb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4019c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4019bbu; recomp_jump(c, 0x4019c1u); return;
}

void fn_004019c1(X86 *RECOMP_CTX c) {
    {   /* 004019c1 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4019c1u; recomp_jump(c, 0x4019c3u); return;
}

void fn_004019c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4019c3u; recomp_jump(c, 0x4019d0u); return; }  /* 004019c3 JE 0x4019d0 */
    c->eip = 0x4019c3u; recomp_jump(c, 0x4019c5u); return;
}

void fn_004019c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987358u);  /* 004019c5 MOV ECX,dword ptr [0x987358] */
    c->eip = 0x4019c5u; recomp_jump(c, 0x4019cbu); return;
}

void fn_004019cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004019cb MOV EDX,dword ptr [ECX] */
    c->eip = 0x4019cbu; recomp_jump(c, 0x4019cdu); return;
}

void fn_004019cd(X86 *RECOMP_CTX c) {
    {   /* 004019cd CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x4019d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4019cdu; recomp_jump(c, 0x4019d0u); return;
}

void fn_004019d0(X86 *RECOMP_CTX c) {
    {   /* 004019d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4019d0u; recomp_jump(c, 0x4019d1u); return;
}

void fn_004019d1(X86 *RECOMP_CTX c) {
    {   /* 004019d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4019d1u; recomp_jump(c, 0x4019d2u); return;
}

void fn_004019d2(X86 *RECOMP_CTX c) {
    {   /* 004019d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4019d2u; recomp_jump(c, 0x4019d4u); return;
}

void fn_004019d4(X86 *RECOMP_CTX c) {
    {   /* 004019d4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4019d4u; recomp_jump(c, 0x4019d5u); return;
}

void fn_004019d5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004019d5 MOV ESP,EBP */
    c->eip = 0x4019d5u; recomp_jump(c, 0x4019d7u); return;
}

void fn_004019d7(X86 *RECOMP_CTX c) {
    {   /* 004019d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4019d7u; recomp_jump(c, 0x4019d8u); return;
}

void fn_004019d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004019d8 RET 0x8 */
}

void fn_00401d40(X86 *RECOMP_CTX c) {
    {   /* 00401d40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401d40u; recomp_jump(c, 0x401d41u); return;
}

void fn_00401d41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00401d41 MOV EBP,ESP */
    c->eip = 0x401d41u; recomp_jump(c, 0x401d43u); return;
}

void fn_00401d43(X86 *RECOMP_CTX c) {
    {   /* 00401d43 SUB ESP,0x1c */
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
    c->eip = 0x401d43u; recomp_jump(c, 0x401d46u); return;
}

void fn_00401d46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00401d46 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x401d46u; recomp_jump(c, 0x401d49u); return;
}

void fn_00401d49(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00401d49 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x401d49u; recomp_jump(c, 0x401d4cu); return;
}

void fn_00401d4c(X86 *RECOMP_CTX c) {
    {   /* 00401d4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401d4cu; recomp_jump(c, 0x401d4du); return;
}

void fn_00401d4d(X86 *RECOMP_CTX c) {
    {   /* 00401d4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401d4du; recomp_jump(c, 0x401d4eu); return;
}

void fn_00401d4e(X86 *RECOMP_CTX c) {
    {   /* 00401d4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401d4eu; recomp_jump(c, 0x401d4fu); return;
}

void fn_00401d4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00401d4f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x401d4fu; recomp_jump(c, 0x401d52u); return;
}

void fn_00401d52(X86 *RECOMP_CTX c) {
    {   /* 00401d52 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x401d58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401d52u; recomp_jump(c, 0x401d58u); return;
}

void fn_00401d58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00401d58 MOV ECX,EAX */
    c->eip = 0x401d58u; recomp_jump(c, 0x401d5au); return;
}

void fn_00401d5a(X86 *RECOMP_CTX c) {
    {   /* 00401d5a CALL dword ptr [0x87f1e4] */
        uint32_t t_ = rd32(0x87f1e4u);
        c->r[4] -= 4; wr32(c->r[4], 0x401d60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401d5au; recomp_jump(c, 0x401d60u); return;
}

void fn_00401d60(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00401d60 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x401d60u; recomp_jump(c, 0x401d63u); return;
}

void fn_00401d63(X86 *RECOMP_CTX c) {
    {   /* 00401d63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x401d63u; recomp_jump(c, 0x401d64u); return;
}

void fn_00401d64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00401d64 MOV ECX,ESI */
    c->eip = 0x401d64u; recomp_jump(c, 0x401d66u); return;
}

void fn_00401d66(X86 *RECOMP_CTX c) {
    {   /* 00401d66 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x401d6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401d66u; recomp_jump(c, 0x401d6cu); return;
}

void fn_00401d6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00401d6c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x401d6cu; recomp_jump(c, 0x401d6fu); return;
}

void fn_00401d6f(X86 *RECOMP_CTX c) {
    {   /* 00401d6f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x401d75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x401d6fu; recomp_jump(c, 0x401d75u); return;
}

void fn_00401d75(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00401d75 MOV EAX,ESI */
    c->eip = 0x401d75u; recomp_jump(c, 0x401d77u); return;
}

void fn_00401d77(X86 *RECOMP_CTX c) {
    {   /* 00401d77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x401d77u; recomp_jump(c, 0x401d78u); return;
}

void fn_00401d78(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00401d78 MOV ESP,EBP */
    c->eip = 0x401d78u; recomp_jump(c, 0x401d7au); return;
}

void fn_00401d7a(X86 *RECOMP_CTX c) {
    {   /* 00401d7a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x401d7au; recomp_jump(c, 0x401d7bu); return;
}

void fn_00401d7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00401d7b RET */
}

void fn_00402330(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00402330 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x402330u; recomp_jump(c, 0x402333u); return;
}

void fn_004024c0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004024c0 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x4024c0u; recomp_jump(c, 0x4024c3u); return;
}

void fn_004026c2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004026c2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x4026c2u; recomp_jump(c, 0x4026c5u); return;
}

void fn_00402896(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00402896 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x402896u; recomp_jump(c, 0x402899u); return;
}

void fn_00402fd0(X86 *RECOMP_CTX c) {
    {   /* 00402fd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x402fd0u; recomp_jump(c, 0x402fd1u); return;
}

void fn_00402fd1(X86 *RECOMP_CTX c) {
    {   /* 00402fd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x402fd1u; recomp_jump(c, 0x402fd2u); return;
}

void fn_00402fd2(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 00402fd2 MOV EBX,EDX */
    c->eip = 0x402fd2u; recomp_jump(c, 0x402fd4u); return;
}

void fn_00402fd4(X86 *RECOMP_CTX c) {
    {   /* 00402fd4 CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x402fd4u; recomp_jump(c, 0x402fd7u); return;
}

void fn_00402fd7(X86 *RECOMP_CTX c) {
    {   /* 00402fd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x402fd7u; recomp_jump(c, 0x402fd8u); return;
}

void fn_00402fd8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00402fd8 MOV ESI,ECX */
    c->eip = 0x402fd8u; recomp_jump(c, 0x402fdau); return;
}

void fn_00402fda(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x402fdau; recomp_jump(c, 0x40304eu); return; }  /* 00402fda JL 0x40304e */
    c->eip = 0x402fdau; recomp_jump(c, 0x402fdcu); return;
}

void fn_00402fdc(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8(c->r[6]));  /* 00402fdc MOVSX EAX,byte ptr [ESI] */
    c->eip = 0x402fdcu; recomp_jump(c, 0x402fdfu); return;
}

void fn_00402fdf(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x87f490u);  /* 00402fdf MOV EDI,dword ptr [0x87f490] */
    c->eip = 0x402fdfu; recomp_jump(c, 0x402fe5u); return;
}

void fn_00402fe5(X86 *RECOMP_CTX c) {
    {   /* 00402fe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x402fe5u; recomp_jump(c, 0x402fe6u); return;
}

void fn_00402fe6(X86 *RECOMP_CTX c) {
    {   /* 00402fe6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x402fe8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x402fe6u; recomp_jump(c, 0x402fe8u); return;
}

void fn_00402fe8(X86 *RECOMP_CTX c) {
    {   /* 00402fe8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x402fe8u; recomp_jump(c, 0x402febu); return;
}

void fn_00402feb(X86 *RECOMP_CTX c) {
    {   /* 00402feb CMP EAX,0x50 */
        uint32_t a_ = c->r[0], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x402febu; recomp_jump(c, 0x402feeu); return;
}

void fn_00402fee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x402feeu; recomp_jump(c, 0x40304eu); return; }  /* 00402fee JNE 0x40304e */
    c->eip = 0x402feeu; recomp_jump(c, 0x402ff0u); return;
}

void fn_00402ff0(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[6] + 0x1u)));  /* 00402ff0 MOVSX ECX,byte ptr [ESI + 0x1] */
    c->eip = 0x402ff0u; recomp_jump(c, 0x402ff4u); return;
}

void fn_00402ff4(X86 *RECOMP_CTX c) {
    {   /* 00402ff4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x402ff4u; recomp_jump(c, 0x402ff5u); return;
}

void fn_00402ff5(X86 *RECOMP_CTX c) {
    {   /* 00402ff5 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x402ff7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x402ff5u; recomp_jump(c, 0x402ff7u); return;
}

void fn_00402ff7(X86 *RECOMP_CTX c) {
    {   /* 00402ff7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x402ff7u; recomp_jump(c, 0x402ffau); return;
}

void fn_00402ffa(X86 *RECOMP_CTX c) {
    {   /* 00402ffa CMP EAX,0x42 */
        uint32_t a_ = c->r[0], b_ = 0x42u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x402ffau; recomp_jump(c, 0x402ffdu); return;
}

void fn_00402ffd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x402ffdu; recomp_jump(c, 0x40304eu); return; }  /* 00402ffd JNE 0x40304e */
    c->eip = 0x402ffdu; recomp_jump(c, 0x402fffu); return;
}

void fn_00402fff(X86 *RECOMP_CTX c) {
    {   /* 00402fff CMP byte ptr [ESI + 0x2],0x5f */
        uint32_t ad_ = (c->r[6] + 0x2u);
        uint32_t a_ = rd8(ad_), b_ = 0x5fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x402fffu; recomp_jump(c, 0x403003u); return;
}

void fn_00403003(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x403003u; recomp_jump(c, 0x40304eu); return; }  /* 00403003 JNE 0x40304e */
    c->eip = 0x403003u; recomp_jump(c, 0x403005u); return;
}

void fn_00403005(X86 *RECOMP_CTX c) {
    {   /* 00403005 CMP EBX,0x6 */
        uint32_t a_ = c->r[3], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403005u; recomp_jump(c, 0x403008u); return;
}

void fn_00403008(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x403008u; recomp_jump(c, 0x40303eu); return; }  /* 00403008 JL 0x40303e */
    c->eip = 0x403008u; recomp_jump(c, 0x40300au); return;
}

void fn_0040300a(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[6] + 0x3u)));  /* 0040300a MOVSX EDX,byte ptr [ESI + 0x3] */
    c->eip = 0x40300au; recomp_jump(c, 0x40300eu); return;
}

void fn_0040300e(X86 *RECOMP_CTX c) {
    {   /* 0040300e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40300eu; recomp_jump(c, 0x40300fu); return;
}

void fn_0040300f(X86 *RECOMP_CTX c) {
    {   /* 0040300f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x403011u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40300fu; recomp_jump(c, 0x403011u); return;
}

void fn_00403011(X86 *RECOMP_CTX c) {
    {   /* 00403011 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403011u; recomp_jump(c, 0x403014u); return;
}

void fn_00403014(X86 *RECOMP_CTX c) {
    {   /* 00403014 CMP EAX,0x53 */
        uint32_t a_ = c->r[0], b_ = 0x53u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403014u; recomp_jump(c, 0x403017u); return;
}

void fn_00403017(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x403017u; recomp_jump(c, 0x40303eu); return; }  /* 00403017 JNE 0x40303e */
    c->eip = 0x403017u; recomp_jump(c, 0x403019u); return;
}

void fn_00403019(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[6] + 0x4u)));  /* 00403019 MOVSX EAX,byte ptr [ESI + 0x4] */
    c->eip = 0x403019u; recomp_jump(c, 0x40301du); return;
}

void fn_0040301d(X86 *RECOMP_CTX c) {
    {   /* 0040301d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40301du; recomp_jump(c, 0x40301eu); return;
}

void fn_0040301e(X86 *RECOMP_CTX c) {
    {   /* 0040301e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x403020u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40301eu; recomp_jump(c, 0x403020u); return;
}

void fn_00403020(X86 *RECOMP_CTX c) {
    {   /* 00403020 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403020u; recomp_jump(c, 0x403023u); return;
}

void fn_00403023(X86 *RECOMP_CTX c) {
    {   /* 00403023 CMP EAX,0x56 */
        uint32_t a_ = c->r[0], b_ = 0x56u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403023u; recomp_jump(c, 0x403026u); return;
}

void fn_00403026(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x403026u; recomp_jump(c, 0x40303eu); return; }  /* 00403026 JNE 0x40303e */
    c->eip = 0x403026u; recomp_jump(c, 0x403028u); return;
}

void fn_00403028(X86 *RECOMP_CTX c) {
    {   /* 00403028 CMP byte ptr [ESI + 0x5],0x5f */
        uint32_t ad_ = (c->r[6] + 0x5u);
        uint32_t a_ = rd8(ad_), b_ = 0x5fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403028u; recomp_jump(c, 0x40302cu); return;
}

void fn_0040302c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40302cu; recomp_jump(c, 0x40303eu); return; }  /* 0040302c JNE 0x40303e */
    c->eip = 0x40302cu; recomp_jump(c, 0x40302eu); return;
}

void fn_0040302e(X86 *RECOMP_CTX c) {
    {   /* 0040302e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40302eu; recomp_jump(c, 0x40302fu); return;
}

void fn_0040302f(X86 *RECOMP_CTX c) {
    {   /* 0040302f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40302fu; recomp_jump(c, 0x403030u); return;
}

void fn_00403030(X86 *RECOMP_CTX c) {
    {   /* 00403030 CALL 0x436e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x403035u);
        recomp_call(c, 0x436e70u);
    }
    c->eip = 0x403030u; recomp_jump(c, 0x403035u); return;
}

void fn_00403035(X86 *RECOMP_CTX c) {
    {   /* 00403035 ADD ESP,0x8 */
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
    c->eip = 0x403035u; recomp_jump(c, 0x403038u); return;
}

void fn_00403038(X86 *RECOMP_CTX c) {
    {   /* 00403038 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x403038u; recomp_jump(c, 0x403039u); return;
}

void fn_00403039(X86 *RECOMP_CTX c) {
    {   /* 00403039 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x403039u; recomp_jump(c, 0x40303au); return;
}

void fn_0040303a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0040303a MOV AL,0x1 */
    c->eip = 0x40303au; recomp_jump(c, 0x40303cu); return;
}

void fn_0040303c(X86 *RECOMP_CTX c) {
    {   /* 0040303c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x40303cu; recomp_jump(c, 0x40303du); return;
}

void fn_0040303d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040303d RET */
}

void fn_0040303e(X86 *RECOMP_CTX c) {
    {   /* 0040303e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40303eu; recomp_jump(c, 0x40303fu); return;
}

void fn_0040303f(X86 *RECOMP_CTX c) {
    {   /* 0040303f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40303fu; recomp_jump(c, 0x403040u); return;
}

void fn_00403040(X86 *RECOMP_CTX c) {
    {   /* 00403040 CALL 0x436020 */
        c->r[4] -= 4; wr32(c->r[4], 0x403045u);
        recomp_call(c, 0x436020u);
    }
    c->eip = 0x403040u; recomp_jump(c, 0x403045u); return;
}

void fn_00403045(X86 *RECOMP_CTX c) {
    {   /* 00403045 ADD ESP,0x8 */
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
    c->eip = 0x403045u; recomp_jump(c, 0x403048u); return;
}

void fn_00403048(X86 *RECOMP_CTX c) {
    {   /* 00403048 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x403048u; recomp_jump(c, 0x403049u); return;
}

void fn_00403049(X86 *RECOMP_CTX c) {
    {   /* 00403049 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x403049u; recomp_jump(c, 0x40304au); return;
}

void fn_0040304a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0040304a MOV AL,0x1 */
    c->eip = 0x40304au; recomp_jump(c, 0x40304cu); return;
}

void fn_0040304c(X86 *RECOMP_CTX c) {
    {   /* 0040304c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x40304cu; recomp_jump(c, 0x40304du); return;
}

void fn_0040304d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040304d RET */
}

void fn_0040304e(X86 *RECOMP_CTX c) {
    {   /* 0040304e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40304eu; recomp_jump(c, 0x40304fu); return;
}

void fn_0040304f(X86 *RECOMP_CTX c) {
    {   /* 0040304f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40304fu; recomp_jump(c, 0x403050u); return;
}

void fn_00403050(X86 *RECOMP_CTX c) {
    {   /* 00403050 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403050u; recomp_jump(c, 0x403052u); return;
}

void fn_00403052(X86 *RECOMP_CTX c) {
    {   /* 00403052 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x403052u; recomp_jump(c, 0x403053u); return;
}

void fn_00403053(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403053 RET */
}

void fn_004032c0(X86 *RECOMP_CTX c) {
    {   /* 004032c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4032c0u; recomp_jump(c, 0x4032c2u); return;
}

void fn_004032c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4032c2u; recomp_jump(c, 0x4032c8u); return; }  /* 004032c2 JE 0x4032c8 */
    c->eip = 0x4032c2u; recomp_jump(c, 0x4032c4u); return;
}

void fn_004032c4(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x48u), (uint8_t)(0x1u));  /* 004032c4 MOV byte ptr [ECX + 0x48],0x1 */
    c->eip = 0x4032c4u; recomp_jump(c, 0x4032c8u); return;
}

void fn_004032c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004032c8 RET */
}

void fn_00403890(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00403890 MOV EAX,ECX */
    c->eip = 0x403890u; recomp_jump(c, 0x403892u); return;
}

void fn_00403892(X86 *RECOMP_CTX c) {
    {   /* 00403892 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403892u; recomp_jump(c, 0x403894u); return;
}

void fn_00403894(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00403894 MOV dword ptr [EAX],ECX */
    c->eip = 0x403894u; recomp_jump(c, 0x403896u); return;
}

void fn_00403896(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00403896 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x403896u; recomp_jump(c, 0x403899u); return;
}

void fn_00403899(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00403899 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x403899u; recomp_jump(c, 0x40389cu); return;
}

void fn_0040389c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040389c RET */
}

void fn_00403ac0(X86 *RECOMP_CTX c) {
    {   /* 00403ac0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x403ac0u; recomp_jump(c, 0x403ac1u); return;
}

void fn_00403ac1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x986f48u);  /* 00403ac1 MOV ESI,dword ptr [0x986f48] */
    c->eip = 0x403ac1u; recomp_jump(c, 0x403ac7u); return;
}

void fn_00403ac7(X86 *RECOMP_CTX c) {
    {   /* 00403ac7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403ac7u; recomp_jump(c, 0x403ac9u); return;
}

void fn_00403ac9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x403ac9u; recomp_jump(c, 0x403af2u); return; }  /* 00403ac9 JE 0x403af2 */
    c->eip = 0x403ac9u; recomp_jump(c, 0x403acbu); return;
}

void fn_00403acb(X86 *RECOMP_CTX c) {
    {   /* 00403acb CALL 0x440510 */
        c->r[4] -= 4; wr32(c->r[4], 0x403ad0u);
        recomp_call(c, 0x440510u);
    }
    c->eip = 0x403acbu; recomp_jump(c, 0x403ad0u); return;
}

void fn_00403ad0(X86 *RECOMP_CTX c) {
    {   /* 00403ad0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x403ad0u; recomp_jump(c, 0x403ad2u); return;
}

void fn_00403ad2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x403ad2u; recomp_jump(c, 0x403af2u); return; }  /* 00403ad2 JE 0x403af2 */
    c->eip = 0x403ad2u; recomp_jump(c, 0x403ad4u); return;
}

void fn_00403ad4(X86 *RECOMP_CTX c) {
    {   /* 00403ad4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x403ad4u; recomp_jump(c, 0x403ad5u); return;
}

void fn_00403ad5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x114u);  /* 00403ad5 LEA EDI,dword ptr [ESI + 0x114] */
    c->eip = 0x403ad5u; recomp_jump(c, 0x403adbu); return;
}

void fn_00403adb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00403adb MOV ECX,EDI */
    c->eip = 0x403adbu; recomp_jump(c, 0x403addu); return;
}

void fn_00403add(X86 *RECOMP_CTX c) {
    {   /* 00403add CALL 0x434370 */
        c->r[4] -= 4; wr32(c->r[4], 0x403ae2u);
        recomp_call(c, 0x434370u);
    }
    c->eip = 0x403addu; recomp_jump(c, 0x403ae2u); return;
}

void fn_00403ae2(X86 *RECOMP_CTX c) {
    {   /* 00403ae2 ADD dword ptr [ESI + 0x120],0x1 */
        uint32_t ad_ = (c->r[6] + 0x120u);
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
    c->eip = 0x403ae2u; recomp_jump(c, 0x403ae9u); return;
}

void fn_00403ae9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00403ae9 MOV ECX,EDI */
    c->eip = 0x403ae9u; recomp_jump(c, 0x403aebu); return;
}

void fn_00403aeb(X86 *RECOMP_CTX c) {
    {   /* 00403aeb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x403aebu; recomp_jump(c, 0x403aecu); return;
}

void fn_00403aec(X86 *RECOMP_CTX c) {
    {   /* 00403aec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x403aecu; recomp_jump(c, 0x403aedu); return;
}

void fn_00403aed(X86 *RECOMP_CTX c) {
    c->eip = 0x403aedu; recomp_jump(c, 0x434380u); return;  /* 00403aed JMP 0x434380 */
}

void fn_00403af2(X86 *RECOMP_CTX c) {
    {   /* 00403af2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x403af2u; recomp_jump(c, 0x403af3u); return;
}

void fn_00403af3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403af3 RET */
}

void fn_0040fecc(X86 *RECOMP_CTX c) {
    {   /* 0040fecc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40feccu; recomp_jump(c, 0x40feceu); return;
}

void fn_0040fece(X86 *RECOMP_CTX c) {
    {   /* 0040fece PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40feceu; recomp_jump(c, 0x40fecfu); return;
}

void fn_0040fecf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0040fecf MOV EDI,ECX */
    c->eip = 0x40fecfu; recomp_jump(c, 0x40fed1u); return;
}

void fn_0040fed1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40fed1u; recomp_jump(c, 0x40fed7u); return; }  /* 0040fed1 JE 0x40fed7 */
    c->eip = 0x40fed1u; recomp_jump(c, 0x40fed3u); return;
}

void fn_0040fed3(X86 *RECOMP_CTX c) {
    {   /* 0040fed3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40fed3u; recomp_jump(c, 0x40fed5u); return;
}

void fn_0040fed5(X86 *RECOMP_CTX c) {
    {   /* 0040fed5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40fed5u; recomp_jump(c, 0x40fed6u); return;
}

void fn_0040fed6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040fed6 RET */
}

void fn_0040fed7(X86 *RECOMP_CTX c) {
    {   /* 0040fed7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40fed7u; recomp_jump(c, 0x40fed8u); return;
}

void fn_0040fed8(X86 *RECOMP_CTX c) {
    {   /* 0040fed8 PUSH 0x5a0 */
        uint32_t v_ = 0x5a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40fed8u; recomp_jump(c, 0x40feddu); return;
}

void fn_0040fedd(X86 *RECOMP_CTX c) {
    {   /* 0040fedd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fee2u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x40feddu; recomp_jump(c, 0x40fee2u); return;
}

void fn_0040fee2(X86 *RECOMP_CTX c) {
    {   /* 0040fee2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40fee2u; recomp_jump(c, 0x40fee4u); return;
}

void fn_0040fee4(X86 *RECOMP_CTX c) {
    {   /* 0040fee4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x40fee4u; recomp_jump(c, 0x40fee5u); return;
}

void fn_0040fee5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40fee5u; recomp_jump(c, 0x40fef2u); return; }  /* 0040fee5 JE 0x40fef2 */
    c->eip = 0x40fee5u; recomp_jump(c, 0x40fee7u); return;
}

void fn_0040fee7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0040fee7 MOV ECX,EAX */
    c->eip = 0x40fee7u; recomp_jump(c, 0x40fee9u); return;
}

void fn_0040fee9(X86 *RECOMP_CTX c) {
    {   /* 0040fee9 CALL 0x468dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40feeeu);
        recomp_call(c, 0x468dd0u);
    }
    c->eip = 0x40fee9u; recomp_jump(c, 0x40feeeu); return;
}

void fn_0040feee(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0040feee MOV ESI,EAX */
    c->eip = 0x40feeeu; recomp_jump(c, 0x40fef0u); return;
}

void fn_0040fef0(X86 *RECOMP_CTX c) {
    c->eip = 0x40fef0u; recomp_jump(c, 0x40fef4u); return;  /* 0040fef0 JMP 0x40fef4 */
}

void fn_0040fef2(X86 *RECOMP_CTX c) {
    {   /* 0040fef2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40fef2u; recomp_jump(c, 0x40fef4u); return;
}

void fn_0040fef4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040fef4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40fef4u; recomp_jump(c, 0x40fef6u); return;
}

void fn_0040fef6(X86 *RECOMP_CTX c) {
    {   /* 0040fef6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40fef6u; recomp_jump(c, 0x40fef7u); return;
}

void fn_0040fef7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040fef7 MOV ECX,ESI */
    c->eip = 0x40fef7u; recomp_jump(c, 0x40fef9u); return;
}

void fn_0040fef9(X86 *RECOMP_CTX c) {
    {   /* 0040fef9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40fefcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40fef9u; recomp_jump(c, 0x40fefcu); return;
}

void fn_0040fefc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0040fefc MOV EDI,EAX */
    c->eip = 0x40fefcu; recomp_jump(c, 0x40fefeu); return;
}

void fn_0040fefe(X86 *RECOMP_CTX c) {
    {   /* 0040fefe TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40fefeu; recomp_jump(c, 0x40ff00u); return;
}

void fn_0040ff00(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40ff00u; recomp_jump(c, 0x40ff09u); return; }  /* 0040ff00 JNE 0x40ff09 */
    c->eip = 0x40ff00u; recomp_jump(c, 0x40ff02u); return;
}

void fn_0040ff02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040ff02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40ff02u; recomp_jump(c, 0x40ff04u); return;
}

void fn_0040ff04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040ff04 MOV ECX,ESI */
    c->eip = 0x40ff04u; recomp_jump(c, 0x40ff06u); return;
}

void fn_0040ff06(X86 *RECOMP_CTX c) {
    {   /* 0040ff06 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40ff09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40ff06u; recomp_jump(c, 0x40ff09u); return;
}

void fn_0040ff09(X86 *RECOMP_CTX c) {
    {   /* 0040ff09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40ff09u; recomp_jump(c, 0x40ff0au); return;
}

void fn_0040ff0a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0040ff0a MOV EAX,EDI */
    c->eip = 0x40ff0au; recomp_jump(c, 0x40ff0cu); return;
}

void fn_0040ff0c(X86 *RECOMP_CTX c) {
    {   /* 0040ff0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ff0cu; recomp_jump(c, 0x40ff0du); return;
}

void fn_0040ff0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ff0d RET */
}

void fn_0040ff0e(X86 *RECOMP_CTX c) {
    {   /* 0040ff0e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff0eu; recomp_jump(c, 0x40ff10u); return;
}

void fn_0040ff10(X86 *RECOMP_CTX c) {
    {   /* 0040ff10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff10u; recomp_jump(c, 0x40ff11u); return;
}

void fn_0040ff11(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0040ff11 MOV EDI,ECX */
    c->eip = 0x40ff11u; recomp_jump(c, 0x40ff13u); return;
}

void fn_0040ff13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ff13u; recomp_jump(c, 0x40ff19u); return; }  /* 0040ff13 JE 0x40ff19 */
    c->eip = 0x40ff13u; recomp_jump(c, 0x40ff15u); return;
}

void fn_0040ff15(X86 *RECOMP_CTX c) {
    {   /* 0040ff15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff15u; recomp_jump(c, 0x40ff17u); return;
}

void fn_0040ff17(X86 *RECOMP_CTX c) {
    {   /* 0040ff17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ff17u; recomp_jump(c, 0x40ff18u); return;
}

void fn_0040ff18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ff18 RET */
}

void fn_0040ff19(X86 *RECOMP_CTX c) {
    {   /* 0040ff19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff19u; recomp_jump(c, 0x40ff1au); return;
}

void fn_0040ff1a(X86 *RECOMP_CTX c) {
    {   /* 0040ff1a PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff1au; recomp_jump(c, 0x40ff1cu); return;
}

void fn_0040ff1c(X86 *RECOMP_CTX c) {
    {   /* 0040ff1c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff21u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x40ff1cu; recomp_jump(c, 0x40ff21u); return;
}

void fn_0040ff21(X86 *RECOMP_CTX c) {
    {   /* 0040ff21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff21u; recomp_jump(c, 0x40ff23u); return;
}

void fn_0040ff23(X86 *RECOMP_CTX c) {
    {   /* 0040ff23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x40ff23u; recomp_jump(c, 0x40ff24u); return;
}

void fn_0040ff24(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ff24u; recomp_jump(c, 0x40ff31u); return; }  /* 0040ff24 JE 0x40ff31 */
    c->eip = 0x40ff24u; recomp_jump(c, 0x40ff26u); return;
}

void fn_0040ff26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0040ff26 MOV ECX,EAX */
    c->eip = 0x40ff26u; recomp_jump(c, 0x40ff28u); return;
}

void fn_0040ff28(X86 *RECOMP_CTX c) {
    {   /* 0040ff28 CALL 0x46c350 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff2du);
        recomp_call(c, 0x46c350u);
    }
    c->eip = 0x40ff28u; recomp_jump(c, 0x40ff2du); return;
}

void fn_0040ff2d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0040ff2d MOV ESI,EAX */
    c->eip = 0x40ff2du; recomp_jump(c, 0x40ff2fu); return;
}

void fn_0040ff2f(X86 *RECOMP_CTX c) {
    c->eip = 0x40ff2fu; recomp_jump(c, 0x40ff33u); return;  /* 0040ff2f JMP 0x40ff33 */
}

void fn_0040ff31(X86 *RECOMP_CTX c) {
    {   /* 0040ff31 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff31u; recomp_jump(c, 0x40ff33u); return;
}

void fn_0040ff33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040ff33 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40ff33u; recomp_jump(c, 0x40ff35u); return;
}

void fn_0040ff35(X86 *RECOMP_CTX c) {
    {   /* 0040ff35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff35u; recomp_jump(c, 0x40ff36u); return;
}

void fn_0040ff36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040ff36 MOV ECX,ESI */
    c->eip = 0x40ff36u; recomp_jump(c, 0x40ff38u); return;
}

void fn_0040ff38(X86 *RECOMP_CTX c) {
    {   /* 0040ff38 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40ff3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40ff38u; recomp_jump(c, 0x40ff3bu); return;
}

void fn_0040ff3b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0040ff3b MOV EDI,EAX */
    c->eip = 0x40ff3bu; recomp_jump(c, 0x40ff3du); return;
}

void fn_0040ff3d(X86 *RECOMP_CTX c) {
    {   /* 0040ff3d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff3du; recomp_jump(c, 0x40ff3fu); return;
}

void fn_0040ff3f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40ff3fu; recomp_jump(c, 0x40ff48u); return; }  /* 0040ff3f JNE 0x40ff48 */
    c->eip = 0x40ff3fu; recomp_jump(c, 0x40ff41u); return;
}

void fn_0040ff41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040ff41 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40ff41u; recomp_jump(c, 0x40ff43u); return;
}

void fn_0040ff43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040ff43 MOV ECX,ESI */
    c->eip = 0x40ff43u; recomp_jump(c, 0x40ff45u); return;
}

void fn_0040ff45(X86 *RECOMP_CTX c) {
    {   /* 0040ff45 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40ff48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40ff45u; recomp_jump(c, 0x40ff48u); return;
}

void fn_0040ff48(X86 *RECOMP_CTX c) {
    {   /* 0040ff48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40ff48u; recomp_jump(c, 0x40ff49u); return;
}

void fn_0040ff49(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0040ff49 MOV EAX,EDI */
    c->eip = 0x40ff49u; recomp_jump(c, 0x40ff4bu); return;
}

void fn_0040ff4b(X86 *RECOMP_CTX c) {
    {   /* 0040ff4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ff4bu; recomp_jump(c, 0x40ff4cu); return;
}

void fn_0040ff4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ff4c RET */
}

void fn_0040ff4d(X86 *RECOMP_CTX c) {
    {   /* 0040ff4d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff4du; recomp_jump(c, 0x40ff4fu); return;
}

void fn_0040ff4f(X86 *RECOMP_CTX c) {
    {   /* 0040ff4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff4fu; recomp_jump(c, 0x40ff50u); return;
}

void fn_0040ff50(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0040ff50 MOV EDI,ECX */
    c->eip = 0x40ff50u; recomp_jump(c, 0x40ff52u); return;
}

void fn_0040ff52(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ff52u; recomp_jump(c, 0x40ff58u); return; }  /* 0040ff52 JE 0x40ff58 */
    c->eip = 0x40ff52u; recomp_jump(c, 0x40ff54u); return;
}

void fn_0040ff54(X86 *RECOMP_CTX c) {
    {   /* 0040ff54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff54u; recomp_jump(c, 0x40ff56u); return;
}

void fn_0040ff56(X86 *RECOMP_CTX c) {
    {   /* 0040ff56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ff56u; recomp_jump(c, 0x40ff57u); return;
}

void fn_0040ff57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ff57 RET */
}

void fn_0040ff58(X86 *RECOMP_CTX c) {
    {   /* 0040ff58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff58u; recomp_jump(c, 0x40ff59u); return;
}

void fn_0040ff59(X86 *RECOMP_CTX c) {
    {   /* 0040ff59 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff59u; recomp_jump(c, 0x40ff5bu); return;
}

void fn_0040ff5b(X86 *RECOMP_CTX c) {
    {   /* 0040ff5b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff60u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x40ff5bu; recomp_jump(c, 0x40ff60u); return;
}

void fn_0040ff60(X86 *RECOMP_CTX c) {
    {   /* 0040ff60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff60u; recomp_jump(c, 0x40ff62u); return;
}

void fn_0040ff62(X86 *RECOMP_CTX c) {
    {   /* 0040ff62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x40ff62u; recomp_jump(c, 0x40ff63u); return;
}

void fn_0040ff63(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ff63u; recomp_jump(c, 0x40ff70u); return; }  /* 0040ff63 JE 0x40ff70 */
    c->eip = 0x40ff63u; recomp_jump(c, 0x40ff65u); return;
}

void fn_0040ff65(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0040ff65 MOV ECX,EAX */
    c->eip = 0x40ff65u; recomp_jump(c, 0x40ff67u); return;
}

void fn_0040ff67(X86 *RECOMP_CTX c) {
    {   /* 0040ff67 CALL 0x46c950 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff6cu);
        recomp_call(c, 0x46c950u);
    }
    c->eip = 0x40ff67u; recomp_jump(c, 0x40ff6cu); return;
}

void fn_0040ff6c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0040ff6c MOV ESI,EAX */
    c->eip = 0x40ff6cu; recomp_jump(c, 0x40ff6eu); return;
}

void fn_0040ff6e(X86 *RECOMP_CTX c) {
    c->eip = 0x40ff6eu; recomp_jump(c, 0x40ff72u); return;  /* 0040ff6e JMP 0x40ff72 */
}

void fn_0040ff70(X86 *RECOMP_CTX c) {
    {   /* 0040ff70 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff70u; recomp_jump(c, 0x40ff72u); return;
}

void fn_0040ff72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040ff72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40ff72u; recomp_jump(c, 0x40ff74u); return;
}

void fn_0040ff74(X86 *RECOMP_CTX c) {
    {   /* 0040ff74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff74u; recomp_jump(c, 0x40ff75u); return;
}

void fn_0040ff75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040ff75 MOV ECX,ESI */
    c->eip = 0x40ff75u; recomp_jump(c, 0x40ff77u); return;
}

void fn_0040ff77(X86 *RECOMP_CTX c) {
    {   /* 0040ff77 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40ff7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40ff77u; recomp_jump(c, 0x40ff7au); return;
}

void fn_0040ff7a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0040ff7a MOV EDI,EAX */
    c->eip = 0x40ff7au; recomp_jump(c, 0x40ff7cu); return;
}

void fn_0040ff7c(X86 *RECOMP_CTX c) {
    {   /* 0040ff7c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff7cu; recomp_jump(c, 0x40ff7eu); return;
}

void fn_0040ff7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40ff7eu; recomp_jump(c, 0x40ff87u); return; }  /* 0040ff7e JNE 0x40ff87 */
    c->eip = 0x40ff7eu; recomp_jump(c, 0x40ff80u); return;
}

void fn_0040ff80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040ff80 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40ff80u; recomp_jump(c, 0x40ff82u); return;
}

void fn_0040ff82(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040ff82 MOV ECX,ESI */
    c->eip = 0x40ff82u; recomp_jump(c, 0x40ff84u); return;
}

void fn_0040ff84(X86 *RECOMP_CTX c) {
    {   /* 0040ff84 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40ff87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40ff84u; recomp_jump(c, 0x40ff87u); return;
}

void fn_0040ff87(X86 *RECOMP_CTX c) {
    {   /* 0040ff87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40ff87u; recomp_jump(c, 0x40ff88u); return;
}

void fn_0040ff88(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0040ff88 MOV EAX,EDI */
    c->eip = 0x40ff88u; recomp_jump(c, 0x40ff8au); return;
}

void fn_0040ff8a(X86 *RECOMP_CTX c) {
    {   /* 0040ff8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ff8au; recomp_jump(c, 0x40ff8bu); return;
}

void fn_0040ff8b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ff8b RET */
}

void fn_0040ff8c(X86 *RECOMP_CTX c) {
    {   /* 0040ff8c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff8cu; recomp_jump(c, 0x40ff8eu); return;
}

void fn_0040ff8e(X86 *RECOMP_CTX c) {
    {   /* 0040ff8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff8eu; recomp_jump(c, 0x40ff8fu); return;
}

void fn_0040ff8f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0040ff8f MOV EDI,ECX */
    c->eip = 0x40ff8fu; recomp_jump(c, 0x40ff91u); return;
}

void fn_0040ff91(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ff91u; recomp_jump(c, 0x40ff97u); return; }  /* 0040ff91 JE 0x40ff97 */
    c->eip = 0x40ff91u; recomp_jump(c, 0x40ff93u); return;
}

void fn_0040ff93(X86 *RECOMP_CTX c) {
    {   /* 0040ff93 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff93u; recomp_jump(c, 0x40ff95u); return;
}

void fn_0040ff95(X86 *RECOMP_CTX c) {
    {   /* 0040ff95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ff95u; recomp_jump(c, 0x40ff96u); return;
}

void fn_0040ff96(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ff96 RET */
}

void fn_0040ff97(X86 *RECOMP_CTX c) {
    {   /* 0040ff97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff97u; recomp_jump(c, 0x40ff98u); return;
}

void fn_0040ff98(X86 *RECOMP_CTX c) {
    {   /* 0040ff98 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ff98u; recomp_jump(c, 0x40ff9au); return;
}

void fn_0040ff9a(X86 *RECOMP_CTX c) {
    {   /* 0040ff9a CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ff9fu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x40ff9au; recomp_jump(c, 0x40ff9fu); return;
}

void fn_0040ff9f(X86 *RECOMP_CTX c) {
    {   /* 0040ff9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ff9fu; recomp_jump(c, 0x40ffa1u); return;
}

void fn_0040ffa1(X86 *RECOMP_CTX c) {
    {   /* 0040ffa1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x40ffa1u; recomp_jump(c, 0x40ffa2u); return;
}

void fn_0040ffa2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ffa2u; recomp_jump(c, 0x40ffafu); return; }  /* 0040ffa2 JE 0x40ffaf */
    c->eip = 0x40ffa2u; recomp_jump(c, 0x40ffa4u); return;
}

void fn_0040ffa4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0040ffa4 MOV ECX,EAX */
    c->eip = 0x40ffa4u; recomp_jump(c, 0x40ffa6u); return;
}

void fn_0040ffa6(X86 *RECOMP_CTX c) {
    {   /* 0040ffa6 CALL 0x46d490 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ffabu);
        recomp_call(c, 0x46d490u);
    }
    c->eip = 0x40ffa6u; recomp_jump(c, 0x40ffabu); return;
}

void fn_0040ffab(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0040ffab MOV ESI,EAX */
    c->eip = 0x40ffabu; recomp_jump(c, 0x40ffadu); return;
}

void fn_0040ffad(X86 *RECOMP_CTX c) {
    c->eip = 0x40ffadu; recomp_jump(c, 0x40ffb1u); return;  /* 0040ffad JMP 0x40ffb1 */
}

void fn_0040ffaf(X86 *RECOMP_CTX c) {
    {   /* 0040ffaf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ffafu; recomp_jump(c, 0x40ffb1u); return;
}

void fn_0040ffb1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040ffb1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40ffb1u; recomp_jump(c, 0x40ffb3u); return;
}

void fn_0040ffb3(X86 *RECOMP_CTX c) {
    {   /* 0040ffb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ffb3u; recomp_jump(c, 0x40ffb4u); return;
}

void fn_0040ffb4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040ffb4 MOV ECX,ESI */
    c->eip = 0x40ffb4u; recomp_jump(c, 0x40ffb6u); return;
}

void fn_0040ffb6(X86 *RECOMP_CTX c) {
    {   /* 0040ffb6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40ffb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40ffb6u; recomp_jump(c, 0x40ffb9u); return;
}

void fn_0040ffb9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0040ffb9 MOV EDI,EAX */
    c->eip = 0x40ffb9u; recomp_jump(c, 0x40ffbbu); return;
}

void fn_0040ffbb(X86 *RECOMP_CTX c) {
    {   /* 0040ffbb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ffbbu; recomp_jump(c, 0x40ffbdu); return;
}

void fn_0040ffbd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40ffbdu; recomp_jump(c, 0x40ffc6u); return; }  /* 0040ffbd JNE 0x40ffc6 */
    c->eip = 0x40ffbdu; recomp_jump(c, 0x40ffbfu); return;
}

void fn_0040ffbf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040ffbf MOV EAX,dword ptr [ESI] */
    c->eip = 0x40ffbfu; recomp_jump(c, 0x40ffc1u); return;
}

void fn_0040ffc1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040ffc1 MOV ECX,ESI */
    c->eip = 0x40ffc1u; recomp_jump(c, 0x40ffc3u); return;
}

void fn_0040ffc3(X86 *RECOMP_CTX c) {
    {   /* 0040ffc3 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40ffc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40ffc3u; recomp_jump(c, 0x40ffc6u); return;
}

void fn_0040ffc6(X86 *RECOMP_CTX c) {
    {   /* 0040ffc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x40ffc6u; recomp_jump(c, 0x40ffc7u); return;
}

void fn_0040ffc7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0040ffc7 MOV EAX,EDI */
    c->eip = 0x40ffc7u; recomp_jump(c, 0x40ffc9u); return;
}

void fn_0040ffc9(X86 *RECOMP_CTX c) {
    {   /* 0040ffc9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ffc9u; recomp_jump(c, 0x40ffcau); return;
}

void fn_0040ffca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ffca RET */
}

void fn_0040ffcb(X86 *RECOMP_CTX c) {
    {   /* 0040ffcb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ffcbu; recomp_jump(c, 0x40ffcdu); return;
}

void fn_0040ffcd(X86 *RECOMP_CTX c) {
    {   /* 0040ffcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ffcdu; recomp_jump(c, 0x40ffceu); return;
}

void fn_0040ffce(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0040ffce MOV EDI,ECX */
    c->eip = 0x40ffceu; recomp_jump(c, 0x40ffd0u); return;
}

void fn_0040ffd0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ffd0u; recomp_jump(c, 0x40ffd6u); return; }  /* 0040ffd0 JE 0x40ffd6 */
    c->eip = 0x40ffd0u; recomp_jump(c, 0x40ffd2u); return;
}

void fn_0040ffd2(X86 *RECOMP_CTX c) {
    {   /* 0040ffd2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ffd2u; recomp_jump(c, 0x40ffd4u); return;
}

void fn_0040ffd4(X86 *RECOMP_CTX c) {
    {   /* 0040ffd4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x40ffd4u; recomp_jump(c, 0x40ffd5u); return;
}

void fn_0040ffd5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040ffd5 RET */
}

void fn_0040ffd6(X86 *RECOMP_CTX c) {
    {   /* 0040ffd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ffd6u; recomp_jump(c, 0x40ffd7u); return;
}

void fn_0040ffd7(X86 *RECOMP_CTX c) {
    {   /* 0040ffd7 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40ffd7u; recomp_jump(c, 0x40ffd9u); return;
}

void fn_0040ffd9(X86 *RECOMP_CTX c) {
    {   /* 0040ffd9 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ffdeu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x40ffd9u; recomp_jump(c, 0x40ffdeu); return;
}

void fn_0040ffde(X86 *RECOMP_CTX c) {
    {   /* 0040ffde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ffdeu; recomp_jump(c, 0x40ffe0u); return;
}

void fn_0040ffe0(X86 *RECOMP_CTX c) {
    {   /* 0040ffe0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x40ffe0u; recomp_jump(c, 0x40ffe1u); return;
}

void fn_0040ffe1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x40ffe1u; recomp_jump(c, 0x40ffeeu); return; }  /* 0040ffe1 JE 0x40ffee */
    c->eip = 0x40ffe1u; recomp_jump(c, 0x40ffe3u); return;
}

void fn_0040ffe3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0040ffe3 MOV ECX,EAX */
    c->eip = 0x40ffe3u; recomp_jump(c, 0x40ffe5u); return;
}

void fn_0040ffe5(X86 *RECOMP_CTX c) {
    {   /* 0040ffe5 CALL 0x479ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40ffeau);
        recomp_call(c, 0x479ba0u);
    }
    c->eip = 0x40ffe5u; recomp_jump(c, 0x40ffeau); return;
}

void fn_0040ffea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0040ffea MOV ESI,EAX */
    c->eip = 0x40ffeau; recomp_jump(c, 0x40ffecu); return;
}

void fn_0040ffec(X86 *RECOMP_CTX c) {
    c->eip = 0x40ffecu; recomp_jump(c, 0x40fff0u); return;  /* 0040ffec JMP 0x40fff0 */
}

void fn_0040ffee(X86 *RECOMP_CTX c) {
    {   /* 0040ffee XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40ffeeu; recomp_jump(c, 0x40fff0u); return;
}

void fn_0040fff0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040fff0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x40fff0u; recomp_jump(c, 0x40fff2u); return;
}

void fn_0040fff2(X86 *RECOMP_CTX c) {
    {   /* 0040fff2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x40fff2u; recomp_jump(c, 0x40fff3u); return;
}

void fn_0040fff3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0040fff3 MOV ECX,ESI */
    c->eip = 0x40fff3u; recomp_jump(c, 0x40fff5u); return;
}

void fn_0040fff5(X86 *RECOMP_CTX c) {
    {   /* 0040fff5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x40fff8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x40fff5u; recomp_jump(c, 0x40fff8u); return;
}

void fn_0040fff8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0040fff8 MOV EDI,EAX */
    c->eip = 0x40fff8u; recomp_jump(c, 0x40fffau); return;
}

void fn_0040fffa(X86 *RECOMP_CTX c) {
    {   /* 0040fffa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x40fffau; recomp_jump(c, 0x40fffcu); return;
}

void fn_0040fffc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x40fffcu; recomp_jump(c, 0x410005u); return; }  /* 0040fffc JNE 0x410005 */
    c->eip = 0x40fffcu; recomp_jump(c, 0x40fffeu); return;
}

void fn_0040fffe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0040fffe MOV EAX,dword ptr [ESI] */
    c->eip = 0x40fffeu; recomp_jump(c, 0x410000u); return;
}

void fn_00410000(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410000 MOV ECX,ESI */
    c->eip = 0x410000u; recomp_jump(c, 0x410002u); return;
}

void fn_00410002(X86 *RECOMP_CTX c) {
    {   /* 00410002 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410005u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410002u; recomp_jump(c, 0x410005u); return;
}

void fn_00410005(X86 *RECOMP_CTX c) {
    {   /* 00410005 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410005u; recomp_jump(c, 0x410006u); return;
}

void fn_00410006(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410006 MOV EAX,EDI */
    c->eip = 0x410006u; recomp_jump(c, 0x410008u); return;
}

void fn_00410008(X86 *RECOMP_CTX c) {
    {   /* 00410008 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410008u; recomp_jump(c, 0x410009u); return;
}

void fn_00410009(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410009 RET */
}

void fn_0041000a(X86 *RECOMP_CTX c) {
    {   /* 0041000a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41000au; recomp_jump(c, 0x41000cu); return;
}

void fn_0041000c(X86 *RECOMP_CTX c) {
    {   /* 0041000c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41000cu; recomp_jump(c, 0x41000du); return;
}

void fn_0041000d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0041000d MOV EDI,ECX */
    c->eip = 0x41000du; recomp_jump(c, 0x41000fu); return;
}

void fn_0041000f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41000fu; recomp_jump(c, 0x410015u); return; }  /* 0041000f JE 0x410015 */
    c->eip = 0x41000fu; recomp_jump(c, 0x410011u); return;
}

void fn_00410011(X86 *RECOMP_CTX c) {
    {   /* 00410011 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410011u; recomp_jump(c, 0x410013u); return;
}

void fn_00410013(X86 *RECOMP_CTX c) {
    {   /* 00410013 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410013u; recomp_jump(c, 0x410014u); return;
}

void fn_00410014(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410014 RET */
}

void fn_00410015(X86 *RECOMP_CTX c) {
    {   /* 00410015 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410015u; recomp_jump(c, 0x410016u); return;
}

void fn_00410016(X86 *RECOMP_CTX c) {
    {   /* 00410016 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410016u; recomp_jump(c, 0x410018u); return;
}

void fn_00410018(X86 *RECOMP_CTX c) {
    {   /* 00410018 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41001du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410018u; recomp_jump(c, 0x41001du); return;
}

void fn_0041001d(X86 *RECOMP_CTX c) {
    {   /* 0041001d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41001du; recomp_jump(c, 0x41001fu); return;
}

void fn_0041001f(X86 *RECOMP_CTX c) {
    {   /* 0041001f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41001fu; recomp_jump(c, 0x410020u); return;
}

void fn_00410020(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410020u; recomp_jump(c, 0x41002du); return; }  /* 00410020 JE 0x41002d */
    c->eip = 0x410020u; recomp_jump(c, 0x410022u); return;
}

void fn_00410022(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410022 MOV ECX,EAX */
    c->eip = 0x410022u; recomp_jump(c, 0x410024u); return;
}

void fn_00410024(X86 *RECOMP_CTX c) {
    {   /* 00410024 CALL 0x47a310 */
        c->r[4] -= 4; wr32(c->r[4], 0x410029u);
        recomp_call(c, 0x47a310u);
    }
    c->eip = 0x410024u; recomp_jump(c, 0x410029u); return;
}

void fn_00410029(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410029 MOV ESI,EAX */
    c->eip = 0x410029u; recomp_jump(c, 0x41002bu); return;
}

void fn_0041002b(X86 *RECOMP_CTX c) {
    c->eip = 0x41002bu; recomp_jump(c, 0x41002fu); return;  /* 0041002b JMP 0x41002f */
}

void fn_0041002d(X86 *RECOMP_CTX c) {
    {   /* 0041002d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41002du; recomp_jump(c, 0x41002fu); return;
}

void fn_0041002f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041002f MOV EAX,dword ptr [ESI] */
    c->eip = 0x41002fu; recomp_jump(c, 0x410031u); return;
}

void fn_00410031(X86 *RECOMP_CTX c) {
    {   /* 00410031 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410031u; recomp_jump(c, 0x410032u); return;
}

void fn_00410032(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410032 MOV ECX,ESI */
    c->eip = 0x410032u; recomp_jump(c, 0x410034u); return;
}

void fn_00410034(X86 *RECOMP_CTX c) {
    {   /* 00410034 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410037u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410034u; recomp_jump(c, 0x410037u); return;
}

void fn_00410037(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410037 MOV EDI,EAX */
    c->eip = 0x410037u; recomp_jump(c, 0x410039u); return;
}

void fn_00410039(X86 *RECOMP_CTX c) {
    {   /* 00410039 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410039u; recomp_jump(c, 0x41003bu); return;
}

void fn_0041003b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x41003bu; recomp_jump(c, 0x410044u); return; }  /* 0041003b JNE 0x410044 */
    c->eip = 0x41003bu; recomp_jump(c, 0x41003du); return;
}

void fn_0041003d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041003d MOV EAX,dword ptr [ESI] */
    c->eip = 0x41003du; recomp_jump(c, 0x41003fu); return;
}

void fn_0041003f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041003f MOV ECX,ESI */
    c->eip = 0x41003fu; recomp_jump(c, 0x410041u); return;
}

void fn_00410041(X86 *RECOMP_CTX c) {
    {   /* 00410041 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410044u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410041u; recomp_jump(c, 0x410044u); return;
}

void fn_00410044(X86 *RECOMP_CTX c) {
    {   /* 00410044 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410044u; recomp_jump(c, 0x410045u); return;
}

void fn_00410045(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410045 MOV EAX,EDI */
    c->eip = 0x410045u; recomp_jump(c, 0x410047u); return;
}

void fn_00410047(X86 *RECOMP_CTX c) {
    {   /* 00410047 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410047u; recomp_jump(c, 0x410048u); return;
}

void fn_00410048(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410048 RET */
}

void fn_00410049(X86 *RECOMP_CTX c) {
    {   /* 00410049 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410049u; recomp_jump(c, 0x41004bu); return;
}

void fn_0041004b(X86 *RECOMP_CTX c) {
    {   /* 0041004b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41004bu; recomp_jump(c, 0x41004cu); return;
}

void fn_0041004c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0041004c MOV EDI,ECX */
    c->eip = 0x41004cu; recomp_jump(c, 0x41004eu); return;
}

void fn_0041004e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41004eu; recomp_jump(c, 0x410054u); return; }  /* 0041004e JE 0x410054 */
    c->eip = 0x41004eu; recomp_jump(c, 0x410050u); return;
}

void fn_00410050(X86 *RECOMP_CTX c) {
    {   /* 00410050 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410050u; recomp_jump(c, 0x410052u); return;
}

void fn_00410052(X86 *RECOMP_CTX c) {
    {   /* 00410052 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410052u; recomp_jump(c, 0x410053u); return;
}

void fn_00410053(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410053 RET */
}

void fn_00410054(X86 *RECOMP_CTX c) {
    {   /* 00410054 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410054u; recomp_jump(c, 0x410055u); return;
}

void fn_00410055(X86 *RECOMP_CTX c) {
    {   /* 00410055 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410055u; recomp_jump(c, 0x410057u); return;
}

void fn_00410057(X86 *RECOMP_CTX c) {
    {   /* 00410057 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41005cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410057u; recomp_jump(c, 0x41005cu); return;
}

void fn_0041005c(X86 *RECOMP_CTX c) {
    {   /* 0041005c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41005cu; recomp_jump(c, 0x41005eu); return;
}

void fn_0041005e(X86 *RECOMP_CTX c) {
    {   /* 0041005e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41005eu; recomp_jump(c, 0x41005fu); return;
}

void fn_0041005f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41005fu; recomp_jump(c, 0x41006cu); return; }  /* 0041005f JE 0x41006c */
    c->eip = 0x41005fu; recomp_jump(c, 0x410061u); return;
}

void fn_00410061(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410061 MOV ECX,EAX */
    c->eip = 0x410061u; recomp_jump(c, 0x410063u); return;
}

void fn_00410063(X86 *RECOMP_CTX c) {
    {   /* 00410063 CALL 0x47b780 */
        c->r[4] -= 4; wr32(c->r[4], 0x410068u);
        recomp_call(c, 0x47b780u);
    }
    c->eip = 0x410063u; recomp_jump(c, 0x410068u); return;
}

void fn_00410068(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410068 MOV ESI,EAX */
    c->eip = 0x410068u; recomp_jump(c, 0x41006au); return;
}

void fn_0041006a(X86 *RECOMP_CTX c) {
    c->eip = 0x41006au; recomp_jump(c, 0x41006eu); return;  /* 0041006a JMP 0x41006e */
}

void fn_0041006c(X86 *RECOMP_CTX c) {
    {   /* 0041006c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41006cu; recomp_jump(c, 0x41006eu); return;
}

void fn_0041006e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041006e MOV EAX,dword ptr [ESI] */
    c->eip = 0x41006eu; recomp_jump(c, 0x410070u); return;
}

void fn_00410070(X86 *RECOMP_CTX c) {
    {   /* 00410070 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410070u; recomp_jump(c, 0x410071u); return;
}

void fn_00410071(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410071 MOV ECX,ESI */
    c->eip = 0x410071u; recomp_jump(c, 0x410073u); return;
}

void fn_00410073(X86 *RECOMP_CTX c) {
    {   /* 00410073 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410076u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410073u; recomp_jump(c, 0x410076u); return;
}

void fn_00410076(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410076 MOV EDI,EAX */
    c->eip = 0x410076u; recomp_jump(c, 0x410078u); return;
}

void fn_00410078(X86 *RECOMP_CTX c) {
    {   /* 00410078 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410078u; recomp_jump(c, 0x41007au); return;
}

void fn_0041007a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x41007au; recomp_jump(c, 0x410083u); return; }  /* 0041007a JNE 0x410083 */
    c->eip = 0x41007au; recomp_jump(c, 0x41007cu); return;
}

void fn_0041007c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041007c MOV EAX,dword ptr [ESI] */
    c->eip = 0x41007cu; recomp_jump(c, 0x41007eu); return;
}

void fn_0041007e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041007e MOV ECX,ESI */
    c->eip = 0x41007eu; recomp_jump(c, 0x410080u); return;
}

void fn_00410080(X86 *RECOMP_CTX c) {
    {   /* 00410080 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410083u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410080u; recomp_jump(c, 0x410083u); return;
}

void fn_00410083(X86 *RECOMP_CTX c) {
    {   /* 00410083 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410083u; recomp_jump(c, 0x410084u); return;
}

void fn_00410084(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410084 MOV EAX,EDI */
    c->eip = 0x410084u; recomp_jump(c, 0x410086u); return;
}

void fn_00410086(X86 *RECOMP_CTX c) {
    {   /* 00410086 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410086u; recomp_jump(c, 0x410087u); return;
}

void fn_00410087(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410087 RET */
}

void fn_00410088(X86 *RECOMP_CTX c) {
    {   /* 00410088 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410088u; recomp_jump(c, 0x41008au); return;
}

void fn_0041008a(X86 *RECOMP_CTX c) {
    {   /* 0041008a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41008au; recomp_jump(c, 0x41008bu); return;
}

void fn_0041008b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0041008b MOV EDI,ECX */
    c->eip = 0x41008bu; recomp_jump(c, 0x41008du); return;
}

void fn_0041008d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41008du; recomp_jump(c, 0x410093u); return; }  /* 0041008d JE 0x410093 */
    c->eip = 0x41008du; recomp_jump(c, 0x41008fu); return;
}

void fn_0041008f(X86 *RECOMP_CTX c) {
    {   /* 0041008f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41008fu; recomp_jump(c, 0x410091u); return;
}

void fn_00410091(X86 *RECOMP_CTX c) {
    {   /* 00410091 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410091u; recomp_jump(c, 0x410092u); return;
}

void fn_00410092(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410092 RET */
}

void fn_00410093(X86 *RECOMP_CTX c) {
    {   /* 00410093 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410093u; recomp_jump(c, 0x410094u); return;
}

void fn_00410094(X86 *RECOMP_CTX c) {
    {   /* 00410094 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410094u; recomp_jump(c, 0x410096u); return;
}

void fn_00410096(X86 *RECOMP_CTX c) {
    {   /* 00410096 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41009bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410096u; recomp_jump(c, 0x41009bu); return;
}

void fn_0041009b(X86 *RECOMP_CTX c) {
    {   /* 0041009b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41009bu; recomp_jump(c, 0x41009du); return;
}

void fn_0041009d(X86 *RECOMP_CTX c) {
    {   /* 0041009d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41009du; recomp_jump(c, 0x41009eu); return;
}

void fn_0041009e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41009eu; recomp_jump(c, 0x4100abu); return; }  /* 0041009e JE 0x4100ab */
    c->eip = 0x41009eu; recomp_jump(c, 0x4100a0u); return;
}

void fn_004100a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004100a0 MOV ECX,EAX */
    c->eip = 0x4100a0u; recomp_jump(c, 0x4100a2u); return;
}

void fn_004100a2(X86 *RECOMP_CTX c) {
    {   /* 004100a2 CALL 0x47bb20 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100a7u);
        recomp_call(c, 0x47bb20u);
    }
    c->eip = 0x4100a2u; recomp_jump(c, 0x4100a7u); return;
}

void fn_004100a7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004100a7 MOV ESI,EAX */
    c->eip = 0x4100a7u; recomp_jump(c, 0x4100a9u); return;
}

void fn_004100a9(X86 *RECOMP_CTX c) {
    c->eip = 0x4100a9u; recomp_jump(c, 0x4100adu); return;  /* 004100a9 JMP 0x4100ad */
}

void fn_004100ab(X86 *RECOMP_CTX c) {
    {   /* 004100ab XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4100abu; recomp_jump(c, 0x4100adu); return;
}

void fn_004100ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004100ad MOV EAX,dword ptr [ESI] */
    c->eip = 0x4100adu; recomp_jump(c, 0x4100afu); return;
}

void fn_004100af(X86 *RECOMP_CTX c) {
    {   /* 004100af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4100afu; recomp_jump(c, 0x4100b0u); return;
}

void fn_004100b0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004100b0 MOV ECX,ESI */
    c->eip = 0x4100b0u; recomp_jump(c, 0x4100b2u); return;
}

void fn_004100b2(X86 *RECOMP_CTX c) {
    {   /* 004100b2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4100b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4100b2u; recomp_jump(c, 0x4100b5u); return;
}

void fn_004100b5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004100b5 MOV EDI,EAX */
    c->eip = 0x4100b5u; recomp_jump(c, 0x4100b7u); return;
}

void fn_004100b7(X86 *RECOMP_CTX c) {
    {   /* 004100b7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4100b7u; recomp_jump(c, 0x4100b9u); return;
}

void fn_004100b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4100b9u; recomp_jump(c, 0x4100c2u); return; }  /* 004100b9 JNE 0x4100c2 */
    c->eip = 0x4100b9u; recomp_jump(c, 0x4100bbu); return;
}

void fn_004100bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004100bb MOV EAX,dword ptr [ESI] */
    c->eip = 0x4100bbu; recomp_jump(c, 0x4100bdu); return;
}

void fn_004100bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004100bd MOV ECX,ESI */
    c->eip = 0x4100bdu; recomp_jump(c, 0x4100bfu); return;
}

void fn_004100bf(X86 *RECOMP_CTX c) {
    {   /* 004100bf CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4100c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4100bfu; recomp_jump(c, 0x4100c2u); return;
}

void fn_004100c2(X86 *RECOMP_CTX c) {
    {   /* 004100c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4100c2u; recomp_jump(c, 0x4100c3u); return;
}

void fn_004100c3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004100c3 MOV EAX,EDI */
    c->eip = 0x4100c3u; recomp_jump(c, 0x4100c5u); return;
}

void fn_004100c5(X86 *RECOMP_CTX c) {
    {   /* 004100c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4100c5u; recomp_jump(c, 0x4100c6u); return;
}

void fn_004100c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004100c6 RET */
}

void fn_004100c7(X86 *RECOMP_CTX c) {
    {   /* 004100c7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4100c7u; recomp_jump(c, 0x4100c9u); return;
}

void fn_004100c9(X86 *RECOMP_CTX c) {
    {   /* 004100c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4100c9u; recomp_jump(c, 0x4100cau); return;
}

void fn_004100ca(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004100ca MOV EDI,ECX */
    c->eip = 0x4100cau; recomp_jump(c, 0x4100ccu); return;
}

void fn_004100cc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4100ccu; recomp_jump(c, 0x4100d2u); return; }  /* 004100cc JE 0x4100d2 */
    c->eip = 0x4100ccu; recomp_jump(c, 0x4100ceu); return;
}

void fn_004100ce(X86 *RECOMP_CTX c) {
    {   /* 004100ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4100ceu; recomp_jump(c, 0x4100d0u); return;
}

void fn_004100d0(X86 *RECOMP_CTX c) {
    {   /* 004100d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4100d0u; recomp_jump(c, 0x4100d1u); return;
}

void fn_004100d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004100d1 RET */
}

void fn_004100d2(X86 *RECOMP_CTX c) {
    {   /* 004100d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4100d2u; recomp_jump(c, 0x4100d3u); return;
}

void fn_004100d3(X86 *RECOMP_CTX c) {
    {   /* 004100d3 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4100d3u; recomp_jump(c, 0x4100d5u); return;
}

void fn_004100d5(X86 *RECOMP_CTX c) {
    {   /* 004100d5 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100dau);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4100d5u; recomp_jump(c, 0x4100dau); return;
}

void fn_004100da(X86 *RECOMP_CTX c) {
    {   /* 004100da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4100dau; recomp_jump(c, 0x4100dcu); return;
}

void fn_004100dc(X86 *RECOMP_CTX c) {
    {   /* 004100dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4100dcu; recomp_jump(c, 0x4100ddu); return;
}

void fn_004100dd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4100ddu; recomp_jump(c, 0x4100eau); return; }  /* 004100dd JE 0x4100ea */
    c->eip = 0x4100ddu; recomp_jump(c, 0x4100dfu); return;
}

void fn_004100df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004100df MOV ECX,EAX */
    c->eip = 0x4100dfu; recomp_jump(c, 0x4100e1u); return;
}

void fn_004100e1(X86 *RECOMP_CTX c) {
    {   /* 004100e1 CALL 0x47c4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100e6u);
        recomp_call(c, 0x47c4b0u);
    }
    c->eip = 0x4100e1u; recomp_jump(c, 0x4100e6u); return;
}

void fn_004100e6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004100e6 MOV ESI,EAX */
    c->eip = 0x4100e6u; recomp_jump(c, 0x4100e8u); return;
}

void fn_004100e8(X86 *RECOMP_CTX c) {
    c->eip = 0x4100e8u; recomp_jump(c, 0x4100ecu); return;  /* 004100e8 JMP 0x4100ec */
}

void fn_004100ea(X86 *RECOMP_CTX c) {
    {   /* 004100ea XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4100eau; recomp_jump(c, 0x4100ecu); return;
}

void fn_004100ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004100ec MOV EAX,dword ptr [ESI] */
    c->eip = 0x4100ecu; recomp_jump(c, 0x4100eeu); return;
}

void fn_004100ee(X86 *RECOMP_CTX c) {
    {   /* 004100ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4100eeu; recomp_jump(c, 0x4100efu); return;
}

void fn_004100ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004100ef MOV ECX,ESI */
    c->eip = 0x4100efu; recomp_jump(c, 0x4100f1u); return;
}

void fn_004100f1(X86 *RECOMP_CTX c) {
    {   /* 004100f1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4100f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4100f1u; recomp_jump(c, 0x4100f4u); return;
}

void fn_004100f4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004100f4 MOV EDI,EAX */
    c->eip = 0x4100f4u; recomp_jump(c, 0x4100f6u); return;
}

void fn_004100f6(X86 *RECOMP_CTX c) {
    {   /* 004100f6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4100f6u; recomp_jump(c, 0x4100f8u); return;
}

void fn_004100f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4100f8u; recomp_jump(c, 0x410101u); return; }  /* 004100f8 JNE 0x410101 */
    c->eip = 0x4100f8u; recomp_jump(c, 0x4100fau); return;
}

void fn_004100fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004100fa MOV EAX,dword ptr [ESI] */
    c->eip = 0x4100fau; recomp_jump(c, 0x4100fcu); return;
}

void fn_004100fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004100fc MOV ECX,ESI */
    c->eip = 0x4100fcu; recomp_jump(c, 0x4100feu); return;
}

void fn_004100fe(X86 *RECOMP_CTX c) {
    {   /* 004100fe CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410101u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4100feu; recomp_jump(c, 0x410101u); return;
}

void fn_00410101(X86 *RECOMP_CTX c) {
    {   /* 00410101 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410101u; recomp_jump(c, 0x410102u); return;
}

void fn_00410102(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410102 MOV EAX,EDI */
    c->eip = 0x410102u; recomp_jump(c, 0x410104u); return;
}

void fn_00410104(X86 *RECOMP_CTX c) {
    {   /* 00410104 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410104u; recomp_jump(c, 0x410105u); return;
}

void fn_00410105(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410105 RET */
}

void fn_00410106(X86 *RECOMP_CTX c) {
    {   /* 00410106 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410106u; recomp_jump(c, 0x410108u); return;
}

void fn_00410108(X86 *RECOMP_CTX c) {
    {   /* 00410108 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410108u; recomp_jump(c, 0x410109u); return;
}

void fn_00410109(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410109 MOV EDI,ECX */
    c->eip = 0x410109u; recomp_jump(c, 0x41010bu); return;
}

void fn_0041010b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41010bu; recomp_jump(c, 0x410111u); return; }  /* 0041010b JE 0x410111 */
    c->eip = 0x41010bu; recomp_jump(c, 0x41010du); return;
}

void fn_0041010d(X86 *RECOMP_CTX c) {
    {   /* 0041010d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41010du; recomp_jump(c, 0x41010fu); return;
}

void fn_0041010f(X86 *RECOMP_CTX c) {
    {   /* 0041010f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41010fu; recomp_jump(c, 0x410110u); return;
}

void fn_00410110(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410110 RET */
}

void fn_00410111(X86 *RECOMP_CTX c) {
    {   /* 00410111 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410111u; recomp_jump(c, 0x410112u); return;
}

void fn_00410112(X86 *RECOMP_CTX c) {
    {   /* 00410112 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410112u; recomp_jump(c, 0x410114u); return;
}

void fn_00410114(X86 *RECOMP_CTX c) {
    {   /* 00410114 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410119u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410114u; recomp_jump(c, 0x410119u); return;
}

void fn_00410119(X86 *RECOMP_CTX c) {
    {   /* 00410119 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410119u; recomp_jump(c, 0x41011bu); return;
}

void fn_0041011b(X86 *RECOMP_CTX c) {
    {   /* 0041011b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41011bu; recomp_jump(c, 0x41011cu); return;
}

void fn_0041011c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41011cu; recomp_jump(c, 0x410129u); return; }  /* 0041011c JE 0x410129 */
    c->eip = 0x41011cu; recomp_jump(c, 0x41011eu); return;
}

void fn_0041011e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041011e MOV ECX,EAX */
    c->eip = 0x41011eu; recomp_jump(c, 0x410120u); return;
}

void fn_00410120(X86 *RECOMP_CTX c) {
    {   /* 00410120 CALL 0x47cb70 */
        c->r[4] -= 4; wr32(c->r[4], 0x410125u);
        recomp_call(c, 0x47cb70u);
    }
    c->eip = 0x410120u; recomp_jump(c, 0x410125u); return;
}

void fn_00410125(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410125 MOV ESI,EAX */
    c->eip = 0x410125u; recomp_jump(c, 0x410127u); return;
}

void fn_00410127(X86 *RECOMP_CTX c) {
    c->eip = 0x410127u; recomp_jump(c, 0x41012bu); return;  /* 00410127 JMP 0x41012b */
}

void fn_00410129(X86 *RECOMP_CTX c) {
    {   /* 00410129 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410129u; recomp_jump(c, 0x41012bu); return;
}

void fn_0041012b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041012b MOV EAX,dword ptr [ESI] */
    c->eip = 0x41012bu; recomp_jump(c, 0x41012du); return;
}

void fn_0041012d(X86 *RECOMP_CTX c) {
    {   /* 0041012d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41012du; recomp_jump(c, 0x41012eu); return;
}

void fn_0041012e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041012e MOV ECX,ESI */
    c->eip = 0x41012eu; recomp_jump(c, 0x410130u); return;
}

void fn_00410130(X86 *RECOMP_CTX c) {
    {   /* 00410130 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410133u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410130u; recomp_jump(c, 0x410133u); return;
}

void fn_00410133(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410133 MOV EDI,EAX */
    c->eip = 0x410133u; recomp_jump(c, 0x410135u); return;
}

void fn_00410135(X86 *RECOMP_CTX c) {
    {   /* 00410135 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410135u; recomp_jump(c, 0x410137u); return;
}

void fn_00410137(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410137u; recomp_jump(c, 0x410140u); return; }  /* 00410137 JNE 0x410140 */
    c->eip = 0x410137u; recomp_jump(c, 0x410139u); return;
}

void fn_00410139(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410139 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410139u; recomp_jump(c, 0x41013bu); return;
}

void fn_0041013b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041013b MOV ECX,ESI */
    c->eip = 0x41013bu; recomp_jump(c, 0x41013du); return;
}

void fn_0041013d(X86 *RECOMP_CTX c) {
    {   /* 0041013d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410140u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41013du; recomp_jump(c, 0x410140u); return;
}

void fn_00410140(X86 *RECOMP_CTX c) {
    {   /* 00410140 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410140u; recomp_jump(c, 0x410141u); return;
}

void fn_00410141(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410141 MOV EAX,EDI */
    c->eip = 0x410141u; recomp_jump(c, 0x410143u); return;
}

void fn_00410143(X86 *RECOMP_CTX c) {
    {   /* 00410143 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410143u; recomp_jump(c, 0x410144u); return;
}

void fn_00410144(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410144 RET */
}

void fn_00410145(X86 *RECOMP_CTX c) {
    {   /* 00410145 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410145u; recomp_jump(c, 0x410147u); return;
}

void fn_00410147(X86 *RECOMP_CTX c) {
    {   /* 00410147 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410147u; recomp_jump(c, 0x410148u); return;
}

void fn_00410148(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410148 MOV EDI,ECX */
    c->eip = 0x410148u; recomp_jump(c, 0x41014au); return;
}

void fn_0041014a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41014au; recomp_jump(c, 0x410150u); return; }  /* 0041014a JE 0x410150 */
    c->eip = 0x41014au; recomp_jump(c, 0x41014cu); return;
}

void fn_0041014c(X86 *RECOMP_CTX c) {
    {   /* 0041014c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41014cu; recomp_jump(c, 0x41014eu); return;
}

void fn_0041014e(X86 *RECOMP_CTX c) {
    {   /* 0041014e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41014eu; recomp_jump(c, 0x41014fu); return;
}

void fn_0041014f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041014f RET */
}

void fn_00410150(X86 *RECOMP_CTX c) {
    {   /* 00410150 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410150u; recomp_jump(c, 0x410151u); return;
}

void fn_00410151(X86 *RECOMP_CTX c) {
    {   /* 00410151 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410151u; recomp_jump(c, 0x410153u); return;
}

void fn_00410153(X86 *RECOMP_CTX c) {
    {   /* 00410153 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410158u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410153u; recomp_jump(c, 0x410158u); return;
}

void fn_00410158(X86 *RECOMP_CTX c) {
    {   /* 00410158 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410158u; recomp_jump(c, 0x41015au); return;
}

void fn_0041015a(X86 *RECOMP_CTX c) {
    {   /* 0041015a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41015au; recomp_jump(c, 0x41015bu); return;
}

void fn_0041015b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41015bu; recomp_jump(c, 0x410168u); return; }  /* 0041015b JE 0x410168 */
    c->eip = 0x41015bu; recomp_jump(c, 0x41015du); return;
}

void fn_0041015d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041015d MOV ECX,EAX */
    c->eip = 0x41015du; recomp_jump(c, 0x41015fu); return;
}

void fn_0041015f(X86 *RECOMP_CTX c) {
    {   /* 0041015f CALL 0x47d7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410164u);
        recomp_call(c, 0x47d7c0u);
    }
    c->eip = 0x41015fu; recomp_jump(c, 0x410164u); return;
}

void fn_00410164(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410164 MOV ESI,EAX */
    c->eip = 0x410164u; recomp_jump(c, 0x410166u); return;
}

void fn_00410166(X86 *RECOMP_CTX c) {
    c->eip = 0x410166u; recomp_jump(c, 0x41016au); return;  /* 00410166 JMP 0x41016a */
}

void fn_00410168(X86 *RECOMP_CTX c) {
    {   /* 00410168 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410168u; recomp_jump(c, 0x41016au); return;
}

void fn_0041016a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041016a MOV EAX,dword ptr [ESI] */
    c->eip = 0x41016au; recomp_jump(c, 0x41016cu); return;
}

void fn_0041016c(X86 *RECOMP_CTX c) {
    {   /* 0041016c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41016cu; recomp_jump(c, 0x41016du); return;
}

void fn_0041016d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041016d MOV ECX,ESI */
    c->eip = 0x41016du; recomp_jump(c, 0x41016fu); return;
}

void fn_0041016f(X86 *RECOMP_CTX c) {
    {   /* 0041016f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410172u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41016fu; recomp_jump(c, 0x410172u); return;
}

void fn_00410172(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410172 MOV EDI,EAX */
    c->eip = 0x410172u; recomp_jump(c, 0x410174u); return;
}

void fn_00410174(X86 *RECOMP_CTX c) {
    {   /* 00410174 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410174u; recomp_jump(c, 0x410176u); return;
}

void fn_00410176(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410176u; recomp_jump(c, 0x41017fu); return; }  /* 00410176 JNE 0x41017f */
    c->eip = 0x410176u; recomp_jump(c, 0x410178u); return;
}

void fn_00410178(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410178 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410178u; recomp_jump(c, 0x41017au); return;
}

void fn_0041017a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041017a MOV ECX,ESI */
    c->eip = 0x41017au; recomp_jump(c, 0x41017cu); return;
}

void fn_0041017c(X86 *RECOMP_CTX c) {
    {   /* 0041017c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41017fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41017cu; recomp_jump(c, 0x41017fu); return;
}

void fn_0041017f(X86 *RECOMP_CTX c) {
    {   /* 0041017f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x41017fu; recomp_jump(c, 0x410180u); return;
}

void fn_00410180(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410180 MOV EAX,EDI */
    c->eip = 0x410180u; recomp_jump(c, 0x410182u); return;
}

void fn_00410182(X86 *RECOMP_CTX c) {
    {   /* 00410182 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410182u; recomp_jump(c, 0x410183u); return;
}

void fn_00410183(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410183 RET */
}

void fn_00410184(X86 *RECOMP_CTX c) {
    {   /* 00410184 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410184u; recomp_jump(c, 0x410186u); return;
}

void fn_00410186(X86 *RECOMP_CTX c) {
    {   /* 00410186 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410186u; recomp_jump(c, 0x410187u); return;
}

void fn_00410187(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410187 MOV EDI,ECX */
    c->eip = 0x410187u; recomp_jump(c, 0x410189u); return;
}

void fn_00410189(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410189u; recomp_jump(c, 0x41018fu); return; }  /* 00410189 JE 0x41018f */
    c->eip = 0x410189u; recomp_jump(c, 0x41018bu); return;
}

void fn_0041018b(X86 *RECOMP_CTX c) {
    {   /* 0041018b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41018bu; recomp_jump(c, 0x41018du); return;
}

void fn_0041018d(X86 *RECOMP_CTX c) {
    {   /* 0041018d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41018du; recomp_jump(c, 0x41018eu); return;
}

void fn_0041018e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041018e RET */
}

void fn_0041018f(X86 *RECOMP_CTX c) {
    {   /* 0041018f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41018fu; recomp_jump(c, 0x410190u); return;
}

void fn_00410190(X86 *RECOMP_CTX c) {
    {   /* 00410190 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410190u; recomp_jump(c, 0x410192u); return;
}

void fn_00410192(X86 *RECOMP_CTX c) {
    {   /* 00410192 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410197u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410192u; recomp_jump(c, 0x410197u); return;
}

void fn_00410197(X86 *RECOMP_CTX c) {
    {   /* 00410197 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410197u; recomp_jump(c, 0x410199u); return;
}

void fn_00410199(X86 *RECOMP_CTX c) {
    {   /* 00410199 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410199u; recomp_jump(c, 0x41019au); return;
}

void fn_0041019a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41019au; recomp_jump(c, 0x4101a7u); return; }  /* 0041019a JE 0x4101a7 */
    c->eip = 0x41019au; recomp_jump(c, 0x41019cu); return;
}

void fn_0041019c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041019c MOV ECX,EAX */
    c->eip = 0x41019cu; recomp_jump(c, 0x41019eu); return;
}

void fn_0041019e(X86 *RECOMP_CTX c) {
    {   /* 0041019e CALL 0x4820e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101a3u);
        recomp_call(c, 0x4820e0u);
    }
    c->eip = 0x41019eu; recomp_jump(c, 0x4101a3u); return;
}

void fn_004101a3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004101a3 MOV ESI,EAX */
    c->eip = 0x4101a3u; recomp_jump(c, 0x4101a5u); return;
}

void fn_004101a5(X86 *RECOMP_CTX c) {
    c->eip = 0x4101a5u; recomp_jump(c, 0x4101a9u); return;  /* 004101a5 JMP 0x4101a9 */
}

void fn_004101a7(X86 *RECOMP_CTX c) {
    {   /* 004101a7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4101a7u; recomp_jump(c, 0x4101a9u); return;
}

void fn_004101a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004101a9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4101a9u; recomp_jump(c, 0x4101abu); return;
}

void fn_004101ab(X86 *RECOMP_CTX c) {
    {   /* 004101ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4101abu; recomp_jump(c, 0x4101acu); return;
}

void fn_004101ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004101ac MOV ECX,ESI */
    c->eip = 0x4101acu; recomp_jump(c, 0x4101aeu); return;
}

void fn_004101ae(X86 *RECOMP_CTX c) {
    {   /* 004101ae CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4101b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4101aeu; recomp_jump(c, 0x4101b1u); return;
}

void fn_004101b1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004101b1 MOV EDI,EAX */
    c->eip = 0x4101b1u; recomp_jump(c, 0x4101b3u); return;
}

void fn_004101b3(X86 *RECOMP_CTX c) {
    {   /* 004101b3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4101b3u; recomp_jump(c, 0x4101b5u); return;
}

void fn_004101b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4101b5u; recomp_jump(c, 0x4101beu); return; }  /* 004101b5 JNE 0x4101be */
    c->eip = 0x4101b5u; recomp_jump(c, 0x4101b7u); return;
}

void fn_004101b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004101b7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4101b7u; recomp_jump(c, 0x4101b9u); return;
}

void fn_004101b9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004101b9 MOV ECX,ESI */
    c->eip = 0x4101b9u; recomp_jump(c, 0x4101bbu); return;
}

void fn_004101bb(X86 *RECOMP_CTX c) {
    {   /* 004101bb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4101beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4101bbu; recomp_jump(c, 0x4101beu); return;
}

void fn_004101be(X86 *RECOMP_CTX c) {
    {   /* 004101be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4101beu; recomp_jump(c, 0x4101bfu); return;
}

void fn_004101bf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004101bf MOV EAX,EDI */
    c->eip = 0x4101bfu; recomp_jump(c, 0x4101c1u); return;
}

void fn_004101c1(X86 *RECOMP_CTX c) {
    {   /* 004101c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4101c1u; recomp_jump(c, 0x4101c2u); return;
}

void fn_004101c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004101c2 RET */
}

void fn_004101c3(X86 *RECOMP_CTX c) {
    {   /* 004101c3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4101c3u; recomp_jump(c, 0x4101c5u); return;
}

void fn_004101c5(X86 *RECOMP_CTX c) {
    {   /* 004101c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4101c5u; recomp_jump(c, 0x4101c6u); return;
}

void fn_004101c6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004101c6 MOV EDI,ECX */
    c->eip = 0x4101c6u; recomp_jump(c, 0x4101c8u); return;
}

void fn_004101c8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4101c8u; recomp_jump(c, 0x4101ceu); return; }  /* 004101c8 JE 0x4101ce */
    c->eip = 0x4101c8u; recomp_jump(c, 0x4101cau); return;
}

void fn_004101ca(X86 *RECOMP_CTX c) {
    {   /* 004101ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4101cau; recomp_jump(c, 0x4101ccu); return;
}

void fn_004101cc(X86 *RECOMP_CTX c) {
    {   /* 004101cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4101ccu; recomp_jump(c, 0x4101cdu); return;
}

void fn_004101cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004101cd RET */
}

void fn_004101ce(X86 *RECOMP_CTX c) {
    {   /* 004101ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4101ceu; recomp_jump(c, 0x4101cfu); return;
}

void fn_004101cf(X86 *RECOMP_CTX c) {
    {   /* 004101cf PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4101cfu; recomp_jump(c, 0x4101d4u); return;
}

void fn_004101d4(X86 *RECOMP_CTX c) {
    {   /* 004101d4 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101d9u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4101d4u; recomp_jump(c, 0x4101d9u); return;
}

void fn_004101d9(X86 *RECOMP_CTX c) {
    {   /* 004101d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4101d9u; recomp_jump(c, 0x4101dbu); return;
}

void fn_004101db(X86 *RECOMP_CTX c) {
    {   /* 004101db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4101dbu; recomp_jump(c, 0x4101dcu); return;
}

void fn_004101dc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4101dcu; recomp_jump(c, 0x4101e9u); return; }  /* 004101dc JE 0x4101e9 */
    c->eip = 0x4101dcu; recomp_jump(c, 0x4101deu); return;
}

void fn_004101de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004101de MOV ECX,EAX */
    c->eip = 0x4101deu; recomp_jump(c, 0x4101e0u); return;
}

void fn_004101e0(X86 *RECOMP_CTX c) {
    {   /* 004101e0 CALL 0x4851e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101e5u);
        recomp_call(c, 0x4851e0u);
    }
    c->eip = 0x4101e0u; recomp_jump(c, 0x4101e5u); return;
}

void fn_004101e5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004101e5 MOV ESI,EAX */
    c->eip = 0x4101e5u; recomp_jump(c, 0x4101e7u); return;
}

void fn_004101e7(X86 *RECOMP_CTX c) {
    c->eip = 0x4101e7u; recomp_jump(c, 0x4101ebu); return;  /* 004101e7 JMP 0x4101eb */
}

void fn_004101e9(X86 *RECOMP_CTX c) {
    {   /* 004101e9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4101e9u; recomp_jump(c, 0x4101ebu); return;
}

void fn_004101eb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004101eb MOV EAX,dword ptr [ESI] */
    c->eip = 0x4101ebu; recomp_jump(c, 0x4101edu); return;
}

void fn_004101ed(X86 *RECOMP_CTX c) {
    {   /* 004101ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4101edu; recomp_jump(c, 0x4101eeu); return;
}

void fn_004101ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004101ee MOV ECX,ESI */
    c->eip = 0x4101eeu; recomp_jump(c, 0x4101f0u); return;
}

void fn_004101f0(X86 *RECOMP_CTX c) {
    {   /* 004101f0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4101f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4101f0u; recomp_jump(c, 0x4101f3u); return;
}

void fn_004101f3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004101f3 MOV EDI,EAX */
    c->eip = 0x4101f3u; recomp_jump(c, 0x4101f5u); return;
}

void fn_004101f5(X86 *RECOMP_CTX c) {
    {   /* 004101f5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4101f5u; recomp_jump(c, 0x4101f7u); return;
}

void fn_004101f7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4101f7u; recomp_jump(c, 0x410200u); return; }  /* 004101f7 JNE 0x410200 */
    c->eip = 0x4101f7u; recomp_jump(c, 0x4101f9u); return;
}

void fn_004101f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004101f9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4101f9u; recomp_jump(c, 0x4101fbu); return;
}

void fn_004101fb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004101fb MOV ECX,ESI */
    c->eip = 0x4101fbu; recomp_jump(c, 0x4101fdu); return;
}

void fn_004101fd(X86 *RECOMP_CTX c) {
    {   /* 004101fd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410200u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4101fdu; recomp_jump(c, 0x410200u); return;
}

void fn_00410200(X86 *RECOMP_CTX c) {
    {   /* 00410200 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410200u; recomp_jump(c, 0x410201u); return;
}

void fn_00410201(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410201 MOV EAX,EDI */
    c->eip = 0x410201u; recomp_jump(c, 0x410203u); return;
}

void fn_00410203(X86 *RECOMP_CTX c) {
    {   /* 00410203 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410203u; recomp_jump(c, 0x410204u); return;
}

void fn_00410204(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410204 RET */
}

void fn_00410205(X86 *RECOMP_CTX c) {
    {   /* 00410205 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410205u; recomp_jump(c, 0x410207u); return;
}

void fn_00410207(X86 *RECOMP_CTX c) {
    {   /* 00410207 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410207u; recomp_jump(c, 0x410208u); return;
}

void fn_00410208(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410208 MOV EDI,ECX */
    c->eip = 0x410208u; recomp_jump(c, 0x41020au); return;
}

void fn_0041020a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41020au; recomp_jump(c, 0x410210u); return; }  /* 0041020a JE 0x410210 */
    c->eip = 0x41020au; recomp_jump(c, 0x41020cu); return;
}

void fn_0041020c(X86 *RECOMP_CTX c) {
    {   /* 0041020c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41020cu; recomp_jump(c, 0x41020eu); return;
}

void fn_0041020e(X86 *RECOMP_CTX c) {
    {   /* 0041020e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41020eu; recomp_jump(c, 0x41020fu); return;
}

void fn_0041020f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041020f RET */
}

void fn_00410210(X86 *RECOMP_CTX c) {
    {   /* 00410210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410210u; recomp_jump(c, 0x410211u); return;
}

void fn_00410211(X86 *RECOMP_CTX c) {
    {   /* 00410211 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410211u; recomp_jump(c, 0x410213u); return;
}

void fn_00410213(X86 *RECOMP_CTX c) {
    {   /* 00410213 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410218u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410213u; recomp_jump(c, 0x410218u); return;
}

void fn_00410218(X86 *RECOMP_CTX c) {
    {   /* 00410218 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410218u; recomp_jump(c, 0x41021au); return;
}

void fn_0041021a(X86 *RECOMP_CTX c) {
    {   /* 0041021a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41021au; recomp_jump(c, 0x41021bu); return;
}

void fn_0041021b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41021bu; recomp_jump(c, 0x410228u); return; }  /* 0041021b JE 0x410228 */
    c->eip = 0x41021bu; recomp_jump(c, 0x41021du); return;
}

void fn_0041021d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041021d MOV ECX,EAX */
    c->eip = 0x41021du; recomp_jump(c, 0x41021fu); return;
}

void fn_0041021f(X86 *RECOMP_CTX c) {
    {   /* 0041021f CALL 0x486790 */
        c->r[4] -= 4; wr32(c->r[4], 0x410224u);
        recomp_call(c, 0x486790u);
    }
    c->eip = 0x41021fu; recomp_jump(c, 0x410224u); return;
}

void fn_00410224(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410224 MOV ESI,EAX */
    c->eip = 0x410224u; recomp_jump(c, 0x410226u); return;
}

void fn_00410226(X86 *RECOMP_CTX c) {
    c->eip = 0x410226u; recomp_jump(c, 0x41022au); return;  /* 00410226 JMP 0x41022a */
}

void fn_00410228(X86 *RECOMP_CTX c) {
    {   /* 00410228 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410228u; recomp_jump(c, 0x41022au); return;
}

void fn_0041022a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041022a MOV EAX,dword ptr [ESI] */
    c->eip = 0x41022au; recomp_jump(c, 0x41022cu); return;
}

void fn_0041022c(X86 *RECOMP_CTX c) {
    {   /* 0041022c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41022cu; recomp_jump(c, 0x41022du); return;
}

void fn_0041022d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041022d MOV ECX,ESI */
    c->eip = 0x41022du; recomp_jump(c, 0x41022fu); return;
}

void fn_0041022f(X86 *RECOMP_CTX c) {
    {   /* 0041022f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410232u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41022fu; recomp_jump(c, 0x410232u); return;
}

void fn_00410232(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410232 MOV EDI,EAX */
    c->eip = 0x410232u; recomp_jump(c, 0x410234u); return;
}

void fn_00410234(X86 *RECOMP_CTX c) {
    {   /* 00410234 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410234u; recomp_jump(c, 0x410236u); return;
}

void fn_00410236(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410236u; recomp_jump(c, 0x41023fu); return; }  /* 00410236 JNE 0x41023f */
    c->eip = 0x410236u; recomp_jump(c, 0x410238u); return;
}

void fn_00410238(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410238 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410238u; recomp_jump(c, 0x41023au); return;
}

void fn_0041023a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041023a MOV ECX,ESI */
    c->eip = 0x41023au; recomp_jump(c, 0x41023cu); return;
}

void fn_0041023c(X86 *RECOMP_CTX c) {
    {   /* 0041023c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41023fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41023cu; recomp_jump(c, 0x41023fu); return;
}

void fn_0041023f(X86 *RECOMP_CTX c) {
    {   /* 0041023f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x41023fu; recomp_jump(c, 0x410240u); return;
}

void fn_00410240(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410240 MOV EAX,EDI */
    c->eip = 0x410240u; recomp_jump(c, 0x410242u); return;
}

void fn_00410242(X86 *RECOMP_CTX c) {
    {   /* 00410242 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410242u; recomp_jump(c, 0x410243u); return;
}

void fn_00410243(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410243 RET */
}

void fn_00410244(X86 *RECOMP_CTX c) {
    {   /* 00410244 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410244u; recomp_jump(c, 0x410246u); return;
}

void fn_00410246(X86 *RECOMP_CTX c) {
    {   /* 00410246 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410246u; recomp_jump(c, 0x410247u); return;
}

void fn_00410247(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410247 MOV EDI,ECX */
    c->eip = 0x410247u; recomp_jump(c, 0x410249u); return;
}

void fn_00410249(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410249u; recomp_jump(c, 0x41024fu); return; }  /* 00410249 JE 0x41024f */
    c->eip = 0x410249u; recomp_jump(c, 0x41024bu); return;
}

void fn_0041024b(X86 *RECOMP_CTX c) {
    {   /* 0041024b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41024bu; recomp_jump(c, 0x41024du); return;
}

void fn_0041024d(X86 *RECOMP_CTX c) {
    {   /* 0041024d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41024du; recomp_jump(c, 0x41024eu); return;
}

void fn_0041024e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041024e RET */
}

void fn_0041024f(X86 *RECOMP_CTX c) {
    {   /* 0041024f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41024fu; recomp_jump(c, 0x410250u); return;
}

void fn_00410250(X86 *RECOMP_CTX c) {
    {   /* 00410250 PUSH 0xf50 */
        uint32_t v_ = 0xf50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410250u; recomp_jump(c, 0x410255u); return;
}

void fn_00410255(X86 *RECOMP_CTX c) {
    {   /* 00410255 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41025au);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410255u; recomp_jump(c, 0x41025au); return;
}

void fn_0041025a(X86 *RECOMP_CTX c) {
    {   /* 0041025a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41025au; recomp_jump(c, 0x41025cu); return;
}

void fn_0041025c(X86 *RECOMP_CTX c) {
    {   /* 0041025c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41025cu; recomp_jump(c, 0x41025du); return;
}

void fn_0041025d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41025du; recomp_jump(c, 0x41026au); return; }  /* 0041025d JE 0x41026a */
    c->eip = 0x41025du; recomp_jump(c, 0x41025fu); return;
}

void fn_0041025f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041025f MOV ECX,EAX */
    c->eip = 0x41025fu; recomp_jump(c, 0x410261u); return;
}

void fn_00410261(X86 *RECOMP_CTX c) {
    {   /* 00410261 CALL 0x4a27d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410266u);
        recomp_call(c, 0x4a27d0u);
    }
    c->eip = 0x410261u; recomp_jump(c, 0x410266u); return;
}

void fn_00410266(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410266 MOV ESI,EAX */
    c->eip = 0x410266u; recomp_jump(c, 0x410268u); return;
}

void fn_00410268(X86 *RECOMP_CTX c) {
    c->eip = 0x410268u; recomp_jump(c, 0x41026cu); return;  /* 00410268 JMP 0x41026c */
}

void fn_0041026a(X86 *RECOMP_CTX c) {
    {   /* 0041026a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41026au; recomp_jump(c, 0x41026cu); return;
}

void fn_0041026c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041026c MOV EAX,dword ptr [ESI] */
    c->eip = 0x41026cu; recomp_jump(c, 0x41026eu); return;
}

void fn_0041026e(X86 *RECOMP_CTX c) {
    {   /* 0041026e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41026eu; recomp_jump(c, 0x41026fu); return;
}

void fn_0041026f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041026f MOV ECX,ESI */
    c->eip = 0x41026fu; recomp_jump(c, 0x410271u); return;
}

void fn_00410271(X86 *RECOMP_CTX c) {
    {   /* 00410271 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410274u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410271u; recomp_jump(c, 0x410274u); return;
}

void fn_00410274(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410274 MOV EDI,EAX */
    c->eip = 0x410274u; recomp_jump(c, 0x410276u); return;
}

void fn_00410276(X86 *RECOMP_CTX c) {
    {   /* 00410276 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410276u; recomp_jump(c, 0x410278u); return;
}

void fn_00410278(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410278u; recomp_jump(c, 0x410281u); return; }  /* 00410278 JNE 0x410281 */
    c->eip = 0x410278u; recomp_jump(c, 0x41027au); return;
}

void fn_0041027a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041027a MOV EAX,dword ptr [ESI] */
    c->eip = 0x41027au; recomp_jump(c, 0x41027cu); return;
}

void fn_0041027c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041027c MOV ECX,ESI */
    c->eip = 0x41027cu; recomp_jump(c, 0x41027eu); return;
}

void fn_0041027e(X86 *RECOMP_CTX c) {
    {   /* 0041027e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410281u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41027eu; recomp_jump(c, 0x410281u); return;
}

void fn_00410281(X86 *RECOMP_CTX c) {
    {   /* 00410281 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410281u; recomp_jump(c, 0x410282u); return;
}

void fn_00410282(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410282 MOV EAX,EDI */
    c->eip = 0x410282u; recomp_jump(c, 0x410284u); return;
}

void fn_00410284(X86 *RECOMP_CTX c) {
    {   /* 00410284 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410284u; recomp_jump(c, 0x410285u); return;
}

void fn_00410285(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410285 RET */
}

void fn_00410286(X86 *RECOMP_CTX c) {
    {   /* 00410286 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410286u; recomp_jump(c, 0x410288u); return;
}

void fn_00410288(X86 *RECOMP_CTX c) {
    {   /* 00410288 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410288u; recomp_jump(c, 0x410289u); return;
}

void fn_00410289(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410289 MOV EDI,ECX */
    c->eip = 0x410289u; recomp_jump(c, 0x41028bu); return;
}

void fn_0041028b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41028bu; recomp_jump(c, 0x410291u); return; }  /* 0041028b JE 0x410291 */
    c->eip = 0x41028bu; recomp_jump(c, 0x41028du); return;
}

void fn_0041028d(X86 *RECOMP_CTX c) {
    {   /* 0041028d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41028du; recomp_jump(c, 0x41028fu); return;
}

void fn_0041028f(X86 *RECOMP_CTX c) {
    {   /* 0041028f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41028fu; recomp_jump(c, 0x410290u); return;
}

void fn_00410290(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410290 RET */
}

void fn_00410291(X86 *RECOMP_CTX c) {
    {   /* 00410291 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410291u; recomp_jump(c, 0x410292u); return;
}

void fn_00410292(X86 *RECOMP_CTX c) {
    {   /* 00410292 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410292u; recomp_jump(c, 0x410294u); return;
}

void fn_00410294(X86 *RECOMP_CTX c) {
    {   /* 00410294 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410299u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410294u; recomp_jump(c, 0x410299u); return;
}

void fn_00410299(X86 *RECOMP_CTX c) {
    {   /* 00410299 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410299u; recomp_jump(c, 0x41029bu); return;
}

void fn_0041029b(X86 *RECOMP_CTX c) {
    {   /* 0041029b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41029bu; recomp_jump(c, 0x41029cu); return;
}

void fn_0041029c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41029cu; recomp_jump(c, 0x4102a9u); return; }  /* 0041029c JE 0x4102a9 */
    c->eip = 0x41029cu; recomp_jump(c, 0x41029eu); return;
}

void fn_0041029e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041029e MOV ECX,EAX */
    c->eip = 0x41029eu; recomp_jump(c, 0x4102a0u); return;
}

void fn_004102a0(X86 *RECOMP_CTX c) {
    {   /* 004102a0 CALL 0x4a36e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102a5u);
        recomp_call(c, 0x4a36e0u);
    }
    c->eip = 0x4102a0u; recomp_jump(c, 0x4102a5u); return;
}

void fn_004102a5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004102a5 MOV ESI,EAX */
    c->eip = 0x4102a5u; recomp_jump(c, 0x4102a7u); return;
}

void fn_004102a7(X86 *RECOMP_CTX c) {
    c->eip = 0x4102a7u; recomp_jump(c, 0x4102abu); return;  /* 004102a7 JMP 0x4102ab */
}

void fn_004102a9(X86 *RECOMP_CTX c) {
    {   /* 004102a9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4102a9u; recomp_jump(c, 0x4102abu); return;
}

void fn_004102ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004102ab MOV EAX,dword ptr [ESI] */
    c->eip = 0x4102abu; recomp_jump(c, 0x4102adu); return;
}

void fn_004102ad(X86 *RECOMP_CTX c) {
    {   /* 004102ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4102adu; recomp_jump(c, 0x4102aeu); return;
}

void fn_004102ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004102ae MOV ECX,ESI */
    c->eip = 0x4102aeu; recomp_jump(c, 0x4102b0u); return;
}

void fn_004102b0(X86 *RECOMP_CTX c) {
    {   /* 004102b0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4102b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4102b0u; recomp_jump(c, 0x4102b3u); return;
}

void fn_004102b3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004102b3 MOV EDI,EAX */
    c->eip = 0x4102b3u; recomp_jump(c, 0x4102b5u); return;
}

void fn_004102b5(X86 *RECOMP_CTX c) {
    {   /* 004102b5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4102b5u; recomp_jump(c, 0x4102b7u); return;
}

void fn_004102b7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4102b7u; recomp_jump(c, 0x4102c0u); return; }  /* 004102b7 JNE 0x4102c0 */
    c->eip = 0x4102b7u; recomp_jump(c, 0x4102b9u); return;
}

void fn_004102b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004102b9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4102b9u; recomp_jump(c, 0x4102bbu); return;
}

void fn_004102bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004102bb MOV ECX,ESI */
    c->eip = 0x4102bbu; recomp_jump(c, 0x4102bdu); return;
}

void fn_004102bd(X86 *RECOMP_CTX c) {
    {   /* 004102bd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4102c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4102bdu; recomp_jump(c, 0x4102c0u); return;
}

void fn_004102c0(X86 *RECOMP_CTX c) {
    {   /* 004102c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4102c0u; recomp_jump(c, 0x4102c1u); return;
}

void fn_004102c1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004102c1 MOV EAX,EDI */
    c->eip = 0x4102c1u; recomp_jump(c, 0x4102c3u); return;
}

void fn_004102c3(X86 *RECOMP_CTX c) {
    {   /* 004102c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4102c3u; recomp_jump(c, 0x4102c4u); return;
}

void fn_004102c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004102c4 RET */
}

void fn_004102c5(X86 *RECOMP_CTX c) {
    {   /* 004102c5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4102c5u; recomp_jump(c, 0x4102c7u); return;
}

void fn_004102c7(X86 *RECOMP_CTX c) {
    {   /* 004102c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4102c7u; recomp_jump(c, 0x4102c8u); return;
}

void fn_004102c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004102c8 MOV EDI,ECX */
    c->eip = 0x4102c8u; recomp_jump(c, 0x4102cau); return;
}

void fn_004102ca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4102cau; recomp_jump(c, 0x4102d0u); return; }  /* 004102ca JE 0x4102d0 */
    c->eip = 0x4102cau; recomp_jump(c, 0x4102ccu); return;
}

void fn_004102cc(X86 *RECOMP_CTX c) {
    {   /* 004102cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4102ccu; recomp_jump(c, 0x4102ceu); return;
}

void fn_004102ce(X86 *RECOMP_CTX c) {
    {   /* 004102ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4102ceu; recomp_jump(c, 0x4102cfu); return;
}

void fn_004102cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004102cf RET */
}

void fn_004102d0(X86 *RECOMP_CTX c) {
    {   /* 004102d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4102d0u; recomp_jump(c, 0x4102d1u); return;
}

void fn_004102d1(X86 *RECOMP_CTX c) {
    {   /* 004102d1 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4102d1u; recomp_jump(c, 0x4102d3u); return;
}

void fn_004102d3(X86 *RECOMP_CTX c) {
    {   /* 004102d3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102d8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4102d3u; recomp_jump(c, 0x4102d8u); return;
}

void fn_004102d8(X86 *RECOMP_CTX c) {
    {   /* 004102d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4102d8u; recomp_jump(c, 0x4102dau); return;
}

void fn_004102da(X86 *RECOMP_CTX c) {
    {   /* 004102da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4102dau; recomp_jump(c, 0x4102dbu); return;
}

void fn_004102db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4102dbu; recomp_jump(c, 0x4102e8u); return; }  /* 004102db JE 0x4102e8 */
    c->eip = 0x4102dbu; recomp_jump(c, 0x4102ddu); return;
}

void fn_004102dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004102dd MOV ECX,EAX */
    c->eip = 0x4102ddu; recomp_jump(c, 0x4102dfu); return;
}

void fn_004102df(X86 *RECOMP_CTX c) {
    {   /* 004102df CALL 0x4a3cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102e4u);
        recomp_call(c, 0x4a3cf0u);
    }
    c->eip = 0x4102dfu; recomp_jump(c, 0x4102e4u); return;
}

void fn_004102e4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004102e4 MOV ESI,EAX */
    c->eip = 0x4102e4u; recomp_jump(c, 0x4102e6u); return;
}

void fn_004102e6(X86 *RECOMP_CTX c) {
    c->eip = 0x4102e6u; recomp_jump(c, 0x4102eau); return;  /* 004102e6 JMP 0x4102ea */
}

void fn_004102e8(X86 *RECOMP_CTX c) {
    {   /* 004102e8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4102e8u; recomp_jump(c, 0x4102eau); return;
}

void fn_004102ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004102ea MOV EAX,dword ptr [ESI] */
    c->eip = 0x4102eau; recomp_jump(c, 0x4102ecu); return;
}

void fn_004102ec(X86 *RECOMP_CTX c) {
    {   /* 004102ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4102ecu; recomp_jump(c, 0x4102edu); return;
}

void fn_004102ed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004102ed MOV ECX,ESI */
    c->eip = 0x4102edu; recomp_jump(c, 0x4102efu); return;
}

void fn_004102ef(X86 *RECOMP_CTX c) {
    {   /* 004102ef CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4102f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4102efu; recomp_jump(c, 0x4102f2u); return;
}

void fn_004102f2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004102f2 MOV EDI,EAX */
    c->eip = 0x4102f2u; recomp_jump(c, 0x4102f4u); return;
}

void fn_004102f4(X86 *RECOMP_CTX c) {
    {   /* 004102f4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4102f4u; recomp_jump(c, 0x4102f6u); return;
}

void fn_004102f6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4102f6u; recomp_jump(c, 0x4102ffu); return; }  /* 004102f6 JNE 0x4102ff */
    c->eip = 0x4102f6u; recomp_jump(c, 0x4102f8u); return;
}

void fn_004102f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004102f8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4102f8u; recomp_jump(c, 0x4102fau); return;
}

void fn_004102fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004102fa MOV ECX,ESI */
    c->eip = 0x4102fau; recomp_jump(c, 0x4102fcu); return;
}

void fn_004102fc(X86 *RECOMP_CTX c) {
    {   /* 004102fc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4102ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4102fcu; recomp_jump(c, 0x4102ffu); return;
}

void fn_004102ff(X86 *RECOMP_CTX c) {
    {   /* 004102ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4102ffu; recomp_jump(c, 0x410300u); return;
}

void fn_00410300(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410300 MOV EAX,EDI */
    c->eip = 0x410300u; recomp_jump(c, 0x410302u); return;
}

void fn_00410302(X86 *RECOMP_CTX c) {
    {   /* 00410302 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410302u; recomp_jump(c, 0x410303u); return;
}

void fn_00410303(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410303 RET */
}

void fn_00410304(X86 *RECOMP_CTX c) {
    {   /* 00410304 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410304u; recomp_jump(c, 0x410306u); return;
}

void fn_00410306(X86 *RECOMP_CTX c) {
    {   /* 00410306 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410306u; recomp_jump(c, 0x410307u); return;
}

void fn_00410307(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410307 MOV EDI,ECX */
    c->eip = 0x410307u; recomp_jump(c, 0x410309u); return;
}

void fn_00410309(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410309u; recomp_jump(c, 0x41030fu); return; }  /* 00410309 JE 0x41030f */
    c->eip = 0x410309u; recomp_jump(c, 0x41030bu); return;
}

void fn_0041030b(X86 *RECOMP_CTX c) {
    {   /* 0041030b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41030bu; recomp_jump(c, 0x41030du); return;
}

void fn_0041030d(X86 *RECOMP_CTX c) {
    {   /* 0041030d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41030du; recomp_jump(c, 0x41030eu); return;
}

void fn_0041030e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041030e RET */
}

void fn_0041030f(X86 *RECOMP_CTX c) {
    {   /* 0041030f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41030fu; recomp_jump(c, 0x410310u); return;
}

void fn_00410310(X86 *RECOMP_CTX c) {
    {   /* 00410310 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410310u; recomp_jump(c, 0x410312u); return;
}

void fn_00410312(X86 *RECOMP_CTX c) {
    {   /* 00410312 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410317u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410312u; recomp_jump(c, 0x410317u); return;
}

void fn_00410317(X86 *RECOMP_CTX c) {
    {   /* 00410317 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410317u; recomp_jump(c, 0x410319u); return;
}

void fn_00410319(X86 *RECOMP_CTX c) {
    {   /* 00410319 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410319u; recomp_jump(c, 0x41031au); return;
}

void fn_0041031a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41031au; recomp_jump(c, 0x410327u); return; }  /* 0041031a JE 0x410327 */
    c->eip = 0x41031au; recomp_jump(c, 0x41031cu); return;
}

void fn_0041031c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041031c MOV ECX,EAX */
    c->eip = 0x41031cu; recomp_jump(c, 0x41031eu); return;
}

void fn_0041031e(X86 *RECOMP_CTX c) {
    {   /* 0041031e CALL 0x4a4100 */
        c->r[4] -= 4; wr32(c->r[4], 0x410323u);
        recomp_call(c, 0x4a4100u);
    }
    c->eip = 0x41031eu; recomp_jump(c, 0x410323u); return;
}

void fn_00410323(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410323 MOV ESI,EAX */
    c->eip = 0x410323u; recomp_jump(c, 0x410325u); return;
}

void fn_00410325(X86 *RECOMP_CTX c) {
    c->eip = 0x410325u; recomp_jump(c, 0x410329u); return;  /* 00410325 JMP 0x410329 */
}

void fn_00410327(X86 *RECOMP_CTX c) {
    {   /* 00410327 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410327u; recomp_jump(c, 0x410329u); return;
}

void fn_00410329(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410329 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410329u; recomp_jump(c, 0x41032bu); return;
}

void fn_0041032b(X86 *RECOMP_CTX c) {
    {   /* 0041032b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41032bu; recomp_jump(c, 0x41032cu); return;
}

void fn_0041032c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041032c MOV ECX,ESI */
    c->eip = 0x41032cu; recomp_jump(c, 0x41032eu); return;
}

void fn_0041032e(X86 *RECOMP_CTX c) {
    {   /* 0041032e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410331u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41032eu; recomp_jump(c, 0x410331u); return;
}

void fn_00410331(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410331 MOV EDI,EAX */
    c->eip = 0x410331u; recomp_jump(c, 0x410333u); return;
}

void fn_00410333(X86 *RECOMP_CTX c) {
    {   /* 00410333 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410333u; recomp_jump(c, 0x410335u); return;
}

void fn_00410335(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410335u; recomp_jump(c, 0x41033eu); return; }  /* 00410335 JNE 0x41033e */
    c->eip = 0x410335u; recomp_jump(c, 0x410337u); return;
}

void fn_00410337(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410337 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410337u; recomp_jump(c, 0x410339u); return;
}

void fn_00410339(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410339 MOV ECX,ESI */
    c->eip = 0x410339u; recomp_jump(c, 0x41033bu); return;
}

void fn_0041033b(X86 *RECOMP_CTX c) {
    {   /* 0041033b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41033eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41033bu; recomp_jump(c, 0x41033eu); return;
}

void fn_0041033e(X86 *RECOMP_CTX c) {
    {   /* 0041033e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x41033eu; recomp_jump(c, 0x41033fu); return;
}

void fn_0041033f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0041033f MOV EAX,EDI */
    c->eip = 0x41033fu; recomp_jump(c, 0x410341u); return;
}

void fn_00410341(X86 *RECOMP_CTX c) {
    {   /* 00410341 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410341u; recomp_jump(c, 0x410342u); return;
}

void fn_00410342(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410342 RET */
}

void fn_00410343(X86 *RECOMP_CTX c) {
    {   /* 00410343 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410343u; recomp_jump(c, 0x410345u); return;
}

void fn_00410345(X86 *RECOMP_CTX c) {
    {   /* 00410345 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410345u; recomp_jump(c, 0x410346u); return;
}

void fn_00410346(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410346 MOV EDI,ECX */
    c->eip = 0x410346u; recomp_jump(c, 0x410348u); return;
}

void fn_00410348(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410348u; recomp_jump(c, 0x41034eu); return; }  /* 00410348 JE 0x41034e */
    c->eip = 0x410348u; recomp_jump(c, 0x41034au); return;
}

void fn_0041034a(X86 *RECOMP_CTX c) {
    {   /* 0041034a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41034au; recomp_jump(c, 0x41034cu); return;
}

void fn_0041034c(X86 *RECOMP_CTX c) {
    {   /* 0041034c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41034cu; recomp_jump(c, 0x41034du); return;
}

void fn_0041034d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041034d RET */
}

void fn_0041034e(X86 *RECOMP_CTX c) {
    {   /* 0041034e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41034eu; recomp_jump(c, 0x41034fu); return;
}

void fn_0041034f(X86 *RECOMP_CTX c) {
    {   /* 0041034f PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41034fu; recomp_jump(c, 0x410351u); return;
}

void fn_00410351(X86 *RECOMP_CTX c) {
    {   /* 00410351 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410356u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410351u; recomp_jump(c, 0x410356u); return;
}

void fn_00410356(X86 *RECOMP_CTX c) {
    {   /* 00410356 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410356u; recomp_jump(c, 0x410358u); return;
}

void fn_00410358(X86 *RECOMP_CTX c) {
    {   /* 00410358 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410358u; recomp_jump(c, 0x410359u); return;
}

void fn_00410359(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410359u; recomp_jump(c, 0x410366u); return; }  /* 00410359 JE 0x410366 */
    c->eip = 0x410359u; recomp_jump(c, 0x41035bu); return;
}

void fn_0041035b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041035b MOV ECX,EAX */
    c->eip = 0x41035bu; recomp_jump(c, 0x41035du); return;
}

void fn_0041035d(X86 *RECOMP_CTX c) {
    {   /* 0041035d CALL 0x4a4600 */
        c->r[4] -= 4; wr32(c->r[4], 0x410362u);
        recomp_call(c, 0x4a4600u);
    }
    c->eip = 0x41035du; recomp_jump(c, 0x410362u); return;
}

void fn_00410362(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410362 MOV ESI,EAX */
    c->eip = 0x410362u; recomp_jump(c, 0x410364u); return;
}

void fn_00410364(X86 *RECOMP_CTX c) {
    c->eip = 0x410364u; recomp_jump(c, 0x410368u); return;  /* 00410364 JMP 0x410368 */
}

void fn_00410366(X86 *RECOMP_CTX c) {
    {   /* 00410366 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410366u; recomp_jump(c, 0x410368u); return;
}

void fn_00410368(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410368 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410368u; recomp_jump(c, 0x41036au); return;
}

void fn_0041036a(X86 *RECOMP_CTX c) {
    {   /* 0041036a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41036au; recomp_jump(c, 0x41036bu); return;
}

void fn_0041036b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041036b MOV ECX,ESI */
    c->eip = 0x41036bu; recomp_jump(c, 0x41036du); return;
}

void fn_0041036d(X86 *RECOMP_CTX c) {
    {   /* 0041036d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410370u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41036du; recomp_jump(c, 0x410370u); return;
}

void fn_00410370(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410370 MOV EDI,EAX */
    c->eip = 0x410370u; recomp_jump(c, 0x410372u); return;
}

void fn_00410372(X86 *RECOMP_CTX c) {
    {   /* 00410372 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410372u; recomp_jump(c, 0x410374u); return;
}

void fn_00410374(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410374u; recomp_jump(c, 0x41037du); return; }  /* 00410374 JNE 0x41037d */
    c->eip = 0x410374u; recomp_jump(c, 0x410376u); return;
}

void fn_00410376(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410376 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410376u; recomp_jump(c, 0x410378u); return;
}

void fn_00410378(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410378 MOV ECX,ESI */
    c->eip = 0x410378u; recomp_jump(c, 0x41037au); return;
}

void fn_0041037a(X86 *RECOMP_CTX c) {
    {   /* 0041037a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41037du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41037au; recomp_jump(c, 0x41037du); return;
}

void fn_0041037d(X86 *RECOMP_CTX c) {
    {   /* 0041037d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x41037du; recomp_jump(c, 0x41037eu); return;
}

void fn_0041037e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0041037e MOV EAX,EDI */
    c->eip = 0x41037eu; recomp_jump(c, 0x410380u); return;
}

void fn_00410380(X86 *RECOMP_CTX c) {
    {   /* 00410380 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410380u; recomp_jump(c, 0x410381u); return;
}

void fn_00410381(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410381 RET */
}

void fn_00410382(X86 *RECOMP_CTX c) {
    {   /* 00410382 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410382u; recomp_jump(c, 0x410384u); return;
}

void fn_00410384(X86 *RECOMP_CTX c) {
    {   /* 00410384 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410384u; recomp_jump(c, 0x410385u); return;
}

void fn_00410385(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410385 MOV EDI,ECX */
    c->eip = 0x410385u; recomp_jump(c, 0x410387u); return;
}

void fn_00410387(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410387u; recomp_jump(c, 0x41038du); return; }  /* 00410387 JE 0x41038d */
    c->eip = 0x410387u; recomp_jump(c, 0x410389u); return;
}

void fn_00410389(X86 *RECOMP_CTX c) {
    {   /* 00410389 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410389u; recomp_jump(c, 0x41038bu); return;
}

void fn_0041038b(X86 *RECOMP_CTX c) {
    {   /* 0041038b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41038bu; recomp_jump(c, 0x41038cu); return;
}

void fn_0041038c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041038c RET */
}

void fn_0041038d(X86 *RECOMP_CTX c) {
    {   /* 0041038d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41038du; recomp_jump(c, 0x41038eu); return;
}

void fn_0041038e(X86 *RECOMP_CTX c) {
    {   /* 0041038e PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41038eu; recomp_jump(c, 0x410390u); return;
}

void fn_00410390(X86 *RECOMP_CTX c) {
    {   /* 00410390 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410395u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410390u; recomp_jump(c, 0x410395u); return;
}

void fn_00410395(X86 *RECOMP_CTX c) {
    {   /* 00410395 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410395u; recomp_jump(c, 0x410397u); return;
}

void fn_00410397(X86 *RECOMP_CTX c) {
    {   /* 00410397 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410397u; recomp_jump(c, 0x410398u); return;
}

void fn_00410398(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410398u; recomp_jump(c, 0x4103a5u); return; }  /* 00410398 JE 0x4103a5 */
    c->eip = 0x410398u; recomp_jump(c, 0x41039au); return;
}

void fn_0041039a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041039a MOV ECX,EAX */
    c->eip = 0x41039au; recomp_jump(c, 0x41039cu); return;
}

void fn_0041039c(X86 *RECOMP_CTX c) {
    {   /* 0041039c CALL 0x4a5a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x4103a1u);
        recomp_call(c, 0x4a5a70u);
    }
    c->eip = 0x41039cu; recomp_jump(c, 0x4103a1u); return;
}

void fn_004103a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004103a1 MOV ESI,EAX */
    c->eip = 0x4103a1u; recomp_jump(c, 0x4103a3u); return;
}

void fn_004103a3(X86 *RECOMP_CTX c) {
    c->eip = 0x4103a3u; recomp_jump(c, 0x4103a7u); return;  /* 004103a3 JMP 0x4103a7 */
}

void fn_004103a5(X86 *RECOMP_CTX c) {
    {   /* 004103a5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4103a5u; recomp_jump(c, 0x4103a7u); return;
}

void fn_004103a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004103a7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4103a7u; recomp_jump(c, 0x4103a9u); return;
}

void fn_004103a9(X86 *RECOMP_CTX c) {
    {   /* 004103a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4103a9u; recomp_jump(c, 0x4103aau); return;
}

void fn_004103aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004103aa MOV ECX,ESI */
    c->eip = 0x4103aau; recomp_jump(c, 0x4103acu); return;
}

void fn_004103ac(X86 *RECOMP_CTX c) {
    {   /* 004103ac CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4103afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4103acu; recomp_jump(c, 0x4103afu); return;
}

void fn_004103af(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004103af MOV EDI,EAX */
    c->eip = 0x4103afu; recomp_jump(c, 0x4103b1u); return;
}

void fn_004103b1(X86 *RECOMP_CTX c) {
    {   /* 004103b1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4103b1u; recomp_jump(c, 0x4103b3u); return;
}

void fn_004103b3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4103b3u; recomp_jump(c, 0x4103bcu); return; }  /* 004103b3 JNE 0x4103bc */
    c->eip = 0x4103b3u; recomp_jump(c, 0x4103b5u); return;
}

void fn_004103b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004103b5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4103b5u; recomp_jump(c, 0x4103b7u); return;
}

void fn_004103b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004103b7 MOV ECX,ESI */
    c->eip = 0x4103b7u; recomp_jump(c, 0x4103b9u); return;
}

void fn_004103b9(X86 *RECOMP_CTX c) {
    {   /* 004103b9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4103bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4103b9u; recomp_jump(c, 0x4103bcu); return;
}

void fn_004103bc(X86 *RECOMP_CTX c) {
    {   /* 004103bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4103bcu; recomp_jump(c, 0x4103bdu); return;
}

void fn_004103bd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004103bd MOV EAX,EDI */
    c->eip = 0x4103bdu; recomp_jump(c, 0x4103bfu); return;
}

void fn_004103bf(X86 *RECOMP_CTX c) {
    {   /* 004103bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4103bfu; recomp_jump(c, 0x4103c0u); return;
}

void fn_004103c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004103c0 RET */
}

void fn_004103c1(X86 *RECOMP_CTX c) {
    {   /* 004103c1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4103c1u; recomp_jump(c, 0x4103c3u); return;
}

void fn_004103c3(X86 *RECOMP_CTX c) {
    {   /* 004103c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4103c3u; recomp_jump(c, 0x4103c4u); return;
}

void fn_004103c4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004103c4 MOV EDI,ECX */
    c->eip = 0x4103c4u; recomp_jump(c, 0x4103c6u); return;
}

void fn_004103c6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4103c6u; recomp_jump(c, 0x4103ccu); return; }  /* 004103c6 JE 0x4103cc */
    c->eip = 0x4103c6u; recomp_jump(c, 0x4103c8u); return;
}

void fn_004103c8(X86 *RECOMP_CTX c) {
    {   /* 004103c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4103c8u; recomp_jump(c, 0x4103cau); return;
}

void fn_004103ca(X86 *RECOMP_CTX c) {
    {   /* 004103ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4103cau; recomp_jump(c, 0x4103cbu); return;
}

void fn_004103cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004103cb RET */
}

void fn_004103cc(X86 *RECOMP_CTX c) {
    {   /* 004103cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4103ccu; recomp_jump(c, 0x4103cdu); return;
}

void fn_004103cd(X86 *RECOMP_CTX c) {
    {   /* 004103cd PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4103cdu; recomp_jump(c, 0x4103cfu); return;
}

void fn_004103cf(X86 *RECOMP_CTX c) {
    {   /* 004103cf CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4103d4u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4103cfu; recomp_jump(c, 0x4103d4u); return;
}

void fn_004103d4(X86 *RECOMP_CTX c) {
    {   /* 004103d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4103d4u; recomp_jump(c, 0x4103d6u); return;
}

void fn_004103d6(X86 *RECOMP_CTX c) {
    {   /* 004103d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4103d6u; recomp_jump(c, 0x4103d7u); return;
}

void fn_004103d7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4103d7u; recomp_jump(c, 0x4103e4u); return; }  /* 004103d7 JE 0x4103e4 */
    c->eip = 0x4103d7u; recomp_jump(c, 0x4103d9u); return;
}

void fn_004103d9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004103d9 MOV ECX,EAX */
    c->eip = 0x4103d9u; recomp_jump(c, 0x4103dbu); return;
}

void fn_004103db(X86 *RECOMP_CTX c) {
    {   /* 004103db CALL 0x4a7260 */
        c->r[4] -= 4; wr32(c->r[4], 0x4103e0u);
        recomp_call(c, 0x4a7260u);
    }
    c->eip = 0x4103dbu; recomp_jump(c, 0x4103e0u); return;
}

void fn_004103e0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004103e0 MOV ESI,EAX */
    c->eip = 0x4103e0u; recomp_jump(c, 0x4103e2u); return;
}

void fn_004103e2(X86 *RECOMP_CTX c) {
    c->eip = 0x4103e2u; recomp_jump(c, 0x4103e6u); return;  /* 004103e2 JMP 0x4103e6 */
}

void fn_004103e4(X86 *RECOMP_CTX c) {
    {   /* 004103e4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4103e4u; recomp_jump(c, 0x4103e6u); return;
}

void fn_004103e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004103e6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4103e6u; recomp_jump(c, 0x4103e8u); return;
}

void fn_004103e8(X86 *RECOMP_CTX c) {
    {   /* 004103e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4103e8u; recomp_jump(c, 0x4103e9u); return;
}

void fn_004103e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004103e9 MOV ECX,ESI */
    c->eip = 0x4103e9u; recomp_jump(c, 0x4103ebu); return;
}

void fn_004103eb(X86 *RECOMP_CTX c) {
    {   /* 004103eb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4103eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4103ebu; recomp_jump(c, 0x4103eeu); return;
}

void fn_004103ee(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004103ee MOV EDI,EAX */
    c->eip = 0x4103eeu; recomp_jump(c, 0x4103f0u); return;
}

void fn_004103f0(X86 *RECOMP_CTX c) {
    {   /* 004103f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4103f0u; recomp_jump(c, 0x4103f2u); return;
}

void fn_004103f2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4103f2u; recomp_jump(c, 0x4103fbu); return; }  /* 004103f2 JNE 0x4103fb */
    c->eip = 0x4103f2u; recomp_jump(c, 0x4103f4u); return;
}

void fn_004103f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004103f4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4103f4u; recomp_jump(c, 0x4103f6u); return;
}

void fn_004103f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004103f6 MOV ECX,ESI */
    c->eip = 0x4103f6u; recomp_jump(c, 0x4103f8u); return;
}

void fn_004103f8(X86 *RECOMP_CTX c) {
    {   /* 004103f8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4103fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4103f8u; recomp_jump(c, 0x4103fbu); return;
}

void fn_004103fb(X86 *RECOMP_CTX c) {
    {   /* 004103fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4103fbu; recomp_jump(c, 0x4103fcu); return;
}

void fn_004103fc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004103fc MOV EAX,EDI */
    c->eip = 0x4103fcu; recomp_jump(c, 0x4103feu); return;
}

void fn_004103fe(X86 *RECOMP_CTX c) {
    {   /* 004103fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4103feu; recomp_jump(c, 0x4103ffu); return;
}

void fn_004103ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004103ff RET */
}

void fn_00410400(X86 *RECOMP_CTX c) {
    {   /* 00410400 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410400u; recomp_jump(c, 0x410402u); return;
}

void fn_00410402(X86 *RECOMP_CTX c) {
    {   /* 00410402 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410402u; recomp_jump(c, 0x410403u); return;
}

void fn_00410403(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410403 MOV EDI,ECX */
    c->eip = 0x410403u; recomp_jump(c, 0x410405u); return;
}

void fn_00410405(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410405u; recomp_jump(c, 0x41040bu); return; }  /* 00410405 JE 0x41040b */
    c->eip = 0x410405u; recomp_jump(c, 0x410407u); return;
}

void fn_00410407(X86 *RECOMP_CTX c) {
    {   /* 00410407 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410407u; recomp_jump(c, 0x410409u); return;
}

void fn_00410409(X86 *RECOMP_CTX c) {
    {   /* 00410409 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410409u; recomp_jump(c, 0x41040au); return;
}

void fn_0041040a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041040a RET */
}

void fn_0041040b(X86 *RECOMP_CTX c) {
    {   /* 0041040b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41040bu; recomp_jump(c, 0x41040cu); return;
}

void fn_0041040c(X86 *RECOMP_CTX c) {
    {   /* 0041040c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41040cu; recomp_jump(c, 0x41040eu); return;
}

void fn_0041040e(X86 *RECOMP_CTX c) {
    {   /* 0041040e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410413u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x41040eu; recomp_jump(c, 0x410413u); return;
}

void fn_00410413(X86 *RECOMP_CTX c) {
    {   /* 00410413 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410413u; recomp_jump(c, 0x410415u); return;
}

void fn_00410415(X86 *RECOMP_CTX c) {
    {   /* 00410415 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410415u; recomp_jump(c, 0x410416u); return;
}

void fn_00410416(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410416u; recomp_jump(c, 0x410423u); return; }  /* 00410416 JE 0x410423 */
    c->eip = 0x410416u; recomp_jump(c, 0x410418u); return;
}

void fn_00410418(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410418 MOV ECX,EAX */
    c->eip = 0x410418u; recomp_jump(c, 0x41041au); return;
}

void fn_0041041a(X86 *RECOMP_CTX c) {
    {   /* 0041041a CALL 0x4a72d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41041fu);
        recomp_call(c, 0x4a72d0u);
    }
    c->eip = 0x41041au; recomp_jump(c, 0x41041fu); return;
}

void fn_0041041f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041041f MOV ESI,EAX */
    c->eip = 0x41041fu; recomp_jump(c, 0x410421u); return;
}

void fn_00410421(X86 *RECOMP_CTX c) {
    c->eip = 0x410421u; recomp_jump(c, 0x410425u); return;  /* 00410421 JMP 0x410425 */
}

void fn_00410423(X86 *RECOMP_CTX c) {
    {   /* 00410423 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410423u; recomp_jump(c, 0x410425u); return;
}

void fn_00410425(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410425 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410425u; recomp_jump(c, 0x410427u); return;
}

void fn_00410427(X86 *RECOMP_CTX c) {
    {   /* 00410427 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410427u; recomp_jump(c, 0x410428u); return;
}

void fn_00410428(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410428 MOV ECX,ESI */
    c->eip = 0x410428u; recomp_jump(c, 0x41042au); return;
}

void fn_0041042a(X86 *RECOMP_CTX c) {
    {   /* 0041042a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x41042du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41042au; recomp_jump(c, 0x41042du); return;
}

void fn_0041042d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0041042d MOV EDI,EAX */
    c->eip = 0x41042du; recomp_jump(c, 0x41042fu); return;
}

void fn_0041042f(X86 *RECOMP_CTX c) {
    {   /* 0041042f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41042fu; recomp_jump(c, 0x410431u); return;
}

void fn_00410431(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410431u; recomp_jump(c, 0x41043au); return; }  /* 00410431 JNE 0x41043a */
    c->eip = 0x410431u; recomp_jump(c, 0x410433u); return;
}

void fn_00410433(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410433 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410433u; recomp_jump(c, 0x410435u); return;
}

void fn_00410435(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410435 MOV ECX,ESI */
    c->eip = 0x410435u; recomp_jump(c, 0x410437u); return;
}

void fn_00410437(X86 *RECOMP_CTX c) {
    {   /* 00410437 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41043au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410437u; recomp_jump(c, 0x41043au); return;
}

void fn_0041043a(X86 *RECOMP_CTX c) {
    {   /* 0041043a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x41043au; recomp_jump(c, 0x41043bu); return;
}

void fn_0041043b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0041043b MOV EAX,EDI */
    c->eip = 0x41043bu; recomp_jump(c, 0x41043du); return;
}

void fn_0041043d(X86 *RECOMP_CTX c) {
    {   /* 0041043d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41043du; recomp_jump(c, 0x41043eu); return;
}

void fn_0041043e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041043e RET */
}

void fn_0041043f(X86 *RECOMP_CTX c) {
    {   /* 0041043f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41043fu; recomp_jump(c, 0x410441u); return;
}

void fn_00410441(X86 *RECOMP_CTX c) {
    {   /* 00410441 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410441u; recomp_jump(c, 0x410442u); return;
}

void fn_00410442(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410442 MOV EDI,ECX */
    c->eip = 0x410442u; recomp_jump(c, 0x410444u); return;
}

void fn_00410444(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410444u; recomp_jump(c, 0x41044au); return; }  /* 00410444 JE 0x41044a */
    c->eip = 0x410444u; recomp_jump(c, 0x410446u); return;
}

void fn_00410446(X86 *RECOMP_CTX c) {
    {   /* 00410446 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410446u; recomp_jump(c, 0x410448u); return;
}

void fn_00410448(X86 *RECOMP_CTX c) {
    {   /* 00410448 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410448u; recomp_jump(c, 0x410449u); return;
}

void fn_00410449(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410449 RET */
}

void fn_0041044a(X86 *RECOMP_CTX c) {
    {   /* 0041044a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41044au; recomp_jump(c, 0x41044bu); return;
}

void fn_0041044b(X86 *RECOMP_CTX c) {
    {   /* 0041044b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41044bu; recomp_jump(c, 0x41044du); return;
}

void fn_0041044d(X86 *RECOMP_CTX c) {
    {   /* 0041044d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410452u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x41044du; recomp_jump(c, 0x410452u); return;
}

void fn_00410452(X86 *RECOMP_CTX c) {
    {   /* 00410452 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410452u; recomp_jump(c, 0x410454u); return;
}

void fn_00410454(X86 *RECOMP_CTX c) {
    {   /* 00410454 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410454u; recomp_jump(c, 0x410455u); return;
}

void fn_00410455(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410455u; recomp_jump(c, 0x410462u); return; }  /* 00410455 JE 0x410462 */
    c->eip = 0x410455u; recomp_jump(c, 0x410457u); return;
}

void fn_00410457(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410457 MOV ECX,EAX */
    c->eip = 0x410457u; recomp_jump(c, 0x410459u); return;
}

void fn_00410459(X86 *RECOMP_CTX c) {
    {   /* 00410459 CALL 0x4a7390 */
        c->r[4] -= 4; wr32(c->r[4], 0x41045eu);
        recomp_call(c, 0x4a7390u);
    }
    c->eip = 0x410459u; recomp_jump(c, 0x41045eu); return;
}

void fn_0041045e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041045e MOV ESI,EAX */
    c->eip = 0x41045eu; recomp_jump(c, 0x410460u); return;
}

void fn_00410460(X86 *RECOMP_CTX c) {
    c->eip = 0x410460u; recomp_jump(c, 0x410464u); return;  /* 00410460 JMP 0x410464 */
}

void fn_00410462(X86 *RECOMP_CTX c) {
    {   /* 00410462 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410462u; recomp_jump(c, 0x410464u); return;
}

void fn_00410464(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410464 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410464u; recomp_jump(c, 0x410466u); return;
}

void fn_00410466(X86 *RECOMP_CTX c) {
    {   /* 00410466 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410466u; recomp_jump(c, 0x410467u); return;
}

void fn_00410467(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410467 MOV ECX,ESI */
    c->eip = 0x410467u; recomp_jump(c, 0x410469u); return;
}

void fn_00410469(X86 *RECOMP_CTX c) {
    {   /* 00410469 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x41046cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410469u; recomp_jump(c, 0x41046cu); return;
}

void fn_0041046c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0041046c MOV EDI,EAX */
    c->eip = 0x41046cu; recomp_jump(c, 0x41046eu); return;
}

void fn_0041046e(X86 *RECOMP_CTX c) {
    {   /* 0041046e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41046eu; recomp_jump(c, 0x410470u); return;
}

void fn_00410470(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410470u; recomp_jump(c, 0x410479u); return; }  /* 00410470 JNE 0x410479 */
    c->eip = 0x410470u; recomp_jump(c, 0x410472u); return;
}

void fn_00410472(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410472 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410472u; recomp_jump(c, 0x410474u); return;
}

void fn_00410474(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410474 MOV ECX,ESI */
    c->eip = 0x410474u; recomp_jump(c, 0x410476u); return;
}

void fn_00410476(X86 *RECOMP_CTX c) {
    {   /* 00410476 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410479u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410476u; recomp_jump(c, 0x410479u); return;
}

void fn_00410479(X86 *RECOMP_CTX c) {
    {   /* 00410479 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410479u; recomp_jump(c, 0x41047au); return;
}

void fn_0041047a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0041047a MOV EAX,EDI */
    c->eip = 0x41047au; recomp_jump(c, 0x41047cu); return;
}

void fn_0041047c(X86 *RECOMP_CTX c) {
    {   /* 0041047c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41047cu; recomp_jump(c, 0x41047du); return;
}

void fn_0041047d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041047d RET */
}

void fn_0041047e(X86 *RECOMP_CTX c) {
    {   /* 0041047e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41047eu; recomp_jump(c, 0x410480u); return;
}

void fn_00410480(X86 *RECOMP_CTX c) {
    {   /* 00410480 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410480u; recomp_jump(c, 0x410481u); return;
}

void fn_00410481(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410481 MOV EDI,ECX */
    c->eip = 0x410481u; recomp_jump(c, 0x410483u); return;
}

void fn_00410483(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410483u; recomp_jump(c, 0x410489u); return; }  /* 00410483 JE 0x410489 */
    c->eip = 0x410483u; recomp_jump(c, 0x410485u); return;
}

void fn_00410485(X86 *RECOMP_CTX c) {
    {   /* 00410485 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410485u; recomp_jump(c, 0x410487u); return;
}

void fn_00410487(X86 *RECOMP_CTX c) {
    {   /* 00410487 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410487u; recomp_jump(c, 0x410488u); return;
}

void fn_00410488(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410488 RET */
}

void fn_00410489(X86 *RECOMP_CTX c) {
    {   /* 00410489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410489u; recomp_jump(c, 0x41048au); return;
}

void fn_0041048a(X86 *RECOMP_CTX c) {
    {   /* 0041048a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41048au; recomp_jump(c, 0x41048cu); return;
}

void fn_0041048c(X86 *RECOMP_CTX c) {
    {   /* 0041048c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410491u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x41048cu; recomp_jump(c, 0x410491u); return;
}

void fn_00410491(X86 *RECOMP_CTX c) {
    {   /* 00410491 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410491u; recomp_jump(c, 0x410493u); return;
}

void fn_00410493(X86 *RECOMP_CTX c) {
    {   /* 00410493 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410493u; recomp_jump(c, 0x410494u); return;
}

void fn_00410494(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410494u; recomp_jump(c, 0x4104a1u); return; }  /* 00410494 JE 0x4104a1 */
    c->eip = 0x410494u; recomp_jump(c, 0x410496u); return;
}

void fn_00410496(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410496 MOV ECX,EAX */
    c->eip = 0x410496u; recomp_jump(c, 0x410498u); return;
}

void fn_00410498(X86 *RECOMP_CTX c) {
    {   /* 00410498 CALL 0x4a7420 */
        c->r[4] -= 4; wr32(c->r[4], 0x41049du);
        recomp_call(c, 0x4a7420u);
    }
    c->eip = 0x410498u; recomp_jump(c, 0x41049du); return;
}

void fn_0041049d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041049d MOV ESI,EAX */
    c->eip = 0x41049du; recomp_jump(c, 0x41049fu); return;
}

void fn_0041049f(X86 *RECOMP_CTX c) {
    c->eip = 0x41049fu; recomp_jump(c, 0x4104a3u); return;  /* 0041049f JMP 0x4104a3 */
}

void fn_004104a1(X86 *RECOMP_CTX c) {
    {   /* 004104a1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104a1u; recomp_jump(c, 0x4104a3u); return;
}

void fn_004104a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004104a3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4104a3u; recomp_jump(c, 0x4104a5u); return;
}

void fn_004104a5(X86 *RECOMP_CTX c) {
    {   /* 004104a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4104a5u; recomp_jump(c, 0x4104a6u); return;
}

void fn_004104a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004104a6 MOV ECX,ESI */
    c->eip = 0x4104a6u; recomp_jump(c, 0x4104a8u); return;
}

void fn_004104a8(X86 *RECOMP_CTX c) {
    {   /* 004104a8 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4104abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4104a8u; recomp_jump(c, 0x4104abu); return;
}

void fn_004104ab(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004104ab MOV EDI,EAX */
    c->eip = 0x4104abu; recomp_jump(c, 0x4104adu); return;
}

void fn_004104ad(X86 *RECOMP_CTX c) {
    {   /* 004104ad TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104adu; recomp_jump(c, 0x4104afu); return;
}

void fn_004104af(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4104afu; recomp_jump(c, 0x4104b8u); return; }  /* 004104af JNE 0x4104b8 */
    c->eip = 0x4104afu; recomp_jump(c, 0x4104b1u); return;
}

void fn_004104b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004104b1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4104b1u; recomp_jump(c, 0x4104b3u); return;
}

void fn_004104b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004104b3 MOV ECX,ESI */
    c->eip = 0x4104b3u; recomp_jump(c, 0x4104b5u); return;
}

void fn_004104b5(X86 *RECOMP_CTX c) {
    {   /* 004104b5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4104b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4104b5u; recomp_jump(c, 0x4104b8u); return;
}

void fn_004104b8(X86 *RECOMP_CTX c) {
    {   /* 004104b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4104b8u; recomp_jump(c, 0x4104b9u); return;
}

void fn_004104b9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004104b9 MOV EAX,EDI */
    c->eip = 0x4104b9u; recomp_jump(c, 0x4104bbu); return;
}

void fn_004104bb(X86 *RECOMP_CTX c) {
    {   /* 004104bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4104bbu; recomp_jump(c, 0x4104bcu); return;
}

void fn_004104bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004104bc RET */
}

void fn_004104bd(X86 *RECOMP_CTX c) {
    {   /* 004104bd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104bdu; recomp_jump(c, 0x4104bfu); return;
}

void fn_004104bf(X86 *RECOMP_CTX c) {
    {   /* 004104bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4104bfu; recomp_jump(c, 0x4104c0u); return;
}

void fn_004104c0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004104c0 MOV EDI,ECX */
    c->eip = 0x4104c0u; recomp_jump(c, 0x4104c2u); return;
}

void fn_004104c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4104c2u; recomp_jump(c, 0x4104c8u); return; }  /* 004104c2 JE 0x4104c8 */
    c->eip = 0x4104c2u; recomp_jump(c, 0x4104c4u); return;
}

void fn_004104c4(X86 *RECOMP_CTX c) {
    {   /* 004104c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104c4u; recomp_jump(c, 0x4104c6u); return;
}

void fn_004104c6(X86 *RECOMP_CTX c) {
    {   /* 004104c6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4104c6u; recomp_jump(c, 0x4104c7u); return;
}

void fn_004104c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004104c7 RET */
}

void fn_004104c8(X86 *RECOMP_CTX c) {
    {   /* 004104c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4104c8u; recomp_jump(c, 0x4104c9u); return;
}

void fn_004104c9(X86 *RECOMP_CTX c) {
    {   /* 004104c9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4104c9u; recomp_jump(c, 0x4104cbu); return;
}

void fn_004104cb(X86 *RECOMP_CTX c) {
    {   /* 004104cb CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4104d0u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4104cbu; recomp_jump(c, 0x4104d0u); return;
}

void fn_004104d0(X86 *RECOMP_CTX c) {
    {   /* 004104d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104d0u; recomp_jump(c, 0x4104d2u); return;
}

void fn_004104d2(X86 *RECOMP_CTX c) {
    {   /* 004104d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4104d2u; recomp_jump(c, 0x4104d3u); return;
}

void fn_004104d3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4104d3u; recomp_jump(c, 0x4104e0u); return; }  /* 004104d3 JE 0x4104e0 */
    c->eip = 0x4104d3u; recomp_jump(c, 0x4104d5u); return;
}

void fn_004104d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004104d5 MOV ECX,EAX */
    c->eip = 0x4104d5u; recomp_jump(c, 0x4104d7u); return;
}

void fn_004104d7(X86 *RECOMP_CTX c) {
    {   /* 004104d7 CALL 0x4a74d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4104dcu);
        recomp_call(c, 0x4a74d0u);
    }
    c->eip = 0x4104d7u; recomp_jump(c, 0x4104dcu); return;
}

void fn_004104dc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004104dc MOV ESI,EAX */
    c->eip = 0x4104dcu; recomp_jump(c, 0x4104deu); return;
}

void fn_004104de(X86 *RECOMP_CTX c) {
    c->eip = 0x4104deu; recomp_jump(c, 0x4104e2u); return;  /* 004104de JMP 0x4104e2 */
}

void fn_004104e0(X86 *RECOMP_CTX c) {
    {   /* 004104e0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104e0u; recomp_jump(c, 0x4104e2u); return;
}

void fn_004104e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004104e2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4104e2u; recomp_jump(c, 0x4104e4u); return;
}

void fn_004104e4(X86 *RECOMP_CTX c) {
    {   /* 004104e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4104e4u; recomp_jump(c, 0x4104e5u); return;
}

void fn_004104e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004104e5 MOV ECX,ESI */
    c->eip = 0x4104e5u; recomp_jump(c, 0x4104e7u); return;
}

void fn_004104e7(X86 *RECOMP_CTX c) {
    {   /* 004104e7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4104eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4104e7u; recomp_jump(c, 0x4104eau); return;
}

void fn_004104ea(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004104ea MOV EDI,EAX */
    c->eip = 0x4104eau; recomp_jump(c, 0x4104ecu); return;
}

void fn_004104ec(X86 *RECOMP_CTX c) {
    {   /* 004104ec TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104ecu; recomp_jump(c, 0x4104eeu); return;
}

void fn_004104ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4104eeu; recomp_jump(c, 0x4104f7u); return; }  /* 004104ee JNE 0x4104f7 */
    c->eip = 0x4104eeu; recomp_jump(c, 0x4104f0u); return;
}

void fn_004104f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004104f0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4104f0u; recomp_jump(c, 0x4104f2u); return;
}

void fn_004104f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004104f2 MOV ECX,ESI */
    c->eip = 0x4104f2u; recomp_jump(c, 0x4104f4u); return;
}

void fn_004104f4(X86 *RECOMP_CTX c) {
    {   /* 004104f4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4104f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4104f4u; recomp_jump(c, 0x4104f7u); return;
}

void fn_004104f7(X86 *RECOMP_CTX c) {
    {   /* 004104f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4104f7u; recomp_jump(c, 0x4104f8u); return;
}

void fn_004104f8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004104f8 MOV EAX,EDI */
    c->eip = 0x4104f8u; recomp_jump(c, 0x4104fau); return;
}

void fn_004104fa(X86 *RECOMP_CTX c) {
    {   /* 004104fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4104fau; recomp_jump(c, 0x4104fbu); return;
}

void fn_004104fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004104fb RET */
}

void fn_004104fc(X86 *RECOMP_CTX c) {
    {   /* 004104fc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4104fcu; recomp_jump(c, 0x4104feu); return;
}

void fn_004104fe(X86 *RECOMP_CTX c) {
    {   /* 004104fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4104feu; recomp_jump(c, 0x4104ffu); return;
}

void fn_004104ff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004104ff MOV EDI,ECX */
    c->eip = 0x4104ffu; recomp_jump(c, 0x410501u); return;
}

void fn_00410501(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410501u; recomp_jump(c, 0x410507u); return; }  /* 00410501 JE 0x410507 */
    c->eip = 0x410501u; recomp_jump(c, 0x410503u); return;
}

void fn_00410503(X86 *RECOMP_CTX c) {
    {   /* 00410503 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410503u; recomp_jump(c, 0x410505u); return;
}

void fn_00410505(X86 *RECOMP_CTX c) {
    {   /* 00410505 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410505u; recomp_jump(c, 0x410506u); return;
}

void fn_00410506(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410506 RET */
}

void fn_00410507(X86 *RECOMP_CTX c) {
    {   /* 00410507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410507u; recomp_jump(c, 0x410508u); return;
}

void fn_00410508(X86 *RECOMP_CTX c) {
    {   /* 00410508 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410508u; recomp_jump(c, 0x41050au); return;
}

void fn_0041050a(X86 *RECOMP_CTX c) {
    {   /* 0041050a CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41050fu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x41050au; recomp_jump(c, 0x41050fu); return;
}

void fn_0041050f(X86 *RECOMP_CTX c) {
    {   /* 0041050f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41050fu; recomp_jump(c, 0x410511u); return;
}

void fn_00410511(X86 *RECOMP_CTX c) {
    {   /* 00410511 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410511u; recomp_jump(c, 0x410512u); return;
}

void fn_00410512(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410512u; recomp_jump(c, 0x41051fu); return; }  /* 00410512 JE 0x41051f */
    c->eip = 0x410512u; recomp_jump(c, 0x410514u); return;
}

void fn_00410514(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410514 MOV ECX,EAX */
    c->eip = 0x410514u; recomp_jump(c, 0x410516u); return;
}

void fn_00410516(X86 *RECOMP_CTX c) {
    {   /* 00410516 CALL 0x4aa1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41051bu);
        recomp_call(c, 0x4aa1d0u);
    }
    c->eip = 0x410516u; recomp_jump(c, 0x41051bu); return;
}

void fn_0041051b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041051b MOV ESI,EAX */
    c->eip = 0x41051bu; recomp_jump(c, 0x41051du); return;
}

void fn_0041051d(X86 *RECOMP_CTX c) {
    c->eip = 0x41051du; recomp_jump(c, 0x410521u); return;  /* 0041051d JMP 0x410521 */
}

void fn_0041051f(X86 *RECOMP_CTX c) {
    {   /* 0041051f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41051fu; recomp_jump(c, 0x410521u); return;
}

void fn_00410521(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410521 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410521u; recomp_jump(c, 0x410523u); return;
}

void fn_00410523(X86 *RECOMP_CTX c) {
    {   /* 00410523 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410523u; recomp_jump(c, 0x410524u); return;
}

void fn_00410524(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410524 MOV ECX,ESI */
    c->eip = 0x410524u; recomp_jump(c, 0x410526u); return;
}

void fn_00410526(X86 *RECOMP_CTX c) {
    {   /* 00410526 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410529u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410526u; recomp_jump(c, 0x410529u); return;
}

void fn_00410529(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410529 MOV EDI,EAX */
    c->eip = 0x410529u; recomp_jump(c, 0x41052bu); return;
}

void fn_0041052b(X86 *RECOMP_CTX c) {
    {   /* 0041052b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41052bu; recomp_jump(c, 0x41052du); return;
}

void fn_0041052d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x41052du; recomp_jump(c, 0x410536u); return; }  /* 0041052d JNE 0x410536 */
    c->eip = 0x41052du; recomp_jump(c, 0x41052fu); return;
}

void fn_0041052f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041052f MOV EAX,dword ptr [ESI] */
    c->eip = 0x41052fu; recomp_jump(c, 0x410531u); return;
}

void fn_00410531(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410531 MOV ECX,ESI */
    c->eip = 0x410531u; recomp_jump(c, 0x410533u); return;
}

void fn_00410533(X86 *RECOMP_CTX c) {
    {   /* 00410533 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410536u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410533u; recomp_jump(c, 0x410536u); return;
}

void fn_00410536(X86 *RECOMP_CTX c) {
    {   /* 00410536 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410536u; recomp_jump(c, 0x410537u); return;
}

void fn_00410537(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410537 MOV EAX,EDI */
    c->eip = 0x410537u; recomp_jump(c, 0x410539u); return;
}

void fn_00410539(X86 *RECOMP_CTX c) {
    {   /* 00410539 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410539u; recomp_jump(c, 0x41053au); return;
}

void fn_0041053a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041053a RET */
}

void fn_0041053b(X86 *RECOMP_CTX c) {
    {   /* 0041053b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41053bu; recomp_jump(c, 0x41053du); return;
}

void fn_0041053d(X86 *RECOMP_CTX c) {
    {   /* 0041053d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41053du; recomp_jump(c, 0x41053eu); return;
}

void fn_0041053e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0041053e MOV EDI,ECX */
    c->eip = 0x41053eu; recomp_jump(c, 0x410540u); return;
}

void fn_00410540(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410540u; recomp_jump(c, 0x410546u); return; }  /* 00410540 JE 0x410546 */
    c->eip = 0x410540u; recomp_jump(c, 0x410542u); return;
}

void fn_00410542(X86 *RECOMP_CTX c) {
    {   /* 00410542 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410542u; recomp_jump(c, 0x410544u); return;
}

void fn_00410544(X86 *RECOMP_CTX c) {
    {   /* 00410544 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410544u; recomp_jump(c, 0x410545u); return;
}

void fn_00410545(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410545 RET */
}

void fn_00410546(X86 *RECOMP_CTX c) {
    {   /* 00410546 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410546u; recomp_jump(c, 0x410547u); return;
}

void fn_00410547(X86 *RECOMP_CTX c) {
    {   /* 00410547 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410547u; recomp_jump(c, 0x410549u); return;
}

void fn_00410549(X86 *RECOMP_CTX c) {
    {   /* 00410549 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41054eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410549u; recomp_jump(c, 0x41054eu); return;
}

void fn_0041054e(X86 *RECOMP_CTX c) {
    {   /* 0041054e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41054eu; recomp_jump(c, 0x410550u); return;
}

void fn_00410550(X86 *RECOMP_CTX c) {
    {   /* 00410550 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410550u; recomp_jump(c, 0x410551u); return;
}

void fn_00410551(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410551u; recomp_jump(c, 0x41055eu); return; }  /* 00410551 JE 0x41055e */
    c->eip = 0x410551u; recomp_jump(c, 0x410553u); return;
}

void fn_00410553(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410553 MOV ECX,EAX */
    c->eip = 0x410553u; recomp_jump(c, 0x410555u); return;
}

void fn_00410555(X86 *RECOMP_CTX c) {
    {   /* 00410555 CALL 0x4b0310 */
        c->r[4] -= 4; wr32(c->r[4], 0x41055au);
        recomp_call(c, 0x4b0310u);
    }
    c->eip = 0x410555u; recomp_jump(c, 0x41055au); return;
}

void fn_0041055a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041055a MOV ESI,EAX */
    c->eip = 0x41055au; recomp_jump(c, 0x41055cu); return;
}

void fn_0041055c(X86 *RECOMP_CTX c) {
    c->eip = 0x41055cu; recomp_jump(c, 0x410560u); return;  /* 0041055c JMP 0x410560 */
}

void fn_0041055e(X86 *RECOMP_CTX c) {
    {   /* 0041055e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41055eu; recomp_jump(c, 0x410560u); return;
}

void fn_00410560(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410560 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410560u; recomp_jump(c, 0x410562u); return;
}

void fn_00410562(X86 *RECOMP_CTX c) {
    {   /* 00410562 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410562u; recomp_jump(c, 0x410563u); return;
}

void fn_00410563(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410563 MOV ECX,ESI */
    c->eip = 0x410563u; recomp_jump(c, 0x410565u); return;
}

void fn_00410565(X86 *RECOMP_CTX c) {
    {   /* 00410565 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410568u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410565u; recomp_jump(c, 0x410568u); return;
}

void fn_00410568(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410568 MOV EDI,EAX */
    c->eip = 0x410568u; recomp_jump(c, 0x41056au); return;
}

void fn_0041056a(X86 *RECOMP_CTX c) {
    {   /* 0041056a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41056au; recomp_jump(c, 0x41056cu); return;
}

void fn_0041056c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x41056cu; recomp_jump(c, 0x410575u); return; }  /* 0041056c JNE 0x410575 */
    c->eip = 0x41056cu; recomp_jump(c, 0x41056eu); return;
}

void fn_0041056e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041056e MOV EAX,dword ptr [ESI] */
    c->eip = 0x41056eu; recomp_jump(c, 0x410570u); return;
}

void fn_00410570(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410570 MOV ECX,ESI */
    c->eip = 0x410570u; recomp_jump(c, 0x410572u); return;
}

void fn_00410572(X86 *RECOMP_CTX c) {
    {   /* 00410572 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410575u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410572u; recomp_jump(c, 0x410575u); return;
}

void fn_00410575(X86 *RECOMP_CTX c) {
    {   /* 00410575 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410575u; recomp_jump(c, 0x410576u); return;
}

void fn_00410576(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410576 MOV EAX,EDI */
    c->eip = 0x410576u; recomp_jump(c, 0x410578u); return;
}

void fn_00410578(X86 *RECOMP_CTX c) {
    {   /* 00410578 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410578u; recomp_jump(c, 0x410579u); return;
}

void fn_00410579(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410579 RET */
}

void fn_0041057a(X86 *RECOMP_CTX c) {
    {   /* 0041057a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41057au; recomp_jump(c, 0x41057cu); return;
}

void fn_0041057c(X86 *RECOMP_CTX c) {
    {   /* 0041057c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41057cu; recomp_jump(c, 0x41057du); return;
}

void fn_0041057d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0041057d MOV EDI,ECX */
    c->eip = 0x41057du; recomp_jump(c, 0x41057fu); return;
}

void fn_0041057f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41057fu; recomp_jump(c, 0x410585u); return; }  /* 0041057f JE 0x410585 */
    c->eip = 0x41057fu; recomp_jump(c, 0x410581u); return;
}

void fn_00410581(X86 *RECOMP_CTX c) {
    {   /* 00410581 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410581u; recomp_jump(c, 0x410583u); return;
}

void fn_00410583(X86 *RECOMP_CTX c) {
    {   /* 00410583 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410583u; recomp_jump(c, 0x410584u); return;
}

void fn_00410584(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410584 RET */
}

void fn_00410585(X86 *RECOMP_CTX c) {
    {   /* 00410585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410585u; recomp_jump(c, 0x410586u); return;
}

void fn_00410586(X86 *RECOMP_CTX c) {
    {   /* 00410586 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410586u; recomp_jump(c, 0x410588u); return;
}

void fn_00410588(X86 *RECOMP_CTX c) {
    {   /* 00410588 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41058du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410588u; recomp_jump(c, 0x41058du); return;
}

void fn_0041058d(X86 *RECOMP_CTX c) {
    {   /* 0041058d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41058du; recomp_jump(c, 0x41058fu); return;
}

void fn_0041058f(X86 *RECOMP_CTX c) {
    {   /* 0041058f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41058fu; recomp_jump(c, 0x410590u); return;
}

void fn_00410590(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410590u; recomp_jump(c, 0x41059du); return; }  /* 00410590 JE 0x41059d */
    c->eip = 0x410590u; recomp_jump(c, 0x410592u); return;
}

void fn_00410592(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410592 MOV ECX,EAX */
    c->eip = 0x410592u; recomp_jump(c, 0x410594u); return;
}

void fn_00410594(X86 *RECOMP_CTX c) {
    {   /* 00410594 CALL 0x4b0b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x410599u);
        recomp_call(c, 0x4b0b00u);
    }
    c->eip = 0x410594u; recomp_jump(c, 0x410599u); return;
}

void fn_00410599(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410599 MOV ESI,EAX */
    c->eip = 0x410599u; recomp_jump(c, 0x41059bu); return;
}

void fn_0041059b(X86 *RECOMP_CTX c) {
    c->eip = 0x41059bu; recomp_jump(c, 0x41059fu); return;  /* 0041059b JMP 0x41059f */
}

void fn_0041059d(X86 *RECOMP_CTX c) {
    {   /* 0041059d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41059du; recomp_jump(c, 0x41059fu); return;
}

void fn_0041059f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041059f MOV EAX,dword ptr [ESI] */
    c->eip = 0x41059fu; recomp_jump(c, 0x4105a1u); return;
}

void fn_004105a1(X86 *RECOMP_CTX c) {
    {   /* 004105a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4105a1u; recomp_jump(c, 0x4105a2u); return;
}

void fn_004105a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004105a2 MOV ECX,ESI */
    c->eip = 0x4105a2u; recomp_jump(c, 0x4105a4u); return;
}

void fn_004105a4(X86 *RECOMP_CTX c) {
    {   /* 004105a4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4105a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4105a4u; recomp_jump(c, 0x4105a7u); return;
}

void fn_004105a7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004105a7 MOV EDI,EAX */
    c->eip = 0x4105a7u; recomp_jump(c, 0x4105a9u); return;
}

void fn_004105a9(X86 *RECOMP_CTX c) {
    {   /* 004105a9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4105a9u; recomp_jump(c, 0x4105abu); return;
}

void fn_004105ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4105abu; recomp_jump(c, 0x4105b4u); return; }  /* 004105ab JNE 0x4105b4 */
    c->eip = 0x4105abu; recomp_jump(c, 0x4105adu); return;
}

void fn_004105ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004105ad MOV EAX,dword ptr [ESI] */
    c->eip = 0x4105adu; recomp_jump(c, 0x4105afu); return;
}

void fn_004105af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004105af MOV ECX,ESI */
    c->eip = 0x4105afu; recomp_jump(c, 0x4105b1u); return;
}

void fn_004105b1(X86 *RECOMP_CTX c) {
    {   /* 004105b1 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4105b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4105b1u; recomp_jump(c, 0x4105b4u); return;
}

void fn_004105b4(X86 *RECOMP_CTX c) {
    {   /* 004105b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4105b4u; recomp_jump(c, 0x4105b5u); return;
}

void fn_004105b5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004105b5 MOV EAX,EDI */
    c->eip = 0x4105b5u; recomp_jump(c, 0x4105b7u); return;
}

void fn_004105b7(X86 *RECOMP_CTX c) {
    {   /* 004105b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4105b7u; recomp_jump(c, 0x4105b8u); return;
}

void fn_004105b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004105b8 RET */
}

void fn_004105b9(X86 *RECOMP_CTX c) {
    {   /* 004105b9 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4105b9u; recomp_jump(c, 0x4105bbu); return;
}

void fn_004105bb(X86 *RECOMP_CTX c) {
    {   /* 004105bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4105bbu; recomp_jump(c, 0x4105bcu); return;
}

void fn_004105bc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004105bc MOV EDI,ECX */
    c->eip = 0x4105bcu; recomp_jump(c, 0x4105beu); return;
}

void fn_004105be(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4105beu; recomp_jump(c, 0x4105c4u); return; }  /* 004105be JE 0x4105c4 */
    c->eip = 0x4105beu; recomp_jump(c, 0x4105c0u); return;
}

void fn_004105c0(X86 *RECOMP_CTX c) {
    {   /* 004105c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4105c0u; recomp_jump(c, 0x4105c2u); return;
}

void fn_004105c2(X86 *RECOMP_CTX c) {
    {   /* 004105c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4105c2u; recomp_jump(c, 0x4105c3u); return;
}

void fn_004105c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004105c3 RET */
}

void fn_004105c4(X86 *RECOMP_CTX c) {
    {   /* 004105c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4105c4u; recomp_jump(c, 0x4105c5u); return;
}

void fn_004105c5(X86 *RECOMP_CTX c) {
    {   /* 004105c5 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4105c5u; recomp_jump(c, 0x4105cau); return;
}

void fn_004105ca(X86 *RECOMP_CTX c) {
    {   /* 004105ca CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4105cfu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4105cau; recomp_jump(c, 0x4105cfu); return;
}

void fn_004105cf(X86 *RECOMP_CTX c) {
    {   /* 004105cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4105cfu; recomp_jump(c, 0x4105d1u); return;
}

void fn_004105d1(X86 *RECOMP_CTX c) {
    {   /* 004105d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4105d1u; recomp_jump(c, 0x4105d2u); return;
}

void fn_004105d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4105d2u; recomp_jump(c, 0x4105dfu); return; }  /* 004105d2 JE 0x4105df */
    c->eip = 0x4105d2u; recomp_jump(c, 0x4105d4u); return;
}

void fn_004105d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004105d4 MOV ECX,EAX */
    c->eip = 0x4105d4u; recomp_jump(c, 0x4105d6u); return;
}

void fn_004105d6(X86 *RECOMP_CTX c) {
    {   /* 004105d6 CALL 0x4b1b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x4105dbu);
        recomp_call(c, 0x4b1b20u);
    }
    c->eip = 0x4105d6u; recomp_jump(c, 0x4105dbu); return;
}

void fn_004105db(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004105db MOV ESI,EAX */
    c->eip = 0x4105dbu; recomp_jump(c, 0x4105ddu); return;
}

void fn_004105dd(X86 *RECOMP_CTX c) {
    c->eip = 0x4105ddu; recomp_jump(c, 0x4105e1u); return;  /* 004105dd JMP 0x4105e1 */
}

void fn_004105df(X86 *RECOMP_CTX c) {
    {   /* 004105df XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4105dfu; recomp_jump(c, 0x4105e1u); return;
}

void fn_004105e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004105e1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4105e1u; recomp_jump(c, 0x4105e3u); return;
}

void fn_004105e3(X86 *RECOMP_CTX c) {
    {   /* 004105e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4105e3u; recomp_jump(c, 0x4105e4u); return;
}

void fn_004105e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004105e4 MOV ECX,ESI */
    c->eip = 0x4105e4u; recomp_jump(c, 0x4105e6u); return;
}

void fn_004105e6(X86 *RECOMP_CTX c) {
    {   /* 004105e6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4105e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4105e6u; recomp_jump(c, 0x4105e9u); return;
}

void fn_004105e9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004105e9 MOV EDI,EAX */
    c->eip = 0x4105e9u; recomp_jump(c, 0x4105ebu); return;
}

void fn_004105eb(X86 *RECOMP_CTX c) {
    {   /* 004105eb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4105ebu; recomp_jump(c, 0x4105edu); return;
}

void fn_004105ed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4105edu; recomp_jump(c, 0x4105f6u); return; }  /* 004105ed JNE 0x4105f6 */
    c->eip = 0x4105edu; recomp_jump(c, 0x4105efu); return;
}

void fn_004105ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004105ef MOV EAX,dword ptr [ESI] */
    c->eip = 0x4105efu; recomp_jump(c, 0x4105f1u); return;
}

void fn_004105f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004105f1 MOV ECX,ESI */
    c->eip = 0x4105f1u; recomp_jump(c, 0x4105f3u); return;
}

void fn_004105f3(X86 *RECOMP_CTX c) {
    {   /* 004105f3 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4105f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4105f3u; recomp_jump(c, 0x4105f6u); return;
}

void fn_004105f6(X86 *RECOMP_CTX c) {
    {   /* 004105f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4105f6u; recomp_jump(c, 0x4105f7u); return;
}

void fn_004105f7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004105f7 MOV EAX,EDI */
    c->eip = 0x4105f7u; recomp_jump(c, 0x4105f9u); return;
}

void fn_004105f9(X86 *RECOMP_CTX c) {
    {   /* 004105f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4105f9u; recomp_jump(c, 0x4105fau); return;
}

void fn_004105fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004105fa RET */
}

void fn_004105fb(X86 *RECOMP_CTX c) {
    {   /* 004105fb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4105fbu; recomp_jump(c, 0x4105fdu); return;
}

void fn_004105fd(X86 *RECOMP_CTX c) {
    {   /* 004105fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4105fdu; recomp_jump(c, 0x4105feu); return;
}

void fn_004105fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004105fe MOV EDI,ECX */
    c->eip = 0x4105feu; recomp_jump(c, 0x410600u); return;
}

void fn_00410600(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410600u; recomp_jump(c, 0x410606u); return; }  /* 00410600 JE 0x410606 */
    c->eip = 0x410600u; recomp_jump(c, 0x410602u); return;
}

void fn_00410602(X86 *RECOMP_CTX c) {
    {   /* 00410602 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410602u; recomp_jump(c, 0x410604u); return;
}

void fn_00410604(X86 *RECOMP_CTX c) {
    {   /* 00410604 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410604u; recomp_jump(c, 0x410605u); return;
}

void fn_00410605(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410605 RET */
}

void fn_00410606(X86 *RECOMP_CTX c) {
    {   /* 00410606 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410606u; recomp_jump(c, 0x410607u); return;
}

void fn_00410607(X86 *RECOMP_CTX c) {
    {   /* 00410607 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410607u; recomp_jump(c, 0x41060cu); return;
}

void fn_0041060c(X86 *RECOMP_CTX c) {
    {   /* 0041060c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410611u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x41060cu; recomp_jump(c, 0x410611u); return;
}

void fn_00410611(X86 *RECOMP_CTX c) {
    {   /* 00410611 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410611u; recomp_jump(c, 0x410613u); return;
}

void fn_00410613(X86 *RECOMP_CTX c) {
    {   /* 00410613 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410613u; recomp_jump(c, 0x410614u); return;
}

void fn_00410614(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410614u; recomp_jump(c, 0x410621u); return; }  /* 00410614 JE 0x410621 */
    c->eip = 0x410614u; recomp_jump(c, 0x410616u); return;
}

void fn_00410616(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410616 MOV ECX,EAX */
    c->eip = 0x410616u; recomp_jump(c, 0x410618u); return;
}

void fn_00410618(X86 *RECOMP_CTX c) {
    {   /* 00410618 CALL 0x4b27e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41061du);
        recomp_call(c, 0x4b27e0u);
    }
    c->eip = 0x410618u; recomp_jump(c, 0x41061du); return;
}

void fn_0041061d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041061d MOV ESI,EAX */
    c->eip = 0x41061du; recomp_jump(c, 0x41061fu); return;
}

void fn_0041061f(X86 *RECOMP_CTX c) {
    c->eip = 0x41061fu; recomp_jump(c, 0x410623u); return;  /* 0041061f JMP 0x410623 */
}

void fn_00410621(X86 *RECOMP_CTX c) {
    {   /* 00410621 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410621u; recomp_jump(c, 0x410623u); return;
}

void fn_00410623(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410623 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410623u; recomp_jump(c, 0x410625u); return;
}

void fn_00410625(X86 *RECOMP_CTX c) {
    {   /* 00410625 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410625u; recomp_jump(c, 0x410626u); return;
}

void fn_00410626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410626 MOV ECX,ESI */
    c->eip = 0x410626u; recomp_jump(c, 0x410628u); return;
}

void fn_00410628(X86 *RECOMP_CTX c) {
    {   /* 00410628 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x41062bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410628u; recomp_jump(c, 0x41062bu); return;
}

void fn_0041062b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0041062b MOV EDI,EAX */
    c->eip = 0x41062bu; recomp_jump(c, 0x41062du); return;
}

void fn_0041062d(X86 *RECOMP_CTX c) {
    {   /* 0041062d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41062du; recomp_jump(c, 0x41062fu); return;
}

void fn_0041062f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x41062fu; recomp_jump(c, 0x410638u); return; }  /* 0041062f JNE 0x410638 */
    c->eip = 0x41062fu; recomp_jump(c, 0x410631u); return;
}

void fn_00410631(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410631 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410631u; recomp_jump(c, 0x410633u); return;
}

void fn_00410633(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410633 MOV ECX,ESI */
    c->eip = 0x410633u; recomp_jump(c, 0x410635u); return;
}

void fn_00410635(X86 *RECOMP_CTX c) {
    {   /* 00410635 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410638u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410635u; recomp_jump(c, 0x410638u); return;
}

void fn_00410638(X86 *RECOMP_CTX c) {
    {   /* 00410638 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410638u; recomp_jump(c, 0x410639u); return;
}

void fn_00410639(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410639 MOV EAX,EDI */
    c->eip = 0x410639u; recomp_jump(c, 0x41063bu); return;
}

void fn_0041063b(X86 *RECOMP_CTX c) {
    {   /* 0041063b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41063bu; recomp_jump(c, 0x41063cu); return;
}

void fn_0041063c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041063c RET */
}

void fn_0041063d(X86 *RECOMP_CTX c) {
    {   /* 0041063d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41063du; recomp_jump(c, 0x41063fu); return;
}

void fn_0041063f(X86 *RECOMP_CTX c) {
    {   /* 0041063f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41063fu; recomp_jump(c, 0x410640u); return;
}

void fn_00410640(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410640 MOV EDI,ECX */
    c->eip = 0x410640u; recomp_jump(c, 0x410642u); return;
}

void fn_00410642(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410642u; recomp_jump(c, 0x410648u); return; }  /* 00410642 JE 0x410648 */
    c->eip = 0x410642u; recomp_jump(c, 0x410644u); return;
}

void fn_00410644(X86 *RECOMP_CTX c) {
    {   /* 00410644 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410644u; recomp_jump(c, 0x410646u); return;
}

void fn_00410646(X86 *RECOMP_CTX c) {
    {   /* 00410646 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410646u; recomp_jump(c, 0x410647u); return;
}

void fn_00410647(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410647 RET */
}

void fn_00410648(X86 *RECOMP_CTX c) {
    {   /* 00410648 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410648u; recomp_jump(c, 0x410649u); return;
}

void fn_00410649(X86 *RECOMP_CTX c) {
    {   /* 00410649 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410649u; recomp_jump(c, 0x41064bu); return;
}

void fn_0041064b(X86 *RECOMP_CTX c) {
    {   /* 0041064b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410650u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x41064bu; recomp_jump(c, 0x410650u); return;
}

void fn_00410650(X86 *RECOMP_CTX c) {
    {   /* 00410650 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410650u; recomp_jump(c, 0x410652u); return;
}

void fn_00410652(X86 *RECOMP_CTX c) {
    {   /* 00410652 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410652u; recomp_jump(c, 0x410653u); return;
}

void fn_00410653(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410653u; recomp_jump(c, 0x410660u); return; }  /* 00410653 JE 0x410660 */
    c->eip = 0x410653u; recomp_jump(c, 0x410655u); return;
}

void fn_00410655(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410655 MOV ECX,EAX */
    c->eip = 0x410655u; recomp_jump(c, 0x410657u); return;
}

void fn_00410657(X86 *RECOMP_CTX c) {
    {   /* 00410657 CALL 0x4b3480 */
        c->r[4] -= 4; wr32(c->r[4], 0x41065cu);
        recomp_call(c, 0x4b3480u);
    }
    c->eip = 0x410657u; recomp_jump(c, 0x41065cu); return;
}

void fn_0041065c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041065c MOV ESI,EAX */
    c->eip = 0x41065cu; recomp_jump(c, 0x41065eu); return;
}

void fn_0041065e(X86 *RECOMP_CTX c) {
    c->eip = 0x41065eu; recomp_jump(c, 0x410662u); return;  /* 0041065e JMP 0x410662 */
}

void fn_00410660(X86 *RECOMP_CTX c) {
    {   /* 00410660 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410660u; recomp_jump(c, 0x410662u); return;
}

void fn_00410662(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410662 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410662u; recomp_jump(c, 0x410664u); return;
}

void fn_00410664(X86 *RECOMP_CTX c) {
    {   /* 00410664 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410664u; recomp_jump(c, 0x410665u); return;
}

void fn_00410665(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410665 MOV ECX,ESI */
    c->eip = 0x410665u; recomp_jump(c, 0x410667u); return;
}

void fn_00410667(X86 *RECOMP_CTX c) {
    {   /* 00410667 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x41066au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410667u; recomp_jump(c, 0x41066au); return;
}

void fn_0041066a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0041066a MOV EDI,EAX */
    c->eip = 0x41066au; recomp_jump(c, 0x41066cu); return;
}

void fn_0041066c(X86 *RECOMP_CTX c) {
    {   /* 0041066c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41066cu; recomp_jump(c, 0x41066eu); return;
}

void fn_0041066e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x41066eu; recomp_jump(c, 0x410677u); return; }  /* 0041066e JNE 0x410677 */
    c->eip = 0x41066eu; recomp_jump(c, 0x410670u); return;
}

void fn_00410670(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410670 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410670u; recomp_jump(c, 0x410672u); return;
}

void fn_00410672(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410672 MOV ECX,ESI */
    c->eip = 0x410672u; recomp_jump(c, 0x410674u); return;
}

void fn_00410674(X86 *RECOMP_CTX c) {
    {   /* 00410674 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410677u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x410674u; recomp_jump(c, 0x410677u); return;
}

void fn_00410677(X86 *RECOMP_CTX c) {
    {   /* 00410677 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x410677u; recomp_jump(c, 0x410678u); return;
}

void fn_00410678(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410678 MOV EAX,EDI */
    c->eip = 0x410678u; recomp_jump(c, 0x41067au); return;
}

void fn_0041067a(X86 *RECOMP_CTX c) {
    {   /* 0041067a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41067au; recomp_jump(c, 0x41067bu); return;
}

void fn_0041067b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041067b RET */
}

void fn_0041067c(X86 *RECOMP_CTX c) {
    {   /* 0041067c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41067cu; recomp_jump(c, 0x41067eu); return;
}

void fn_0041067e(X86 *RECOMP_CTX c) {
    {   /* 0041067e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41067eu; recomp_jump(c, 0x41067fu); return;
}

void fn_0041067f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0041067f MOV EDI,ECX */
    c->eip = 0x41067fu; recomp_jump(c, 0x410681u); return;
}

void fn_00410681(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410681u; recomp_jump(c, 0x410687u); return; }  /* 00410681 JE 0x410687 */
    c->eip = 0x410681u; recomp_jump(c, 0x410683u); return;
}

void fn_00410683(X86 *RECOMP_CTX c) {
    {   /* 00410683 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410683u; recomp_jump(c, 0x410685u); return;
}

void fn_00410685(X86 *RECOMP_CTX c) {
    {   /* 00410685 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410685u; recomp_jump(c, 0x410686u); return;
}

void fn_00410686(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410686 RET */
}

void fn_00410687(X86 *RECOMP_CTX c) {
    {   /* 00410687 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410687u; recomp_jump(c, 0x410688u); return;
}

void fn_00410688(X86 *RECOMP_CTX c) {
    {   /* 00410688 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410688u; recomp_jump(c, 0x41068du); return;
}

void fn_0041068d(X86 *RECOMP_CTX c) {
    {   /* 0041068d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410692u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x41068du; recomp_jump(c, 0x410692u); return;
}

void fn_00410692(X86 *RECOMP_CTX c) {
    {   /* 00410692 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410692u; recomp_jump(c, 0x410694u); return;
}

void fn_00410694(X86 *RECOMP_CTX c) {
    {   /* 00410694 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410694u; recomp_jump(c, 0x410695u); return;
}

void fn_00410695(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410695u; recomp_jump(c, 0x4106a2u); return; }  /* 00410695 JE 0x4106a2 */
    c->eip = 0x410695u; recomp_jump(c, 0x410697u); return;
}

void fn_00410697(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00410697 MOV ECX,EAX */
    c->eip = 0x410697u; recomp_jump(c, 0x410699u); return;
}

void fn_00410699(X86 *RECOMP_CTX c) {
    {   /* 00410699 CALL 0x4b4a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x41069eu);
        recomp_call(c, 0x4b4a00u);
    }
    c->eip = 0x410699u; recomp_jump(c, 0x41069eu); return;
}

void fn_0041069e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0041069e MOV ESI,EAX */
    c->eip = 0x41069eu; recomp_jump(c, 0x4106a0u); return;
}

void fn_004106a0(X86 *RECOMP_CTX c) {
    c->eip = 0x4106a0u; recomp_jump(c, 0x4106a4u); return;  /* 004106a0 JMP 0x4106a4 */
}

void fn_004106a2(X86 *RECOMP_CTX c) {
    {   /* 004106a2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4106a2u; recomp_jump(c, 0x4106a4u); return;
}

void fn_004106a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004106a4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4106a4u; recomp_jump(c, 0x4106a6u); return;
}

void fn_004106a6(X86 *RECOMP_CTX c) {
    {   /* 004106a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4106a6u; recomp_jump(c, 0x4106a7u); return;
}

void fn_004106a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004106a7 MOV ECX,ESI */
    c->eip = 0x4106a7u; recomp_jump(c, 0x4106a9u); return;
}

void fn_004106a9(X86 *RECOMP_CTX c) {
    {   /* 004106a9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4106acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4106a9u; recomp_jump(c, 0x4106acu); return;
}

void fn_004106ac(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004106ac MOV EDI,EAX */
    c->eip = 0x4106acu; recomp_jump(c, 0x4106aeu); return;
}

void fn_004106ae(X86 *RECOMP_CTX c) {
    {   /* 004106ae TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4106aeu; recomp_jump(c, 0x4106b0u); return;
}

void fn_004106b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4106b0u; recomp_jump(c, 0x4106b9u); return; }  /* 004106b0 JNE 0x4106b9 */
    c->eip = 0x4106b0u; recomp_jump(c, 0x4106b2u); return;
}

void fn_004106b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004106b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4106b2u; recomp_jump(c, 0x4106b4u); return;
}

void fn_004106b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004106b4 MOV ECX,ESI */
    c->eip = 0x4106b4u; recomp_jump(c, 0x4106b6u); return;
}

void fn_004106b6(X86 *RECOMP_CTX c) {
    {   /* 004106b6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4106b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4106b6u; recomp_jump(c, 0x4106b9u); return;
}

void fn_004106b9(X86 *RECOMP_CTX c) {
    {   /* 004106b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4106b9u; recomp_jump(c, 0x4106bau); return;
}

void fn_004106ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004106ba MOV EAX,EDI */
    c->eip = 0x4106bau; recomp_jump(c, 0x4106bcu); return;
}

void fn_004106bc(X86 *RECOMP_CTX c) {
    {   /* 004106bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4106bcu; recomp_jump(c, 0x4106bdu); return;
}

void fn_004106bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004106bd RET */
}

void fn_004106be(X86 *RECOMP_CTX c) {
    {   /* 004106be TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4106beu; recomp_jump(c, 0x4106c0u); return;
}

void fn_004106c0(X86 *RECOMP_CTX c) {
    {   /* 004106c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4106c0u; recomp_jump(c, 0x4106c1u); return;
}

void fn_004106c1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004106c1 MOV EDI,ECX */
    c->eip = 0x4106c1u; recomp_jump(c, 0x4106c3u); return;
}

void fn_004106c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4106c3u; recomp_jump(c, 0x4106c9u); return; }  /* 004106c3 JE 0x4106c9 */
    c->eip = 0x4106c3u; recomp_jump(c, 0x4106c5u); return;
}

void fn_004106c5(X86 *RECOMP_CTX c) {
    {   /* 004106c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4106c5u; recomp_jump(c, 0x4106c7u); return;
}

void fn_004106c7(X86 *RECOMP_CTX c) {
    {   /* 004106c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4106c7u; recomp_jump(c, 0x4106c8u); return;
}

void fn_004106c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004106c8 RET */
}

void fn_004106c9(X86 *RECOMP_CTX c) {
    {   /* 004106c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4106c9u; recomp_jump(c, 0x4106cau); return;
}

void fn_004106ca(X86 *RECOMP_CTX c) {
    {   /* 004106ca PUSH 0xfc */
        uint32_t v_ = 0xfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4106cau; recomp_jump(c, 0x4106cfu); return;
}

void fn_004106cf(X86 *RECOMP_CTX c) {
    {   /* 004106cf CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4106d4u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4106cfu; recomp_jump(c, 0x4106d4u); return;
}

void fn_004106d4(X86 *RECOMP_CTX c) {
    {   /* 004106d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4106d4u; recomp_jump(c, 0x4106d6u); return;
}

void fn_004106d6(X86 *RECOMP_CTX c) {
    {   /* 004106d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4106d6u; recomp_jump(c, 0x4106d7u); return;
}

void fn_004106d7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4106d7u; recomp_jump(c, 0x4106e4u); return; }  /* 004106d7 JE 0x4106e4 */
    c->eip = 0x4106d7u; recomp_jump(c, 0x4106d9u); return;
}

void fn_004106d9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004106d9 MOV ECX,EAX */
    c->eip = 0x4106d9u; recomp_jump(c, 0x4106dbu); return;
}

void fn_004106db(X86 *RECOMP_CTX c) {
    {   /* 004106db CALL 0x4b7a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4106e0u);
        recomp_call(c, 0x4b7a90u);
    }
    c->eip = 0x4106dbu; recomp_jump(c, 0x4106e0u); return;
}

void fn_004106e0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004106e0 MOV ESI,EAX */
    c->eip = 0x4106e0u; recomp_jump(c, 0x4106e2u); return;
}

void fn_004106e2(X86 *RECOMP_CTX c) {
    c->eip = 0x4106e2u; recomp_jump(c, 0x4106e6u); return;  /* 004106e2 JMP 0x4106e6 */
}

void fn_004106e4(X86 *RECOMP_CTX c) {
    {   /* 004106e4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4106e4u; recomp_jump(c, 0x4106e6u); return;
}

void fn_004106e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004106e6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4106e6u; recomp_jump(c, 0x4106e8u); return;
}

void fn_004106e8(X86 *RECOMP_CTX c) {
    {   /* 004106e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4106e8u; recomp_jump(c, 0x4106e9u); return;
}

void fn_004106e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004106e9 MOV ECX,ESI */
    c->eip = 0x4106e9u; recomp_jump(c, 0x4106ebu); return;
}

void fn_004106eb(X86 *RECOMP_CTX c) {
    {   /* 004106eb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4106eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4106ebu; recomp_jump(c, 0x4106eeu); return;
}

void fn_004106ee(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004106ee MOV EDI,EAX */
    c->eip = 0x4106eeu; recomp_jump(c, 0x4106f0u); return;
}

void fn_004106f0(X86 *RECOMP_CTX c) {
    {   /* 004106f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4106f0u; recomp_jump(c, 0x4106f2u); return;
}

void fn_004106f2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4106f2u; recomp_jump(c, 0x4106fbu); return; }  /* 004106f2 JNE 0x4106fb */
    c->eip = 0x4106f2u; recomp_jump(c, 0x4106f4u); return;
}

void fn_004106f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004106f4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4106f4u; recomp_jump(c, 0x4106f6u); return;
}

void fn_004106f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004106f6 MOV ECX,ESI */
    c->eip = 0x4106f6u; recomp_jump(c, 0x4106f8u); return;
}

void fn_004106f8(X86 *RECOMP_CTX c) {
    {   /* 004106f8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4106fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4106f8u; recomp_jump(c, 0x4106fbu); return;
}

void fn_004106fb(X86 *RECOMP_CTX c) {
    {   /* 004106fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4106fbu; recomp_jump(c, 0x4106fcu); return;
}

void fn_004106fc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004106fc MOV EAX,EDI */
    c->eip = 0x4106fcu; recomp_jump(c, 0x4106feu); return;
}

void fn_004106fe(X86 *RECOMP_CTX c) {
    {   /* 004106fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4106feu; recomp_jump(c, 0x4106ffu); return;
}

void fn_004106ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004106ff RET */
}

void fn_00410700(X86 *RECOMP_CTX c) {
    {   /* 00410700 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410700u; recomp_jump(c, 0x410702u); return;
}

void fn_00410702(X86 *RECOMP_CTX c) {
    {   /* 00410702 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410702u; recomp_jump(c, 0x410703u); return;
}

void fn_00410703(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410703 MOV EDI,ECX */
    c->eip = 0x410703u; recomp_jump(c, 0x410705u); return;
}

void fn_00410705(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410705u; recomp_jump(c, 0x41070bu); return; }  /* 00410705 JE 0x41070b */
    c->eip = 0x410705u; recomp_jump(c, 0x410707u); return;
}

void fn_00410707(X86 *RECOMP_CTX c) {
    {   /* 00410707 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410707u; recomp_jump(c, 0x410709u); return;
}

void fn_00410709(X86 *RECOMP_CTX c) {
    {   /* 00410709 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410709u; recomp_jump(c, 0x41070au); return;
}

void fn_0041070a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041070a RET */
}

void fn_0041070b(X86 *RECOMP_CTX c) {
    {   /* 0041070b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41070bu; recomp_jump(c, 0x41070cu); return;
}

void fn_0041070c(X86 *RECOMP_CTX c) {
    {   /* 0041070c PUSH 0x4b0 */
        uint32_t v_ = 0x4b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41070cu; recomp_jump(c, 0x410711u); return;
}

void fn_00410711(X86 *RECOMP_CTX c) {
    {   /* 00410711 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410716u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410711u; recomp_jump(c, 0x410716u); return;
}

void fn_00410716(X86 *RECOMP_CTX c) {
    {   /* 00410716 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410716u; recomp_jump(c, 0x410718u); return;
}

void fn_00410718(X86 *RECOMP_CTX c) {
    {   /* 00410718 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410718u; recomp_jump(c, 0x410719u); return;
}

void fn_00410719(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410719u; recomp_jump(c, 0x410726u); return; }  /* 00410719 JE 0x410726 */
    c->eip = 0x410719u; recomp_jump(c, 0x41071bu); return;
}

void fn_0041071b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041071b MOV ECX,EAX */
    c->eip = 0x41071bu; recomp_jump(c, 0x41071du); return;
}

void fn_0041071d(X86 *RECOMP_CTX c) {
    {   /* 0041071d CALL 0x4bd430 */
        c->r[4] -= 4; wr32(c->r[4], 0x410722u);
        recomp_call(c, 0x4bd430u);
    }
    c->eip = 0x41071du; recomp_jump(c, 0x410722u); return;
}

void fn_00410722(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410722 MOV ESI,EAX */
    c->eip = 0x410722u; recomp_jump(c, 0x410724u); return;
}

void fn_00410724(X86 *RECOMP_CTX c) {
    c->eip = 0x410724u; recomp_jump(c, 0x410728u); return;  /* 00410724 JMP 0x410728 */
}

void fn_00410726(X86 *RECOMP_CTX c) {
    {   /* 00410726 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410726u; recomp_jump(c, 0x410728u); return;
}

void fn_00410728(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410728 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410728u; recomp_jump(c, 0x41072au); return;
}

void fn_0041072a(X86 *RECOMP_CTX c) {
    {   /* 0041072a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41072au; recomp_jump(c, 0x41072bu); return;
}

void fn_0041072b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041072b MOV ECX,ESI */
    c->eip = 0x41072bu; recomp_jump(c, 0x41072du); return;
}

void fn_0041072d(X86 *RECOMP_CTX c) {
    {   /* 0041072d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410730u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41072du; recomp_jump(c, 0x410730u); return;
}

void fn_00410730(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410730 MOV EDI,EAX */
    c->eip = 0x410730u; recomp_jump(c, 0x410732u); return;
}

void fn_00410732(X86 *RECOMP_CTX c) {
    {   /* 00410732 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410732u; recomp_jump(c, 0x410734u); return;
}

void fn_00410734(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410734u; recomp_jump(c, 0x41073du); return; }  /* 00410734 JNE 0x41073d */
    c->eip = 0x410734u; recomp_jump(c, 0x410736u); return;
}

void fn_00410736(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410736 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410736u; recomp_jump(c, 0x410738u); return;
}

void fn_00410738(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00410738 MOV ECX,ESI */
    c->eip = 0x410738u; recomp_jump(c, 0x41073au); return;
}

void fn_0041073a(X86 *RECOMP_CTX c) {
    {   /* 0041073a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41073du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41073au; recomp_jump(c, 0x41073du); return;
}

void fn_0041073d(X86 *RECOMP_CTX c) {
    {   /* 0041073d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x41073du; recomp_jump(c, 0x41073eu); return;
}

void fn_0041073e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0041073e MOV EAX,EDI */
    c->eip = 0x41073eu; recomp_jump(c, 0x410740u); return;
}

void fn_00410740(X86 *RECOMP_CTX c) {
    {   /* 00410740 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410740u; recomp_jump(c, 0x410741u); return;
}

void fn_00410741(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410741 RET */
}

void fn_00410742(X86 *RECOMP_CTX c) {
    {   /* 00410742 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410742u; recomp_jump(c, 0x410744u); return;
}

void fn_00410744(X86 *RECOMP_CTX c) {
    {   /* 00410744 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410744u; recomp_jump(c, 0x410745u); return;
}

void fn_00410745(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410745 MOV EDI,ECX */
    c->eip = 0x410745u; recomp_jump(c, 0x410747u); return;
}

void fn_00410747(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410747u; recomp_jump(c, 0x41074du); return; }  /* 00410747 JE 0x41074d */
    c->eip = 0x410747u; recomp_jump(c, 0x410749u); return;
}

void fn_00410749(X86 *RECOMP_CTX c) {
    {   /* 00410749 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410749u; recomp_jump(c, 0x41074bu); return;
}

void fn_0041074b(X86 *RECOMP_CTX c) {
    {   /* 0041074b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41074bu; recomp_jump(c, 0x41074cu); return;
}

void fn_0041074c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041074c RET */
}

void fn_0041074d(X86 *RECOMP_CTX c) {
    {   /* 0041074d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41074du; recomp_jump(c, 0x41074eu); return;
}

void fn_0041074e(X86 *RECOMP_CTX c) {
    {   /* 0041074e PUSH 0xb0 */
        uint32_t v_ = 0xb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41074eu; recomp_jump(c, 0x410753u); return;
}

void fn_00410753(X86 *RECOMP_CTX c) {
    {   /* 00410753 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410758u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410753u; recomp_jump(c, 0x410758u); return;
}

void fn_00410758(X86 *RECOMP_CTX c) {
    {   /* 00410758 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410758u; recomp_jump(c, 0x41075au); return;
}

void fn_0041075a(X86 *RECOMP_CTX c) {
    {   /* 0041075a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x41075au; recomp_jump(c, 0x41075bu); return;
}

void fn_0041075b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41075bu; recomp_jump(c, 0x410768u); return; }  /* 0041075b JE 0x410768 */
    c->eip = 0x41075bu; recomp_jump(c, 0x41075du); return;
}

void fn_0041075d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041075d MOV ECX,EAX */
    c->eip = 0x41075du; recomp_jump(c, 0x41075fu); return;
}

void fn_0041075f(X86 *RECOMP_CTX c) {
    {   /* 0041075f CALL 0x4c2510 */
        c->r[4] -= 4; wr32(c->r[4], 0x410764u);
        recomp_call(c, 0x4c2510u);
    }
    c->eip = 0x41075fu; recomp_jump(c, 0x410764u); return;
}

void fn_00410764(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00410764 MOV ESI,EAX */
    c->eip = 0x410764u; recomp_jump(c, 0x410766u); return;
}

void fn_00410766(X86 *RECOMP_CTX c) {
    c->eip = 0x410766u; recomp_jump(c, 0x41076au); return;  /* 00410766 JMP 0x41076a */
}

void fn_00410768(X86 *RECOMP_CTX c) {
    {   /* 00410768 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410768u; recomp_jump(c, 0x41076au); return;
}

void fn_0041076a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0041076a MOV EAX,dword ptr [ESI] */
    c->eip = 0x41076au; recomp_jump(c, 0x41076cu); return;
}

void fn_0041076c(X86 *RECOMP_CTX c) {
    {   /* 0041076c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41076cu; recomp_jump(c, 0x41076du); return;
}

void fn_0041076d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041076d MOV ECX,ESI */
    c->eip = 0x41076du; recomp_jump(c, 0x41076fu); return;
}

void fn_0041076f(X86 *RECOMP_CTX c) {
    {   /* 0041076f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x410772u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41076fu; recomp_jump(c, 0x410772u); return;
}

void fn_00410772(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00410772 MOV EDI,EAX */
    c->eip = 0x410772u; recomp_jump(c, 0x410774u); return;
}

void fn_00410774(X86 *RECOMP_CTX c) {
    {   /* 00410774 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410774u; recomp_jump(c, 0x410776u); return;
}

void fn_00410776(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x410776u; recomp_jump(c, 0x41077fu); return; }  /* 00410776 JNE 0x41077f */
    c->eip = 0x410776u; recomp_jump(c, 0x410778u); return;
}

void fn_00410778(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00410778 MOV EAX,dword ptr [ESI] */
    c->eip = 0x410778u; recomp_jump(c, 0x41077au); return;
}

void fn_0041077a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0041077a MOV ECX,ESI */
    c->eip = 0x41077au; recomp_jump(c, 0x41077cu); return;
}

void fn_0041077c(X86 *RECOMP_CTX c) {
    {   /* 0041077c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x41077fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x41077cu; recomp_jump(c, 0x41077fu); return;
}

void fn_0041077f(X86 *RECOMP_CTX c) {
    {   /* 0041077f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x41077fu; recomp_jump(c, 0x410780u); return;
}

void fn_00410780(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00410780 MOV EAX,EDI */
    c->eip = 0x410780u; recomp_jump(c, 0x410782u); return;
}

void fn_00410782(X86 *RECOMP_CTX c) {
    {   /* 00410782 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x410782u; recomp_jump(c, 0x410783u); return;
}

void fn_00410783(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00410783 RET */
}

void fn_00410784(X86 *RECOMP_CTX c) {
    {   /* 00410784 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410784u; recomp_jump(c, 0x410786u); return;
}

void fn_00410786(X86 *RECOMP_CTX c) {
    {   /* 00410786 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410786u; recomp_jump(c, 0x410787u); return;
}

void fn_00410787(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00410787 MOV EDI,ECX */
    c->eip = 0x410787u; recomp_jump(c, 0x410789u); return;
}

void fn_00410789(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x410789u; recomp_jump(c, 0x41078fu); return; }  /* 00410789 JE 0x41078f */
    c->eip = 0x410789u; recomp_jump(c, 0x41078bu); return;
}

void fn_0041078b(X86 *RECOMP_CTX c) {
    {   /* 0041078b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x41078bu; recomp_jump(c, 0x41078du); return;
}

void fn_0041078d(X86 *RECOMP_CTX c) {
    {   /* 0041078d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x41078du; recomp_jump(c, 0x41078eu); return;
}

void fn_0041078e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041078e RET */
}

void fn_0041078f(X86 *RECOMP_CTX c) {
    {   /* 0041078f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x41078fu; recomp_jump(c, 0x410790u); return;
}

void fn_00410790(X86 *RECOMP_CTX c) {
    {   /* 00410790 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x410790u; recomp_jump(c, 0x410792u); return;
}

void fn_00410792(X86 *RECOMP_CTX c) {
    {   /* 00410792 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x410797u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x410792u; recomp_jump(c, 0x410797u); return;
}

void fn_00410797(X86 *RECOMP_CTX c) {
    {   /* 00410797 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x410797u; recomp_jump(c, 0x410799u); return;
}

void fn_00410799(X86 *RECOMP_CTX c) {
    {   /* 00410799 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x410799u; recomp_jump(c, 0x41079au); return;
}

void fn_0041079a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x41079au; recomp_jump(c, 0x4107a7u); return; }  /* 0041079a JE 0x4107a7 */
    c->eip = 0x41079au; recomp_jump(c, 0x41079cu); return;
}

void fn_0041079c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0041079c MOV ECX,EAX */
    c->eip = 0x41079cu; recomp_jump(c, 0x41079eu); return;
}

void fn_0041079e(X86 *RECOMP_CTX c) {
    {   /* 0041079e CALL 0x4c34a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4107a3u);
        recomp_call(c, 0x4c34a0u);
    }
    c->eip = 0x41079eu; recomp_jump(c, 0x4107a3u); return;
}

void fn_004107a3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004107a3 MOV ESI,EAX */
    c->eip = 0x4107a3u; recomp_jump(c, 0x4107a5u); return;
}

void fn_004107a5(X86 *RECOMP_CTX c) {
    c->eip = 0x4107a5u; recomp_jump(c, 0x4107a9u); return;  /* 004107a5 JMP 0x4107a9 */
}

void fn_004107a7(X86 *RECOMP_CTX c) {
    {   /* 004107a7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4107a7u; recomp_jump(c, 0x4107a9u); return;
}

void fn_004107a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004107a9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4107a9u; recomp_jump(c, 0x4107abu); return;
}

void fn_004107ab(X86 *RECOMP_CTX c) {
    {   /* 004107ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4107abu; recomp_jump(c, 0x4107acu); return;
}

void fn_004107ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004107ac MOV ECX,ESI */
    c->eip = 0x4107acu; recomp_jump(c, 0x4107aeu); return;
}

void fn_004107ae(X86 *RECOMP_CTX c) {
    {   /* 004107ae CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4107b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4107aeu; recomp_jump(c, 0x4107b1u); return;
}

void fn_004107b1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004107b1 MOV EDI,EAX */
    c->eip = 0x4107b1u; recomp_jump(c, 0x4107b3u); return;
}

void fn_004107b3(X86 *RECOMP_CTX c) {
    {   /* 004107b3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4107b3u; recomp_jump(c, 0x4107b5u); return;
}

void fn_004107b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4107b5u; recomp_jump(c, 0x4107beu); return; }  /* 004107b5 JNE 0x4107be */
    c->eip = 0x4107b5u; recomp_jump(c, 0x4107b7u); return;
}

void fn_004107b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004107b7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4107b7u; recomp_jump(c, 0x4107b9u); return;
}

void fn_004107b9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004107b9 MOV ECX,ESI */
    c->eip = 0x4107b9u; recomp_jump(c, 0x4107bbu); return;
}

void fn_004107bb(X86 *RECOMP_CTX c) {
    {   /* 004107bb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4107beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4107bbu; recomp_jump(c, 0x4107beu); return;
}

void fn_004107be(X86 *RECOMP_CTX c) {
    {   /* 004107be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4107beu; recomp_jump(c, 0x4107bfu); return;
}

void fn_004107bf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004107bf MOV EAX,EDI */
    c->eip = 0x4107bfu; recomp_jump(c, 0x4107c1u); return;
}

void fn_004107c1(X86 *RECOMP_CTX c) {
    {   /* 004107c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4107c1u; recomp_jump(c, 0x4107c2u); return;
}

void fn_004107c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004107c2 RET */
}

void fn_00433470(X86 *RECOMP_CTX c) {
    {   /* 00433470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433470u; recomp_jump(c, 0x433471u); return;
}

void fn_00433471(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433471 MOV EBP,ESP */
    c->eip = 0x433471u; recomp_jump(c, 0x433473u); return;
}

void fn_00433473(X86 *RECOMP_CTX c) {
    {   /* 00433473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433473u; recomp_jump(c, 0x433474u); return;
}

void fn_00433474(X86 *RECOMP_CTX c) {
    {   /* 00433474 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433474u; recomp_jump(c, 0x433475u); return;
}

void fn_00433475(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00433475 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x433475u; recomp_jump(c, 0x433478u); return;
}

void fn_00433478(X86 *RECOMP_CTX c) {
    {   /* 00433478 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433478u; recomp_jump(c, 0x433479u); return;
}

void fn_00433479(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 00433479 MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x433479u; recomp_jump(c, 0x43347cu); return;
}

void fn_0043347c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0043347c MOV EAX,ECX */
    c->eip = 0x43347cu; recomp_jump(c, 0x43347eu); return;
}

void fn_0043347e(X86 *RECOMP_CTX c) {
    {   /* 0043347e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43347eu; recomp_jump(c, 0x43347fu); return;
}

void fn_0043347f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x1cu));  /* 0043347f MOV EDI,dword ptr [EBP + 0x1c] */
    c->eip = 0x43347fu; recomp_jump(c, 0x433482u); return;
}

void fn_00433482(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00433482 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x433482u; recomp_jump(c, 0x433485u); return;
}

void fn_00433485(X86 *RECOMP_CTX c) {
    {   /* 00433485 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x433485u; recomp_jump(c, 0x433488u); return;
}

void fn_00433488(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433488u; recomp_jump(c, 0x43348fu); return; }  /* 00433488 JNE 0x43348f */
    c->eip = 0x433488u; recomp_jump(c, 0x43348au); return;
}

void fn_0043348a(X86 *RECOMP_CTX c) {
    {   /* 0043348a CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x43348au; recomp_jump(c, 0x43348du); return;
}

void fn_0043348d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x43348du; recomp_jump(c, 0x4334c9u); return; }  /* 0043348d JE 0x4334c9 */
    c->eip = 0x43348du; recomp_jump(c, 0x43348fu); return;
}

void fn_0043348f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 0043348f MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x43348fu; recomp_jump(c, 0x433492u); return;
}

void fn_00433492(X86 *RECOMP_CTX c) {
    {   /* 00433492 SUB ESI,0x1 */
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
    c->eip = 0x433492u; recomp_jump(c, 0x433495u); return;
}

void fn_00433495(X86 *RECOMP_CTX c) {
    {   /* 00433495 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433495u; recomp_jump(c, 0x433497u); return;
}

void fn_00433497(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433497 MOV ECX,ESI */
    c->eip = 0x433497u; recomp_jump(c, 0x433499u); return;
}

void fn_00433499(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x433499u; recomp_jump(c, 0x43349du); return; }  /* 00433499 JA 0x43349d */
    c->eip = 0x433499u; recomp_jump(c, 0x43349bu); return;
}

void fn_0043349b(X86 *RECOMP_CTX c) {
    {   /* 0043349b SUB ECX,EAX */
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
    c->eip = 0x43349bu; recomp_jump(c, 0x43349du); return;
}

void fn_0043349d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 0043349d MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x43349du; recomp_jump(c, 0x4334a0u); return;
}

void fn_004334a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x8u));  /* 004334a0 MOV EDX,dword ptr [EDX + 0x8] */
    c->eip = 0x4334a0u; recomp_jump(c, 0x4334a3u); return;
}

void fn_004334a3(X86 *RECOMP_CTX c) {
    {   /* 004334a3 SUB EDI,0x1 */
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
    c->eip = 0x4334a3u; recomp_jump(c, 0x4334a6u); return;
}

void fn_004334a6(X86 *RECOMP_CTX c) {
    {   /* 004334a6 CMP EDX,EDI */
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
    c->eip = 0x4334a6u; recomp_jump(c, 0x4334a8u); return;
}

void fn_004334a8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004334a8 MOV EAX,EDI */
    c->eip = 0x4334a8u; recomp_jump(c, 0x4334aau); return;
}

void fn_004334aa(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x4334aau; recomp_jump(c, 0x4334aeu); return; }  /* 004334aa JA 0x4334ae */
    c->eip = 0x4334aau; recomp_jump(c, 0x4334acu); return;
}

void fn_004334ac(X86 *RECOMP_CTX c) {
    {   /* 004334ac SUB EAX,EDX */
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
    c->eip = 0x4334acu; recomp_jump(c, 0x4334aeu); return;
}

void fn_004334ae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 004334ae MOV EDX,dword ptr [EBX + 0x4] */
    c->eip = 0x4334aeu; recomp_jump(c, 0x4334b1u); return;
}

void fn_004334b1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + c->r[1] * 4u));  /* 004334b1 MOV ECX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x4334b1u; recomp_jump(c, 0x4334b4u); return;
}

void fn_004334b4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 004334b4 MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x4334b4u; recomp_jump(c, 0x4334b7u); return;
}

void fn_004334b7(X86 *RECOMP_CTX c) {
    {   /* 004334b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4334b7u; recomp_jump(c, 0x4334b8u); return;
}

void fn_004334b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 004334b8 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x4334b8u; recomp_jump(c, 0x4334bbu); return;
}

void fn_004334bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 004334bb MOV ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x4334bbu; recomp_jump(c, 0x4334beu); return;
}

void fn_004334be(X86 *RECOMP_CTX c) {
    {   /* 004334be CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4334c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4334beu; recomp_jump(c, 0x4334c4u); return;
}

void fn_004334c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004334c4 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x4334c4u; recomp_jump(c, 0x4334c7u); return;
}

void fn_004334c7(X86 *RECOMP_CTX c) {
    c->eip = 0x4334c7u; recomp_jump(c, 0x433485u); return;  /* 004334c7 JMP 0x433485 */
}

void fn_004334c9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 004334c9 MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x4334c9u; recomp_jump(c, 0x4334ccu); return;
}

void fn_004334cc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 004334cc MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x4334ccu; recomp_jump(c, 0x4334cfu); return;
}

void fn_004334cf(X86 *RECOMP_CTX c) {
    {   /* 004334cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4334cfu; recomp_jump(c, 0x4334d0u); return;
}

void fn_004334d0(X86 *RECOMP_CTX c) {
    {   /* 004334d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4334d0u; recomp_jump(c, 0x4334d1u); return;
}

void fn_004334d1(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004334d1 MOV dword ptr [EAX],EDX */
    c->eip = 0x4334d1u; recomp_jump(c, 0x4334d3u); return;
}

void fn_004334d3(X86 *RECOMP_CTX c) {
    {   /* 004334d3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4334d3u; recomp_jump(c, 0x4334d4u); return;
}

void fn_004334d4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004334d4 MOV ESP,EBP */
    c->eip = 0x4334d4u; recomp_jump(c, 0x4334d6u); return;
}

void fn_004334d6(X86 *RECOMP_CTX c) {
    {   /* 004334d6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4334d6u; recomp_jump(c, 0x4334d7u); return;
}

void fn_004334d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 004334d7 RET 0x1c */
}

void fn_004334e0(X86 *RECOMP_CTX c) {
    {   /* 004334e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4334e0u; recomp_jump(c, 0x4334e1u); return;
}

void fn_004334e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004334e1 MOV EBP,ESP */
    c->eip = 0x4334e1u; recomp_jump(c, 0x4334e3u); return;
}

void fn_004334e3(X86 *RECOMP_CTX c) {
    {   /* 004334e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4334e3u; recomp_jump(c, 0x4334e4u); return;
}

void fn_004334e4(X86 *RECOMP_CTX c) {
    {   /* 004334e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4334e4u; recomp_jump(c, 0x4334e5u); return;
}

void fn_004334e5(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004334e5 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4334e5u; recomp_jump(c, 0x4334e8u); return;
}

void fn_004334e8(X86 *RECOMP_CTX c) {
    {   /* 004334e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4334e8u; recomp_jump(c, 0x4334e9u); return;
}

void fn_004334e9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 004334e9 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x4334e9u; recomp_jump(c, 0x4334ecu); return;
}

void fn_004334ec(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004334ec MOV EAX,ECX */
    c->eip = 0x4334ecu; recomp_jump(c, 0x4334eeu); return;
}

void fn_004334ee(X86 *RECOMP_CTX c) {
    {   /* 004334ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4334eeu; recomp_jump(c, 0x4334efu); return;
}

void fn_004334ef(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x1cu));  /* 004334ef MOV EDI,dword ptr [EBP + 0x1c] */
    c->eip = 0x4334efu; recomp_jump(c, 0x4334f2u); return;
}

void fn_004334f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004334f2 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4334f2u; recomp_jump(c, 0x4334f5u); return;
}

void fn_004334f5(X86 *RECOMP_CTX c) {
    {   /* 004334f5 CMP EBX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4334f5u; recomp_jump(c, 0x4334f8u); return;
}

void fn_004334f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4334f8u; recomp_jump(c, 0x4334ffu); return; }  /* 004334f8 JNE 0x4334ff */
    c->eip = 0x4334f8u; recomp_jump(c, 0x4334fau); return;
}

void fn_004334fa(X86 *RECOMP_CTX c) {
    {   /* 004334fa CMP ESI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4334fau; recomp_jump(c, 0x4334fdu); return;
}

void fn_004334fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4334fdu; recomp_jump(c, 0x433539u); return; }  /* 004334fd JE 0x433539 */
    c->eip = 0x4334fdu; recomp_jump(c, 0x4334ffu); return;
}

void fn_004334ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 004334ff MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x4334ffu; recomp_jump(c, 0x433502u); return;
}

void fn_00433502(X86 *RECOMP_CTX c) {
    {   /* 00433502 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433502u; recomp_jump(c, 0x433504u); return;
}

void fn_00433504(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433504 MOV ECX,ESI */
    c->eip = 0x433504u; recomp_jump(c, 0x433506u); return;
}

void fn_00433506(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x433506u; recomp_jump(c, 0x43350au); return; }  /* 00433506 JA 0x43350a */
    c->eip = 0x433506u; recomp_jump(c, 0x433508u); return;
}

void fn_00433508(X86 *RECOMP_CTX c) {
    {   /* 00433508 SUB ECX,EAX */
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
    c->eip = 0x433508u; recomp_jump(c, 0x43350au); return;
}

void fn_0043350a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 0043350a MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x43350au; recomp_jump(c, 0x43350du); return;
}

void fn_0043350d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x8u));  /* 0043350d MOV EDX,dword ptr [EDX + 0x8] */
    c->eip = 0x43350du; recomp_jump(c, 0x433510u); return;
}

void fn_00433510(X86 *RECOMP_CTX c) {
    {   /* 00433510 CMP EDX,EDI */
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
    c->eip = 0x433510u; recomp_jump(c, 0x433512u); return;
}

void fn_00433512(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00433512 MOV EAX,EDI */
    c->eip = 0x433512u; recomp_jump(c, 0x433514u); return;
}

void fn_00433514(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x433514u; recomp_jump(c, 0x433518u); return; }  /* 00433514 JA 0x433518 */
    c->eip = 0x433514u; recomp_jump(c, 0x433516u); return;
}

void fn_00433516(X86 *RECOMP_CTX c) {
    {   /* 00433516 SUB EAX,EDX */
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
    c->eip = 0x433516u; recomp_jump(c, 0x433518u); return;
}

void fn_00433518(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 00433518 MOV EDX,dword ptr [EBX + 0x4] */
    c->eip = 0x433518u; recomp_jump(c, 0x43351bu); return;
}

void fn_0043351b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + c->r[1] * 4u));  /* 0043351b MOV ECX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x43351bu; recomp_jump(c, 0x43351eu); return;
}

void fn_0043351e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 0043351e MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x43351eu; recomp_jump(c, 0x433521u); return;
}

void fn_00433521(X86 *RECOMP_CTX c) {
    {   /* 00433521 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433521u; recomp_jump(c, 0x433522u); return;
}

void fn_00433522(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00433522 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x433522u; recomp_jump(c, 0x433525u); return;
}

void fn_00433525(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 00433525 MOV ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x433525u; recomp_jump(c, 0x433528u); return;
}

void fn_00433528(X86 *RECOMP_CTX c) {
    {   /* 00433528 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x43352eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433528u; recomp_jump(c, 0x43352eu); return;
}

void fn_0043352e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0043352e MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x43352eu; recomp_jump(c, 0x433531u); return;
}

void fn_00433531(X86 *RECOMP_CTX c) {
    {   /* 00433531 ADD EDI,0x1 */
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
    c->eip = 0x433531u; recomp_jump(c, 0x433534u); return;
}

void fn_00433534(X86 *RECOMP_CTX c) {
    {   /* 00433534 ADD ESI,0x1 */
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
    c->eip = 0x433534u; recomp_jump(c, 0x433537u); return;
}

void fn_00433537(X86 *RECOMP_CTX c) {
    c->eip = 0x433537u; recomp_jump(c, 0x4334f5u); return;  /* 00433537 JMP 0x4334f5 */
}

void fn_00433539(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 00433539 MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x433539u; recomp_jump(c, 0x43353cu); return;
}

void fn_0043353c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0043353c MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x43353cu; recomp_jump(c, 0x43353fu); return;
}

void fn_0043353f(X86 *RECOMP_CTX c) {
    {   /* 0043353f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43353fu; recomp_jump(c, 0x433540u); return;
}

void fn_00433540(X86 *RECOMP_CTX c) {
    {   /* 00433540 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x433540u; recomp_jump(c, 0x433541u); return;
}

void fn_00433541(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00433541 MOV dword ptr [EAX],EDX */
    c->eip = 0x433541u; recomp_jump(c, 0x433543u); return;
}

void fn_00433543(X86 *RECOMP_CTX c) {
    {   /* 00433543 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x433543u; recomp_jump(c, 0x433544u); return;
}

void fn_00433544(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00433544 MOV ESP,EBP */
    c->eip = 0x433544u; recomp_jump(c, 0x433546u); return;
}

void fn_00433546(X86 *RECOMP_CTX c) {
    {   /* 00433546 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x433546u; recomp_jump(c, 0x433547u); return;
}

void fn_00433547(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 00433547 RET 0x1c */
}

void fn_004335d0(X86 *RECOMP_CTX c) {
    {   /* 004335d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4335d0u; recomp_jump(c, 0x4335d1u); return;
}

void fn_004335d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004335d1 MOV EBP,ESP */
    c->eip = 0x4335d1u; recomp_jump(c, 0x4335d3u); return;
}

void fn_004335d3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004335d3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4335d3u; recomp_jump(c, 0x4335d5u); return;
}

void fn_004335d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004335d5 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x4335d5u; recomp_jump(c, 0x4335d8u); return;
}

void fn_004335d8(X86 *RECOMP_CTX c) {
    {   /* 004335d8 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    c->eip = 0x4335d8u; recomp_jump(c, 0x4335dbu); return;
}

void fn_004335db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 004335db MOV ECX,EDX */
    c->eip = 0x4335dbu; recomp_jump(c, 0x4335ddu); return;
}

void fn_004335dd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 004335dd MOV EDX,dword ptr [ECX + 0x8] */
    c->eip = 0x4335ddu; recomp_jump(c, 0x4335e0u); return;
}

void fn_004335e0(X86 *RECOMP_CTX c) {
    {   /* 004335e0 CMP EDX,EAX */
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
    c->eip = 0x4335e0u; recomp_jump(c, 0x4335e2u); return;
}

void fn_004335e2(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x4335e2u; recomp_jump(c, 0x4335f0u); return; }  /* 004335e2 JA 0x4335f0 */
    c->eip = 0x4335e2u; recomp_jump(c, 0x4335e4u); return;
}

void fn_004335e4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 004335e4 MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x4335e4u; recomp_jump(c, 0x4335e7u); return;
}

void fn_004335e7(X86 *RECOMP_CTX c) {
    {   /* 004335e7 SUB EAX,EDX */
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
    c->eip = 0x4335e7u; recomp_jump(c, 0x4335e9u); return;
}

void fn_004335e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 004335e9 MOV EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x4335e9u; recomp_jump(c, 0x4335ecu); return;
}

void fn_004335ec(X86 *RECOMP_CTX c) {
    {   /* 004335ec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4335ecu; recomp_jump(c, 0x4335edu); return;
}

void fn_004335ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004335ed RET 0x4 */
}

void fn_004335f0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004335f0 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x4335f0u; recomp_jump(c, 0x4335f3u); return;
}

void fn_004335f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] * 4u));  /* 004335f3 MOV EAX,dword ptr [EDX + EAX*0x4] */
    c->eip = 0x4335f3u; recomp_jump(c, 0x4335f6u); return;
}

void fn_004335f6(X86 *RECOMP_CTX c) {
    {   /* 004335f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4335f6u; recomp_jump(c, 0x4335f7u); return;
}

void fn_004335f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004335f7 RET 0x4 */
}

void fn_00433600(X86 *RECOMP_CTX c) {
    {   /* 00433600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433600u; recomp_jump(c, 0x433601u); return;
}

void fn_00433601(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433601 MOV EBP,ESP */
    c->eip = 0x433601u; recomp_jump(c, 0x433603u); return;
}

void fn_00433603(X86 *RECOMP_CTX c) {
    {   /* 00433603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433603u; recomp_jump(c, 0x433604u); return;
}

void fn_00433604(X86 *RECOMP_CTX c) {
    {   /* 00433604 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433604u; recomp_jump(c, 0x433605u); return;
}

void fn_00433605(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x18u));  /* 00433605 MOV EBX,dword ptr [EBP + 0x18] */
    c->eip = 0x433605u; recomp_jump(c, 0x433608u); return;
}

void fn_00433608(X86 *RECOMP_CTX c) {
    {   /* 00433608 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433608u; recomp_jump(c, 0x433609u); return;
}

void fn_00433609(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00433609 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x433609u; recomp_jump(c, 0x43360cu); return;
}

void fn_0043360c(X86 *RECOMP_CTX c) {
    {   /* 0043360c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43360cu; recomp_jump(c, 0x43360du); return;
}

void fn_0043360d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0043360d MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x43360du; recomp_jump(c, 0x433610u); return;
}

void fn_00433610(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00433610 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x433610u; recomp_jump(c, 0x433613u); return;
}

void fn_00433613(X86 *RECOMP_CTX c) {
    {   /* 00433613 CMP EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433613u; recomp_jump(c, 0x433616u); return;
}

void fn_00433616(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433616u; recomp_jump(c, 0x43361du); return; }  /* 00433616 JNE 0x43361d */
    c->eip = 0x433616u; recomp_jump(c, 0x433618u); return;
}

void fn_00433618(X86 *RECOMP_CTX c) {
    {   /* 00433618 CMP ESI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433618u; recomp_jump(c, 0x43361bu); return;
}

void fn_0043361b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x43361bu; recomp_jump(c, 0x43363cu); return; }  /* 0043361b JE 0x43363c */
    c->eip = 0x43361bu; recomp_jump(c, 0x43361du); return;
}

void fn_0043361d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 0043361d MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x43361du; recomp_jump(c, 0x433620u); return;
}

void fn_00433620(X86 *RECOMP_CTX c) {
    {   /* 00433620 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433620u; recomp_jump(c, 0x433622u); return;
}

void fn_00433622(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00433622 MOV EAX,ESI */
    c->eip = 0x433622u; recomp_jump(c, 0x433624u); return;
}

void fn_00433624(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x433624u; recomp_jump(c, 0x433628u); return; }  /* 00433624 JA 0x433628 */
    c->eip = 0x433624u; recomp_jump(c, 0x433626u); return;
}

void fn_00433626(X86 *RECOMP_CTX c) {
    {   /* 00433626 SUB EAX,ECX */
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
    c->eip = 0x433626u; recomp_jump(c, 0x433628u); return;
}

void fn_00433628(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 00433628 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x433628u; recomp_jump(c, 0x43362bu); return;
}

void fn_0043362b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + c->r[0] * 4u));  /* 0043362b MOV EDX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x43362bu; recomp_jump(c, 0x43362eu); return;
}

void fn_0043362e(X86 *RECOMP_CTX c) {
    {   /* 0043362e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43362eu; recomp_jump(c, 0x43362fu); return;
}

void fn_0043362f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0043362f MOV ECX,EBX */
    c->eip = 0x43362fu; recomp_jump(c, 0x433631u); return;
}

void fn_00433631(X86 *RECOMP_CTX c) {
    {   /* 00433631 CALL dword ptr [0x87f1f0] */
        uint32_t t_ = rd32(0x87f1f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x433637u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433631u; recomp_jump(c, 0x433637u); return;
}

void fn_00433637(X86 *RECOMP_CTX c) {
    {   /* 00433637 ADD ESI,0x1 */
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
    c->eip = 0x433637u; recomp_jump(c, 0x43363au); return;
}

void fn_0043363a(X86 *RECOMP_CTX c) {
    c->eip = 0x43363au; recomp_jump(c, 0x433613u); return;  /* 0043363a JMP 0x433613 */
}

void fn_0043363c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0043363c MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x43363cu; recomp_jump(c, 0x43363fu); return;
}

void fn_0043363f(X86 *RECOMP_CTX c) {
    {   /* 0043363f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43363fu; recomp_jump(c, 0x433640u); return;
}

void fn_00433640(X86 *RECOMP_CTX c) {
    {   /* 00433640 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x433640u; recomp_jump(c, 0x433641u); return;
}

void fn_00433641(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00433641 MOV dword ptr [EAX],EBX */
    c->eip = 0x433641u; recomp_jump(c, 0x433643u); return;
}

void fn_00433643(X86 *RECOMP_CTX c) {
    {   /* 00433643 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x433643u; recomp_jump(c, 0x433644u); return;
}

void fn_00433644(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00433644 MOV ESP,EBP */
    c->eip = 0x433644u; recomp_jump(c, 0x433646u); return;
}

void fn_00433646(X86 *RECOMP_CTX c) {
    {   /* 00433646 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x433646u; recomp_jump(c, 0x433647u); return;
}

void fn_00433647(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00433647 RET 0x14 */
}

void fn_00433650(X86 *RECOMP_CTX c) {
    {   /* 00433650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433650u; recomp_jump(c, 0x433651u); return;
}

void fn_00433651(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433651 MOV EBP,ESP */
    c->eip = 0x433651u; recomp_jump(c, 0x433653u); return;
}

void fn_00433653(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 00433653 MOV EAX,dword ptr [EBP + 0x1c] */
    c->eip = 0x433653u; recomp_jump(c, 0x433656u); return;
}

void fn_00433656(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 00433656 MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x433656u; recomp_jump(c, 0x433659u); return;
}

void fn_00433659(X86 *RECOMP_CTX c) {
    {   /* 00433659 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433659u; recomp_jump(c, 0x43365au); return;
}

void fn_0043365a(X86 *RECOMP_CTX c) {
    {   /* 0043365a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43365au; recomp_jump(c, 0x43365bu); return;
}

void fn_0043365b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043365b MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x43365bu; recomp_jump(c, 0x43365eu); return;
}

void fn_0043365e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0043365e MOV ESI,ECX */
    c->eip = 0x43365eu; recomp_jump(c, 0x433660u); return;
}

void fn_00433660(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00433660 MOV ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0x433660u; recomp_jump(c, 0x433663u); return;
}

void fn_00433663(X86 *RECOMP_CTX c) {
    {   /* 00433663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433663u; recomp_jump(c, 0x433664u); return;
}

void fn_00433664(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00433664 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x433664u; recomp_jump(c, 0x433667u); return;
}

void fn_00433667(X86 *RECOMP_CTX c) {
    {   /* 00433667 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433667u; recomp_jump(c, 0x433668u); return;
}

void fn_00433668(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00433668 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x433668u; recomp_jump(c, 0x43366bu); return;
}

void fn_0043366b(X86 *RECOMP_CTX c) {
    {   /* 0043366b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43366bu; recomp_jump(c, 0x43366cu); return;
}

void fn_0043366c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043366c MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x43366cu; recomp_jump(c, 0x43366fu); return;
}

void fn_0043366f(X86 *RECOMP_CTX c) {
    {   /* 0043366f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43366fu; recomp_jump(c, 0x433670u); return;
}

void fn_00433670(X86 *RECOMP_CTX c) {
    {   /* 00433670 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433670u; recomp_jump(c, 0x433671u); return;
}

void fn_00433671(X86 *RECOMP_CTX c) {
    {   /* 00433671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433671u; recomp_jump(c, 0x433672u); return;
}

void fn_00433672(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433672 MOV ECX,ESI */
    c->eip = 0x433672u; recomp_jump(c, 0x433674u); return;
}

void fn_00433674(X86 *RECOMP_CTX c) {
    {   /* 00433674 CALL 0x433470 */
        c->r[4] -= 4; wr32(c->r[4], 0x433679u);
        recomp_call(c, 0x433470u);
    }
    c->eip = 0x433674u; recomp_jump(c, 0x433679u); return;
}

void fn_00433679(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00433679 MOV EAX,ESI */
    c->eip = 0x433679u; recomp_jump(c, 0x43367bu); return;
}

void fn_0043367b(X86 *RECOMP_CTX c) {
    {   /* 0043367b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x43367bu; recomp_jump(c, 0x43367cu); return;
}

void fn_0043367c(X86 *RECOMP_CTX c) {
    {   /* 0043367c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x43367cu; recomp_jump(c, 0x43367du); return;
}

void fn_0043367d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0043367d RET 0x18 */
}

void fn_00433680(X86 *RECOMP_CTX c) {
    {   /* 00433680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433680u; recomp_jump(c, 0x433681u); return;
}

void fn_00433681(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433681 MOV EBP,ESP */
    c->eip = 0x433681u; recomp_jump(c, 0x433683u); return;
}

void fn_00433683(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 00433683 MOV EAX,dword ptr [EBP + 0x1c] */
    c->eip = 0x433683u; recomp_jump(c, 0x433686u); return;
}

void fn_00433686(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 00433686 MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x433686u; recomp_jump(c, 0x433689u); return;
}

void fn_00433689(X86 *RECOMP_CTX c) {
    {   /* 00433689 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433689u; recomp_jump(c, 0x43368au); return;
}

void fn_0043368a(X86 *RECOMP_CTX c) {
    {   /* 0043368a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43368au; recomp_jump(c, 0x43368bu); return;
}

void fn_0043368b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043368b MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x43368bu; recomp_jump(c, 0x43368eu); return;
}

void fn_0043368e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0043368e MOV ESI,ECX */
    c->eip = 0x43368eu; recomp_jump(c, 0x433690u); return;
}

void fn_00433690(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00433690 MOV ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0x433690u; recomp_jump(c, 0x433693u); return;
}

void fn_00433693(X86 *RECOMP_CTX c) {
    {   /* 00433693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433693u; recomp_jump(c, 0x433694u); return;
}

void fn_00433694(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00433694 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x433694u; recomp_jump(c, 0x433697u); return;
}

void fn_00433697(X86 *RECOMP_CTX c) {
    {   /* 00433697 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433697u; recomp_jump(c, 0x433698u); return;
}

void fn_00433698(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00433698 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x433698u; recomp_jump(c, 0x43369bu); return;
}

void fn_0043369b(X86 *RECOMP_CTX c) {
    {   /* 0043369b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43369bu; recomp_jump(c, 0x43369cu); return;
}

void fn_0043369c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043369c MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x43369cu; recomp_jump(c, 0x43369fu); return;
}

void fn_0043369f(X86 *RECOMP_CTX c) {
    {   /* 0043369f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43369fu; recomp_jump(c, 0x4336a0u); return;
}

void fn_004336a0(X86 *RECOMP_CTX c) {
    {   /* 004336a0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336a0u; recomp_jump(c, 0x4336a1u); return;
}

void fn_004336a1(X86 *RECOMP_CTX c) {
    {   /* 004336a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336a1u; recomp_jump(c, 0x4336a2u); return;
}

void fn_004336a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004336a2 MOV ECX,ESI */
    c->eip = 0x4336a2u; recomp_jump(c, 0x4336a4u); return;
}

void fn_004336a4(X86 *RECOMP_CTX c) {
    {   /* 004336a4 CALL 0x4334e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4336a9u);
        recomp_call(c, 0x4334e0u);
    }
    c->eip = 0x4336a4u; recomp_jump(c, 0x4336a9u); return;
}

void fn_004336a9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004336a9 MOV EAX,ESI */
    c->eip = 0x4336a9u; recomp_jump(c, 0x4336abu); return;
}

void fn_004336ab(X86 *RECOMP_CTX c) {
    {   /* 004336ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4336abu; recomp_jump(c, 0x4336acu); return;
}

void fn_004336ac(X86 *RECOMP_CTX c) {
    {   /* 004336ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4336acu; recomp_jump(c, 0x4336adu); return;
}

void fn_004336ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004336ad RET 0x18 */
}

void fn_004336b0(X86 *RECOMP_CTX c) {
    {   /* 004336b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336b0u; recomp_jump(c, 0x4336b1u); return;
}

void fn_004336b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004336b1 MOV EBP,ESP */
    c->eip = 0x4336b1u; recomp_jump(c, 0x4336b3u); return;
}

void fn_004336b3(X86 *RECOMP_CTX c) {
    {   /* 004336b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336b3u; recomp_jump(c, 0x4336b4u); return;
}

void fn_004336b4(X86 *RECOMP_CTX c) {
    {   /* 004336b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336b4u; recomp_jump(c, 0x4336b5u); return;
}

void fn_004336b5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 004336b5 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x4336b5u; recomp_jump(c, 0x4336b8u); return;
}

void fn_004336b8(X86 *RECOMP_CTX c) {
    {   /* 004336b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336b8u; recomp_jump(c, 0x4336b9u); return;
}

void fn_004336b9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004336b9 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4336b9u; recomp_jump(c, 0x4336bcu); return;
}

void fn_004336bc(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 004336bc MOV EBX,ECX */
    c->eip = 0x4336bcu; recomp_jump(c, 0x4336beu); return;
}

void fn_004336be(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 004336be MOV EDI,EDI */
    c->eip = 0x4336beu; recomp_jump(c, 0x4336c0u); return;
}

void fn_004336c0(X86 *RECOMP_CTX c) {
    {   /* 004336c0 CMP EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4336c0u; recomp_jump(c, 0x4336c3u); return;
}

void fn_004336c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4336c3u; recomp_jump(c, 0x4336cau); return; }  /* 004336c3 JNE 0x4336ca */
    c->eip = 0x4336c3u; recomp_jump(c, 0x4336c5u); return;
}

void fn_004336c5(X86 *RECOMP_CTX c) {
    {   /* 004336c5 CMP ESI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4336c5u; recomp_jump(c, 0x4336c8u); return;
}

void fn_004336c8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4336c8u; recomp_jump(c, 0x4336e7u); return; }  /* 004336c8 JE 0x4336e7 */
    c->eip = 0x4336c8u; recomp_jump(c, 0x4336cau); return;
}

void fn_004336ca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 004336ca MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x4336cau; recomp_jump(c, 0x4336cdu); return;
}

void fn_004336cd(X86 *RECOMP_CTX c) {
    {   /* 004336cd CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4336cdu; recomp_jump(c, 0x4336cfu); return;
}

void fn_004336cf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004336cf MOV EAX,ESI */
    c->eip = 0x4336cfu; recomp_jump(c, 0x4336d1u); return;
}

void fn_004336d1(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x4336d1u; recomp_jump(c, 0x4336d5u); return; }  /* 004336d1 JA 0x4336d5 */
    c->eip = 0x4336d1u; recomp_jump(c, 0x4336d3u); return;
}

void fn_004336d3(X86 *RECOMP_CTX c) {
    {   /* 004336d3 SUB EAX,ECX */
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
    c->eip = 0x4336d3u; recomp_jump(c, 0x4336d5u); return;
}

void fn_004336d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 004336d5 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4336d5u; recomp_jump(c, 0x4336d8u); return;
}

void fn_004336d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 004336d8 MOV ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x4336d8u; recomp_jump(c, 0x4336dbu); return;
}

void fn_004336db(X86 *RECOMP_CTX c) {
    {   /* 004336db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336dbu; recomp_jump(c, 0x4336dcu); return;
}

void fn_004336dc(X86 *RECOMP_CTX c) {
    {   /* 004336dc CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4336e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4336dcu; recomp_jump(c, 0x4336e2u); return;
}

void fn_004336e2(X86 *RECOMP_CTX c) {
    {   /* 004336e2 ADD ESI,0x1 */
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
    c->eip = 0x4336e2u; recomp_jump(c, 0x4336e5u); return;
}

void fn_004336e5(X86 *RECOMP_CTX c) {
    c->eip = 0x4336e5u; recomp_jump(c, 0x4336c0u); return;  /* 004336e5 JMP 0x4336c0 */
}

void fn_004336e7(X86 *RECOMP_CTX c) {
    {   /* 004336e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4336e7u; recomp_jump(c, 0x4336e8u); return;
}

void fn_004336e8(X86 *RECOMP_CTX c) {
    {   /* 004336e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4336e8u; recomp_jump(c, 0x4336e9u); return;
}

void fn_004336e9(X86 *RECOMP_CTX c) {
    {   /* 004336e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4336e9u; recomp_jump(c, 0x4336eau); return;
}

void fn_004336ea(X86 *RECOMP_CTX c) {
    {   /* 004336ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4336eau; recomp_jump(c, 0x4336ebu); return;
}

void fn_004336eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004336eb RET 0x10 */
}

void fn_004336f0(X86 *RECOMP_CTX c) {
    {   /* 004336f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336f0u; recomp_jump(c, 0x4336f1u); return;
}

void fn_004336f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004336f1 MOV EBP,ESP */
    c->eip = 0x4336f1u; recomp_jump(c, 0x4336f3u); return;
}

void fn_004336f3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004336f3 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4336f3u; recomp_jump(c, 0x4336f6u); return;
}

void fn_004336f6(X86 *RECOMP_CTX c) {
    {   /* 004336f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336f6u; recomp_jump(c, 0x4336f7u); return;
}

void fn_004336f7(X86 *RECOMP_CTX c) {
    {   /* 004336f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4336f7u; recomp_jump(c, 0x4336f8u); return;
}

void fn_004336f8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004336f8 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x4336f8u; recomp_jump(c, 0x4336fbu); return;
}

void fn_004336fb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004336fb MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4336fbu; recomp_jump(c, 0x4336feu); return;
}

void fn_004336fe(X86 *RECOMP_CTX c) {
    {   /* 004336fe CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4336feu; recomp_jump(c, 0x433700u); return;
}

void fn_00433700(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00433700 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x433700u; recomp_jump(c, 0x433703u); return;
}

void fn_00433703(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433703u; recomp_jump(c, 0x43373fu); return; }  /* 00433703 JNE 0x43373f */
    c->eip = 0x433703u; recomp_jump(c, 0x433705u); return;
}

void fn_00433705(X86 *RECOMP_CTX c) {
    {   /* 00433705 CMP ECX,EAX */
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
    c->eip = 0x433705u; recomp_jump(c, 0x433707u); return;
}

void fn_00433707(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x433707u; recomp_jump(c, 0x43373fu); return; }  /* 00433707 JAE 0x43373f */
    c->eip = 0x433707u; recomp_jump(c, 0x433709u); return;
}

void fn_00433709(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00433709 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x433709u; recomp_jump(c, 0x43370cu); return;
}

void fn_0043370c(X86 *RECOMP_CTX c) {
    {   /* 0043370c SUB EAX,0x1 */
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
    c->eip = 0x43370cu; recomp_jump(c, 0x43370fu); return;
}

void fn_0043370f(X86 *RECOMP_CTX c) {
    {   /* 0043370f CMP EDX,EAX */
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
    c->eip = 0x43370fu; recomp_jump(c, 0x433711u); return;
}

void fn_00433711(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00433711 MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x433711u; recomp_jump(c, 0x433714u); return;
}

void fn_00433714(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x433714u; recomp_jump(c, 0x433718u); return; }  /* 00433714 JA 0x433718 */
    c->eip = 0x433714u; recomp_jump(c, 0x433716u); return;
}

void fn_00433716(X86 *RECOMP_CTX c) {
    {   /* 00433716 SUB EAX,EDX */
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
    c->eip = 0x433716u; recomp_jump(c, 0x433718u); return;
}

void fn_00433718(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x8u));  /* 00433718 MOV EDX,dword ptr [EDI + 0x8] */
    c->eip = 0x433718u; recomp_jump(c, 0x43371bu); return;
}

void fn_0043371b(X86 *RECOMP_CTX c) {
    {   /* 0043371b CMP EDX,ECX */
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
    c->eip = 0x43371bu; recomp_jump(c, 0x43371du); return;
}

void fn_0043371d(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x43371du; recomp_jump(c, 0x433721u); return; }  /* 0043371d JA 0x433721 */
    c->eip = 0x43371du; recomp_jump(c, 0x43371fu); return;
}

void fn_0043371f(X86 *RECOMP_CTX c) {
    {   /* 0043371f SUB ECX,EDX */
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
    c->eip = 0x43371fu; recomp_jump(c, 0x433721u); return;
}

void fn_00433721(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00433721 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x433721u; recomp_jump(c, 0x433724u); return;
}

void fn_00433724(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] * 4u));  /* 00433724 MOV EAX,dword ptr [EDX + EAX*0x4] */
    c->eip = 0x433724u; recomp_jump(c, 0x433727u); return;
}

void fn_00433727(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 00433727 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x433727u; recomp_jump(c, 0x43372au); return;
}

void fn_0043372a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + c->r[1] * 4u));  /* 0043372a MOV ECX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x43372au; recomp_jump(c, 0x43372du); return;
}

void fn_0043372d(X86 *RECOMP_CTX c) {
    {   /* 0043372d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43372du; recomp_jump(c, 0x43372eu); return;
}

void fn_0043372e(X86 *RECOMP_CTX c) {
    {   /* 0043372e CALL dword ptr [0x87f38c] */
        uint32_t t_ = rd32(0x87f38cu);
        c->r[4] -= 4; wr32(c->r[4], 0x433734u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x43372eu; recomp_jump(c, 0x433734u); return;
}

void fn_00433734(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00433734 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x433734u; recomp_jump(c, 0x433737u); return;
}

void fn_00433737(X86 *RECOMP_CTX c) {
    {   /* 00433737 ADD ECX,0x1 */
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
    c->eip = 0x433737u; recomp_jump(c, 0x43373au); return;
}

void fn_0043373a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0043373a MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x43373au; recomp_jump(c, 0x43373du); return;
}

void fn_0043373d(X86 *RECOMP_CTX c) {
    c->eip = 0x43373du; recomp_jump(c, 0x4336f8u); return;  /* 0043373d JMP 0x4336f8 */
}

void fn_0043373f(X86 *RECOMP_CTX c) {
    {   /* 0043373f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43373fu; recomp_jump(c, 0x433740u); return;
}

void fn_00433740(X86 *RECOMP_CTX c) {
    {   /* 00433740 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x433740u; recomp_jump(c, 0x433741u); return;
}

void fn_00433741(X86 *RECOMP_CTX c) {
    {   /* 00433741 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x433741u; recomp_jump(c, 0x433742u); return;
}

void fn_00433742(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00433742 RET 0x14 */
}

void fn_00433930(X86 *RECOMP_CTX c) {
    {   /* 00433930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433930u; recomp_jump(c, 0x433931u); return;
}

void fn_00433931(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433931 MOV EBP,ESP */
    c->eip = 0x433931u; recomp_jump(c, 0x433933u); return;
}

void fn_00433933(X86 *RECOMP_CTX c) {
    {   /* 00433933 SUB ESP,0x14 */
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
    c->eip = 0x433933u; recomp_jump(c, 0x433936u); return;
}

void fn_00433936(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00433936 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x433936u; recomp_jump(c, 0x433939u); return;
}

void fn_00433939(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 00433939 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x433939u; recomp_jump(c, 0x43393cu); return;
}

void fn_0043393c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0043393c MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x43393cu; recomp_jump(c, 0x43393fu); return;
}

void fn_0043393f(X86 *RECOMP_CTX c) {
    {   /* 0043393f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43393fu; recomp_jump(c, 0x433940u); return;
}

void fn_00433940(X86 *RECOMP_CTX c) {
    {   /* 00433940 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433940u; recomp_jump(c, 0x433941u); return;
}

void fn_00433941(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00433941 MOV ESI,ECX */
    c->eip = 0x433941u; recomp_jump(c, 0x433943u); return;
}

void fn_00433943(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00433943 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x433943u; recomp_jump(c, 0x433946u); return;
}

void fn_00433946(X86 *RECOMP_CTX c) {
    {   /* 00433946 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433946u; recomp_jump(c, 0x433947u); return;
}

void fn_00433947(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 00433947 MOV EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x433947u; recomp_jump(c, 0x43394au); return;
}

void fn_0043394a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0043394a MOV EAX,EDX */
    c->eip = 0x43394au; recomp_jump(c, 0x43394cu); return;
}

void fn_0043394c(X86 *RECOMP_CTX c) {
    {   /* 0043394c SUB EAX,EDI */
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
    c->eip = 0x43394cu; recomp_jump(c, 0x43394eu); return;
}

void fn_0043394e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0043394e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x43394eu; recomp_jump(c, 0x433951u); return;
}

void fn_00433951(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 00433951 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x433951u; recomp_jump(c, 0x433954u); return;
}

void fn_00433954(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00433954 MOV ECX,dword ptr [EBP + 0x18] */
    c->eip = 0x433954u; recomp_jump(c, 0x433957u); return;
}

void fn_00433957(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00433957 MOV EAX,ECX */
    c->eip = 0x433957u; recomp_jump(c, 0x433959u); return;
}

void fn_00433959(X86 *RECOMP_CTX c) {
    {   /* 00433959 SUB EAX,EDX */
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
    c->eip = 0x433959u; recomp_jump(c, 0x43395bu); return;
}

void fn_0043395b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0043395b MOV EBX,EAX */
    c->eip = 0x43395bu; recomp_jump(c, 0x43395du); return;
}

void fn_0043395d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0043395d MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x43395du; recomp_jump(c, 0x433960u); return;
}

void fn_00433960(X86 *RECOMP_CTX c) {
    {   /* 00433960 ADD EAX,EDI */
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
    c->eip = 0x433960u; recomp_jump(c, 0x433962u); return;
}

void fn_00433962(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00433962 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x433962u; recomp_jump(c, 0x433965u); return;
}

void fn_00433965(X86 *RECOMP_CTX c) {
    {   /* 00433965 SUB EAX,ECX */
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
    c->eip = 0x433965u; recomp_jump(c, 0x433967u); return;
}

void fn_00433967(X86 *RECOMP_CTX c) {
    {   /* 00433967 CMP dword ptr [EBP + -0x4],EAX */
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
    c->eip = 0x433967u; recomp_jump(c, 0x43396au); return;
}

void fn_0043396a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043396a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x43396au; recomp_jump(c, 0x43396du); return;
}

void fn_0043396d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0043396d MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x43396du; recomp_jump(c, 0x433970u); return;
}

void fn_00433970(X86 *RECOMP_CTX c) {
    {   /* 00433970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433970u; recomp_jump(c, 0x433971u); return;
}

void fn_00433971(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x433971u; recomp_jump(c, 0x4339c4u); return; }  /* 00433971 JAE 0x4339c4 */
    c->eip = 0x433971u; recomp_jump(c, 0x433973u); return;
}

void fn_00433973(X86 *RECOMP_CTX c) {
    {   /* 00433973 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433973u; recomp_jump(c, 0x433974u); return;
}

void fn_00433974(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00433974 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x433974u; recomp_jump(c, 0x433977u); return;
}

void fn_00433977(X86 *RECOMP_CTX c) {
    {   /* 00433977 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433977u; recomp_jump(c, 0x433978u); return;
}

void fn_00433978(X86 *RECOMP_CTX c) {
    {   /* 00433978 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433978u; recomp_jump(c, 0x433979u); return;
}

void fn_00433979(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00433979 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x433979u; recomp_jump(c, 0x43397cu); return;
}

void fn_0043397c(X86 *RECOMP_CTX c) {
    {   /* 0043397c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43397cu; recomp_jump(c, 0x43397du); return;
}

void fn_0043397d(X86 *RECOMP_CTX c) {
    {   /* 0043397d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43397du; recomp_jump(c, 0x43397eu); return;
}

void fn_0043397e(X86 *RECOMP_CTX c) {
    {   /* 0043397e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43397eu; recomp_jump(c, 0x43397fu); return;
}

void fn_0043397f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 0043397f LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x43397fu; recomp_jump(c, 0x433982u); return;
}

void fn_00433982(X86 *RECOMP_CTX c) {
    {   /* 00433982 CALL 0x433470 */
        c->r[4] -= 4; wr32(c->r[4], 0x433987u);
        recomp_call(c, 0x433470u);
    }
    c->eip = 0x433982u; recomp_jump(c, 0x433987u); return;
}

void fn_00433987(X86 *RECOMP_CTX c) {
    {   /* 00433987 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433987u; recomp_jump(c, 0x433989u); return;
}

void fn_00433989(X86 *RECOMP_CTX c) {
    {   /* 00433989 CMP EBX,EDI */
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
    c->eip = 0x433989u; recomp_jump(c, 0x43398bu); return;
}

void fn_0043398b(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x43398bu; recomp_jump(c, 0x433a12u); return; }  /* 0043398b JBE 0x433a12 */
    c->eip = 0x43398bu; recomp_jump(c, 0x433991u); return;
}

void fn_00433991(X86 *RECOMP_CTX c) {
    {   /* 00433991 CMP dword ptr [ESI + 0x10],EDI */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    c->eip = 0x433991u; recomp_jump(c, 0x433994u); return;
}

void fn_00433994(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x433994u; recomp_jump(c, 0x4339bdu); return; }  /* 00433994 JE 0x4339bd */
    c->eip = 0x433994u; recomp_jump(c, 0x433996u); return;
}

void fn_00433996(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00433996 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x433996u; recomp_jump(c, 0x433999u); return;
}

void fn_00433999(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00433999 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x433999u; recomp_jump(c, 0x43399cu); return;
}

void fn_0043399c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 0043399c MOV ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x43399cu; recomp_jump(c, 0x43399fu); return;
}

void fn_0043399f(X86 *RECOMP_CTX c) {
    {   /* 0043399f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4339a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x43399fu; recomp_jump(c, 0x4339a5u); return;
}

void fn_004339a5(X86 *RECOMP_CTX c) {
    {   /* 004339a5 ADD dword ptr [ESI + 0xc],0x1 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    c->eip = 0x4339a5u; recomp_jump(c, 0x4339a9u); return;
}

void fn_004339a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004339a9 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x4339a9u; recomp_jump(c, 0x4339acu); return;
}

void fn_004339ac(X86 *RECOMP_CTX c) {
    {   /* 004339ac CMP dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    c->eip = 0x4339acu; recomp_jump(c, 0x4339afu); return;
}

void fn_004339af(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x4339afu; recomp_jump(c, 0x4339b4u); return; }  /* 004339af JA 0x4339b4 */
    c->eip = 0x4339afu; recomp_jump(c, 0x4339b1u); return;
}

void fn_004339b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 004339b1 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x4339b1u; recomp_jump(c, 0x4339b4u); return;
}

void fn_004339b4(X86 *RECOMP_CTX c) {
    {   /* 004339b4 ADD dword ptr [ESI + 0x10],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    c->eip = 0x4339b4u; recomp_jump(c, 0x4339b8u); return;
}

void fn_004339b8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4339b8u; recomp_jump(c, 0x4339bdu); return; }  /* 004339b8 JNE 0x4339bd */
    c->eip = 0x4339b8u; recomp_jump(c, 0x4339bau); return;
}

void fn_004339ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 004339ba MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x4339bau; recomp_jump(c, 0x4339bdu); return;
}

void fn_004339bd(X86 *RECOMP_CTX c) {
    {   /* 004339bd SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    c->eip = 0x4339bdu; recomp_jump(c, 0x4339c0u); return;
}

void fn_004339c0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4339c0u; recomp_jump(c, 0x433991u); return; }  /* 004339c0 JNE 0x433991 */
    c->eip = 0x4339c0u; recomp_jump(c, 0x4339c2u); return;
}

void fn_004339c2(X86 *RECOMP_CTX c) {
    c->eip = 0x4339c2u; recomp_jump(c, 0x433a12u); return;  /* 004339c2 JMP 0x433a12 */
}

void fn_004339c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004339c4 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x4339c4u; recomp_jump(c, 0x4339c7u); return;
}

void fn_004339c7(X86 *RECOMP_CTX c) {
    {   /* 004339c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4339c7u; recomp_jump(c, 0x4339c8u); return;
}

void fn_004339c8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004339c8 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4339c8u; recomp_jump(c, 0x4339cbu); return;
}

void fn_004339cb(X86 *RECOMP_CTX c) {
    {   /* 004339cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4339cbu; recomp_jump(c, 0x4339ccu); return;
}

void fn_004339cc(X86 *RECOMP_CTX c) {
    {   /* 004339cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4339ccu; recomp_jump(c, 0x4339cdu); return;
}

void fn_004339cd(X86 *RECOMP_CTX c) {
    {   /* 004339cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4339cdu; recomp_jump(c, 0x4339ceu); return;
}

void fn_004339ce(X86 *RECOMP_CTX c) {
    {   /* 004339ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4339ceu; recomp_jump(c, 0x4339cfu); return;
}

void fn_004339cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004339cf MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x4339cfu; recomp_jump(c, 0x4339d2u); return;
}

void fn_004339d2(X86 *RECOMP_CTX c) {
    {   /* 004339d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4339d2u; recomp_jump(c, 0x4339d3u); return;
}

void fn_004339d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 004339d3 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4339d3u; recomp_jump(c, 0x4339d6u); return;
}

void fn_004339d6(X86 *RECOMP_CTX c) {
    {   /* 004339d6 CALL 0x4334e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4339dbu);
        recomp_call(c, 0x4334e0u);
    }
    c->eip = 0x4339d6u; recomp_jump(c, 0x4339dbu); return;
}

void fn_004339db(X86 *RECOMP_CTX c) {
    {   /* 004339db XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4339dbu; recomp_jump(c, 0x4339ddu); return;
}

void fn_004339dd(X86 *RECOMP_CTX c) {
    {   /* 004339dd CMP EBX,EDI */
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
    c->eip = 0x4339ddu; recomp_jump(c, 0x4339dfu); return;
}

void fn_004339df(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x4339dfu; recomp_jump(c, 0x433a12u); return; }  /* 004339df JBE 0x433a12 */
    c->eip = 0x4339dfu; recomp_jump(c, 0x4339e1u); return;
}

void fn_004339e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004339e1 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x4339e1u; recomp_jump(c, 0x4339e4u); return;
}

void fn_004339e4(X86 *RECOMP_CTX c) {
    {   /* 004339e4 CMP EAX,EDI */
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
    c->eip = 0x4339e4u; recomp_jump(c, 0x4339e6u); return;
}

void fn_004339e6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4339e6u; recomp_jump(c, 0x433a0du); return; }  /* 004339e6 JE 0x433a0d */
    c->eip = 0x4339e6u; recomp_jump(c, 0x4339e8u); return;
}

void fn_004339e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 004339e8 MOV EDX,dword ptr [ESI + 0xc] */
    c->eip = 0x4339e8u; recomp_jump(c, 0x4339ebu); return;
}

void fn_004339eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004339eb MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4339ebu; recomp_jump(c, 0x4339eeu); return;
}

void fn_004339ee(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[2] + 0xffffffffu);  /* 004339ee LEA EAX,dword ptr [EAX + EDX*0x1 + -0x1] */
    c->eip = 0x4339eeu; recomp_jump(c, 0x4339f2u); return;
}

void fn_004339f2(X86 *RECOMP_CTX c) {
    {   /* 004339f2 CMP ECX,EAX */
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
    c->eip = 0x4339f2u; recomp_jump(c, 0x4339f4u); return;
}

void fn_004339f4(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x4339f4u; recomp_jump(c, 0x4339f8u); return; }  /* 004339f4 JA 0x4339f8 */
    c->eip = 0x4339f4u; recomp_jump(c, 0x4339f6u); return;
}

void fn_004339f6(X86 *RECOMP_CTX c) {
    {   /* 004339f6 SUB EAX,ECX */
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
    c->eip = 0x4339f6u; recomp_jump(c, 0x4339f8u); return;
}

void fn_004339f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004339f8 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4339f8u; recomp_jump(c, 0x4339fbu); return;
}

void fn_004339fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 004339fb MOV ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x4339fbu; recomp_jump(c, 0x4339feu); return;
}

void fn_004339fe(X86 *RECOMP_CTX c) {
    {   /* 004339fe CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x433a04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4339feu; recomp_jump(c, 0x433a04u); return;
}

void fn_00433a04(X86 *RECOMP_CTX c) {
    {   /* 00433a04 ADD dword ptr [ESI + 0x10],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    c->eip = 0x433a04u; recomp_jump(c, 0x433a08u); return;
}

void fn_00433a08(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433a08u; recomp_jump(c, 0x433a0du); return; }  /* 00433a08 JNE 0x433a0d */
    c->eip = 0x433a08u; recomp_jump(c, 0x433a0au); return;
}

void fn_00433a0a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00433a0a MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x433a0au; recomp_jump(c, 0x433a0du); return;
}

void fn_00433a0d(X86 *RECOMP_CTX c) {
    {   /* 00433a0d SUB EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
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
    c->eip = 0x433a0du; recomp_jump(c, 0x433a10u); return;
}

void fn_00433a10(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433a10u; recomp_jump(c, 0x4339e1u); return; }  /* 00433a10 JNE 0x4339e1 */
    c->eip = 0x433a10u; recomp_jump(c, 0x433a12u); return;
}

void fn_00433a12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00433a12 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x433a12u; recomp_jump(c, 0x433a15u); return;
}

void fn_00433a15(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00433a15 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x433a15u; recomp_jump(c, 0x433a18u); return;
}

void fn_00433a18(X86 *RECOMP_CTX c) {
    {   /* 00433a18 ADD ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    c->eip = 0x433a18u; recomp_jump(c, 0x433a1bu); return;
}

void fn_00433a1b(X86 *RECOMP_CTX c) {
    {   /* 00433a1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x433a1bu; recomp_jump(c, 0x433a1cu); return;
}

void fn_00433a1c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00433a1c MOV dword ptr [EAX],ESI */
    c->eip = 0x433a1cu; recomp_jump(c, 0x433a1eu); return;
}

void fn_00433a1e(X86 *RECOMP_CTX c) {
    {   /* 00433a1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x433a1eu; recomp_jump(c, 0x433a1fu); return;
}

void fn_00433a1f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00433a1f MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x433a1fu; recomp_jump(c, 0x433a22u); return;
}

void fn_00433a22(X86 *RECOMP_CTX c) {
    {   /* 00433a22 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x433a22u; recomp_jump(c, 0x433a23u); return;
}

void fn_00433a23(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00433a23 MOV ESP,EBP */
    c->eip = 0x433a23u; recomp_jump(c, 0x433a25u); return;
}

void fn_00433a25(X86 *RECOMP_CTX c) {
    {   /* 00433a25 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x433a25u; recomp_jump(c, 0x433a26u); return;
}

void fn_00433a26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00433a26 RET 0x14 */
}

void fn_00433a90(X86 *RECOMP_CTX c) {
    {   /* 00433a90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433a90u; recomp_jump(c, 0x433a91u); return;
}

void fn_00433a91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433a91 MOV EBP,ESP */
    c->eip = 0x433a91u; recomp_jump(c, 0x433a93u); return;
}

void fn_00433a93(X86 *RECOMP_CTX c) {
    {   /* 00433a93 SUB ESP,0x94 */
        uint32_t a_ = c->r[4], b_ = 0x94u;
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
    c->eip = 0x433a93u; recomp_jump(c, 0x433a99u); return;
}

void fn_00433a99(X86 *RECOMP_CTX c) {
    {   /* 00433a99 CMP dword ptr [0x99e2dc],0x0 */
        uint32_t ad_ = 0x99e2dcu;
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
    c->eip = 0x433a99u; recomp_jump(c, 0x433aa0u); return;
}

void fn_00433aa0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433aa0u; recomp_jump(c, 0x433ab8u); return; }  /* 00433aa0 JNE 0x433ab8 */
    c->eip = 0x433aa0u; recomp_jump(c, 0x433aa2u); return;
}

void fn_00433aa2(X86 *RECOMP_CTX c) {
    {   /* 00433aa2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433aa2u; recomp_jump(c, 0x433aa4u); return;
}

void fn_00433aa4(X86 *RECOMP_CTX c) {
    {   /* 00433aa4 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433aa9u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x433aa4u; recomp_jump(c, 0x433aa9u); return;
}

void fn_00433aa9(X86 *RECOMP_CTX c) {
    {   /* 00433aa9 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433aa9u; recomp_jump(c, 0x433aacu); return;
}

void fn_00433aac(X86 *RECOMP_CTX c) {
    {   /* 00433aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433aacu; recomp_jump(c, 0x433aadu); return;
}

void fn_00433aad(X86 *RECOMP_CTX c) {
    wr32(0x99e2dcu, (uint32_t)(c->r[0]));  /* 00433aad MOV dword ptr [0x99e2dc],EAX */
    c->eip = 0x433aadu; recomp_jump(c, 0x433ab2u); return;
}

void fn_00433ab2(X86 *RECOMP_CTX c) {
    {   /* 00433ab2 CALL dword ptr [0x87f10c] */
        uint32_t t_ = rd32(0x87f10cu);
        c->r[4] -= 4; wr32(c->r[4], 0x433ab8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433ab2u; recomp_jump(c, 0x433ab8u); return;
}

void fn_00433ab8(X86 *RECOMP_CTX c) {
    {   /* 00433ab8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433ab8u; recomp_jump(c, 0x433ab9u); return;
}

void fn_00433ab9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00433ab9 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x433ab9u; recomp_jump(c, 0x433abcu); return;
}

void fn_00433abc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00433abc MOV EAX,dword ptr [ESI] */
    c->eip = 0x433abcu; recomp_jump(c, 0x433abeu); return;
}

void fn_00433abe(X86 *RECOMP_CTX c) {
    {   /* 00433abe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433abeu; recomp_jump(c, 0x433abfu); return;
}

void fn_00433abf(X86 *RECOMP_CTX c) {
    {   /* 00433abf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433abfu; recomp_jump(c, 0x433ac0u); return;
}

void fn_00433ac0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00433ac0 LEA ECX,dword ptr [EBP + -0x94] */
    c->eip = 0x433ac0u; recomp_jump(c, 0x433ac6u); return;
}

void fn_00433ac6(X86 *RECOMP_CTX c) {
    {   /* 00433ac6 CALL dword ptr [0x87f1d4] */
        uint32_t t_ = rd32(0x87f1d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x433accu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433ac6u; recomp_jump(c, 0x433accu); return;
}

void fn_00433acc(X86 *RECOMP_CTX c) {
    {   /* 00433acc PUSH 0x892b68 */
        uint32_t v_ = 0x892b68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433accu; recomp_jump(c, 0x433ad1u); return;
}

void fn_00433ad1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00433ad1 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x433ad1u; recomp_jump(c, 0x433ad4u); return;
}

void fn_00433ad4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00433ad4 MOV EDI,EAX */
    c->eip = 0x433ad4u; recomp_jump(c, 0x433ad6u); return;
}

void fn_00433ad6(X86 *RECOMP_CTX c) {
    {   /* 00433ad6 CALL dword ptr [0x87f1d4] */
        uint32_t t_ = rd32(0x87f1d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x433adcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433ad6u; recomp_jump(c, 0x433adcu); return;
}

void fn_00433adc(X86 *RECOMP_CTX c) {
    {   /* 00433adc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433adcu; recomp_jump(c, 0x433addu); return;
}

void fn_00433add(X86 *RECOMP_CTX c) {
    {   /* 00433add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433addu; recomp_jump(c, 0x433adeu); return;
}

void fn_00433ade(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433ade LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433adeu; recomp_jump(c, 0x433ae1u); return;
}

void fn_00433ae1(X86 *RECOMP_CTX c) {
    {   /* 00433ae1 CALL dword ptr [0x87f1d8] */
        uint32_t t_ = rd32(0x87f1d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x433ae7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433ae1u; recomp_jump(c, 0x433ae7u); return;
}

void fn_00433ae7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00433ae7 MOV ECX,EAX */
    c->eip = 0x433ae7u; recomp_jump(c, 0x433ae9u); return;
}

void fn_00433ae9(X86 *RECOMP_CTX c) {
    {   /* 00433ae9 CALL dword ptr [0x87f1dc] */
        uint32_t t_ = rd32(0x87f1dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x433aefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433ae9u; recomp_jump(c, 0x433aefu); return;
}

void fn_00433aef(X86 *RECOMP_CTX c) {
    {   /* 00433aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433aefu; recomp_jump(c, 0x433af0u); return;
}

void fn_00433af0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00433af0 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x433af0u; recomp_jump(c, 0x433af3u); return;
}

void fn_00433af3(X86 *RECOMP_CTX c) {
    {   /* 00433af3 CALL dword ptr [0x87f1d8] */
        uint32_t t_ = rd32(0x87f1d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x433af9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433af3u; recomp_jump(c, 0x433af9u); return;
}

void fn_00433af9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433af9 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433af9u; recomp_jump(c, 0x433afcu); return;
}

void fn_00433afc(X86 *RECOMP_CTX c) {
    {   /* 00433afc CALL dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x433b02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433afcu; recomp_jump(c, 0x433b02u); return;
}

void fn_00433b02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00433b02 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x433b02u; recomp_jump(c, 0x433b05u); return;
}

void fn_00433b05(X86 *RECOMP_CTX c) {
    {   /* 00433b05 CALL dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x433b0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433b05u; recomp_jump(c, 0x433b0bu); return;
}

void fn_00433b0b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00433b0b LEA ECX,dword ptr [EBP + -0x94] */
    c->eip = 0x433b0bu; recomp_jump(c, 0x433b11u); return;
}

void fn_00433b11(X86 *RECOMP_CTX c) {
    {   /* 00433b11 CALL dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x433b17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433b11u; recomp_jump(c, 0x433b17u); return;
}

void fn_00433b17(X86 *RECOMP_CTX c) {
    {   /* 00433b17 CMP dword ptr [EBP + -0x44],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    c->eip = 0x433b17u; recomp_jump(c, 0x433b1bu); return;
}

void fn_00433b1b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 00433b1b MOV EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x433b1bu; recomp_jump(c, 0x433b1eu); return;
}

void fn_00433b1e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x433b1eu; recomp_jump(c, 0x433b23u); return; }  /* 00433b1e JAE 0x433b23 */
    c->eip = 0x433b1eu; recomp_jump(c, 0x433b20u); return;
}

void fn_00433b20(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00433b20 LEA EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x433b20u; recomp_jump(c, 0x433b23u); return;
}

void fn_00433b23(X86 *RECOMP_CTX c) {
    {   /* 00433b23 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b23u; recomp_jump(c, 0x433b25u); return;
}

void fn_00433b25(X86 *RECOMP_CTX c) {
    {   /* 00433b25 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b25u; recomp_jump(c, 0x433b2au); return;
}

void fn_00433b2a(X86 *RECOMP_CTX c) {
    {   /* 00433b2a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b2au; recomp_jump(c, 0x433b2cu); return;
}

void fn_00433b2c(X86 *RECOMP_CTX c) {
    {   /* 00433b2c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b2cu; recomp_jump(c, 0x433b2eu); return;
}

void fn_00433b2e(X86 *RECOMP_CTX c) {
    {   /* 00433b2e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b2eu; recomp_jump(c, 0x433b30u); return;
}

void fn_00433b30(X86 *RECOMP_CTX c) {
    {   /* 00433b30 PUSH 0x40000000 */
        uint32_t v_ = 0x40000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b30u; recomp_jump(c, 0x433b35u); return;
}

void fn_00433b35(X86 *RECOMP_CTX c) {
    {   /* 00433b35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b35u; recomp_jump(c, 0x433b36u); return;
}

void fn_00433b36(X86 *RECOMP_CTX c) {
    {   /* 00433b36 CALL dword ptr [0x87f110] */
        uint32_t t_ = rd32(0x87f110u);
        c->r[4] -= 4; wr32(c->r[4], 0x433b3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433b36u; recomp_jump(c, 0x433b3cu); return;
}

void fn_00433b3c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00433b3c MOV EDI,EAX */
    c->eip = 0x433b3cu; recomp_jump(c, 0x433b3eu); return;
}

void fn_00433b3e(X86 *RECOMP_CTX c) {
    {   /* 00433b3e CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433b3eu; recomp_jump(c, 0x433b41u); return;
}

void fn_00433b41(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x433b41u; recomp_jump(c, 0x433cadu); return; }  /* 00433b41 JE 0x433cad */
    c->eip = 0x433b41u; recomp_jump(c, 0x433b47u); return;
}

void fn_00433b47(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e2dcu);  /* 00433b47 MOV ECX,dword ptr [0x99e2dc] */
    c->eip = 0x433b47u; recomp_jump(c, 0x433b4du); return;
}

void fn_00433b4d(X86 *RECOMP_CTX c) {
    {   /* 00433b4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b4du; recomp_jump(c, 0x433b4eu); return;
}

void fn_00433b4e(X86 *RECOMP_CTX c) {
    {   /* 00433b4e CALL dword ptr [0x87f114] */
        uint32_t t_ = rd32(0x87f114u);
        c->r[4] -= 4; wr32(c->r[4], 0x433b54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433b4eu; recomp_jump(c, 0x433b54u); return;
}

void fn_00433b54(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00433b54 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x433b54u; recomp_jump(c, 0x433b57u); return;
}

void fn_00433b57(X86 *RECOMP_CTX c) {
    {   /* 00433b57 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433b57u; recomp_jump(c, 0x433b59u); return;
}

void fn_00433b59(X86 *RECOMP_CTX c) {
    {   /* 00433b59 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433b59u; recomp_jump(c, 0x433b5bu); return;
}

void fn_00433b5b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 00433b5b MOV EAX,EDX */
    c->eip = 0x433b5bu; recomp_jump(c, 0x433b5du); return;
}

void fn_00433b5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 00433b5d MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x433b5du; recomp_jump(c, 0x433b64u); return;
}

void fn_00433b64(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00433b64 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x433b64u; recomp_jump(c, 0x433b67u); return;
}

void fn_00433b67(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00433b67 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x433b67u; recomp_jump(c, 0x433b6au); return;
}

void fn_00433b6a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x433b6au; recomp_jump(c, 0x433b7eu); return; }  /* 00433b6a JE 0x433b7e */
    c->eip = 0x433b6au; recomp_jump(c, 0x433b6cu); return;
}

void fn_00433b6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00433b6c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x433b6cu; recomp_jump(c, 0x433b6fu); return;
}

void fn_00433b6f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00433b6f MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x433b6fu; recomp_jump(c, 0x433b72u); return;
}

void fn_00433b72(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00433b72 MOV EAX,ECX */
    c->eip = 0x433b72u; recomp_jump(c, 0x433b74u); return;
}

void fn_00433b74(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00433b74 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x433b74u; recomp_jump(c, 0x433b77u); return;
}

void fn_00433b77(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00433b77 MOV dword ptr [EBP + -0x4],0x1 */
    c->eip = 0x433b77u; recomp_jump(c, 0x433b7eu); return;
}

void fn_00433b7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00433b7e MOV ECX,dword ptr [EAX] */
    c->eip = 0x433b7eu; recomp_jump(c, 0x433b80u); return;
}

void fn_00433b80(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 00433b80 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x433b80u; recomp_jump(c, 0x433b83u); return;
}

void fn_00433b83(X86 *RECOMP_CTX c) {
    {   /* 00433b83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b83u; recomp_jump(c, 0x433b84u); return;
}

void fn_00433b84(X86 *RECOMP_CTX c) {
    {   /* 00433b84 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b84u; recomp_jump(c, 0x433b85u); return;
}

void fn_00433b85(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00433b85 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x433b85u; recomp_jump(c, 0x433b88u); return;
}

void fn_00433b88(X86 *RECOMP_CTX c) {
    {   /* 00433b88 PUSH 0x892b2c */
        uint32_t v_ = 0x892b2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b88u; recomp_jump(c, 0x433b8du); return;
}

void fn_00433b8d(X86 *RECOMP_CTX c) {
    {   /* 00433b8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b8du; recomp_jump(c, 0x433b8eu); return;
}

void fn_00433b8e(X86 *RECOMP_CTX c) {
    {   /* 00433b8e CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433b93u);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x433b8eu; recomp_jump(c, 0x433b93u); return;
}

void fn_00433b93(X86 *RECOMP_CTX c) {
    {   /* 00433b93 ADD ESP,0xc */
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
    c->eip = 0x433b93u; recomp_jump(c, 0x433b96u); return;
}

void fn_00433b96(X86 *RECOMP_CTX c) {
    {   /* 00433b96 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433b96u; recomp_jump(c, 0x433b98u); return;
}

void fn_00433b98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433b98 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433b98u; recomp_jump(c, 0x433b9bu); return;
}

void fn_00433b9b(X86 *RECOMP_CTX c) {
    {   /* 00433b9b CALL dword ptr [0x87f1e4] */
        uint32_t t_ = rd32(0x87f1e4u);
        c->r[4] -= 4; wr32(c->r[4], 0x433ba1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433b9bu; recomp_jump(c, 0x433ba1u); return;
}

void fn_00433ba1(X86 *RECOMP_CTX c) {
    {   /* 00433ba1 PUSH 0x99e2f4 */
        uint32_t v_ = 0x99e2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433ba1u; recomp_jump(c, 0x433ba6u); return;
}

void fn_00433ba6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433ba6 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433ba6u; recomp_jump(c, 0x433ba9u); return;
}

void fn_00433ba9(X86 *RECOMP_CTX c) {
    {   /* 00433ba9 CALL dword ptr [0x87f1f0] */
        uint32_t t_ = rd32(0x87f1f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x433bafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433ba9u; recomp_jump(c, 0x433bafu); return;
}

void fn_00433baf(X86 *RECOMP_CTX c) {
    {   /* 00433baf PUSH 0x892b14 */
        uint32_t v_ = 0x892b14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433bafu; recomp_jump(c, 0x433bb4u); return;
}

void fn_00433bb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433bb4 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433bb4u; recomp_jump(c, 0x433bb7u); return;
}

void fn_00433bb7(X86 *RECOMP_CTX c) {
    {   /* 00433bb7 CALL dword ptr [0x87f1e8] */
        uint32_t t_ = rd32(0x87f1e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x433bbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433bb7u; recomp_jump(c, 0x433bbdu); return;
}

void fn_00433bbd(X86 *RECOMP_CTX c) {
    {   /* 00433bbd PUSH 0x892b0c */
        uint32_t v_ = 0x892b0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433bbdu; recomp_jump(c, 0x433bc2u); return;
}

void fn_00433bc2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433bc2 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433bc2u; recomp_jump(c, 0x433bc5u); return;
}

void fn_00433bc5(X86 *RECOMP_CTX c) {
    {   /* 00433bc5 CALL dword ptr [0x87f1e8] */
        uint32_t t_ = rd32(0x87f1e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x433bcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433bc5u; recomp_jump(c, 0x433bcbu); return;
}

void fn_00433bcb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e2ecu);  /* 00433bcb MOV ECX,dword ptr [0x99e2ec] */
    c->eip = 0x433bcbu; recomp_jump(c, 0x433bd1u); return;
}

void fn_00433bd1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x99e2f0u);  /* 00433bd1 MOV EDX,dword ptr [0x99e2f0] */
    c->eip = 0x433bd1u; recomp_jump(c, 0x433bd7u); return;
}

void fn_00433bd7(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00433bd7 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x433bd7u; recomp_jump(c, 0x433bdau); return;
}

void fn_00433bda(X86 *RECOMP_CTX c) {
    {   /* 00433bda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433bdau; recomp_jump(c, 0x433bdbu); return;
}

void fn_00433bdb(X86 *RECOMP_CTX c) {
    {   /* 00433bdb ADD EDX,ECX */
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
    c->eip = 0x433bdbu; recomp_jump(c, 0x433bddu); return;
}

void fn_00433bdd(X86 *RECOMP_CTX c) {
    {   /* 00433bdd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433bddu; recomp_jump(c, 0x433bdeu); return;
}

void fn_00433bde(X86 *RECOMP_CTX c) {
    c->r[0] = 0x99e2e0u;  /* 00433bde MOV EAX,0x99e2e0 */
    c->eip = 0x433bdeu; recomp_jump(c, 0x433be3u); return;
}

void fn_00433be3(X86 *RECOMP_CTX c) {
    {   /* 00433be3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433be3u; recomp_jump(c, 0x433be4u); return;
}

void fn_00433be4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00433be4 MOV ESI,EAX */
    c->eip = 0x433be4u; recomp_jump(c, 0x433be6u); return;
}

void fn_00433be6(X86 *RECOMP_CTX c) {
    {   /* 00433be6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433be6u; recomp_jump(c, 0x433be7u); return;
}

void fn_00433be7(X86 *RECOMP_CTX c) {
    {   /* 00433be7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433be7u; recomp_jump(c, 0x433be8u); return;
}

void fn_00433be8(X86 *RECOMP_CTX c) {
    {   /* 00433be8 CALL 0x4336f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433bedu);
        recomp_call(c, 0x4336f0u);
    }
    c->eip = 0x433be8u; recomp_jump(c, 0x433bedu); return;
}

void fn_00433bed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e2ecu);  /* 00433bed MOV ECX,dword ptr [0x99e2ec] */
    c->eip = 0x433bedu; recomp_jump(c, 0x433bf3u); return;
}

void fn_00433bf3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x99e2f0u);  /* 00433bf3 MOV EDX,dword ptr [0x99e2f0] */
    c->eip = 0x433bf3u; recomp_jump(c, 0x433bf9u); return;
}

void fn_00433bf9(X86 *RECOMP_CTX c) {
    {   /* 00433bf9 ADD EDX,ECX */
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
    c->eip = 0x433bf9u; recomp_jump(c, 0x433bfbu); return;
}

void fn_00433bfb(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffffccu);  /* 00433bfb LEA EBX,dword ptr [EBP + -0x34] */
    c->eip = 0x433bfbu; recomp_jump(c, 0x433bfeu); return;
}

void fn_00433bfe(X86 *RECOMP_CTX c) {
    {   /* 00433bfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433bfeu; recomp_jump(c, 0x433bffu); return;
}

void fn_00433bff(X86 *RECOMP_CTX c) {
    {   /* 00433bff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433bffu; recomp_jump(c, 0x433c00u); return;
}

void fn_00433c00(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00433c00 MOV EAX,ESI */
    c->eip = 0x433c00u; recomp_jump(c, 0x433c02u); return;
}

void fn_00433c02(X86 *RECOMP_CTX c) {
    {   /* 00433c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c02u; recomp_jump(c, 0x433c03u); return;
}

void fn_00433c03(X86 *RECOMP_CTX c) {
    {   /* 00433c03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c03u; recomp_jump(c, 0x433c04u); return;
}

void fn_00433c04(X86 *RECOMP_CTX c) {
    {   /* 00433c04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c04u; recomp_jump(c, 0x433c05u); return;
}

void fn_00433c05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00433c05 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x433c05u; recomp_jump(c, 0x433c08u); return;
}

void fn_00433c08(X86 *RECOMP_CTX c) {
    {   /* 00433c08 CALL 0x433600 */
        c->r[4] -= 4; wr32(c->r[4], 0x433c0du);
        recomp_call(c, 0x433600u);
    }
    c->eip = 0x433c08u; recomp_jump(c, 0x433c0du); return;
}

void fn_00433c0d(X86 *RECOMP_CTX c) {
    {   /* 00433c0d PUSH 0x892b04 */
        uint32_t v_ = 0x892b04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c0du; recomp_jump(c, 0x433c12u); return;
}

void fn_00433c12(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433c12 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433c12u; recomp_jump(c, 0x433c15u); return;
}

void fn_00433c15(X86 *RECOMP_CTX c) {
    {   /* 00433c15 CALL dword ptr [0x87f1e8] */
        uint32_t t_ = rd32(0x87f1e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x433c1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433c15u; recomp_jump(c, 0x433c1bu); return;
}

void fn_00433c1b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00433c1b MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x433c1bu; recomp_jump(c, 0x433c1eu); return;
}

void fn_00433c1e(X86 *RECOMP_CTX c) {
    {   /* 00433c1e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433c1eu; recomp_jump(c, 0x433c20u); return;
}

void fn_00433c20(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00433c20 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x433c20u; recomp_jump(c, 0x433c23u); return;
}

void fn_00433c23(X86 *RECOMP_CTX c) {
    {   /* 00433c23 ADD ECX,0x1 */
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
    c->eip = 0x433c23u; recomp_jump(c, 0x433c26u); return;
}

void fn_00433c26(X86 *RECOMP_CTX c) {
    {   /* 00433c26 CMP dword ptr [EBP + -0x1c],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x433c26u; recomp_jump(c, 0x433c2au); return;
}

void fn_00433c2a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00433c2a MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x433c2au; recomp_jump(c, 0x433c2du); return;
}

void fn_00433c2d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00433c2d MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x433c2du; recomp_jump(c, 0x433c30u); return;
}

void fn_00433c30(X86 *RECOMP_CTX c) {
    {   /* 00433c30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x433c30u; recomp_jump(c, 0x433c31u); return;
}

void fn_00433c31(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x433c31u; recomp_jump(c, 0x433c3bu); return; }  /* 00433c31 JB 0x433c3b */
    c->eip = 0x433c31u; recomp_jump(c, 0x433c33u); return;
}

void fn_00433c33(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 00433c33 MOV EDX,dword ptr [EBP + -0x30] */
    c->eip = 0x433c33u; recomp_jump(c, 0x433c36u); return;
}

void fn_00433c36(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00433c36 MOV dword ptr [EBP + -0x10],EDX */
    c->eip = 0x433c36u; recomp_jump(c, 0x433c39u); return;
}

void fn_00433c39(X86 *RECOMP_CTX c) {
    c->eip = 0x433c39u; recomp_jump(c, 0x433c41u); return;  /* 00433c39 JMP 0x433c41 */
}

void fn_00433c3b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00433c3b LEA EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x433c3bu; recomp_jump(c, 0x433c3eu); return;
}

void fn_00433c3e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00433c3e MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x433c3eu; recomp_jump(c, 0x433c41u); return;
}

void fn_00433c41(X86 *RECOMP_CTX c) {
    {   /* 00433c41 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433c41u; recomp_jump(c, 0x433c43u); return;
}

void fn_00433c43(X86 *RECOMP_CTX c) {
    {   /* 00433c43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c43u; recomp_jump(c, 0x433c44u); return;
}

void fn_00433c44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00433c44 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x433c44u; recomp_jump(c, 0x433c47u); return;
}

void fn_00433c47(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 00433c47 MOV dword ptr [EBP + -0x38],ESI */
    c->eip = 0x433c47u; recomp_jump(c, 0x433c4au); return;
}

void fn_00433c4a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 00433c4a LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x433c4au; recomp_jump(c, 0x433c4du); return;
}

void fn_00433c4d(X86 *RECOMP_CTX c) {
    {   /* 00433c4d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c4du; recomp_jump(c, 0x433c4eu); return;
}

void fn_00433c4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 00433c4e MOV dword ptr [EBP + -0x38],ECX */
    c->eip = 0x433c4eu; recomp_jump(c, 0x433c51u); return;
}

void fn_00433c51(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00433c51 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x433c51u; recomp_jump(c, 0x433c54u); return;
}

void fn_00433c54(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 00433c54 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x433c54u; recomp_jump(c, 0x433c57u); return;
}

void fn_00433c57(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 00433c57 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x433c57u; recomp_jump(c, 0x433c5au); return;
}

void fn_00433c5a(X86 *RECOMP_CTX c) {
    {   /* 00433c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c5au; recomp_jump(c, 0x433c5bu); return;
}

void fn_00433c5b(X86 *RECOMP_CTX c) {
    {   /* 00433c5b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c5bu; recomp_jump(c, 0x433c5cu); return;
}

void fn_00433c5c(X86 *RECOMP_CTX c) {
    {   /* 00433c5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c5cu; recomp_jump(c, 0x433c5du); return;
}

void fn_00433c5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xau));  /* 00433c5d MOV dword ptr [EBP + -0x18],0xa */
    c->eip = 0x433c5du; recomp_jump(c, 0x433c64u); return;
}

void fn_00433c64(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 00433c64 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x433c64u; recomp_jump(c, 0x433c6bu); return;
}

void fn_00433c6b(X86 *RECOMP_CTX c) {
    {   /* 00433c6b CALL dword ptr [0x87f154] */
        uint32_t t_ = rd32(0x87f154u);
        c->r[4] -= 4; wr32(c->r[4], 0x433c71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433c6bu; recomp_jump(c, 0x433c71u); return;
}

void fn_00433c71(X86 *RECOMP_CTX c) {
    {   /* 00433c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c71u; recomp_jump(c, 0x433c72u); return;
}

void fn_00433c72(X86 *RECOMP_CTX c) {
    {   /* 00433c72 CALL dword ptr [0x87f150] */
        uint32_t t_ = rd32(0x87f150u);
        c->r[4] -= 4; wr32(c->r[4], 0x433c78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433c72u; recomp_jump(c, 0x433c78u); return;
}

void fn_00433c78(X86 *RECOMP_CTX c) {
    {   /* 00433c78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c78u; recomp_jump(c, 0x433c79u); return;
}

void fn_00433c79(X86 *RECOMP_CTX c) {
    {   /* 00433c79 CALL 0x83dc88 */
        c->r[4] -= 4; wr32(c->r[4], 0x433c7eu);
        recomp_call(c, 0x83dc88u);
    }
    c->eip = 0x433c79u; recomp_jump(c, 0x433c7eu); return;
}

void fn_00433c7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x99e2dcu);  /* 00433c7e MOV EAX,dword ptr [0x99e2dc] */
    c->eip = 0x433c7eu; recomp_jump(c, 0x433c83u); return;
}

void fn_00433c83(X86 *RECOMP_CTX c) {
    {   /* 00433c83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c83u; recomp_jump(c, 0x433c84u); return;
}

void fn_00433c84(X86 *RECOMP_CTX c) {
    {   /* 00433c84 CALL dword ptr [0x87f118] */
        uint32_t t_ = rd32(0x87f118u);
        c->r[4] -= 4; wr32(c->r[4], 0x433c8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433c84u; recomp_jump(c, 0x433c8au); return;
}

void fn_00433c8a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e2dcu);  /* 00433c8a MOV ECX,dword ptr [0x99e2dc] */
    c->eip = 0x433c8au; recomp_jump(c, 0x433c90u); return;
}

void fn_00433c90(X86 *RECOMP_CTX c) {
    {   /* 00433c90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c90u; recomp_jump(c, 0x433c91u); return;
}

void fn_00433c91(X86 *RECOMP_CTX c) {
    {   /* 00433c91 CALL dword ptr [0x87f11c] */
        uint32_t t_ = rd32(0x87f11cu);
        c->r[4] -= 4; wr32(c->r[4], 0x433c97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433c91u; recomp_jump(c, 0x433c97u); return;
}

void fn_00433c97(X86 *RECOMP_CTX c) {
    {   /* 00433c97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433c97u; recomp_jump(c, 0x433c98u); return;
}

void fn_00433c98(X86 *RECOMP_CTX c) {
    wr32(0x99e2dcu, (uint32_t)(c->r[6]));  /* 00433c98 MOV dword ptr [0x99e2dc],ESI */
    c->eip = 0x433c98u; recomp_jump(c, 0x433c9eu); return;
}

void fn_00433c9e(X86 *RECOMP_CTX c) {
    {   /* 00433c9e CALL dword ptr [0x87f15c] */
        uint32_t t_ = rd32(0x87f15cu);
        c->r[4] -= 4; wr32(c->r[4], 0x433ca4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433c9eu; recomp_jump(c, 0x433ca4u); return;
}

void fn_00433ca4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00433ca4 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x433ca4u; recomp_jump(c, 0x433ca7u); return;
}

void fn_00433ca7(X86 *RECOMP_CTX c) {
    {   /* 00433ca7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x433cadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433ca7u; recomp_jump(c, 0x433cadu); return;
}

void fn_00433cad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00433cad LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x433cadu; recomp_jump(c, 0x433cb0u); return;
}

void fn_00433cb0(X86 *RECOMP_CTX c) {
    {   /* 00433cb0 CALL dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x433cb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433cb0u; recomp_jump(c, 0x433cb6u); return;
}

void fn_00433cb6(X86 *RECOMP_CTX c) {
    {   /* 00433cb6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x433cb6u; recomp_jump(c, 0x433cb7u); return;
}

void fn_00433cb7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00433cb7 MOV EAX,0x1 */
    c->eip = 0x433cb7u; recomp_jump(c, 0x433cbcu); return;
}

void fn_00433cbc(X86 *RECOMP_CTX c) {
    {   /* 00433cbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x433cbcu; recomp_jump(c, 0x433cbdu); return;
}

void fn_00433cbd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00433cbd MOV ESP,EBP */
    c->eip = 0x433cbdu; recomp_jump(c, 0x433cbfu); return;
}

void fn_00433cbf(X86 *RECOMP_CTX c) {
    {   /* 00433cbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x433cbfu; recomp_jump(c, 0x433cc0u); return;
}

void fn_00433cc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00433cc0 RET 0x4 */
}

void fn_00433d40(X86 *RECOMP_CTX c) {
    {   /* 00433d40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433d40u; recomp_jump(c, 0x433d41u); return;
}

void fn_00433d41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433d41 MOV EBP,ESP */
    c->eip = 0x433d41u; recomp_jump(c, 0x433d43u); return;
}

void fn_00433d43(X86 *RECOMP_CTX c) {
    {   /* 00433d43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433d43u; recomp_jump(c, 0x433d44u); return;
}

void fn_00433d44(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00433d44 MOV ESI,ECX */
    c->eip = 0x433d44u; recomp_jump(c, 0x433d46u); return;
}

void fn_00433d46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00433d46 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x433d46u; recomp_jump(c, 0x433d49u); return;
}

void fn_00433d49(X86 *RECOMP_CTX c) {
    {   /* 00433d49 ADD EAX,0x1 */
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
    c->eip = 0x433d49u; recomp_jump(c, 0x433d4cu); return;
}

void fn_00433d4c(X86 *RECOMP_CTX c) {
    {   /* 00433d4c CMP dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    c->eip = 0x433d4cu; recomp_jump(c, 0x433d4fu); return;
}

void fn_00433d4f(X86 *RECOMP_CTX c) {
    {   /* 00433d4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433d4fu; recomp_jump(c, 0x433d50u); return;
}

void fn_00433d50(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x433d50u; recomp_jump(c, 0x433d59u); return; }  /* 00433d50 JA 0x433d59 */
    c->eip = 0x433d50u; recomp_jump(c, 0x433d52u); return;
}

void fn_00433d52(X86 *RECOMP_CTX c) {
    {   /* 00433d52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433d52u; recomp_jump(c, 0x433d54u); return;
}

void fn_00433d54(X86 *RECOMP_CTX c) {
    {   /* 00433d54 CALL 0x433750 */
        c->r[4] -= 4; wr32(c->r[4], 0x433d59u);
        recomp_call(c, 0x433750u);
    }
    c->eip = 0x433d54u; recomp_jump(c, 0x433d59u); return;
}

void fn_00433d59(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 00433d59 MOV EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x433d59u; recomp_jump(c, 0x433d5cu); return;
}

void fn_00433d5c(X86 *RECOMP_CTX c) {
    {   /* 00433d5c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433d5cu; recomp_jump(c, 0x433d5eu); return;
}

void fn_00433d5e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433d5eu; recomp_jump(c, 0x433d63u); return; }  /* 00433d5e JNE 0x433d63 */
    c->eip = 0x433d5eu; recomp_jump(c, 0x433d60u); return;
}

void fn_00433d60(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 00433d60 MOV EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x433d60u; recomp_jump(c, 0x433d63u); return;
}

void fn_00433d63(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00433d63 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x433d63u; recomp_jump(c, 0x433d66u); return;
}

void fn_00433d66(X86 *RECOMP_CTX c) {
    {   /* 00433d66 SUB EDI,0x1 */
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
    c->eip = 0x433d66u; recomp_jump(c, 0x433d69u); return;
}

void fn_00433d69(X86 *RECOMP_CTX c) {
    {   /* 00433d69 CMP dword ptr [ECX + EDI*0x4],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[7] * 4u);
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
    c->eip = 0x433d69u; recomp_jump(c, 0x433d6du); return;
}

void fn_00433d6d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x433d6du; recomp_jump(c, 0x433d7fu); return; }  /* 00433d6d JNE 0x433d7f */
    c->eip = 0x433d6du; recomp_jump(c, 0x433d6fu); return;
}

void fn_00433d6f(X86 *RECOMP_CTX c) {
    {   /* 00433d6f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433d6fu; recomp_jump(c, 0x433d71u); return;
}

void fn_00433d71(X86 *RECOMP_CTX c) {
    {   /* 00433d71 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433d76u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x433d71u; recomp_jump(c, 0x433d76u); return;
}

void fn_00433d76(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00433d76 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x433d76u; recomp_jump(c, 0x433d79u); return;
}

void fn_00433d79(X86 *RECOMP_CTX c) {
    {   /* 00433d79 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433d79u; recomp_jump(c, 0x433d7cu); return;
}

void fn_00433d7c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[7] * 4u), (uint32_t)(c->r[0]));  /* 00433d7c MOV dword ptr [EDX + EDI*0x4],EAX */
    c->eip = 0x433d7cu; recomp_jump(c, 0x433d7fu); return;
}

void fn_00433d7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00433d7f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x433d7fu; recomp_jump(c, 0x433d82u); return;
}

void fn_00433d82(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + c->r[7] * 4u));  /* 00433d82 MOV ECX,dword ptr [EAX + EDI*0x4] */
    c->eip = 0x433d82u; recomp_jump(c, 0x433d85u); return;
}

void fn_00433d85(X86 *RECOMP_CTX c) {
    {   /* 00433d85 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433d85u; recomp_jump(c, 0x433d87u); return;
}

void fn_00433d87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x433d87u; recomp_jump(c, 0x433d93u); return; }  /* 00433d87 JE 0x433d93 */
    c->eip = 0x433d87u; recomp_jump(c, 0x433d89u); return;
}

void fn_00433d89(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00433d89 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x433d89u; recomp_jump(c, 0x433d8cu); return;
}

void fn_00433d8c(X86 *RECOMP_CTX c) {
    {   /* 00433d8c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433d8cu; recomp_jump(c, 0x433d8du); return;
}

void fn_00433d8d(X86 *RECOMP_CTX c) {
    {   /* 00433d8d CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x433d93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433d8du; recomp_jump(c, 0x433d93u); return;
}

void fn_00433d93(X86 *RECOMP_CTX c) {
    {   /* 00433d93 ADD dword ptr [ESI + 0x10],0x1 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    c->eip = 0x433d93u; recomp_jump(c, 0x433d97u); return;
}

void fn_00433d97(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00433d97 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x433d97u; recomp_jump(c, 0x433d9au); return;
}

void fn_00433d9a(X86 *RECOMP_CTX c) {
    {   /* 00433d9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x433d9au; recomp_jump(c, 0x433d9bu); return;
}

void fn_00433d9b(X86 *RECOMP_CTX c) {
    {   /* 00433d9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x433d9bu; recomp_jump(c, 0x433d9cu); return;
}

void fn_00433d9c(X86 *RECOMP_CTX c) {
    {   /* 00433d9c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x433d9cu; recomp_jump(c, 0x433d9du); return;
}

void fn_00433d9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00433d9d RET 0x4 */
}

void fn_00433da0(X86 *RECOMP_CTX c) {
    {   /* 00433da0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433da0u; recomp_jump(c, 0x433da1u); return;
}

void fn_00433da1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00433da1 MOV EBP,ESP */
    c->eip = 0x433da1u; recomp_jump(c, 0x433da3u); return;
}

void fn_00433da3(X86 *RECOMP_CTX c) {
    {   /* 00433da3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433da3u; recomp_jump(c, 0x433da5u); return;
}

void fn_00433da5(X86 *RECOMP_CTX c) {
    {   /* 00433da5 PUSH 0x83deb0 */
        uint32_t v_ = 0x83deb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433da5u; recomp_jump(c, 0x433daau); return;
}

void fn_00433daa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00433daa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x433daau; recomp_jump(c, 0x433db0u); return;
}

void fn_00433db0(X86 *RECOMP_CTX c) {
    {   /* 00433db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433db0u; recomp_jump(c, 0x433db1u); return;
}

void fn_00433db1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00433db1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x433db1u; recomp_jump(c, 0x433db8u); return;
}

void fn_00433db8(X86 *RECOMP_CTX c) {
    {   /* 00433db8 SUB ESP,0x1b8 */
        uint32_t a_ = c->r[4], b_ = 0x1b8u;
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
    c->eip = 0x433db8u; recomp_jump(c, 0x433dbeu); return;
}

void fn_00433dbe(X86 *RECOMP_CTX c) {
    {   /* 00433dbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433dbeu; recomp_jump(c, 0x433dbfu); return;
}

void fn_00433dbf(X86 *RECOMP_CTX c) {
    {   /* 00433dbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433dbfu; recomp_jump(c, 0x433dc0u); return;
}

void fn_00433dc0(X86 *RECOMP_CTX c) {
    {   /* 00433dc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433dc0u; recomp_jump(c, 0x433dc1u); return;
}

void fn_00433dc1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00433dc1 MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x433dc1u; recomp_jump(c, 0x433dc4u); return;
}

void fn_00433dc4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00433dc4 MOV ESI,ECX */
    c->eip = 0x433dc4u; recomp_jump(c, 0x433dc6u); return;
}

void fn_00433dc6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00433dc6 MOV dword ptr [EBP + -0x28],ESI */
    c->eip = 0x433dc6u; recomp_jump(c, 0x433dc9u); return;
}

void fn_00433dc9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00433dc9 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x433dc9u; recomp_jump(c, 0x433dccu); return;
}

void fn_00433dcc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00433dcc MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x433dccu; recomp_jump(c, 0x433dcfu); return;
}

void fn_00433dcf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe84u), (uint32_t)(c->r[1]));  /* 00433dcf MOV dword ptr [EBP + -0x17c],ECX */
    c->eip = 0x433dcfu; recomp_jump(c, 0x433dd5u); return;
}

void fn_00433dd5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00433dd5 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x433dd5u; recomp_jump(c, 0x433dd8u); return;
}

void fn_00433dd8(X86 *RECOMP_CTX c) {
    {   /* 00433dd8 CMP EAX,EDI */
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
    c->eip = 0x433dd8u; recomp_jump(c, 0x433ddau); return;
}

void fn_00433dda(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x433ddau; recomp_jump(c, 0x433de3u); return; }  /* 00433dda JA 0x433de3 */
    c->eip = 0x433ddau; recomp_jump(c, 0x433ddcu); return;
}

void fn_00433ddc(X86 *RECOMP_CTX c) {
    {   /* 00433ddc SUB EDI,EAX */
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
    c->eip = 0x433ddcu; recomp_jump(c, 0x433ddeu); return;
}

void fn_00433dde(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00433dde MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x433ddeu; recomp_jump(c, 0x433de1u); return;
}

void fn_00433de1(X86 *RECOMP_CTX c) {
    c->eip = 0x433de1u; recomp_jump(c, 0x433de8u); return;  /* 00433de1 JMP 0x433de8 */
}

void fn_00433de3(X86 *RECOMP_CTX c) {
    {   /* 00433de3 SUB EDI,EAX */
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
    c->eip = 0x433de3u; recomp_jump(c, 0x433de5u); return;
}

void fn_00433de5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00433de5 MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x433de5u; recomp_jump(c, 0x433de8u); return;
}

void fn_00433de8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00433de8 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x433de8u; recomp_jump(c, 0x433debu); return;
}

void fn_00433deb(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 00433deb MOV EBX,EAX */
    c->eip = 0x433debu; recomp_jump(c, 0x433dedu); return;
}

void fn_00433ded(X86 *RECOMP_CTX c) {
    {   /* 00433ded SUB EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    c->eip = 0x433dedu; recomp_jump(c, 0x433defu); return;
}

void fn_00433def(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00433def MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x433defu; recomp_jump(c, 0x433df2u); return;
}

void fn_00433df2(X86 *RECOMP_CTX c) {
    {   /* 00433df2 CMP EDI,EBX */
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
    c->eip = 0x433df2u; recomp_jump(c, 0x433df4u); return;
}

void fn_00433df4(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x433df4u; recomp_jump(c, 0x434025u); return; }  /* 00433df4 JAE 0x434025 */
    c->eip = 0x433df4u; recomp_jump(c, 0x433dfau); return;
}

void fn_00433dfa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00433dfa MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x433dfau; recomp_jump(c, 0x433e01u); return;
}

void fn_00433e01(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00433e01 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x433e01u; recomp_jump(c, 0x433e04u); return;
}

void fn_00433e04(X86 *RECOMP_CTX c) {
    {   /* 00433e04 CMP EDI,EBX */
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
    c->eip = 0x433e04u; recomp_jump(c, 0x433e06u); return;
}

void fn_00433e06(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x433e06u; recomp_jump(c, 0x433ecau); return; }  /* 00433e06 JAE 0x433eca */
    c->eip = 0x433e06u; recomp_jump(c, 0x433e0cu); return;
}

void fn_00433e0c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 00433e0c MOV EAX,EBX */
    c->eip = 0x433e0cu; recomp_jump(c, 0x433e0eu); return;
}

void fn_00433e0e(X86 *RECOMP_CTX c) {
    {   /* 00433e0e SUB EAX,EDI */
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
    c->eip = 0x433e0eu; recomp_jump(c, 0x433e10u); return;
}

void fn_00433e10(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00433e10 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x433e10u; recomp_jump(c, 0x433e13u); return;
}

void fn_00433e13(X86 *RECOMP_CTX c) {
    {   /* 00433e13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433e13u; recomp_jump(c, 0x433e15u); return;
}

void fn_00433e15(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x433e15u; recomp_jump(c, 0x433e2bu); return; }  /* 00433e15 JBE 0x433e2b */
    c->eip = 0x433e15u; recomp_jump(c, 0x433e17u); return;
}

void fn_00433e17(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 00433e17 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x433e17u; recomp_jump(c, 0x433e1au); return;
}

void fn_00433e1a(X86 *RECOMP_CTX c) {
    {   /* 00433e1a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433e1au; recomp_jump(c, 0x433e1bu); return;
}

void fn_00433e1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433e1b MOV ECX,ESI */
    c->eip = 0x433e1bu; recomp_jump(c, 0x433e1du); return;
}

void fn_00433e1d(X86 *RECOMP_CTX c) {
    {   /* 00433e1d CALL 0x433d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x433e22u);
        recomp_call(c, 0x433d40u);
    }
    c->eip = 0x433e1du; recomp_jump(c, 0x433e22u); return;
}

void fn_00433e22(X86 *RECOMP_CTX c) {
    {   /* 00433e22 SUB dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x433e22u; recomp_jump(c, 0x433e26u); return;
}

void fn_00433e26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00433e26 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x433e26u; recomp_jump(c, 0x433e29u); return;
}

void fn_00433e29(X86 *RECOMP_CTX c) {
    c->eip = 0x433e29u; recomp_jump(c, 0x433e13u); return;  /* 00433e29 JMP 0x433e13 */
}

void fn_00433e2b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00433e2b MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x433e2bu; recomp_jump(c, 0x433e2eu); return;
}

void fn_00433e2e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 00433e2e MOV EDI,EDI */
    c->eip = 0x433e2eu; recomp_jump(c, 0x433e30u); return;
}

void fn_00433e30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00433e30 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x433e30u; recomp_jump(c, 0x433e33u); return;
}

void fn_00433e33(X86 *RECOMP_CTX c) {
    {   /* 00433e33 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x433e33u; recomp_jump(c, 0x433e37u); return;
}

void fn_00433e37(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x433e37u; recomp_jump(c, 0x433e5fu); return; }  /* 00433e37 JBE 0x433e5f */
    c->eip = 0x433e37u; recomp_jump(c, 0x433e39u); return;
}

void fn_00433e39(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffec0u), (uint32_t)(c->r[0]));  /* 00433e39 MOV dword ptr [EBP + -0x140],EAX */
    c->eip = 0x433e39u; recomp_jump(c, 0x433e3fu); return;
}

void fn_00433e3f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[6]));  /* 00433e3f MOV dword ptr [EBP + -0x60],ESI */
    c->eip = 0x433e3fu; recomp_jump(c, 0x433e42u); return;
}

void fn_00433e42(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00433e42 MOV dword ptr [EBP + -0x5c],EAX */
    c->eip = 0x433e42u; recomp_jump(c, 0x433e45u); return;
}

void fn_00433e45(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xffffffffu);  /* 00433e45 LEA EAX,dword ptr [EBX + -0x1] */
    c->eip = 0x433e45u; recomp_jump(c, 0x433e48u); return;
}

void fn_00433e48(X86 *RECOMP_CTX c) {
    {   /* 00433e48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433e48u; recomp_jump(c, 0x433e49u); return;
}

void fn_00433e49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00433e49 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x433e49u; recomp_jump(c, 0x433e4cu); return;
}

void fn_00433e4c(X86 *RECOMP_CTX c) {
    {   /* 00433e4c CALL 0x4335d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433e51u);
        recomp_call(c, 0x4335d0u);
    }
    c->eip = 0x433e4cu; recomp_jump(c, 0x433e51u); return;
}

void fn_00433e51(X86 *RECOMP_CTX c) {
    {   /* 00433e51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433e51u; recomp_jump(c, 0x433e52u); return;
}

void fn_00433e52(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433e52 MOV ECX,ESI */
    c->eip = 0x433e52u; recomp_jump(c, 0x433e54u); return;
}

void fn_00433e54(X86 *RECOMP_CTX c) {
    {   /* 00433e54 CALL 0x433d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x433e59u);
        recomp_call(c, 0x433d40u);
    }
    c->eip = 0x433e54u; recomp_jump(c, 0x433e59u); return;
}

void fn_00433e59(X86 *RECOMP_CTX c) {
    {   /* 00433e59 SUB dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x433e59u; recomp_jump(c, 0x433e5du); return;
}

void fn_00433e5d(X86 *RECOMP_CTX c) {
    c->eip = 0x433e5du; recomp_jump(c, 0x433e30u); return;  /* 00433e5d JMP 0x433e30 */
}

void fn_00433e5f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff14u), (uint32_t)(c->r[0]));  /* 00433e5f MOV dword ptr [EBP + -0xec],EAX */
    c->eip = 0x433e5fu; recomp_jump(c, 0x433e65u); return;
}

void fn_00433e65(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[6]));  /* 00433e65 MOV dword ptr [EBP + -0xc0],ESI */
    c->eip = 0x433e65u; recomp_jump(c, 0x433e6bu); return;
}

void fn_00433e6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[0]));  /* 00433e6b MOV dword ptr [EBP + -0xbc],EAX */
    c->eip = 0x433e6bu; recomp_jump(c, 0x433e71u); return;
}

void fn_00433e71(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433e71 MOV ECX,ESI */
    c->eip = 0x433e71u; recomp_jump(c, 0x433e73u); return;
}

void fn_00433e73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[1]));  /* 00433e73 MOV dword ptr [EBP + -0x90],ECX */
    c->eip = 0x433e73u; recomp_jump(c, 0x433e79u); return;
}

void fn_00433e79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 00433e79 MOV dword ptr [EBP + -0x8c],EAX */
    c->eip = 0x433e79u; recomp_jump(c, 0x433e7fu); return;
}

void fn_00433e7f(X86 *RECOMP_CTX c) {
    {   /* 00433e7f ADD EAX,EBX */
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
    c->eip = 0x433e7fu; recomp_jump(c, 0x433e81u); return;
}

void fn_00433e81(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 00433e81 MOV dword ptr [EBP + -0x8c],EAX */
    c->eip = 0x433e81u; recomp_jump(c, 0x433e87u); return;
}

void fn_00433e87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[1]));  /* 00433e87 MOV dword ptr [EBP + -0x108],ECX */
    c->eip = 0x433e87u; recomp_jump(c, 0x433e8du); return;
}

void fn_00433e8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffefcu), (uint32_t)(c->r[0]));  /* 00433e8d MOV dword ptr [EBP + -0x104],EAX */
    c->eip = 0x433e8du; recomp_jump(c, 0x433e93u); return;
}

void fn_00433e93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00433e93 MOV dword ptr [EBP + -0x20],ECX */
    c->eip = 0x433e93u; recomp_jump(c, 0x433e96u); return;
}

void fn_00433e96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00433e96 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x433e96u; recomp_jump(c, 0x433e99u); return;
}

void fn_00433e99(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[1]));  /* 00433e99 MOV dword ptr [EBP + -0x70],ECX */
    c->eip = 0x433e99u; recomp_jump(c, 0x433e9cu); return;
}

void fn_00433e9c(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 00433e9c MOV EDX,EAX */
    c->eip = 0x433e9cu; recomp_jump(c, 0x433e9eu); return;
}

void fn_00433e9e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[2]));  /* 00433e9e MOV dword ptr [EBP + -0x6c],EDX */
    c->eip = 0x433e9eu; recomp_jump(c, 0x433ea1u); return;
}

void fn_00433ea1(X86 *RECOMP_CTX c) {
    {   /* 00433ea1 ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    c->eip = 0x433ea1u; recomp_jump(c, 0x433ea3u); return;
}

void fn_00433ea3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[2]));  /* 00433ea3 MOV dword ptr [EBP + -0x6c],EDX */
    c->eip = 0x433ea3u; recomp_jump(c, 0x433ea6u); return;
}

void fn_00433ea6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe98u), (uint32_t)(c->r[1]));  /* 00433ea6 MOV dword ptr [EBP + -0x168],ECX */
    c->eip = 0x433ea6u; recomp_jump(c, 0x433eacu); return;
}

void fn_00433eac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe9cu), (uint32_t)(c->r[2]));  /* 00433eac MOV dword ptr [EBP + -0x164],EDX */
    c->eip = 0x433eacu; recomp_jump(c, 0x433eb2u); return;
}

void fn_00433eb2(X86 *RECOMP_CTX c) {
    {   /* 00433eb2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433eb2u; recomp_jump(c, 0x433eb3u); return;
}

void fn_00433eb3(X86 *RECOMP_CTX c) {
    {   /* 00433eb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433eb3u; recomp_jump(c, 0x433eb4u); return;
}

void fn_00433eb4(X86 *RECOMP_CTX c) {
    {   /* 00433eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433eb4u; recomp_jump(c, 0x433eb5u); return;
}

void fn_00433eb5(X86 *RECOMP_CTX c) {
    {   /* 00433eb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433eb5u; recomp_jump(c, 0x433eb6u); return;
}

void fn_00433eb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00433eb6 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x433eb6u; recomp_jump(c, 0x433eb9u); return;
}

void fn_00433eb9(X86 *RECOMP_CTX c) {
    {   /* 00433eb9 CALL 0x4336b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433ebeu);
        recomp_call(c, 0x4336b0u);
    }
    c->eip = 0x433eb9u; recomp_jump(c, 0x433ebeu); return;
}

void fn_00433ebe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00433ebe MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x433ebeu; recomp_jump(c, 0x433ec5u); return;
}

void fn_00433ec5(X86 *RECOMP_CTX c) {
    c->eip = 0x433ec5u; recomp_jump(c, 0x43422du); return;  /* 00433ec5 JMP 0x43422d */
}

void fn_00433eca(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[3];  /* 00433eca MOV EDI,EBX */
    c->eip = 0x433ecau; recomp_jump(c, 0x433eccu); return;
}

void fn_00433ecc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00433ecc MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x433eccu; recomp_jump(c, 0x433ecfu); return;
}

void fn_00433ecf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00433ecf MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x433ecfu; recomp_jump(c, 0x433ed2u); return;
}

void fn_00433ed2(X86 *RECOMP_CTX c) {
    {   /* 00433ed2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x433ed2u; recomp_jump(c, 0x433ed4u); return;
}

void fn_00433ed4(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x433ed4u; recomp_jump(c, 0x433f04u); return; }  /* 00433ed4 JBE 0x433f04 */
    c->eip = 0x433ed4u; recomp_jump(c, 0x433ed6u); return;
}

void fn_00433ed6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffea0u), (uint32_t)(c->r[0]));  /* 00433ed6 MOV dword ptr [EBP + -0x160],EAX */
    c->eip = 0x433ed6u; recomp_jump(c, 0x433edcu); return;
}

void fn_00433edc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[6]));  /* 00433edc MOV dword ptr [EBP + -0xb0],ESI */
    c->eip = 0x433edcu; recomp_jump(c, 0x433ee2u); return;
}

void fn_00433ee2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[0]));  /* 00433ee2 MOV dword ptr [EBP + -0xac],EAX */
    c->eip = 0x433ee2u; recomp_jump(c, 0x433ee8u); return;
}

void fn_00433ee8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xffffffffu);  /* 00433ee8 LEA ECX,dword ptr [EBX + -0x1] */
    c->eip = 0x433ee8u; recomp_jump(c, 0x433eebu); return;
}

void fn_00433eeb(X86 *RECOMP_CTX c) {
    {   /* 00433eeb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433eebu; recomp_jump(c, 0x433eecu); return;
}

void fn_00433eec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00433eec LEA ECX,dword ptr [EBP + -0xb0] */
    c->eip = 0x433eecu; recomp_jump(c, 0x433ef2u); return;
}

void fn_00433ef2(X86 *RECOMP_CTX c) {
    {   /* 00433ef2 CALL 0x4335d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433ef7u);
        recomp_call(c, 0x4335d0u);
    }
    c->eip = 0x433ef2u; recomp_jump(c, 0x433ef7u); return;
}

void fn_00433ef7(X86 *RECOMP_CTX c) {
    {   /* 00433ef7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433ef7u; recomp_jump(c, 0x433ef8u); return;
}

void fn_00433ef8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433ef8 MOV ECX,ESI */
    c->eip = 0x433ef8u; recomp_jump(c, 0x433efau); return;
}

void fn_00433efa(X86 *RECOMP_CTX c) {
    {   /* 00433efa CALL 0x433d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x433effu);
        recomp_call(c, 0x433d40u);
    }
    c->eip = 0x433efau; recomp_jump(c, 0x433effu); return;
}

void fn_00433eff(X86 *RECOMP_CTX c) {
    {   /* 00433eff SUB EDI,0x1 */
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
    c->eip = 0x433effu; recomp_jump(c, 0x433f02u); return;
}

void fn_00433f02(X86 *RECOMP_CTX c) {
    c->eip = 0x433f02u; recomp_jump(c, 0x433eccu); return;  /* 00433f02 JMP 0x433ecc */
}

void fn_00433f04(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff08u), (uint32_t)(c->r[0]));  /* 00433f04 MOV dword ptr [EBP + -0xf8],EAX */
    c->eip = 0x433f04u; recomp_jump(c, 0x433f0au); return;
}

void fn_00433f0a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffee8u), (uint32_t)(c->r[6]));  /* 00433f0a MOV dword ptr [EBP + -0x118],ESI */
    c->eip = 0x433f0au; recomp_jump(c, 0x433f10u); return;
}

void fn_00433f10(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeecu), (uint32_t)(c->r[0]));  /* 00433f10 MOV dword ptr [EBP + -0x114],EAX */
    c->eip = 0x433f10u; recomp_jump(c, 0x433f16u); return;
}

void fn_00433f16(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[6];  /* 00433f16 MOV EBX,ESI */
    c->eip = 0x433f16u; recomp_jump(c, 0x433f18u); return;
}

void fn_00433f18(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[3]));  /* 00433f18 MOV dword ptr [EBP + -0x80],EBX */
    c->eip = 0x433f18u; recomp_jump(c, 0x433f1bu); return;
}

void fn_00433f1b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00433f1b MOV EDI,EAX */
    c->eip = 0x433f1bu; recomp_jump(c, 0x433f1du); return;
}

void fn_00433f1d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 00433f1d MOV dword ptr [EBP + -0x7c],EDI */
    c->eip = 0x433f1du; recomp_jump(c, 0x433f20u); return;
}

void fn_00433f20(X86 *RECOMP_CTX c) {
    {   /* 00433f20 ADD EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x433f20u; recomp_jump(c, 0x433f23u); return;
}

void fn_00433f23(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 00433f23 MOV dword ptr [EBP + -0x7c],EDI */
    c->eip = 0x433f23u; recomp_jump(c, 0x433f26u); return;
}

void fn_00433f26(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffea4u), (uint32_t)(c->r[3]));  /* 00433f26 MOV dword ptr [EBP + -0x15c],EBX */
    c->eip = 0x433f26u; recomp_jump(c, 0x433f2cu); return;
}

void fn_00433f2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffea8u), (uint32_t)(c->r[7]));  /* 00433f2c MOV dword ptr [EBP + -0x158],EDI */
    c->eip = 0x433f2cu; recomp_jump(c, 0x433f32u); return;
}

void fn_00433f32(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00433f32 MOV dword ptr [EBP + -0x20],EBX */
    c->eip = 0x433f32u; recomp_jump(c, 0x433f35u); return;
}

void fn_00433f35(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00433f35 MOV dword ptr [EBP + -0x1c],EDI */
    c->eip = 0x433f35u; recomp_jump(c, 0x433f38u); return;
}

void fn_00433f38(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 00433f38 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x433f38u; recomp_jump(c, 0x433f3bu); return;
}

void fn_00433f3b(X86 *RECOMP_CTX c) {
    {   /* 00433f3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433f3bu; recomp_jump(c, 0x433f3cu); return;
}

void fn_00433f3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00433f3c LEA ECX,dword ptr [EBP + -0x1a8] */
    c->eip = 0x433f3cu; recomp_jump(c, 0x433f42u); return;
}

void fn_00433f42(X86 *RECOMP_CTX c) {
    {   /* 00433f42 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x433f48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433f42u; recomp_jump(c, 0x433f48u); return;
}

void fn_00433f48(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00433f48 MOV ECX,EBX */
    c->eip = 0x433f48u; recomp_jump(c, 0x433f4au); return;
}

void fn_00433f4a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00433f4a MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x433f4au; recomp_jump(c, 0x433f4du); return;
}

void fn_00433f4d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00433f4d MOV EAX,EDI */
    c->eip = 0x433f4du; recomp_jump(c, 0x433f4fu); return;
}

void fn_00433f4f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00433f4f MOV dword ptr [EBP + -0x2c],EAX */
    c->eip = 0x433f4fu; recomp_jump(c, 0x433f52u); return;
}

void fn_00433f52(X86 *RECOMP_CTX c) {
    {   /* 00433f52 ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    c->eip = 0x433f52u; recomp_jump(c, 0x433f55u); return;
}

void fn_00433f55(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00433f55 MOV dword ptr [EBP + -0x2c],EAX */
    c->eip = 0x433f55u; recomp_jump(c, 0x433f58u); return;
}

void fn_00433f58(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffed8u), (uint32_t)(c->r[1]));  /* 00433f58 MOV dword ptr [EBP + -0x128],ECX */
    c->eip = 0x433f58u; recomp_jump(c, 0x433f5eu); return;
}

void fn_00433f5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffedcu), (uint32_t)(c->r[0]));  /* 00433f5e MOV dword ptr [EBP + -0x124],EAX */
    c->eip = 0x433f5eu; recomp_jump(c, 0x433f64u); return;
}

void fn_00433f64(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00433f64 MOV dword ptr [EBP + -0x50],EBX */
    c->eip = 0x433f64u; recomp_jump(c, 0x433f67u); return;
}

void fn_00433f67(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00433f67 MOV ECX,EDI */
    c->eip = 0x433f67u; recomp_jump(c, 0x433f69u); return;
}

void fn_00433f69(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[1]));  /* 00433f69 MOV dword ptr [EBP + -0x4c],ECX */
    c->eip = 0x433f69u; recomp_jump(c, 0x433f6cu); return;
}

void fn_00433f6c(X86 *RECOMP_CTX c) {
    {   /* 00433f6c ADD ECX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x433f6cu; recomp_jump(c, 0x433f6fu); return;
}

void fn_00433f6f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[1]));  /* 00433f6f MOV dword ptr [EBP + -0x4c],ECX */
    c->eip = 0x433f6fu; recomp_jump(c, 0x433f72u); return;
}

void fn_00433f72(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe8cu), (uint32_t)(c->r[3]));  /* 00433f72 MOV dword ptr [EBP + -0x174],EBX */
    c->eip = 0x433f72u; recomp_jump(c, 0x433f78u); return;
}

void fn_00433f78(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe90u), (uint32_t)(c->r[1]));  /* 00433f78 MOV dword ptr [EBP + -0x170],ECX */
    c->eip = 0x433f78u; recomp_jump(c, 0x433f7eu); return;
}

void fn_00433f7e(X86 *RECOMP_CTX c) {
    {   /* 00433f7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433f7eu; recomp_jump(c, 0x433f7fu); return;
}

void fn_00433f7f(X86 *RECOMP_CTX c) {
    {   /* 00433f7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433f7fu; recomp_jump(c, 0x433f80u); return;
}

void fn_00433f80(X86 *RECOMP_CTX c) {
    {   /* 00433f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433f80u; recomp_jump(c, 0x433f81u); return;
}

void fn_00433f81(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00433f81 MOV EAX,ESI */
    c->eip = 0x433f81u; recomp_jump(c, 0x433f83u); return;
}

void fn_00433f83(X86 *RECOMP_CTX c) {
    {   /* 00433f83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433f83u; recomp_jump(c, 0x433f84u); return;
}

void fn_00433f84(X86 *RECOMP_CTX c) {
    {   /* 00433f84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433f84u; recomp_jump(c, 0x433f85u); return;
}

void fn_00433f85(X86 *RECOMP_CTX c) {
    {   /* 00433f85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433f85u; recomp_jump(c, 0x433f86u); return;
}

void fn_00433f86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00433f86 LEA ECX,dword ptr [EBP + -0x18c] */
    c->eip = 0x433f86u; recomp_jump(c, 0x433f8cu); return;
}

void fn_00433f8c(X86 *RECOMP_CTX c) {
    {   /* 00433f8c CALL 0x433680 */
        c->r[4] -= 4; wr32(c->r[4], 0x433f91u);
        recomp_call(c, 0x433680u);
    }
    c->eip = 0x433f8cu; recomp_jump(c, 0x433f91u); return;
}

void fn_00433f91(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 00433f91 MOV dword ptr [EBP + -0x58],EBX */
    c->eip = 0x433f91u; recomp_jump(c, 0x433f94u); return;
}

void fn_00433f94(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 00433f94 MOV dword ptr [EBP + -0x54],EDI */
    c->eip = 0x433f94u; recomp_jump(c, 0x433f97u); return;
}

void fn_00433f97(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 00433f97 MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x433f97u; recomp_jump(c, 0x433f9au); return;
}

void fn_00433f9a(X86 *RECOMP_CTX c) {
    {   /* 00433f9a ADD EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    c->eip = 0x433f9au; recomp_jump(c, 0x433f9cu); return;
}

void fn_00433f9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 00433f9c MOV dword ptr [EBP + -0x54],EDI */
    c->eip = 0x433f9cu; recomp_jump(c, 0x433f9fu); return;
}

void fn_00433f9f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[3]));  /* 00433f9f MOV dword ptr [EBP + -0xc8],EBX */
    c->eip = 0x433f9fu; recomp_jump(c, 0x433fa5u); return;
}

void fn_00433fa5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[7]));  /* 00433fa5 MOV dword ptr [EBP + -0xc4],EDI */
    c->eip = 0x433fa5u; recomp_jump(c, 0x433fabu); return;
}

void fn_00433fab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00433fab MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x433fabu; recomp_jump(c, 0x433faeu); return;
}

void fn_00433fae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[0]));  /* 00433fae MOV dword ptr [EBP + -0xe0],EAX */
    c->eip = 0x433faeu; recomp_jump(c, 0x433fb4u); return;
}

void fn_00433fb4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[6]));  /* 00433fb4 MOV dword ptr [EBP + -0xd0],ESI */
    c->eip = 0x433fb4u; recomp_jump(c, 0x433fbau); return;
}

void fn_00433fba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[0]));  /* 00433fba MOV dword ptr [EBP + -0xcc],EAX */
    c->eip = 0x433fbau; recomp_jump(c, 0x433fc0u); return;
}

void fn_00433fc0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00433fc0 MOV ECX,ESI */
    c->eip = 0x433fc0u; recomp_jump(c, 0x433fc2u); return;
}

void fn_00433fc2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[1]));  /* 00433fc2 MOV dword ptr [EBP + -0x68],ECX */
    c->eip = 0x433fc2u; recomp_jump(c, 0x433fc5u); return;
}

void fn_00433fc5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 00433fc5 MOV dword ptr [EBP + -0x64],EAX */
    c->eip = 0x433fc5u; recomp_jump(c, 0x433fc8u); return;
}

void fn_00433fc8(X86 *RECOMP_CTX c) {
    {   /* 00433fc8 ADD EAX,EDX */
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
    c->eip = 0x433fc8u; recomp_jump(c, 0x433fcau); return;
}

void fn_00433fca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 00433fca MOV dword ptr [EBP + -0x64],EAX */
    c->eip = 0x433fcau; recomp_jump(c, 0x433fcdu); return;
}

void fn_00433fcd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[1]));  /* 00433fcd MOV dword ptr [EBP + -0xdc],ECX */
    c->eip = 0x433fcdu; recomp_jump(c, 0x433fd3u); return;
}

void fn_00433fd3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[0]));  /* 00433fd3 MOV dword ptr [EBP + -0xd8],EAX */
    c->eip = 0x433fd3u; recomp_jump(c, 0x433fd9u); return;
}

void fn_00433fd9(X86 *RECOMP_CTX c) {
    {   /* 00433fd9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433fd9u; recomp_jump(c, 0x433fdau); return;
}

void fn_00433fda(X86 *RECOMP_CTX c) {
    {   /* 00433fda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433fdau; recomp_jump(c, 0x433fdbu); return;
}

void fn_00433fdb(X86 *RECOMP_CTX c) {
    {   /* 00433fdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433fdbu; recomp_jump(c, 0x433fdcu); return;
}

void fn_00433fdc(X86 *RECOMP_CTX c) {
    {   /* 00433fdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x433fdcu; recomp_jump(c, 0x433fddu); return;
}

void fn_00433fdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00433fdd LEA ECX,dword ptr [EBP + -0x1a8] */
    c->eip = 0x433fddu; recomp_jump(c, 0x433fe3u); return;
}

void fn_00433fe3(X86 *RECOMP_CTX c) {
    {   /* 00433fe3 CALL 0x4336b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x433fe8u);
        recomp_call(c, 0x4336b0u);
    }
    c->eip = 0x433fe3u; recomp_jump(c, 0x433fe8u); return;
}

void fn_00433fe8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00433fe8 LEA ECX,dword ptr [EBP + -0x1a8] */
    c->eip = 0x433fe8u; recomp_jump(c, 0x433feeu); return;
}

void fn_00433fee(X86 *RECOMP_CTX c) {
    {   /* 00433fee CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x433ff4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x433feeu; recomp_jump(c, 0x433ff4u); return;
}

void fn_00433ff4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00433ff4 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x433ff4u; recomp_jump(c, 0x433ffbu); return;
}

void fn_00433ffb(X86 *RECOMP_CTX c) {
    c->eip = 0x433ffbu; recomp_jump(c, 0x43422du); return;  /* 00433ffb JMP 0x43422d */
}

void fn_00434025(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00434025 MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x434025u; recomp_jump(c, 0x43402cu); return;
}

void fn_0043402c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043402c MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x43402cu; recomp_jump(c, 0x43402fu); return;
}

void fn_0043402f(X86 *RECOMP_CTX c) {
    {   /* 0043402f CMP EBX,EAX */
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
    c->eip = 0x43402fu; recomp_jump(c, 0x434031u); return;
}

void fn_00434031(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x434031u; recomp_jump(c, 0x4340f3u); return; }  /* 00434031 JAE 0x4340f3 */
    c->eip = 0x434031u; recomp_jump(c, 0x434037u); return;
}

void fn_00434037(X86 *RECOMP_CTX c) {
    {   /* 00434037 SUB EAX,EBX */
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
    c->eip = 0x434037u; recomp_jump(c, 0x434039u); return;
}

void fn_00434039(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00434039 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x434039u; recomp_jump(c, 0x43403cu); return;
}

void fn_0043403c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0043403c LEA ESP,dword ptr [ESP] */
    c->eip = 0x43403cu; recomp_jump(c, 0x434040u); return;
}

void fn_00434040(X86 *RECOMP_CTX c) {
    {   /* 00434040 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x434040u; recomp_jump(c, 0x434044u); return;
}

void fn_00434044(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x434044u; recomp_jump(c, 0x434057u); return; }  /* 00434044 JBE 0x434057 */
    c->eip = 0x434044u; recomp_jump(c, 0x434046u); return;
}

void fn_00434046(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00434046 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x434046u; recomp_jump(c, 0x434049u); return;
}

void fn_00434049(X86 *RECOMP_CTX c) {
    {   /* 00434049 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434049u; recomp_jump(c, 0x43404au); return;
}

void fn_0043404a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0043404a MOV ECX,ESI */
    c->eip = 0x43404au; recomp_jump(c, 0x43404cu); return;
}

void fn_0043404c(X86 *RECOMP_CTX c) {
    {   /* 0043404c CALL 0x433a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x434051u);
        recomp_call(c, 0x433a30u);
    }
    c->eip = 0x43404cu; recomp_jump(c, 0x434051u); return;
}

void fn_00434051(X86 *RECOMP_CTX c) {
    {   /* 00434051 SUB dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x434051u; recomp_jump(c, 0x434055u); return;
}

void fn_00434055(X86 *RECOMP_CTX c) {
    c->eip = 0x434055u; recomp_jump(c, 0x434040u); return;  /* 00434055 JMP 0x434040 */
}

void fn_00434057(X86 *RECOMP_CTX c) {
    {   /* 00434057 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434057u; recomp_jump(c, 0x434059u); return;
}

void fn_00434059(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00434059 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x434059u; recomp_jump(c, 0x43405cu); return;
}

void fn_0043405c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0043405c LEA ESP,dword ptr [ESP] */
    c->eip = 0x43405cu; recomp_jump(c, 0x434060u); return;
}

void fn_00434060(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00434060 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x434060u; recomp_jump(c, 0x434063u); return;
}

void fn_00434063(X86 *RECOMP_CTX c) {
    {   /* 00434063 CMP ECX,EBX */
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
    c->eip = 0x434063u; recomp_jump(c, 0x434065u); return;
}

void fn_00434065(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x434065u; recomp_jump(c, 0x43408fu); return; }  /* 00434065 JAE 0x43408f */
    c->eip = 0x434065u; recomp_jump(c, 0x434067u); return;
}

void fn_00434067(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeb4u), (uint32_t)(c->r[0]));  /* 00434067 MOV dword ptr [EBP + -0x14c],EAX */
    c->eip = 0x434067u; recomp_jump(c, 0x43406du); return;
}

void fn_0043406d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[6]));  /* 0043406d MOV dword ptr [EBP + -0x78],ESI */
    c->eip = 0x43406du; recomp_jump(c, 0x434070u); return;
}

void fn_00434070(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 00434070 MOV dword ptr [EBP + -0x74],EAX */
    c->eip = 0x434070u; recomp_jump(c, 0x434073u); return;
}

void fn_00434073(X86 *RECOMP_CTX c) {
    {   /* 00434073 ADD ECX,EDI */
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
    c->eip = 0x434073u; recomp_jump(c, 0x434075u); return;
}

void fn_00434075(X86 *RECOMP_CTX c) {
    {   /* 00434075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434075u; recomp_jump(c, 0x434076u); return;
}

void fn_00434076(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00434076 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x434076u; recomp_jump(c, 0x434079u); return;
}

void fn_00434079(X86 *RECOMP_CTX c) {
    {   /* 00434079 CALL 0x4335d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x43407eu);
        recomp_call(c, 0x4335d0u);
    }
    c->eip = 0x434079u; recomp_jump(c, 0x43407eu); return;
}

void fn_0043407e(X86 *RECOMP_CTX c) {
    {   /* 0043407e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43407eu; recomp_jump(c, 0x43407fu); return;
}

void fn_0043407f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0043407f MOV ECX,ESI */
    c->eip = 0x43407fu; recomp_jump(c, 0x434081u); return;
}

void fn_00434081(X86 *RECOMP_CTX c) {
    {   /* 00434081 CALL 0x433a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x434086u);
        recomp_call(c, 0x433a30u);
    }
    c->eip = 0x434081u; recomp_jump(c, 0x434086u); return;
}

void fn_00434086(X86 *RECOMP_CTX c) {
    {   /* 00434086 ADD dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x434086u; recomp_jump(c, 0x43408au); return;
}

void fn_0043408a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0043408a MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x43408au; recomp_jump(c, 0x43408du); return;
}

void fn_0043408d(X86 *RECOMP_CTX c) {
    c->eip = 0x43408du; recomp_jump(c, 0x434060u); return;  /* 0043408d JMP 0x434060 */
}

void fn_0043408f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeccu), (uint32_t)(c->r[0]));  /* 0043408f MOV dword ptr [EBP + -0x134],EAX */
    c->eip = 0x43408fu; recomp_jump(c, 0x434095u); return;
}

void fn_00434095(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(c->r[6]));  /* 00434095 MOV dword ptr [EBP + -0xe8],ESI */
    c->eip = 0x434095u; recomp_jump(c, 0x43409bu); return;
}

void fn_0043409b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[0]));  /* 0043409b MOV dword ptr [EBP + -0xe4],EAX */
    c->eip = 0x43409bu; recomp_jump(c, 0x4340a1u); return;
}

void fn_004340a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004340a1 MOV ECX,ESI */
    c->eip = 0x4340a1u; recomp_jump(c, 0x4340a3u); return;
}

void fn_004340a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[1]));  /* 004340a3 MOV dword ptr [EBP + -0x88],ECX */
    c->eip = 0x4340a3u; recomp_jump(c, 0x4340a9u); return;
}

void fn_004340a9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 004340a9 MOV dword ptr [EBP + -0x84],EAX */
    c->eip = 0x4340a9u; recomp_jump(c, 0x4340afu); return;
}

void fn_004340af(X86 *RECOMP_CTX c) {
    {   /* 004340af ADD EAX,EDI */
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
    c->eip = 0x4340afu; recomp_jump(c, 0x4340b1u); return;
}

void fn_004340b1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 004340b1 MOV dword ptr [EBP + -0x84],EAX */
    c->eip = 0x4340b1u; recomp_jump(c, 0x4340b7u); return;
}

void fn_004340b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[1]));  /* 004340b7 MOV dword ptr [EBP + -0xf4],ECX */
    c->eip = 0x4340b7u; recomp_jump(c, 0x4340bdu); return;
}

void fn_004340bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff10u), (uint32_t)(c->r[0]));  /* 004340bd MOV dword ptr [EBP + -0xf0],EAX */
    c->eip = 0x4340bdu; recomp_jump(c, 0x4340c3u); return;
}

void fn_004340c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 004340c3 MOV dword ptr [EBP + -0x20],ECX */
    c->eip = 0x4340c3u; recomp_jump(c, 0x4340c6u); return;
}

void fn_004340c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004340c6 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x4340c6u; recomp_jump(c, 0x4340c9u); return;
}

void fn_004340c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 004340c9 MOV dword ptr [EBP + -0x48],ECX */
    c->eip = 0x4340c9u; recomp_jump(c, 0x4340ccu); return;
}

void fn_004340cc(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 004340cc MOV EDX,EAX */
    c->eip = 0x4340ccu; recomp_jump(c, 0x4340ceu); return;
}

void fn_004340ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[2]));  /* 004340ce MOV dword ptr [EBP + -0x44],EDX */
    c->eip = 0x4340ceu; recomp_jump(c, 0x4340d1u); return;
}

void fn_004340d1(X86 *RECOMP_CTX c) {
    {   /* 004340d1 ADD EDX,EBX */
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
    c->eip = 0x4340d1u; recomp_jump(c, 0x4340d3u); return;
}

void fn_004340d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[2]));  /* 004340d3 MOV dword ptr [EBP + -0x44],EDX */
    c->eip = 0x4340d3u; recomp_jump(c, 0x4340d6u); return;
}

void fn_004340d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff00u), (uint32_t)(c->r[1]));  /* 004340d6 MOV dword ptr [EBP + -0x100],ECX */
    c->eip = 0x4340d6u; recomp_jump(c, 0x4340dcu); return;
}

void fn_004340dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(c->r[2]));  /* 004340dc MOV dword ptr [EBP + -0xfc],EDX */
    c->eip = 0x4340dcu; recomp_jump(c, 0x4340e2u); return;
}

void fn_004340e2(X86 *RECOMP_CTX c) {
    {   /* 004340e2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4340e2u; recomp_jump(c, 0x4340e3u); return;
}

void fn_004340e3(X86 *RECOMP_CTX c) {
    {   /* 004340e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4340e3u; recomp_jump(c, 0x4340e4u); return;
}

void fn_004340e4(X86 *RECOMP_CTX c) {
    {   /* 004340e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4340e4u; recomp_jump(c, 0x4340e5u); return;
}

void fn_004340e5(X86 *RECOMP_CTX c) {
    {   /* 004340e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4340e5u; recomp_jump(c, 0x4340e6u); return;
}

void fn_004340e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004340e6 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x4340e6u; recomp_jump(c, 0x4340e9u); return;
}

void fn_004340e9(X86 *RECOMP_CTX c) {
    {   /* 004340e9 CALL 0x4336b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4340eeu);
        recomp_call(c, 0x4336b0u);
    }
    c->eip = 0x4340e9u; recomp_jump(c, 0x4340eeu); return;
}

void fn_004340ee(X86 *RECOMP_CTX c) {
    c->eip = 0x4340eeu; recomp_jump(c, 0x43422du); return;  /* 004340ee JMP 0x43422d */
}

void fn_004340f3(X86 *RECOMP_CTX c) {
    {   /* 004340f3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4340f3u; recomp_jump(c, 0x4340f5u); return;
}

void fn_004340f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004340f5 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x4340f5u; recomp_jump(c, 0x4340f8u); return;
}

void fn_004340f8(X86 *RECOMP_CTX c) {
    {   /* 004340f8 CMP EDX,EAX */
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
    c->eip = 0x4340f8u; recomp_jump(c, 0x4340fau); return;
}

void fn_004340fa(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4340fau; recomp_jump(c, 0x434137u); return; }  /* 004340fa JAE 0x434137 */
    c->eip = 0x4340fau; recomp_jump(c, 0x4340fcu); return;
}

void fn_004340fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 004340fc MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x4340fcu; recomp_jump(c, 0x4340ffu); return;
}

void fn_004340ff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[1]));  /* 004340ff MOV dword ptr [EBP + -0xd4],ECX */
    c->eip = 0x4340ffu; recomp_jump(c, 0x434105u); return;
}

void fn_00434105(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[6]));  /* 00434105 MOV dword ptr [EBP + -0x98],ESI */
    c->eip = 0x434105u; recomp_jump(c, 0x43410bu); return;
}

void fn_0043410b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[1]));  /* 0043410b MOV dword ptr [EBP + -0x94],ECX */
    c->eip = 0x43410bu; recomp_jump(c, 0x434111u); return;
}

void fn_00434111(X86 *RECOMP_CTX c) {
    {   /* 00434111 SUB EDX,EAX */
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
    c->eip = 0x434111u; recomp_jump(c, 0x434113u); return;
}

void fn_00434113(X86 *RECOMP_CTX c) {
    {   /* 00434113 ADD EDX,EBX */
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
    c->eip = 0x434113u; recomp_jump(c, 0x434115u); return;
}

void fn_00434115(X86 *RECOMP_CTX c) {
    {   /* 00434115 ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    c->eip = 0x434115u; recomp_jump(c, 0x434117u); return;
}

void fn_00434117(X86 *RECOMP_CTX c) {
    {   /* 00434117 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434117u; recomp_jump(c, 0x434118u); return;
}

void fn_00434118(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00434118 LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x434118u; recomp_jump(c, 0x43411eu); return;
}

void fn_0043411e(X86 *RECOMP_CTX c) {
    {   /* 0043411e CALL 0x4335d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x434123u);
        recomp_call(c, 0x4335d0u);
    }
    c->eip = 0x43411eu; recomp_jump(c, 0x434123u); return;
}

void fn_00434123(X86 *RECOMP_CTX c) {
    {   /* 00434123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434123u; recomp_jump(c, 0x434124u); return;
}

void fn_00434124(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00434124 MOV ECX,ESI */
    c->eip = 0x434124u; recomp_jump(c, 0x434126u); return;
}

void fn_00434126(X86 *RECOMP_CTX c) {
    {   /* 00434126 CALL 0x433a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x43412bu);
        recomp_call(c, 0x433a30u);
    }
    c->eip = 0x434126u; recomp_jump(c, 0x43412bu); return;
}

void fn_0043412b(X86 *RECOMP_CTX c) {
    {   /* 0043412b ADD dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x43412bu; recomp_jump(c, 0x43412fu); return;
}

void fn_0043412f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043412f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x43412fu; recomp_jump(c, 0x434132u); return;
}

void fn_00434132(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00434132 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x434132u; recomp_jump(c, 0x434135u); return;
}

void fn_00434135(X86 *RECOMP_CTX c) {
    c->eip = 0x434135u; recomp_jump(c, 0x4340f8u); return;  /* 00434135 JMP 0x4340f8 */
}

void fn_00434137(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00434137 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x434137u; recomp_jump(c, 0x43413au); return;
}

void fn_0043413a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe94u), (uint32_t)(c->r[0]));  /* 0043413a MOV dword ptr [EBP + -0x16c],EAX */
    c->eip = 0x43413au; recomp_jump(c, 0x434140u); return;
}

void fn_00434140(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffef0u), (uint32_t)(c->r[6]));  /* 00434140 MOV dword ptr [EBP + -0x110],ESI */
    c->eip = 0x434140u; recomp_jump(c, 0x434146u); return;
}

void fn_00434146(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffef4u), (uint32_t)(c->r[0]));  /* 00434146 MOV dword ptr [EBP + -0x10c],EAX */
    c->eip = 0x434146u; recomp_jump(c, 0x43414cu); return;
}

void fn_0043414c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 0043414c MOV EDI,ESI */
    c->eip = 0x43414cu; recomp_jump(c, 0x43414eu); return;
}

void fn_0043414e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[7]));  /* 0043414e MOV dword ptr [EBP + -0xa8],EDI */
    c->eip = 0x43414eu; recomp_jump(c, 0x434154u); return;
}

void fn_00434154(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00434154 MOV ESI,EAX */
    c->eip = 0x434154u; recomp_jump(c, 0x434156u); return;
}

void fn_00434156(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[6]));  /* 00434156 MOV dword ptr [EBP + -0xa4],ESI */
    c->eip = 0x434156u; recomp_jump(c, 0x43415cu); return;
}

void fn_0043415c(X86 *RECOMP_CTX c) {
    {   /* 0043415c ADD ESI,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    c->eip = 0x43415cu; recomp_jump(c, 0x43415fu); return;
}

void fn_0043415f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[6]));  /* 0043415f MOV dword ptr [EBP + -0xa4],ESI */
    c->eip = 0x43415fu; recomp_jump(c, 0x434165u); return;
}

void fn_00434165(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[7]));  /* 00434165 MOV dword ptr [EBP + -0x120],EDI */
    c->eip = 0x434165u; recomp_jump(c, 0x43416bu); return;
}

void fn_0043416b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[6]));  /* 0043416b MOV dword ptr [EBP + -0x11c],ESI */
    c->eip = 0x43416bu; recomp_jump(c, 0x434171u); return;
}

void fn_00434171(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00434171 MOV dword ptr [EBP + -0x20],EDI */
    c->eip = 0x434171u; recomp_jump(c, 0x434174u); return;
}

void fn_00434174(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00434174 MOV dword ptr [EBP + -0x1c],ESI */
    c->eip = 0x434174u; recomp_jump(c, 0x434177u); return;
}

void fn_00434177(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 00434177 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x434177u; recomp_jump(c, 0x43417au); return;
}

void fn_0043417a(X86 *RECOMP_CTX c) {
    {   /* 0043417a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43417au; recomp_jump(c, 0x43417bu); return;
}

void fn_0043417b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 0043417b LEA ECX,dword ptr [EBP + -0x1c4] */
    c->eip = 0x43417bu; recomp_jump(c, 0x434181u); return;
}

void fn_00434181(X86 *RECOMP_CTX c) {
    {   /* 00434181 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x434187u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x434181u; recomp_jump(c, 0x434187u); return;
}

void fn_00434187(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 00434187 MOV EDX,EDI */
    c->eip = 0x434187u; recomp_jump(c, 0x434189u); return;
}

void fn_00434189(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[2]));  /* 00434189 MOV dword ptr [EBP + -0xb8],EDX */
    c->eip = 0x434189u; recomp_jump(c, 0x43418fu); return;
}

void fn_0043418f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0043418f MOV EAX,ESI */
    c->eip = 0x43418fu; recomp_jump(c, 0x434191u); return;
}

void fn_00434191(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[0]));  /* 00434191 MOV dword ptr [EBP + -0xb4],EAX */
    c->eip = 0x434191u; recomp_jump(c, 0x434197u); return;
}

void fn_00434197(X86 *RECOMP_CTX c) {
    {   /* 00434197 ADD EAX,EBX */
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
    c->eip = 0x434197u; recomp_jump(c, 0x434199u); return;
}

void fn_00434199(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[0]));  /* 00434199 MOV dword ptr [EBP + -0xb4],EAX */
    c->eip = 0x434199u; recomp_jump(c, 0x43419fu); return;
}

void fn_0043419f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[2]));  /* 0043419f MOV dword ptr [EBP + -0x130],EDX */
    c->eip = 0x43419fu; recomp_jump(c, 0x4341a5u); return;
}

void fn_004341a5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffed4u), (uint32_t)(c->r[0]));  /* 004341a5 MOV dword ptr [EBP + -0x12c],EAX */
    c->eip = 0x4341a5u; recomp_jump(c, 0x4341abu); return;
}

void fn_004341ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 004341ab MOV dword ptr [EBP + -0x38],EDI */
    c->eip = 0x4341abu; recomp_jump(c, 0x4341aeu); return;
}

void fn_004341ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004341ae MOV ECX,ESI */
    c->eip = 0x4341aeu; recomp_jump(c, 0x4341b0u); return;
}

void fn_004341b0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 004341b0 MOV dword ptr [EBP + -0x34],ECX */
    c->eip = 0x4341b0u; recomp_jump(c, 0x4341b3u); return;
}

void fn_004341b3(X86 *RECOMP_CTX c) {
    {   /* 004341b3 ADD ECX,EBX */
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
    c->eip = 0x4341b3u; recomp_jump(c, 0x4341b5u); return;
}

void fn_004341b5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 004341b5 MOV dword ptr [EBP + -0x34],ECX */
    c->eip = 0x4341b5u; recomp_jump(c, 0x4341b8u); return;
}

void fn_004341b8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[7];  /* 004341b8 MOV EBX,EDI */
    c->eip = 0x4341b8u; recomp_jump(c, 0x4341bau); return;
}

void fn_004341ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffec4u), (uint32_t)(c->r[3]));  /* 004341ba MOV dword ptr [EBP + -0x13c],EBX */
    c->eip = 0x4341bau; recomp_jump(c, 0x4341c0u); return;
}

void fn_004341c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffec8u), (uint32_t)(c->r[1]));  /* 004341c0 MOV dword ptr [EBP + -0x138],ECX */
    c->eip = 0x4341c0u; recomp_jump(c, 0x4341c6u); return;
}

void fn_004341c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 004341c6 MOV dword ptr [EBP + -0x40],EBX */
    c->eip = 0x4341c6u; recomp_jump(c, 0x4341c9u); return;
}

void fn_004341c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 004341c9 MOV dword ptr [EBP + -0x3c],ECX */
    c->eip = 0x4341c9u; recomp_jump(c, 0x4341ccu); return;
}

void fn_004341cc(X86 *RECOMP_CTX c) {
    {   /* 004341cc SUB ECX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x4341ccu; recomp_jump(c, 0x4341cfu); return;
}

void fn_004341cf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 004341cf MOV dword ptr [EBP + -0x3c],ECX */
    c->eip = 0x4341cfu; recomp_jump(c, 0x4341d2u); return;
}

void fn_004341d2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeb8u), (uint32_t)(c->r[3]));  /* 004341d2 MOV dword ptr [EBP + -0x148],EBX */
    c->eip = 0x4341d2u; recomp_jump(c, 0x4341d8u); return;
}

void fn_004341d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffebcu), (uint32_t)(c->r[1]));  /* 004341d8 MOV dword ptr [EBP + -0x144],ECX */
    c->eip = 0x4341d8u; recomp_jump(c, 0x4341deu); return;
}

void fn_004341de(X86 *RECOMP_CTX c) {
    {   /* 004341de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4341deu; recomp_jump(c, 0x4341dfu); return;
}

void fn_004341df(X86 *RECOMP_CTX c) {
    {   /* 004341df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4341dfu; recomp_jump(c, 0x4341e0u); return;
}

void fn_004341e0(X86 *RECOMP_CTX c) {
    {   /* 004341e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4341e0u; recomp_jump(c, 0x4341e1u); return;
}

void fn_004341e1(X86 *RECOMP_CTX c) {
    {   /* 004341e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4341e1u; recomp_jump(c, 0x4341e2u); return;
}

void fn_004341e2(X86 *RECOMP_CTX c) {
    {   /* 004341e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4341e2u; recomp_jump(c, 0x4341e3u); return;
}

void fn_004341e3(X86 *RECOMP_CTX c) {
    {   /* 004341e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4341e3u; recomp_jump(c, 0x4341e4u); return;
}

void fn_004341e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 004341e4 LEA ECX,dword ptr [EBP + -0x184] */
    c->eip = 0x4341e4u; recomp_jump(c, 0x4341eau); return;
}

void fn_004341ea(X86 *RECOMP_CTX c) {
    {   /* 004341ea CALL 0x433650 */
        c->r[4] -= 4; wr32(c->r[4], 0x4341efu);
        recomp_call(c, 0x433650u);
    }
    c->eip = 0x4341eau; recomp_jump(c, 0x4341efu); return;
}

void fn_004341ef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[7]));  /* 004341ef MOV dword ptr [EBP + -0xa0],EDI */
    c->eip = 0x4341efu; recomp_jump(c, 0x4341f5u); return;
}

void fn_004341f5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004341f5 MOV EAX,ESI */
    c->eip = 0x4341f5u; recomp_jump(c, 0x4341f7u); return;
}

void fn_004341f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[0]));  /* 004341f7 MOV dword ptr [EBP + -0x9c],EAX */
    c->eip = 0x4341f7u; recomp_jump(c, 0x4341fdu); return;
}

void fn_004341fd(X86 *RECOMP_CTX c) {
    {   /* 004341fd ADD EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x4341fdu; recomp_jump(c, 0x434200u); return;
}

void fn_00434200(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[0]));  /* 00434200 MOV dword ptr [EBP + -0x9c],EAX */
    c->eip = 0x434200u; recomp_jump(c, 0x434206u); return;
}

void fn_00434206(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeacu), (uint32_t)(c->r[7]));  /* 00434206 MOV dword ptr [EBP + -0x154],EDI */
    c->eip = 0x434206u; recomp_jump(c, 0x43420cu); return;
}

void fn_0043420c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeb0u), (uint32_t)(c->r[0]));  /* 0043420c MOV dword ptr [EBP + -0x150],EAX */
    c->eip = 0x43420cu; recomp_jump(c, 0x434212u); return;
}

void fn_00434212(X86 *RECOMP_CTX c) {
    {   /* 00434212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434212u; recomp_jump(c, 0x434213u); return;
}

void fn_00434213(X86 *RECOMP_CTX c) {
    {   /* 00434213 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434213u; recomp_jump(c, 0x434214u); return;
}

void fn_00434214(X86 *RECOMP_CTX c) {
    {   /* 00434214 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434214u; recomp_jump(c, 0x434215u); return;
}

void fn_00434215(X86 *RECOMP_CTX c) {
    {   /* 00434215 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434215u; recomp_jump(c, 0x434216u); return;
}

void fn_00434216(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00434216 LEA ECX,dword ptr [EBP + -0x1c4] */
    c->eip = 0x434216u; recomp_jump(c, 0x43421cu); return;
}

void fn_0043421c(X86 *RECOMP_CTX c) {
    {   /* 0043421c CALL 0x4336b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x434221u);
        recomp_call(c, 0x4336b0u);
    }
    c->eip = 0x43421cu; recomp_jump(c, 0x434221u); return;
}

void fn_00434221(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00434221 LEA ECX,dword ptr [EBP + -0x1c4] */
    c->eip = 0x434221u; recomp_jump(c, 0x434227u); return;
}

void fn_00434227(X86 *RECOMP_CTX c) {
    {   /* 00434227 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x43422du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x434227u; recomp_jump(c, 0x43422du); return;
}

void fn_0043422d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0043422d MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x43422du; recomp_jump(c, 0x434234u); return;
}

void fn_00434234(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00434234 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x434234u; recomp_jump(c, 0x434237u); return;
}

void fn_00434237(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00434237 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x434237u; recomp_jump(c, 0x43423eu); return;
}

void fn_0043423e(X86 *RECOMP_CTX c) {
    {   /* 0043423e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43423eu; recomp_jump(c, 0x43423fu); return;
}

void fn_0043423f(X86 *RECOMP_CTX c) {
    {   /* 0043423f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x43423fu; recomp_jump(c, 0x434240u); return;
}

void fn_00434240(X86 *RECOMP_CTX c) {
    {   /* 00434240 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x434240u; recomp_jump(c, 0x434241u); return;
}

void fn_00434241(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00434241 MOV ESP,EBP */
    c->eip = 0x434241u; recomp_jump(c, 0x434243u); return;
}

void fn_00434243(X86 *RECOMP_CTX c) {
    {   /* 00434243 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x434243u; recomp_jump(c, 0x434244u); return;
}

void fn_00434244(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00434244 RET 0x10 */
}

void fn_00434270(X86 *RECOMP_CTX c) {
    {   /* 00434270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434270u; recomp_jump(c, 0x434271u); return;
}

void fn_00434271(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00434271 MOV EBP,ESP */
    c->eip = 0x434271u; recomp_jump(c, 0x434273u); return;
}

void fn_00434273(X86 *RECOMP_CTX c) {
    {   /* 00434273 SUB ESP,0x8 */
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
    c->eip = 0x434273u; recomp_jump(c, 0x434276u); return;
}

void fn_00434276(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00434276 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x434276u; recomp_jump(c, 0x434279u); return;
}

void fn_00434279(X86 *RECOMP_CTX c) {
    {   /* 00434279 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434279u; recomp_jump(c, 0x43427au); return;
}

void fn_0043427a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x10u));  /* 0043427a MOV ESI,dword ptr [ECX + 0x10] */
    c->eip = 0x43427au; recomp_jump(c, 0x43427du); return;
}

void fn_0043427d(X86 *RECOMP_CTX c) {
    {   /* 0043427d CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43427du; recomp_jump(c, 0x43427fu); return;
}

void fn_0043427f(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x43427fu; recomp_jump(c, 0x4342a6u); return; }  /* 0043427f JBE 0x4342a6 */
    c->eip = 0x43427fu; recomp_jump(c, 0x434281u); return;
}

void fn_00434281(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 00434281 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x434281u; recomp_jump(c, 0x434284u); return;
}

void fn_00434284(X86 *RECOMP_CTX c) {
    {   /* 00434284 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434284u; recomp_jump(c, 0x434285u); return;
}

void fn_00434285(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xcu);  /* 00434285 LEA EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x434285u; recomp_jump(c, 0x434288u); return;
}

void fn_00434288(X86 *RECOMP_CTX c) {
    {   /* 00434288 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434288u; recomp_jump(c, 0x434289u); return;
}

void fn_00434289(X86 *RECOMP_CTX c) {
    {   /* 00434289 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    c->eip = 0x434289u; recomp_jump(c, 0x43428bu); return;
}

void fn_0043428b(X86 *RECOMP_CTX c) {
    {   /* 0043428b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43428bu; recomp_jump(c, 0x43428cu); return;
}

void fn_0043428c(X86 *RECOMP_CTX c) {
    {   /* 0043428c ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    c->eip = 0x43428cu; recomp_jump(c, 0x43428eu); return;
}

void fn_0043428e(X86 *RECOMP_CTX c) {
    {   /* 0043428e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43428eu; recomp_jump(c, 0x43428fu); return;
}

void fn_0043428f(X86 *RECOMP_CTX c) {
    {   /* 0043428f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43428fu; recomp_jump(c, 0x434290u); return;
}

void fn_00434290(X86 *RECOMP_CTX c) {
    {   /* 00434290 CALL 0x433da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x434295u);
        recomp_call(c, 0x433da0u);
    }
    c->eip = 0x434290u; recomp_jump(c, 0x434295u); return;
}

void fn_00434295(X86 *RECOMP_CTX c) {
    {   /* 00434295 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x434295u; recomp_jump(c, 0x434296u); return;
}

void fn_00434296(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 00434296 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x434296u; recomp_jump(c, 0x434299u); return;
}

void fn_00434299(X86 *RECOMP_CTX c) {
    {   /* 00434299 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x43429fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x434299u; recomp_jump(c, 0x43429fu); return;
}

void fn_0043429f(X86 *RECOMP_CTX c) {
    {   /* 0043429f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x43429fu; recomp_jump(c, 0x4342a0u); return;
}

void fn_004342a0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004342a0 MOV ESP,EBP */
    c->eip = 0x4342a0u; recomp_jump(c, 0x4342a2u); return;
}

void fn_004342a2(X86 *RECOMP_CTX c) {
    {   /* 004342a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4342a2u; recomp_jump(c, 0x4342a3u); return;
}

void fn_004342a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 004342a3 RET 0x20 */
}

void fn_004342a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4342a6u; recomp_jump(c, 0x4342bcu); return; }  /* 004342a6 JAE 0x4342bc */
    c->eip = 0x4342a6u; recomp_jump(c, 0x4342a8u); return;
}

void fn_004342a8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 004342a8 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x4342a8u; recomp_jump(c, 0x4342abu); return;
}

void fn_004342ab(X86 *RECOMP_CTX c) {
    {   /* 004342ab ADD ESI,EDX */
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
    c->eip = 0x4342abu; recomp_jump(c, 0x4342adu); return;
}

void fn_004342ad(X86 *RECOMP_CTX c) {
    {   /* 004342ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4342adu; recomp_jump(c, 0x4342aeu); return;
}

void fn_004342ae(X86 *RECOMP_CTX c) {
    {   /* 004342ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4342aeu; recomp_jump(c, 0x4342afu); return;
}

void fn_004342af(X86 *RECOMP_CTX c) {
    {   /* 004342af ADD EDX,EAX */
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
    c->eip = 0x4342afu; recomp_jump(c, 0x4342b1u); return;
}

void fn_004342b1(X86 *RECOMP_CTX c) {
    {   /* 004342b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4342b1u; recomp_jump(c, 0x4342b2u); return;
}

void fn_004342b2(X86 *RECOMP_CTX c) {
    {   /* 004342b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4342b2u; recomp_jump(c, 0x4342b3u); return;
}

void fn_004342b3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 004342b3 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x4342b3u; recomp_jump(c, 0x4342b6u); return;
}

void fn_004342b6(X86 *RECOMP_CTX c) {
    {   /* 004342b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4342b6u; recomp_jump(c, 0x4342b7u); return;
}

void fn_004342b7(X86 *RECOMP_CTX c) {
    {   /* 004342b7 CALL 0x433930 */
        c->r[4] -= 4; wr32(c->r[4], 0x4342bcu);
        recomp_call(c, 0x433930u);
    }
    c->eip = 0x4342b7u; recomp_jump(c, 0x4342bcu); return;
}

void fn_004342bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 004342bc LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4342bcu; recomp_jump(c, 0x4342bfu); return;
}

void fn_004342bf(X86 *RECOMP_CTX c) {
    {   /* 004342bf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4342c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4342bfu; recomp_jump(c, 0x4342c5u); return;
}

void fn_004342c5(X86 *RECOMP_CTX c) {
    {   /* 004342c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4342c5u; recomp_jump(c, 0x4342c6u); return;
}

void fn_004342c6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004342c6 MOV ESP,EBP */
    c->eip = 0x4342c6u; recomp_jump(c, 0x4342c8u); return;
}

void fn_004342c8(X86 *RECOMP_CTX c) {
    {   /* 004342c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4342c8u; recomp_jump(c, 0x4342c9u); return;
}

void fn_004342c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 004342c9 RET 0x20 */
}

void fn_004342d0(X86 *RECOMP_CTX c) {
    {   /* 004342d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4342d0u; recomp_jump(c, 0x4342d1u); return;
}

void fn_004342d1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99e2e0u;  /* 004342d1 MOV ECX,0x99e2e0 */
    c->eip = 0x4342d1u; recomp_jump(c, 0x4342d6u); return;
}

void fn_004342d6(X86 *RECOMP_CTX c) {
    {   /* 004342d6 CALL 0x433d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4342dbu);
        recomp_call(c, 0x433d40u);
    }
    c->eip = 0x4342d6u; recomp_jump(c, 0x4342dbu); return;
}

void fn_004342db(X86 *RECOMP_CTX c) {
    {   /* 004342db CMP dword ptr [0x99e2f0],0x4 */
        uint32_t ad_ = 0x99e2f0u;
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4342dbu; recomp_jump(c, 0x4342e2u); return;
}

void fn_004342e2(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x4342e2u; recomp_jump(c, 0x4342fbu); return; }  /* 004342e2 JBE 0x4342fb */
    c->eip = 0x4342e2u; recomp_jump(c, 0x4342e4u); return;
}

void fn_004342e4(X86 *RECOMP_CTX c) {
    {   /* 004342e4 SUB ESP,0x1c */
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
    c->eip = 0x4342e4u; recomp_jump(c, 0x4342e7u); return;
}

void fn_004342e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 004342e7 MOV ECX,ESP */
    c->eip = 0x4342e7u; recomp_jump(c, 0x4342e9u); return;
}

void fn_004342e9(X86 *RECOMP_CTX c) {
    {   /* 004342e9 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4342efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4342e9u; recomp_jump(c, 0x4342efu); return;
}

void fn_004342ef(X86 *RECOMP_CTX c) {
    {   /* 004342ef PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4342efu; recomp_jump(c, 0x4342f1u); return;
}

void fn_004342f1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99e2e0u;  /* 004342f1 MOV ECX,0x99e2e0 */
    c->eip = 0x4342f1u; recomp_jump(c, 0x4342f6u); return;
}

void fn_004342f6(X86 *RECOMP_CTX c) {
    {   /* 004342f6 CALL 0x434270 */
        c->r[4] -= 4; wr32(c->r[4], 0x4342fbu);
        recomp_call(c, 0x434270u);
    }
    c->eip = 0x4342f6u; recomp_jump(c, 0x4342fbu); return;
}

void fn_004342fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004342fb RET */
}

void fn_00434390(X86 *RECOMP_CTX c) {
    {   /* 00434390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434390u; recomp_jump(c, 0x434391u); return;
}

void fn_00434391(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00434391 MOV EBP,ESP */
    c->eip = 0x434391u; recomp_jump(c, 0x434393u); return;
}

void fn_00434393(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00434393 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x434393u; recomp_jump(c, 0x434396u); return;
}

void fn_00434396(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00434396 MOV EAX,dword ptr [ECX] */
    c->eip = 0x434396u; recomp_jump(c, 0x434398u); return;
}

void fn_00434398(X86 *RECOMP_CTX c) {
    {   /* 00434398 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x43439bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x434398u; recomp_jump(c, 0x43439bu); return;
}

void fn_0043439b(X86 *RECOMP_CTX c) {
    {   /* 0043439b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43439bu; recomp_jump(c, 0x43439du); return;
}

void fn_0043439d(X86 *RECOMP_CTX c) {
    {   /* 0043439d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x43439du; recomp_jump(c, 0x43439eu); return;
}

void fn_0043439e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0043439e RET 0x4 */
}

void fn_0043458e(X86 *RECOMP_CTX c) {
    {   /* 0043458e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43458eu; recomp_jump(c, 0x434590u); return;
}

void fn_00434590(X86 *RECOMP_CTX c) {
    {   /* 00434590 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434590u; recomp_jump(c, 0x434591u); return;
}

void fn_00434591(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00434591 MOV EDI,ECX */
    c->eip = 0x434591u; recomp_jump(c, 0x434593u); return;
}

void fn_00434593(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x434593u; recomp_jump(c, 0x434599u); return; }  /* 00434593 JE 0x434599 */
    c->eip = 0x434593u; recomp_jump(c, 0x434595u); return;
}

void fn_00434595(X86 *RECOMP_CTX c) {
    {   /* 00434595 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434595u; recomp_jump(c, 0x434597u); return;
}

void fn_00434597(X86 *RECOMP_CTX c) {
    {   /* 00434597 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x434597u; recomp_jump(c, 0x434598u); return;
}

void fn_00434598(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434598 RET */
}

void fn_00434599(X86 *RECOMP_CTX c) {
    {   /* 00434599 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434599u; recomp_jump(c, 0x43459au); return;
}

void fn_0043459a(X86 *RECOMP_CTX c) {
    {   /* 0043459a PUSH 0x1f8 */
        uint32_t v_ = 0x1f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43459au; recomp_jump(c, 0x43459fu); return;
}

void fn_0043459f(X86 *RECOMP_CTX c) {
    {   /* 0043459f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4345a4u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x43459fu; recomp_jump(c, 0x4345a4u); return;
}

void fn_004345a4(X86 *RECOMP_CTX c) {
    {   /* 004345a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4345a4u; recomp_jump(c, 0x4345a6u); return;
}

void fn_004345a6(X86 *RECOMP_CTX c) {
    {   /* 004345a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4345a6u; recomp_jump(c, 0x4345a7u); return;
}

void fn_004345a7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4345a7u; recomp_jump(c, 0x4345b4u); return; }  /* 004345a7 JE 0x4345b4 */
    c->eip = 0x4345a7u; recomp_jump(c, 0x4345a9u); return;
}

void fn_004345a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004345a9 MOV ECX,EAX */
    c->eip = 0x4345a9u; recomp_jump(c, 0x4345abu); return;
}

void fn_004345ab(X86 *RECOMP_CTX c) {
    {   /* 004345ab CALL 0x4d17a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4345b0u);
        recomp_call(c, 0x4d17a0u);
    }
    c->eip = 0x4345abu; recomp_jump(c, 0x4345b0u); return;
}

void fn_004345b0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004345b0 MOV ESI,EAX */
    c->eip = 0x4345b0u; recomp_jump(c, 0x4345b2u); return;
}

void fn_004345b2(X86 *RECOMP_CTX c) {
    c->eip = 0x4345b2u; recomp_jump(c, 0x4345b6u); return;  /* 004345b2 JMP 0x4345b6 */
}

void fn_004345b4(X86 *RECOMP_CTX c) {
    {   /* 004345b4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4345b4u; recomp_jump(c, 0x4345b6u); return;
}

void fn_004345b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004345b6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4345b6u; recomp_jump(c, 0x4345b8u); return;
}

void fn_004345b8(X86 *RECOMP_CTX c) {
    {   /* 004345b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4345b8u; recomp_jump(c, 0x4345b9u); return;
}

void fn_004345b9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004345b9 MOV ECX,ESI */
    c->eip = 0x4345b9u; recomp_jump(c, 0x4345bbu); return;
}

void fn_004345bb(X86 *RECOMP_CTX c) {
    {   /* 004345bb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4345beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4345bbu; recomp_jump(c, 0x4345beu); return;
}

void fn_004345be(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004345be MOV EDI,EAX */
    c->eip = 0x4345beu; recomp_jump(c, 0x4345c0u); return;
}

void fn_004345c0(X86 *RECOMP_CTX c) {
    {   /* 004345c0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4345c0u; recomp_jump(c, 0x4345c2u); return;
}

void fn_004345c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4345c2u; recomp_jump(c, 0x4345cbu); return; }  /* 004345c2 JNE 0x4345cb */
    c->eip = 0x4345c2u; recomp_jump(c, 0x4345c4u); return;
}

void fn_004345c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004345c4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4345c4u; recomp_jump(c, 0x4345c6u); return;
}

void fn_004345c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004345c6 MOV ECX,ESI */
    c->eip = 0x4345c6u; recomp_jump(c, 0x4345c8u); return;
}

void fn_004345c8(X86 *RECOMP_CTX c) {
    {   /* 004345c8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4345cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4345c8u; recomp_jump(c, 0x4345cbu); return;
}

void fn_004345cb(X86 *RECOMP_CTX c) {
    {   /* 004345cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4345cbu; recomp_jump(c, 0x4345ccu); return;
}

void fn_004345cc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004345cc MOV EAX,EDI */
    c->eip = 0x4345ccu; recomp_jump(c, 0x4345ceu); return;
}

void fn_004345ce(X86 *RECOMP_CTX c) {
    {   /* 004345ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4345ceu; recomp_jump(c, 0x4345cfu); return;
}

void fn_004345cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004345cf RET */
}

void fn_004345d0(X86 *RECOMP_CTX c) {
    {   /* 004345d0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4345d0u; recomp_jump(c, 0x4345d2u); return;
}

void fn_004345d2(X86 *RECOMP_CTX c) {
    {   /* 004345d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4345d2u; recomp_jump(c, 0x4345d3u); return;
}

void fn_004345d3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004345d3 MOV EDI,ECX */
    c->eip = 0x4345d3u; recomp_jump(c, 0x4345d5u); return;
}

void fn_004345d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4345d5u; recomp_jump(c, 0x4345dbu); return; }  /* 004345d5 JE 0x4345db */
    c->eip = 0x4345d5u; recomp_jump(c, 0x4345d7u); return;
}

void fn_004345d7(X86 *RECOMP_CTX c) {
    {   /* 004345d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4345d7u; recomp_jump(c, 0x4345d9u); return;
}

void fn_004345d9(X86 *RECOMP_CTX c) {
    {   /* 004345d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4345d9u; recomp_jump(c, 0x4345dau); return;
}

void fn_004345da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004345da RET */
}

void fn_004345db(X86 *RECOMP_CTX c) {
    {   /* 004345db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4345dbu; recomp_jump(c, 0x4345dcu); return;
}

void fn_004345dc(X86 *RECOMP_CTX c) {
    {   /* 004345dc PUSH 0x160 */
        uint32_t v_ = 0x160u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4345dcu; recomp_jump(c, 0x4345e1u); return;
}

void fn_004345e1(X86 *RECOMP_CTX c) {
    {   /* 004345e1 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4345e6u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4345e1u; recomp_jump(c, 0x4345e6u); return;
}

void fn_004345e6(X86 *RECOMP_CTX c) {
    {   /* 004345e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4345e6u; recomp_jump(c, 0x4345e8u); return;
}

void fn_004345e8(X86 *RECOMP_CTX c) {
    {   /* 004345e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4345e8u; recomp_jump(c, 0x4345e9u); return;
}

void fn_004345e9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4345e9u; recomp_jump(c, 0x4345f6u); return; }  /* 004345e9 JE 0x4345f6 */
    c->eip = 0x4345e9u; recomp_jump(c, 0x4345ebu); return;
}

void fn_004345eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004345eb MOV ECX,EAX */
    c->eip = 0x4345ebu; recomp_jump(c, 0x4345edu); return;
}

void fn_004345ed(X86 *RECOMP_CTX c) {
    {   /* 004345ed CALL 0x4d28d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4345f2u);
        recomp_call(c, 0x4d28d0u);
    }
    c->eip = 0x4345edu; recomp_jump(c, 0x4345f2u); return;
}

void fn_004345f2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004345f2 MOV ESI,EAX */
    c->eip = 0x4345f2u; recomp_jump(c, 0x4345f4u); return;
}

void fn_004345f4(X86 *RECOMP_CTX c) {
    c->eip = 0x4345f4u; recomp_jump(c, 0x4345f8u); return;  /* 004345f4 JMP 0x4345f8 */
}

void fn_004345f6(X86 *RECOMP_CTX c) {
    {   /* 004345f6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4345f6u; recomp_jump(c, 0x4345f8u); return;
}

void fn_004345f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004345f8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4345f8u; recomp_jump(c, 0x4345fau); return;
}

void fn_004345fa(X86 *RECOMP_CTX c) {
    {   /* 004345fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4345fau; recomp_jump(c, 0x4345fbu); return;
}

void fn_004345fb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004345fb MOV ECX,ESI */
    c->eip = 0x4345fbu; recomp_jump(c, 0x4345fdu); return;
}

void fn_004345fd(X86 *RECOMP_CTX c) {
    {   /* 004345fd CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x434600u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4345fdu; recomp_jump(c, 0x434600u); return;
}

void fn_00434600(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00434600 MOV EDI,EAX */
    c->eip = 0x434600u; recomp_jump(c, 0x434602u); return;
}

void fn_00434602(X86 *RECOMP_CTX c) {
    {   /* 00434602 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434602u; recomp_jump(c, 0x434604u); return;
}

void fn_00434604(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x434604u; recomp_jump(c, 0x43460du); return; }  /* 00434604 JNE 0x43460d */
    c->eip = 0x434604u; recomp_jump(c, 0x434606u); return;
}

void fn_00434606(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00434606 MOV EAX,dword ptr [ESI] */
    c->eip = 0x434606u; recomp_jump(c, 0x434608u); return;
}

void fn_00434608(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00434608 MOV ECX,ESI */
    c->eip = 0x434608u; recomp_jump(c, 0x43460au); return;
}

void fn_0043460a(X86 *RECOMP_CTX c) {
    {   /* 0043460a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43460du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x43460au; recomp_jump(c, 0x43460du); return;
}

void fn_0043460d(X86 *RECOMP_CTX c) {
    {   /* 0043460d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x43460du; recomp_jump(c, 0x43460eu); return;
}

void fn_0043460e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0043460e MOV EAX,EDI */
    c->eip = 0x43460eu; recomp_jump(c, 0x434610u); return;
}

void fn_00434610(X86 *RECOMP_CTX c) {
    {   /* 00434610 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x434610u; recomp_jump(c, 0x434611u); return;
}

void fn_00434611(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434611 RET */
}

void fn_00434612(X86 *RECOMP_CTX c) {
    {   /* 00434612 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434612u; recomp_jump(c, 0x434614u); return;
}

void fn_00434614(X86 *RECOMP_CTX c) {
    {   /* 00434614 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434614u; recomp_jump(c, 0x434615u); return;
}

void fn_00434615(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00434615 MOV EDI,ECX */
    c->eip = 0x434615u; recomp_jump(c, 0x434617u); return;
}

void fn_00434617(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x434617u; recomp_jump(c, 0x43461du); return; }  /* 00434617 JE 0x43461d */
    c->eip = 0x434617u; recomp_jump(c, 0x434619u); return;
}

void fn_00434619(X86 *RECOMP_CTX c) {
    {   /* 00434619 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434619u; recomp_jump(c, 0x43461bu); return;
}

void fn_0043461b(X86 *RECOMP_CTX c) {
    {   /* 0043461b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43461bu; recomp_jump(c, 0x43461cu); return;
}

void fn_0043461c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043461c RET */
}

void fn_0043461d(X86 *RECOMP_CTX c) {
    {   /* 0043461d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43461du; recomp_jump(c, 0x43461eu); return;
}

void fn_0043461e(X86 *RECOMP_CTX c) {
    {   /* 0043461e PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43461eu; recomp_jump(c, 0x434620u); return;
}

void fn_00434620(X86 *RECOMP_CTX c) {
    {   /* 00434620 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x434625u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x434620u; recomp_jump(c, 0x434625u); return;
}

void fn_00434625(X86 *RECOMP_CTX c) {
    {   /* 00434625 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434625u; recomp_jump(c, 0x434627u); return;
}

void fn_00434627(X86 *RECOMP_CTX c) {
    {   /* 00434627 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x434627u; recomp_jump(c, 0x434628u); return;
}

void fn_00434628(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x434628u; recomp_jump(c, 0x434635u); return; }  /* 00434628 JE 0x434635 */
    c->eip = 0x434628u; recomp_jump(c, 0x43462au); return;
}

void fn_0043462a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0043462a MOV ECX,EAX */
    c->eip = 0x43462au; recomp_jump(c, 0x43462cu); return;
}

void fn_0043462c(X86 *RECOMP_CTX c) {
    {   /* 0043462c CALL 0x4d9390 */
        c->r[4] -= 4; wr32(c->r[4], 0x434631u);
        recomp_call(c, 0x4d9390u);
    }
    c->eip = 0x43462cu; recomp_jump(c, 0x434631u); return;
}

void fn_00434631(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00434631 MOV ESI,EAX */
    c->eip = 0x434631u; recomp_jump(c, 0x434633u); return;
}

void fn_00434633(X86 *RECOMP_CTX c) {
    c->eip = 0x434633u; recomp_jump(c, 0x434637u); return;  /* 00434633 JMP 0x434637 */
}

void fn_00434635(X86 *RECOMP_CTX c) {
    {   /* 00434635 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434635u; recomp_jump(c, 0x434637u); return;
}

void fn_00434637(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00434637 MOV EAX,dword ptr [ESI] */
    c->eip = 0x434637u; recomp_jump(c, 0x434639u); return;
}

void fn_00434639(X86 *RECOMP_CTX c) {
    {   /* 00434639 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x434639u; recomp_jump(c, 0x43463au); return;
}

void fn_0043463a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0043463a MOV ECX,ESI */
    c->eip = 0x43463au; recomp_jump(c, 0x43463cu); return;
}

void fn_0043463c(X86 *RECOMP_CTX c) {
    {   /* 0043463c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x43463fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x43463cu; recomp_jump(c, 0x43463fu); return;
}

void fn_0043463f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0043463f MOV EDI,EAX */
    c->eip = 0x43463fu; recomp_jump(c, 0x434641u); return;
}

void fn_00434641(X86 *RECOMP_CTX c) {
    {   /* 00434641 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x434641u; recomp_jump(c, 0x434643u); return;
}

void fn_00434643(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x434643u; recomp_jump(c, 0x43464cu); return; }  /* 00434643 JNE 0x43464c */
    c->eip = 0x434643u; recomp_jump(c, 0x434645u); return;
}

void fn_00434645(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00434645 MOV EAX,dword ptr [ESI] */
    c->eip = 0x434645u; recomp_jump(c, 0x434647u); return;
}

void fn_00434647(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00434647 MOV ECX,ESI */
    c->eip = 0x434647u; recomp_jump(c, 0x434649u); return;
}

void fn_00434649(X86 *RECOMP_CTX c) {
    {   /* 00434649 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43464cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x434649u; recomp_jump(c, 0x43464cu); return;
}

void fn_0043464c(X86 *RECOMP_CTX c) {
    {   /* 0043464c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x43464cu; recomp_jump(c, 0x43464du); return;
}

void fn_0043464d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0043464d MOV EAX,EDI */
    c->eip = 0x43464du; recomp_jump(c, 0x43464fu); return;
}

void fn_0043464f(X86 *RECOMP_CTX c) {
    {   /* 0043464f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43464fu; recomp_jump(c, 0x434650u); return;
}

void fn_00434650(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434650 RET */
}

void fn_00435c50(X86 *RECOMP_CTX c) {
    {   /* 00435c50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435c50u; recomp_jump(c, 0x435c51u); return;
}

void fn_00435c51(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00435c51 MOV ESI,dword ptr [ESP + 0xc] */
    c->eip = 0x435c51u; recomp_jump(c, 0x435c55u); return;
}

void fn_00435c55(X86 *RECOMP_CTX c) {
    {   /* 00435c55 CMP byte ptr [ESI],0x20 */
        uint32_t ad_ = c->r[6];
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
    c->eip = 0x435c55u; recomp_jump(c, 0x435c58u); return;
}

void fn_00435c58(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00435c58 MOV EAX,ESI */
    c->eip = 0x435c58u; recomp_jump(c, 0x435c5au); return;
}

void fn_00435c5a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435c5au; recomp_jump(c, 0x435c69u); return; }  /* 00435c5a JNE 0x435c69 */
    c->eip = 0x435c5au; recomp_jump(c, 0x435c5cu); return;
}

void fn_00435c5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00435c5c LEA ESP,dword ptr [ESP] */
    c->eip = 0x435c5cu; recomp_jump(c, 0x435c60u); return;
}

void fn_00435c60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00435c60 MOV CL,byte ptr [EAX + 0x1] */
    c->eip = 0x435c60u; recomp_jump(c, 0x435c63u); return;
}

void fn_00435c63(X86 *RECOMP_CTX c) {
    {   /* 00435c63 INC EAX */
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
    c->eip = 0x435c63u; recomp_jump(c, 0x435c64u); return;
}

void fn_00435c64(X86 *RECOMP_CTX c) {
    {   /* 00435c64 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435c64u; recomp_jump(c, 0x435c67u); return;
}

void fn_00435c67(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435c67u; recomp_jump(c, 0x435c60u); return; }  /* 00435c67 JE 0x435c60 */
    c->eip = 0x435c67u; recomp_jump(c, 0x435c69u); return;
}

void fn_00435c69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00435c69 MOV CL,byte ptr [EAX] */
    c->eip = 0x435c69u; recomp_jump(c, 0x435c6bu); return;
}

void fn_00435c6b(X86 *RECOMP_CTX c) {
    {   /* 00435c6b TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435c6bu; recomp_jump(c, 0x435c6du); return;
}

void fn_00435c6d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435c6du; recomp_jump(c, 0x435c7du); return; }  /* 00435c6d JE 0x435c7d */
    c->eip = 0x435c6du; recomp_jump(c, 0x435c6fu); return;
}

void fn_00435c6f(X86 *RECOMP_CTX c) {
    ;  /* 00435c6f NOP */
    c->eip = 0x435c6fu; recomp_jump(c, 0x435c70u); return;
}

void fn_00435c70(X86 *RECOMP_CTX c) {
    {   /* 00435c70 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435c70u; recomp_jump(c, 0x435c73u); return;
}

void fn_00435c73(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435c73u; recomp_jump(c, 0x435c82u); return; }  /* 00435c73 JE 0x435c82 */
    c->eip = 0x435c73u; recomp_jump(c, 0x435c75u); return;
}

void fn_00435c75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00435c75 MOV CL,byte ptr [EAX + 0x1] */
    c->eip = 0x435c75u; recomp_jump(c, 0x435c78u); return;
}

void fn_00435c78(X86 *RECOMP_CTX c) {
    {   /* 00435c78 INC EAX */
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
    c->eip = 0x435c78u; recomp_jump(c, 0x435c79u); return;
}

void fn_00435c79(X86 *RECOMP_CTX c) {
    {   /* 00435c79 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435c79u; recomp_jump(c, 0x435c7bu); return;
}

void fn_00435c7b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435c7bu; recomp_jump(c, 0x435c70u); return; }  /* 00435c7b JNE 0x435c70 */
    c->eip = 0x435c7bu; recomp_jump(c, 0x435c7du); return;
}

void fn_00435c7d(X86 *RECOMP_CTX c) {
    {   /* 00435c7d CMP byte ptr [EAX],0x20 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x435c7du; recomp_jump(c, 0x435c80u); return;
}

void fn_00435c80(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435c80u; recomp_jump(c, 0x435c8bu); return; }  /* 00435c80 JNE 0x435c8b */
    c->eip = 0x435c80u; recomp_jump(c, 0x435c82u); return;
}

void fn_00435c82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00435c82 MOV CL,byte ptr [EAX + 0x1] */
    c->eip = 0x435c82u; recomp_jump(c, 0x435c85u); return;
}

void fn_00435c85(X86 *RECOMP_CTX c) {
    {   /* 00435c85 INC EAX */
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
    c->eip = 0x435c85u; recomp_jump(c, 0x435c86u); return;
}

void fn_00435c86(X86 *RECOMP_CTX c) {
    {   /* 00435c86 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435c86u; recomp_jump(c, 0x435c89u); return;
}

void fn_00435c89(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435c89u; recomp_jump(c, 0x435c82u); return; }  /* 00435c89 JE 0x435c82 */
    c->eip = 0x435c89u; recomp_jump(c, 0x435c8bu); return;
}

void fn_00435c8b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00435c8b MOV EAX,dword ptr [ESP + 0x8] */
    c->eip = 0x435c8bu; recomp_jump(c, 0x435c8fu); return;
}

void fn_00435c8f(X86 *RECOMP_CTX c) {
    {   /* 00435c8f PUSH 0x893aa8 */
        uint32_t v_ = 0x893aa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435c8fu; recomp_jump(c, 0x435c94u); return;
}

void fn_00435c94(X86 *RECOMP_CTX c) {
    {   /* 00435c94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435c94u; recomp_jump(c, 0x435c95u); return;
}

void fn_00435c95(X86 *RECOMP_CTX c) {
    {   /* 00435c95 CALL dword ptr [0x87f5c0] */
        uint32_t t_ = rd32(0x87f5c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x435c9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x435c95u; recomp_jump(c, 0x435c9bu); return;
}

void fn_00435c9b(X86 *RECOMP_CTX c) {
    {   /* 00435c9b ADD ESP,0x8 */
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
    c->eip = 0x435c9bu; recomp_jump(c, 0x435c9eu); return;
}

void fn_00435c9e(X86 *RECOMP_CTX c) {
    {   /* 00435c9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435c9eu; recomp_jump(c, 0x435ca0u); return;
}

void fn_00435ca0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435ca0u; recomp_jump(c, 0x435cb3u); return; }  /* 00435ca0 JNE 0x435cb3 */
    c->eip = 0x435ca0u; recomp_jump(c, 0x435ca2u); return;
}

void fn_00435ca2(X86 *RECOMP_CTX c) {
    {   /* 00435ca2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435ca2u; recomp_jump(c, 0x435ca3u); return;
}

void fn_00435ca3(X86 *RECOMP_CTX c) {
    {   /* 00435ca3 CALL dword ptr [0x87f5a0] */
        uint32_t t_ = rd32(0x87f5a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x435ca9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x435ca3u; recomp_jump(c, 0x435ca9u); return;
}

void fn_00435ca9(X86 *RECOMP_CTX c) {
    {   /* 00435ca9 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435ca9u; recomp_jump(c, 0x435cacu); return;
}

void fn_00435cac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00435cac MOV ECX,EAX */
    c->eip = 0x435cacu; recomp_jump(c, 0x435caeu); return;
}

void fn_00435cae(X86 *RECOMP_CTX c) {
    {   /* 00435cae CALL 0x4d9530 */
        c->r[4] -= 4; wr32(c->r[4], 0x435cb3u);
        recomp_call(c, 0x4d9530u);
    }
    c->eip = 0x435caeu; recomp_jump(c, 0x435cb3u); return;
}

void fn_00435cb3(X86 *RECOMP_CTX c) {
    {   /* 00435cb3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435cb3u; recomp_jump(c, 0x435cb5u); return;
}

void fn_00435cb5(X86 *RECOMP_CTX c) {
    {   /* 00435cb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x435cb5u; recomp_jump(c, 0x435cb6u); return;
}

void fn_00435cb6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435cb6 RET */
}

void fn_00435cc0(X86 *RECOMP_CTX c) {
    {   /* 00435cc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435cc0u; recomp_jump(c, 0x435cc1u); return;
}

void fn_00435cc1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00435cc1 MOV ESI,dword ptr [ESP + 0xc] */
    c->eip = 0x435cc1u; recomp_jump(c, 0x435cc5u); return;
}

void fn_00435cc5(X86 *RECOMP_CTX c) {
    {   /* 00435cc5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435cc5u; recomp_jump(c, 0x435cc7u); return;
}

void fn_00435cc7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435cc7u; recomp_jump(c, 0x435db3u); return; }  /* 00435cc7 JE 0x435db3 */
    c->eip = 0x435cc7u; recomp_jump(c, 0x435ccdu); return;
}

void fn_00435ccd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xffu), (uint8_t)(0x0u));  /* 00435ccd MOV byte ptr [ESI + 0xff],0x0 */
    c->eip = 0x435ccdu; recomp_jump(c, 0x435cd4u); return;
}

void fn_00435cd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00435cd4 MOV CL,byte ptr [ESI] */
    c->eip = 0x435cd4u; recomp_jump(c, 0x435cd6u); return;
}

void fn_00435cd6(X86 *RECOMP_CTX c) {
    {   /* 00435cd6 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435cd6u; recomp_jump(c, 0x435cd8u); return;
}

void fn_00435cd8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00435cd8 MOV EAX,ESI */
    c->eip = 0x435cd8u; recomp_jump(c, 0x435cdau); return;
}

void fn_00435cda(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435cdau; recomp_jump(c, 0x435cedu); return; }  /* 00435cda JE 0x435ced */
    c->eip = 0x435cdau; recomp_jump(c, 0x435cdcu); return;
}

void fn_00435cdc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00435cdc LEA ESP,dword ptr [ESP] */
    c->eip = 0x435cdcu; recomp_jump(c, 0x435ce0u); return;
}

void fn_00435ce0(X86 *RECOMP_CTX c) {
    {   /* 00435ce0 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435ce0u; recomp_jump(c, 0x435ce3u); return;
}

void fn_00435ce3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435ce3u; recomp_jump(c, 0x435cf2u); return; }  /* 00435ce3 JE 0x435cf2 */
    c->eip = 0x435ce3u; recomp_jump(c, 0x435ce5u); return;
}

void fn_00435ce5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00435ce5 MOV CL,byte ptr [EAX + 0x1] */
    c->eip = 0x435ce5u; recomp_jump(c, 0x435ce8u); return;
}

void fn_00435ce8(X86 *RECOMP_CTX c) {
    {   /* 00435ce8 INC EAX */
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
    c->eip = 0x435ce8u; recomp_jump(c, 0x435ce9u); return;
}

void fn_00435ce9(X86 *RECOMP_CTX c) {
    {   /* 00435ce9 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435ce9u; recomp_jump(c, 0x435cebu); return;
}

void fn_00435ceb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435cebu; recomp_jump(c, 0x435ce0u); return; }  /* 00435ceb JNE 0x435ce0 */
    c->eip = 0x435cebu; recomp_jump(c, 0x435cedu); return;
}

void fn_00435ced(X86 *RECOMP_CTX c) {
    {   /* 00435ced CMP byte ptr [EAX],0x20 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x435cedu; recomp_jump(c, 0x435cf0u); return;
}

void fn_00435cf0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435cf0u; recomp_jump(c, 0x435cfbu); return; }  /* 00435cf0 JNE 0x435cfb */
    c->eip = 0x435cf0u; recomp_jump(c, 0x435cf2u); return;
}

void fn_00435cf2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00435cf2 MOV CL,byte ptr [EAX + 0x1] */
    c->eip = 0x435cf2u; recomp_jump(c, 0x435cf5u); return;
}

void fn_00435cf5(X86 *RECOMP_CTX c) {
    {   /* 00435cf5 INC EAX */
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
    c->eip = 0x435cf5u; recomp_jump(c, 0x435cf6u); return;
}

void fn_00435cf6(X86 *RECOMP_CTX c) {
    {   /* 00435cf6 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435cf6u; recomp_jump(c, 0x435cf9u); return;
}

void fn_00435cf9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435cf9u; recomp_jump(c, 0x435cf2u); return; }  /* 00435cf9 JE 0x435cf2 */
    c->eip = 0x435cf9u; recomp_jump(c, 0x435cfbu); return;
}

void fn_00435cfb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00435cfb MOV EAX,dword ptr [ESP + 0x8] */
    c->eip = 0x435cfbu; recomp_jump(c, 0x435cffu); return;
}

void fn_00435cff(X86 *RECOMP_CTX c) {
    {   /* 00435cff SUB EAX,0x67 */
        uint32_t a_ = c->r[0], b_ = 0x67u;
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
    c->eip = 0x435cffu; recomp_jump(c, 0x435d02u); return;
}

void fn_00435d02(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435d02u; recomp_jump(c, 0x435d41u); return; }  /* 00435d02 JE 0x435d41 */
    c->eip = 0x435d02u; recomp_jump(c, 0x435d04u); return;
}

void fn_00435d04(X86 *RECOMP_CTX c) {
    {   /* 00435d04 DEC EAX */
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
    c->eip = 0x435d04u; recomp_jump(c, 0x435d05u); return;
}

void fn_00435d05(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435d05u; recomp_jump(c, 0x435d3du); return; }  /* 00435d05 JE 0x435d3d */
    c->eip = 0x435d05u; recomp_jump(c, 0x435d07u); return;
}

void fn_00435d07(X86 *RECOMP_CTX c) {
    {   /* 00435d07 DEC EAX */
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
    c->eip = 0x435d07u; recomp_jump(c, 0x435d08u); return;
}

void fn_00435d08(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x435d08u; recomp_jump(c, 0x435d18u); return; }  /* 00435d08 JE 0x435d18 */
    c->eip = 0x435d08u; recomp_jump(c, 0x435d0au); return;
}

void fn_00435d0a(X86 *RECOMP_CTX c) {
    wr8(c->r[6], (uint8_t)(0x0u));  /* 00435d0a MOV byte ptr [ESI],0x0 */
    c->eip = 0x435d0au; recomp_jump(c, 0x435d0du); return;
}

void fn_00435d0d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xffu), (uint8_t)(0x0u));  /* 00435d0d MOV byte ptr [ESI + 0xff],0x0 */
    c->eip = 0x435d0du; recomp_jump(c, 0x435d14u); return;
}

void fn_00435d14(X86 *RECOMP_CTX c) {
    {   /* 00435d14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435d14u; recomp_jump(c, 0x435d16u); return;
}

void fn_00435d16(X86 *RECOMP_CTX c) {
    {   /* 00435d16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x435d16u; recomp_jump(c, 0x435d17u); return;
}

void fn_00435d17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435d17 RET */
}

void fn_00435d18(X86 *RECOMP_CTX c) {
    c->r[1] = 0x893adcu;  /* 00435d18 MOV ECX,0x893adc */
    c->eip = 0x435d18u; recomp_jump(c, 0x435d1du); return;
}

void fn_00435d1d(X86 *RECOMP_CTX c) {
    {   /* 00435d1d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d1du; recomp_jump(c, 0x435d22u); return;
}

void fn_00435d22(X86 *RECOMP_CTX c) {
    {   /* 00435d22 CALL 0x4d9f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d27u);
        recomp_call(c, 0x4d9f80u);
    }
    c->eip = 0x435d22u; recomp_jump(c, 0x435d27u); return;
}

void fn_00435d27(X86 *RECOMP_CTX c) {
    {   /* 00435d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d27u; recomp_jump(c, 0x435d28u); return;
}

void fn_00435d28(X86 *RECOMP_CTX c) {
    {   /* 00435d28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d28u; recomp_jump(c, 0x435d29u); return;
}

void fn_00435d29(X86 *RECOMP_CTX c) {
    {   /* 00435d29 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x435d2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x435d29u; recomp_jump(c, 0x435d2fu); return;
}

void fn_00435d2f(X86 *RECOMP_CTX c) {
    {   /* 00435d2f ADD ESP,0xc */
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
    c->eip = 0x435d2fu; recomp_jump(c, 0x435d32u); return;
}

void fn_00435d32(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xffu), (uint8_t)(0x0u));  /* 00435d32 MOV byte ptr [ESI + 0xff],0x0 */
    c->eip = 0x435d32u; recomp_jump(c, 0x435d39u); return;
}

void fn_00435d39(X86 *RECOMP_CTX c) {
    {   /* 00435d39 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435d39u; recomp_jump(c, 0x435d3bu); return;
}

void fn_00435d3b(X86 *RECOMP_CTX c) {
    {   /* 00435d3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x435d3bu; recomp_jump(c, 0x435d3cu); return;
}

void fn_00435d3c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435d3c RET */
}

void fn_00435d3d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00435d3d MOV ECX,ESI */
    c->eip = 0x435d3du; recomp_jump(c, 0x435d3fu); return;
}

void fn_00435d3f(X86 *RECOMP_CTX c) {
    c->eip = 0x435d3fu; recomp_jump(c, 0x435d1du); return;  /* 00435d3f JMP 0x435d1d */
}

void fn_00435d41(X86 *RECOMP_CTX c) {
    {   /* 00435d41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d41u; recomp_jump(c, 0x435d42u); return;
}

void fn_00435d42(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x87f5c0u);  /* 00435d42 MOV EDI,dword ptr [0x87f5c0] */
    c->eip = 0x435d42u; recomp_jump(c, 0x435d48u); return;
}

void fn_00435d48(X86 *RECOMP_CTX c) {
    {   /* 00435d48 PUSH 0x893abc */
        uint32_t v_ = 0x893abcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d48u; recomp_jump(c, 0x435d4du); return;
}

void fn_00435d4d(X86 *RECOMP_CTX c) {
    {   /* 00435d4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d4du; recomp_jump(c, 0x435d4eu); return;
}

void fn_00435d4e(X86 *RECOMP_CTX c) {
    {   /* 00435d4e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x435d50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x435d4eu; recomp_jump(c, 0x435d50u); return;
}

void fn_00435d50(X86 *RECOMP_CTX c) {
    {   /* 00435d50 ADD ESP,0x8 */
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
    c->eip = 0x435d50u; recomp_jump(c, 0x435d53u); return;
}

void fn_00435d53(X86 *RECOMP_CTX c) {
    {   /* 00435d53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435d53u; recomp_jump(c, 0x435d55u); return;
}

void fn_00435d55(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435d55u; recomp_jump(c, 0x435d63u); return; }  /* 00435d55 JNE 0x435d63 */
    c->eip = 0x435d55u; recomp_jump(c, 0x435d57u); return;
}

void fn_00435d57(X86 *RECOMP_CTX c) {
    {   /* 00435d57 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d57u; recomp_jump(c, 0x435d5cu); return;
}

void fn_00435d5c(X86 *RECOMP_CTX c) {
    {   /* 00435d5c CALL 0x4d9500 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d61u);
        recomp_call(c, 0x4d9500u);
    }
    c->eip = 0x435d5cu; recomp_jump(c, 0x435d61u); return;
}

void fn_00435d61(X86 *RECOMP_CTX c) {
    c->eip = 0x435d61u; recomp_jump(c, 0x435da0u); return;  /* 00435d61 JMP 0x435da0 */
}

void fn_00435d63(X86 *RECOMP_CTX c) {
    {   /* 00435d63 PUSH 0x893ac8 */
        uint32_t v_ = 0x893ac8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d63u; recomp_jump(c, 0x435d68u); return;
}

void fn_00435d68(X86 *RECOMP_CTX c) {
    {   /* 00435d68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d68u; recomp_jump(c, 0x435d69u); return;
}

void fn_00435d69(X86 *RECOMP_CTX c) {
    {   /* 00435d69 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x435d6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x435d69u; recomp_jump(c, 0x435d6bu); return;
}

void fn_00435d6b(X86 *RECOMP_CTX c) {
    {   /* 00435d6b ADD ESP,0x8 */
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
    c->eip = 0x435d6bu; recomp_jump(c, 0x435d6eu); return;
}

void fn_00435d6e(X86 *RECOMP_CTX c) {
    {   /* 00435d6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435d6eu; recomp_jump(c, 0x435d70u); return;
}

void fn_00435d70(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435d70u; recomp_jump(c, 0x435d7eu); return; }  /* 00435d70 JNE 0x435d7e */
    c->eip = 0x435d70u; recomp_jump(c, 0x435d72u); return;
}

void fn_00435d72(X86 *RECOMP_CTX c) {
    {   /* 00435d72 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d72u; recomp_jump(c, 0x435d77u); return;
}

void fn_00435d77(X86 *RECOMP_CTX c) {
    {   /* 00435d77 CALL 0x4d94d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d7cu);
        recomp_call(c, 0x4d94d0u);
    }
    c->eip = 0x435d77u; recomp_jump(c, 0x435d7cu); return;
}

void fn_00435d7c(X86 *RECOMP_CTX c) {
    c->eip = 0x435d7cu; recomp_jump(c, 0x435da0u); return;  /* 00435d7c JMP 0x435da0 */
}

void fn_00435d7e(X86 *RECOMP_CTX c) {
    {   /* 00435d7e PUSH 0x893ad4 */
        uint32_t v_ = 0x893ad4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d7eu; recomp_jump(c, 0x435d83u); return;
}

void fn_00435d83(X86 *RECOMP_CTX c) {
    {   /* 00435d83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d83u; recomp_jump(c, 0x435d84u); return;
}

void fn_00435d84(X86 *RECOMP_CTX c) {
    {   /* 00435d84 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x435d86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x435d84u; recomp_jump(c, 0x435d86u); return;
}

void fn_00435d86(X86 *RECOMP_CTX c) {
    {   /* 00435d86 ADD ESP,0x8 */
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
    c->eip = 0x435d86u; recomp_jump(c, 0x435d89u); return;
}

void fn_00435d89(X86 *RECOMP_CTX c) {
    {   /* 00435d89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435d89u; recomp_jump(c, 0x435d8bu); return;
}

void fn_00435d8b(X86 *RECOMP_CTX c) {
    {   /* 00435d8b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435d8bu; recomp_jump(c, 0x435d90u); return;
}

void fn_00435d90(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x435d90u; recomp_jump(c, 0x435d99u); return; }  /* 00435d90 JNE 0x435d99 */
    c->eip = 0x435d90u; recomp_jump(c, 0x435d92u); return;
}

void fn_00435d92(X86 *RECOMP_CTX c) {
    {   /* 00435d92 CALL 0x4d9d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d97u);
        recomp_call(c, 0x4d9d60u);
    }
    c->eip = 0x435d92u; recomp_jump(c, 0x435d97u); return;
}

void fn_00435d97(X86 *RECOMP_CTX c) {
    c->eip = 0x435d97u; recomp_jump(c, 0x435da0u); return;  /* 00435d97 JMP 0x435da0 */
}

void fn_00435d99(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00435d99 MOV ECX,ESI */
    c->eip = 0x435d99u; recomp_jump(c, 0x435d9bu); return;
}

void fn_00435d9b(X86 *RECOMP_CTX c) {
    {   /* 00435d9b CALL 0x4d9f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x435da0u);
        recomp_call(c, 0x4d9f80u);
    }
    c->eip = 0x435d9bu; recomp_jump(c, 0x435da0u); return;
}

void fn_00435da0(X86 *RECOMP_CTX c) {
    {   /* 00435da0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435da0u; recomp_jump(c, 0x435da1u); return;
}

void fn_00435da1(X86 *RECOMP_CTX c) {
    {   /* 00435da1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435da1u; recomp_jump(c, 0x435da2u); return;
}

void fn_00435da2(X86 *RECOMP_CTX c) {
    {   /* 00435da2 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x435da8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x435da2u; recomp_jump(c, 0x435da8u); return;
}

void fn_00435da8(X86 *RECOMP_CTX c) {
    {   /* 00435da8 ADD ESP,0xc */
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
    c->eip = 0x435da8u; recomp_jump(c, 0x435dabu); return;
}

void fn_00435dab(X86 *RECOMP_CTX c) {
    {   /* 00435dab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x435dabu; recomp_jump(c, 0x435dacu); return;
}

void fn_00435dac(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xffu), (uint8_t)(0x0u));  /* 00435dac MOV byte ptr [ESI + 0xff],0x0 */
    c->eip = 0x435dacu; recomp_jump(c, 0x435db3u); return;
}

void fn_00435db3(X86 *RECOMP_CTX c) {
    {   /* 00435db3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435db3u; recomp_jump(c, 0x435db5u); return;
}

void fn_00435db5(X86 *RECOMP_CTX c) {
    {   /* 00435db5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x435db5u; recomp_jump(c, 0x435db6u); return;
}

void fn_00435db6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435db6 RET */
}

void fn_00435dc0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00435dc0 MOV ECX,dword ptr [ESP + 0x4] */
    c->eip = 0x435dc0u; recomp_jump(c, 0x435dc4u); return;
}

void fn_00435dc4(X86 *RECOMP_CTX c) {
    c->eip = 0x435dc4u; recomp_jump(c, 0x4d9dd0u); return;  /* 00435dc4 JMP 0x4d9dd0 */
}

void fn_00435ea0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00435ea0 MOV EDX,dword ptr [ESP + 0x4] */
    c->eip = 0x435ea0u; recomp_jump(c, 0x435ea4u); return;
}

void fn_00435ea4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00435ea4 MOV ECX,dword ptr [ESP + 0x8] */
    c->eip = 0x435ea4u; recomp_jump(c, 0x435ea8u); return;
}

void fn_00435ea8(X86 *RECOMP_CTX c) {
    {   /* 00435ea8 CALL 0x4d9b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x435eadu);
        recomp_call(c, 0x4d9b30u);
    }
    c->eip = 0x435ea8u; recomp_jump(c, 0x435eadu); return;
}

void fn_00435ead(X86 *RECOMP_CTX c) {
    {   /* 00435ead XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435eadu; recomp_jump(c, 0x435eafu); return;
}

void fn_00435eaf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435eaf RET */
}

void fn_00435eb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00435eb0 MOV EAX,dword ptr [ESP + 0xc] */
    c->eip = 0x435eb0u; recomp_jump(c, 0x435eb4u); return;
}

void fn_00435eb4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00435eb4 MOV ECX,dword ptr [ESP + 0x10] */
    c->eip = 0x435eb4u; recomp_jump(c, 0x435eb8u); return;
}

void fn_00435eb8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00435eb8 MOV EDX,dword ptr [ESP + 0x8] */
    c->eip = 0x435eb8u; recomp_jump(c, 0x435ebcu); return;
}

void fn_00435ebc(X86 *RECOMP_CTX c) {
    {   /* 00435ebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435ebcu; recomp_jump(c, 0x435ebdu); return;
}

void fn_00435ebd(X86 *RECOMP_CTX c) {
    {   /* 00435ebd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x435ebdu; recomp_jump(c, 0x435ebeu); return;
}

void fn_00435ebe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00435ebe MOV ECX,dword ptr [ESP + 0xc] */
    c->eip = 0x435ebeu; recomp_jump(c, 0x435ec2u); return;
}

void fn_00435ec2(X86 *RECOMP_CTX c) {
    {   /* 00435ec2 CALL 0x4d9cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x435ec7u);
        recomp_call(c, 0x4d9cf0u);
    }
    c->eip = 0x435ec2u; recomp_jump(c, 0x435ec7u); return;
}

void fn_00435ec7(X86 *RECOMP_CTX c) {
    {   /* 00435ec7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x435ec7u; recomp_jump(c, 0x435ec9u); return;
}

void fn_00435ec9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435ec9 RET */
}

void fn_00436020(X86 *RECOMP_CTX c) {
    {   /* 00436020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436020u; recomp_jump(c, 0x436021u); return;
}

void fn_00436021(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00436021 MOV ESI,dword ptr [ESP + 0x8] */
    c->eip = 0x436021u; recomp_jump(c, 0x436025u); return;
}

void fn_00436025(X86 *RECOMP_CTX c) {
    {   /* 00436025 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436025u; recomp_jump(c, 0x436026u); return;
}

void fn_00436026(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00436026 MOV EDI,dword ptr [ESP + 0x10] */
    c->eip = 0x436026u; recomp_jump(c, 0x43602au); return;
}

void fn_0043602a(X86 *RECOMP_CTX c) {
    {   /* 0043602a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43602au; recomp_jump(c, 0x43602cu); return;
}

void fn_0043602c(X86 *RECOMP_CTX c) {
    {   /* 0043602c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43602cu; recomp_jump(c, 0x43602du); return;
}

void fn_0043602d(X86 *RECOMP_CTX c) {
    {   /* 0043602d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43602du; recomp_jump(c, 0x43602eu); return;
}

void fn_0043602e(X86 *RECOMP_CTX c) {
    {   /* 0043602e PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43602eu; recomp_jump(c, 0x436030u); return;
}

void fn_00436030(X86 *RECOMP_CTX c) {
    c->r[1] = 0x96e5a8u;  /* 00436030 MOV ECX,0x96e5a8 */
    c->eip = 0x436030u; recomp_jump(c, 0x436035u); return;
}

void fn_00436035(X86 *RECOMP_CTX c) {
    {   /* 00436035 CALL 0x436320 */
        c->r[4] -= 4; wr32(c->r[4], 0x43603au);
        recomp_call(c, 0x436320u);
    }
    c->eip = 0x436035u; recomp_jump(c, 0x43603au); return;
}

void fn_0043603a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x96e748u);  /* 0043603a MOV EAX,dword ptr [0x96e748] */
    c->eip = 0x43603au; recomp_jump(c, 0x43603fu); return;
}

void fn_0043603f(X86 *RECOMP_CTX c) {
    {   /* 0043603f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43603fu; recomp_jump(c, 0x436041u); return;
}

void fn_00436041(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x436041u; recomp_jump(c, 0x43604fu); return; }  /* 00436041 JE 0x43604f */
    c->eip = 0x436041u; recomp_jump(c, 0x436043u); return;
}

void fn_00436043(X86 *RECOMP_CTX c) {
    {   /* 00436043 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436043u; recomp_jump(c, 0x436044u); return;
}

void fn_00436044(X86 *RECOMP_CTX c) {
    {   /* 00436044 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436044u; recomp_jump(c, 0x436045u); return;
}

void fn_00436045(X86 *RECOMP_CTX c) {
    {   /* 00436045 PUSH 0x96e5a8 */
        uint32_t v_ = 0x96e5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436045u; recomp_jump(c, 0x43604au); return;
}

void fn_0043604a(X86 *RECOMP_CTX c) {
    {   /* 0043604a CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x43604cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x43604au; recomp_jump(c, 0x43604cu); return;
}

void fn_0043604c(X86 *RECOMP_CTX c) {
    {   /* 0043604c ADD ESP,0xc */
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
    c->eip = 0x43604cu; recomp_jump(c, 0x43604fu); return;
}

void fn_0043604f(X86 *RECOMP_CTX c) {
    {   /* 0043604f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43604fu; recomp_jump(c, 0x436050u); return;
}

void fn_00436050(X86 *RECOMP_CTX c) {
    {   /* 00436050 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x436050u; recomp_jump(c, 0x436051u); return;
}

void fn_00436051(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436051 RET */
}

void fn_00436a90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x96e8b4u);  /* 00436a90 MOV EAX,dword ptr [0x96e8b4] */
    c->eip = 0x436a90u; recomp_jump(c, 0x436a95u); return;
}

void fn_00436a95(X86 *RECOMP_CTX c) {
    {   /* 00436a95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436a95u; recomp_jump(c, 0x436a97u); return;
}

void fn_00436a97(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x436a97u; recomp_jump(c, 0x436a9au); return; }  /* 00436a97 JNE 0x436a9a */
    c->eip = 0x436a97u; recomp_jump(c, 0x436a99u); return;
}

void fn_00436a99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436a99 RET */
}

void fn_00436a9a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00436a9a MOV ECX,dword ptr [ESP + 0xc] */
    c->eip = 0x436a9au; recomp_jump(c, 0x436a9eu); return;
}

void fn_00436a9e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00436a9e MOV EDX,dword ptr [ESP + 0x8] */
    c->eip = 0x436a9eu; recomp_jump(c, 0x436aa2u); return;
}

void fn_00436aa2(X86 *RECOMP_CTX c) {
    {   /* 00436aa2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436aa2u; recomp_jump(c, 0x436aa3u); return;
}

void fn_00436aa3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00436aa3 MOV ECX,dword ptr [ESP + 0x8] */
    c->eip = 0x436aa3u; recomp_jump(c, 0x436aa7u); return;
}

void fn_00436aa7(X86 *RECOMP_CTX c) {
    {   /* 00436aa7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436aa7u; recomp_jump(c, 0x436aa8u); return;
}

void fn_00436aa8(X86 *RECOMP_CTX c) {
    {   /* 00436aa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436aa8u; recomp_jump(c, 0x436aa9u); return;
}

void fn_00436aa9(X86 *RECOMP_CTX c) {
    {   /* 00436aa9 PUSH 0x96e758 */
        uint32_t v_ = 0x96e758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436aa9u; recomp_jump(c, 0x436aaeu); return;
}

void fn_00436aae(X86 *RECOMP_CTX c) {
    {   /* 00436aae CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x436ab0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436aaeu; recomp_jump(c, 0x436ab0u); return;
}

void fn_00436ab0(X86 *RECOMP_CTX c) {
    {   /* 00436ab0 ADD ESP,0x10 */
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
    c->eip = 0x436ab0u; recomp_jump(c, 0x436ab3u); return;
}

void fn_00436ab3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436ab3 RET */
}

void fn_00436b30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00436b30 MOV EAX,dword ptr [ESP + 0x4] */
    c->eip = 0x436b30u; recomp_jump(c, 0x436b34u); return;
}

void fn_00436b34(X86 *RECOMP_CTX c) {
    {   /* 00436b34 SUB EAX,0x65 */
        uint32_t a_ = c->r[0], b_ = 0x65u;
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
    c->eip = 0x436b34u; recomp_jump(c, 0x436b37u); return;
}

void fn_00436b37(X86 *RECOMP_CTX c) {
    {   /* 00436b37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b37u; recomp_jump(c, 0x436b38u); return;
}

void fn_00436b38(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00436b38 MOV ESI,dword ptr [ESP + 0xc] */
    c->eip = 0x436b38u; recomp_jump(c, 0x436b3cu); return;
}

void fn_00436b3c(X86 *RECOMP_CTX c) {
    {   /* 00436b3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b3cu; recomp_jump(c, 0x436b3du); return;
}

void fn_00436b3d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)(0x0u));  /* 00436b3d MOV byte ptr [ESI + 0xfe],0x0 */
    c->eip = 0x436b3du; recomp_jump(c, 0x436b44u); return;
}

void fn_00436b44(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x436b44u; recomp_jump(c, 0x436c2bu); return; }  /* 00436b44 JE 0x436c2b */
    c->eip = 0x436b44u; recomp_jump(c, 0x436b4au); return;
}

void fn_00436b4a(X86 *RECOMP_CTX c) {
    {   /* 00436b4a DEC EAX */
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
    c->eip = 0x436b4au; recomp_jump(c, 0x436b4bu); return;
}

void fn_00436b4b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x436b4bu; recomp_jump(c, 0x436c0cu); return; }  /* 00436b4b JE 0x436c0c */
    c->eip = 0x436b4bu; recomp_jump(c, 0x436b51u); return;
}

void fn_00436b51(X86 *RECOMP_CTX c) {
    {   /* 00436b51 DEC EAX */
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
    c->eip = 0x436b51u; recomp_jump(c, 0x436b52u); return;
}

void fn_00436b52(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x436b52u; recomp_jump(c, 0x436c3du); return; }  /* 00436b52 JNE 0x436c3d */
    c->eip = 0x436b52u; recomp_jump(c, 0x436b58u); return;
}

void fn_00436b58(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x87f5c0u);  /* 00436b58 MOV EDI,dword ptr [0x87f5c0] */
    c->eip = 0x436b58u; recomp_jump(c, 0x436b5eu); return;
}

void fn_00436b5e(X86 *RECOMP_CTX c) {
    {   /* 00436b5e PUSH 0x893c54 */
        uint32_t v_ = 0x893c54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b5eu; recomp_jump(c, 0x436b63u); return;
}

void fn_00436b63(X86 *RECOMP_CTX c) {
    {   /* 00436b63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b63u; recomp_jump(c, 0x436b64u); return;
}

void fn_00436b64(X86 *RECOMP_CTX c) {
    {   /* 00436b64 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x436b66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436b64u; recomp_jump(c, 0x436b66u); return;
}

void fn_00436b66(X86 *RECOMP_CTX c) {
    {   /* 00436b66 ADD ESP,0x8 */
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
    c->eip = 0x436b66u; recomp_jump(c, 0x436b69u); return;
}

void fn_00436b69(X86 *RECOMP_CTX c) {
    {   /* 00436b69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436b69u; recomp_jump(c, 0x436b6bu); return;
}

void fn_00436b6b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x436b6bu; recomp_jump(c, 0x436b8eu); return; }  /* 00436b6b JNE 0x436b8e */
    c->eip = 0x436b6bu; recomp_jump(c, 0x436b6du); return;
}

void fn_00436b6d(X86 *RECOMP_CTX c) {
    {   /* 00436b6d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b6du; recomp_jump(c, 0x436b72u); return;
}

void fn_00436b72(X86 *RECOMP_CTX c) {
    {   /* 00436b72 CALL 0x4d9500 */
        c->r[4] -= 4; wr32(c->r[4], 0x436b77u);
        recomp_call(c, 0x4d9500u);
    }
    c->eip = 0x436b72u; recomp_jump(c, 0x436b77u); return;
}

void fn_00436b77(X86 *RECOMP_CTX c) {
    {   /* 00436b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b77u; recomp_jump(c, 0x436b78u); return;
}

void fn_00436b78(X86 *RECOMP_CTX c) {
    {   /* 00436b78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b78u; recomp_jump(c, 0x436b79u); return;
}

void fn_00436b79(X86 *RECOMP_CTX c) {
    {   /* 00436b79 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x436b7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436b79u; recomp_jump(c, 0x436b7fu); return;
}

void fn_00436b7f(X86 *RECOMP_CTX c) {
    {   /* 00436b7f ADD ESP,0xc */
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
    c->eip = 0x436b7fu; recomp_jump(c, 0x436b82u); return;
}

void fn_00436b82(X86 *RECOMP_CTX c) {
    {   /* 00436b82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x436b82u; recomp_jump(c, 0x436b83u); return;
}

void fn_00436b83(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)(0x0u));  /* 00436b83 MOV byte ptr [ESI + 0xfe],0x0 */
    c->eip = 0x436b83u; recomp_jump(c, 0x436b8au); return;
}

void fn_00436b8a(X86 *RECOMP_CTX c) {
    {   /* 00436b8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436b8au; recomp_jump(c, 0x436b8cu); return;
}

void fn_00436b8c(X86 *RECOMP_CTX c) {
    {   /* 00436b8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x436b8cu; recomp_jump(c, 0x436b8du); return;
}

void fn_00436b8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436b8d RET */
}

void fn_00436b8e(X86 *RECOMP_CTX c) {
    {   /* 00436b8e PUSH 0x893c60 */
        uint32_t v_ = 0x893c60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b8eu; recomp_jump(c, 0x436b93u); return;
}

void fn_00436b93(X86 *RECOMP_CTX c) {
    {   /* 00436b93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b93u; recomp_jump(c, 0x436b94u); return;
}

void fn_00436b94(X86 *RECOMP_CTX c) {
    {   /* 00436b94 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x436b96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436b94u; recomp_jump(c, 0x436b96u); return;
}

void fn_00436b96(X86 *RECOMP_CTX c) {
    {   /* 00436b96 ADD ESP,0x8 */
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
    c->eip = 0x436b96u; recomp_jump(c, 0x436b99u); return;
}

void fn_00436b99(X86 *RECOMP_CTX c) {
    {   /* 00436b99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436b99u; recomp_jump(c, 0x436b9bu); return;
}

void fn_00436b9b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x436b9bu; recomp_jump(c, 0x436bbeu); return; }  /* 00436b9b JNE 0x436bbe */
    c->eip = 0x436b9bu; recomp_jump(c, 0x436b9du); return;
}

void fn_00436b9d(X86 *RECOMP_CTX c) {
    {   /* 00436b9d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436b9du; recomp_jump(c, 0x436ba2u); return;
}

void fn_00436ba2(X86 *RECOMP_CTX c) {
    {   /* 00436ba2 CALL 0x4d94d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x436ba7u);
        recomp_call(c, 0x4d94d0u);
    }
    c->eip = 0x436ba2u; recomp_jump(c, 0x436ba7u); return;
}

void fn_00436ba7(X86 *RECOMP_CTX c) {
    {   /* 00436ba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436ba7u; recomp_jump(c, 0x436ba8u); return;
}

void fn_00436ba8(X86 *RECOMP_CTX c) {
    {   /* 00436ba8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436ba8u; recomp_jump(c, 0x436ba9u); return;
}

void fn_00436ba9(X86 *RECOMP_CTX c) {
    {   /* 00436ba9 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x436bafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436ba9u; recomp_jump(c, 0x436bafu); return;
}

void fn_00436baf(X86 *RECOMP_CTX c) {
    {   /* 00436baf ADD ESP,0xc */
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
    c->eip = 0x436bafu; recomp_jump(c, 0x436bb2u); return;
}

void fn_00436bb2(X86 *RECOMP_CTX c) {
    {   /* 00436bb2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x436bb2u; recomp_jump(c, 0x436bb3u); return;
}

void fn_00436bb3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)(0x0u));  /* 00436bb3 MOV byte ptr [ESI + 0xfe],0x0 */
    c->eip = 0x436bb3u; recomp_jump(c, 0x436bbau); return;
}

void fn_00436bba(X86 *RECOMP_CTX c) {
    {   /* 00436bba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436bbau; recomp_jump(c, 0x436bbcu); return;
}

void fn_00436bbc(X86 *RECOMP_CTX c) {
    {   /* 00436bbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x436bbcu; recomp_jump(c, 0x436bbdu); return;
}

void fn_00436bbd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436bbd RET */
}

void fn_00436bbe(X86 *RECOMP_CTX c) {
    {   /* 00436bbe PUSH 0x893c6c */
        uint32_t v_ = 0x893c6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436bbeu; recomp_jump(c, 0x436bc3u); return;
}

void fn_00436bc3(X86 *RECOMP_CTX c) {
    {   /* 00436bc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436bc3u; recomp_jump(c, 0x436bc4u); return;
}

void fn_00436bc4(X86 *RECOMP_CTX c) {
    {   /* 00436bc4 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x436bc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436bc4u; recomp_jump(c, 0x436bc6u); return;
}

void fn_00436bc6(X86 *RECOMP_CTX c) {
    {   /* 00436bc6 ADD ESP,0x8 */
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
    c->eip = 0x436bc6u; recomp_jump(c, 0x436bc9u); return;
}

void fn_00436bc9(X86 *RECOMP_CTX c) {
    {   /* 00436bc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436bc9u; recomp_jump(c, 0x436bcbu); return;
}

void fn_00436bcb(X86 *RECOMP_CTX c) {
    {   /* 00436bcb PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436bcbu; recomp_jump(c, 0x436bd0u); return;
}

void fn_00436bd0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x436bd0u; recomp_jump(c, 0x436beeu); return; }  /* 00436bd0 JNE 0x436bee */
    c->eip = 0x436bd0u; recomp_jump(c, 0x436bd2u); return;
}

void fn_00436bd2(X86 *RECOMP_CTX c) {
    {   /* 00436bd2 CALL 0x4d9d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x436bd7u);
        recomp_call(c, 0x4d9d60u);
    }
    c->eip = 0x436bd2u; recomp_jump(c, 0x436bd7u); return;
}

void fn_00436bd7(X86 *RECOMP_CTX c) {
    {   /* 00436bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436bd7u; recomp_jump(c, 0x436bd8u); return;
}

void fn_00436bd8(X86 *RECOMP_CTX c) {
    {   /* 00436bd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436bd8u; recomp_jump(c, 0x436bd9u); return;
}

void fn_00436bd9(X86 *RECOMP_CTX c) {
    {   /* 00436bd9 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x436bdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436bd9u; recomp_jump(c, 0x436bdfu); return;
}

void fn_00436bdf(X86 *RECOMP_CTX c) {
    {   /* 00436bdf ADD ESP,0xc */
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
    c->eip = 0x436bdfu; recomp_jump(c, 0x436be2u); return;
}

void fn_00436be2(X86 *RECOMP_CTX c) {
    {   /* 00436be2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x436be2u; recomp_jump(c, 0x436be3u); return;
}

void fn_00436be3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)(0x0u));  /* 00436be3 MOV byte ptr [ESI + 0xfe],0x0 */
    c->eip = 0x436be3u; recomp_jump(c, 0x436beau); return;
}

void fn_00436bea(X86 *RECOMP_CTX c) {
    {   /* 00436bea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436beau; recomp_jump(c, 0x436becu); return;
}

void fn_00436bec(X86 *RECOMP_CTX c) {
    {   /* 00436bec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x436becu; recomp_jump(c, 0x436bedu); return;
}

void fn_00436bed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436bed RET */
}

void fn_00436bee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00436bee MOV ECX,ESI */
    c->eip = 0x436beeu; recomp_jump(c, 0x436bf0u); return;
}

void fn_00436bf0(X86 *RECOMP_CTX c) {
    {   /* 00436bf0 CALL 0x4d9f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x436bf5u);
        recomp_call(c, 0x4d9f80u);
    }
    c->eip = 0x436bf0u; recomp_jump(c, 0x436bf5u); return;
}

void fn_00436bf5(X86 *RECOMP_CTX c) {
    {   /* 00436bf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436bf5u; recomp_jump(c, 0x436bf6u); return;
}

void fn_00436bf6(X86 *RECOMP_CTX c) {
    {   /* 00436bf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436bf6u; recomp_jump(c, 0x436bf7u); return;
}

void fn_00436bf7(X86 *RECOMP_CTX c) {
    {   /* 00436bf7 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x436bfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436bf7u; recomp_jump(c, 0x436bfdu); return;
}

void fn_00436bfd(X86 *RECOMP_CTX c) {
    {   /* 00436bfd ADD ESP,0xc */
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
    c->eip = 0x436bfdu; recomp_jump(c, 0x436c00u); return;
}

void fn_00436c00(X86 *RECOMP_CTX c) {
    {   /* 00436c00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x436c00u; recomp_jump(c, 0x436c01u); return;
}

void fn_00436c01(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)(0x0u));  /* 00436c01 MOV byte ptr [ESI + 0xfe],0x0 */
    c->eip = 0x436c01u; recomp_jump(c, 0x436c08u); return;
}

void fn_00436c08(X86 *RECOMP_CTX c) {
    {   /* 00436c08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436c08u; recomp_jump(c, 0x436c0au); return;
}

void fn_00436c0a(X86 *RECOMP_CTX c) {
    {   /* 00436c0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x436c0au; recomp_jump(c, 0x436c0bu); return;
}

void fn_00436c0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436c0b RET */
}

void fn_00436c0c(X86 *RECOMP_CTX c) {
    {   /* 00436c0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436c0cu; recomp_jump(c, 0x436c0du); return;
}

void fn_00436c0d(X86 *RECOMP_CTX c) {
    {   /* 00436c0d CALL dword ptr [0x87f5a0] */
        uint32_t t_ = rd32(0x87f5a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x436c13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436c0du; recomp_jump(c, 0x436c13u); return;
}

void fn_00436c13(X86 *RECOMP_CTX c) {
    {   /* 00436c13 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436c13u; recomp_jump(c, 0x436c16u); return;
}

void fn_00436c16(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00436c16 MOV EDX,ESI */
    c->eip = 0x436c16u; recomp_jump(c, 0x436c18u); return;
}

void fn_00436c18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00436c18 MOV ECX,EAX */
    c->eip = 0x436c18u; recomp_jump(c, 0x436c1au); return;
}

void fn_00436c1a(X86 *RECOMP_CTX c) {
    {   /* 00436c1a CALL 0x4d9620 */
        c->r[4] -= 4; wr32(c->r[4], 0x436c1fu);
        recomp_call(c, 0x4d9620u);
    }
    c->eip = 0x436c1au; recomp_jump(c, 0x436c1fu); return;
}

void fn_00436c1f(X86 *RECOMP_CTX c) {
    {   /* 00436c1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436c1fu; recomp_jump(c, 0x436c21u); return;
}

void fn_00436c21(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x436c21u; recomp_jump(c, 0x436c3du); return; }  /* 00436c21 JNE 0x436c3d */
    c->eip = 0x436c21u; recomp_jump(c, 0x436c23u); return;
}

void fn_00436c23(X86 *RECOMP_CTX c) {
    {   /* 00436c23 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x436c23u; recomp_jump(c, 0x436c24u); return;
}

void fn_00436c24(X86 *RECOMP_CTX c) {
    c->r[0] = 0x893c3cu;  /* 00436c24 MOV EAX,0x893c3c */
    c->eip = 0x436c24u; recomp_jump(c, 0x436c29u); return;
}

void fn_00436c29(X86 *RECOMP_CTX c) {
    {   /* 00436c29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x436c29u; recomp_jump(c, 0x436c2au); return;
}

void fn_00436c2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436c2a RET */
}

void fn_00436c2b(X86 *RECOMP_CTX c) {
    {   /* 00436c2b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436c2bu; recomp_jump(c, 0x436c2du); return;
}

void fn_00436c2d(X86 *RECOMP_CTX c) {
    {   /* 00436c2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436c2du; recomp_jump(c, 0x436c2eu); return;
}

void fn_00436c2e(X86 *RECOMP_CTX c) {
    {   /* 00436c2e CALL 0x4d9610 */
        c->r[4] -= 4; wr32(c->r[4], 0x436c33u);
        recomp_call(c, 0x4d9610u);
    }
    c->eip = 0x436c2eu; recomp_jump(c, 0x436c33u); return;
}

void fn_00436c33(X86 *RECOMP_CTX c) {
    {   /* 00436c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436c33u; recomp_jump(c, 0x436c34u); return;
}

void fn_00436c34(X86 *RECOMP_CTX c) {
    {   /* 00436c34 CALL dword ptr [0x87f474] */
        uint32_t t_ = rd32(0x87f474u);
        c->r[4] -= 4; wr32(c->r[4], 0x436c3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x436c34u; recomp_jump(c, 0x436c3au); return;
}

void fn_00436c3a(X86 *RECOMP_CTX c) {
    {   /* 00436c3a ADD ESP,0xc */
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
    c->eip = 0x436c3au; recomp_jump(c, 0x436c3du); return;
}

void fn_00436c3d(X86 *RECOMP_CTX c) {
    {   /* 00436c3d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x436c3du; recomp_jump(c, 0x436c3eu); return;
}

void fn_00436c3e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)(0x0u));  /* 00436c3e MOV byte ptr [ESI + 0xfe],0x0 */
    c->eip = 0x436c3eu; recomp_jump(c, 0x436c45u); return;
}

void fn_00436c45(X86 *RECOMP_CTX c) {
    {   /* 00436c45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436c45u; recomp_jump(c, 0x436c47u); return;
}

void fn_00436c47(X86 *RECOMP_CTX c) {
    {   /* 00436c47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x436c47u; recomp_jump(c, 0x436c48u); return;
}

void fn_00436c48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436c48 RET */
}

void fn_00436d20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00436d20 MOV EAX,dword ptr [ESP + 0x4] */
    c->eip = 0x436d20u; recomp_jump(c, 0x436d24u); return;
}

void fn_00436d24(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00436d24 MOV EDX,dword ptr [ESP + 0x8] */
    c->eip = 0x436d24u; recomp_jump(c, 0x436d28u); return;
}

void fn_00436d28(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00436d28 MOV ECX,dword ptr [ESP + 0xc] */
    c->eip = 0x436d28u; recomp_jump(c, 0x436d2cu); return;
}

void fn_00436d2c(X86 *RECOMP_CTX c) {
    {   /* 00436d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436d2cu; recomp_jump(c, 0x436d2du); return;
}

void fn_00436d2d(X86 *RECOMP_CTX c) {
    {   /* 00436d2d CALL 0x4d9950 */
        c->r[4] -= 4; wr32(c->r[4], 0x436d32u);
        recomp_call(c, 0x4d9950u);
    }
    c->eip = 0x436d2du; recomp_jump(c, 0x436d32u); return;
}

void fn_00436d32(X86 *RECOMP_CTX c) {
    {   /* 00436d32 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436d32u; recomp_jump(c, 0x436d34u); return;
}

void fn_00436d34(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436d34 RET */
}

void fn_00436d40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00436d40 MOV EAX,dword ptr [ESP + 0xc] */
    c->eip = 0x436d40u; recomp_jump(c, 0x436d44u); return;
}

void fn_00436d44(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00436d44 MOV ECX,dword ptr [ESP + 0x10] */
    c->eip = 0x436d44u; recomp_jump(c, 0x436d48u); return;
}

void fn_00436d48(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00436d48 MOV EDX,dword ptr [ESP + 0x8] */
    c->eip = 0x436d48u; recomp_jump(c, 0x436d4cu); return;
}

void fn_00436d4c(X86 *RECOMP_CTX c) {
    {   /* 00436d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436d4cu; recomp_jump(c, 0x436d4du); return;
}

void fn_00436d4d(X86 *RECOMP_CTX c) {
    {   /* 00436d4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436d4du; recomp_jump(c, 0x436d4eu); return;
}

void fn_00436d4e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00436d4e MOV ECX,dword ptr [ESP + 0xc] */
    c->eip = 0x436d4eu; recomp_jump(c, 0x436d52u); return;
}

void fn_00436d52(X86 *RECOMP_CTX c) {
    {   /* 00436d52 CALL 0x4d9cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x436d57u);
        recomp_call(c, 0x4d9cf0u);
    }
    c->eip = 0x436d52u; recomp_jump(c, 0x436d57u); return;
}

void fn_00436d57(X86 *RECOMP_CTX c) {
    {   /* 00436d57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x436d57u; recomp_jump(c, 0x436d59u); return;
}

void fn_00436d59(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436d59 RET */
}

void fn_00436e70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00436e70 MOV EAX,dword ptr [ESP + 0x4] */
    c->eip = 0x436e70u; recomp_jump(c, 0x436e74u); return;
}

void fn_00436e74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00436e74 MOV ECX,dword ptr [ESP + 0x8] */
    c->eip = 0x436e74u; recomp_jump(c, 0x436e78u); return;
}

void fn_00436e78(X86 *RECOMP_CTX c) {
    {   /* 00436e78 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436e78u; recomp_jump(c, 0x436e7au); return;
}

void fn_00436e7a(X86 *RECOMP_CTX c) {
    {   /* 00436e7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436e7au; recomp_jump(c, 0x436e7bu); return;
}

void fn_00436e7b(X86 *RECOMP_CTX c) {
    {   /* 00436e7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436e7bu; recomp_jump(c, 0x436e7cu); return;
}

void fn_00436e7c(X86 *RECOMP_CTX c) {
    {   /* 00436e7c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436e7cu; recomp_jump(c, 0x436e7eu); return;
}

void fn_00436e7e(X86 *RECOMP_CTX c) {
    {   /* 00436e7e PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x436e7eu; recomp_jump(c, 0x436e80u); return;
}

void fn_00436e80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x96e758u;  /* 00436e80 MOV ECX,0x96e758 */
    c->eip = 0x436e80u; recomp_jump(c, 0x436e85u); return;
}

void fn_00436e85(X86 *RECOMP_CTX c) {
    {   /* 00436e85 CALL 0x437230 */
        c->r[4] -= 4; wr32(c->r[4], 0x436e8au);
        recomp_call(c, 0x437230u);
    }
    c->eip = 0x436e85u; recomp_jump(c, 0x436e8au); return;
}

void fn_00436e8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00436e8a RET */
}

void fn_00437040(X86 *RECOMP_CTX c) {
    {   /* 00437040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437040u; recomp_jump(c, 0x437041u); return;
}

void fn_00437041(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x87f5c0u);  /* 00437041 MOV EBX,dword ptr [0x87f5c0] */
    c->eip = 0x437041u; recomp_jump(c, 0x437047u); return;
}

void fn_00437047(X86 *RECOMP_CTX c) {
    {   /* 00437047 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437047u; recomp_jump(c, 0x437048u); return;
}

void fn_00437048(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00437048 MOV EDI,dword ptr [ESP + 0xc] */
    c->eip = 0x437048u; recomp_jump(c, 0x43704cu); return;
}

void fn_0043704c(X86 *RECOMP_CTX c) {
    {   /* 0043704c PUSH 0x893bf0 */
        uint32_t v_ = 0x893bf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43704cu; recomp_jump(c, 0x437051u); return;
}

void fn_00437051(X86 *RECOMP_CTX c) {
    {   /* 00437051 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437051u; recomp_jump(c, 0x437052u); return;
}

void fn_00437052(X86 *RECOMP_CTX c) {
    {   /* 00437052 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x437054u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437052u; recomp_jump(c, 0x437054u); return;
}

void fn_00437054(X86 *RECOMP_CTX c) {
    {   /* 00437054 ADD ESP,0x8 */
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
    c->eip = 0x437054u; recomp_jump(c, 0x437057u); return;
}

void fn_00437057(X86 *RECOMP_CTX c) {
    {   /* 00437057 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437057u; recomp_jump(c, 0x437059u); return;
}

void fn_00437059(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437059u; recomp_jump(c, 0x437075u); return; }  /* 00437059 JNE 0x437075 */
    c->eip = 0x437059u; recomp_jump(c, 0x43705bu); return;
}

void fn_0043705b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0043705b MOV EAX,dword ptr [ESP + 0x10] */
    c->eip = 0x43705bu; recomp_jump(c, 0x43705fu); return;
}

void fn_0043705f(X86 *RECOMP_CTX c) {
    {   /* 0043705f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43705fu; recomp_jump(c, 0x437060u); return;
}

void fn_00437060(X86 *RECOMP_CTX c) {
    {   /* 00437060 CALL dword ptr [0x87f5a0] */
        uint32_t t_ = rd32(0x87f5a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x437066u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437060u; recomp_jump(c, 0x437066u); return;
}

void fn_00437066(X86 *RECOMP_CTX c) {
    {   /* 00437066 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437066u; recomp_jump(c, 0x437069u); return;
}

void fn_00437069(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00437069 MOV ECX,EAX */
    c->eip = 0x437069u; recomp_jump(c, 0x43706bu); return;
}

void fn_0043706b(X86 *RECOMP_CTX c) {
    {   /* 0043706b CALL 0x4d95b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x437070u);
        recomp_call(c, 0x4d95b0u);
    }
    c->eip = 0x43706bu; recomp_jump(c, 0x437070u); return;
}

void fn_00437070(X86 *RECOMP_CTX c) {
    {   /* 00437070 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x437070u; recomp_jump(c, 0x437071u); return;
}

void fn_00437071(X86 *RECOMP_CTX c) {
    {   /* 00437071 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437071u; recomp_jump(c, 0x437073u); return;
}

void fn_00437073(X86 *RECOMP_CTX c) {
    {   /* 00437073 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x437073u; recomp_jump(c, 0x437074u); return;
}

void fn_00437074(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437074 RET */
}

void fn_00437075(X86 *RECOMP_CTX c) {
    {   /* 00437075 PUSH 0x893c04 */
        uint32_t v_ = 0x893c04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437075u; recomp_jump(c, 0x43707au); return;
}

void fn_0043707a(X86 *RECOMP_CTX c) {
    {   /* 0043707a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43707au; recomp_jump(c, 0x43707bu); return;
}

void fn_0043707b(X86 *RECOMP_CTX c) {
    {   /* 0043707b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x43707du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x43707bu; recomp_jump(c, 0x43707du); return;
}

void fn_0043707d(X86 *RECOMP_CTX c) {
    {   /* 0043707d ADD ESP,0x8 */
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
    c->eip = 0x43707du; recomp_jump(c, 0x437080u); return;
}

void fn_00437080(X86 *RECOMP_CTX c) {
    {   /* 00437080 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437080u; recomp_jump(c, 0x437082u); return;
}

void fn_00437082(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437082u; recomp_jump(c, 0x437091u); return; }  /* 00437082 JNE 0x437091 */
    c->eip = 0x437082u; recomp_jump(c, 0x437084u); return;
}

void fn_00437084(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00437084 MOV ECX,dword ptr [ESP + 0x10] */
    c->eip = 0x437084u; recomp_jump(c, 0x437088u); return;
}

void fn_00437088(X86 *RECOMP_CTX c) {
    {   /* 00437088 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x437088u; recomp_jump(c, 0x437089u); return;
}

void fn_00437089(X86 *RECOMP_CTX c) {
    wr32(0x99ef7cu, (uint32_t)(c->r[1]));  /* 00437089 MOV dword ptr [0x99ef7c],ECX */
    c->eip = 0x437089u; recomp_jump(c, 0x43708fu); return;
}

void fn_0043708f(X86 *RECOMP_CTX c) {
    {   /* 0043708f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x43708fu; recomp_jump(c, 0x437090u); return;
}

void fn_00437090(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437090 RET */
}

void fn_00437091(X86 *RECOMP_CTX c) {
    {   /* 00437091 PUSH 0x893c14 */
        uint32_t v_ = 0x893c14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437091u; recomp_jump(c, 0x437096u); return;
}

void fn_00437096(X86 *RECOMP_CTX c) {
    {   /* 00437096 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437096u; recomp_jump(c, 0x437097u); return;
}

void fn_00437097(X86 *RECOMP_CTX c) {
    {   /* 00437097 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x437099u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437097u; recomp_jump(c, 0x437099u); return;
}

void fn_00437099(X86 *RECOMP_CTX c) {
    {   /* 00437099 ADD ESP,0x8 */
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
    c->eip = 0x437099u; recomp_jump(c, 0x43709cu); return;
}

void fn_0043709c(X86 *RECOMP_CTX c) {
    {   /* 0043709c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43709cu; recomp_jump(c, 0x43709eu); return;
}

void fn_0043709e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x43709eu; recomp_jump(c, 0x4370adu); return; }  /* 0043709e JNE 0x4370ad */
    c->eip = 0x43709eu; recomp_jump(c, 0x4370a0u); return;
}

void fn_004370a0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 004370a0 MOV EDX,dword ptr [ESP + 0x10] */
    c->eip = 0x4370a0u; recomp_jump(c, 0x4370a4u); return;
}

void fn_004370a4(X86 *RECOMP_CTX c) {
    {   /* 004370a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4370a4u; recomp_jump(c, 0x4370a5u); return;
}

void fn_004370a5(X86 *RECOMP_CTX c) {
    wr32(0x99ef78u, (uint32_t)(c->r[2]));  /* 004370a5 MOV dword ptr [0x99ef78],EDX */
    c->eip = 0x4370a5u; recomp_jump(c, 0x4370abu); return;
}

void fn_004370ab(X86 *RECOMP_CTX c) {
    {   /* 004370ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4370abu; recomp_jump(c, 0x4370acu); return;
}

void fn_004370ac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004370ac RET */
}

void fn_004370ad(X86 *RECOMP_CTX c) {
    {   /* 004370ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370adu; recomp_jump(c, 0x4370aeu); return;
}

void fn_004370ae(X86 *RECOMP_CTX c) {
    {   /* 004370ae PUSH 0x893c20 */
        uint32_t v_ = 0x893c20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370aeu; recomp_jump(c, 0x4370b3u); return;
}

void fn_004370b3(X86 *RECOMP_CTX c) {
    {   /* 004370b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370b3u; recomp_jump(c, 0x4370b4u); return;
}

void fn_004370b4(X86 *RECOMP_CTX c) {
    {   /* 004370b4 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4370b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4370b4u; recomp_jump(c, 0x4370b6u); return;
}

void fn_004370b6(X86 *RECOMP_CTX c) {
    {   /* 004370b6 ADD ESP,0x8 */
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
    c->eip = 0x4370b6u; recomp_jump(c, 0x4370b9u); return;
}

void fn_004370b9(X86 *RECOMP_CTX c) {
    {   /* 004370b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4370b9u; recomp_jump(c, 0x4370bbu); return;
}

void fn_004370bb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4370bbu; recomp_jump(c, 0x4370f6u); return; }  /* 004370bb JNE 0x4370f6 */
    c->eip = 0x4370bbu; recomp_jump(c, 0x4370bdu); return;
}

void fn_004370bd(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 004370bd MOV EDI,dword ptr [ESP + 0x14] */
    c->eip = 0x4370bdu; recomp_jump(c, 0x4370c1u); return;
}

void fn_004370c1(X86 *RECOMP_CTX c) {
    {   /* 004370c1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370c1u; recomp_jump(c, 0x4370c3u); return;
}

void fn_004370c3(X86 *RECOMP_CTX c) {
    {   /* 004370c3 PUSH 0x893c2c */
        uint32_t v_ = 0x893c2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370c3u; recomp_jump(c, 0x4370c8u); return;
}

void fn_004370c8(X86 *RECOMP_CTX c) {
    {   /* 004370c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370c8u; recomp_jump(c, 0x4370c9u); return;
}

void fn_004370c9(X86 *RECOMP_CTX c) {
    {   /* 004370c9 CALL dword ptr [0x87f5bc] */
        uint32_t t_ = rd32(0x87f5bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4370cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4370c9u; recomp_jump(c, 0x4370cfu); return;
}

void fn_004370cf(X86 *RECOMP_CTX c) {
    {   /* 004370cf ADD ESP,0xc */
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
    c->eip = 0x4370cfu; recomp_jump(c, 0x4370d2u); return;
}

void fn_004370d2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004370d2 MOV ESI,EAX */
    c->eip = 0x4370d2u; recomp_jump(c, 0x4370d4u); return;
}

void fn_004370d4(X86 *RECOMP_CTX c) {
    {   /* 004370d4 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    c->eip = 0x4370d4u; recomp_jump(c, 0x4370d6u); return;
}

void fn_004370d6(X86 *RECOMP_CTX c) {
    {   /* 004370d6 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4370d6u; recomp_jump(c, 0x4370d8u); return;
}

void fn_004370d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004370d8 MOV ECX,EDI */
    c->eip = 0x4370d8u; recomp_jump(c, 0x4370dau); return;
}

void fn_004370da(X86 *RECOMP_CTX c) {
    {   /* 004370da INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4370dau; recomp_jump(c, 0x4370dbu); return;
}

void fn_004370db(X86 *RECOMP_CTX c) {
    {   /* 004370db CALL 0x4d9890 */
        c->r[4] -= 4; wr32(c->r[4], 0x4370e0u);
        recomp_call(c, 0x4d9890u);
    }
    c->eip = 0x4370dbu; recomp_jump(c, 0x4370e0u); return;
}

void fn_004370e0(X86 *RECOMP_CTX c) {
    {   /* 004370e0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4370e0u; recomp_jump(c, 0x4370e2u); return;
}

void fn_004370e2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4370e2u; recomp_jump(c, 0x43714du); return; }  /* 004370e2 JE 0x43714d */
    c->eip = 0x4370e2u; recomp_jump(c, 0x4370e4u); return;
}

void fn_004370e4(X86 *RECOMP_CTX c) {
    {   /* 004370e4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370e4u; recomp_jump(c, 0x4370e6u); return;
}

void fn_004370e6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x96e758u;  /* 004370e6 MOV ECX,0x96e758 */
    c->eip = 0x4370e6u; recomp_jump(c, 0x4370ebu); return;
}

void fn_004370eb(X86 *RECOMP_CTX c) {
    {   /* 004370eb CALL 0x4372f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4370f0u);
        recomp_call(c, 0x4372f0u);
    }
    c->eip = 0x4370ebu; recomp_jump(c, 0x4370f0u); return;
}

void fn_004370f0(X86 *RECOMP_CTX c) {
    {   /* 004370f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4370f0u; recomp_jump(c, 0x4370f1u); return;
}

void fn_004370f1(X86 *RECOMP_CTX c) {
    {   /* 004370f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4370f1u; recomp_jump(c, 0x4370f2u); return;
}

void fn_004370f2(X86 *RECOMP_CTX c) {
    {   /* 004370f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4370f2u; recomp_jump(c, 0x4370f4u); return;
}

void fn_004370f4(X86 *RECOMP_CTX c) {
    {   /* 004370f4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4370f4u; recomp_jump(c, 0x4370f5u); return;
}

void fn_004370f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004370f5 RET */
}

void fn_004370f6(X86 *RECOMP_CTX c) {
    {   /* 004370f6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4370f6u; recomp_jump(c, 0x4370f7u); return;
}

void fn_004370f7(X86 *RECOMP_CTX c) {
    c->r[5] = rd32((c->r[4] + 0x18u));  /* 004370f7 MOV EBP,dword ptr [ESP + 0x18] */
    c->eip = 0x4370f7u; recomp_jump(c, 0x4370fbu); return;
}

void fn_004370fb(X86 *RECOMP_CTX c) {
    {   /* 004370fb CMP byte ptr [EBP],0x20 */
        uint32_t ad_ = c->r[5];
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
    c->eip = 0x4370fbu; recomp_jump(c, 0x4370ffu); return;
}

void fn_004370ff(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[5];  /* 004370ff MOV ESI,EBP */
    c->eip = 0x4370ffu; recomp_jump(c, 0x437101u); return;
}

void fn_00437101(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437101u; recomp_jump(c, 0x43710bu); return; }  /* 00437101 JNE 0x43710b */
    c->eip = 0x437101u; recomp_jump(c, 0x437103u); return;
}

void fn_00437103(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00437103 MOV AL,byte ptr [ESI + 0x1] */
    c->eip = 0x437103u; recomp_jump(c, 0x437106u); return;
}

void fn_00437106(X86 *RECOMP_CTX c) {
    {   /* 00437106 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437106u; recomp_jump(c, 0x437107u); return;
}

void fn_00437107(X86 *RECOMP_CTX c) {
    {   /* 00437107 CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437107u; recomp_jump(c, 0x437109u); return;
}

void fn_00437109(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437109u; recomp_jump(c, 0x437103u); return; }  /* 00437109 JE 0x437103 */
    c->eip = 0x437109u; recomp_jump(c, 0x43710bu); return;
}

void fn_0043710b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 0043710b MOV AL,byte ptr [ESI] */
    c->eip = 0x43710bu; recomp_jump(c, 0x43710du); return;
}

void fn_0043710d(X86 *RECOMP_CTX c) {
    {   /* 0043710d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43710du; recomp_jump(c, 0x43710fu); return;
}

void fn_0043710f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x43710fu; recomp_jump(c, 0x43711du); return; }  /* 0043710f JE 0x43711d */
    c->eip = 0x43710fu; recomp_jump(c, 0x437111u); return;
}

void fn_00437111(X86 *RECOMP_CTX c) {
    {   /* 00437111 CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437111u; recomp_jump(c, 0x437113u); return;
}

void fn_00437113(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437113u; recomp_jump(c, 0x437122u); return; }  /* 00437113 JE 0x437122 */
    c->eip = 0x437113u; recomp_jump(c, 0x437115u); return;
}

void fn_00437115(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00437115 MOV AL,byte ptr [ESI + 0x1] */
    c->eip = 0x437115u; recomp_jump(c, 0x437118u); return;
}

void fn_00437118(X86 *RECOMP_CTX c) {
    {   /* 00437118 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437118u; recomp_jump(c, 0x437119u); return;
}

void fn_00437119(X86 *RECOMP_CTX c) {
    {   /* 00437119 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437119u; recomp_jump(c, 0x43711bu); return;
}

void fn_0043711b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x43711bu; recomp_jump(c, 0x437111u); return; }  /* 0043711b JNE 0x437111 */
    c->eip = 0x43711bu; recomp_jump(c, 0x43711du); return;
}

void fn_0043711d(X86 *RECOMP_CTX c) {
    {   /* 0043711d CMP byte ptr [ESI],0x20 */
        uint32_t ad_ = c->r[6];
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
    c->eip = 0x43711du; recomp_jump(c, 0x437120u); return;
}

void fn_00437120(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437120u; recomp_jump(c, 0x43712au); return; }  /* 00437120 JNE 0x43712a */
    c->eip = 0x437120u; recomp_jump(c, 0x437122u); return;
}

void fn_00437122(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00437122 MOV AL,byte ptr [ESI + 0x1] */
    c->eip = 0x437122u; recomp_jump(c, 0x437125u); return;
}

void fn_00437125(X86 *RECOMP_CTX c) {
    {   /* 00437125 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437125u; recomp_jump(c, 0x437126u); return;
}

void fn_00437126(X86 *RECOMP_CTX c) {
    {   /* 00437126 CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437126u; recomp_jump(c, 0x437128u); return;
}

void fn_00437128(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437128u; recomp_jump(c, 0x437122u); return; }  /* 00437128 JE 0x437122 */
    c->eip = 0x437128u; recomp_jump(c, 0x43712au); return;
}

void fn_0043712a(X86 *RECOMP_CTX c) {
    {   /* 0043712a PUSH 0x893c30 */
        uint32_t v_ = 0x893c30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43712au; recomp_jump(c, 0x43712fu); return;
}

void fn_0043712f(X86 *RECOMP_CTX c) {
    {   /* 0043712f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43712fu; recomp_jump(c, 0x437130u); return;
}

void fn_00437130(X86 *RECOMP_CTX c) {
    {   /* 00437130 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x437132u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437130u; recomp_jump(c, 0x437132u); return;
}

void fn_00437132(X86 *RECOMP_CTX c) {
    {   /* 00437132 ADD ESP,0x8 */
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
    c->eip = 0x437132u; recomp_jump(c, 0x437135u); return;
}

void fn_00437135(X86 *RECOMP_CTX c) {
    {   /* 00437135 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437135u; recomp_jump(c, 0x437137u); return;
}

void fn_00437137(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437137u; recomp_jump(c, 0x43714cu); return; }  /* 00437137 JNE 0x43714c */
    c->eip = 0x437137u; recomp_jump(c, 0x437139u); return;
}

void fn_00437139(X86 *RECOMP_CTX c) {
    {   /* 00437139 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437139u; recomp_jump(c, 0x43713au); return;
}

void fn_0043713a(X86 *RECOMP_CTX c) {
    {   /* 0043713a CALL dword ptr [0x87f5a0] */
        uint32_t t_ = rd32(0x87f5a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x437140u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x43713au; recomp_jump(c, 0x437140u); return;
}

void fn_00437140(X86 *RECOMP_CTX c) {
    {   /* 00437140 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437140u; recomp_jump(c, 0x437143u); return;
}

void fn_00437143(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00437143 MOV EDX,ESI */
    c->eip = 0x437143u; recomp_jump(c, 0x437145u); return;
}

void fn_00437145(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00437145 MOV ECX,EAX */
    c->eip = 0x437145u; recomp_jump(c, 0x437147u); return;
}

void fn_00437147(X86 *RECOMP_CTX c) {
    {   /* 00437147 CALL 0x4d98f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x43714cu);
        recomp_call(c, 0x4d98f0u);
    }
    c->eip = 0x437147u; recomp_jump(c, 0x43714cu); return;
}

void fn_0043714c(X86 *RECOMP_CTX c) {
    {   /* 0043714c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x43714cu; recomp_jump(c, 0x43714du); return;
}

void fn_0043714d(X86 *RECOMP_CTX c) {
    {   /* 0043714d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x43714du; recomp_jump(c, 0x43714eu); return;
}

void fn_0043714e(X86 *RECOMP_CTX c) {
    {   /* 0043714e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43714eu; recomp_jump(c, 0x43714fu); return;
}

void fn_0043714f(X86 *RECOMP_CTX c) {
    {   /* 0043714f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43714fu; recomp_jump(c, 0x437151u); return;
}

void fn_00437151(X86 *RECOMP_CTX c) {
    {   /* 00437151 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x437151u; recomp_jump(c, 0x437152u); return;
}

void fn_00437152(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437152 RET */
}

void fn_0043734c(X86 *RECOMP_CTX c) {
    {   /* 0043734c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43734cu; recomp_jump(c, 0x43734eu); return;
}

void fn_0043734e(X86 *RECOMP_CTX c) {
    {   /* 0043734e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43734eu; recomp_jump(c, 0x43734fu); return;
}

void fn_0043734f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0043734f MOV EDI,ECX */
    c->eip = 0x43734fu; recomp_jump(c, 0x437351u); return;
}

void fn_00437351(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437351u; recomp_jump(c, 0x437357u); return; }  /* 00437351 JE 0x437357 */
    c->eip = 0x437351u; recomp_jump(c, 0x437353u); return;
}

void fn_00437353(X86 *RECOMP_CTX c) {
    {   /* 00437353 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437353u; recomp_jump(c, 0x437355u); return;
}

void fn_00437355(X86 *RECOMP_CTX c) {
    {   /* 00437355 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x437355u; recomp_jump(c, 0x437356u); return;
}

void fn_00437356(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437356 RET */
}

void fn_00437357(X86 *RECOMP_CTX c) {
    {   /* 00437357 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437357u; recomp_jump(c, 0x437358u); return;
}

void fn_00437358(X86 *RECOMP_CTX c) {
    {   /* 00437358 PUSH 0x37c */
        uint32_t v_ = 0x37cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437358u; recomp_jump(c, 0x43735du); return;
}

void fn_0043735d(X86 *RECOMP_CTX c) {
    {   /* 0043735d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x437362u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x43735du; recomp_jump(c, 0x437362u); return;
}

void fn_00437362(X86 *RECOMP_CTX c) {
    {   /* 00437362 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437362u; recomp_jump(c, 0x437364u); return;
}

void fn_00437364(X86 *RECOMP_CTX c) {
    {   /* 00437364 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x437364u; recomp_jump(c, 0x437365u); return;
}

void fn_00437365(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437365u; recomp_jump(c, 0x437372u); return; }  /* 00437365 JE 0x437372 */
    c->eip = 0x437365u; recomp_jump(c, 0x437367u); return;
}

void fn_00437367(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00437367 MOV ECX,EAX */
    c->eip = 0x437367u; recomp_jump(c, 0x437369u); return;
}

void fn_00437369(X86 *RECOMP_CTX c) {
    {   /* 00437369 CALL 0x4e18e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x43736eu);
        recomp_call(c, 0x4e18e0u);
    }
    c->eip = 0x437369u; recomp_jump(c, 0x43736eu); return;
}

void fn_0043736e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0043736e MOV ESI,EAX */
    c->eip = 0x43736eu; recomp_jump(c, 0x437370u); return;
}

void fn_00437370(X86 *RECOMP_CTX c) {
    c->eip = 0x437370u; recomp_jump(c, 0x437374u); return;  /* 00437370 JMP 0x437374 */
}

void fn_00437372(X86 *RECOMP_CTX c) {
    {   /* 00437372 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437372u; recomp_jump(c, 0x437374u); return;
}

void fn_00437374(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00437374 MOV EAX,dword ptr [ESI] */
    c->eip = 0x437374u; recomp_jump(c, 0x437376u); return;
}

void fn_00437376(X86 *RECOMP_CTX c) {
    {   /* 00437376 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437376u; recomp_jump(c, 0x437377u); return;
}

void fn_00437377(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00437377 MOV ECX,ESI */
    c->eip = 0x437377u; recomp_jump(c, 0x437379u); return;
}

void fn_00437379(X86 *RECOMP_CTX c) {
    {   /* 00437379 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x43737cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437379u; recomp_jump(c, 0x43737cu); return;
}

void fn_0043737c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0043737c MOV EDI,EAX */
    c->eip = 0x43737cu; recomp_jump(c, 0x43737eu); return;
}

void fn_0043737e(X86 *RECOMP_CTX c) {
    {   /* 0043737e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43737eu; recomp_jump(c, 0x437380u); return;
}

void fn_00437380(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437380u; recomp_jump(c, 0x437389u); return; }  /* 00437380 JNE 0x437389 */
    c->eip = 0x437380u; recomp_jump(c, 0x437382u); return;
}

void fn_00437382(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00437382 MOV EAX,dword ptr [ESI] */
    c->eip = 0x437382u; recomp_jump(c, 0x437384u); return;
}

void fn_00437384(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00437384 MOV ECX,ESI */
    c->eip = 0x437384u; recomp_jump(c, 0x437386u); return;
}

void fn_00437386(X86 *RECOMP_CTX c) {
    {   /* 00437386 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x437389u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437386u; recomp_jump(c, 0x437389u); return;
}

void fn_00437389(X86 *RECOMP_CTX c) {
    {   /* 00437389 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x437389u; recomp_jump(c, 0x43738au); return;
}

void fn_0043738a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0043738a MOV EAX,EDI */
    c->eip = 0x43738au; recomp_jump(c, 0x43738cu); return;
}

void fn_0043738c(X86 *RECOMP_CTX c) {
    {   /* 0043738c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43738cu; recomp_jump(c, 0x43738du); return;
}

void fn_0043738d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043738d RET */
}

void fn_0043738e(X86 *RECOMP_CTX c) {
    {   /* 0043738e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43738eu; recomp_jump(c, 0x437390u); return;
}

void fn_00437390(X86 *RECOMP_CTX c) {
    {   /* 00437390 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437390u; recomp_jump(c, 0x437391u); return;
}

void fn_00437391(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00437391 MOV EDI,ECX */
    c->eip = 0x437391u; recomp_jump(c, 0x437393u); return;
}

void fn_00437393(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437393u; recomp_jump(c, 0x437399u); return; }  /* 00437393 JE 0x437399 */
    c->eip = 0x437393u; recomp_jump(c, 0x437395u); return;
}

void fn_00437395(X86 *RECOMP_CTX c) {
    {   /* 00437395 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437395u; recomp_jump(c, 0x437397u); return;
}

void fn_00437397(X86 *RECOMP_CTX c) {
    {   /* 00437397 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x437397u; recomp_jump(c, 0x437398u); return;
}

void fn_00437398(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437398 RET */
}

void fn_00437399(X86 *RECOMP_CTX c) {
    {   /* 00437399 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437399u; recomp_jump(c, 0x43739au); return;
}

void fn_0043739a(X86 *RECOMP_CTX c) {
    {   /* 0043739a PUSH 0x30c */
        uint32_t v_ = 0x30cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43739au; recomp_jump(c, 0x43739fu); return;
}

void fn_0043739f(X86 *RECOMP_CTX c) {
    {   /* 0043739f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4373a4u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x43739fu; recomp_jump(c, 0x4373a4u); return;
}

void fn_004373a4(X86 *RECOMP_CTX c) {
    {   /* 004373a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373a4u; recomp_jump(c, 0x4373a6u); return;
}

void fn_004373a6(X86 *RECOMP_CTX c) {
    {   /* 004373a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4373a6u; recomp_jump(c, 0x4373a7u); return;
}

void fn_004373a7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4373a7u; recomp_jump(c, 0x4373b4u); return; }  /* 004373a7 JE 0x4373b4 */
    c->eip = 0x4373a7u; recomp_jump(c, 0x4373a9u); return;
}

void fn_004373a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004373a9 MOV ECX,EAX */
    c->eip = 0x4373a9u; recomp_jump(c, 0x4373abu); return;
}

void fn_004373ab(X86 *RECOMP_CTX c) {
    {   /* 004373ab CALL 0x4e2ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4373b0u);
        recomp_call(c, 0x4e2ab0u);
    }
    c->eip = 0x4373abu; recomp_jump(c, 0x4373b0u); return;
}

void fn_004373b0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004373b0 MOV ESI,EAX */
    c->eip = 0x4373b0u; recomp_jump(c, 0x4373b2u); return;
}

void fn_004373b2(X86 *RECOMP_CTX c) {
    c->eip = 0x4373b2u; recomp_jump(c, 0x4373b6u); return;  /* 004373b2 JMP 0x4373b6 */
}

void fn_004373b4(X86 *RECOMP_CTX c) {
    {   /* 004373b4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373b4u; recomp_jump(c, 0x4373b6u); return;
}

void fn_004373b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004373b6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4373b6u; recomp_jump(c, 0x4373b8u); return;
}

void fn_004373b8(X86 *RECOMP_CTX c) {
    {   /* 004373b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4373b8u; recomp_jump(c, 0x4373b9u); return;
}

void fn_004373b9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004373b9 MOV ECX,ESI */
    c->eip = 0x4373b9u; recomp_jump(c, 0x4373bbu); return;
}

void fn_004373bb(X86 *RECOMP_CTX c) {
    {   /* 004373bb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4373beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4373bbu; recomp_jump(c, 0x4373beu); return;
}

void fn_004373be(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004373be MOV EDI,EAX */
    c->eip = 0x4373beu; recomp_jump(c, 0x4373c0u); return;
}

void fn_004373c0(X86 *RECOMP_CTX c) {
    {   /* 004373c0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373c0u; recomp_jump(c, 0x4373c2u); return;
}

void fn_004373c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4373c2u; recomp_jump(c, 0x4373cbu); return; }  /* 004373c2 JNE 0x4373cb */
    c->eip = 0x4373c2u; recomp_jump(c, 0x4373c4u); return;
}

void fn_004373c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004373c4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4373c4u; recomp_jump(c, 0x4373c6u); return;
}

void fn_004373c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004373c6 MOV ECX,ESI */
    c->eip = 0x4373c6u; recomp_jump(c, 0x4373c8u); return;
}

void fn_004373c8(X86 *RECOMP_CTX c) {
    {   /* 004373c8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4373cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4373c8u; recomp_jump(c, 0x4373cbu); return;
}

void fn_004373cb(X86 *RECOMP_CTX c) {
    {   /* 004373cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4373cbu; recomp_jump(c, 0x4373ccu); return;
}

void fn_004373cc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004373cc MOV EAX,EDI */
    c->eip = 0x4373ccu; recomp_jump(c, 0x4373ceu); return;
}

void fn_004373ce(X86 *RECOMP_CTX c) {
    {   /* 004373ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4373ceu; recomp_jump(c, 0x4373cfu); return;
}

void fn_004373cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004373cf RET */
}

void fn_004373d0(X86 *RECOMP_CTX c) {
    {   /* 004373d0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373d0u; recomp_jump(c, 0x4373d2u); return;
}

void fn_004373d2(X86 *RECOMP_CTX c) {
    {   /* 004373d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4373d2u; recomp_jump(c, 0x4373d3u); return;
}

void fn_004373d3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004373d3 MOV EDI,ECX */
    c->eip = 0x4373d3u; recomp_jump(c, 0x4373d5u); return;
}

void fn_004373d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4373d5u; recomp_jump(c, 0x4373dbu); return; }  /* 004373d5 JE 0x4373db */
    c->eip = 0x4373d5u; recomp_jump(c, 0x4373d7u); return;
}

void fn_004373d7(X86 *RECOMP_CTX c) {
    {   /* 004373d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373d7u; recomp_jump(c, 0x4373d9u); return;
}

void fn_004373d9(X86 *RECOMP_CTX c) {
    {   /* 004373d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4373d9u; recomp_jump(c, 0x4373dau); return;
}

void fn_004373da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004373da RET */
}

void fn_004373db(X86 *RECOMP_CTX c) {
    {   /* 004373db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4373dbu; recomp_jump(c, 0x4373dcu); return;
}

void fn_004373dc(X86 *RECOMP_CTX c) {
    {   /* 004373dc PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4373dcu; recomp_jump(c, 0x4373deu); return;
}

void fn_004373de(X86 *RECOMP_CTX c) {
    {   /* 004373de CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4373e3u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4373deu; recomp_jump(c, 0x4373e3u); return;
}

void fn_004373e3(X86 *RECOMP_CTX c) {
    {   /* 004373e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373e3u; recomp_jump(c, 0x4373e5u); return;
}

void fn_004373e5(X86 *RECOMP_CTX c) {
    {   /* 004373e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x4373e5u; recomp_jump(c, 0x4373e6u); return;
}

void fn_004373e6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4373e6u; recomp_jump(c, 0x4373f3u); return; }  /* 004373e6 JE 0x4373f3 */
    c->eip = 0x4373e6u; recomp_jump(c, 0x4373e8u); return;
}

void fn_004373e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004373e8 MOV ECX,EAX */
    c->eip = 0x4373e8u; recomp_jump(c, 0x4373eau); return;
}

void fn_004373ea(X86 *RECOMP_CTX c) {
    {   /* 004373ea CALL 0x4e9bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4373efu);
        recomp_call(c, 0x4e9bc0u);
    }
    c->eip = 0x4373eau; recomp_jump(c, 0x4373efu); return;
}

void fn_004373ef(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004373ef MOV ESI,EAX */
    c->eip = 0x4373efu; recomp_jump(c, 0x4373f1u); return;
}

void fn_004373f1(X86 *RECOMP_CTX c) {
    c->eip = 0x4373f1u; recomp_jump(c, 0x4373f5u); return;  /* 004373f1 JMP 0x4373f5 */
}

void fn_004373f3(X86 *RECOMP_CTX c) {
    {   /* 004373f3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373f3u; recomp_jump(c, 0x4373f5u); return;
}

void fn_004373f5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004373f5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4373f5u; recomp_jump(c, 0x4373f7u); return;
}

void fn_004373f7(X86 *RECOMP_CTX c) {
    {   /* 004373f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4373f7u; recomp_jump(c, 0x4373f8u); return;
}

void fn_004373f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004373f8 MOV ECX,ESI */
    c->eip = 0x4373f8u; recomp_jump(c, 0x4373fau); return;
}

void fn_004373fa(X86 *RECOMP_CTX c) {
    {   /* 004373fa CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4373fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4373fau; recomp_jump(c, 0x4373fdu); return;
}

void fn_004373fd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004373fd MOV EDI,EAX */
    c->eip = 0x4373fdu; recomp_jump(c, 0x4373ffu); return;
}

void fn_004373ff(X86 *RECOMP_CTX c) {
    {   /* 004373ff TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4373ffu; recomp_jump(c, 0x437401u); return;
}

void fn_00437401(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437401u; recomp_jump(c, 0x43740au); return; }  /* 00437401 JNE 0x43740a */
    c->eip = 0x437401u; recomp_jump(c, 0x437403u); return;
}

void fn_00437403(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00437403 MOV EAX,dword ptr [ESI] */
    c->eip = 0x437403u; recomp_jump(c, 0x437405u); return;
}

void fn_00437405(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00437405 MOV ECX,ESI */
    c->eip = 0x437405u; recomp_jump(c, 0x437407u); return;
}

void fn_00437407(X86 *RECOMP_CTX c) {
    {   /* 00437407 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43740au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437407u; recomp_jump(c, 0x43740au); return;
}

void fn_0043740a(X86 *RECOMP_CTX c) {
    {   /* 0043740a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x43740au; recomp_jump(c, 0x43740bu); return;
}

void fn_0043740b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0043740b MOV EAX,EDI */
    c->eip = 0x43740bu; recomp_jump(c, 0x43740du); return;
}

void fn_0043740d(X86 *RECOMP_CTX c) {
    {   /* 0043740d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43740du; recomp_jump(c, 0x43740eu); return;
}

void fn_0043740e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043740e RET */
}

void fn_0043740f(X86 *RECOMP_CTX c) {
    {   /* 0043740f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43740fu; recomp_jump(c, 0x437411u); return;
}

void fn_00437411(X86 *RECOMP_CTX c) {
    {   /* 00437411 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437411u; recomp_jump(c, 0x437412u); return;
}

void fn_00437412(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00437412 MOV EDI,ECX */
    c->eip = 0x437412u; recomp_jump(c, 0x437414u); return;
}

void fn_00437414(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437414u; recomp_jump(c, 0x43741au); return; }  /* 00437414 JE 0x43741a */
    c->eip = 0x437414u; recomp_jump(c, 0x437416u); return;
}

void fn_00437416(X86 *RECOMP_CTX c) {
    {   /* 00437416 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437416u; recomp_jump(c, 0x437418u); return;
}

void fn_00437418(X86 *RECOMP_CTX c) {
    {   /* 00437418 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x437418u; recomp_jump(c, 0x437419u); return;
}

void fn_00437419(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437419 RET */
}

void fn_0043741a(X86 *RECOMP_CTX c) {
    {   /* 0043741a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43741au; recomp_jump(c, 0x43741bu); return;
}

void fn_0043741b(X86 *RECOMP_CTX c) {
    {   /* 0043741b PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x43741bu; recomp_jump(c, 0x43741du); return;
}

void fn_0043741d(X86 *RECOMP_CTX c) {
    {   /* 0043741d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x437422u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x43741du; recomp_jump(c, 0x437422u); return;
}

void fn_00437422(X86 *RECOMP_CTX c) {
    {   /* 00437422 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437422u; recomp_jump(c, 0x437424u); return;
}

void fn_00437424(X86 *RECOMP_CTX c) {
    {   /* 00437424 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x437424u; recomp_jump(c, 0x437425u); return;
}

void fn_00437425(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x437425u; recomp_jump(c, 0x437432u); return; }  /* 00437425 JE 0x437432 */
    c->eip = 0x437425u; recomp_jump(c, 0x437427u); return;
}

void fn_00437427(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00437427 MOV ECX,EAX */
    c->eip = 0x437427u; recomp_jump(c, 0x437429u); return;
}

void fn_00437429(X86 *RECOMP_CTX c) {
    {   /* 00437429 CALL 0x4ea5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x43742eu);
        recomp_call(c, 0x4ea5f0u);
    }
    c->eip = 0x437429u; recomp_jump(c, 0x43742eu); return;
}

void fn_0043742e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0043742e MOV ESI,EAX */
    c->eip = 0x43742eu; recomp_jump(c, 0x437430u); return;
}

void fn_00437430(X86 *RECOMP_CTX c) {
    c->eip = 0x437430u; recomp_jump(c, 0x437434u); return;  /* 00437430 JMP 0x437434 */
}

void fn_00437432(X86 *RECOMP_CTX c) {
    {   /* 00437432 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x437432u; recomp_jump(c, 0x437434u); return;
}

void fn_00437434(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00437434 MOV EAX,dword ptr [ESI] */
    c->eip = 0x437434u; recomp_jump(c, 0x437436u); return;
}

void fn_00437436(X86 *RECOMP_CTX c) {
    {   /* 00437436 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x437436u; recomp_jump(c, 0x437437u); return;
}

void fn_00437437(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00437437 MOV ECX,ESI */
    c->eip = 0x437437u; recomp_jump(c, 0x437439u); return;
}

void fn_00437439(X86 *RECOMP_CTX c) {
    {   /* 00437439 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x43743cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437439u; recomp_jump(c, 0x43743cu); return;
}

void fn_0043743c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0043743c MOV EDI,EAX */
    c->eip = 0x43743cu; recomp_jump(c, 0x43743eu); return;
}

void fn_0043743e(X86 *RECOMP_CTX c) {
    {   /* 0043743e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x43743eu; recomp_jump(c, 0x437440u); return;
}

void fn_00437440(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x437440u; recomp_jump(c, 0x437449u); return; }  /* 00437440 JNE 0x437449 */
    c->eip = 0x437440u; recomp_jump(c, 0x437442u); return;
}

void fn_00437442(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00437442 MOV EAX,dword ptr [ESI] */
    c->eip = 0x437442u; recomp_jump(c, 0x437444u); return;
}

void fn_00437444(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00437444 MOV ECX,ESI */
    c->eip = 0x437444u; recomp_jump(c, 0x437446u); return;
}

void fn_00437446(X86 *RECOMP_CTX c) {
    {   /* 00437446 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x437449u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x437446u; recomp_jump(c, 0x437449u); return;
}

void fn_00437449(X86 *RECOMP_CTX c) {
    {   /* 00437449 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x437449u; recomp_jump(c, 0x43744au); return;
}

void fn_0043744a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0043744a MOV EAX,EDI */
    c->eip = 0x43744au; recomp_jump(c, 0x43744cu); return;
}

void fn_0043744c(X86 *RECOMP_CTX c) {
    {   /* 0043744c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x43744cu; recomp_jump(c, 0x43744du); return;
}

void fn_0043744d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043744d RET */
}

void fn_00437512(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00437512 MOV EAX,ECX */
    c->eip = 0x437512u; recomp_jump(c, 0x437514u); return;
}

void fn_00437514(X86 *RECOMP_CTX c) {
    fpush(c, 0.0);  /* 00437514 FLDZ */
    c->eip = 0x437514u; recomp_jump(c, 0x437516u); return;
}

void fn_00437516(X86 *RECOMP_CTX c) {
    {   /* 00437516 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x437516u; recomp_jump(c, 0x437518u); return;
}

void fn_00437518(X86 *RECOMP_CTX c) {
    fpush(c, 0.0);  /* 00437518 FLDZ */
    c->eip = 0x437518u; recomp_jump(c, 0x43751au); return;
}

void fn_0043751a(X86 *RECOMP_CTX c) {
    {   /* 0043751a FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x43751au; recomp_jump(c, 0x43751du); return;
}

void fn_0043751d(X86 *RECOMP_CTX c) {
    fpush(c, 0.0);  /* 0043751d FLDZ */
    c->eip = 0x43751du; recomp_jump(c, 0x43751fu); return;
}

void fn_0043751f(X86 *RECOMP_CTX c) {
    {   /* 0043751f FSTP float ptr [EAX + 0x8] */
        wrf32((c->r[0] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x43751fu; recomp_jump(c, 0x437522u); return;
}

void fn_00437522(X86 *RECOMP_CTX c) {
    fpush(c, 0.0);  /* 00437522 FLDZ */
    c->eip = 0x437522u; recomp_jump(c, 0x437524u); return;
}

void fn_00437524(X86 *RECOMP_CTX c) {
    {   /* 00437524 FSTP float ptr [EAX + 0xc] */
        wrf32((c->r[0] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x437524u; recomp_jump(c, 0x437527u); return;
}

void fn_00437527(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437527 RET */
}

void fn_00442540(X86 *RECOMP_CTX c) {
    {   /* 00442540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442540u; recomp_jump(c, 0x442541u); return;
}

void fn_00442541(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442541 MOV EBP,ESP */
    c->eip = 0x442541u; recomp_jump(c, 0x442543u); return;
}

void fn_00442543(X86 *RECOMP_CTX c) {
    {   /* 00442543 SUB ESP,0x34 */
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
    c->eip = 0x442543u; recomp_jump(c, 0x442546u); return;
}

void fn_00442546(X86 *RECOMP_CTX c) {
    {   /* 00442546 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442546u; recomp_jump(c, 0x442547u); return;
}

void fn_00442547(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442547 MOV ESI,ECX */
    c->eip = 0x442547u; recomp_jump(c, 0x442549u); return;
}

void fn_00442549(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00442549 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x442549u; recomp_jump(c, 0x44254cu); return;
}

void fn_0044254c(X86 *RECOMP_CTX c) {
    {   /* 0044254c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442551u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44254cu; recomp_jump(c, 0x442551u); return;
}

void fn_00442551(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4878u);  /* 00442551 MOV EAX,dword ptr [0x8c4878] */
    c->eip = 0x442551u; recomp_jump(c, 0x442556u); return;
}

void fn_00442556(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442556 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442556u; recomp_jump(c, 0x44255cu); return;
}

void fn_0044255c(X86 *RECOMP_CTX c) {
    {   /* 0044255c PUSH 0x96ea5c */
        uint32_t v_ = 0x96ea5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44255cu; recomp_jump(c, 0x442561u); return;
}

void fn_00442561(X86 *RECOMP_CTX c) {
    {   /* 00442561 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442561u; recomp_jump(c, 0x442562u); return;
}

void fn_00442562(X86 *RECOMP_CTX c) {
    {   /* 00442562 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442562u; recomp_jump(c, 0x442563u); return;
}

void fn_00442563(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x8999a0u));  /* 00442563 MOV dword ptr [EBP + -0x34],0x8999a0 */
    c->eip = 0x442563u; recomp_jump(c, 0x44256au); return;
}

void fn_0044256a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x0u));  /* 0044256a MOV dword ptr [EBP + -0x20],0x0 */
    c->eip = 0x44256au; recomp_jump(c, 0x442571u); return;
}

void fn_00442571(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x0u));  /* 00442571 MOV dword ptr [EBP + -0x1c],0x0 */
    c->eip = 0x442571u; recomp_jump(c, 0x442578u); return;
}

void fn_00442578(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 00442578 MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x442578u; recomp_jump(c, 0x44257fu); return;
}

void fn_0044257f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 0044257f MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x44257fu; recomp_jump(c, 0x442586u); return;
}

void fn_00442586(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 00442586 MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x442586u; recomp_jump(c, 0x44258du); return;
}

void fn_0044258d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 0044258d MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x44258du; recomp_jump(c, 0x442594u); return;
}

void fn_00442594(X86 *RECOMP_CTX c) {
    {   /* 00442594 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442599u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442594u; recomp_jump(c, 0x442599u); return;
}

void fn_00442599(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00442599 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x442599u; recomp_jump(c, 0x44259cu); return;
}

void fn_0044259c(X86 *RECOMP_CTX c) {
    {   /* 0044259c CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4425a1u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44259cu; recomp_jump(c, 0x4425a1u); return;
}

void fn_004425a1(X86 *RECOMP_CTX c) {
    {   /* 004425a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4425a1u; recomp_jump(c, 0x4425a2u); return;
}

void fn_004425a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004425a2 MOV ESP,EBP */
    c->eip = 0x4425a2u; recomp_jump(c, 0x4425a4u); return;
}

void fn_004425a4(X86 *RECOMP_CTX c) {
    {   /* 004425a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4425a4u; recomp_jump(c, 0x4425a5u); return;
}

void fn_004425a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004425a5 RET */
}

void fn_004425b0(X86 *RECOMP_CTX c) {
    {   /* 004425b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4425b0u; recomp_jump(c, 0x4425b1u); return;
}

void fn_004425b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004425b1 MOV EBP,ESP */
    c->eip = 0x4425b1u; recomp_jump(c, 0x4425b3u); return;
}

void fn_004425b3(X86 *RECOMP_CTX c) {
    {   /* 004425b3 SUB ESP,0x28 */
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
    c->eip = 0x4425b3u; recomp_jump(c, 0x4425b6u); return;
}

void fn_004425b6(X86 *RECOMP_CTX c) {
    {   /* 004425b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4425b6u; recomp_jump(c, 0x4425b7u); return;
}

void fn_004425b7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004425b7 MOV ESI,ECX */
    c->eip = 0x4425b7u; recomp_jump(c, 0x4425b9u); return;
}

void fn_004425b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004425b9 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x4425b9u; recomp_jump(c, 0x4425bcu); return;
}

void fn_004425bc(X86 *RECOMP_CTX c) {
    {   /* 004425bc CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4425c1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4425bcu; recomp_jump(c, 0x4425c1u); return;
}

void fn_004425c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c47b8u);  /* 004425c1 MOV EAX,dword ptr [0x8c47b8] */
    c->eip = 0x4425c1u; recomp_jump(c, 0x4425c6u); return;
}

void fn_004425c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004425c6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4425c6u; recomp_jump(c, 0x4425ccu); return;
}

void fn_004425cc(X86 *RECOMP_CTX c) {
    {   /* 004425cc PUSH 0x96ea60 */
        uint32_t v_ = 0x96ea60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4425ccu; recomp_jump(c, 0x4425d1u); return;
}

void fn_004425d1(X86 *RECOMP_CTX c) {
    {   /* 004425d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4425d1u; recomp_jump(c, 0x4425d2u); return;
}

void fn_004425d2(X86 *RECOMP_CTX c) {
    {   /* 004425d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4425d2u; recomp_jump(c, 0x4425d3u); return;
}

void fn_004425d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x899970u));  /* 004425d3 MOV dword ptr [EBP + -0x28],0x899970 */
    c->eip = 0x4425d3u; recomp_jump(c, 0x4425dau); return;
}

void fn_004425da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 004425da MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x4425dau; recomp_jump(c, 0x4425e1u); return;
}

void fn_004425e1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 004425e1 MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x4425e1u; recomp_jump(c, 0x4425e8u); return;
}

void fn_004425e8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 004425e8 MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x4425e8u; recomp_jump(c, 0x4425efu); return;
}

void fn_004425ef(X86 *RECOMP_CTX c) {
    {   /* 004425ef CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4425f4u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4425efu; recomp_jump(c, 0x4425f4u); return;
}

void fn_004425f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004425f4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x4425f4u; recomp_jump(c, 0x4425f7u); return;
}

void fn_004425f7(X86 *RECOMP_CTX c) {
    {   /* 004425f7 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4425fcu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4425f7u; recomp_jump(c, 0x4425fcu); return;
}

void fn_004425fc(X86 *RECOMP_CTX c) {
    {   /* 004425fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4425fcu; recomp_jump(c, 0x4425fdu); return;
}

void fn_004425fd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004425fd MOV ESP,EBP */
    c->eip = 0x4425fdu; recomp_jump(c, 0x4425ffu); return;
}

void fn_004425ff(X86 *RECOMP_CTX c) {
    {   /* 004425ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4425ffu; recomp_jump(c, 0x442600u); return;
}

void fn_00442600(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442600 RET */
}

void fn_00442610(X86 *RECOMP_CTX c) {
    {   /* 00442610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442610u; recomp_jump(c, 0x442611u); return;
}

void fn_00442611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442611 MOV EBP,ESP */
    c->eip = 0x442611u; recomp_jump(c, 0x442613u); return;
}

void fn_00442613(X86 *RECOMP_CTX c) {
    {   /* 00442613 SUB ESP,0x20 */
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
    c->eip = 0x442613u; recomp_jump(c, 0x442616u); return;
}

void fn_00442616(X86 *RECOMP_CTX c) {
    {   /* 00442616 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442616u; recomp_jump(c, 0x442617u); return;
}

void fn_00442617(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442617 MOV ESI,ECX */
    c->eip = 0x442617u; recomp_jump(c, 0x442619u); return;
}

void fn_00442619(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00442619 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x442619u; recomp_jump(c, 0x44261cu); return;
}

void fn_0044261c(X86 *RECOMP_CTX c) {
    {   /* 0044261c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442621u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44261cu; recomp_jump(c, 0x442621u); return;
}

void fn_00442621(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4a98u);  /* 00442621 MOV EAX,dword ptr [0x8c4a98] */
    c->eip = 0x442621u; recomp_jump(c, 0x442626u); return;
}

void fn_00442626(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442626 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442626u; recomp_jump(c, 0x44262cu); return;
}

void fn_0044262c(X86 *RECOMP_CTX c) {
    {   /* 0044262c PUSH 0x96ea80 */
        uint32_t v_ = 0x96ea80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44262cu; recomp_jump(c, 0x442631u); return;
}

void fn_00442631(X86 *RECOMP_CTX c) {
    {   /* 00442631 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442631u; recomp_jump(c, 0x442632u); return;
}

void fn_00442632(X86 *RECOMP_CTX c) {
    {   /* 00442632 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442632u; recomp_jump(c, 0x442633u); return;
}

void fn_00442633(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x8999d0u));  /* 00442633 MOV dword ptr [EBP + -0x20],0x8999d0 */
    c->eip = 0x442633u; recomp_jump(c, 0x44263au); return;
}

void fn_0044263a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 0044263a MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x44263au; recomp_jump(c, 0x442641u); return;
}

void fn_00442641(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00442641 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x442641u; recomp_jump(c, 0x442648u); return;
}

void fn_00442648(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00442648 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x442648u; recomp_jump(c, 0x44264fu); return;
}

void fn_0044264f(X86 *RECOMP_CTX c) {
    {   /* 0044264f CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442654u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44264fu; recomp_jump(c, 0x442654u); return;
}

void fn_00442654(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00442654 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x442654u; recomp_jump(c, 0x442657u); return;
}

void fn_00442657(X86 *RECOMP_CTX c) {
    {   /* 00442657 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44265cu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442657u; recomp_jump(c, 0x44265cu); return;
}

void fn_0044265c(X86 *RECOMP_CTX c) {
    {   /* 0044265c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x44265cu; recomp_jump(c, 0x44265du); return;
}

void fn_0044265d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0044265d MOV ESP,EBP */
    c->eip = 0x44265du; recomp_jump(c, 0x44265fu); return;
}

void fn_0044265f(X86 *RECOMP_CTX c) {
    {   /* 0044265f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x44265fu; recomp_jump(c, 0x442660u); return;
}

void fn_00442660(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442660 RET */
}

void fn_00442670(X86 *RECOMP_CTX c) {
    {   /* 00442670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442670u; recomp_jump(c, 0x442671u); return;
}

void fn_00442671(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442671 MOV EBP,ESP */
    c->eip = 0x442671u; recomp_jump(c, 0x442673u); return;
}

void fn_00442673(X86 *RECOMP_CTX c) {
    {   /* 00442673 SUB ESP,0x2c */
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
    c->eip = 0x442673u; recomp_jump(c, 0x442676u); return;
}

void fn_00442676(X86 *RECOMP_CTX c) {
    {   /* 00442676 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442676u; recomp_jump(c, 0x442677u); return;
}

void fn_00442677(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442677 MOV ESI,ECX */
    c->eip = 0x442677u; recomp_jump(c, 0x442679u); return;
}

void fn_00442679(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00442679 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x442679u; recomp_jump(c, 0x44267cu); return;
}

void fn_0044267c(X86 *RECOMP_CTX c) {
    {   /* 0044267c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442681u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44267cu; recomp_jump(c, 0x442681u); return;
}

void fn_00442681(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442681 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442681u; recomp_jump(c, 0x442687u); return;
}

void fn_00442687(X86 *RECOMP_CTX c) {
    {   /* 00442687 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x442687u; recomp_jump(c, 0x442689u); return;
}

void fn_00442689(X86 *RECOMP_CTX c) {
    {   /* 00442689 PUSH 0x96ea98 */
        uint32_t v_ = 0x96ea98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442689u; recomp_jump(c, 0x44268eu); return;
}

void fn_0044268e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)((uint8_t)c->r[0]));  /* 0044268e MOV byte ptr [EBP + -0x20],AL */
    c->eip = 0x44268eu; recomp_jump(c, 0x442691u); return;
}

void fn_00442691(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[0]));  /* 00442691 MOV byte ptr [EBP + -0x1f],AL */
    c->eip = 0x442691u; recomp_jump(c, 0x442694u); return;
}

void fn_00442694(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe2u), (uint8_t)((uint8_t)c->r[0]));  /* 00442694 MOV byte ptr [EBP + -0x1e],AL */
    c->eip = 0x442694u; recomp_jump(c, 0x442697u); return;
}

void fn_00442697(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffe4u), (uint16_t)((uint16_t)c->r[0]));  /* 00442697 MOV word ptr [EBP + -0x1c],AX */
    c->eip = 0x442697u; recomp_jump(c, 0x44269bu); return;
}

void fn_0044269b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0044269b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x44269bu; recomp_jump(c, 0x44269eu); return;
}

void fn_0044269e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0044269e MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x44269eu; recomp_jump(c, 0x4426a1u); return;
}

void fn_004426a1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004426a1 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x4426a1u; recomp_jump(c, 0x4426a4u); return;
}

void fn_004426a4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 004426a4 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x4426a4u; recomp_jump(c, 0x4426a7u); return;
}

void fn_004426a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 004426a7 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x4426a7u; recomp_jump(c, 0x4426aau); return;
}

void fn_004426aa(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[0]));  /* 004426aa MOV byte ptr [EBP + -0x4],AL */
    c->eip = 0x4426aau; recomp_jump(c, 0x4426adu); return;
}

void fn_004426ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4eb0u);  /* 004426ad MOV EAX,dword ptr [0x8c4eb0] */
    c->eip = 0x4426adu; recomp_jump(c, 0x4426b2u); return;
}

void fn_004426b2(X86 *RECOMP_CTX c) {
    {   /* 004426b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4426b2u; recomp_jump(c, 0x4426b3u); return;
}

void fn_004426b3(X86 *RECOMP_CTX c) {
    {   /* 004426b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4426b3u; recomp_jump(c, 0x4426b4u); return;
}

void fn_004426b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x899a00u));  /* 004426b4 MOV dword ptr [EBP + -0x2c],0x899a00 */
    c->eip = 0x4426b4u; recomp_jump(c, 0x4426bbu); return;
}

void fn_004426bb(X86 *RECOMP_CTX c) {
    {   /* 004426bb CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4426c0u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4426bbu; recomp_jump(c, 0x4426c0u); return;
}

void fn_004426c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004426c0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x4426c0u; recomp_jump(c, 0x4426c3u); return;
}

void fn_004426c3(X86 *RECOMP_CTX c) {
    {   /* 004426c3 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4426c8u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4426c3u; recomp_jump(c, 0x4426c8u); return;
}

void fn_004426c8(X86 *RECOMP_CTX c) {
    {   /* 004426c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4426c8u; recomp_jump(c, 0x4426c9u); return;
}

void fn_004426c9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004426c9 MOV ESP,EBP */
    c->eip = 0x4426c9u; recomp_jump(c, 0x4426cbu); return;
}

void fn_004426cb(X86 *RECOMP_CTX c) {
    {   /* 004426cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4426cbu; recomp_jump(c, 0x4426ccu); return;
}

void fn_004426cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004426cc RET */
}

void fn_004426d0(X86 *RECOMP_CTX c) {
    {   /* 004426d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4426d0u; recomp_jump(c, 0x4426d1u); return;
}

void fn_004426d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004426d1 MOV EBP,ESP */
    c->eip = 0x4426d1u; recomp_jump(c, 0x4426d3u); return;
}

void fn_004426d3(X86 *RECOMP_CTX c) {
    {   /* 004426d3 SUB ESP,0x38 */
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
    c->eip = 0x4426d3u; recomp_jump(c, 0x4426d6u); return;
}

void fn_004426d6(X86 *RECOMP_CTX c) {
    {   /* 004426d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4426d6u; recomp_jump(c, 0x4426d7u); return;
}

void fn_004426d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004426d7 MOV ESI,ECX */
    c->eip = 0x4426d7u; recomp_jump(c, 0x4426d9u); return;
}

void fn_004426d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004426d9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4426d9u; recomp_jump(c, 0x4426dcu); return;
}

void fn_004426dc(X86 *RECOMP_CTX c) {
    {   /* 004426dc CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4426e1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4426dcu; recomp_jump(c, 0x4426e1u); return;
}

void fn_004426e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4f50u);  /* 004426e1 MOV EAX,dword ptr [0x8c4f50] */
    c->eip = 0x4426e1u; recomp_jump(c, 0x4426e6u); return;
}

void fn_004426e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004426e6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4426e6u; recomp_jump(c, 0x4426ecu); return;
}

void fn_004426ec(X86 *RECOMP_CTX c) {
    {   /* 004426ec PUSH 0x96eaa4 */
        uint32_t v_ = 0x96eaa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4426ecu; recomp_jump(c, 0x4426f1u); return;
}

void fn_004426f1(X86 *RECOMP_CTX c) {
    {   /* 004426f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4426f1u; recomp_jump(c, 0x4426f2u); return;
}

void fn_004426f2(X86 *RECOMP_CTX c) {
    {   /* 004426f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4426f2u; recomp_jump(c, 0x4426f3u); return;
}

void fn_004426f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x899a30u));  /* 004426f3 MOV dword ptr [EBP + -0x38],0x899a30 */
    c->eip = 0x4426f3u; recomp_jump(c, 0x4426fau); return;
}

void fn_004426fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x0u));  /* 004426fa MOV dword ptr [EBP + -0x28],0x0 */
    c->eip = 0x4426fau; recomp_jump(c, 0x442701u); return;
}

void fn_00442701(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x0u));  /* 00442701 MOV dword ptr [EBP + -0x24],0x0 */
    c->eip = 0x442701u; recomp_jump(c, 0x442708u); return;
}

void fn_00442708(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x0u));  /* 00442708 MOV dword ptr [EBP + -0x20],0x0 */
    c->eip = 0x442708u; recomp_jump(c, 0x44270fu); return;
}

void fn_0044270f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x0u));  /* 0044270f MOV dword ptr [EBP + -0x1c],0x0 */
    c->eip = 0x44270fu; recomp_jump(c, 0x442716u); return;
}

void fn_00442716(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 00442716 MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x442716u; recomp_jump(c, 0x44271du); return;
}

void fn_0044271d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 0044271d MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x44271du; recomp_jump(c, 0x442724u); return;
}

void fn_00442724(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 00442724 MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x442724u; recomp_jump(c, 0x44272bu); return;
}

void fn_0044272b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 0044272b MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x44272bu; recomp_jump(c, 0x442732u); return;
}

void fn_00442732(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00442732 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x442732u; recomp_jump(c, 0x442739u); return;
}

void fn_00442739(X86 *RECOMP_CTX c) {
    {   /* 00442739 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x44273eu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442739u; recomp_jump(c, 0x44273eu); return;
}

void fn_0044273e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0044273e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x44273eu; recomp_jump(c, 0x442741u); return;
}

void fn_00442741(X86 *RECOMP_CTX c) {
    {   /* 00442741 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442746u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442741u; recomp_jump(c, 0x442746u); return;
}

void fn_00442746(X86 *RECOMP_CTX c) {
    {   /* 00442746 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442746u; recomp_jump(c, 0x442747u); return;
}

void fn_00442747(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442747 MOV ESP,EBP */
    c->eip = 0x442747u; recomp_jump(c, 0x442749u); return;
}

void fn_00442749(X86 *RECOMP_CTX c) {
    {   /* 00442749 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442749u; recomp_jump(c, 0x44274au); return;
}

void fn_0044274a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044274a RET */
}

void fn_00442750(X86 *RECOMP_CTX c) {
    {   /* 00442750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442750u; recomp_jump(c, 0x442751u); return;
}

void fn_00442751(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442751 MOV EBP,ESP */
    c->eip = 0x442751u; recomp_jump(c, 0x442753u); return;
}

void fn_00442753(X86 *RECOMP_CTX c) {
    {   /* 00442753 SUB ESP,0x24 */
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
    c->eip = 0x442753u; recomp_jump(c, 0x442756u); return;
}

void fn_00442756(X86 *RECOMP_CTX c) {
    {   /* 00442756 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442756u; recomp_jump(c, 0x442757u); return;
}

void fn_00442757(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442757 MOV ESI,ECX */
    c->eip = 0x442757u; recomp_jump(c, 0x442759u); return;
}

void fn_00442759(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00442759 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x442759u; recomp_jump(c, 0x44275cu); return;
}

void fn_0044275c(X86 *RECOMP_CTX c) {
    {   /* 0044275c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442761u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44275cu; recomp_jump(c, 0x442761u); return;
}

void fn_00442761(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4fa0u);  /* 00442761 MOV EAX,dword ptr [0x8c4fa0] */
    c->eip = 0x442761u; recomp_jump(c, 0x442766u); return;
}

void fn_00442766(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442766 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442766u; recomp_jump(c, 0x44276cu); return;
}

void fn_0044276c(X86 *RECOMP_CTX c) {
    {   /* 0044276c PUSH 0x96eabc */
        uint32_t v_ = 0x96eabcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44276cu; recomp_jump(c, 0x442771u); return;
}

void fn_00442771(X86 *RECOMP_CTX c) {
    {   /* 00442771 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442771u; recomp_jump(c, 0x442772u); return;
}

void fn_00442772(X86 *RECOMP_CTX c) {
    {   /* 00442772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442772u; recomp_jump(c, 0x442773u); return;
}

void fn_00442773(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x899a60u));  /* 00442773 MOV dword ptr [EBP + -0x24],0x899a60 */
    c->eip = 0x442773u; recomp_jump(c, 0x44277au); return;
}

void fn_0044277a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 0044277a MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x44277au; recomp_jump(c, 0x442781u); return;
}

void fn_00442781(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 00442781 MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x442781u; recomp_jump(c, 0x442788u); return;
}

void fn_00442788(X86 *RECOMP_CTX c) {
    {   /* 00442788 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x44278du);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442788u; recomp_jump(c, 0x44278du); return;
}

void fn_0044278d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0044278d LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x44278du; recomp_jump(c, 0x442790u); return;
}

void fn_00442790(X86 *RECOMP_CTX c) {
    {   /* 00442790 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442795u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442790u; recomp_jump(c, 0x442795u); return;
}

void fn_00442795(X86 *RECOMP_CTX c) {
    {   /* 00442795 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442795u; recomp_jump(c, 0x442796u); return;
}

void fn_00442796(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442796 MOV ESP,EBP */
    c->eip = 0x442796u; recomp_jump(c, 0x442798u); return;
}

void fn_00442798(X86 *RECOMP_CTX c) {
    {   /* 00442798 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442798u; recomp_jump(c, 0x442799u); return;
}

void fn_00442799(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442799 RET */
}

void fn_004427a0(X86 *RECOMP_CTX c) {
    {   /* 004427a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4427a0u; recomp_jump(c, 0x4427a1u); return;
}

void fn_004427a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004427a1 MOV EBP,ESP */
    c->eip = 0x4427a1u; recomp_jump(c, 0x4427a3u); return;
}

void fn_004427a3(X86 *RECOMP_CTX c) {
    {   /* 004427a3 SUB ESP,0x24 */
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
    c->eip = 0x4427a3u; recomp_jump(c, 0x4427a6u); return;
}

void fn_004427a6(X86 *RECOMP_CTX c) {
    {   /* 004427a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4427a6u; recomp_jump(c, 0x4427a7u); return;
}

void fn_004427a7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004427a7 MOV ESI,ECX */
    c->eip = 0x4427a7u; recomp_jump(c, 0x4427a9u); return;
}

void fn_004427a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004427a9 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x4427a9u; recomp_jump(c, 0x4427acu); return;
}

void fn_004427ac(X86 *RECOMP_CTX c) {
    {   /* 004427ac CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4427b1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4427acu; recomp_jump(c, 0x4427b1u); return;
}

void fn_004427b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5018u);  /* 004427b1 MOV EAX,dword ptr [0x8c5018] */
    c->eip = 0x4427b1u; recomp_jump(c, 0x4427b6u); return;
}

void fn_004427b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004427b6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4427b6u; recomp_jump(c, 0x4427bcu); return;
}

void fn_004427bc(X86 *RECOMP_CTX c) {
    {   /* 004427bc PUSH 0x96eac0 */
        uint32_t v_ = 0x96eac0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4427bcu; recomp_jump(c, 0x4427c1u); return;
}

void fn_004427c1(X86 *RECOMP_CTX c) {
    {   /* 004427c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4427c1u; recomp_jump(c, 0x4427c2u); return;
}

void fn_004427c2(X86 *RECOMP_CTX c) {
    {   /* 004427c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4427c2u; recomp_jump(c, 0x4427c3u); return;
}

void fn_004427c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x899af0u));  /* 004427c3 MOV dword ptr [EBP + -0x24],0x899af0 */
    c->eip = 0x4427c3u; recomp_jump(c, 0x4427cau); return;
}

void fn_004427ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 004427ca MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x4427cau; recomp_jump(c, 0x4427d1u); return;
}

void fn_004427d1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 004427d1 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x4427d1u; recomp_jump(c, 0x4427d8u); return;
}

void fn_004427d8(X86 *RECOMP_CTX c) {
    {   /* 004427d8 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4427ddu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4427d8u; recomp_jump(c, 0x4427ddu); return;
}

void fn_004427dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004427dd LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x4427ddu; recomp_jump(c, 0x4427e0u); return;
}

void fn_004427e0(X86 *RECOMP_CTX c) {
    {   /* 004427e0 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4427e5u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4427e0u; recomp_jump(c, 0x4427e5u); return;
}

void fn_004427e5(X86 *RECOMP_CTX c) {
    {   /* 004427e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4427e5u; recomp_jump(c, 0x4427e6u); return;
}

void fn_004427e6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004427e6 MOV ESP,EBP */
    c->eip = 0x4427e6u; recomp_jump(c, 0x4427e8u); return;
}

void fn_004427e8(X86 *RECOMP_CTX c) {
    {   /* 004427e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4427e8u; recomp_jump(c, 0x4427e9u); return;
}

void fn_004427e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004427e9 RET */
}

void fn_004427f0(X86 *RECOMP_CTX c) {
    {   /* 004427f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4427f0u; recomp_jump(c, 0x4427f1u); return;
}

void fn_004427f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004427f1 MOV EBP,ESP */
    c->eip = 0x4427f1u; recomp_jump(c, 0x4427f3u); return;
}

void fn_004427f3(X86 *RECOMP_CTX c) {
    {   /* 004427f3 SUB ESP,0x24 */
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
    c->eip = 0x4427f3u; recomp_jump(c, 0x4427f6u); return;
}

void fn_004427f6(X86 *RECOMP_CTX c) {
    {   /* 004427f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4427f6u; recomp_jump(c, 0x4427f7u); return;
}

void fn_004427f7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004427f7 MOV ESI,ECX */
    c->eip = 0x4427f7u; recomp_jump(c, 0x4427f9u); return;
}

void fn_004427f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004427f9 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x4427f9u; recomp_jump(c, 0x4427fcu); return;
}

void fn_004427fc(X86 *RECOMP_CTX c) {
    {   /* 004427fc CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442801u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4427fcu; recomp_jump(c, 0x442801u); return;
}

void fn_00442801(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5288u);  /* 00442801 MOV EAX,dword ptr [0x8c5288] */
    c->eip = 0x442801u; recomp_jump(c, 0x442806u); return;
}

void fn_00442806(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442806 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442806u; recomp_jump(c, 0x44280cu); return;
}

void fn_0044280c(X86 *RECOMP_CTX c) {
    {   /* 0044280c PUSH 0x96eac8 */
        uint32_t v_ = 0x96eac8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44280cu; recomp_jump(c, 0x442811u); return;
}

void fn_00442811(X86 *RECOMP_CTX c) {
    {   /* 00442811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442811u; recomp_jump(c, 0x442812u); return;
}

void fn_00442812(X86 *RECOMP_CTX c) {
    {   /* 00442812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442812u; recomp_jump(c, 0x442813u); return;
}

void fn_00442813(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x899b80u));  /* 00442813 MOV dword ptr [EBP + -0x24],0x899b80 */
    c->eip = 0x442813u; recomp_jump(c, 0x44281au); return;
}

void fn_0044281a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 0044281a MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x44281au; recomp_jump(c, 0x442821u); return;
}

void fn_00442821(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 00442821 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x442821u; recomp_jump(c, 0x442828u); return;
}

void fn_00442828(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 00442828 MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x442828u; recomp_jump(c, 0x44282fu); return;
}

void fn_0044282f(X86 *RECOMP_CTX c) {
    {   /* 0044282f CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442834u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44282fu; recomp_jump(c, 0x442834u); return;
}

void fn_00442834(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00442834 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x442834u; recomp_jump(c, 0x442837u); return;
}

void fn_00442837(X86 *RECOMP_CTX c) {
    {   /* 00442837 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44283cu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442837u; recomp_jump(c, 0x44283cu); return;
}

void fn_0044283c(X86 *RECOMP_CTX c) {
    {   /* 0044283c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x44283cu; recomp_jump(c, 0x44283du); return;
}

void fn_0044283d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0044283d MOV ESP,EBP */
    c->eip = 0x44283du; recomp_jump(c, 0x44283fu); return;
}

void fn_0044283f(X86 *RECOMP_CTX c) {
    {   /* 0044283f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x44283fu; recomp_jump(c, 0x442840u); return;
}

void fn_00442840(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442840 RET */
}

void fn_00442850(X86 *RECOMP_CTX c) {
    {   /* 00442850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442850u; recomp_jump(c, 0x442851u); return;
}

void fn_00442851(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442851 MOV EBP,ESP */
    c->eip = 0x442851u; recomp_jump(c, 0x442853u); return;
}

void fn_00442853(X86 *RECOMP_CTX c) {
    {   /* 00442853 SUB ESP,0x18 */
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
    c->eip = 0x442853u; recomp_jump(c, 0x442856u); return;
}

void fn_00442856(X86 *RECOMP_CTX c) {
    {   /* 00442856 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442856u; recomp_jump(c, 0x442857u); return;
}

void fn_00442857(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442857 MOV ESI,ECX */
    c->eip = 0x442857u; recomp_jump(c, 0x442859u); return;
}

void fn_00442859(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00442859 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x442859u; recomp_jump(c, 0x44285cu); return;
}

void fn_0044285c(X86 *RECOMP_CTX c) {
    {   /* 0044285c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442861u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44285cu; recomp_jump(c, 0x442861u); return;
}

void fn_00442861(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c53a8u);  /* 00442861 MOV EAX,dword ptr [0x8c53a8] */
    c->eip = 0x442861u; recomp_jump(c, 0x442866u); return;
}

void fn_00442866(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442866 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442866u; recomp_jump(c, 0x44286cu); return;
}

void fn_0044286c(X86 *RECOMP_CTX c) {
    {   /* 0044286c PUSH 0x96ead0 */
        uint32_t v_ = 0x96ead0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44286cu; recomp_jump(c, 0x442871u); return;
}

void fn_00442871(X86 *RECOMP_CTX c) {
    {   /* 00442871 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442871u; recomp_jump(c, 0x442872u); return;
}

void fn_00442872(X86 *RECOMP_CTX c) {
    {   /* 00442872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442872u; recomp_jump(c, 0x442873u); return;
}

void fn_00442873(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x899bb0u));  /* 00442873 MOV dword ptr [EBP + -0x18],0x899bb0 */
    c->eip = 0x442873u; recomp_jump(c, 0x44287au); return;
}

void fn_0044287a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 0044287a MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x44287au; recomp_jump(c, 0x442881u); return;
}

void fn_00442881(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00442881 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x442881u; recomp_jump(c, 0x442888u); return;
}

void fn_00442888(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00442888 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x442888u; recomp_jump(c, 0x44288fu); return;
}

void fn_0044288f(X86 *RECOMP_CTX c) {
    {   /* 0044288f CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442894u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44288fu; recomp_jump(c, 0x442894u); return;
}

void fn_00442894(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00442894 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x442894u; recomp_jump(c, 0x442897u); return;
}

void fn_00442897(X86 *RECOMP_CTX c) {
    {   /* 00442897 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44289cu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442897u; recomp_jump(c, 0x44289cu); return;
}

void fn_0044289c(X86 *RECOMP_CTX c) {
    {   /* 0044289c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x44289cu; recomp_jump(c, 0x44289du); return;
}

void fn_0044289d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0044289d MOV ESP,EBP */
    c->eip = 0x44289du; recomp_jump(c, 0x44289fu); return;
}

void fn_0044289f(X86 *RECOMP_CTX c) {
    {   /* 0044289f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x44289fu; recomp_jump(c, 0x4428a0u); return;
}

void fn_004428a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004428a0 RET */
}

void fn_004428b0(X86 *RECOMP_CTX c) {
    {   /* 004428b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4428b0u; recomp_jump(c, 0x4428b1u); return;
}

void fn_004428b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004428b1 MOV EBP,ESP */
    c->eip = 0x4428b1u; recomp_jump(c, 0x4428b3u); return;
}

void fn_004428b3(X86 *RECOMP_CTX c) {
    {   /* 004428b3 SUB ESP,0x18 */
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
    c->eip = 0x4428b3u; recomp_jump(c, 0x4428b6u); return;
}

void fn_004428b6(X86 *RECOMP_CTX c) {
    {   /* 004428b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4428b6u; recomp_jump(c, 0x4428b7u); return;
}

void fn_004428b7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004428b7 MOV ESI,ECX */
    c->eip = 0x4428b7u; recomp_jump(c, 0x4428b9u); return;
}

void fn_004428b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004428b9 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x4428b9u; recomp_jump(c, 0x4428bcu); return;
}

void fn_004428bc(X86 *RECOMP_CTX c) {
    {   /* 004428bc CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4428c1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4428bcu; recomp_jump(c, 0x4428c1u); return;
}

void fn_004428c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5420u);  /* 004428c1 MOV EAX,dword ptr [0x8c5420] */
    c->eip = 0x4428c1u; recomp_jump(c, 0x4428c6u); return;
}

void fn_004428c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004428c6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4428c6u; recomp_jump(c, 0x4428ccu); return;
}

void fn_004428cc(X86 *RECOMP_CTX c) {
    {   /* 004428cc PUSH 0x96ead4 */
        uint32_t v_ = 0x96ead4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4428ccu; recomp_jump(c, 0x4428d1u); return;
}

void fn_004428d1(X86 *RECOMP_CTX c) {
    {   /* 004428d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4428d1u; recomp_jump(c, 0x4428d2u); return;
}

void fn_004428d2(X86 *RECOMP_CTX c) {
    {   /* 004428d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4428d2u; recomp_jump(c, 0x4428d3u); return;
}

void fn_004428d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x899be0u));  /* 004428d3 MOV dword ptr [EBP + -0x18],0x899be0 */
    c->eip = 0x4428d3u; recomp_jump(c, 0x4428dau); return;
}

void fn_004428da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 004428da MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x4428dau; recomp_jump(c, 0x4428e1u); return;
}

void fn_004428e1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 004428e1 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x4428e1u; recomp_jump(c, 0x4428e8u); return;
}

void fn_004428e8(X86 *RECOMP_CTX c) {
    {   /* 004428e8 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4428edu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4428e8u; recomp_jump(c, 0x4428edu); return;
}

void fn_004428ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004428ed LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x4428edu; recomp_jump(c, 0x4428f0u); return;
}

void fn_004428f0(X86 *RECOMP_CTX c) {
    {   /* 004428f0 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4428f5u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4428f0u; recomp_jump(c, 0x4428f5u); return;
}

void fn_004428f5(X86 *RECOMP_CTX c) {
    {   /* 004428f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4428f5u; recomp_jump(c, 0x4428f6u); return;
}

void fn_004428f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004428f6 MOV ESP,EBP */
    c->eip = 0x4428f6u; recomp_jump(c, 0x4428f8u); return;
}

void fn_004428f8(X86 *RECOMP_CTX c) {
    {   /* 004428f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4428f8u; recomp_jump(c, 0x4428f9u); return;
}

void fn_004428f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004428f9 RET */
}

void fn_00442900(X86 *RECOMP_CTX c) {
    {   /* 00442900 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442900u; recomp_jump(c, 0x442901u); return;
}

void fn_00442901(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442901 MOV EBP,ESP */
    c->eip = 0x442901u; recomp_jump(c, 0x442903u); return;
}

void fn_00442903(X86 *RECOMP_CTX c) {
    {   /* 00442903 SUB ESP,0x28 */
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
    c->eip = 0x442903u; recomp_jump(c, 0x442906u); return;
}

void fn_00442906(X86 *RECOMP_CTX c) {
    {   /* 00442906 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442906u; recomp_jump(c, 0x442907u); return;
}

void fn_00442907(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442907 MOV ESI,ECX */
    c->eip = 0x442907u; recomp_jump(c, 0x442909u); return;
}

void fn_00442909(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00442909 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x442909u; recomp_jump(c, 0x44290cu); return;
}

void fn_0044290c(X86 *RECOMP_CTX c) {
    {   /* 0044290c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442911u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44290cu; recomp_jump(c, 0x442911u); return;
}

void fn_00442911(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c51d8u);  /* 00442911 MOV EAX,dword ptr [0x8c51d8] */
    c->eip = 0x442911u; recomp_jump(c, 0x442916u); return;
}

void fn_00442916(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442916 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442916u; recomp_jump(c, 0x44291cu); return;
}

void fn_0044291c(X86 *RECOMP_CTX c) {
    {   /* 0044291c PUSH 0x96eae0 */
        uint32_t v_ = 0x96eae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44291cu; recomp_jump(c, 0x442921u); return;
}

void fn_00442921(X86 *RECOMP_CTX c) {
    {   /* 00442921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442921u; recomp_jump(c, 0x442922u); return;
}

void fn_00442922(X86 *RECOMP_CTX c) {
    {   /* 00442922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442922u; recomp_jump(c, 0x442923u); return;
}

void fn_00442923(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x899b50u));  /* 00442923 MOV dword ptr [EBP + -0x28],0x899b50 */
    c->eip = 0x442923u; recomp_jump(c, 0x44292au); return;
}

void fn_0044292a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x0u));  /* 0044292a MOV dword ptr [EBP + -0x1c],0x0 */
    c->eip = 0x44292au; recomp_jump(c, 0x442931u); return;
}

void fn_00442931(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 00442931 MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x442931u; recomp_jump(c, 0x442938u); return;
}

void fn_00442938(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 00442938 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x442938u; recomp_jump(c, 0x44293fu); return;
}

void fn_0044293f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 0044293f MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x44293fu; recomp_jump(c, 0x442946u); return;
}

void fn_00442946(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 00442946 MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x442946u; recomp_jump(c, 0x44294du); return;
}

void fn_0044294d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 0044294d MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x44294du; recomp_jump(c, 0x442954u); return;
}

void fn_00442954(X86 *RECOMP_CTX c) {
    {   /* 00442954 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442959u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442954u; recomp_jump(c, 0x442959u); return;
}

void fn_00442959(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00442959 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x442959u; recomp_jump(c, 0x44295cu); return;
}

void fn_0044295c(X86 *RECOMP_CTX c) {
    {   /* 0044295c CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442961u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44295cu; recomp_jump(c, 0x442961u); return;
}

void fn_00442961(X86 *RECOMP_CTX c) {
    {   /* 00442961 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442961u; recomp_jump(c, 0x442962u); return;
}

void fn_00442962(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442962 MOV ESP,EBP */
    c->eip = 0x442962u; recomp_jump(c, 0x442964u); return;
}

void fn_00442964(X86 *RECOMP_CTX c) {
    {   /* 00442964 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442964u; recomp_jump(c, 0x442965u); return;
}

void fn_00442965(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442965 RET */
}

void fn_00442970(X86 *RECOMP_CTX c) {
    {   /* 00442970 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442970u; recomp_jump(c, 0x442971u); return;
}

void fn_00442971(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442971 MOV EBP,ESP */
    c->eip = 0x442971u; recomp_jump(c, 0x442973u); return;
}

void fn_00442973(X86 *RECOMP_CTX c) {
    {   /* 00442973 SUB ESP,0x2c */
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
    c->eip = 0x442973u; recomp_jump(c, 0x442976u); return;
}

void fn_00442976(X86 *RECOMP_CTX c) {
    {   /* 00442976 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442976u; recomp_jump(c, 0x442977u); return;
}

void fn_00442977(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442977 MOV ESI,ECX */
    c->eip = 0x442977u; recomp_jump(c, 0x442979u); return;
}

void fn_00442979(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00442979 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x442979u; recomp_jump(c, 0x44297cu); return;
}

void fn_0044297c(X86 *RECOMP_CTX c) {
    {   /* 0044297c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442981u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44297cu; recomp_jump(c, 0x442981u); return;
}

void fn_00442981(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442981 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442981u; recomp_jump(c, 0x442987u); return;
}

void fn_00442987(X86 *RECOMP_CTX c) {
    {   /* 00442987 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x442987u; recomp_jump(c, 0x442989u); return;
}

void fn_00442989(X86 *RECOMP_CTX c) {
    {   /* 00442989 PUSH 0x96eaec */
        uint32_t v_ = 0x96eaecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442989u; recomp_jump(c, 0x44298eu); return;
}

void fn_0044298e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0044298e MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x44298eu; recomp_jump(c, 0x442991u); return;
}

void fn_00442991(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00442991 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x442991u; recomp_jump(c, 0x442994u); return;
}

void fn_00442994(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00442994 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x442994u; recomp_jump(c, 0x442997u); return;
}

void fn_00442997(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00442997 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x442997u; recomp_jump(c, 0x44299au); return;
}

void fn_0044299a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c55d0u);  /* 0044299a MOV EAX,dword ptr [0x8c55d0] */
    c->eip = 0x44299au; recomp_jump(c, 0x44299fu); return;
}

void fn_0044299f(X86 *RECOMP_CTX c) {
    {   /* 0044299f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44299fu; recomp_jump(c, 0x4429a0u); return;
}

void fn_004429a0(X86 *RECOMP_CTX c) {
    {   /* 004429a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4429a0u; recomp_jump(c, 0x4429a1u); return;
}

void fn_004429a1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x898760u));  /* 004429a1 MOV dword ptr [EBP + -0x2c],0x898760 */
    c->eip = 0x4429a1u; recomp_jump(c, 0x4429a8u); return;
}

void fn_004429a8(X86 *RECOMP_CTX c) {
    {   /* 004429a8 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4429adu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4429a8u; recomp_jump(c, 0x4429adu); return;
}

void fn_004429ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004429ad LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x4429adu; recomp_jump(c, 0x4429b0u); return;
}

void fn_004429b0(X86 *RECOMP_CTX c) {
    {   /* 004429b0 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4429b5u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4429b0u; recomp_jump(c, 0x4429b5u); return;
}

void fn_004429b5(X86 *RECOMP_CTX c) {
    {   /* 004429b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4429b5u; recomp_jump(c, 0x4429b6u); return;
}

void fn_004429b6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004429b6 MOV ESP,EBP */
    c->eip = 0x4429b6u; recomp_jump(c, 0x4429b8u); return;
}

void fn_004429b8(X86 *RECOMP_CTX c) {
    {   /* 004429b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4429b8u; recomp_jump(c, 0x4429b9u); return;
}

void fn_004429b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004429b9 RET */
}

void fn_004429c0(X86 *RECOMP_CTX c) {
    {   /* 004429c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4429c0u; recomp_jump(c, 0x4429c1u); return;
}

void fn_004429c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004429c1 MOV EBP,ESP */
    c->eip = 0x4429c1u; recomp_jump(c, 0x4429c3u); return;
}

void fn_004429c3(X86 *RECOMP_CTX c) {
    {   /* 004429c3 SUB ESP,0x18 */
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
    c->eip = 0x4429c3u; recomp_jump(c, 0x4429c6u); return;
}

void fn_004429c6(X86 *RECOMP_CTX c) {
    {   /* 004429c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4429c6u; recomp_jump(c, 0x4429c7u); return;
}

void fn_004429c7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004429c7 MOV ESI,ECX */
    c->eip = 0x4429c7u; recomp_jump(c, 0x4429c9u); return;
}

void fn_004429c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004429c9 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x4429c9u; recomp_jump(c, 0x4429ccu); return;
}

void fn_004429cc(X86 *RECOMP_CTX c) {
    {   /* 004429cc CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4429d1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4429ccu; recomp_jump(c, 0x4429d1u); return;
}

void fn_004429d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4fc8u);  /* 004429d1 MOV EAX,dword ptr [0x8c4fc8] */
    c->eip = 0x4429d1u; recomp_jump(c, 0x4429d6u); return;
}

void fn_004429d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004429d6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4429d6u; recomp_jump(c, 0x4429dcu); return;
}

void fn_004429dc(X86 *RECOMP_CTX c) {
    {   /* 004429dc PUSH 0x96eb08 */
        uint32_t v_ = 0x96eb08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4429dcu; recomp_jump(c, 0x4429e1u); return;
}

void fn_004429e1(X86 *RECOMP_CTX c) {
    {   /* 004429e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4429e1u; recomp_jump(c, 0x4429e2u); return;
}

void fn_004429e2(X86 *RECOMP_CTX c) {
    {   /* 004429e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4429e2u; recomp_jump(c, 0x4429e3u); return;
}

void fn_004429e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x899a90u));  /* 004429e3 MOV dword ptr [EBP + -0x18],0x899a90 */
    c->eip = 0x4429e3u; recomp_jump(c, 0x4429eau); return;
}

void fn_004429ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 004429ea MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x4429eau; recomp_jump(c, 0x4429f1u); return;
}

void fn_004429f1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 004429f1 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x4429f1u; recomp_jump(c, 0x4429f8u); return;
}

void fn_004429f8(X86 *RECOMP_CTX c) {
    {   /* 004429f8 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4429fdu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4429f8u; recomp_jump(c, 0x4429fdu); return;
}

void fn_004429fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004429fd LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x4429fdu; recomp_jump(c, 0x442a00u); return;
}

void fn_00442a00(X86 *RECOMP_CTX c) {
    {   /* 00442a00 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442a05u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442a00u; recomp_jump(c, 0x442a05u); return;
}

void fn_00442a05(X86 *RECOMP_CTX c) {
    {   /* 00442a05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442a05u; recomp_jump(c, 0x442a06u); return;
}

void fn_00442a06(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442a06 MOV ESP,EBP */
    c->eip = 0x442a06u; recomp_jump(c, 0x442a08u); return;
}

void fn_00442a08(X86 *RECOMP_CTX c) {
    {   /* 00442a08 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442a08u; recomp_jump(c, 0x442a09u); return;
}

void fn_00442a09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442a09 RET */
}

void fn_00442a10(X86 *RECOMP_CTX c) {
    {   /* 00442a10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a10u; recomp_jump(c, 0x442a11u); return;
}

void fn_00442a11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442a11 MOV EBP,ESP */
    c->eip = 0x442a11u; recomp_jump(c, 0x442a13u); return;
}

void fn_00442a13(X86 *RECOMP_CTX c) {
    {   /* 00442a13 SUB ESP,0x18 */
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
    c->eip = 0x442a13u; recomp_jump(c, 0x442a16u); return;
}

void fn_00442a16(X86 *RECOMP_CTX c) {
    {   /* 00442a16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a16u; recomp_jump(c, 0x442a17u); return;
}

void fn_00442a17(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442a17 MOV ESI,ECX */
    c->eip = 0x442a17u; recomp_jump(c, 0x442a19u); return;
}

void fn_00442a19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00442a19 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x442a19u; recomp_jump(c, 0x442a1cu); return;
}

void fn_00442a1c(X86 *RECOMP_CTX c) {
    {   /* 00442a1c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442a21u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442a1cu; recomp_jump(c, 0x442a21u); return;
}

void fn_00442a21(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4ff0u);  /* 00442a21 MOV EAX,dword ptr [0x8c4ff0] */
    c->eip = 0x442a21u; recomp_jump(c, 0x442a26u); return;
}

void fn_00442a26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442a26 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442a26u; recomp_jump(c, 0x442a2cu); return;
}

void fn_00442a2c(X86 *RECOMP_CTX c) {
    {   /* 00442a2c PUSH 0x96eb10 */
        uint32_t v_ = 0x96eb10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a2cu; recomp_jump(c, 0x442a31u); return;
}

void fn_00442a31(X86 *RECOMP_CTX c) {
    {   /* 00442a31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a31u; recomp_jump(c, 0x442a32u); return;
}

void fn_00442a32(X86 *RECOMP_CTX c) {
    {   /* 00442a32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a32u; recomp_jump(c, 0x442a33u); return;
}

void fn_00442a33(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x899ac0u));  /* 00442a33 MOV dword ptr [EBP + -0x18],0x899ac0 */
    c->eip = 0x442a33u; recomp_jump(c, 0x442a3au); return;
}

void fn_00442a3a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 00442a3a MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x442a3au; recomp_jump(c, 0x442a41u); return;
}

void fn_00442a41(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00442a41 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x442a41u; recomp_jump(c, 0x442a48u); return;
}

void fn_00442a48(X86 *RECOMP_CTX c) {
    {   /* 00442a48 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442a4du);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442a48u; recomp_jump(c, 0x442a4du); return;
}

void fn_00442a4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00442a4d LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x442a4du; recomp_jump(c, 0x442a50u); return;
}

void fn_00442a50(X86 *RECOMP_CTX c) {
    {   /* 00442a50 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442a55u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442a50u; recomp_jump(c, 0x442a55u); return;
}

void fn_00442a55(X86 *RECOMP_CTX c) {
    {   /* 00442a55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442a55u; recomp_jump(c, 0x442a56u); return;
}

void fn_00442a56(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442a56 MOV ESP,EBP */
    c->eip = 0x442a56u; recomp_jump(c, 0x442a58u); return;
}

void fn_00442a58(X86 *RECOMP_CTX c) {
    {   /* 00442a58 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442a58u; recomp_jump(c, 0x442a59u); return;
}

void fn_00442a59(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442a59 RET */
}

void fn_00442a60(X86 *RECOMP_CTX c) {
    {   /* 00442a60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a60u; recomp_jump(c, 0x442a61u); return;
}

void fn_00442a61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442a61 MOV EBP,ESP */
    c->eip = 0x442a61u; recomp_jump(c, 0x442a63u); return;
}

void fn_00442a63(X86 *RECOMP_CTX c) {
    {   /* 00442a63 SUB ESP,0x38 */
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
    c->eip = 0x442a63u; recomp_jump(c, 0x442a66u); return;
}

void fn_00442a66(X86 *RECOMP_CTX c) {
    {   /* 00442a66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a66u; recomp_jump(c, 0x442a67u); return;
}

void fn_00442a67(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442a67 MOV ESI,ECX */
    c->eip = 0x442a67u; recomp_jump(c, 0x442a69u); return;
}

void fn_00442a69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442a69 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442a69u; recomp_jump(c, 0x442a6cu); return;
}

void fn_00442a6c(X86 *RECOMP_CTX c) {
    {   /* 00442a6c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442a71u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442a6cu; recomp_jump(c, 0x442a71u); return;
}

void fn_00442a71(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c56c0u);  /* 00442a71 MOV EAX,dword ptr [0x8c56c0] */
    c->eip = 0x442a71u; recomp_jump(c, 0x442a76u); return;
}

void fn_00442a76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442a76 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442a76u; recomp_jump(c, 0x442a7cu); return;
}

void fn_00442a7c(X86 *RECOMP_CTX c) {
    {   /* 00442a7c PUSH 0x96eb1c */
        uint32_t v_ = 0x96eb1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a7cu; recomp_jump(c, 0x442a81u); return;
}

void fn_00442a81(X86 *RECOMP_CTX c) {
    {   /* 00442a81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a81u; recomp_jump(c, 0x442a82u); return;
}

void fn_00442a82(X86 *RECOMP_CTX c) {
    {   /* 00442a82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442a82u; recomp_jump(c, 0x442a83u); return;
}

void fn_00442a83(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x899c10u));  /* 00442a83 MOV dword ptr [EBP + -0x38],0x899c10 */
    c->eip = 0x442a83u; recomp_jump(c, 0x442a8au); return;
}

void fn_00442a8a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x0u));  /* 00442a8a MOV dword ptr [EBP + -0x24],0x0 */
    c->eip = 0x442a8au; recomp_jump(c, 0x442a91u); return;
}

void fn_00442a91(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x0u));  /* 00442a91 MOV dword ptr [EBP + -0x20],0x0 */
    c->eip = 0x442a91u; recomp_jump(c, 0x442a98u); return;
}

void fn_00442a98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x0u));  /* 00442a98 MOV dword ptr [EBP + -0x1c],0x0 */
    c->eip = 0x442a98u; recomp_jump(c, 0x442a9fu); return;
}

void fn_00442a9f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 00442a9f MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x442a9fu; recomp_jump(c, 0x442aa6u); return;
}

void fn_00442aa6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 00442aa6 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x442aa6u; recomp_jump(c, 0x442aadu); return;
}

void fn_00442aad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 00442aad MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x442aadu; recomp_jump(c, 0x442ab4u); return;
}

void fn_00442ab4(X86 *RECOMP_CTX c) {
    {   /* 00442ab4 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442ab9u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442ab4u; recomp_jump(c, 0x442ab9u); return;
}

void fn_00442ab9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442ab9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442ab9u; recomp_jump(c, 0x442abcu); return;
}

void fn_00442abc(X86 *RECOMP_CTX c) {
    {   /* 00442abc CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442ac1u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442abcu; recomp_jump(c, 0x442ac1u); return;
}

void fn_00442ac1(X86 *RECOMP_CTX c) {
    {   /* 00442ac1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442ac1u; recomp_jump(c, 0x442ac2u); return;
}

void fn_00442ac2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442ac2 MOV ESP,EBP */
    c->eip = 0x442ac2u; recomp_jump(c, 0x442ac4u); return;
}

void fn_00442ac4(X86 *RECOMP_CTX c) {
    {   /* 00442ac4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442ac4u; recomp_jump(c, 0x442ac5u); return;
}

void fn_00442ac5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442ac5 RET */
}

void fn_00442ad0(X86 *RECOMP_CTX c) {
    {   /* 00442ad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442ad0u; recomp_jump(c, 0x442ad1u); return;
}

void fn_00442ad1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442ad1 MOV EBP,ESP */
    c->eip = 0x442ad1u; recomp_jump(c, 0x442ad3u); return;
}

void fn_00442ad3(X86 *RECOMP_CTX c) {
    {   /* 00442ad3 SUB ESP,0x1c */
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
    c->eip = 0x442ad3u; recomp_jump(c, 0x442ad6u); return;
}

void fn_00442ad6(X86 *RECOMP_CTX c) {
    {   /* 00442ad6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442ad6u; recomp_jump(c, 0x442ad7u); return;
}

void fn_00442ad7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442ad7 MOV ESI,ECX */
    c->eip = 0x442ad7u; recomp_jump(c, 0x442ad9u); return;
}

void fn_00442ad9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442ad9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442ad9u; recomp_jump(c, 0x442adcu); return;
}

void fn_00442adc(X86 *RECOMP_CTX c) {
    {   /* 00442adc CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442ae1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442adcu; recomp_jump(c, 0x442ae1u); return;
}

void fn_00442ae1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5788u);  /* 00442ae1 MOV EAX,dword ptr [0x8c5788] */
    c->eip = 0x442ae1u; recomp_jump(c, 0x442ae6u); return;
}

void fn_00442ae6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442ae6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442ae6u; recomp_jump(c, 0x442aecu); return;
}

void fn_00442aec(X86 *RECOMP_CTX c) {
    {   /* 00442aec PUSH 0x96eb28 */
        uint32_t v_ = 0x96eb28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442aecu; recomp_jump(c, 0x442af1u); return;
}

void fn_00442af1(X86 *RECOMP_CTX c) {
    {   /* 00442af1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442af1u; recomp_jump(c, 0x442af2u); return;
}

void fn_00442af2(X86 *RECOMP_CTX c) {
    {   /* 00442af2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442af2u; recomp_jump(c, 0x442af3u); return;
}

void fn_00442af3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x899ca0u));  /* 00442af3 MOV dword ptr [EBP + -0x1c],0x899ca0 */
    c->eip = 0x442af3u; recomp_jump(c, 0x442afau); return;
}

void fn_00442afa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 00442afa MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x442afau; recomp_jump(c, 0x442b01u); return;
}

void fn_00442b01(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00442b01 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x442b01u; recomp_jump(c, 0x442b08u); return;
}

void fn_00442b08(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00442b08 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x442b08u; recomp_jump(c, 0x442b0fu); return;
}

void fn_00442b0f(X86 *RECOMP_CTX c) {
    {   /* 00442b0f CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442b14u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442b0fu; recomp_jump(c, 0x442b14u); return;
}

void fn_00442b14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442b14 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442b14u; recomp_jump(c, 0x442b17u); return;
}

void fn_00442b17(X86 *RECOMP_CTX c) {
    {   /* 00442b17 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442b1cu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442b17u; recomp_jump(c, 0x442b1cu); return;
}

void fn_00442b1c(X86 *RECOMP_CTX c) {
    {   /* 00442b1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442b1cu; recomp_jump(c, 0x442b1du); return;
}

void fn_00442b1d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442b1d MOV ESP,EBP */
    c->eip = 0x442b1du; recomp_jump(c, 0x442b1fu); return;
}

void fn_00442b1f(X86 *RECOMP_CTX c) {
    {   /* 00442b1f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442b1fu; recomp_jump(c, 0x442b20u); return;
}

void fn_00442b20(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442b20 RET */
}

void fn_00442b30(X86 *RECOMP_CTX c) {
    {   /* 00442b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442b30u; recomp_jump(c, 0x442b31u); return;
}

void fn_00442b31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442b31 MOV EBP,ESP */
    c->eip = 0x442b31u; recomp_jump(c, 0x442b33u); return;
}

void fn_00442b33(X86 *RECOMP_CTX c) {
    {   /* 00442b33 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    c->eip = 0x442b33u; recomp_jump(c, 0x442b36u); return;
}

void fn_00442b36(X86 *RECOMP_CTX c) {
    {   /* 00442b36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442b36u; recomp_jump(c, 0x442b37u); return;
}

void fn_00442b37(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442b37 MOV ESI,ECX */
    c->eip = 0x442b37u; recomp_jump(c, 0x442b39u); return;
}

void fn_00442b39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00442b39 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x442b39u; recomp_jump(c, 0x442b3cu); return;
}

void fn_00442b3c(X86 *RECOMP_CTX c) {
    {   /* 00442b3c CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442b41u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442b3cu; recomp_jump(c, 0x442b41u); return;
}

void fn_00442b41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c5710u);  /* 00442b41 MOV EAX,dword ptr [0x8c5710] */
    c->eip = 0x442b41u; recomp_jump(c, 0x442b46u); return;
}

void fn_00442b46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442b46 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442b46u; recomp_jump(c, 0x442b4cu); return;
}

void fn_00442b4c(X86 *RECOMP_CTX c) {
    {   /* 00442b4c PUSH 0x96eb2c */
        uint32_t v_ = 0x96eb2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442b4cu; recomp_jump(c, 0x442b51u); return;
}

void fn_00442b51(X86 *RECOMP_CTX c) {
    {   /* 00442b51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442b51u; recomp_jump(c, 0x442b52u); return;
}

void fn_00442b52(X86 *RECOMP_CTX c) {
    {   /* 00442b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442b52u; recomp_jump(c, 0x442b53u); return;
}

void fn_00442b53(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x899c70u));  /* 00442b53 MOV dword ptr [EBP + -0x30],0x899c70 */
    c->eip = 0x442b53u; recomp_jump(c, 0x442b5au); return;
}

void fn_00442b5a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 00442b5a MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x442b5au; recomp_jump(c, 0x442b61u); return;
}

void fn_00442b61(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 00442b61 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x442b61u; recomp_jump(c, 0x442b68u); return;
}

void fn_00442b68(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 00442b68 MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x442b68u; recomp_jump(c, 0x442b6fu); return;
}

void fn_00442b6f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 00442b6f MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x442b6fu; recomp_jump(c, 0x442b76u); return;
}

void fn_00442b76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00442b76 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x442b76u; recomp_jump(c, 0x442b7du); return;
}

void fn_00442b7d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00442b7d MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x442b7du; recomp_jump(c, 0x442b84u); return;
}

void fn_00442b84(X86 *RECOMP_CTX c) {
    {   /* 00442b84 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442b89u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442b84u; recomp_jump(c, 0x442b89u); return;
}

void fn_00442b89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00442b89 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x442b89u; recomp_jump(c, 0x442b8cu); return;
}

void fn_00442b8c(X86 *RECOMP_CTX c) {
    {   /* 00442b8c CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442b91u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442b8cu; recomp_jump(c, 0x442b91u); return;
}

void fn_00442b91(X86 *RECOMP_CTX c) {
    {   /* 00442b91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442b91u; recomp_jump(c, 0x442b92u); return;
}

void fn_00442b92(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442b92 MOV ESP,EBP */
    c->eip = 0x442b92u; recomp_jump(c, 0x442b94u); return;
}

void fn_00442b94(X86 *RECOMP_CTX c) {
    {   /* 00442b94 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442b94u; recomp_jump(c, 0x442b95u); return;
}

void fn_00442b95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442b95 RET */
}

void fn_00442ba0(X86 *RECOMP_CTX c) {
    {   /* 00442ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442ba0u; recomp_jump(c, 0x442ba1u); return;
}

void fn_00442ba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442ba1 MOV EBP,ESP */
    c->eip = 0x442ba1u; recomp_jump(c, 0x442ba3u); return;
}

void fn_00442ba3(X86 *RECOMP_CTX c) {
    {   /* 00442ba3 SUB ESP,0x2c */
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
    c->eip = 0x442ba3u; recomp_jump(c, 0x442ba6u); return;
}

void fn_00442ba6(X86 *RECOMP_CTX c) {
    {   /* 00442ba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442ba6u; recomp_jump(c, 0x442ba7u); return;
}

void fn_00442ba7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00442ba7 MOV ESI,ECX */
    c->eip = 0x442ba7u; recomp_jump(c, 0x442ba9u); return;
}

void fn_00442ba9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00442ba9 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x442ba9u; recomp_jump(c, 0x442bacu); return;
}

void fn_00442bac(X86 *RECOMP_CTX c) {
    {   /* 00442bac CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442bb1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442bacu; recomp_jump(c, 0x442bb1u); return;
}

void fn_00442bb1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442bb1 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442bb1u; recomp_jump(c, 0x442bb7u); return;
}

void fn_00442bb7(X86 *RECOMP_CTX c) {
    {   /* 00442bb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x442bb7u; recomp_jump(c, 0x442bb9u); return;
}

void fn_00442bb9(X86 *RECOMP_CTX c) {
    {   /* 00442bb9 PUSH 0x96eb30 */
        uint32_t v_ = 0x96eb30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442bb9u; recomp_jump(c, 0x442bbeu); return;
}

void fn_00442bbe(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffe0u), (uint16_t)((uint16_t)c->r[0]));  /* 00442bbe MOV word ptr [EBP + -0x20],AX */
    c->eip = 0x442bbeu; recomp_jump(c, 0x442bc2u); return;
}

void fn_00442bc2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe2u), (uint8_t)((uint8_t)c->r[0]));  /* 00442bc2 MOV byte ptr [EBP + -0x1e],AL */
    c->eip = 0x442bc2u; recomp_jump(c, 0x442bc5u); return;
}

void fn_00442bc5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00442bc5 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x442bc5u; recomp_jump(c, 0x442bc8u); return;
}

void fn_00442bc8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00442bc8 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x442bc8u; recomp_jump(c, 0x442bcbu); return;
}

void fn_00442bcb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00442bcb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x442bcbu; recomp_jump(c, 0x442bceu); return;
}

void fn_00442bce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00442bce MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x442bceu; recomp_jump(c, 0x442bd1u); return;
}

void fn_00442bd1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00442bd1 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x442bd1u; recomp_jump(c, 0x442bd4u); return;
}

void fn_00442bd4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00442bd4 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x442bd4u; recomp_jump(c, 0x442bd7u); return;
}

void fn_00442bd7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[0]));  /* 00442bd7 MOV byte ptr [EBP + -0x4],AL */
    c->eip = 0x442bd7u; recomp_jump(c, 0x442bdau); return;
}

void fn_00442bda(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c56e8u);  /* 00442bda MOV EAX,dword ptr [0x8c56e8] */
    c->eip = 0x442bdau; recomp_jump(c, 0x442bdfu); return;
}

void fn_00442bdf(X86 *RECOMP_CTX c) {
    {   /* 00442bdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442bdfu; recomp_jump(c, 0x442be0u); return;
}

void fn_00442be0(X86 *RECOMP_CTX c) {
    {   /* 00442be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442be0u; recomp_jump(c, 0x442be1u); return;
}

void fn_00442be1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x899c40u));  /* 00442be1 MOV dword ptr [EBP + -0x2c],0x899c40 */
    c->eip = 0x442be1u; recomp_jump(c, 0x442be8u); return;
}

void fn_00442be8(X86 *RECOMP_CTX c) {
    {   /* 00442be8 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442bedu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442be8u; recomp_jump(c, 0x442bedu); return;
}

void fn_00442bed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00442bed LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x442bedu; recomp_jump(c, 0x442bf0u); return;
}

void fn_00442bf0(X86 *RECOMP_CTX c) {
    {   /* 00442bf0 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442bf5u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442bf0u; recomp_jump(c, 0x442bf5u); return;
}

void fn_00442bf5(X86 *RECOMP_CTX c) {
    {   /* 00442bf5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x442bf5u; recomp_jump(c, 0x442bf6u); return;
}

void fn_00442bf6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00442bf6 MOV ESP,EBP */
    c->eip = 0x442bf6u; recomp_jump(c, 0x442bf8u); return;
}

void fn_00442bf8(X86 *RECOMP_CTX c) {
    {   /* 00442bf8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x442bf8u; recomp_jump(c, 0x442bf9u); return;
}

void fn_00442bf9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442bf9 RET */
}

void fn_00442d90(X86 *RECOMP_CTX c) {
    {   /* 00442d90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442d90u; recomp_jump(c, 0x442d91u); return;
}

void fn_00442d91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00442d91 MOV EBP,ESP */
    c->eip = 0x442d91u; recomp_jump(c, 0x442d93u); return;
}

void fn_00442d93(X86 *RECOMP_CTX c) {
    {   /* 00442d93 SUB ESP,0xe4 */
        uint32_t a_ = c->r[4], b_ = 0xe4u;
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
    c->eip = 0x442d93u; recomp_jump(c, 0x442d99u); return;
}

void fn_00442d99(X86 *RECOMP_CTX c) {
    {   /* 00442d99 CMP byte ptr [0x9a4380],0x0 */
        uint32_t ad_ = 0x9a4380u;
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
    c->eip = 0x442d99u; recomp_jump(c, 0x442da0u); return;
}

void fn_00442da0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x442da0u; recomp_jump(c, 0x4441c0u); return; }  /* 00442da0 JNE 0x4441c0 */
    c->eip = 0x442da0u; recomp_jump(c, 0x442da6u); return;
}

void fn_00442da6(X86 *RECOMP_CTX c) {
    {   /* 00442da6 PUSH 0x89a690 */
        uint32_t v_ = 0x89a690u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442da6u; recomp_jump(c, 0x442dabu); return;
}

void fn_00442dab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00442dab LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x442dabu; recomp_jump(c, 0x442daeu); return;
}

void fn_00442dae(X86 *RECOMP_CTX c) {
    wr8(0x9a4380u, (uint8_t)(0x1u));  /* 00442dae MOV byte ptr [0x9a4380],0x1 */
    c->eip = 0x442daeu; recomp_jump(c, 0x442db5u); return;
}

void fn_00442db5(X86 *RECOMP_CTX c) {
    {   /* 00442db5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442dbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442db5u; recomp_jump(c, 0x442dbbu); return;
}

void fn_00442dbb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00442dbb LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x442dbbu; recomp_jump(c, 0x442dbeu); return;
}

void fn_00442dbe(X86 *RECOMP_CTX c) {
    {   /* 00442dbe CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442dc3u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442dbeu; recomp_jump(c, 0x442dc3u); return;
}

void fn_00442dc3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c44d0u);  /* 00442dc3 MOV ECX,dword ptr [0x8c44d0] */
    c->eip = 0x442dc3u; recomp_jump(c, 0x442dc9u); return;
}

void fn_00442dc9(X86 *RECOMP_CTX c) {
    {   /* 00442dc9 PUSH 0x96ea48 */
        uint32_t v_ = 0x96ea48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442dc9u; recomp_jump(c, 0x442dceu); return;
}

void fn_00442dce(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00442dce LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x442dceu; recomp_jump(c, 0x442dd1u); return;
}

void fn_00442dd1(X86 *RECOMP_CTX c) {
    {   /* 00442dd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442dd1u; recomp_jump(c, 0x442dd2u); return;
}

void fn_00442dd2(X86 *RECOMP_CTX c) {
    {   /* 00442dd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442dd2u; recomp_jump(c, 0x442dd3u); return;
}

void fn_00442dd3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442dd3 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442dd3u; recomp_jump(c, 0x442dd9u); return;
}

void fn_00442dd9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x898130u));  /* 00442dd9 MOV dword ptr [EBP + -0x28],0x898130 */
    c->eip = 0x442dd9u; recomp_jump(c, 0x442de0u); return;
}

void fn_00442de0(X86 *RECOMP_CTX c) {
    {   /* 00442de0 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442de5u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442de0u; recomp_jump(c, 0x442de5u); return;
}

void fn_00442de5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00442de5 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x442de5u; recomp_jump(c, 0x442de8u); return;
}

void fn_00442de8(X86 *RECOMP_CTX c) {
    {   /* 00442de8 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442dedu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442de8u; recomp_jump(c, 0x442dedu); return;
}

void fn_00442ded(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00442ded LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x442dedu; recomp_jump(c, 0x442df0u); return;
}

void fn_00442df0(X86 *RECOMP_CTX c) {
    {   /* 00442df0 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442df6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442df0u; recomp_jump(c, 0x442df6u); return;
}

void fn_00442df6(X86 *RECOMP_CTX c) {
    {   /* 00442df6 PUSH 0x89a678 */
        uint32_t v_ = 0x89a678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442df6u; recomp_jump(c, 0x442dfbu); return;
}

void fn_00442dfb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00442dfb LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x442dfbu; recomp_jump(c, 0x442dfeu); return;
}

void fn_00442dfe(X86 *RECOMP_CTX c) {
    {   /* 00442dfe CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442e04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442dfeu; recomp_jump(c, 0x442e04u); return;
}

void fn_00442e04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00442e04 LEA ECX,dword ptr [EBP + -0xe4] */
    c->eip = 0x442e04u; recomp_jump(c, 0x442e0au); return;
}

void fn_00442e0a(X86 *RECOMP_CTX c) {
    {   /* 00442e0a CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442e0fu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442e0au; recomp_jump(c, 0x442e0fu); return;
}

void fn_00442e0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c44d4u);  /* 00442e0f MOV EAX,dword ptr [0x8c44d4] */
    c->eip = 0x442e0fu; recomp_jump(c, 0x442e14u); return;
}

void fn_00442e14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442e14 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442e14u; recomp_jump(c, 0x442e1au); return;
}

void fn_00442e1a(X86 *RECOMP_CTX c) {
    {   /* 00442e1a PUSH 0x96ea4c */
        uint32_t v_ = 0x96ea4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e1au; recomp_jump(c, 0x442e1fu); return;
}

void fn_00442e1f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 00442e1f LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x442e1fu; recomp_jump(c, 0x442e22u); return;
}

void fn_00442e22(X86 *RECOMP_CTX c) {
    {   /* 00442e22 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e22u; recomp_jump(c, 0x442e23u); return;
}

void fn_00442e23(X86 *RECOMP_CTX c) {
    {   /* 00442e23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e23u; recomp_jump(c, 0x442e24u); return;
}

void fn_00442e24(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(0x898160u));  /* 00442e24 MOV dword ptr [EBP + -0xe4],0x898160 */
    c->eip = 0x442e24u; recomp_jump(c, 0x442e2eu); return;
}

void fn_00442e2e(X86 *RECOMP_CTX c) {
    {   /* 00442e2e CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442e33u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442e2eu; recomp_jump(c, 0x442e33u); return;
}

void fn_00442e33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00442e33 LEA ECX,dword ptr [EBP + -0xe4] */
    c->eip = 0x442e33u; recomp_jump(c, 0x442e39u); return;
}

void fn_00442e39(X86 *RECOMP_CTX c) {
    {   /* 00442e39 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442e3eu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442e39u; recomp_jump(c, 0x442e3eu); return;
}

void fn_00442e3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00442e3e LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x442e3eu; recomp_jump(c, 0x442e41u); return;
}

void fn_00442e41(X86 *RECOMP_CTX c) {
    {   /* 00442e41 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442e47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442e41u; recomp_jump(c, 0x442e47u); return;
}

void fn_00442e47(X86 *RECOMP_CTX c) {
    {   /* 00442e47 PUSH 0x89a664 */
        uint32_t v_ = 0x89a664u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e47u; recomp_jump(c, 0x442e4cu); return;
}

void fn_00442e4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442e4c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442e4cu; recomp_jump(c, 0x442e4fu); return;
}

void fn_00442e4f(X86 *RECOMP_CTX c) {
    {   /* 00442e4f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442e55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442e4fu; recomp_jump(c, 0x442e55u); return;
}

void fn_00442e55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442e55 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442e55u; recomp_jump(c, 0x442e58u); return;
}

void fn_00442e58(X86 *RECOMP_CTX c) {
    {   /* 00442e58 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442e5du);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442e58u; recomp_jump(c, 0x442e5du); return;
}

void fn_00442e5d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c4660u);  /* 00442e5d MOV EDX,dword ptr [0x8c4660] */
    c->eip = 0x442e5du; recomp_jump(c, 0x442e63u); return;
}

void fn_00442e63(X86 *RECOMP_CTX c) {
    {   /* 00442e63 PUSH 0x96ea50 */
        uint32_t v_ = 0x96ea50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e63u; recomp_jump(c, 0x442e68u); return;
}

void fn_00442e68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442e68 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442e68u; recomp_jump(c, 0x442e6bu); return;
}

void fn_00442e6b(X86 *RECOMP_CTX c) {
    {   /* 00442e6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e6bu; recomp_jump(c, 0x442e6cu); return;
}

void fn_00442e6c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442e6c MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442e6cu; recomp_jump(c, 0x442e72u); return;
}

void fn_00442e72(X86 *RECOMP_CTX c) {
    {   /* 00442e72 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e72u; recomp_jump(c, 0x442e73u); return;
}

void fn_00442e73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898190u));  /* 00442e73 MOV dword ptr [EBP + -0x38],0x898190 */
    c->eip = 0x442e73u; recomp_jump(c, 0x442e7au); return;
}

void fn_00442e7a(X86 *RECOMP_CTX c) {
    {   /* 00442e7a CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442e7fu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442e7au; recomp_jump(c, 0x442e7fu); return;
}

void fn_00442e7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442e7f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442e7fu; recomp_jump(c, 0x442e82u); return;
}

void fn_00442e82(X86 *RECOMP_CTX c) {
    {   /* 00442e82 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442e87u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442e82u; recomp_jump(c, 0x442e87u); return;
}

void fn_00442e87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442e87 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442e87u; recomp_jump(c, 0x442e8au); return;
}

void fn_00442e8a(X86 *RECOMP_CTX c) {
    {   /* 00442e8a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442e90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442e8au; recomp_jump(c, 0x442e90u); return;
}

void fn_00442e90(X86 *RECOMP_CTX c) {
    {   /* 00442e90 PUSH 0x89a654 */
        uint32_t v_ = 0x89a654u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442e90u; recomp_jump(c, 0x442e95u); return;
}

void fn_00442e95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442e95 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442e95u; recomp_jump(c, 0x442e98u); return;
}

void fn_00442e98(X86 *RECOMP_CTX c) {
    {   /* 00442e98 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442e9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442e98u; recomp_jump(c, 0x442e9eu); return;
}

void fn_00442e9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00442e9e LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x442e9eu; recomp_jump(c, 0x442ea1u); return;
}

void fn_00442ea1(X86 *RECOMP_CTX c) {
    {   /* 00442ea1 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442ea6u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442ea1u; recomp_jump(c, 0x442ea6u); return;
}

void fn_00442ea6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c4688u);  /* 00442ea6 MOV ECX,dword ptr [0x8c4688] */
    c->eip = 0x442ea6u; recomp_jump(c, 0x442eacu); return;
}

void fn_00442eac(X86 *RECOMP_CTX c) {
    {   /* 00442eac PUSH 0x96ea54 */
        uint32_t v_ = 0x96ea54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442eacu; recomp_jump(c, 0x442eb1u); return;
}

void fn_00442eb1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00442eb1 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442eb1u; recomp_jump(c, 0x442eb4u); return;
}

void fn_00442eb4(X86 *RECOMP_CTX c) {
    {   /* 00442eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442eb4u; recomp_jump(c, 0x442eb5u); return;
}

void fn_00442eb5(X86 *RECOMP_CTX c) {
    {   /* 00442eb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442eb5u; recomp_jump(c, 0x442eb6u); return;
}

void fn_00442eb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442eb6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442eb6u; recomp_jump(c, 0x442ebcu); return;
}

void fn_00442ebc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(0x8981c0u));  /* 00442ebc MOV dword ptr [EBP + -0x80],0x8981c0 */
    c->eip = 0x442ebcu; recomp_jump(c, 0x442ec3u); return;
}

void fn_00442ec3(X86 *RECOMP_CTX c) {
    {   /* 00442ec3 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442ec8u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442ec3u; recomp_jump(c, 0x442ec8u); return;
}

void fn_00442ec8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00442ec8 LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x442ec8u; recomp_jump(c, 0x442ecbu); return;
}

void fn_00442ecb(X86 *RECOMP_CTX c) {
    {   /* 00442ecb CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442ed0u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442ecbu; recomp_jump(c, 0x442ed0u); return;
}

void fn_00442ed0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442ed0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442ed0u; recomp_jump(c, 0x442ed3u); return;
}

void fn_00442ed3(X86 *RECOMP_CTX c) {
    {   /* 00442ed3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442ed9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442ed3u; recomp_jump(c, 0x442ed9u); return;
}

void fn_00442ed9(X86 *RECOMP_CTX c) {
    {   /* 00442ed9 PUSH 0x89a640 */
        uint32_t v_ = 0x89a640u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442ed9u; recomp_jump(c, 0x442edeu); return;
}

void fn_00442ede(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442ede LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442edeu; recomp_jump(c, 0x442ee1u); return;
}

void fn_00442ee1(X86 *RECOMP_CTX c) {
    {   /* 00442ee1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442ee7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442ee1u; recomp_jump(c, 0x442ee7u); return;
}

void fn_00442ee7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00442ee7 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x442ee7u; recomp_jump(c, 0x442eeau); return;
}

void fn_00442eea(X86 *RECOMP_CTX c) {
    {   /* 00442eea CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442eefu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442eeau; recomp_jump(c, 0x442eefu); return;
}

void fn_00442eef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4718u);  /* 00442eef MOV EAX,dword ptr [0x8c4718] */
    c->eip = 0x442eefu; recomp_jump(c, 0x442ef4u); return;
}

void fn_00442ef4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442ef4 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442ef4u; recomp_jump(c, 0x442efau); return;
}

void fn_00442efa(X86 *RECOMP_CTX c) {
    {   /* 00442efa PUSH 0x96ea58 */
        uint32_t v_ = 0x96ea58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442efau; recomp_jump(c, 0x442effu); return;
}

void fn_00442eff(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00442eff LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442effu; recomp_jump(c, 0x442f02u); return;
}

void fn_00442f02(X86 *RECOMP_CTX c) {
    {   /* 00442f02 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f02u; recomp_jump(c, 0x442f03u); return;
}

void fn_00442f03(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x8981f0u));  /* 00442f03 MOV dword ptr [EBP + -0x60],0x8981f0 */
    c->eip = 0x442f03u; recomp_jump(c, 0x442f0au); return;
}

void fn_00442f0a(X86 *RECOMP_CTX c) {
    {   /* 00442f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f0au; recomp_jump(c, 0x442f0bu); return;
}

void fn_00442f0b(X86 *RECOMP_CTX c) {
    {   /* 00442f0b CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442f10u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442f0bu; recomp_jump(c, 0x442f10u); return;
}

void fn_00442f10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00442f10 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x442f10u; recomp_jump(c, 0x442f13u); return;
}

void fn_00442f13(X86 *RECOMP_CTX c) {
    {   /* 00442f13 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442f18u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442f13u; recomp_jump(c, 0x442f18u); return;
}

void fn_00442f18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f18 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f18u; recomp_jump(c, 0x442f1bu); return;
}

void fn_00442f1b(X86 *RECOMP_CTX c) {
    {   /* 00442f1b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442f21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442f1bu; recomp_jump(c, 0x442f21u); return;
}

void fn_00442f21(X86 *RECOMP_CTX c) {
    {   /* 00442f21 PUSH 0x89a62c */
        uint32_t v_ = 0x89a62cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f21u; recomp_jump(c, 0x442f26u); return;
}

void fn_00442f26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f26 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f26u; recomp_jump(c, 0x442f29u); return;
}

void fn_00442f29(X86 *RECOMP_CTX c) {
    {   /* 00442f29 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442f2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442f29u; recomp_jump(c, 0x442f2fu); return;
}

void fn_00442f2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f2fu; recomp_jump(c, 0x442f32u); return;
}

void fn_00442f32(X86 *RECOMP_CTX c) {
    {   /* 00442f32 CALL 0x442540 */
        c->r[4] -= 4; wr32(c->r[4], 0x442f37u);
        recomp_call(c, 0x442540u);
    }
    c->eip = 0x442f32u; recomp_jump(c, 0x442f37u); return;
}

void fn_00442f37(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f37 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f37u; recomp_jump(c, 0x442f3au); return;
}

void fn_00442f3a(X86 *RECOMP_CTX c) {
    {   /* 00442f3a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442f40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442f3au; recomp_jump(c, 0x442f40u); return;
}

void fn_00442f40(X86 *RECOMP_CTX c) {
    {   /* 00442f40 PUSH 0x89a61c */
        uint32_t v_ = 0x89a61cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f40u; recomp_jump(c, 0x442f45u); return;
}

void fn_00442f45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f45 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f45u; recomp_jump(c, 0x442f48u); return;
}

void fn_00442f48(X86 *RECOMP_CTX c) {
    {   /* 00442f48 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442f4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442f48u; recomp_jump(c, 0x442f4eu); return;
}

void fn_00442f4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f4e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f4eu; recomp_jump(c, 0x442f51u); return;
}

void fn_00442f51(X86 *RECOMP_CTX c) {
    {   /* 00442f51 CALL 0x4425b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x442f56u);
        recomp_call(c, 0x4425b0u);
    }
    c->eip = 0x442f51u; recomp_jump(c, 0x442f56u); return;
}

void fn_00442f56(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f56 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f56u; recomp_jump(c, 0x442f59u); return;
}

void fn_00442f59(X86 *RECOMP_CTX c) {
    {   /* 00442f59 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442f5fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442f59u; recomp_jump(c, 0x442f5fu); return;
}

void fn_00442f5f(X86 *RECOMP_CTX c) {
    {   /* 00442f5f PUSH 0x89a608 */
        uint32_t v_ = 0x89a608u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f5fu; recomp_jump(c, 0x442f64u); return;
}

void fn_00442f64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f64 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f64u; recomp_jump(c, 0x442f67u); return;
}

void fn_00442f67(X86 *RECOMP_CTX c) {
    {   /* 00442f67 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442f6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442f67u; recomp_jump(c, 0x442f6du); return;
}

void fn_00442f6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442f6d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442f6du; recomp_jump(c, 0x442f70u); return;
}

void fn_00442f70(X86 *RECOMP_CTX c) {
    {   /* 00442f70 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442f75u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442f70u; recomp_jump(c, 0x442f75u); return;
}

void fn_00442f75(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c4990u);  /* 00442f75 MOV EDX,dword ptr [0x8c4990] */
    c->eip = 0x442f75u; recomp_jump(c, 0x442f7bu); return;
}

void fn_00442f7b(X86 *RECOMP_CTX c) {
    {   /* 00442f7b PUSH 0x96ea64 */
        uint32_t v_ = 0x96ea64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f7bu; recomp_jump(c, 0x442f80u); return;
}

void fn_00442f80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f80 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f80u; recomp_jump(c, 0x442f83u); return;
}

void fn_00442f83(X86 *RECOMP_CTX c) {
    {   /* 00442f83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f83u; recomp_jump(c, 0x442f84u); return;
}

void fn_00442f84(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442f84 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442f84u; recomp_jump(c, 0x442f8au); return;
}

void fn_00442f8a(X86 *RECOMP_CTX c) {
    {   /* 00442f8a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442f8au; recomp_jump(c, 0x442f8bu); return;
}

void fn_00442f8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898250u));  /* 00442f8b MOV dword ptr [EBP + -0x38],0x898250 */
    c->eip = 0x442f8bu; recomp_jump(c, 0x442f92u); return;
}

void fn_00442f92(X86 *RECOMP_CTX c) {
    {   /* 00442f92 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442f97u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442f92u; recomp_jump(c, 0x442f97u); return;
}

void fn_00442f97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442f97 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442f97u; recomp_jump(c, 0x442f9au); return;
}

void fn_00442f9a(X86 *RECOMP_CTX c) {
    {   /* 00442f9a CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442f9fu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442f9au; recomp_jump(c, 0x442f9fu); return;
}

void fn_00442f9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442f9f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442f9fu; recomp_jump(c, 0x442fa2u); return;
}

void fn_00442fa2(X86 *RECOMP_CTX c) {
    {   /* 00442fa2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442fa8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442fa2u; recomp_jump(c, 0x442fa8u); return;
}

void fn_00442fa8(X86 *RECOMP_CTX c) {
    {   /* 00442fa8 PUSH 0x89a5f4 */
        uint32_t v_ = 0x89a5f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442fa8u; recomp_jump(c, 0x442fadu); return;
}

void fn_00442fad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442fad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442fadu; recomp_jump(c, 0x442fb0u); return;
}

void fn_00442fb0(X86 *RECOMP_CTX c) {
    {   /* 00442fb0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442fb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442fb0u; recomp_jump(c, 0x442fb6u); return;
}

void fn_00442fb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442fb6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442fb6u; recomp_jump(c, 0x442fb9u); return;
}

void fn_00442fb9(X86 *RECOMP_CTX c) {
    {   /* 00442fb9 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x442fbeu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x442fb9u; recomp_jump(c, 0x442fbeu); return;
}

void fn_00442fbe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c4968u);  /* 00442fbe MOV ECX,dword ptr [0x8c4968] */
    c->eip = 0x442fbeu; recomp_jump(c, 0x442fc4u); return;
}

void fn_00442fc4(X86 *RECOMP_CTX c) {
    {   /* 00442fc4 PUSH 0x96ea68 */
        uint32_t v_ = 0x96ea68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442fc4u; recomp_jump(c, 0x442fc9u); return;
}

void fn_00442fc9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00442fc9 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442fc9u; recomp_jump(c, 0x442fccu); return;
}

void fn_00442fcc(X86 *RECOMP_CTX c) {
    {   /* 00442fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442fccu; recomp_jump(c, 0x442fcdu); return;
}

void fn_00442fcd(X86 *RECOMP_CTX c) {
    {   /* 00442fcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442fcdu; recomp_jump(c, 0x442fceu); return;
}

void fn_00442fce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00442fce MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x442fceu; recomp_jump(c, 0x442fd4u); return;
}

void fn_00442fd4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x898220u));  /* 00442fd4 MOV dword ptr [EBP + -0x38],0x898220 */
    c->eip = 0x442fd4u; recomp_jump(c, 0x442fdbu); return;
}

void fn_00442fdb(X86 *RECOMP_CTX c) {
    {   /* 00442fdb CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x442fe0u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x442fdbu; recomp_jump(c, 0x442fe0u); return;
}

void fn_00442fe0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00442fe0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x442fe0u; recomp_jump(c, 0x442fe3u); return;
}

void fn_00442fe3(X86 *RECOMP_CTX c) {
    {   /* 00442fe3 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x442fe8u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x442fe3u; recomp_jump(c, 0x442fe8u); return;
}

void fn_00442fe8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442fe8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442fe8u; recomp_jump(c, 0x442febu); return;
}

void fn_00442feb(X86 *RECOMP_CTX c) {
    {   /* 00442feb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x442ff1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442febu; recomp_jump(c, 0x442ff1u); return;
}

void fn_00442ff1(X86 *RECOMP_CTX c) {
    {   /* 00442ff1 PUSH 0x89a5e0 */
        uint32_t v_ = 0x89a5e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x442ff1u; recomp_jump(c, 0x442ff6u); return;
}

void fn_00442ff6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00442ff6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x442ff6u; recomp_jump(c, 0x442ff9u); return;
}

void fn_00442ff9(X86 *RECOMP_CTX c) {
    {   /* 00442ff9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x442fffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x442ff9u; recomp_jump(c, 0x442fffu); return;
}

void fn_00442fff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00442fff LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x442fffu; recomp_jump(c, 0x443002u); return;
}

void fn_00443002(X86 *RECOMP_CTX c) {
    {   /* 00443002 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443007u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443002u; recomp_jump(c, 0x443007u); return;
}

void fn_00443007(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c49b8u);  /* 00443007 MOV EAX,dword ptr [0x8c49b8] */
    c->eip = 0x443007u; recomp_jump(c, 0x44300cu); return;
}

void fn_0044300c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044300c MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44300cu; recomp_jump(c, 0x443012u); return;
}

void fn_00443012(X86 *RECOMP_CTX c) {
    {   /* 00443012 PUSH 0x96ea6c */
        uint32_t v_ = 0x96ea6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443012u; recomp_jump(c, 0x443017u); return;
}

void fn_00443017(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00443017 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443017u; recomp_jump(c, 0x44301au); return;
}

void fn_0044301a(X86 *RECOMP_CTX c) {
    {   /* 0044301a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44301au; recomp_jump(c, 0x44301bu); return;
}

void fn_0044301b(X86 *RECOMP_CTX c) {
    {   /* 0044301b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44301bu; recomp_jump(c, 0x44301cu); return;
}

void fn_0044301c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x898280u));  /* 0044301c MOV dword ptr [EBP + -0x3c],0x898280 */
    c->eip = 0x44301cu; recomp_jump(c, 0x443023u); return;
}

void fn_00443023(X86 *RECOMP_CTX c) {
    {   /* 00443023 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443028u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443023u; recomp_jump(c, 0x443028u); return;
}

void fn_00443028(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443028 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443028u; recomp_jump(c, 0x44302bu); return;
}

void fn_0044302b(X86 *RECOMP_CTX c) {
    {   /* 0044302b CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443030u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44302bu; recomp_jump(c, 0x443030u); return;
}

void fn_00443030(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443030 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443030u; recomp_jump(c, 0x443033u); return;
}

void fn_00443033(X86 *RECOMP_CTX c) {
    {   /* 00443033 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443039u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443033u; recomp_jump(c, 0x443039u); return;
}

void fn_00443039(X86 *RECOMP_CTX c) {
    {   /* 00443039 PUSH 0x89a5cc */
        uint32_t v_ = 0x89a5ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443039u; recomp_jump(c, 0x44303eu); return;
}

void fn_0044303e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044303e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44303eu; recomp_jump(c, 0x443041u); return;
}

void fn_00443041(X86 *RECOMP_CTX c) {
    {   /* 00443041 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443047u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443041u; recomp_jump(c, 0x443047u); return;
}

void fn_00443047(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443047 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443047u; recomp_jump(c, 0x44304au); return;
}

void fn_0044304a(X86 *RECOMP_CTX c) {
    {   /* 0044304a CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x44304fu);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44304au; recomp_jump(c, 0x44304fu); return;
}

void fn_0044304f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c49e0u);  /* 0044304f MOV EDX,dword ptr [0x8c49e0] */
    c->eip = 0x44304fu; recomp_jump(c, 0x443055u); return;
}

void fn_00443055(X86 *RECOMP_CTX c) {
    {   /* 00443055 PUSH 0x96ea70 */
        uint32_t v_ = 0x96ea70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443055u; recomp_jump(c, 0x44305au); return;
}

void fn_0044305a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044305a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44305au; recomp_jump(c, 0x44305du); return;
}

void fn_0044305d(X86 *RECOMP_CTX c) {
    {   /* 0044305d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44305du; recomp_jump(c, 0x44305eu); return;
}

void fn_0044305e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x8982b0u));  /* 0044305e MOV dword ptr [EBP + -0x38],0x8982b0 */
    c->eip = 0x44305eu; recomp_jump(c, 0x443065u); return;
}

void fn_00443065(X86 *RECOMP_CTX c) {
    {   /* 00443065 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443065u; recomp_jump(c, 0x443066u); return;
}

void fn_00443066(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443066 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443066u; recomp_jump(c, 0x44306cu); return;
}

void fn_0044306c(X86 *RECOMP_CTX c) {
    {   /* 0044306c CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443071u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44306cu; recomp_jump(c, 0x443071u); return;
}

void fn_00443071(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443071 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443071u; recomp_jump(c, 0x443074u); return;
}

void fn_00443074(X86 *RECOMP_CTX c) {
    {   /* 00443074 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443079u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443074u; recomp_jump(c, 0x443079u); return;
}

void fn_00443079(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443079 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443079u; recomp_jump(c, 0x44307cu); return;
}

void fn_0044307c(X86 *RECOMP_CTX c) {
    {   /* 0044307c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443082u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44307cu; recomp_jump(c, 0x443082u); return;
}

void fn_00443082(X86 *RECOMP_CTX c) {
    {   /* 00443082 PUSH 0x89a5bc */
        uint32_t v_ = 0x89a5bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443082u; recomp_jump(c, 0x443087u); return;
}

void fn_00443087(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443087 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443087u; recomp_jump(c, 0x44308au); return;
}

void fn_0044308a(X86 *RECOMP_CTX c) {
    {   /* 0044308a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443090u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44308au; recomp_jump(c, 0x443090u); return;
}

void fn_00443090(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00443090 LEA ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x443090u; recomp_jump(c, 0x443093u); return;
}

void fn_00443093(X86 *RECOMP_CTX c) {
    {   /* 00443093 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443098u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443093u; recomp_jump(c, 0x443098u); return;
}

void fn_00443098(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c4a08u);  /* 00443098 MOV ECX,dword ptr [0x8c4a08] */
    c->eip = 0x443098u; recomp_jump(c, 0x44309eu); return;
}

void fn_0044309e(X86 *RECOMP_CTX c) {
    {   /* 0044309e PUSH 0x96ea74 */
        uint32_t v_ = 0x96ea74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44309eu; recomp_jump(c, 0x4430a3u); return;
}

void fn_004430a3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004430a3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4430a3u; recomp_jump(c, 0x4430a6u); return;
}

void fn_004430a6(X86 *RECOMP_CTX c) {
    {   /* 004430a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4430a6u; recomp_jump(c, 0x4430a7u); return;
}

void fn_004430a7(X86 *RECOMP_CTX c) {
    {   /* 004430a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4430a7u; recomp_jump(c, 0x4430a8u); return;
}

void fn_004430a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004430a8 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4430a8u; recomp_jump(c, 0x4430aeu); return;
}

void fn_004430ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0x8982e0u));  /* 004430ae MOV dword ptr [EBP + -0x7c],0x8982e0 */
    c->eip = 0x4430aeu; recomp_jump(c, 0x4430b5u); return;
}

void fn_004430b5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 004430b5 MOV dword ptr [EBP + -0x30],0x0 */
    c->eip = 0x4430b5u; recomp_jump(c, 0x4430bcu); return;
}

void fn_004430bc(X86 *RECOMP_CTX c) {
    {   /* 004430bc CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4430c1u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4430bcu; recomp_jump(c, 0x4430c1u); return;
}

void fn_004430c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 004430c1 LEA ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x4430c1u; recomp_jump(c, 0x4430c4u); return;
}

void fn_004430c4(X86 *RECOMP_CTX c) {
    {   /* 004430c4 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4430c9u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4430c4u; recomp_jump(c, 0x4430c9u); return;
}

void fn_004430c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004430c9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4430c9u; recomp_jump(c, 0x4430ccu); return;
}

void fn_004430cc(X86 *RECOMP_CTX c) {
    {   /* 004430cc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4430d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4430ccu; recomp_jump(c, 0x4430d2u); return;
}

void fn_004430d2(X86 *RECOMP_CTX c) {
    {   /* 004430d2 PUSH 0x89a5a4 */
        uint32_t v_ = 0x89a5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4430d2u; recomp_jump(c, 0x4430d7u); return;
}

void fn_004430d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004430d7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4430d7u; recomp_jump(c, 0x4430dau); return;
}

void fn_004430da(X86 *RECOMP_CTX c) {
    {   /* 004430da CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4430e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4430dau; recomp_jump(c, 0x4430e0u); return;
}

void fn_004430e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004430e0 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4430e0u; recomp_jump(c, 0x4430e3u); return;
}

void fn_004430e3(X86 *RECOMP_CTX c) {
    {   /* 004430e3 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4430e8u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4430e3u; recomp_jump(c, 0x4430e8u); return;
}

void fn_004430e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4a48u);  /* 004430e8 MOV EAX,dword ptr [0x8c4a48] */
    c->eip = 0x4430e8u; recomp_jump(c, 0x4430edu); return;
}

void fn_004430ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004430ed MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4430edu; recomp_jump(c, 0x4430f3u); return;
}

void fn_004430f3(X86 *RECOMP_CTX c) {
    {   /* 004430f3 PUSH 0x96ea78 */
        uint32_t v_ = 0x96ea78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4430f3u; recomp_jump(c, 0x4430f8u); return;
}

void fn_004430f8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004430f8 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4430f8u; recomp_jump(c, 0x4430fbu); return;
}

void fn_004430fb(X86 *RECOMP_CTX c) {
    {   /* 004430fb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4430fbu; recomp_jump(c, 0x4430fcu); return;
}

void fn_004430fc(X86 *RECOMP_CTX c) {
    {   /* 004430fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4430fcu; recomp_jump(c, 0x4430fdu); return;
}

void fn_004430fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x898310u));  /* 004430fd MOV dword ptr [EBP + -0x58],0x898310 */
    c->eip = 0x4430fdu; recomp_jump(c, 0x443104u); return;
}

void fn_00443104(X86 *RECOMP_CTX c) {
    {   /* 00443104 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443109u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443104u; recomp_jump(c, 0x443109u); return;
}

void fn_00443109(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00443109 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x443109u; recomp_jump(c, 0x44310cu); return;
}

void fn_0044310c(X86 *RECOMP_CTX c) {
    {   /* 0044310c CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443111u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44310cu; recomp_jump(c, 0x443111u); return;
}

void fn_00443111(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443111 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443111u; recomp_jump(c, 0x443114u); return;
}

void fn_00443114(X86 *RECOMP_CTX c) {
    {   /* 00443114 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44311au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443114u; recomp_jump(c, 0x44311au); return;
}

void fn_0044311a(X86 *RECOMP_CTX c) {
    {   /* 0044311a PUSH 0x89a590 */
        uint32_t v_ = 0x89a590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44311au; recomp_jump(c, 0x44311fu); return;
}

void fn_0044311f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044311f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44311fu; recomp_jump(c, 0x443122u); return;
}

void fn_00443122(X86 *RECOMP_CTX c) {
    {   /* 00443122 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443128u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443122u; recomp_jump(c, 0x443128u); return;
}

void fn_00443128(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443128 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443128u; recomp_jump(c, 0x44312bu); return;
}

void fn_0044312b(X86 *RECOMP_CTX c) {
    {   /* 0044312b CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443130u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44312bu; recomp_jump(c, 0x443130u); return;
}

void fn_00443130(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c4a70u);  /* 00443130 MOV EDX,dword ptr [0x8c4a70] */
    c->eip = 0x443130u; recomp_jump(c, 0x443136u); return;
}

void fn_00443136(X86 *RECOMP_CTX c) {
    {   /* 00443136 PUSH 0x96ea7c */
        uint32_t v_ = 0x96ea7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443136u; recomp_jump(c, 0x44313bu); return;
}

void fn_0044313b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044313b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44313bu; recomp_jump(c, 0x44313eu); return;
}

void fn_0044313e(X86 *RECOMP_CTX c) {
    {   /* 0044313e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44313eu; recomp_jump(c, 0x44313fu); return;
}

void fn_0044313f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 0044313f MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x44313fu; recomp_jump(c, 0x443145u); return;
}

void fn_00443145(X86 *RECOMP_CTX c) {
    {   /* 00443145 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443145u; recomp_jump(c, 0x443146u); return;
}

void fn_00443146(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x898340u));  /* 00443146 MOV dword ptr [EBP + -0x3c],0x898340 */
    c->eip = 0x443146u; recomp_jump(c, 0x44314du); return;
}

void fn_0044314d(X86 *RECOMP_CTX c) {
    {   /* 0044314d CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443152u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44314du; recomp_jump(c, 0x443152u); return;
}

void fn_00443152(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443152 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443152u; recomp_jump(c, 0x443155u); return;
}

void fn_00443155(X86 *RECOMP_CTX c) {
    {   /* 00443155 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44315au);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443155u; recomp_jump(c, 0x44315au); return;
}

void fn_0044315a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044315a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44315au; recomp_jump(c, 0x44315du); return;
}

void fn_0044315d(X86 *RECOMP_CTX c) {
    {   /* 0044315d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443163u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44315du; recomp_jump(c, 0x443163u); return;
}

void fn_00443163(X86 *RECOMP_CTX c) {
    {   /* 00443163 PUSH 0x89a580 */
        uint32_t v_ = 0x89a580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443163u; recomp_jump(c, 0x443168u); return;
}

void fn_00443168(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443168 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443168u; recomp_jump(c, 0x44316bu); return;
}

void fn_0044316b(X86 *RECOMP_CTX c) {
    {   /* 0044316b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443171u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44316bu; recomp_jump(c, 0x443171u); return;
}

void fn_00443171(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443171 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443171u; recomp_jump(c, 0x443174u); return;
}

void fn_00443174(X86 *RECOMP_CTX c) {
    {   /* 00443174 CALL 0x442610 */
        c->r[4] -= 4; wr32(c->r[4], 0x443179u);
        recomp_call(c, 0x442610u);
    }
    c->eip = 0x443174u; recomp_jump(c, 0x443179u); return;
}

void fn_00443179(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443179 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443179u; recomp_jump(c, 0x44317cu); return;
}

void fn_0044317c(X86 *RECOMP_CTX c) {
    {   /* 0044317c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443182u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44317cu; recomp_jump(c, 0x443182u); return;
}

void fn_00443182(X86 *RECOMP_CTX c) {
    {   /* 00443182 PUSH 0x89a56c */
        uint32_t v_ = 0x89a56cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443182u; recomp_jump(c, 0x443187u); return;
}

void fn_00443187(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443187 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443187u; recomp_jump(c, 0x44318au); return;
}

void fn_0044318a(X86 *RECOMP_CTX c) {
    {   /* 0044318a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443190u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44318au; recomp_jump(c, 0x443190u); return;
}

void fn_00443190(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00443190 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x443190u; recomp_jump(c, 0x443193u); return;
}

void fn_00443193(X86 *RECOMP_CTX c) {
    {   /* 00443193 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443198u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443193u; recomp_jump(c, 0x443198u); return;
}

void fn_00443198(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c4ac0u);  /* 00443198 MOV ECX,dword ptr [0x8c4ac0] */
    c->eip = 0x443198u; recomp_jump(c, 0x44319eu); return;
}

void fn_0044319e(X86 *RECOMP_CTX c) {
    {   /* 0044319e PUSH 0x96ea84 */
        uint32_t v_ = 0x96ea84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44319eu; recomp_jump(c, 0x4431a3u); return;
}

void fn_004431a3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004431a3 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4431a3u; recomp_jump(c, 0x4431a6u); return;
}

void fn_004431a6(X86 *RECOMP_CTX c) {
    {   /* 004431a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4431a6u; recomp_jump(c, 0x4431a7u); return;
}

void fn_004431a7(X86 *RECOMP_CTX c) {
    {   /* 004431a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4431a7u; recomp_jump(c, 0x4431a8u); return;
}

void fn_004431a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004431a8 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4431a8u; recomp_jump(c, 0x4431aeu); return;
}

void fn_004431ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(0x898370u));  /* 004431ae MOV dword ptr [EBP + -0x78],0x898370 */
    c->eip = 0x4431aeu; recomp_jump(c, 0x4431b5u); return;
}

void fn_004431b5(X86 *RECOMP_CTX c) {
    {   /* 004431b5 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x4431bau);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4431b5u; recomp_jump(c, 0x4431bau); return;
}

void fn_004431ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004431ba LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x4431bau; recomp_jump(c, 0x4431bdu); return;
}

void fn_004431bd(X86 *RECOMP_CTX c) {
    {   /* 004431bd CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4431c2u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x4431bdu; recomp_jump(c, 0x4431c2u); return;
}

void fn_004431c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004431c2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4431c2u; recomp_jump(c, 0x4431c5u); return;
}

void fn_004431c5(X86 *RECOMP_CTX c) {
    {   /* 004431c5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4431cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4431c5u; recomp_jump(c, 0x4431cbu); return;
}

void fn_004431cb(X86 *RECOMP_CTX c) {
    {   /* 004431cb PUSH 0x89a55c */
        uint32_t v_ = 0x89a55cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4431cbu; recomp_jump(c, 0x4431d0u); return;
}

void fn_004431d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004431d0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4431d0u; recomp_jump(c, 0x4431d3u); return;
}

void fn_004431d3(X86 *RECOMP_CTX c) {
    {   /* 004431d3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4431d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4431d3u; recomp_jump(c, 0x4431d9u); return;
}

void fn_004431d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004431d9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4431d9u; recomp_jump(c, 0x4431dcu); return;
}

void fn_004431dc(X86 *RECOMP_CTX c) {
    {   /* 004431dc CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4431e1u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x4431dcu; recomp_jump(c, 0x4431e1u); return;
}

void fn_004431e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x8c4b40u);  /* 004431e1 MOV EAX,dword ptr [0x8c4b40] */
    c->eip = 0x4431e1u; recomp_jump(c, 0x4431e6u); return;
}

void fn_004431e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 004431e6 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x4431e6u; recomp_jump(c, 0x4431ecu); return;
}

void fn_004431ec(X86 *RECOMP_CTX c) {
    {   /* 004431ec PUSH 0x96ea88 */
        uint32_t v_ = 0x96ea88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4431ecu; recomp_jump(c, 0x4431f1u); return;
}

void fn_004431f1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004431f1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4431f1u; recomp_jump(c, 0x4431f4u); return;
}

void fn_004431f4(X86 *RECOMP_CTX c) {
    {   /* 004431f4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4431f4u; recomp_jump(c, 0x4431f5u); return;
}

void fn_004431f5(X86 *RECOMP_CTX c) {
    {   /* 004431f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4431f5u; recomp_jump(c, 0x4431f6u); return;
}

void fn_004431f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x8983a0u));  /* 004431f6 MOV dword ptr [EBP + -0x38],0x8983a0 */
    c->eip = 0x4431f6u; recomp_jump(c, 0x4431fdu); return;
}

void fn_004431fd(X86 *RECOMP_CTX c) {
    {   /* 004431fd CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443202u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x4431fdu; recomp_jump(c, 0x443202u); return;
}

void fn_00443202(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00443202 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x443202u; recomp_jump(c, 0x443205u); return;
}

void fn_00443205(X86 *RECOMP_CTX c) {
    {   /* 00443205 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44320au);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443205u; recomp_jump(c, 0x44320au); return;
}

void fn_0044320a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0044320a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44320au; recomp_jump(c, 0x44320du); return;
}

void fn_0044320d(X86 *RECOMP_CTX c) {
    {   /* 0044320d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x443213u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44320du; recomp_jump(c, 0x443213u); return;
}

void fn_00443213(X86 *RECOMP_CTX c) {
    {   /* 00443213 PUSH 0x89a54c */
        uint32_t v_ = 0x89a54cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443213u; recomp_jump(c, 0x443218u); return;
}

void fn_00443218(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443218 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443218u; recomp_jump(c, 0x44321bu); return;
}

void fn_0044321b(X86 *RECOMP_CTX c) {
    {   /* 0044321b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x443221u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x44321bu; recomp_jump(c, 0x443221u); return;
}

void fn_00443221(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443221 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443221u; recomp_jump(c, 0x443224u); return;
}

void fn_00443224(X86 *RECOMP_CTX c) {
    {   /* 00443224 CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443229u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x443224u; recomp_jump(c, 0x443229u); return;
}

void fn_00443229(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8c4b68u);  /* 00443229 MOV EDX,dword ptr [0x8c4b68] */
    c->eip = 0x443229u; recomp_jump(c, 0x44322fu); return;
}

void fn_0044322f(X86 *RECOMP_CTX c) {
    {   /* 0044322f PUSH 0x96ea8c */
        uint32_t v_ = 0x96ea8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44322fu; recomp_jump(c, 0x443234u); return;
}

void fn_00443234(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443234 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443234u; recomp_jump(c, 0x443237u); return;
}

void fn_00443237(X86 *RECOMP_CTX c) {
    {   /* 00443237 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443237u; recomp_jump(c, 0x443238u); return;
}

void fn_00443238(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443238 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443238u; recomp_jump(c, 0x44323eu); return;
}

void fn_0044323e(X86 *RECOMP_CTX c) {
    {   /* 0044323e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44323eu; recomp_jump(c, 0x44323fu); return;
}

void fn_0044323f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x8983d0u));  /* 0044323f MOV dword ptr [EBP + -0x3c],0x8983d0 */
    c->eip = 0x44323fu; recomp_jump(c, 0x443246u); return;
}

void fn_00443246(X86 *RECOMP_CTX c) {
    {   /* 00443246 CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x44324bu);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x443246u; recomp_jump(c, 0x44324bu); return;
}

void fn_0044324b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0044324b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x44324bu; recomp_jump(c, 0x44324eu); return;
}

void fn_0044324e(X86 *RECOMP_CTX c) {
    {   /* 0044324e CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x443253u);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x44324eu; recomp_jump(c, 0x443253u); return;
}

void fn_00443253(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443253 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443253u; recomp_jump(c, 0x443256u); return;
}

void fn_00443256(X86 *RECOMP_CTX c) {
    {   /* 00443256 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x44325cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443256u; recomp_jump(c, 0x44325cu); return;
}

void fn_0044325c(X86 *RECOMP_CTX c) {
    {   /* 0044325c PUSH 0x89a53c */
        uint32_t v_ = 0x89a53cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x44325cu; recomp_jump(c, 0x443261u); return;
}

void fn_00443261(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00443261 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x443261u; recomp_jump(c, 0x443264u); return;
}

void fn_00443264(X86 *RECOMP_CTX c) {
    {   /* 00443264 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x44326au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x443264u; recomp_jump(c, 0x44326au); return;
}

void fn_0044326a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0044326a LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x44326au; recomp_jump(c, 0x44326du); return;
}

void fn_0044326d(X86 *RECOMP_CTX c) {
    {   /* 0044326d CALL 0x53ae90 */
        c->r[4] -= 4; wr32(c->r[4], 0x443272u);
        recomp_call(c, 0x53ae90u);
    }
    c->eip = 0x44326du; recomp_jump(c, 0x443272u); return;
}

void fn_00443272(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8c4b90u);  /* 00443272 MOV ECX,dword ptr [0x8c4b90] */
    c->eip = 0x443272u; recomp_jump(c, 0x443278u); return;
}

void fn_00443278(X86 *RECOMP_CTX c) {
    {   /* 00443278 PUSH 0x96ea90 */
        uint32_t v_ = 0x96ea90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443278u; recomp_jump(c, 0x44327du); return;
}

void fn_0044327d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0044327d LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x44327du; recomp_jump(c, 0x443280u); return;
}

void fn_00443280(X86 *RECOMP_CTX c) {
    {   /* 00443280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443280u; recomp_jump(c, 0x443281u); return;
}

void fn_00443281(X86 *RECOMP_CTX c) {
    {   /* 00443281 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x443281u; recomp_jump(c, 0x443282u); return;
}

void fn_00443282(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c2da4u);  /* 00443282 MOV ECX,dword ptr [0x9c2da4] */
    c->eip = 0x443282u; recomp_jump(c, 0x443288u); return;
}

void fn_00443288(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x898400u));  /* 00443288 MOV dword ptr [EBP + -0x3c],0x898400 */
    c->eip = 0x443288u; recomp_jump(c, 0x44328fu); return;
}

void fn_0044328f(X86 *RECOMP_CTX c) {
    {   /* 0044328f CALL 0x53b380 */
        c->r[4] -= 4; wr32(c->r[4], 0x443294u);
        recomp_call(c, 0x53b380u);
    }
    c->eip = 0x44328fu; recomp_jump(c, 0x443294u); return;
}

void fn_00443294(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00443294 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x443294u; recomp_jump(c, 0x443297u); return;
}

void fn_00443297(X86 *RECOMP_CTX c) {
    {   /* 00443297 CALL 0x53ae60 */
        c->r[4] -= 4; wr32(c->r[4], 0x44329cu);
        recomp_call(c, 0x53ae60u);
    }
    c->eip = 0x443297u; recomp_jump(c, 0x44329cu); return;
}
