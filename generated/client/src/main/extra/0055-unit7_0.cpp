#include "x86.h"
#include "intrinsics.h"
void fn_07001bf0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 07001bf0 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x7001bf0u; recomp_jump(c, 0x7001bf3u); return;
}

void fn_07001df2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 07001df2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x7001df2u; recomp_jump(c, 0x7001df5u); return;
}

void fn_070022e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x44u));  /* 070022e0 MOV EAX,dword ptr [ECX + 0x44] */
    c->eip = 0x70022e0u; recomp_jump(c, 0x70022e3u); return;
}

void fn_070022e3(X86 *RECOMP_CTX c) {
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[1] + 0x40u)));  /* 070022e3 IMUL EAX,dword ptr [ECX + 0x40] */
    c->eip = 0x70022e3u; recomp_jump(c, 0x70022e7u); return;
}

void fn_070022e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x44u));  /* 070022e7 MOV ECX,dword ptr [EDX + 0x44] */
    c->eip = 0x70022e7u; recomp_jump(c, 0x70022eau); return;
}

void fn_070022ea(X86 *RECOMP_CTX c) {
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[2] + 0x40u)));  /* 070022ea IMUL ECX,dword ptr [EDX + 0x40] */
    c->eip = 0x70022eau; recomp_jump(c, 0x70022eeu); return;
}

void fn_070022ee(X86 *RECOMP_CTX c) {
    {   /* 070022ee XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x70022eeu; recomp_jump(c, 0x70022f0u); return;
}

void fn_070022f0(X86 *RECOMP_CTX c) {
    {   /* 070022f0 CMP EAX,ECX */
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
    c->eip = 0x70022f0u; recomp_jump(c, 0x70022f2u); return;
}

void fn_070022f2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 070022f2 SETG DL */
    c->eip = 0x70022f2u; recomp_jump(c, 0x70022f5u); return;
}

void fn_070022f5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 070022f5 MOV AL,DL */
    c->eip = 0x70022f5u; recomp_jump(c, 0x70022f7u); return;
}

void fn_070022f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 070022f7 RET */
}

void fn_07002320(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 07002320 RET */
}

void fn_07002350(X86 *RECOMP_CTX c) {
    {   /* 07002350 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7002350u; recomp_jump(c, 0x7002351u); return;
}

void fn_07002351(X86 *RECOMP_CTX c) {
    {   /* 07002351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7002351u; recomp_jump(c, 0x7002352u); return;
}

void fn_07002352(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x40u);  /* 07002352 LEA EAX,dword ptr [ECX + 0x40] */
    c->eip = 0x7002352u; recomp_jump(c, 0x7002355u); return;
}

void fn_07002355(X86 *RECOMP_CTX c) {
    {   /* 07002355 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7002355u; recomp_jump(c, 0x7002356u); return;
}

void fn_07002356(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[1] + 0x44u);  /* 07002356 LEA EDI,dword ptr [ECX + 0x44] */
    c->eip = 0x7002356u; recomp_jump(c, 0x7002359u); return;
}

void fn_07002359(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 07002359 MOV ECX,dword ptr [EAX] */
    c->eip = 0x7002359u; recomp_jump(c, 0x700235bu); return;
}

void fn_0700235b(X86 *RECOMP_CTX c) {
    {   /* 0700235b CMP ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x700235bu; recomp_jump(c, 0x700235du); return;
}

void fn_0700235d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[7];  /* 0700235d MOV EBX,EDI */
    c->eip = 0x700235du; recomp_jump(c, 0x700235fu); return;
}

void fn_0700235f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x700235fu; recomp_jump(c, 0x7002363u); return; }  /* 0700235f JL 0x7002363 */
    c->eip = 0x700235fu; recomp_jump(c, 0x7002361u); return;
}

void fn_07002361(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 07002361 MOV EBX,EAX */
    c->eip = 0x7002361u; recomp_jump(c, 0x7002363u); return;
}

void fn_07002363(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0x40u);  /* 07002363 LEA ECX,dword ptr [EDX + 0x40] */
    c->eip = 0x7002363u; recomp_jump(c, 0x7002366u); return;
}

void fn_07002366(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + 0x44u);  /* 07002366 LEA ESI,dword ptr [EDX + 0x44] */
    c->eip = 0x7002366u; recomp_jump(c, 0x7002369u); return;
}

void fn_07002369(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 07002369 MOV EDX,dword ptr [ECX] */
    c->eip = 0x7002369u; recomp_jump(c, 0x700236bu); return;
}

void fn_0700236b(X86 *RECOMP_CTX c) {
    {   /* 0700236b CMP EDX,dword ptr [ESI] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x700236bu; recomp_jump(c, 0x700236du); return;
}

void fn_0700236d(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0700236d MOV EDX,ESI */
    c->eip = 0x700236du; recomp_jump(c, 0x700236fu); return;
}

void fn_0700236f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x700236fu; recomp_jump(c, 0x7002373u); return; }  /* 0700236f JL 0x7002373 */
    c->eip = 0x700236fu; recomp_jump(c, 0x7002371u); return;
}

void fn_07002371(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 07002371 MOV EDX,ECX */
    c->eip = 0x7002371u; recomp_jump(c, 0x7002373u); return;
}

void fn_07002373(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[3]);  /* 07002373 MOV EBX,dword ptr [EBX] */
    c->eip = 0x7002373u; recomp_jump(c, 0x7002375u); return;
}

void fn_07002375(X86 *RECOMP_CTX c) {
    {   /* 07002375 CMP EBX,dword ptr [EDX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7002375u; recomp_jump(c, 0x7002377u); return;
}

void fn_07002377(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x7002377u; recomp_jump(c, 0x700239bu); return; }  /* 07002377 JG 0x700239b */
    c->eip = 0x7002377u; recomp_jump(c, 0x7002379u); return;
}

void fn_07002379(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 07002379 MOV EDX,dword ptr [ECX] */
    c->eip = 0x7002379u; recomp_jump(c, 0x700237bu); return;
}

void fn_0700237b(X86 *RECOMP_CTX c) {
    {   /* 0700237b CMP EDX,dword ptr [ESI] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x700237bu; recomp_jump(c, 0x700237du); return;
}

void fn_0700237d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[6];  /* 0700237d MOV EBX,ESI */
    c->eip = 0x700237du; recomp_jump(c, 0x700237fu); return;
}

void fn_0700237f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x700237fu; recomp_jump(c, 0x7002383u); return; }  /* 0700237f JL 0x7002383 */
    c->eip = 0x700237fu; recomp_jump(c, 0x7002381u); return;
}

void fn_07002381(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 07002381 MOV EBX,ECX */
    c->eip = 0x7002381u; recomp_jump(c, 0x7002383u); return;
}

void fn_07002383(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 07002383 MOV EDX,dword ptr [EAX] */
    c->eip = 0x7002383u; recomp_jump(c, 0x7002385u); return;
}

void fn_07002385(X86 *RECOMP_CTX c) {
    {   /* 07002385 CMP EDX,dword ptr [EDI] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7002385u; recomp_jump(c, 0x7002387u); return;
}

void fn_07002387(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 07002387 MOV EDX,EDI */
    c->eip = 0x7002387u; recomp_jump(c, 0x7002389u); return;
}

void fn_07002389(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x7002389u; recomp_jump(c, 0x700238du); return; }  /* 07002389 JL 0x700238d */
    c->eip = 0x7002389u; recomp_jump(c, 0x700238bu); return;
}

void fn_0700238b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0700238b MOV EDX,EAX */
    c->eip = 0x700238bu; recomp_jump(c, 0x700238du); return;
}

void fn_0700238d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[3]);  /* 0700238d MOV EBX,dword ptr [EBX] */
    c->eip = 0x700238du; recomp_jump(c, 0x700238fu); return;
}

void fn_0700238f(X86 *RECOMP_CTX c) {
    {   /* 0700238f CMP EBX,dword ptr [EDX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x700238fu; recomp_jump(c, 0x7002391u); return;
}

void fn_07002391(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x7002391u; recomp_jump(c, 0x70023a3u); return; }  /* 07002391 JG 0x70023a3 */
    c->eip = 0x7002391u; recomp_jump(c, 0x7002393u); return;
}

void fn_07002393(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 07002393 MOV EAX,dword ptr [EAX] */
    c->eip = 0x7002393u; recomp_jump(c, 0x7002395u); return;
}

void fn_07002395(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 07002395 MOV ECX,dword ptr [ECX] */
    c->eip = 0x7002395u; recomp_jump(c, 0x7002397u); return;
}

void fn_07002397(X86 *RECOMP_CTX c) {
    {   /* 07002397 CMP ECX,EAX */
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
    c->eip = 0x7002397u; recomp_jump(c, 0x7002399u); return;
}

void fn_07002399(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x7002399u; recomp_jump(c, 0x70023a1u); return; }  /* 07002399 JGE 0x70023a1 */
    c->eip = 0x7002399u; recomp_jump(c, 0x700239bu); return;
}

void fn_0700239b(X86 *RECOMP_CTX c) {
    {   /* 0700239b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x700239bu; recomp_jump(c, 0x700239cu); return;
}

void fn_0700239c(X86 *RECOMP_CTX c) {
    {   /* 0700239c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x700239cu; recomp_jump(c, 0x700239du); return;
}

void fn_0700239d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0700239d MOV AL,0x1 */
    c->eip = 0x700239du; recomp_jump(c, 0x700239fu); return;
}

void fn_0700239f(X86 *RECOMP_CTX c) {
    {   /* 0700239f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x700239fu; recomp_jump(c, 0x70023a0u); return;
}

void fn_070023a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 070023a0 RET */
}

void fn_070023a1(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x70023a1u; recomp_jump(c, 0x70023a9u); return; }  /* 070023a1 JLE 0x70023a9 */
    c->eip = 0x70023a1u; recomp_jump(c, 0x70023a3u); return;
}

void fn_070023a3(X86 *RECOMP_CTX c) {
    {   /* 070023a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x70023a3u; recomp_jump(c, 0x70023a4u); return;
}

void fn_070023a4(X86 *RECOMP_CTX c) {
    {   /* 070023a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x70023a4u; recomp_jump(c, 0x70023a5u); return;
}

void fn_070023a5(X86 *RECOMP_CTX c) {
    {   /* 070023a5 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x70023a5u; recomp_jump(c, 0x70023a7u); return;
}

void fn_070023a7(X86 *RECOMP_CTX c) {
    {   /* 070023a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x70023a7u; recomp_jump(c, 0x70023a8u); return;
}

void fn_070023a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 070023a8 RET */
}

void fn_070023a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 070023a9 MOV EAX,dword ptr [EDI] */
    c->eip = 0x70023a9u; recomp_jump(c, 0x70023abu); return;
}

void fn_070023ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 070023ab MOV ECX,dword ptr [ESI] */
    c->eip = 0x70023abu; recomp_jump(c, 0x70023adu); return;
}

void fn_070023ad(X86 *RECOMP_CTX c) {
    {   /* 070023ad CMP ECX,EAX */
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
    c->eip = 0x70023adu; recomp_jump(c, 0x70023afu); return;
}

void fn_070023af(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 070023af MOV AL,0x1 */
    c->eip = 0x70023afu; recomp_jump(c, 0x70023b1u); return;
}

void fn_070023b1(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x70023b1u; recomp_jump(c, 0x70023b6u); return; }  /* 070023b1 JL 0x70023b6 */
    c->eip = 0x70023b1u; recomp_jump(c, 0x70023b3u); return;
}

void fn_070023b3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 070023b3 SETLE AL */
    c->eip = 0x70023b3u; recomp_jump(c, 0x70023b6u); return;
}

void fn_070023b6(X86 *RECOMP_CTX c) {
    {   /* 070023b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x70023b6u; recomp_jump(c, 0x70023b7u); return;
}

void fn_070023b7(X86 *RECOMP_CTX c) {
    {   /* 070023b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x70023b7u; recomp_jump(c, 0x70023b8u); return;
}

void fn_070023b8(X86 *RECOMP_CTX c) {
    {   /* 070023b8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x70023b8u; recomp_jump(c, 0x70023b9u); return;
}

void fn_070023b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 070023b9 RET */
}
void fn_070023c0(X86 *RECOMP_CTX c) {
    {   /* 070023c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x70023c0u; recomp_jump(c, 0x70023c1u); return;
}

void fn_070023c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 070023c1 MOV EBP,ESP */
    c->eip = 0x70023c1u; recomp_jump(c, 0x70023c3u); return;
}

void fn_070023c3(X86 *RECOMP_CTX c) {
    {   /* 070023c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x70023c3u; recomp_jump(c, 0x70023c4u); return;
}

void fn_070023c4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xbcu);  /* 070023c4 LEA EAX,dword ptr [EBP + 0xbc] */
    c->eip = 0x70023c4u; recomp_jump(c, 0x70023cau); return;
}

void fn_070023ca(X86 *RECOMP_CTX c) {
    {   /* 070023ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x70023cau; recomp_jump(c, 0x70023cbu); return;
}

void fn_070023cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x50u);  /* 070023cb LEA ECX,dword ptr [EBP + 0x50] */
    c->eip = 0x70023cbu; recomp_jump(c, 0x70023ceu); return;
}

void fn_070023ce(X86 *RECOMP_CTX c) {
    {   /* 070023ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x70023ceu; recomp_jump(c, 0x70023cfu); return;
}

void fn_070023cf(X86 *RECOMP_CTX c) {
    {   /* 070023cf CALL dword ptr [0x701b084] */
        uint32_t t_ = rd32(0x701b084u);
        c->r[4] -= 4; wr32(c->r[4], 0x70023d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x70023cfu; recomp_jump(c, 0x70023d5u); return;
}

void fn_070023d5(X86 *RECOMP_CTX c) {
    {   /* 070023d5 ADD ESP,0x8 */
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
    c->eip = 0x70023d5u; recomp_jump(c, 0x70023d8u); return;
}

void fn_070023d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x50u);  /* 070023d8 LEA ECX,dword ptr [EBP + 0x50] */
    c->eip = 0x70023d8u; recomp_jump(c, 0x70023dbu); return;
}

void fn_070023db(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 070023db MOV BL,AL */
    c->eip = 0x70023dbu; recomp_jump(c, 0x70023ddu); return;
}

void fn_070023dd(X86 *RECOMP_CTX c) {
    {   /* 070023dd CALL dword ptr [0x701b034] */
        uint32_t t_ = rd32(0x701b034u);
        c->r[4] -= 4; wr32(c->r[4], 0x70023e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x70023ddu; recomp_jump(c, 0x70023e3u); return;
}

void fn_070023e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x24u);  /* 070023e3 LEA ECX,dword ptr [EBP + 0x24] */
    c->eip = 0x70023e3u; recomp_jump(c, 0x70023e6u); return;
}

void fn_070023e6(X86 *RECOMP_CTX c) {
    {   /* 070023e6 CALL dword ptr [0x701b034] */
        uint32_t t_ = rd32(0x701b034u);
        c->r[4] -= 4; wr32(c->r[4], 0x70023ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x70023e6u; recomp_jump(c, 0x70023ecu); return;
}

void fn_070023ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 070023ec LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x70023ecu; recomp_jump(c, 0x70023efu); return;
}

void fn_070023ef(X86 *RECOMP_CTX c) {
    {   /* 070023ef CALL dword ptr [0x701b034] */
        uint32_t t_ = rd32(0x701b034u);
        c->r[4] -= 4; wr32(c->r[4], 0x70023f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x70023efu; recomp_jump(c, 0x70023f5u); return;
}

void fn_070023f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xbcu);  /* 070023f5 LEA ECX,dword ptr [EBP + 0xbc] */
    c->eip = 0x70023f5u; recomp_jump(c, 0x70023fbu); return;
}

void fn_070023fb(X86 *RECOMP_CTX c) {
    {   /* 070023fb CALL dword ptr [0x701b034] */
        uint32_t t_ = rd32(0x701b034u);
        c->r[4] -= 4; wr32(c->r[4], 0x7002401u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x70023fbu; recomp_jump(c, 0x7002401u); return;
}

void fn_07002401(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x90u);  /* 07002401 LEA ECX,dword ptr [EBP + 0x90] */
    c->eip = 0x7002401u; recomp_jump(c, 0x7002407u); return;
}

void fn_07002407(X86 *RECOMP_CTX c) {
    {   /* 07002407 CALL dword ptr [0x701b034] */
        uint32_t t_ = rd32(0x701b034u);
        c->r[4] -= 4; wr32(c->r[4], 0x700240du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7002407u; recomp_jump(c, 0x700240du); return;
}

void fn_0700240d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x74u);  /* 0700240d LEA ECX,dword ptr [EBP + 0x74] */
    c->eip = 0x700240du; recomp_jump(c, 0x7002410u); return;
}

void fn_07002410(X86 *RECOMP_CTX c) {
    {   /* 07002410 CALL dword ptr [0x701b034] */
        uint32_t t_ = rd32(0x701b034u);
        c->r[4] -= 4; wr32(c->r[4], 0x7002416u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7002410u; recomp_jump(c, 0x7002416u); return;
}

void fn_07002416(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 07002416 MOV AL,BL */
    c->eip = 0x7002416u; recomp_jump(c, 0x7002418u); return;
}

void fn_07002418(X86 *RECOMP_CTX c) {
    {   /* 07002418 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x7002418u; recomp_jump(c, 0x7002419u); return;
}

void fn_07002419(X86 *RECOMP_CTX c) {
    {   /* 07002419 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x7002419u; recomp_jump(c, 0x700241au); return;
}

void fn_0700241a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 220u; recomp_return(c); return;  /* 0700241a RET 0xd8 */
}

void fn_07007460(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 07007460 RET */
}

void fn_07008d2e(X86 *RECOMP_CTX c) {
L_07008d2e: ;
    {   /* 07008d2e JMP dword ptr [0x701b144] */
        uint32_t t_ = rd32(0x701b144u);
        if (t_ >= 0x7008d2eu && t_ < 0x7008d34u) {
        switch (t_) {
        case 0x7008d2eu: RECOMP_BACKEDGE(c); goto L_07008d2e;
        default: break;
        }
        }
        c->eip = 0x7008d2eu; recomp_jump(c, t_); return;
    }
}

void fn_070090e4(X86 *RECOMP_CTX c) {
L_070090e4: ;
    {   /* 070090e4 JMP dword ptr [0x701b108] */
        uint32_t t_ = rd32(0x701b108u);
        if (t_ >= 0x70090e4u && t_ < 0x70090eau) {
        switch (t_) {
        case 0x70090e4u: RECOMP_BACKEDGE(c); goto L_070090e4;
        default: break;
        }
        }
        c->eip = 0x70090e4u; recomp_jump(c, t_); return;
    }
}

void fn_0700918e(X86 *RECOMP_CTX c) {
    {   /* 0700918e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x700918eu; recomp_jump(c, 0x7009190u); return;
}

void fn_07009190(X86 *RECOMP_CTX c) {
    {   /* 07009190 PUSH 0x701b9b8 */
        uint32_t v_ = 0x701b9b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7009190u; recomp_jump(c, 0x7009195u); return;
}

void fn_07009195(X86 *RECOMP_CTX c) {
    {   /* 07009195 CALL 0x7009098 */
        c->r[4] -= 4; wr32(c->r[4], 0x700919au);
        recomp_call(c, 0x7009098u);
    }
    c->eip = 0x7009195u; recomp_jump(c, 0x700919au); return;
}

void fn_0700919a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x70337dcu));  /* 0700919a MOV dword ptr [EBP + -0x1c],0x70337dc */
    c->eip = 0x700919au; recomp_jump(c, 0x70091a1u); return;
}

void fn_0701aef0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033868u;  /* 0701aef0 MOV EAX,0x7033868 */
    c->eip = 0x701aef0u; recomp_jump(c, 0x701aef5u); return;
}

void fn_0701aef5(X86 *RECOMP_CTX c) {
    c->eip = 0x701aef5u; recomp_jump(c, 0x7008d2eu); return;  /* 0701aef5 JMP 0x7008d2e */
}

void fn_0701af00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x70338b8u;  /* 0701af00 MOV EAX,0x70338b8 */
    c->eip = 0x701af00u; recomp_jump(c, 0x701af05u); return;
}

void fn_0701af05(X86 *RECOMP_CTX c) {
    c->eip = 0x701af05u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af05 JMP 0x7008d2e */
}

void fn_0701af10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033960u;  /* 0701af10 MOV EAX,0x7033960 */
    c->eip = 0x701af10u; recomp_jump(c, 0x701af15u); return;
}

void fn_0701af15(X86 *RECOMP_CTX c) {
    c->eip = 0x701af15u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af15 JMP 0x7008d2e */
}

void fn_0701af20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x70339b0u;  /* 0701af20 MOV EAX,0x70339b0 */
    c->eip = 0x701af20u; recomp_jump(c, 0x701af25u); return;
}

void fn_0701af25(X86 *RECOMP_CTX c) {
    c->eip = 0x701af25u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af25 JMP 0x7008d2e */
}

void fn_0701af30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033a00u;  /* 0701af30 MOV EAX,0x7033a00 */
    c->eip = 0x701af30u; recomp_jump(c, 0x701af35u); return;
}

void fn_0701af35(X86 *RECOMP_CTX c) {
    c->eip = 0x701af35u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af35 JMP 0x7008d2e */
}

void fn_0701af40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033a84u;  /* 0701af40 MOV EAX,0x7033a84 */
    c->eip = 0x701af40u; recomp_jump(c, 0x701af45u); return;
}

void fn_0701af45(X86 *RECOMP_CTX c) {
    c->eip = 0x701af45u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af45 JMP 0x7008d2e */
}

void fn_0701af50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033ad4u;  /* 0701af50 MOV EAX,0x7033ad4 */
    c->eip = 0x701af50u; recomp_jump(c, 0x701af55u); return;
}

void fn_0701af55(X86 *RECOMP_CTX c) {
    c->eip = 0x701af55u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af55 JMP 0x7008d2e */
}

void fn_0701af60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033b24u;  /* 0701af60 MOV EAX,0x7033b24 */
    c->eip = 0x701af60u; recomp_jump(c, 0x701af65u); return;
}

void fn_0701af65(X86 *RECOMP_CTX c) {
    c->eip = 0x701af65u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af65 JMP 0x7008d2e */
}

void fn_0701af70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033b74u;  /* 0701af70 MOV EAX,0x7033b74 */
    c->eip = 0x701af70u; recomp_jump(c, 0x701af75u); return;
}

void fn_0701af75(X86 *RECOMP_CTX c) {
    c->eip = 0x701af75u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af75 JMP 0x7008d2e */
}

void fn_0701af80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033bf8u;  /* 0701af80 MOV EAX,0x7033bf8 */
    c->eip = 0x701af80u; recomp_jump(c, 0x701af85u); return;
}

void fn_0701af85(X86 *RECOMP_CTX c) {
    c->eip = 0x701af85u; recomp_jump(c, 0x7008d2eu); return;  /* 0701af85 JMP 0x7008d2e */
}

void fn_0701af8a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x7033c48u;  /* 0701af8a MOV EAX,0x7033c48 */
    c->eip = 0x701af8au; recomp_jump(c, 0x701af8fu); return;
}

void fn_0701af8f(X86 *RECOMP_CTX c) {
    c->eip = 0x701af8fu; recomp_jump(c, 0x7008d2eu); return;  /* 0701af8f JMP 0x7008d2e */
}
