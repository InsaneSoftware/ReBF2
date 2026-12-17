#include "x86.h"
#include "intrinsics.h"
void fn_0882a0a3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x882a0a3u: {
    c->r[7] = c->r[7];  /* 0882a0a3 MOV EDI,EDI */
    c->eip = 0x882a0a3u; recomp_jump(c, 0x882a0a5u); return;
return; }
case 0x882a0a5u: {
    {   /* 0882a0a5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x882a0a5u; recomp_jump(c, 0x882a0a6u); return;
return; }
case 0x882a0a6u: {
    c->r[5] = c->r[4];  /* 0882a0a6 MOV EBP,ESP */
    c->eip = 0x882a0a6u; recomp_jump(c, 0x882a0a8u); return;
return; }
case 0x882a0a8u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0882a0a8 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x882a0a8u; recomp_jump(c, 0x882a0abu); return;
return; }
case 0x882a0abu: {
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 0882a0ab MOV EAX,dword ptr [ECX + 0xb8] */
    c->eip = 0x882a0abu; recomp_jump(c, 0x882a0b1u); return;
return; }
case 0x882a0b1u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0882a0b1 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x882a0b1u; recomp_jump(c, 0x882a0b4u); return;
return; }
case 0x882a0b4u: {
    {   /* 0882a0b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x882a0b4u; recomp_jump(c, 0x882a0b5u); return;
return; }
case 0x882a0b5u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0882a0b5 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x882a0b5u; recomp_jump(c, 0x882a0b8u); return;
return; }
case 0x882a0b8u: {
    {   /* 0882a0b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x882a0b8u; recomp_jump(c, 0x882a0b9u); return;
return; }
case 0x882a0b9u: {
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 0882a0b9 MOV EDI,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x882a0b9u; recomp_jump(c, 0x882a0bcu); return;
return; }
case 0x882a0bcu: {
    {   /* 0882a0bc CMP EDI,dword ptr [EAX + ESI*0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + c->r[6] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a0bcu; recomp_jump(c, 0x882a0bfu); return;
return; }
case 0x882a0bfu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x882a0bfu; recomp_jump(c, 0x882a0c6u); return; }  /* 0882a0bf JBE 0x882a0c6 */
    c->eip = 0x882a0bfu; recomp_jump(c, 0x882a0c1u); return;
return; }
case 0x882a0c1u: {
    {   /* 0882a0c1 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a0c1u; recomp_jump(c, 0x882a0c4u); return;
return; }
case 0x882a0c4u: {
    c->eip = 0x882a0c4u; recomp_jump(c, 0x882a0e1u); return;  /* 0882a0c4 JMP 0x882a0e1 */
return; }
case 0x882a0c6u: {
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 0882a0c6 MOV EAX,dword ptr [ECX + 0xb8] */
    c->eip = 0x882a0c6u; recomp_jump(c, 0x882a0ccu); return;
return; }
case 0x882a0ccu: {
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 0882a0cc MOV ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x882a0ccu; recomp_jump(c, 0x882a0cfu); return;
return; }
case 0x882a0cfu: {
    {   /* 0882a0cf CMP ECX,dword ptr [EAX + ESI*0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + c->r[6] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a0cfu; recomp_jump(c, 0x882a0d2u); return;
return; }
case 0x882a0d2u: {
    if (!c->eflags_cf) { c->eip = 0x882a0d2u; recomp_jump(c, 0x882a0d9u); return; }  /* 0882a0d2 JAE 0x882a0d9 */
    c->eip = 0x882a0d2u; recomp_jump(c, 0x882a0d4u); return;
return; }
case 0x882a0d4u: {
    {   /* 0882a0d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a0d4u; recomp_jump(c, 0x882a0d6u); return;
return; }
case 0x882a0d6u: {
    {   /* 0882a0d6 INC EAX */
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
    c->eip = 0x882a0d6u; recomp_jump(c, 0x882a0d7u); return;
return; }
case 0x882a0d7u: {
    c->eip = 0x882a0d7u; recomp_jump(c, 0x882a0e1u); return;  /* 0882a0d7 JMP 0x882a0e1 */
return; }
case 0x882a0d9u: {
    {   /* 0882a0d9 CMP ESI,EDX */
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
    c->eip = 0x882a0d9u; recomp_jump(c, 0x882a0dbu); return;
return; }
case 0x882a0dbu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x882a0dbu; recomp_jump(c, 0x882a0c1u); return; }  /* 0882a0db JA 0x882a0c1 */
    c->eip = 0x882a0dbu; recomp_jump(c, 0x882a0ddu); return;
return; }
case 0x882a0ddu: {
    {   /* 0882a0dd SBB EAX,EAX */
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
    c->eip = 0x882a0ddu; recomp_jump(c, 0x882a0dfu); return;
return; }
case 0x882a0dfu: {
    {   /* 0882a0df NEG EAX */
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
    c->eip = 0x882a0dfu; recomp_jump(c, 0x882a0e1u); return;
return; }
case 0x882a0e1u: {
    {   /* 0882a0e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x882a0e1u; recomp_jump(c, 0x882a0e2u); return;
return; }
case 0x882a0e2u: {
    {   /* 0882a0e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x882a0e2u; recomp_jump(c, 0x882a0e3u); return;
return; }
case 0x882a0e3u: {
    {   /* 0882a0e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x882a0e3u; recomp_jump(c, 0x882a0e4u); return;
return; }
case 0x882a0e4u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0882a0e4 RET 0xc */
return; }
case 0x882a0ecu: {
    c->r[7] = c->r[7];  /* 0882a0ec MOV EDI,EDI */
    c->eip = 0x882a0ecu; recomp_jump(c, 0x882a0eeu); return;
return; }
case 0x882a0eeu: {
    {   /* 0882a0ee PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x882a0eeu; recomp_jump(c, 0x882a0efu); return;
return; }
case 0x882a0efu: {
    c->r[5] = c->r[4];  /* 0882a0ef MOV EBP,ESP */
    c->eip = 0x882a0efu; recomp_jump(c, 0x882a0f1u); return;
return; }
default: __builtin_trap(); } }
void fn_0882a0f1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x882a0f1u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0882a0f1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x882a0f1u; recomp_jump(c, 0x882a0f4u); return;
return; }
case 0x882a0f4u: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0882a0f4 MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x882a0f4u; recomp_jump(c, 0x882a0fau); return;
return; }
case 0x882a0fau: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0882a0fa MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x882a0fau; recomp_jump(c, 0x882a0fdu); return;
return; }
case 0x882a0fdu: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0882a0fd FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x882a0fdu; recomp_jump(c, 0x882a100u); return;
return; }
case 0x882a100u: {
    {   /* 0882a100 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x882a100u; recomp_jump(c, 0x882a101u); return;
return; }
case 0x882a101u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0882a101 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x882a101u; recomp_jump(c, 0x882a104u); return;
return; }
case 0x882a104u: {
    {   /* 0882a104 FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x882a104u; recomp_jump(c, 0x882a107u); return;
return; }
case 0x882a107u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0882a107 FNSTSW AX */
    c->eip = 0x882a107u; recomp_jump(c, 0x882a109u); return;
return; }
case 0x882a109u: {
    {   /* 0882a109 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a109u; recomp_jump(c, 0x882a10cu); return;
return; }
case 0x882a10cu: {
    if (c->eflags_pf) { c->eip = 0x882a10cu; recomp_jump(c, 0x882a113u); return; }  /* 0882a10c JP 0x882a113 */
    c->eip = 0x882a10cu; recomp_jump(c, 0x882a10eu); return;
return; }
case 0x882a10eu: {
    {   /* 0882a10e OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a10eu; recomp_jump(c, 0x882a111u); return;
return; }
case 0x882a111u: {
    c->eip = 0x882a111u; recomp_jump(c, 0x882a133u); return;  /* 0882a111 JMP 0x882a133 */
return; }
case 0x882a113u: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0882a113 MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x882a113u; recomp_jump(c, 0x882a119u); return;
return; }
case 0x882a119u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0882a119 FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x882a119u; recomp_jump(c, 0x882a11cu); return;
return; }
case 0x882a11cu: {
    {   /* 0882a11c FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x882a11cu; recomp_jump(c, 0x882a11fu); return;
return; }
case 0x882a11fu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0882a11f FNSTSW AX */
    c->eip = 0x882a11fu; recomp_jump(c, 0x882a121u); return;
return; }
case 0x882a121u: {
    {   /* 0882a121 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a121u; recomp_jump(c, 0x882a124u); return;
return; }
case 0x882a124u: {
    if (!c->eflags_zf) { c->eip = 0x882a124u; recomp_jump(c, 0x882a12bu); return; }  /* 0882a124 JNE 0x882a12b */
    c->eip = 0x882a124u; recomp_jump(c, 0x882a126u); return;
return; }
case 0x882a126u: {
    {   /* 0882a126 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a126u; recomp_jump(c, 0x882a128u); return;
return; }
case 0x882a128u: {
    {   /* 0882a128 INC EAX */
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
    c->eip = 0x882a128u; recomp_jump(c, 0x882a129u); return;
return; }
case 0x882a129u: {
    c->eip = 0x882a129u; recomp_jump(c, 0x882a133u); return;  /* 0882a129 JMP 0x882a133 */
return; }
case 0x882a12bu: {
    {   /* 0882a12b CMP ESI,EDX */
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
    c->eip = 0x882a12bu; recomp_jump(c, 0x882a12du); return;
return; }
case 0x882a12du: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x882a12du; recomp_jump(c, 0x882a10eu); return; }  /* 0882a12d JA 0x882a10e */
    c->eip = 0x882a12du; recomp_jump(c, 0x882a12fu); return;
return; }
case 0x882a12fu: {
    {   /* 0882a12f SBB EAX,EAX */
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
    c->eip = 0x882a12fu; recomp_jump(c, 0x882a131u); return;
return; }
case 0x882a131u: {
    {   /* 0882a131 NEG EAX */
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
    c->eip = 0x882a131u; recomp_jump(c, 0x882a133u); return;
return; }
case 0x882a133u: {
    {   /* 0882a133 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x882a133u; recomp_jump(c, 0x882a134u); return;
return; }
case 0x882a134u: {
    {   /* 0882a134 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x882a134u; recomp_jump(c, 0x882a135u); return;
return; }
case 0x882a135u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0882a135 RET 0xc */
return; }
case 0x882a13du: {
    c->r[7] = c->r[7];  /* 0882a13d MOV EDI,EDI */
    c->eip = 0x882a13du; recomp_jump(c, 0x882a13fu); return;
return; }
case 0x882a13fu: {
    {   /* 0882a13f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x882a13fu; recomp_jump(c, 0x882a140u); return;
return; }
case 0x882a140u: {
    c->r[5] = c->r[4];  /* 0882a140 MOV EBP,ESP */
    c->eip = 0x882a140u; recomp_jump(c, 0x882a142u); return;
return; }
case 0x882a142u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0882a142 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x882a142u; recomp_jump(c, 0x882a145u); return;
return; }
default: __builtin_trap(); } }
void fn_0882a145(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x882a145u: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0882a145 MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x882a145u; recomp_jump(c, 0x882a14bu); return;
return; }
case 0x882a14bu: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0882a14b MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x882a14bu; recomp_jump(c, 0x882a14eu); return;
return; }
case 0x882a14eu: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0882a14e FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x882a14eu; recomp_jump(c, 0x882a151u); return;
return; }
case 0x882a151u: {
    {   /* 0882a151 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x882a151u; recomp_jump(c, 0x882a152u); return;
return; }
case 0x882a152u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0882a152 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x882a152u; recomp_jump(c, 0x882a155u); return;
return; }
case 0x882a155u: {
    {   /* 0882a155 FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x882a155u; recomp_jump(c, 0x882a158u); return;
return; }
case 0x882a158u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0882a158 FNSTSW AX */
    c->eip = 0x882a158u; recomp_jump(c, 0x882a15au); return;
return; }
case 0x882a15au: {
    {   /* 0882a15a TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a15au; recomp_jump(c, 0x882a15du); return;
return; }
case 0x882a15du: {
    if (!c->eflags_zf) { c->eip = 0x882a15du; recomp_jump(c, 0x882a164u); return; }  /* 0882a15d JNE 0x882a164 */
    c->eip = 0x882a15du; recomp_jump(c, 0x882a15fu); return;
return; }
case 0x882a15fu: {
    {   /* 0882a15f OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a15fu; recomp_jump(c, 0x882a162u); return;
return; }
case 0x882a162u: {
    c->eip = 0x882a162u; recomp_jump(c, 0x882a184u); return;  /* 0882a162 JMP 0x882a184 */
return; }
case 0x882a164u: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0882a164 MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x882a164u; recomp_jump(c, 0x882a16au); return;
return; }
case 0x882a16au: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0882a16a FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x882a16au; recomp_jump(c, 0x882a16du); return;
return; }
case 0x882a16du: {
    {   /* 0882a16d FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x882a16du; recomp_jump(c, 0x882a170u); return;
return; }
case 0x882a170u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0882a170 FNSTSW AX */
    c->eip = 0x882a170u; recomp_jump(c, 0x882a172u); return;
return; }
case 0x882a172u: {
    {   /* 0882a172 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a172u; recomp_jump(c, 0x882a175u); return;
return; }
case 0x882a175u: {
    if (c->eflags_pf) { c->eip = 0x882a175u; recomp_jump(c, 0x882a17cu); return; }  /* 0882a175 JP 0x882a17c */
    c->eip = 0x882a175u; recomp_jump(c, 0x882a177u); return;
return; }
case 0x882a177u: {
    {   /* 0882a177 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x882a177u; recomp_jump(c, 0x882a179u); return;
return; }
case 0x882a179u: {
    {   /* 0882a179 INC EAX */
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
    c->eip = 0x882a179u; recomp_jump(c, 0x882a17au); return;
return; }
case 0x882a17au: {
    c->eip = 0x882a17au; recomp_jump(c, 0x882a184u); return;  /* 0882a17a JMP 0x882a184 */
return; }
case 0x882a17cu: {
    {   /* 0882a17c CMP ESI,EDX */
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
    c->eip = 0x882a17cu; recomp_jump(c, 0x882a17eu); return;
return; }
case 0x882a17eu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x882a17eu; recomp_jump(c, 0x882a15fu); return; }  /* 0882a17e JA 0x882a15f */
    c->eip = 0x882a17eu; recomp_jump(c, 0x882a180u); return;
return; }
case 0x882a180u: {
    {   /* 0882a180 SBB EAX,EAX */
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
    c->eip = 0x882a180u; recomp_jump(c, 0x882a182u); return;
return; }
case 0x882a182u: {
    {   /* 0882a182 NEG EAX */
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
    c->eip = 0x882a182u; recomp_jump(c, 0x882a184u); return;
return; }
case 0x882a184u: {
    {   /* 0882a184 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x882a184u; recomp_jump(c, 0x882a185u); return;
return; }
case 0x882a185u: {
    {   /* 0882a185 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x882a185u; recomp_jump(c, 0x882a186u); return;
return; }
case 0x882a186u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0882a186 RET 0xc */
return; }
case 0x88375dfu: {
    c->r[7] = c->r[7];  /* 088375df MOV EDI,EDI */
    c->eip = 0x88375dfu; recomp_jump(c, 0x88375e1u); return;
return; }
case 0x88375e1u: {
    {   /* 088375e1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88375e1u; recomp_jump(c, 0x88375e2u); return;
return; }
case 0x88375e2u: {
    c->r[5] = c->r[4];  /* 088375e2 MOV EBP,ESP */
    c->eip = 0x88375e2u; recomp_jump(c, 0x88375e4u); return;
return; }
case 0x88375e4u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088375e4 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88375e4u; recomp_jump(c, 0x88375e7u); return;
return; }
case 0x88375e7u: {
    {   /* 088375e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88375e7u; recomp_jump(c, 0x88375e8u); return;
return; }
default: __builtin_trap(); } }
void fn_088375e8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88375e8u: {
    c->r[6] = rd32(c->r[0]);  /* 088375e8 MOV ESI,dword ptr [EAX] */
    c->eip = 0x88375e8u; recomp_jump(c, 0x88375eau); return;
return; }
case 0x88375eau: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088375ea MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88375eau; recomp_jump(c, 0x88375edu); return;
return; }
case 0x88375edu: {
    c->r[0] = rd32(c->r[0]);  /* 088375ed MOV EAX,dword ptr [EAX] */
    c->eip = 0x88375edu; recomp_jump(c, 0x88375efu); return;
return; }
case 0x88375efu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 088375ef MOV DL,byte ptr [EAX] */
    c->eip = 0x88375efu; recomp_jump(c, 0x88375f1u); return;
return; }
case 0x88375f1u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 088375f1 MOV CL,DL */
    c->eip = 0x88375f1u; recomp_jump(c, 0x88375f3u); return;
return; }
case 0x88375f3u: {
    {   /* 088375f3 CMP DL,byte ptr [ESI] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88375f3u; recomp_jump(c, 0x88375f5u); return;
return; }
case 0x88375f5u: {
    if (!c->eflags_zf) { c->eip = 0x88375f5u; recomp_jump(c, 0x8837611u); return; }  /* 088375f5 JNE 0x8837611 */
    c->eip = 0x88375f5u; recomp_jump(c, 0x88375f7u); return;
return; }
case 0x88375f7u: {
    {   /* 088375f7 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88375f7u; recomp_jump(c, 0x88375f9u); return;
return; }
case 0x88375f9u: {
    if (c->eflags_zf) { c->eip = 0x88375f9u; recomp_jump(c, 0x883760du); return; }  /* 088375f9 JE 0x883760d */
    c->eip = 0x88375f9u; recomp_jump(c, 0x88375fbu); return;
return; }
case 0x88375fbu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 088375fb MOV DL,byte ptr [EAX + 0x1] */
    c->eip = 0x88375fbu; recomp_jump(c, 0x88375feu); return;
return; }
case 0x88375feu: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 088375fe MOV CL,DL */
    c->eip = 0x88375feu; recomp_jump(c, 0x8837600u); return;
return; }
case 0x8837600u: {
    {   /* 08837600 CMP DL,byte ptr [ESI + 0x1] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8837600u; recomp_jump(c, 0x8837603u); return;
return; }
case 0x8837603u: {
    if (!c->eflags_zf) { c->eip = 0x8837603u; recomp_jump(c, 0x8837611u); return; }  /* 08837603 JNE 0x8837611 */
    c->eip = 0x8837603u; recomp_jump(c, 0x8837605u); return;
return; }
case 0x8837605u: {
    {   /* 08837605 INC EAX */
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
    c->eip = 0x8837605u; recomp_jump(c, 0x8837606u); return;
return; }
case 0x8837606u: {
    {   /* 08837606 INC EAX */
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
    c->eip = 0x8837606u; recomp_jump(c, 0x8837607u); return;
return; }
case 0x8837607u: {
    {   /* 08837607 INC ESI */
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
    c->eip = 0x8837607u; recomp_jump(c, 0x8837608u); return;
return; }
case 0x8837608u: {
    {   /* 08837608 INC ESI */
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
    c->eip = 0x8837608u; recomp_jump(c, 0x8837609u); return;
return; }
case 0x8837609u: {
    {   /* 08837609 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8837609u; recomp_jump(c, 0x883760bu); return;
return; }
case 0x883760bu: {
    if (!c->eflags_zf) { c->eip = 0x883760bu; recomp_jump(c, 0x88375efu); return; }  /* 0883760b JNE 0x88375ef */
    c->eip = 0x883760bu; recomp_jump(c, 0x883760du); return;
return; }
case 0x883760du: {
    {   /* 0883760d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x883760du; recomp_jump(c, 0x883760fu); return;
return; }
case 0x883760fu: {
    c->eip = 0x883760fu; recomp_jump(c, 0x8837616u); return;  /* 0883760f JMP 0x8837616 */
return; }
case 0x8837611u: {
    {   /* 08837611 SBB EAX,EAX */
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
    c->eip = 0x8837611u; recomp_jump(c, 0x8837613u); return;
return; }
case 0x8837613u: {
    {   /* 08837613 SBB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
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
    c->eip = 0x8837613u; recomp_jump(c, 0x8837616u); return;
return; }
case 0x8837616u: {
    {   /* 08837616 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8837616u; recomp_jump(c, 0x8837617u); return;
return; }
case 0x8837617u: {
    {   /* 08837617 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8837617u; recomp_jump(c, 0x8837618u); return;
return; }
case 0x8837618u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08837618 RET */
return; }
case 0x8838021u: {
    c->r[0] = c->r[1];  /* 08838021 MOV EAX,ECX */
    c->eip = 0x8838021u; recomp_jump(c, 0x8838023u); return;
return; }
case 0x8838023u: {
    {   /* 08838023 OR dword ptr [EAX + 0x40],0x8 */
        uint32_t ad_ = (c->r[0] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8838023u; recomp_jump(c, 0x8838027u); return;
return; }
case 0x8838027u: {
    {   /* 08838027 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8838027u; recomp_jump(c, 0x8838028u); return;
return; }
case 0x8838028u: {
    {   /* 08838028 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8838028u; recomp_jump(c, 0x883802au); return;
return; }
case 0x883802au: {
    {   /* 0883802a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x883802au; recomp_jump(c, 0x883802cu); return;
return; }
case 0x883802cu: {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0883802c MOV dword ptr [EAX],EDX */
    c->eip = 0x883802cu; recomp_jump(c, 0x883802eu); return;
return; }
default: __builtin_trap(); } }
void fn_0883802e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x883802eu: {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 0883802e MOV dword ptr [EAX + 0x10],EDX */
    c->eip = 0x883802eu; recomp_jump(c, 0x8838031u); return;
return; }
case 0x8838031u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 08838031 MOV dword ptr [EAX + 0x14],EDX */
    c->eip = 0x8838031u; recomp_jump(c, 0x8838034u); return;
return; }
case 0x8838034u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 08838034 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x8838034u; recomp_jump(c, 0x8838037u); return;
return; }
case 0x8838037u: {
    c->r[1] = (c->r[0] + 0x24u);  /* 08838037 LEA ECX,dword ptr [EAX + 0x24] */
    c->eip = 0x8838037u; recomp_jump(c, 0x883803au); return;
return; }
case 0x883803au: {
    {   /* 0883803a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x883803au; recomp_jump(c, 0x883803bu); return;
return; }
case 0x883803bu: {
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0883803b MOV dword ptr [ECX + -0x8],EDX */
    c->eip = 0x883803bu; recomp_jump(c, 0x883803eu); return;
return; }
case 0x883803eu: {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0883803e MOV dword ptr [ECX],EDX */
    c->eip = 0x883803eu; recomp_jump(c, 0x8838040u); return;
return; }
case 0x8838040u: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 08838040 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x8838040u; recomp_jump(c, 0x8838043u); return;
return; }
case 0x8838043u: {
    {   /* 08838043 ADD ECX,0x4 */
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
    c->eip = 0x8838043u; recomp_jump(c, 0x8838046u); return;
return; }
case 0x8838046u: {
    {   /* 08838046 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8838046u; recomp_jump(c, 0x8838047u); return;
return; }
case 0x8838047u: {
    if (!c->eflags_zf) { c->eip = 0x8838047u; recomp_jump(c, 0x883803bu); return; }  /* 08838047 JNE 0x883803b */
    c->eip = 0x8838047u; recomp_jump(c, 0x8838049u); return;
return; }
case 0x8838049u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 08838049 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x8838049u; recomp_jump(c, 0x883804cu); return;
return; }
case 0x883804cu: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0883804c MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x883804cu; recomp_jump(c, 0x883804fu); return;
return; }
case 0x883804fu: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 0883804f MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x883804fu; recomp_jump(c, 0x8838052u); return;
return; }
case 0x8838052u: {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[2]));  /* 08838052 MOV dword ptr [EAX + 0x34],EDX */
    c->eip = 0x8838052u; recomp_jump(c, 0x8838055u); return;
return; }
case 0x8838055u: {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[2]));  /* 08838055 MOV dword ptr [EAX + 0x38],EDX */
    c->eip = 0x8838055u; recomp_jump(c, 0x8838058u); return;
return; }
case 0x8838058u: {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[2]));  /* 08838058 MOV dword ptr [EAX + 0x3c],EDX */
    c->eip = 0x8838058u; recomp_jump(c, 0x883805bu); return;
return; }
case 0x883805bu: {
    {   /* 0883805b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x883805bu; recomp_jump(c, 0x883805cu); return;
return; }
case 0x883805cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0883805c RET */
return; }
case 0x885b012u: {
    c->r[7] = c->r[7];  /* 0885b012 MOV EDI,EDI */
    c->eip = 0x885b012u; recomp_jump(c, 0x885b014u); return;
return; }
case 0x885b014u: {
    {   /* 0885b014 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x885b014u; recomp_jump(c, 0x885b015u); return;
return; }
case 0x885b015u: {
    c->r[5] = c->r[4];  /* 0885b015 MOV EBP,ESP */
    c->eip = 0x885b015u; recomp_jump(c, 0x885b017u); return;
return; }
case 0x885b017u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0885b017 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x885b017u; recomp_jump(c, 0x885b01au); return;
return; }
case 0x885b01au: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0885b01a MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x885b01au; recomp_jump(c, 0x885b01du); return;
return; }
case 0x885b01du: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0885b01d MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x885b01du; recomp_jump(c, 0x885b020u); return;
return; }
case 0x885b020u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0885b020 FLD float ptr [EAX] */
    c->eip = 0x885b020u; recomp_jump(c, 0x885b022u); return;
return; }
case 0x885b022u: {
    {   /* 0885b022 FMUL float ptr [EDX] */
        double v_ = (double)rdf32(c->r[2]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b022u; recomp_jump(c, 0x885b024u); return;
return; }
case 0x885b024u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0885b024 FLD float ptr [EAX] */
    c->eip = 0x885b024u; recomp_jump(c, 0x885b026u); return;
return; }
case 0x885b026u: {
    {   /* 0885b026 FMUL float ptr [EDX + 0x8] */
        double v_ = (double)rdf32((c->r[2] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b026u; recomp_jump(c, 0x885b029u); return;
return; }
case 0x885b029u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0885b029 FLD float ptr [EAX] */
    c->eip = 0x885b029u; recomp_jump(c, 0x885b02bu); return;
return; }
case 0x885b02bu: {
    {   /* 0885b02b FMUL float ptr [EDX + 0x4] */
        double v_ = (double)rdf32((c->r[2] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b02bu; recomp_jump(c, 0x885b02eu); return;
return; }
case 0x885b02eu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0885b02e FLD float ptr [EAX] */
    c->eip = 0x885b02eu; recomp_jump(c, 0x885b030u); return;
return; }
default: __builtin_trap(); } }
void fn_0885b030(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x885b030u: {
    {   /* 0885b030 FMUL float ptr [EDX + 0xc] */
        double v_ = (double)rdf32((c->r[2] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b030u; recomp_jump(c, 0x885b033u); return;
return; }
case 0x885b033u: {
    fxch(c, 3);  /* 0885b033 FXCH ST0,ST3 */
    c->eip = 0x885b033u; recomp_jump(c, 0x885b035u); return;
return; }
case 0x885b035u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0885b035 FLD float ptr [EAX + 0x4] */
    c->eip = 0x885b035u; recomp_jump(c, 0x885b038u); return;
return; }
case 0x885b038u: {
    {   /* 0885b038 FMUL float ptr [EDX + 0x10] */
        double v_ = (double)rdf32((c->r[2] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b038u; recomp_jump(c, 0x885b03bu); return;
return; }
case 0x885b03bu: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0885b03b FLD float ptr [EAX + 0x4] */
    c->eip = 0x885b03bu; recomp_jump(c, 0x885b03eu); return;
return; }
case 0x885b03eu: {
    {   /* 0885b03e FMUL float ptr [EDX + 0x18] */
        double v_ = (double)rdf32((c->r[2] + 0x18u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b03eu; recomp_jump(c, 0x885b041u); return;
return; }
case 0x885b041u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0885b041 FLD float ptr [EAX + 0x4] */
    c->eip = 0x885b041u; recomp_jump(c, 0x885b044u); return;
return; }
case 0x885b044u: {
    {   /* 0885b044 FMUL float ptr [EDX + 0x14] */
        double v_ = (double)rdf32((c->r[2] + 0x14u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b044u; recomp_jump(c, 0x885b047u); return;
return; }
case 0x885b047u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0885b047 FLD float ptr [EAX + 0x4] */
    c->eip = 0x885b047u; recomp_jump(c, 0x885b04au); return;
return; }
case 0x885b04au: {
    {   /* 0885b04a FMUL float ptr [EDX + 0x1c] */
        double v_ = (double)rdf32((c->r[2] + 0x1cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b04au; recomp_jump(c, 0x885b04du); return;
return; }
case 0x885b04du: {
    fxch(c, 3);  /* 0885b04d FXCH ST0,ST3 */
    c->eip = 0x885b04du; recomp_jump(c, 0x885b04fu); return;
return; }
case 0x885b04fu: {
    {   /* 0885b04f FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b04fu; recomp_jump(c, 0x885b051u); return;
return; }
case 0x885b051u: {
    {   /* 0885b051 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b051u; recomp_jump(c, 0x885b053u); return;
return; }
case 0x885b053u: {
    {   /* 0885b053 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b053u; recomp_jump(c, 0x885b055u); return;
return; }
case 0x885b055u: {
    {   /* 0885b055 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b055u; recomp_jump(c, 0x885b057u); return;
return; }
case 0x885b057u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0885b057 FLD float ptr [EAX + 0x8] */
    c->eip = 0x885b057u; recomp_jump(c, 0x885b05au); return;
return; }
case 0x885b05au: {
    {   /* 0885b05a FMUL float ptr [EDX + 0x20] */
        double v_ = (double)rdf32((c->r[2] + 0x20u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b05au; recomp_jump(c, 0x885b05du); return;
return; }
case 0x885b05du: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0885b05d FLD float ptr [EAX + 0x8] */
    c->eip = 0x885b05du; recomp_jump(c, 0x885b060u); return;
return; }
case 0x885b060u: {
    {   /* 0885b060 FMUL float ptr [EDX + 0x28] */
        double v_ = (double)rdf32((c->r[2] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b060u; recomp_jump(c, 0x885b063u); return;
return; }
case 0x885b063u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0885b063 FLD float ptr [EAX + 0x8] */
    c->eip = 0x885b063u; recomp_jump(c, 0x885b066u); return;
return; }
case 0x885b066u: {
    {   /* 0885b066 FMUL float ptr [EDX + 0x24] */
        double v_ = (double)rdf32((c->r[2] + 0x24u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b066u; recomp_jump(c, 0x885b069u); return;
return; }
case 0x885b069u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0885b069 FLD float ptr [EAX + 0x8] */
    c->eip = 0x885b069u; recomp_jump(c, 0x885b06cu); return;
return; }
case 0x885b06cu: {
    {   /* 0885b06c FMUL float ptr [EDX + 0x2c] */
        double v_ = (double)rdf32((c->r[2] + 0x2cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b06cu; recomp_jump(c, 0x885b06fu); return;
return; }
case 0x885b06fu: {
    fxch(c, 3);  /* 0885b06f FXCH ST0,ST3 */
    c->eip = 0x885b06fu; recomp_jump(c, 0x885b071u); return;
return; }
case 0x885b071u: {
    {   /* 0885b071 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b071u; recomp_jump(c, 0x885b073u); return;
return; }
case 0x885b073u: {
    {   /* 0885b073 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b073u; recomp_jump(c, 0x885b075u); return;
return; }
case 0x885b075u: {
    {   /* 0885b075 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b075u; recomp_jump(c, 0x885b077u); return;
return; }
case 0x885b077u: {
    {   /* 0885b077 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b077u; recomp_jump(c, 0x885b079u); return;
return; }
case 0x885b079u: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0885b079 FLD float ptr [EAX + 0xc] */
    c->eip = 0x885b079u; recomp_jump(c, 0x885b07cu); return;
return; }
case 0x885b07cu: {
    {   /* 0885b07c FMUL float ptr [EDX + 0x30] */
        double v_ = (double)rdf32((c->r[2] + 0x30u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b07cu; recomp_jump(c, 0x885b07fu); return;
return; }
case 0x885b07fu: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0885b07f FLD float ptr [EAX + 0xc] */
    c->eip = 0x885b07fu; recomp_jump(c, 0x885b082u); return;
return; }
case 0x885b082u: {
    {   /* 0885b082 FMUL float ptr [EDX + 0x38] */
        double v_ = (double)rdf32((c->r[2] + 0x38u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b082u; recomp_jump(c, 0x885b085u); return;
return; }
default: __builtin_trap(); } }
void fn_0885b085(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x885b085u: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0885b085 FLD float ptr [EAX + 0xc] */
    c->eip = 0x885b085u; recomp_jump(c, 0x885b088u); return;
return; }
case 0x885b088u: {
    {   /* 0885b088 FMUL float ptr [EDX + 0x34] */
        double v_ = (double)rdf32((c->r[2] + 0x34u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b088u; recomp_jump(c, 0x885b08bu); return;
return; }
case 0x885b08bu: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0885b08b FLD float ptr [EAX + 0xc] */
    c->eip = 0x885b08bu; recomp_jump(c, 0x885b08eu); return;
return; }
case 0x885b08eu: {
    {   /* 0885b08e FMUL float ptr [EDX + 0x3c] */
        double v_ = (double)rdf32((c->r[2] + 0x3cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x885b08eu; recomp_jump(c, 0x885b091u); return;
return; }
case 0x885b091u: {
    fxch(c, 3);  /* 0885b091 FXCH ST0,ST3 */
    c->eip = 0x885b091u; recomp_jump(c, 0x885b093u); return;
return; }
case 0x885b093u: {
    {   /* 0885b093 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b093u; recomp_jump(c, 0x885b095u); return;
return; }
case 0x885b095u: {
    {   /* 0885b095 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b095u; recomp_jump(c, 0x885b097u); return;
return; }
case 0x885b097u: {
    {   /* 0885b097 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b097u; recomp_jump(c, 0x885b099u); return;
return; }
case 0x885b099u: {
    {   /* 0885b099 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b099u; recomp_jump(c, 0x885b09bu); return;
return; }
case 0x885b09bu: {
    {   /* 0885b09b FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b09bu; recomp_jump(c, 0x885b09du); return;
return; }
case 0x885b09du: {
    {   /* 0885b09d FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b09du; recomp_jump(c, 0x885b0a0u); return;
return; }
case 0x885b0a0u: {
    {   /* 0885b0a0 FSTP float ptr [ECX + 0x8] */
        wrf32((c->r[1] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b0a0u; recomp_jump(c, 0x885b0a3u); return;
return; }
case 0x885b0a3u: {
    {   /* 0885b0a3 FSTP float ptr [ECX + 0xc] */
        wrf32((c->r[1] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x885b0a3u; recomp_jump(c, 0x885b0a6u); return;
return; }
case 0x885b0a6u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0885b0a6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x885b0a6u; recomp_jump(c, 0x885b0a9u); return;
return; }
case 0x885b0a9u: {
    {   /* 0885b0a9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x885b0a9u; recomp_jump(c, 0x885b0aau); return;
return; }
case 0x885b0aau: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0885b0aa RET 0xc */
return; }
case 0x885d889u: {
    c->r[7] = c->r[7];  /* 0885d889 MOV EDI,EDI */
    c->eip = 0x885d889u; recomp_jump(c, 0x885d88bu); return;
return; }
case 0x885d88bu: {
    {   /* 0885d88b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x885d88bu; recomp_jump(c, 0x885d88cu); return;
return; }
case 0x885d88cu: {
    c->r[2] = c->r[1];  /* 0885d88c MOV EDX,ECX */
    c->eip = 0x885d88cu; recomp_jump(c, 0x885d88eu); return;
return; }
case 0x885d88eu: {
    {   /* 0885d88e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x885d88eu; recomp_jump(c, 0x885d890u); return;
return; }
case 0x885d890u: {
    {   /* 0885d890 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x885d890u; recomp_jump(c, 0x885d891u); return;
return; }
case 0x885d891u: {
    {   /* 0885d891 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x885d891u; recomp_jump(c, 0x885d893u); return;
return; }
case 0x885d893u: {
    c->r[7] = c->r[2];  /* 0885d893 MOV EDI,EDX */
    c->eip = 0x885d893u; recomp_jump(c, 0x885d895u); return;
return; }
case 0x885d895u: {
    rep_stosd(c);  /* 0885d895 STOSD.REP */
    c->eip = 0x885d895u; recomp_jump(c, 0x885d897u); return;
return; }
case 0x885d897u: {
    c->r[0] = c->r[2];  /* 0885d897 MOV EAX,EDX */
    c->eip = 0x885d897u; recomp_jump(c, 0x885d899u); return;
return; }
case 0x885d899u: {
    {   /* 0885d899 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x885d899u; recomp_jump(c, 0x885d89au); return;
return; }
case 0x885d89au: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0885d89a RET */
return; }
case 0x885e2e6u: {
    c->r[7] = c->r[7];  /* 0885e2e6 MOV EDI,EDI */
    c->eip = 0x885e2e6u; recomp_jump(c, 0x885e2e8u); return;
return; }
case 0x885e2e8u: {
    {   /* 0885e2e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x885e2e8u; recomp_jump(c, 0x885e2e9u); return;
return; }
case 0x885e2e9u: {
    c->r[2] = c->r[1];  /* 0885e2e9 MOV EDX,ECX */
    c->eip = 0x885e2e9u; recomp_jump(c, 0x885e2ebu); return;
return; }
case 0x885e2ebu: {
    {   /* 0885e2eb PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x885e2ebu; recomp_jump(c, 0x885e2edu); return;
return; }
case 0x885e2edu: {
    {   /* 0885e2ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x885e2edu; recomp_jump(c, 0x885e2eeu); return;
return; }
default: __builtin_trap(); } }
void fn_0885e2ee(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x885e2eeu: {
    {   /* 0885e2ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x885e2eeu; recomp_jump(c, 0x885e2f0u); return;
return; }
case 0x885e2f0u: {
    c->r[7] = (c->r[2] + 0x4u);  /* 0885e2f0 LEA EDI,dword ptr [EDX + 0x4] */
    c->eip = 0x885e2f0u; recomp_jump(c, 0x885e2f3u); return;
return; }
case 0x885e2f3u: {
    rep_stosd(c);  /* 0885e2f3 STOSD.REP */
    c->eip = 0x885e2f3u; recomp_jump(c, 0x885e2f5u); return;
return; }
case 0x885e2f5u: {
    c->r[0] = c->r[2];  /* 0885e2f5 MOV EAX,EDX */
    c->eip = 0x885e2f5u; recomp_jump(c, 0x885e2f7u); return;
return; }
case 0x885e2f7u: {
    {   /* 0885e2f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x885e2f7u; recomp_jump(c, 0x885e2f8u); return;
return; }
case 0x885e2f8u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0885e2f8 RET */
return; }
case 0x885eee3u: {
    c->r[7] = c->r[7];  /* 0885eee3 MOV EDI,EDI */
    c->eip = 0x885eee3u; recomp_jump(c, 0x885eee5u); return;
return; }
case 0x885eee5u: {
    {   /* 0885eee5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x885eee5u; recomp_jump(c, 0x885eee6u); return;
return; }
case 0x885eee6u: {
    c->r[5] = c->r[4];  /* 0885eee6 MOV EBP,ESP */
    c->eip = 0x885eee6u; recomp_jump(c, 0x885eee8u); return;
return; }
case 0x885eee8u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0885eee8 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x885eee8u; recomp_jump(c, 0x885eeebu); return;
return; }
case 0x885eeebu: {
    c->r[0] = rd32(c->r[0]);  /* 0885eeeb MOV EAX,dword ptr [EAX] */
    c->eip = 0x885eeebu; recomp_jump(c, 0x885eeedu); return;
return; }
case 0x885eeedu: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0885eeed MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x885eeedu; recomp_jump(c, 0x885eef0u); return;
return; }
case 0x885eef0u: {
    {   /* 0885eef0 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    c->eip = 0x885eef0u; recomp_jump(c, 0x885eef2u); return;
return; }
case 0x885eef2u: {
    {   /* 0885eef2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x885eef2u; recomp_jump(c, 0x885eef3u); return;
return; }
case 0x885eef3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0885eef3 RET */
return; }
case 0x88c9e50u: {
    c->r[0] = c->r[1];  /* 088c9e50 MOV EAX,ECX */
    c->eip = 0x88c9e50u; recomp_jump(c, 0x88c9e52u); return;
return; }
case 0x88c9e52u: {
    {   /* 088c9e52 AND byte ptr [EAX + 0xc],0xf0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd8(ad_) & 0xf0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88c9e52u; recomp_jump(c, 0x88c9e56u); return;
return; }
case 0x88c9e56u: {
    {   /* 088c9e56 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88c9e56u; recomp_jump(c, 0x88c9e59u); return;
return; }
case 0x88c9e59u: {
    {   /* 088c9e59 OR dword ptr [EAX + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88c9e59u; recomp_jump(c, 0x88c9e5du); return;
return; }
case 0x88c9e5du: {
    {   /* 088c9e5d OR dword ptr [EAX + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88c9e5du; recomp_jump(c, 0x88c9e61u); return;
return; }
case 0x88c9e61u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088c9e61 RET */
return; }
case 0x88cc302u: {
    c->r[7] = c->r[7];  /* 088cc302 MOV EDI,EDI */
    c->eip = 0x88cc302u; recomp_jump(c, 0x88cc304u); return;
return; }
case 0x88cc304u: {
    {   /* 088cc304 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88cc304u; recomp_jump(c, 0x88cc305u); return;
return; }
case 0x88cc305u: {
    c->r[5] = c->r[4];  /* 088cc305 MOV EBP,ESP */
    c->eip = 0x88cc305u; recomp_jump(c, 0x88cc307u); return;
return; }
case 0x88cc307u: {
    {   /* 088cc307 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88cc307u; recomp_jump(c, 0x88cc308u); return;
return; }
case 0x88cc308u: {
    {   /* 088cc308 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88cc308u; recomp_jump(c, 0x88cc309u); return;
return; }
case 0x88cc309u: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 088cc309 MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x88cc309u; recomp_jump(c, 0x88cc30cu); return;
return; }
case 0x88cc30cu: {
    c->r[6] = rd32((c->r[7] + 0x1b8u));  /* 088cc30c MOV ESI,dword ptr [EDI + 0x1b8] */
    c->eip = 0x88cc30cu; recomp_jump(c, 0x88cc312u); return;
return; }
case 0x88cc312u: {
    {   /* 088cc312 CMP dword ptr [ESI],0x32 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88cc312u; recomp_jump(c, 0x88cc315u); return;
return; }
case 0x88cc315u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88cc315u; recomp_jump(c, 0x88cc33eu); return; }  /* 088cc315 JL 0x88cc33e */
    c->eip = 0x88cc315u; recomp_jump(c, 0x88cc317u); return;
return; }
case 0x88cc317u: {
    {   /* 088cc317 PUSH 0x198 */
        uint32_t v_ = 0x198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88cc317u; recomp_jump(c, 0x88cc31cu); return;
return; }
case 0x88cc31cu: {
    {   /* 088cc31c CALL 0x89f0174 */
        c->r[4] -= 4; wr32(c->r[4], 0x88cc321u);
        recomp_call(c, 0x89f0174u);
    }
    c->eip = 0x88cc31cu; recomp_jump(c, 0x88cc321u); return;
return; }
default: __builtin_trap(); } }
void fn_088cc321(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88cc321u: {
    {   /* 088cc321 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88cc321u; recomp_jump(c, 0x88cc323u); return;
return; }
case 0x88cc323u: {
    {   /* 088cc323 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88cc323u; recomp_jump(c, 0x88cc324u); return;
return; }
case 0x88cc324u: {
    if (c->eflags_zf) { c->eip = 0x88cc324u; recomp_jump(c, 0x88cc358u); return; }  /* 088cc324 JE 0x88cc358 */
    c->eip = 0x88cc324u; recomp_jump(c, 0x88cc326u); return;
return; }
case 0x88cc326u: {
    {   /* 088cc326 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88cc326u; recomp_jump(c, 0x88cc329u); return;
return; }
case 0x88cc329u: {
    {   /* 088cc329 AND dword ptr [EAX + 0x194],0x0 */
        uint32_t ad_ = (c->r[0] + 0x194u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88cc329u; recomp_jump(c, 0x88cc330u); return;
return; }
case 0x88cc330u: {
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[0]));  /* 088cc330 MOV dword ptr [ESI + 0x194],EAX */
    c->eip = 0x88cc330u; recomp_jump(c, 0x88cc336u); return;
return; }
case 0x88cc336u: {
    c->r[6] = c->r[0];  /* 088cc336 MOV ESI,EAX */
    c->eip = 0x88cc336u; recomp_jump(c, 0x88cc338u); return;
return; }
case 0x88cc338u: {
    wr32((c->r[7] + 0x1b8u), (uint32_t)(c->r[0]));  /* 088cc338 MOV dword ptr [EDI + 0x1b8],EAX */
    c->eip = 0x88cc338u; recomp_jump(c, 0x88cc33eu); return;
return; }
case 0x88cc33eu: {
    c->r[0] = rd32(c->r[6]);  /* 088cc33e MOV EAX,dword ptr [ESI] */
    c->eip = 0x88cc33eu; recomp_jump(c, 0x88cc340u); return;
return; }
case 0x88cc340u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 088cc340 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x88cc340u; recomp_jump(c, 0x88cc343u); return;
return; }
case 0x88cc343u: {
    fpush(c, rdf64(c->r[1]));  /* 088cc343 FLD double ptr [ECX] */
    c->eip = 0x88cc343u; recomp_jump(c, 0x88cc345u); return;
return; }
case 0x88cc345u: {
    c->r[0] = (c->r[6] + c->r[0] * 8u + 0x4u);  /* 088cc345 LEA EAX,dword ptr [ESI + EAX*0x8 + 0x4] */
    c->eip = 0x88cc345u; recomp_jump(c, 0x88cc349u); return;
return; }
case 0x88cc349u: {
    {   /* 088cc349 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88cc349u; recomp_jump(c, 0x88cc34bu); return;
return; }
case 0x88cc34bu: {
    fpush(c, rdf64((c->r[1] + 0x8u)));  /* 088cc34b FLD double ptr [ECX + 0x8] */
    c->eip = 0x88cc34bu; recomp_jump(c, 0x88cc34eu); return;
return; }
case 0x88cc34eu: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 088cc34e MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x88cc34eu; recomp_jump(c, 0x88cc351u); return;
return; }
case 0x88cc351u: {
    {   /* 088cc351 FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88cc351u; recomp_jump(c, 0x88cc354u); return;
return; }
case 0x88cc354u: {
    {   /* 088cc354 INC dword ptr [ESI] */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88cc354u; recomp_jump(c, 0x88cc356u); return;
return; }
case 0x88cc356u: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 088cc356 MOV dword ptr [ECX],EAX */
    c->eip = 0x88cc356u; recomp_jump(c, 0x88cc358u); return;
return; }
case 0x88cc358u: {
    {   /* 088cc358 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88cc358u; recomp_jump(c, 0x88cc359u); return;
return; }
case 0x88cc359u: {
    {   /* 088cc359 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88cc359u; recomp_jump(c, 0x88cc35au); return;
return; }
case 0x88cc35au: {
    {   /* 088cc35a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88cc35au; recomp_jump(c, 0x88cc35bu); return;
return; }
case 0x88cc35bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088cc35b RET 0x14 */
return; }
case 0x88cc363u: {
    c->r[7] = c->r[7];  /* 088cc363 MOV EDI,EDI */
    c->eip = 0x88cc363u; recomp_jump(c, 0x88cc365u); return;
return; }
case 0x88cc365u: {
    {   /* 088cc365 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88cc365u; recomp_jump(c, 0x88cc366u); return;
return; }
case 0x88cc366u: {
    c->r[5] = c->r[4];  /* 088cc366 MOV EBP,ESP */
    c->eip = 0x88cc366u; recomp_jump(c, 0x88cc368u); return;
return; }
case 0x88cc368u: {
    {   /* 088cc368 CMP dword ptr [EBP + 0x8],0x1873b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1873bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88cc368u; recomp_jump(c, 0x88cc36fu); return;
return; }
case 0x88cc36fu: {
    if (c->eflags_cf) { c->eip = 0x88cc36fu; recomp_jump(c, 0x88cc383u); return; }  /* 088cc36f JB 0x88cc383 */
    c->eip = 0x88cc36fu; recomp_jump(c, 0x88cc371u); return;
return; }
case 0x88cc371u: {
    {   /* 088cc371 CMP dword ptr [EBP + 0x8],0x1873c */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1873cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88cc371u; recomp_jump(c, 0x88cc378u); return;
return; }
case 0x88cc378u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x88cc378u; recomp_jump(c, 0x88cc383u); return; }  /* 088cc378 JA 0x88cc383 */
    c->eip = 0x88cc378u; recomp_jump(c, 0x88cc37au); return;
return; }
case 0x88cc37au: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088cc37a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88cc37au; recomp_jump(c, 0x88cc37du); return;
return; }
case 0x88cc37du: {
    wr32(c->r[0], (uint32_t)(0x8007000eu));  /* 088cc37d MOV dword ptr [EAX],0x8007000e */
    c->eip = 0x88cc37du; recomp_jump(c, 0x88cc383u); return;
return; }
case 0x88cc383u: {
    {   /* 088cc383 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88cc383u; recomp_jump(c, 0x88cc384u); return;
return; }
default: __builtin_trap(); } }
void fn_088cc384(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88cc384u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088cc384 RET 0x8 */
return; }
case 0x88ce4dbu: {
    c->r[7] = c->r[7];  /* 088ce4db MOV EDI,EDI */
    c->eip = 0x88ce4dbu; recomp_jump(c, 0x88ce4ddu); return;
return; }
case 0x88ce4ddu: {
    {   /* 088ce4dd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce4ddu; recomp_jump(c, 0x88ce4deu); return;
return; }
case 0x88ce4deu: {
    c->r[5] = c->r[4];  /* 088ce4de MOV EBP,ESP */
    c->eip = 0x88ce4deu; recomp_jump(c, 0x88ce4e0u); return;
return; }
case 0x88ce4e0u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088ce4e0 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88ce4e0u; recomp_jump(c, 0x88ce4e3u); return;
return; }
case 0x88ce4e3u: {
    {   /* 088ce4e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce4e3u; recomp_jump(c, 0x88ce4e4u); return;
return; }
case 0x88ce4e4u: {
    c->r[6] = rd32((c->r[0] + 0x1bcu));  /* 088ce4e4 MOV ESI,dword ptr [EAX + 0x1bc] */
    c->eip = 0x88ce4e4u; recomp_jump(c, 0x88ce4eau); return;
return; }
case 0x88ce4eau: {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 088ce4ea MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x88ce4eau; recomp_jump(c, 0x88ce4edu); return;
return; }
case 0x88ce4edu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088ce4ed FLD float ptr [EAX] */
    c->eip = 0x88ce4edu; recomp_jump(c, 0x88ce4efu); return;
return; }
case 0x88ce4efu: {
    {   /* 088ce4ef FADD float ptr [0x88012e4] */
        double v_ = (double)rdf32(0x88012e4u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ce4efu; recomp_jump(c, 0x88ce4f5u); return;
return; }
case 0x88ce4f5u: {
    {   /* 088ce4f5 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ce4f5u; recomp_jump(c, 0x88ce4f7u); return;
return; }
case 0x88ce4f7u: {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 088ce4f7 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x88ce4f7u; recomp_jump(c, 0x88ce4fau); return;
return; }
case 0x88ce4fau: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 088ce4fa FILD dword ptr [EBP + 0x8] */
    c->eip = 0x88ce4fau; recomp_jump(c, 0x88ce4fdu); return;
return; }
case 0x88ce4fdu: {
    {   /* 088ce4fd INC EAX */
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
    c->eip = 0x88ce4fdu; recomp_jump(c, 0x88ce4feu); return;
return; }
case 0x88ce4feu: {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 088ce4fe MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x88ce4feu; recomp_jump(c, 0x88ce501u); return;
return; }
case 0x88ce501u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088ce501 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88ce501u; recomp_jump(c, 0x88ce504u); return;
return; }
case 0x88ce504u: {
    {   /* 088ce504 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ce504u; recomp_jump(c, 0x88ce506u); return;
return; }
case 0x88ce506u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88ce506u; recomp_jump(c, 0x88ce50eu); return; }  /* 088ce506 JGE 0x88ce50e */
    c->eip = 0x88ce506u; recomp_jump(c, 0x88ce508u); return;
return; }
case 0x88ce508u: {
    {   /* 088ce508 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ce508u; recomp_jump(c, 0x88ce50eu); return;
return; }
case 0x88ce50eu: {
    {   /* 088ce50e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce50eu; recomp_jump(c, 0x88ce50fu); return;
return; }
case 0x88ce50fu: {
    {   /* 088ce50f FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ce50fu; recomp_jump(c, 0x88ce512u); return;
return; }
case 0x88ce512u: {
    {   /* 088ce512 CALL 0x88ce432 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ce517u);
        recomp_call(c, 0x88ce432u);
    }
    c->eip = 0x88ce512u; recomp_jump(c, 0x88ce517u); return;
return; }
case 0x88ce517u: {
    {   /* 088ce517 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ce517u; recomp_jump(c, 0x88ce519u); return;
return; }
case 0x88ce519u: {
    if (c->eflags_zf) { c->eip = 0x88ce519u; recomp_jump(c, 0x88ce52au); return; }  /* 088ce519 JE 0x88ce52a */
    c->eip = 0x88ce519u; recomp_jump(c, 0x88ce51bu); return;
return; }
case 0x88ce51bu: {
    fpush(c, 0.0);  /* 088ce51b FLDZ */
    c->eip = 0x88ce51bu; recomp_jump(c, 0x88ce51du); return;
return; }
case 0x88ce51du: {
    {   /* 088ce51d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce51du; recomp_jump(c, 0x88ce51eu); return;
return; }
case 0x88ce51eu: {
    {   /* 088ce51e FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ce51eu; recomp_jump(c, 0x88ce521u); return;
return; }
case 0x88ce521u: {
    {   /* 088ce521 CALL 0x88ce432 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ce526u);
        recomp_call(c, 0x88ce432u);
    }
    c->eip = 0x88ce521u; recomp_jump(c, 0x88ce526u); return;
return; }
case 0x88ce526u: {
    {   /* 088ce526 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ce526u; recomp_jump(c, 0x88ce528u); return;
return; }
case 0x88ce528u: {
    if (!c->eflags_zf) { c->eip = 0x88ce528u; recomp_jump(c, 0x88ce531u); return; }  /* 088ce528 JNE 0x88ce531 */
    c->eip = 0x88ce528u; recomp_jump(c, 0x88ce52au); return;
return; }
case 0x88ce52au: {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x8007000eu));  /* 088ce52a MOV dword ptr [ESI + 0x18],0x8007000e */
    c->eip = 0x88ce52au; recomp_jump(c, 0x88ce531u); return;
return; }
case 0x88ce531u: {
    {   /* 088ce531 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88ce531u; recomp_jump(c, 0x88ce532u); return;
return; }
default: __builtin_trap(); } }
void fn_088ce532(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88ce532u: {
    {   /* 088ce532 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88ce532u; recomp_jump(c, 0x88ce533u); return;
return; }
case 0x88ce533u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088ce533 RET 0x8 */
return; }
case 0x88ce53bu: {
    c->r[7] = c->r[7];  /* 088ce53b MOV EDI,EDI */
    c->eip = 0x88ce53bu; recomp_jump(c, 0x88ce53du); return;
return; }
case 0x88ce53du: {
    {   /* 088ce53d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce53du; recomp_jump(c, 0x88ce53eu); return;
return; }
case 0x88ce53eu: {
    c->r[5] = c->r[4];  /* 088ce53e MOV EBP,ESP */
    c->eip = 0x88ce53eu; recomp_jump(c, 0x88ce540u); return;
return; }
case 0x88ce540u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088ce540 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88ce540u; recomp_jump(c, 0x88ce543u); return;
return; }
case 0x88ce543u: {
    {   /* 088ce543 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce543u; recomp_jump(c, 0x88ce544u); return;
return; }
case 0x88ce544u: {
    c->r[6] = rd32((c->r[0] + 0x1bcu));  /* 088ce544 MOV ESI,dword ptr [EAX + 0x1bc] */
    c->eip = 0x88ce544u; recomp_jump(c, 0x88ce54au); return;
return; }
case 0x88ce54au: {
    {   /* 088ce54a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce54au; recomp_jump(c, 0x88ce54bu); return;
return; }
case 0x88ce54bu: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 088ce54b MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x88ce54bu; recomp_jump(c, 0x88ce54eu); return;
return; }
case 0x88ce54eu: {
    fpush(c, (double)rdf32(c->r[7]));  /* 088ce54e FLD float ptr [EDI] */
    c->eip = 0x88ce54eu; recomp_jump(c, 0x88ce550u); return;
return; }
case 0x88ce550u: {
    {   /* 088ce550 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce550u; recomp_jump(c, 0x88ce551u); return;
return; }
case 0x88ce551u: {
    {   /* 088ce551 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ce551u; recomp_jump(c, 0x88ce554u); return;
return; }
case 0x88ce554u: {
    {   /* 088ce554 CALL 0x88ce432 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ce559u);
        recomp_call(c, 0x88ce432u);
    }
    c->eip = 0x88ce554u; recomp_jump(c, 0x88ce559u); return;
return; }
case 0x88ce559u: {
    {   /* 088ce559 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ce559u; recomp_jump(c, 0x88ce55bu); return;
return; }
case 0x88ce55bu: {
    if (c->eflags_zf) { c->eip = 0x88ce55bu; recomp_jump(c, 0x88ce56du); return; }  /* 088ce55b JE 0x88ce56d */
    c->eip = 0x88ce55bu; recomp_jump(c, 0x88ce55du); return;
return; }
case 0x88ce55du: {
    fpush(c, (double)rdf32((c->r[7] + 0x4u)));  /* 088ce55d FLD float ptr [EDI + 0x4] */
    c->eip = 0x88ce55du; recomp_jump(c, 0x88ce560u); return;
return; }
case 0x88ce560u: {
    {   /* 088ce560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ce560u; recomp_jump(c, 0x88ce561u); return;
return; }
case 0x88ce561u: {
    {   /* 088ce561 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ce561u; recomp_jump(c, 0x88ce564u); return;
return; }
case 0x88ce564u: {
    {   /* 088ce564 CALL 0x88ce432 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ce569u);
        recomp_call(c, 0x88ce432u);
    }
    c->eip = 0x88ce564u; recomp_jump(c, 0x88ce569u); return;
return; }
case 0x88ce569u: {
    {   /* 088ce569 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ce569u; recomp_jump(c, 0x88ce56bu); return;
return; }
case 0x88ce56bu: {
    if (!c->eflags_zf) { c->eip = 0x88ce56bu; recomp_jump(c, 0x88ce574u); return; }  /* 088ce56b JNE 0x88ce574 */
    c->eip = 0x88ce56bu; recomp_jump(c, 0x88ce56du); return;
return; }
case 0x88ce56du: {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x8007000eu));  /* 088ce56d MOV dword ptr [ESI + 0x18],0x8007000e */
    c->eip = 0x88ce56du; recomp_jump(c, 0x88ce574u); return;
return; }
case 0x88ce574u: {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 088ce574 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x88ce574u; recomp_jump(c, 0x88ce577u); return;
return; }
case 0x88ce577u: {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 088ce577 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x88ce577u; recomp_jump(c, 0x88ce57au); return;
return; }
case 0x88ce57au: {
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 088ce57a LEA EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x88ce57au; recomp_jump(c, 0x88ce57du); return;
return; }
case 0x88ce57du: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088ce57d FLD float ptr [EAX] */
    c->eip = 0x88ce57du; recomp_jump(c, 0x88ce57fu); return;
return; }
case 0x88ce57fu: {
    {   /* 088ce57f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88ce57fu; recomp_jump(c, 0x88ce580u); return;
return; }
case 0x88ce580u: {
    {   /* 088ce580 FADD float ptr [0x88012e4] */
        double v_ = (double)rdf32(0x88012e4u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ce580u; recomp_jump(c, 0x88ce586u); return;
return; }
case 0x88ce586u: {
    {   /* 088ce586 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88ce586u; recomp_jump(c, 0x88ce587u); return;
return; }
case 0x88ce587u: {
    {   /* 088ce587 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ce587u; recomp_jump(c, 0x88ce589u); return;
return; }
case 0x88ce589u: {
    {   /* 088ce589 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88ce589u; recomp_jump(c, 0x88ce58au); return;
return; }
default: __builtin_trap(); } }
void fn_088ce58a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88ce58au: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088ce58a RET 0x8 */
return; }
case 0x88d0206u: {
    c->r[7] = c->r[7];  /* 088d0206 MOV EDI,EDI */
    c->eip = 0x88d0206u; recomp_jump(c, 0x88d0208u); return;
return; }
case 0x88d0208u: {
    {   /* 088d0208 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0208u; recomp_jump(c, 0x88d0209u); return;
return; }
case 0x88d0209u: {
    c->r[5] = c->r[4];  /* 088d0209 MOV EBP,ESP */
    c->eip = 0x88d0209u; recomp_jump(c, 0x88d020bu); return;
return; }
case 0x88d020bu: {
    {   /* 088d020b SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    c->eip = 0x88d020bu; recomp_jump(c, 0x88d020eu); return;
return; }
case 0x88d020eu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088d020e MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88d020eu; recomp_jump(c, 0x88d0211u); return;
return; }
case 0x88d0211u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088d0211 FLD float ptr [EAX] */
    c->eip = 0x88d0211u; recomp_jump(c, 0x88d0213u); return;
return; }
case 0x88d0213u: {
    {   /* 088d0213 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0213u; recomp_jump(c, 0x88d0215u); return;
return; }
case 0x88d0215u: {
    {   /* 088d0215 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0215u; recomp_jump(c, 0x88d0217u); return;
return; }
case 0x88d0217u: {
    {   /* 088d0217 FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d0217u; recomp_jump(c, 0x88d021au); return;
return; }
case 0x88d021au: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 088d021a FLD float ptr [EAX + 0x4] */
    c->eip = 0x88d021au; recomp_jump(c, 0x88d021du); return;
return; }
case 0x88d021du: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088d021d MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88d021du; recomp_jump(c, 0x88d0220u); return;
return; }
case 0x88d0220u: {
    {   /* 088d0220 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0220u; recomp_jump(c, 0x88d0222u); return;
return; }
case 0x88d0222u: {
    {   /* 088d0222 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d0222u; recomp_jump(c, 0x88d0225u); return;
return; }
case 0x88d0225u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088d0225 FLD float ptr [EAX] */
    c->eip = 0x88d0225u; recomp_jump(c, 0x88d0227u); return;
return; }
case 0x88d0227u: {
    {   /* 088d0227 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0227u; recomp_jump(c, 0x88d0229u); return;
return; }
case 0x88d0229u: {
    {   /* 088d0229 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d0229u; recomp_jump(c, 0x88d022cu); return;
return; }
case 0x88d022cu: {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 088d022c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x88d022cu; recomp_jump(c, 0x88d022fu); return;
return; }
case 0x88d022fu: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 088d022f FLD float ptr [EAX + 0x4] */
    c->eip = 0x88d022fu; recomp_jump(c, 0x88d0232u); return;
return; }
case 0x88d0232u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088d0232 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88d0232u; recomp_jump(c, 0x88d0235u); return;
return; }
case 0x88d0235u: {
    {   /* 088d0235 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0235u; recomp_jump(c, 0x88d0238u); return;
return; }
case 0x88d0238u: {
    {   /* 088d0238 FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d0238u; recomp_jump(c, 0x88d023bu); return;
return; }
case 0x88d023bu: {
    {   /* 088d023b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d023bu; recomp_jump(c, 0x88d023du); return;
return; }
case 0x88d023du: {
    {   /* 088d023d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d023du; recomp_jump(c, 0x88d023eu); return;
return; }
case 0x88d023eu: {
    {   /* 088d023e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d023eu; recomp_jump(c, 0x88d023fu); return;
return; }
case 0x88d023fu: {
    {   /* 088d023f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d023fu; recomp_jump(c, 0x88d0240u); return;
return; }
case 0x88d0240u: {
    {   /* 088d0240 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0240u; recomp_jump(c, 0x88d0242u); return;
return; }
case 0x88d0242u: {
    {   /* 088d0242 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0242u; recomp_jump(c, 0x88d0245u); return;
return; }
case 0x88d0245u: {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 088d0245 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x88d0245u; recomp_jump(c, 0x88d0248u); return;
return; }
case 0x88d0248u: {
    {   /* 088d0248 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0248u; recomp_jump(c, 0x88d0249u); return;
return; }
case 0x88d0249u: {
    {   /* 088d0249 PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0249u; recomp_jump(c, 0x88d024cu); return;
return; }
case 0x88d024cu: {
    {   /* 088d024c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d024cu; recomp_jump(c, 0x88d024eu); return;
return; }
default: __builtin_trap(); } }
void fn_088d024e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88d024eu: {
    {   /* 088d024e CALL 0x88f9103 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d0253u);
        recomp_call(c, 0x88f9103u);
    }
    c->eip = 0x88d024eu; recomp_jump(c, 0x88d0253u); return;
return; }
case 0x88d0253u: {
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 088d0253 FLD double ptr [EBP + -0x20] */
    c->eip = 0x88d0253u; recomp_jump(c, 0x88d0256u); return;
return; }
case 0x88d0256u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088d0256 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88d0256u; recomp_jump(c, 0x88d0259u); return;
return; }
case 0x88d0259u: {
    {   /* 088d0259 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d0259u; recomp_jump(c, 0x88d025bu); return;
return; }
case 0x88d025bu: {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 088d025b FLD double ptr [EBP + -0x18] */
    c->eip = 0x88d025bu; recomp_jump(c, 0x88d025eu); return;
return; }
case 0x88d025eu: {
    {   /* 088d025e FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d025eu; recomp_jump(c, 0x88d0261u); return;
return; }
case 0x88d0261u: {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 088d0261 FLD double ptr [EBP + -0x10] */
    c->eip = 0x88d0261u; recomp_jump(c, 0x88d0264u); return;
return; }
case 0x88d0264u: {
    {   /* 088d0264 FSTP float ptr [EAX + 0x8] */
        wrf32((c->r[0] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d0264u; recomp_jump(c, 0x88d0267u); return;
return; }
case 0x88d0267u: {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 088d0267 FLD double ptr [EBP + -0x8] */
    c->eip = 0x88d0267u; recomp_jump(c, 0x88d026au); return;
return; }
case 0x88d026au: {
    {   /* 088d026a FSTP float ptr [EAX + 0xc] */
        wrf32((c->r[0] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d026au; recomp_jump(c, 0x88d026du); return;
return; }
case 0x88d026du: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088d026d LEAVE */
    c->eip = 0x88d026du; recomp_jump(c, 0x88d026eu); return;
return; }
case 0x88d026eu: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 088d026e RET 0x10 */
return; }
case 0x88d0276u: {
    c->r[7] = c->r[7];  /* 088d0276 MOV EDI,EDI */
    c->eip = 0x88d0276u; recomp_jump(c, 0x88d0278u); return;
return; }
case 0x88d0278u: {
    {   /* 088d0278 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0278u; recomp_jump(c, 0x88d0279u); return;
return; }
case 0x88d0279u: {
    c->r[5] = c->r[4];  /* 088d0279 MOV EBP,ESP */
    c->eip = 0x88d0279u; recomp_jump(c, 0x88d027bu); return;
return; }
case 0x88d027bu: {
    {   /* 088d027b SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    c->eip = 0x88d027bu; recomp_jump(c, 0x88d027eu); return;
return; }
case 0x88d027eu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088d027e MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88d027eu; recomp_jump(c, 0x88d0281u); return;
return; }
case 0x88d0281u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088d0281 FLD float ptr [EAX] */
    c->eip = 0x88d0281u; recomp_jump(c, 0x88d0283u); return;
return; }
case 0x88d0283u: {
    {   /* 088d0283 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0283u; recomp_jump(c, 0x88d0285u); return;
return; }
case 0x88d0285u: {
    {   /* 088d0285 FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d0285u; recomp_jump(c, 0x88d0288u); return;
return; }
case 0x88d0288u: {
    {   /* 088d0288 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0288u; recomp_jump(c, 0x88d028au); return;
return; }
case 0x88d028au: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 088d028a FLD float ptr [EAX + 0x4] */
    c->eip = 0x88d028au; recomp_jump(c, 0x88d028du); return;
return; }
case 0x88d028du: {
    {   /* 088d028d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d028du; recomp_jump(c, 0x88d028fu); return;
return; }
case 0x88d028fu: {
    {   /* 088d028f FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d028fu; recomp_jump(c, 0x88d0292u); return;
return; }
case 0x88d0292u: {
    {   /* 088d0292 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d0292u; recomp_jump(c, 0x88d0294u); return;
return; }
case 0x88d0294u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 088d0294 FLD float ptr [EAX + 0x8] */
    c->eip = 0x88d0294u; recomp_jump(c, 0x88d0297u); return;
return; }
case 0x88d0297u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088d0297 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88d0297u; recomp_jump(c, 0x88d029au); return;
return; }
case 0x88d029au: {
    {   /* 088d029a FSTP double ptr [EBP + -0x50] */
        wrf64((c->r[5] + 0xffffffb0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d029au; recomp_jump(c, 0x88d029du); return;
return; }
case 0x88d029du: {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 088d029d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x88d029du; recomp_jump(c, 0x88d02a0u); return;
return; }
case 0x88d02a0u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088d02a0 FLD float ptr [EAX] */
    c->eip = 0x88d02a0u; recomp_jump(c, 0x88d02a2u); return;
return; }
case 0x88d02a2u: {
    {   /* 088d02a2 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d02a2u; recomp_jump(c, 0x88d02a5u); return;
return; }
case 0x88d02a5u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 088d02a5 FLD float ptr [EAX + 0x4] */
    c->eip = 0x88d02a5u; recomp_jump(c, 0x88d02a8u); return;
return; }
default: __builtin_trap(); } }
void fn_088d02a8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88d02a8u: {
    {   /* 088d02a8 FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d02a8u; recomp_jump(c, 0x88d02abu); return;
return; }
case 0x88d02abu: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 088d02ab FLD float ptr [EAX + 0x8] */
    c->eip = 0x88d02abu; recomp_jump(c, 0x88d02aeu); return;
return; }
case 0x88d02aeu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088d02ae MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88d02aeu; recomp_jump(c, 0x88d02b1u); return;
return; }
case 0x88d02b1u: {
    {   /* 088d02b1 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02b1u; recomp_jump(c, 0x88d02b4u); return;
return; }
case 0x88d02b4u: {
    {   /* 088d02b4 FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x88d02b4u; recomp_jump(c, 0x88d02b7u); return;
return; }
case 0x88d02b7u: {
    {   /* 088d02b7 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02b7u; recomp_jump(c, 0x88d02b9u); return;
return; }
case 0x88d02b9u: {
    {   /* 088d02b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02b9u; recomp_jump(c, 0x88d02bau); return;
return; }
case 0x88d02bau: {
    {   /* 088d02ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02bau; recomp_jump(c, 0x88d02bbu); return;
return; }
case 0x88d02bbu: {
    {   /* 088d02bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02bbu; recomp_jump(c, 0x88d02bcu); return;
return; }
case 0x88d02bcu: {
    {   /* 088d02bc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02bcu; recomp_jump(c, 0x88d02beu); return;
return; }
case 0x88d02beu: {
    {   /* 088d02be PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02beu; recomp_jump(c, 0x88d02c1u); return;
return; }
case 0x88d02c1u: {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 088d02c1 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x88d02c1u; recomp_jump(c, 0x88d02c4u); return;
return; }
case 0x88d02c4u: {
    {   /* 088d02c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02c4u; recomp_jump(c, 0x88d02c5u); return;
return; }
case 0x88d02c5u: {
    {   /* 088d02c5 PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02c5u; recomp_jump(c, 0x88d02c8u); return;
return; }
case 0x88d02c8u: {
    {   /* 088d02c8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88d02c8u; recomp_jump(c, 0x88d02cau); return;
return; }
case 0x88d02cau: {
    {   /* 088d02ca CALL 0x88f9103 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d02cfu);
        recomp_call(c, 0x88f9103u);
    }
    c->eip = 0x88d02cau; recomp_jump(c, 0x88d02cfu); return;
return; }
case 0x88d02cfu: {
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 088d02cf FLD double ptr [EBP + -0x20] */
    c->eip = 0x88d02cfu; recomp_jump(c, 0x88d02d2u); return;
return; }
case 0x88d02d2u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088d02d2 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88d02d2u; recomp_jump(c, 0x88d02d5u); return;
return; }
case 0x88d02d5u: {
    {   /* 088d02d5 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d02d5u; recomp_jump(c, 0x88d02d7u); return;
return; }
case 0x88d02d7u: {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 088d02d7 FLD double ptr [EBP + -0x18] */
    c->eip = 0x88d02d7u; recomp_jump(c, 0x88d02dau); return;
return; }
case 0x88d02dau: {
    {   /* 088d02da FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d02dau; recomp_jump(c, 0x88d02ddu); return;
return; }
case 0x88d02ddu: {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 088d02dd FLD double ptr [EBP + -0x10] */
    c->eip = 0x88d02ddu; recomp_jump(c, 0x88d02e0u); return;
return; }
case 0x88d02e0u: {
    {   /* 088d02e0 FSTP float ptr [EAX + 0x8] */
        wrf32((c->r[0] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d02e0u; recomp_jump(c, 0x88d02e3u); return;
return; }
case 0x88d02e3u: {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 088d02e3 FLD double ptr [EBP + -0x8] */
    c->eip = 0x88d02e3u; recomp_jump(c, 0x88d02e6u); return;
return; }
case 0x88d02e6u: {
    {   /* 088d02e6 FSTP float ptr [EAX + 0xc] */
        wrf32((c->r[0] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88d02e6u; recomp_jump(c, 0x88d02e9u); return;
return; }
case 0x88d02e9u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088d02e9 LEAVE */
    c->eip = 0x88d02e9u; recomp_jump(c, 0x88d02eau); return;
return; }
case 0x88d02eau: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 088d02ea RET 0x10 */
return; }
case 0x88e1307u: {
    c->r[7] = c->r[7];  /* 088e1307 MOV EDI,EDI */
    c->eip = 0x88e1307u; recomp_jump(c, 0x88e1309u); return;
return; }
case 0x88e1309u: {
    {   /* 088e1309 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1309u; recomp_jump(c, 0x88e130au); return;
return; }
case 0x88e130au: {
    c->r[5] = c->r[4];  /* 088e130a MOV EBP,ESP */
    c->eip = 0x88e130au; recomp_jump(c, 0x88e130cu); return;
return; }
case 0x88e130cu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e130c MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e130cu; recomp_jump(c, 0x88e130fu); return;
return; }
case 0x88e130fu: {
    {   /* 088e130f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e130fu; recomp_jump(c, 0x88e1310u); return;
return; }
default: __builtin_trap(); } }
void fn_088e1310(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e1310u: {
    c->r[3] = rd32((c->r[0] + 0x54u));  /* 088e1310 MOV EBX,dword ptr [EAX + 0x54] */
    c->eip = 0x88e1310u; recomp_jump(c, 0x88e1313u); return;
return; }
case 0x88e1313u: {
    {   /* 088e1313 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1313u; recomp_jump(c, 0x88e1314u); return;
return; }
case 0x88e1314u: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 088e1314 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x88e1314u; recomp_jump(c, 0x88e1317u); return;
return; }
case 0x88e1317u: {
    {   /* 088e1317 CMP ESI,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e1317u; recomp_jump(c, 0x88e131au); return;
return; }
case 0x88e131au: {
    {   /* 088e131a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e131au; recomp_jump(c, 0x88e131bu); return;
return; }
case 0x88e131bu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88e131bu; recomp_jump(c, 0x88e1328u); return; }  /* 088e131b JBE 0x88e1328 */
    c->eip = 0x88e131bu; recomp_jump(c, 0x88e131du); return;
return; }
case 0x88e131du: {
    {   /* 088e131d PUSH 0x88076a0 */
        uint32_t v_ = 0x88076a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e131du; recomp_jump(c, 0x88e1322u); return;
return; }
case 0x88e1322u: {
    {   /* 088e1322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1322u; recomp_jump(c, 0x88e1323u); return;
return; }
case 0x88e1323u: {
    {   /* 088e1323 CALL 0x89d59ba */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1328u);
        recomp_call(c, 0x89d59bau);
    }
    c->eip = 0x88e1323u; recomp_jump(c, 0x88e1328u); return;
return; }
case 0x88e1328u: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 088e1328 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x88e1328u; recomp_jump(c, 0x88e132bu); return;
return; }
case 0x88e132bu: {
    c->r[1] = c->r[6];  /* 088e132b MOV ECX,ESI */
    c->eip = 0x88e132bu; recomp_jump(c, 0x88e132du); return;
return; }
case 0x88e132du: {
    c->r[6] = rd32(c->r[3]);  /* 088e132d MOV ESI,dword ptr [EBX] */
    c->eip = 0x88e132du; recomp_jump(c, 0x88e132fu); return;
return; }
case 0x88e132fu: {
    c->r[0] = c->r[1];  /* 088e132f MOV EAX,ECX */
    c->eip = 0x88e132fu; recomp_jump(c, 0x88e1331u); return;
return; }
case 0x88e1331u: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 088e1331 SHR ECX,0x2 */
    c->eip = 0x88e1331u; recomp_jump(c, 0x88e1334u); return;
return; }
case 0x88e1334u: {
    rep_movsd(c);  /* 088e1334 MOVSD.REP */
    c->eip = 0x88e1334u; recomp_jump(c, 0x88e1336u); return;
return; }
case 0x88e1336u: {
    c->r[1] = c->r[0];  /* 088e1336 MOV ECX,EAX */
    c->eip = 0x88e1336u; recomp_jump(c, 0x88e1338u); return;
return; }
case 0x88e1338u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088e1338 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e1338u; recomp_jump(c, 0x88e133bu); return;
return; }
case 0x88e133bu: {
    {   /* 088e133b AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e133bu; recomp_jump(c, 0x88e133eu); return;
return; }
case 0x88e133eu: {
    rep_movsb(c);  /* 088e133e MOVSB.REP */
    c->eip = 0x88e133eu; recomp_jump(c, 0x88e1340u); return;
return; }
case 0x88e1340u: {
    {   /* 088e1340 ADD dword ptr [EBX],EAX */
        uint32_t ad_ = c->r[3];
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
    c->eip = 0x88e1340u; recomp_jump(c, 0x88e1342u); return;
return; }
case 0x88e1342u: {
    {   /* 088e1342 SUB dword ptr [EBX + 0x4],EAX */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    c->eip = 0x88e1342u; recomp_jump(c, 0x88e1345u); return;
return; }
case 0x88e1345u: {
    {   /* 088e1345 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e1345u; recomp_jump(c, 0x88e1346u); return;
return; }
case 0x88e1346u: {
    {   /* 088e1346 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e1346u; recomp_jump(c, 0x88e1347u); return;
return; }
case 0x88e1347u: {
    {   /* 088e1347 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e1347u; recomp_jump(c, 0x88e1348u); return;
return; }
case 0x88e1348u: {
    {   /* 088e1348 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88e1348u; recomp_jump(c, 0x88e1349u); return;
return; }
case 0x88e1349u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088e1349 RET */
return; }
case 0x88e134fu: {
    c->r[7] = c->r[7];  /* 088e134f MOV EDI,EDI */
    c->eip = 0x88e134fu; recomp_jump(c, 0x88e1351u); return;
return; }
case 0x88e1351u: {
    {   /* 088e1351 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1351u; recomp_jump(c, 0x88e1352u); return;
return; }
case 0x88e1352u: {
    c->r[5] = c->r[4];  /* 088e1352 MOV EBP,ESP */
    c->eip = 0x88e1352u; recomp_jump(c, 0x88e1354u); return;
return; }
case 0x88e1354u: {
    {   /* 088e1354 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1354u; recomp_jump(c, 0x88e1356u); return;
return; }
case 0x88e1356u: {
    {   /* 088e1356 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1356u; recomp_jump(c, 0x88e1359u); return;
return; }
case 0x88e1359u: {
    {   /* 088e1359 CALL 0x89f01ec */
        c->r[4] -= 4; wr32(c->r[4], 0x88e135eu);
        recomp_call(c, 0x89f01ecu);
    }
    c->eip = 0x88e1359u; recomp_jump(c, 0x88e135eu); return;
return; }
default: __builtin_trap(); } }
void fn_088e135e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e135eu: {
    recomp_int(c, 3u);  /* 088e135e INT3 */
return; }
case 0x88e1364u: {
    c->r[7] = c->r[7];  /* 088e1364 MOV EDI,EDI */
    c->eip = 0x88e1364u; recomp_jump(c, 0x88e1366u); return;
return; }
case 0x88e1366u: {
    {   /* 088e1366 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1366u; recomp_jump(c, 0x88e1367u); return;
return; }
case 0x88e1367u: {
    c->r[5] = c->r[4];  /* 088e1367 MOV EBP,ESP */
    c->eip = 0x88e1367u; recomp_jump(c, 0x88e1369u); return;
return; }
case 0x88e1369u: {
    {   /* 088e1369 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1369u; recomp_jump(c, 0x88e136au); return;
return; }
case 0x88e136au: {
    {   /* 088e136a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e136au; recomp_jump(c, 0x88e136du); return;
return; }
case 0x88e136du: {
    {   /* 088e136d CALL 0x89d5baf */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1372u);
        recomp_call(c, 0x89d5bafu);
    }
    c->eip = 0x88e136du; recomp_jump(c, 0x88e1372u); return;
return; }
case 0x88e1372u: {
    {   /* 088e1372 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e1372u; recomp_jump(c, 0x88e1376u); return;
return; }
case 0x88e1376u: {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 088e1376 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e1376u; recomp_jump(c, 0x88e1379u); return;
return; }
case 0x88e1379u: {
    {   /* 088e1379 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e1379u; recomp_jump(c, 0x88e137au); return;
return; }
case 0x88e137au: {
    {   /* 088e137a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e137au; recomp_jump(c, 0x88e137du); return;
return; }
case 0x88e137du: {
    c->r[1] = c->r[0];  /* 088e137d MOV ECX,EAX */
    c->eip = 0x88e137du; recomp_jump(c, 0x88e137fu); return;
return; }
case 0x88e137fu: {
    {   /* 088e137f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e137fu; recomp_jump(c, 0x88e1382u); return;
return; }
case 0x88e1382u: {
    {   /* 088e1382 CALL 0x88def26 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1387u);
        recomp_call(c, 0x88def26u);
    }
    c->eip = 0x88e1382u; recomp_jump(c, 0x88e1387u); return;
return; }
case 0x88e1387u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e1387 LEAVE */
    c->eip = 0x88e1387u; recomp_jump(c, 0x88e1388u); return;
return; }
case 0x88e1388u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088e1388 RET */
return; }
case 0x88e3e31u: {
    {   /* 088e3e31 PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e3e31u; recomp_jump(c, 0x88e3e33u); return;
return; }
case 0x88e3e33u: {
    {   /* 088e3e33 CALL 0x89eff40 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e3e38u);
        recomp_call(c, 0x89eff40u);
    }
    c->eip = 0x88e3e33u; recomp_jump(c, 0x88e3e38u); return;
return; }
case 0x88e3e38u: {
    {   /* 088e3e38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e3e38u; recomp_jump(c, 0x88e3e39u); return;
return; }
case 0x88e3e39u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088e3e39 RET */
return; }
case 0x88e425fu: {
    c->r[7] = c->r[7];  /* 088e425f MOV EDI,EDI */
    c->eip = 0x88e425fu; recomp_jump(c, 0x88e4261u); return;
return; }
case 0x88e4261u: {
    {   /* 088e4261 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e4261u; recomp_jump(c, 0x88e4262u); return;
return; }
case 0x88e4262u: {
    c->r[5] = c->r[4];  /* 088e4262 MOV EBP,ESP */
    c->eip = 0x88e4262u; recomp_jump(c, 0x88e4264u); return;
return; }
case 0x88e4264u: {
    {   /* 088e4264 SUB ESP,0x14 */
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
    c->eip = 0x88e4264u; recomp_jump(c, 0x88e4267u); return;
return; }
case 0x88e4267u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088e4267 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e4267u; recomp_jump(c, 0x88e426au); return;
return; }
case 0x88e426au: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 088e426a MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e426au; recomp_jump(c, 0x88e426du); return;
return; }
case 0x88e426du: {
    {   /* 088e426d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e426du; recomp_jump(c, 0x88e426eu); return;
return; }
case 0x88e426eu: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 088e426e MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x88e426eu; recomp_jump(c, 0x88e4271u); return;
return; }
case 0x88e4271u: {
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 088e4271 IMUL EAX,EDI */
    c->eip = 0x88e4271u; recomp_jump(c, 0x88e4274u); return;
return; }
case 0x88e4274u: {
    {   /* 088e4274 ADD EAX,EDX */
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
    c->eip = 0x88e4274u; recomp_jump(c, 0x88e4276u); return;
return; }
case 0x88e4276u: {
    {   /* 088e4276 CMP EDX,EAX */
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
    c->eip = 0x88e4276u; recomp_jump(c, 0x88e4278u); return;
return; }
case 0x88e4278u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 088e4278 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x88e4278u; recomp_jump(c, 0x88e427bu); return;
return; }
default: __builtin_trap(); } }
void fn_088e427b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e427bu: {
    if (!c->eflags_cf) { c->eip = 0x88e427bu; recomp_jump(c, 0x88e4382u); return; }  /* 088e427b JAE 0x88e4382 */
    c->eip = 0x88e427bu; recomp_jump(c, 0x88e4281u); return;
return; }
case 0x88e4281u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088e4281 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e4281u; recomp_jump(c, 0x88e4284u); return;
return; }
case 0x88e4284u: {
    c->r[0] = (c->r[2] + c->r[0] * 4u);  /* 088e4284 LEA EAX,dword ptr [EDX + EAX*0x4] */
    c->eip = 0x88e4284u; recomp_jump(c, 0x88e4287u); return;
return; }
case 0x88e4287u: {
    {   /* 088e4287 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e4287u; recomp_jump(c, 0x88e4288u); return;
return; }
case 0x88e4288u: {
    {   /* 088e4288 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e4288u; recomp_jump(c, 0x88e4289u); return;
return; }
case 0x88e4289u: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 088e4289 MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x88e4289u; recomp_jump(c, 0x88e428cu); return;
return; }
case 0x88e428cu: {
    c->r[6] = 0xffc03fc0u;  /* 088e428c MOV ESI,0xffc03fc0 */
    c->eip = 0x88e428cu; recomp_jump(c, 0x88e4291u); return;
return; }
case 0x88e4291u: {
    c->r[0] = 0xff00ffu;  /* 088e4291 MOV EAX,0xff00ff */
    c->eip = 0x88e4291u; recomp_jump(c, 0x88e4296u); return;
return; }
case 0x88e4296u: {
    {   /* 088e4296 CMP EDX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4296u; recomp_jump(c, 0x88e4299u); return;
return; }
case 0x88e4299u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 088e4299 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e4299u; recomp_jump(c, 0x88e429cu); return;
return; }
case 0x88e429cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 088e429c MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x88e429cu; recomp_jump(c, 0x88e429fu); return;
return; }
case 0x88e429fu: {
    if (!c->eflags_cf) { c->eip = 0x88e429fu; recomp_jump(c, 0x88e4366u); return; }  /* 088e429f JAE 0x88e4366 */
    c->eip = 0x88e429fu; recomp_jump(c, 0x88e42a5u); return;
return; }
case 0x88e42a5u: {
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 088e42a5 MOV EBX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e42a5u; recomp_jump(c, 0x88e42a8u); return;
return; }
case 0x88e42a8u: {
    {   /* 088e42a8 SUB EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    c->eip = 0x88e42a8u; recomp_jump(c, 0x88e42aau); return;
return; }
case 0x88e42aau: {
    {   /* 088e42aa DEC EBX */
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
    c->eip = 0x88e42aau; recomp_jump(c, 0x88e42abu); return;
return; }
case 0x88e42abu: {
    c->r[3] = shr32_f(c, c->r[3], 0x3u);  /* 088e42ab SHR EBX,0x3 */
    c->eip = 0x88e42abu; recomp_jump(c, 0x88e42aeu); return;
return; }
case 0x88e42aeu: {
    c->r[1] = (c->r[2] + 0x4u);  /* 088e42ae LEA ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x88e42aeu; recomp_jump(c, 0x88e42b1u); return;
return; }
case 0x88e42b1u: {
    {   /* 088e42b1 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42b1u; recomp_jump(c, 0x88e42b2u); return;
return; }
case 0x88e42b2u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 088e42b2 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x88e42b2u; recomp_jump(c, 0x88e42b5u); return;
return; }
case 0x88e42b5u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 088e42b5 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x88e42b5u; recomp_jump(c, 0x88e42b8u); return;
return; }
case 0x88e42b8u: {
    c->r[2] = rd32((c->r[1] + c->r[7]));  /* 088e42b8 MOV EDX,dword ptr [ECX + EDI*0x1] */
    c->eip = 0x88e42b8u; recomp_jump(c, 0x88e42bbu); return;
return; }
case 0x88e42bbu: {
    c->r[7] = rd32((c->r[7] + c->r[1] + 0xfffffffcu));  /* 088e42bb MOV EDI,dword ptr [EDI + ECX*0x1 + -0x4] */
    c->eip = 0x88e42bbu; recomp_jump(c, 0x88e42bfu); return;
return; }
case 0x88e42bfu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 088e42bf MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x88e42bfu; recomp_jump(c, 0x88e42c2u); return;
return; }
case 0x88e42c2u: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 088e42c2 SHR EDI,0x2 */
    c->eip = 0x88e42c2u; recomp_jump(c, 0x88e42c5u); return;
return; }
case 0x88e42c5u: {
    {   /* 088e42c5 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42c5u; recomp_jump(c, 0x88e42c7u); return;
return; }
case 0x88e42c7u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 088e42c7 MOV dword ptr [EBP + 0x10],EDX */
    c->eip = 0x88e42c7u; recomp_jump(c, 0x88e42cau); return;
return; }
case 0x88e42cau: {
    c->r[2] = rd32(c->r[1]);  /* 088e42ca MOV EDX,dword ptr [ECX] */
    c->eip = 0x88e42cau; recomp_jump(c, 0x88e42ccu); return;
return; }
case 0x88e42ccu: {
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 088e42cc MOV ECX,dword ptr [ECX + -0x4] */
    c->eip = 0x88e42ccu; recomp_jump(c, 0x88e42cfu); return;
return; }
case 0x88e42cfu: {
    c->r[3] = c->r[1];  /* 088e42cf MOV EBX,ECX */
    c->eip = 0x88e42cfu; recomp_jump(c, 0x88e42d1u); return;
return; }
case 0x88e42d1u: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 088e42d1 SHR EBX,0x2 */
    c->eip = 0x88e42d1u; recomp_jump(c, 0x88e42d4u); return;
return; }
case 0x88e42d4u: {
    {   /* 088e42d4 AND EBX,ESI */
        uint32_t r_ = (c->r[3] & c->r[6]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42d4u; recomp_jump(c, 0x88e42d6u); return;
return; }
case 0x88e42d6u: {
    {   /* 088e42d6 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    c->eip = 0x88e42d6u; recomp_jump(c, 0x88e42d8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e42d8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e42d8u: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 088e42d8 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x88e42d8u; recomp_jump(c, 0x88e42dbu); return;
return; }
case 0x88e42dbu: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 088e42db SHR EDI,0x2 */
    c->eip = 0x88e42dbu; recomp_jump(c, 0x88e42deu); return;
return; }
case 0x88e42deu: {
    {   /* 088e42de AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42deu; recomp_jump(c, 0x88e42e0u); return;
return; }
case 0x88e42e0u: {
    {   /* 088e42e0 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    c->eip = 0x88e42e0u; recomp_jump(c, 0x88e42e2u); return;
return; }
case 0x88e42e2u: {
    c->r[7] = c->r[2];  /* 088e42e2 MOV EDI,EDX */
    c->eip = 0x88e42e2u; recomp_jump(c, 0x88e42e4u); return;
return; }
case 0x88e42e4u: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 088e42e4 SHR EDI,0x2 */
    c->eip = 0x88e42e4u; recomp_jump(c, 0x88e42e7u); return;
return; }
case 0x88e42e7u: {
    {   /* 088e42e7 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42e7u; recomp_jump(c, 0x88e42e9u); return;
return; }
case 0x88e42e9u: {
    c->r[3] = (c->r[3] + c->r[7] + 0xff800080u);  /* 088e42e9 LEA EBX,dword ptr [EBX + EDI*0x1 + -0x7fff80] */
    c->eip = 0x88e42e9u; recomp_jump(c, 0x88e42f0u); return;
return; }
case 0x88e42f0u: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 088e42f0 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x88e42f0u; recomp_jump(c, 0x88e42f3u); return;
return; }
case 0x88e42f3u: {
    {   /* 088e42f3 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42f3u; recomp_jump(c, 0x88e42f5u); return;
return; }
case 0x88e42f5u: {
    c->r[6] = c->r[1];  /* 088e42f5 MOV ESI,ECX */
    c->eip = 0x88e42f5u; recomp_jump(c, 0x88e42f7u); return;
return; }
case 0x88e42f7u: {
    {   /* 088e42f7 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42f7u; recomp_jump(c, 0x88e42f9u); return;
return; }
case 0x88e42f9u: {
    {   /* 088e42f9 ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    c->eip = 0x88e42f9u; recomp_jump(c, 0x88e42fbu); return;
return; }
case 0x88e42fbu: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 088e42fb MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x88e42fbu; recomp_jump(c, 0x88e42feu); return;
return; }
case 0x88e42feu: {
    {   /* 088e42fe AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e42feu; recomp_jump(c, 0x88e4300u); return;
return; }
case 0x88e4300u: {
    {   /* 088e4300 ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    c->eip = 0x88e4300u; recomp_jump(c, 0x88e4302u); return;
return; }
case 0x88e4302u: {
    c->r[7] = c->r[2];  /* 088e4302 MOV EDI,EDX */
    c->eip = 0x88e4302u; recomp_jump(c, 0x88e4304u); return;
return; }
case 0x88e4304u: {
    {   /* 088e4304 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4304u; recomp_jump(c, 0x88e4306u); return;
return; }
case 0x88e4306u: {
    c->r[6] = (c->r[6] + c->r[7] + 0x20002u);  /* 088e4306 LEA ESI,dword ptr [ESI + EDI*0x1 + 0x20002] */
    c->eip = 0x88e4306u; recomp_jump(c, 0x88e430du); return;
return; }
case 0x88e430du: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 088e430d MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x88e430du; recomp_jump(c, 0x88e4310u); return;
return; }
case 0x88e4310u: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 088e4310 SHR ECX,0x2 */
    c->eip = 0x88e4310u; recomp_jump(c, 0x88e4313u); return;
return; }
case 0x88e4313u: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 088e4313 SHR ESI,0x2 */
    c->eip = 0x88e4313u; recomp_jump(c, 0x88e4316u); return;
return; }
case 0x88e4316u: {
    {   /* 088e4316 XOR EBX,ESI */
        uint32_t r_ = (c->r[3] ^ c->r[6]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4316u; recomp_jump(c, 0x88e4318u); return;
return; }
case 0x88e4318u: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 088e4318 SHR EDI,0x2 */
    c->eip = 0x88e4318u; recomp_jump(c, 0x88e431bu); return;
return; }
case 0x88e431bu: {
    c->r[6] = 0x3fc03fc0u;  /* 088e431b MOV ESI,0x3fc03fc0 */
    c->eip = 0x88e431bu; recomp_jump(c, 0x88e4320u); return;
return; }
case 0x88e4320u: {
    {   /* 088e4320 AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4320u; recomp_jump(c, 0x88e4322u); return;
return; }
case 0x88e4322u: {
    {   /* 088e4322 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4322u; recomp_jump(c, 0x88e4324u); return;
return; }
case 0x88e4324u: {
    {   /* 088e4324 ADD ECX,EDI */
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
    c->eip = 0x88e4324u; recomp_jump(c, 0x88e4326u); return;
return; }
case 0x88e4326u: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 088e4326 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x88e4326u; recomp_jump(c, 0x88e4329u); return;
return; }
case 0x88e4329u: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 088e4329 SHR EDI,0x2 */
    c->eip = 0x88e4329u; recomp_jump(c, 0x88e432cu); return;
return; }
case 0x88e432cu: {
    {   /* 088e432c AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e432cu; recomp_jump(c, 0x88e432eu); return;
return; }
case 0x88e432eu: {
    {   /* 088e432e ADD ECX,EDI */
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
    c->eip = 0x88e432eu; recomp_jump(c, 0x88e4330u); return;
return; }
default: __builtin_trap(); } }
void fn_088e4330(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e4330u: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 088e4330 MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x88e4330u; recomp_jump(c, 0x88e4333u); return;
return; }
case 0x88e4333u: {
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 088e4333 SHR EDX,0x2 */
    c->eip = 0x88e4333u; recomp_jump(c, 0x88e4336u); return;
return; }
case 0x88e4336u: {
    {   /* 088e4336 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4336u; recomp_jump(c, 0x88e4338u); return;
return; }
case 0x88e4338u: {
    c->r[1] = (c->r[1] + c->r[2] + 0x800080u);  /* 088e4338 LEA ECX,dword ptr [ECX + EDX*0x1 + 0x800080] */
    c->eip = 0x88e4338u; recomp_jump(c, 0x88e433fu); return;
return; }
case 0x88e433fu: {
    {   /* 088e433f AND EBX,EAX */
        uint32_t r_ = (c->r[3] & c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e433fu; recomp_jump(c, 0x88e4341u); return;
return; }
case 0x88e4341u: {
    {   /* 088e4341 XOR EBX,ECX */
        uint32_t r_ = (c->r[3] ^ c->r[1]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4341u; recomp_jump(c, 0x88e4343u); return;
return; }
case 0x88e4343u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 088e4343 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e4343u; recomp_jump(c, 0x88e4346u); return;
return; }
case 0x88e4346u: {
    {   /* 088e4346 ADD dword ptr [EBP + -0x4],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x88e4346u; recomp_jump(c, 0x88e434au); return;
return; }
case 0x88e434au: {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 088e434a MOV dword ptr [ECX],EBX */
    c->eip = 0x88e434au; recomp_jump(c, 0x88e434cu); return;
return; }
case 0x88e434cu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 088e434c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e434cu; recomp_jump(c, 0x88e434fu); return;
return; }
case 0x88e434fu: {
    {   /* 088e434f ADD ECX,0x8 */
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
    c->eip = 0x88e434fu; recomp_jump(c, 0x88e4352u); return;
return; }
case 0x88e4352u: {
    {   /* 088e4352 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    c->eip = 0x88e4352u; recomp_jump(c, 0x88e4355u); return;
return; }
case 0x88e4355u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 088e4355 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x88e4355u; recomp_jump(c, 0x88e4358u); return;
return; }
case 0x88e4358u: {
    c->r[6] = 0xffc03fc0u;  /* 088e4358 MOV ESI,0xffc03fc0 */
    c->eip = 0x88e4358u; recomp_jump(c, 0x88e435du); return;
return; }
case 0x88e435du: {
    if (!c->eflags_zf) { c->eip = 0x88e435du; recomp_jump(c, 0x88e42b8u); return; }  /* 088e435d JNE 0x88e42b8 */
    c->eip = 0x88e435du; recomp_jump(c, 0x88e4363u); return;
return; }
case 0x88e4363u: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 088e4363 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e4363u; recomp_jump(c, 0x88e4366u); return;
return; }
case 0x88e4366u: {
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 088e4366 MOV ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0x88e4366u; recomp_jump(c, 0x88e4369u); return;
return; }
case 0x88e4369u: {
    {   /* 088e4369 ADD dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x88e4369u; recomp_jump(c, 0x88e436cu); return;
return; }
case 0x88e436cu: {
    c->r[1] = (c->r[7] + c->r[7]);  /* 088e436c LEA ECX,dword ptr [EDI + EDI*0x1] */
    c->eip = 0x88e436cu; recomp_jump(c, 0x88e436fu); return;
return; }
case 0x88e436fu: {
    {   /* 088e436f ADD dword ptr [EBP + 0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    c->eip = 0x88e436fu; recomp_jump(c, 0x88e4372u); return;
return; }
case 0x88e4372u: {
    {   /* 088e4372 ADD EDX,ECX */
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
    c->eip = 0x88e4372u; recomp_jump(c, 0x88e4374u); return;
return; }
case 0x88e4374u: {
    {   /* 088e4374 CMP EDX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4374u; recomp_jump(c, 0x88e4377u); return;
return; }
case 0x88e4377u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 088e4377 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x88e4377u; recomp_jump(c, 0x88e437au); return;
return; }
case 0x88e437au: {
    if (c->eflags_cf) { c->eip = 0x88e437au; recomp_jump(c, 0x88e4296u); return; }  /* 088e437a JB 0x88e4296 */
    c->eip = 0x88e437au; recomp_jump(c, 0x88e4380u); return;
return; }
case 0x88e4380u: {
    {   /* 088e4380 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e4380u; recomp_jump(c, 0x88e4381u); return;
return; }
case 0x88e4381u: {
    {   /* 088e4381 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e4381u; recomp_jump(c, 0x88e4382u); return;
return; }
case 0x88e4382u: {
    {   /* 088e4382 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4382u; recomp_jump(c, 0x88e4384u); return;
return; }
case 0x88e4384u: {
    {   /* 088e4384 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e4384u; recomp_jump(c, 0x88e4385u); return;
return; }
case 0x88e4385u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e4385 LEAVE */
    c->eip = 0x88e4385u; recomp_jump(c, 0x88e4386u); return;
return; }
case 0x88e4386u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 088e4386 RET 0x18 */
return; }
case 0x88e43b5u: {
    c->r[7] = c->r[7];  /* 088e43b5 MOV EDI,EDI */
    c->eip = 0x88e43b5u; recomp_jump(c, 0x88e43b7u); return;
return; }
case 0x88e43b7u: {
    {   /* 088e43b7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e43b7u; recomp_jump(c, 0x88e43b8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e43b8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e43b8u: {
    c->r[5] = c->r[4];  /* 088e43b8 MOV EBP,ESP */
    c->eip = 0x88e43b8u; recomp_jump(c, 0x88e43bau); return;
return; }
case 0x88e43bau: {
    {   /* 088e43ba SUB ESP,0x14 */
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
    c->eip = 0x88e43bau; recomp_jump(c, 0x88e43bdu); return;
return; }
case 0x88e43bdu: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 088e43bd MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e43bdu; recomp_jump(c, 0x88e43c0u); return;
return; }
case 0x88e43c0u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 088e43c0 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x88e43c0u; recomp_jump(c, 0x88e43c3u); return;
return; }
case 0x88e43c3u: {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[0]);  /* 088e43c3 IMUL ECX,EAX */
    c->eip = 0x88e43c3u; recomp_jump(c, 0x88e43c6u); return;
return; }
case 0x88e43c6u: {
    {   /* 088e43c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e43c6u; recomp_jump(c, 0x88e43c7u); return;
return; }
case 0x88e43c7u: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 088e43c7 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x88e43c7u; recomp_jump(c, 0x88e43cau); return;
return; }
case 0x88e43cau: {
    {   /* 088e43ca ADD ECX,EDI */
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
    c->eip = 0x88e43cau; recomp_jump(c, 0x88e43ccu); return;
return; }
case 0x88e43ccu: {
    {   /* 088e43cc CMP EDI,ECX */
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
    c->eip = 0x88e43ccu; recomp_jump(c, 0x88e43ceu); return;
return; }
case 0x88e43ceu: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 088e43ce MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x88e43ceu; recomp_jump(c, 0x88e43d1u); return;
return; }
case 0x88e43d1u: {
    if (!c->eflags_cf) { c->eip = 0x88e43d1u; recomp_jump(c, 0x88e449au); return; }  /* 088e43d1 JAE 0x88e449a */
    c->eip = 0x88e43d1u; recomp_jump(c, 0x88e43d7u); return;
return; }
case 0x88e43d7u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088e43d7 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e43d7u; recomp_jump(c, 0x88e43dau); return;
return; }
case 0x88e43dau: {
    c->r[1] = (c->r[7] + c->r[1] * 4u);  /* 088e43da LEA ECX,dword ptr [EDI + ECX*0x4] */
    c->eip = 0x88e43dau; recomp_jump(c, 0x88e43ddu); return;
return; }
case 0x88e43ddu: {
    {   /* 088e43dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e43ddu; recomp_jump(c, 0x88e43deu); return;
return; }
case 0x88e43deu: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 088e43de MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x88e43deu; recomp_jump(c, 0x88e43e1u); return;
return; }
case 0x88e43e1u: {
    {   /* 088e43e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e43e1u; recomp_jump(c, 0x88e43e2u); return;
return; }
case 0x88e43e2u: {
    c->r[2] = 0xff00ffu;  /* 088e43e2 MOV EDX,0xff00ff */
    c->eip = 0x88e43e2u; recomp_jump(c, 0x88e43e7u); return;
return; }
case 0x88e43e7u: {
    c->r[1] = 0xff00u;  /* 088e43e7 MOV ECX,0xff00 */
    c->eip = 0x88e43e7u; recomp_jump(c, 0x88e43ecu); return;
return; }
case 0x88e43ecu: {
    {   /* 088e43ec CMP EDI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e43ecu; recomp_jump(c, 0x88e43efu); return;
return; }
case 0x88e43efu: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 088e43ef MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x88e43efu; recomp_jump(c, 0x88e43f2u); return;
return; }
case 0x88e43f2u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 088e43f2 MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x88e43f2u; recomp_jump(c, 0x88e43f5u); return;
return; }
case 0x88e43f5u: {
    if (!c->eflags_cf) { c->eip = 0x88e43f5u; recomp_jump(c, 0x88e447eu); return; }  /* 088e43f5 JAE 0x88e447e */
    c->eip = 0x88e43f5u; recomp_jump(c, 0x88e43fbu); return;
return; }
case 0x88e43fbu: {
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 088e43fb MOV EBX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e43fbu; recomp_jump(c, 0x88e43feu); return;
return; }
case 0x88e43feu: {
    {   /* 088e43fe SUB EBX,EDI */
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
    c->eip = 0x88e43feu; recomp_jump(c, 0x88e4400u); return;
return; }
case 0x88e4400u: {
    {   /* 088e4400 DEC EBX */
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
    c->eip = 0x88e4400u; recomp_jump(c, 0x88e4401u); return;
return; }
case 0x88e4401u: {
    c->r[3] = shr32_f(c, c->r[3], 0x3u);  /* 088e4401 SHR EBX,0x3 */
    c->eip = 0x88e4401u; recomp_jump(c, 0x88e4404u); return;
return; }
case 0x88e4404u: {
    {   /* 088e4404 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4404u; recomp_jump(c, 0x88e4405u); return;
return; }
case 0x88e4405u: {
    c->r[6] = (c->r[7] + 0x4u);  /* 088e4405 LEA ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x88e4405u; recomp_jump(c, 0x88e4408u); return;
return; }
case 0x88e4408u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 088e4408 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x88e4408u; recomp_jump(c, 0x88e440bu); return;
return; }
case 0x88e440bu: {
    c->r[7] = rd32((c->r[6] + c->r[0]));  /* 088e440b MOV EDI,dword ptr [ESI + EAX*0x1] */
    c->eip = 0x88e440bu; recomp_jump(c, 0x88e440eu); return;
return; }
case 0x88e440eu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 088e440e MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x88e440eu; recomp_jump(c, 0x88e4411u); return;
return; }
case 0x88e4411u: {
    c->r[7] = rd32(c->r[6]);  /* 088e4411 MOV EDI,dword ptr [ESI] */
    c->eip = 0x88e4411u; recomp_jump(c, 0x88e4413u); return;
return; }
default: __builtin_trap(); } }
void fn_088e4413(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e4413u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 088e4413 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x88e4413u; recomp_jump(c, 0x88e4416u); return;
return; }
case 0x88e4416u: {
    c->r[7] = rd32((c->r[0] + c->r[6] + 0xfffffffcu));  /* 088e4416 MOV EDI,dword ptr [EAX + ESI*0x1 + -0x4] */
    c->eip = 0x88e4416u; recomp_jump(c, 0x88e441au); return;
return; }
case 0x88e441au: {
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 088e441a MOV EAX,dword ptr [ESI + -0x4] */
    c->eip = 0x88e441au; recomp_jump(c, 0x88e441du); return;
return; }
case 0x88e441du: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 088e441d MOV dword ptr [EBP + -0x10],EDI */
    c->eip = 0x88e441du; recomp_jump(c, 0x88e4420u); return;
return; }
case 0x88e4420u: {
    {   /* 088e4420 AND EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4420u; recomp_jump(c, 0x88e4422u); return;
return; }
case 0x88e4422u: {
    c->r[3] = c->r[0];  /* 088e4422 MOV EBX,EAX */
    c->eip = 0x88e4422u; recomp_jump(c, 0x88e4424u); return;
return; }
case 0x88e4424u: {
    {   /* 088e4424 AND EBX,EDX */
        uint32_t r_ = (c->r[3] & c->r[2]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4424u; recomp_jump(c, 0x88e4426u); return;
return; }
case 0x88e4426u: {
    {   /* 088e4426 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    c->eip = 0x88e4426u; recomp_jump(c, 0x88e4428u); return;
return; }
case 0x88e4428u: {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 088e4428 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x88e4428u; recomp_jump(c, 0x88e442bu); return;
return; }
case 0x88e442bu: {
    {   /* 088e442b AND EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e442bu; recomp_jump(c, 0x88e442du); return;
return; }
case 0x88e442du: {
    {   /* 088e442d ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    c->eip = 0x88e442du; recomp_jump(c, 0x88e442fu); return;
return; }
case 0x88e442fu: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 088e442f MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x88e442fu; recomp_jump(c, 0x88e4432u); return;
return; }
case 0x88e4432u: {
    {   /* 088e4432 AND EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4432u; recomp_jump(c, 0x88e4434u); return;
return; }
case 0x88e4434u: {
    c->r[3] = (c->r[3] + c->r[7] + 0x20002u);  /* 088e4434 LEA EBX,dword ptr [EBX + EDI*0x1 + 0x20002] */
    c->eip = 0x88e4434u; recomp_jump(c, 0x88e443bu); return;
return; }
case 0x88e443bu: {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 088e443b MOV EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x88e443bu; recomp_jump(c, 0x88e443eu); return;
return; }
case 0x88e443eu: {
    {   /* 088e443e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e443eu; recomp_jump(c, 0x88e4440u); return;
return; }
case 0x88e4440u: {
    {   /* 088e4440 AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4440u; recomp_jump(c, 0x88e4442u); return;
return; }
case 0x88e4442u: {
    {   /* 088e4442 ADD EAX,EDI */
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
    c->eip = 0x88e4442u; recomp_jump(c, 0x88e4444u); return;
return; }
case 0x88e4444u: {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 088e4444 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x88e4444u; recomp_jump(c, 0x88e4447u); return;
return; }
case 0x88e4447u: {
    {   /* 088e4447 AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4447u; recomp_jump(c, 0x88e4449u); return;
return; }
case 0x88e4449u: {
    {   /* 088e4449 ADD EAX,EDI */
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
    c->eip = 0x88e4449u; recomp_jump(c, 0x88e444bu); return;
return; }
case 0x88e444bu: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 088e444b MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x88e444bu; recomp_jump(c, 0x88e444eu); return;
return; }
case 0x88e444eu: {
    {   /* 088e444e AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e444eu; recomp_jump(c, 0x88e4450u); return;
return; }
case 0x88e4450u: {
    c->r[0] = (c->r[0] + c->r[7] + 0x200u);  /* 088e4450 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x200] */
    c->eip = 0x88e4450u; recomp_jump(c, 0x88e4457u); return;
return; }
case 0x88e4457u: {
    {   /* 088e4457 AND EAX,0x3fc00 */
        uint32_t r_ = (c->r[0] & 0x3fc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4457u; recomp_jump(c, 0x88e445cu); return;
return; }
case 0x88e445cu: {
    {   /* 088e445c AND EBX,0x3fc03fc */
        uint32_t r_ = (c->r[3] & 0x3fc03fcu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e445cu; recomp_jump(c, 0x88e4462u); return;
return; }
case 0x88e4462u: {
    {   /* 088e4462 OR EBX,EAX */
        uint32_t r_ = (c->r[3] | c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e4462u; recomp_jump(c, 0x88e4464u); return;
return; }
case 0x88e4464u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088e4464 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e4464u; recomp_jump(c, 0x88e4467u); return;
return; }
case 0x88e4467u: {
    {   /* 088e4467 ADD dword ptr [EBP + 0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e4467u; recomp_jump(c, 0x88e446bu); return;
return; }
case 0x88e446bu: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 088e446b SHR EBX,0x2 */
    c->eip = 0x88e446bu; recomp_jump(c, 0x88e446eu); return;
return; }
case 0x88e446eu: {
    {   /* 088e446e ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    c->eip = 0x88e446eu; recomp_jump(c, 0x88e4471u); return;
return; }
case 0x88e4471u: {
    {   /* 088e4471 DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x88e4471u; recomp_jump(c, 0x88e4474u); return;
return; }
default: __builtin_trap(); } }
void fn_088e4474(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e4474u: {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 088e4474 MOV dword ptr [EAX],EBX */
    c->eip = 0x88e4474u; recomp_jump(c, 0x88e4476u); return;
return; }
case 0x88e4476u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 088e4476 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x88e4476u; recomp_jump(c, 0x88e4479u); return;
return; }
case 0x88e4479u: {
    if (!c->eflags_zf) { c->eip = 0x88e4479u; recomp_jump(c, 0x88e440bu); return; }  /* 088e4479 JNE 0x88e440b */
    c->eip = 0x88e4479u; recomp_jump(c, 0x88e447bu); return;
return; }
case 0x88e447bu: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 088e447b MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x88e447bu; recomp_jump(c, 0x88e447eu); return;
return; }
case 0x88e447eu: {
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 088e447e MOV ESI,dword ptr [EBP + 0x1c] */
    c->eip = 0x88e447eu; recomp_jump(c, 0x88e4481u); return;
return; }
case 0x88e4481u: {
    {   /* 088e4481 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    c->eip = 0x88e4481u; recomp_jump(c, 0x88e4484u); return;
return; }
case 0x88e4484u: {
    c->r[6] = (c->r[0] + c->r[0]);  /* 088e4484 LEA ESI,dword ptr [EAX + EAX*0x1] */
    c->eip = 0x88e4484u; recomp_jump(c, 0x88e4487u); return;
return; }
case 0x88e4487u: {
    {   /* 088e4487 ADD dword ptr [EBP + 0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    c->eip = 0x88e4487u; recomp_jump(c, 0x88e448au); return;
return; }
case 0x88e448au: {
    {   /* 088e448a ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    c->eip = 0x88e448au; recomp_jump(c, 0x88e448cu); return;
return; }
case 0x88e448cu: {
    {   /* 088e448c CMP EDI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e448cu; recomp_jump(c, 0x88e448fu); return;
return; }
case 0x88e448fu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 088e448f MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x88e448fu; recomp_jump(c, 0x88e4492u); return;
return; }
case 0x88e4492u: {
    if (c->eflags_cf) { c->eip = 0x88e4492u; recomp_jump(c, 0x88e43ecu); return; }  /* 088e4492 JB 0x88e43ec */
    c->eip = 0x88e4492u; recomp_jump(c, 0x88e4498u); return;
return; }
case 0x88e4498u: {
    {   /* 088e4498 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e4498u; recomp_jump(c, 0x88e4499u); return;
return; }
case 0x88e4499u: {
    {   /* 088e4499 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e4499u; recomp_jump(c, 0x88e449au); return;
return; }
case 0x88e449au: {
    {   /* 088e449a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e449au; recomp_jump(c, 0x88e449cu); return;
return; }
case 0x88e449cu: {
    {   /* 088e449c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e449cu; recomp_jump(c, 0x88e449du); return;
return; }
case 0x88e449du: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e449d LEAVE */
    c->eip = 0x88e449du; recomp_jump(c, 0x88e449eu); return;
return; }
case 0x88e449eu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 088e449e RET 0x18 */
return; }
case 0x88e44a6u: {
    c->r[7] = c->r[7];  /* 088e44a6 MOV EDI,EDI */
    c->eip = 0x88e44a6u; recomp_jump(c, 0x88e44a8u); return;
return; }
case 0x88e44a8u: {
    {   /* 088e44a8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44a8u; recomp_jump(c, 0x88e44a9u); return;
return; }
case 0x88e44a9u: {
    c->r[5] = c->r[4];  /* 088e44a9 MOV EBP,ESP */
    c->eip = 0x88e44a9u; recomp_jump(c, 0x88e44abu); return;
return; }
case 0x88e44abu: {
    {   /* 088e44ab SUB ESP,0x18 */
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
    c->eip = 0x88e44abu; recomp_jump(c, 0x88e44aeu); return;
return; }
case 0x88e44aeu: {
    {   /* 088e44ae TEST byte ptr [EBP + 0x10],0x3 */
        uint32_t r_ = (rd8((c->r[5] + 0x10u)) & 0x3u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e44aeu; recomp_jump(c, 0x88e44b2u); return;
return; }
case 0x88e44b2u: {
    if (c->eflags_zf) { c->eip = 0x88e44b2u; recomp_jump(c, 0x88e44d0u); return; }  /* 088e44b2 JE 0x88e44d0 */
    c->eip = 0x88e44b2u; recomp_jump(c, 0x88e44b4u); return;
return; }
case 0x88e44b4u: {
    {   /* 088e44b4 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44b4u; recomp_jump(c, 0x88e44b7u); return;
return; }
case 0x88e44b7u: {
    {   /* 088e44b7 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44b7u; recomp_jump(c, 0x88e44bau); return;
return; }
case 0x88e44bau: {
    {   /* 088e44ba PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44bau; recomp_jump(c, 0x88e44bdu); return;
return; }
case 0x88e44bdu: {
    {   /* 088e44bd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44bdu; recomp_jump(c, 0x88e44c0u); return;
return; }
case 0x88e44c0u: {
    {   /* 088e44c0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44c0u; recomp_jump(c, 0x88e44c3u); return;
return; }
case 0x88e44c3u: {
    {   /* 088e44c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44c3u; recomp_jump(c, 0x88e44c6u); return;
return; }
case 0x88e44c6u: {
    {   /* 088e44c6 CALL 0x88e425f */
        c->r[4] -= 4; wr32(c->r[4], 0x88e44cbu);
        recomp_call(c, 0x88e425fu);
    }
    c->eip = 0x88e44c6u; recomp_jump(c, 0x88e44cbu); return;
return; }
case 0x88e44cbu: {
    c->eip = 0x88e44cbu; recomp_jump(c, 0x88e45bcu); return;  /* 088e44cb JMP 0x88e45bc */
return; }
default: __builtin_trap(); } }
void fn_088e44d0(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e44d0u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088e44d0 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e44d0u; recomp_jump(c, 0x88e44d3u); return;
return; }
case 0x88e44d3u: {
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x18u)));  /* 088e44d3 IMUL EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x88e44d3u; recomp_jump(c, 0x88e44d7u); return;
return; }
case 0x88e44d7u: {
    {   /* 088e44d7 ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    c->eip = 0x88e44d7u; recomp_jump(c, 0x88e44dau); return;
return; }
case 0x88e44dau: {
    {   /* 088e44da AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e44dau; recomp_jump(c, 0x88e44deu); return;
return; }
case 0x88e44deu: {
    {   /* 088e44de AND dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e44deu; recomp_jump(c, 0x88e44e2u); return;
return; }
case 0x88e44e2u: {
    {   /* 088e44e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44e2u; recomp_jump(c, 0x88e44e3u); return;
return; }
case 0x88e44e3u: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 088e44e3 MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x88e44e3u; recomp_jump(c, 0x88e44e6u); return;
return; }
case 0x88e44e6u: {
    c->r[0] = 0x20002u;  /* 088e44e6 MOV EAX,0x20002 */
    c->eip = 0x88e44e6u; recomp_jump(c, 0x88e44ebu); return;
return; }
case 0x88e44ebu: {
    {   /* 088e44eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44ebu; recomp_jump(c, 0x88e44ecu); return;
return; }
case 0x88e44ecu: {
    {   /* 088e44ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e44ecu; recomp_jump(c, 0x88e44edu); return;
return; }
case 0x88e44edu: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 088e44ed MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x88e44edu; recomp_jump(c, 0x88e44f0u); return;
return; }
case 0x88e44f0u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 088e44f0 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x88e44f0u; recomp_jump(c, 0x88e44f3u); return;
return; }
case 0x88e44f3u: {
    c->fpu_tag = 0xffffu;  /* 088e44f3 EMMS */
    c->eip = 0x88e44f3u; recomp_jump(c, 0x88e44f5u); return;
return; }
case 0x88e44f5u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088e44f5 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e44f5u; recomp_jump(c, 0x88e44f8u); return;
return; }
case 0x88e44f8u: {
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 088e44f8 SHL EAX,0x2 */
    c->eip = 0x88e44f8u; recomp_jump(c, 0x88e44fbu); return;
return; }
case 0x88e44fbu: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 088e44fb MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x88e44fbu; recomp_jump(c, 0x88e44feu); return;
return; }
case 0x88e44feu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e44fe MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e44feu; recomp_jump(c, 0x88e4501u); return;
return; }
case 0x88e4501u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 088e4501 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e4501u; recomp_jump(c, 0x88e4504u); return;
return; }
case 0x88e4504u: {
    c->mm[4] = rd64((c->r[5] + 0xffffffe8u));  /* 088e4504 MOVQ MM4,qword ptr [EBP + -0x18] */
    c->eip = 0x88e4504u; recomp_jump(c, 0x88e4508u); return;
return; }
case 0x88e4508u: {
    c->mm[6] = mmx_pxor(c->mm[6], c->mm[6]);  /* 088e4508 PXOR MM6,MM6 */
    c->eip = 0x88e4508u; recomp_jump(c, 0x88e450bu); return;
return; }
case 0x88e450bu: {
    {   /* 088e450b CMP EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e450bu; recomp_jump(c, 0x88e450eu); return;
return; }
case 0x88e450eu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e450eu; recomp_jump(c, 0x88e45b5u); return; }  /* 088e450e JGE 0x88e45b5 */
    c->eip = 0x88e450eu; recomp_jump(c, 0x88e4514u); return;
return; }
case 0x88e4514u: {
    c->r[7] = c->r[0];  /* 088e4514 MOV EDI,EAX */
    c->eip = 0x88e4514u; recomp_jump(c, 0x88e4516u); return;
return; }
case 0x88e4516u: {
    c->r[6] = c->r[0];  /* 088e4516 MOV ESI,EAX */
    c->eip = 0x88e4516u; recomp_jump(c, 0x88e4518u); return;
return; }
case 0x88e4518u: {
    {   /* 088e4518 ADD ESI,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x18u));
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
    c->eip = 0x88e4518u; recomp_jump(c, 0x88e451bu); return;
return; }
case 0x88e451bu: {
    c->r[3] = c->r[7];  /* 088e451b MOV EBX,EDI */
    c->eip = 0x88e451bu; recomp_jump(c, 0x88e451du); return;
return; }
case 0x88e451du: {
    {   /* 088e451d ADD EBX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x88e451du; recomp_jump(c, 0x88e4520u); return;
return; }
case 0x88e4520u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e4520 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e4520u; recomp_jump(c, 0x88e4523u); return;
return; }
case 0x88e4523u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 088e4523 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x88e4523u; recomp_jump(c, 0x88e4526u); return;
return; }
case 0x88e4526u: {
    c->r[0] = c->r[2];  /* 088e4526 MOV EAX,EDX */
    c->eip = 0x88e4526u; recomp_jump(c, 0x88e4528u); return;
return; }
case 0x88e4528u: {
    {   /* 088e4528 CMP EDI,EBX */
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
    c->eip = 0x88e4528u; recomp_jump(c, 0x88e452au); return;
return; }
case 0x88e452au: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e452au; recomp_jump(c, 0x88e459du); return; }  /* 088e452a JGE 0x88e459d */
    c->eip = 0x88e452au; recomp_jump(c, 0x88e452cu); return;
return; }
default: __builtin_trap(); } }
void fn_088e452c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e452cu: {
    c->mm[0] = rd64(c->r[7]);  /* 088e452c MOVQ MM0,qword ptr [EDI] */
    c->eip = 0x88e452cu; recomp_jump(c, 0x88e452fu); return;
return; }
case 0x88e452fu: {
    c->mm[2] = rd64(c->r[6]);  /* 088e452f MOVQ MM2,qword ptr [ESI] */
    c->eip = 0x88e452fu; recomp_jump(c, 0x88e4532u); return;
return; }
case 0x88e4532u: {
    c->mm[4] = rd64((c->r[7] + 0x8u));  /* 088e4532 MOVQ MM4,qword ptr [EDI + 0x8] */
    c->eip = 0x88e4532u; recomp_jump(c, 0x88e4536u); return;
return; }
case 0x88e4536u: {
    c->mm[6] = rd64((c->r[6] + 0x8u));  /* 088e4536 MOVQ MM6,qword ptr [ESI + 0x8] */
    c->eip = 0x88e4536u; recomp_jump(c, 0x88e453au); return;
return; }
case 0x88e453au: {
    c->mm[1] = c->mm[0];  /* 088e453a MOVQ MM1,MM0 */
    c->eip = 0x88e453au; recomp_jump(c, 0x88e453du); return;
return; }
case 0x88e453du: {
    c->mm[3] = c->mm[2];  /* 088e453d MOVQ MM3,MM2 */
    c->eip = 0x88e453du; recomp_jump(c, 0x88e4540u); return;
return; }
case 0x88e4540u: {
    c->mm[5] = c->mm[4];  /* 088e4540 MOVQ MM5,MM4 */
    c->eip = 0x88e4540u; recomp_jump(c, 0x88e4543u); return;
return; }
case 0x88e4543u: {
    c->mm[7] = c->mm[6];  /* 088e4543 MOVQ MM7,MM6 */
    c->eip = 0x88e4543u; recomp_jump(c, 0x88e4546u); return;
return; }
case 0x88e4546u: {
    c->mm[0] = mmx_punpckl(c->mm[0], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e4546 PUNPCKLBW MM0,dword ptr [EBP + -0x10] */
    c->eip = 0x88e4546u; recomp_jump(c, 0x88e454au); return;
return; }
case 0x88e454au: {
    c->mm[1] = mmx_punpckh(c->mm[1], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e454a PUNPCKHBW MM1,qword ptr [EBP + -0x10] */
    c->eip = 0x88e454au; recomp_jump(c, 0x88e454eu); return;
return; }
case 0x88e454eu: {
    c->mm[2] = mmx_punpckl(c->mm[2], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e454e PUNPCKLBW MM2,dword ptr [EBP + -0x10] */
    c->eip = 0x88e454eu; recomp_jump(c, 0x88e4552u); return;
return; }
case 0x88e4552u: {
    c->mm[3] = mmx_punpckh(c->mm[3], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e4552 PUNPCKHBW MM3,qword ptr [EBP + -0x10] */
    c->eip = 0x88e4552u; recomp_jump(c, 0x88e4556u); return;
return; }
case 0x88e4556u: {
    c->mm[4] = mmx_punpckl(c->mm[4], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e4556 PUNPCKLBW MM4,dword ptr [EBP + -0x10] */
    c->eip = 0x88e4556u; recomp_jump(c, 0x88e455au); return;
return; }
case 0x88e455au: {
    c->mm[5] = mmx_punpckh(c->mm[5], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e455a PUNPCKHBW MM5,qword ptr [EBP + -0x10] */
    c->eip = 0x88e455au; recomp_jump(c, 0x88e455eu); return;
return; }
case 0x88e455eu: {
    c->mm[6] = mmx_punpckl(c->mm[6], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e455e PUNPCKLBW MM6,dword ptr [EBP + -0x10] */
    c->eip = 0x88e455eu; recomp_jump(c, 0x88e4562u); return;
return; }
case 0x88e4562u: {
    c->mm[7] = mmx_punpckh(c->mm[7], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 088e4562 PUNPCKHBW MM7,qword ptr [EBP + -0x10] */
    c->eip = 0x88e4562u; recomp_jump(c, 0x88e4566u); return;
return; }
case 0x88e4566u: {
    c->r[1] = c->r[0];  /* 088e4566 MOV ECX,EAX */
    c->eip = 0x88e4566u; recomp_jump(c, 0x88e4568u); return;
return; }
case 0x88e4568u: {
    c->mm[0] = mmx_padd(c->mm[0], c->mm[1], 16u);  /* 088e4568 PADDW MM0,MM1 */
    c->eip = 0x88e4568u; recomp_jump(c, 0x88e456bu); return;
return; }
case 0x88e456bu: {
    {   /* 088e456b ADD EDI,0x10 */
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
    c->eip = 0x88e456bu; recomp_jump(c, 0x88e456eu); return;
return; }
case 0x88e456eu: {
    c->mm[4] = mmx_padd(c->mm[4], c->mm[5], 16u);  /* 088e456e PADDW MM4,MM5 */
    c->eip = 0x88e456eu; recomp_jump(c, 0x88e4571u); return;
return; }
case 0x88e4571u: {
    {   /* 088e4571 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    c->eip = 0x88e4571u; recomp_jump(c, 0x88e4574u); return;
return; }
case 0x88e4574u: {
    c->mm[0] = mmx_padd(c->mm[0], c->mm[2], 16u);  /* 088e4574 PADDW MM0,MM2 */
    c->eip = 0x88e4574u; recomp_jump(c, 0x88e4577u); return;
return; }
case 0x88e4577u: {
    c->mm[4] = mmx_padd(c->mm[4], c->mm[6], 16u);  /* 088e4577 PADDW MM4,MM6 */
    c->eip = 0x88e4577u; recomp_jump(c, 0x88e457au); return;
return; }
case 0x88e457au: {
    {   /* 088e457a ADD EAX,0x8 */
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
    c->eip = 0x88e457au; recomp_jump(c, 0x88e457du); return;
return; }
case 0x88e457du: {
    c->mm[0] = mmx_padd(c->mm[0], c->mm[3], 16u);  /* 088e457d PADDW MM0,MM3 */
    c->eip = 0x88e457du; recomp_jump(c, 0x88e4580u); return;
return; }
case 0x88e4580u: {
    c->mm[4] = mmx_padd(c->mm[4], c->mm[7], 16u);  /* 088e4580 PADDW MM4,MM7 */
    c->eip = 0x88e4580u; recomp_jump(c, 0x88e4583u); return;
return; }
case 0x88e4583u: {
    {   /* 088e4583 CMP EDI,EBX */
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
    c->eip = 0x88e4583u; recomp_jump(c, 0x88e4585u); return;
return; }
case 0x88e4585u: {
    c->mm[0] = mmx_padd(c->mm[0], rd64((c->r[5] + 0xffffffe8u)), 16u);  /* 088e4585 PADDW MM0,qword ptr [EBP + -0x18] */
    c->eip = 0x88e4585u; recomp_jump(c, 0x88e4589u); return;
return; }
case 0x88e4589u: {
    c->mm[4] = mmx_padd(c->mm[4], rd64((c->r[5] + 0xffffffe8u)), 16u);  /* 088e4589 PADDW MM4,qword ptr [EBP + -0x18] */
    c->eip = 0x88e4589u; recomp_jump(c, 0x88e458du); return;
return; }
case 0x88e458du: {
    c->mm[0] = mmx_psra(c->mm[0], (uint64_t)0x2u, 16u);  /* 088e458d PSRAW MM0,0x2 */
    c->eip = 0x88e458du; recomp_jump(c, 0x88e4591u); return;
return; }
case 0x88e4591u: {
    c->mm[4] = mmx_psra(c->mm[4], (uint64_t)0x2u, 16u);  /* 088e4591 PSRAW MM4,0x2 */
    c->eip = 0x88e4591u; recomp_jump(c, 0x88e4595u); return;
return; }
case 0x88e4595u: {
    c->mm[0] = mmx_packuswb(c->mm[0], c->mm[4]);  /* 088e4595 PACKUSWB MM0,MM4 */
    c->eip = 0x88e4595u; recomp_jump(c, 0x88e4598u); return;
return; }
default: __builtin_trap(); } }
void fn_088e4598(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e4598u: {
    wr64(c->r[1], c->mm[0]);  /* 088e4598 MOVQ qword ptr [ECX],MM0 */
    c->eip = 0x88e4598u; recomp_jump(c, 0x88e459bu); return;
return; }
case 0x88e459bu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88e459bu; recomp_jump(c, 0x88e452cu); return; }  /* 088e459b JL 0x88e452c */
    c->eip = 0x88e459bu; recomp_jump(c, 0x88e459du); return;
return; }
case 0x88e459du: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 088e459d MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e459du; recomp_jump(c, 0x88e45a0u); return;
return; }
case 0x88e45a0u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 088e45a0 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x88e45a0u; recomp_jump(c, 0x88e45a3u); return;
return; }
case 0x88e45a3u: {
    {   /* 088e45a3 ADD EAX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x18u));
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
    c->eip = 0x88e45a3u; recomp_jump(c, 0x88e45a6u); return;
return; }
case 0x88e45a6u: {
    {   /* 088e45a6 ADD EAX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x18u));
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
    c->eip = 0x88e45a6u; recomp_jump(c, 0x88e45a9u); return;
return; }
case 0x88e45a9u: {
    {   /* 088e45a9 ADD EDX,dword ptr [EBP + 0x1c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0x1cu));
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
    c->eip = 0x88e45a9u; recomp_jump(c, 0x88e45acu); return;
return; }
case 0x88e45acu: {
    {   /* 088e45ac CMP EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e45acu; recomp_jump(c, 0x88e45afu); return;
return; }
case 0x88e45afu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88e45afu; recomp_jump(c, 0x88e4514u); return; }  /* 088e45af JL 0x88e4514 */
    c->eip = 0x88e45afu; recomp_jump(c, 0x88e45b5u); return;
return; }
case 0x88e45b5u: {
    c->fpu_tag = 0xffffu;  /* 088e45b5 EMMS */
    c->eip = 0x88e45b5u; recomp_jump(c, 0x88e45b7u); return;
return; }
case 0x88e45b7u: {
    {   /* 088e45b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e45b7u; recomp_jump(c, 0x88e45b8u); return;
return; }
case 0x88e45b8u: {
    {   /* 088e45b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e45b8u; recomp_jump(c, 0x88e45b9u); return;
return; }
case 0x88e45b9u: {
    {   /* 088e45b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e45b9u; recomp_jump(c, 0x88e45bbu); return;
return; }
case 0x88e45bbu: {
    {   /* 088e45bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e45bbu; recomp_jump(c, 0x88e45bcu); return;
return; }
case 0x88e45bcu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e45bc LEAVE */
    c->eip = 0x88e45bcu; recomp_jump(c, 0x88e45bdu); return;
return; }
case 0x88e45bdu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 088e45bd RET 0x18 */
return; }
case 0x88e827cu: {
    c->r[7] = c->r[7];  /* 088e827c MOV EDI,EDI */
    c->eip = 0x88e827cu; recomp_jump(c, 0x88e827eu); return;
return; }
case 0x88e827eu: {
    {   /* 088e827e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e827eu; recomp_jump(c, 0x88e827fu); return;
return; }
case 0x88e827fu: {
    c->r[5] = c->r[4];  /* 088e827f MOV EBP,ESP */
    c->eip = 0x88e827fu; recomp_jump(c, 0x88e8281u); return;
return; }
case 0x88e8281u: {
    {   /* 088e8281 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8281u; recomp_jump(c, 0x88e8282u); return;
return; }
case 0x88e8282u: {
    fpush(c, (double)rdf32(0x8807380u));  /* 088e8282 FLD float ptr [0x8807380] */
    c->eip = 0x88e8282u; recomp_jump(c, 0x88e8288u); return;
return; }
case 0x88e8288u: {
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint16_t)c->r[1]) & 0xffffu);  /* 088e8288 MOV DX,CX */
    c->eip = 0x88e8288u; recomp_jump(c, 0x88e828bu); return;
return; }
case 0x88e828bu: {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[2], 0xbu)) & 0xffffu);  /* 088e828b SHR DX,0xb */
    c->eip = 0x88e828bu; recomp_jump(c, 0x88e828fu); return;
return; }
case 0x88e828fu: {
    c->r[2] = (uint32_t)((uint16_t)c->r[2]);  /* 088e828f MOVZX EDX,DX */
    c->eip = 0x88e828fu; recomp_jump(c, 0x88e8292u); return;
return; }
case 0x88e8292u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 088e8292 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x88e8292u; recomp_jump(c, 0x88e8295u); return;
return; }
case 0x88e8295u: {
    c->r[2] = c->r[1];  /* 088e8295 MOV EDX,ECX */
    c->eip = 0x88e8295u; recomp_jump(c, 0x88e8297u); return;
return; }
case 0x88e8297u: {
    c->r[2] = shr32_f(c, c->r[2], 0x5u);  /* 088e8297 SHR EDX,0x5 */
    c->eip = 0x88e8297u; recomp_jump(c, 0x88e829au); return;
return; }
case 0x88e829au: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 088e829a FILD dword ptr [EBP + -0x4] */
    c->eip = 0x88e829au; recomp_jump(c, 0x88e829du); return;
return; }
case 0x88e829du: {
    {   /* 088e829d AND EDX,0x3f */
        uint32_t r_ = (c->r[2] & 0x3fu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e829du; recomp_jump(c, 0x88e82a0u); return;
return; }
case 0x88e82a0u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 088e82a0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x88e82a0u; recomp_jump(c, 0x88e82a3u); return;
return; }
case 0x88e82a3u: {
    {   /* 088e82a3 AND ECX,0x1f */
        uint32_t r_ = (c->r[1] & 0x1fu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e82a3u; recomp_jump(c, 0x88e82a6u); return;
return; }
case 0x88e82a6u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e82a6 FMUL ST1 */
    c->eip = 0x88e82a6u; recomp_jump(c, 0x88e82a8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e82a8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e82a8u: {
    {   /* 088e82a8 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e82a8u; recomp_jump(c, 0x88e82aau); return;
return; }
case 0x88e82aau: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 088e82aa FILD dword ptr [EBP + -0x4] */
    c->eip = 0x88e82aau; recomp_jump(c, 0x88e82adu); return;
return; }
case 0x88e82adu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 088e82ad MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x88e82adu; recomp_jump(c, 0x88e82b0u); return;
return; }
case 0x88e82b0u: {
    {   /* 088e82b0 FMUL float ptr [0x880737c] */
        double v_ = (double)rdf32(0x880737cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e82b0u; recomp_jump(c, 0x88e82b6u); return;
return; }
case 0x88e82b6u: {
    {   /* 088e82b6 FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e82b6u; recomp_jump(c, 0x88e82b9u); return;
return; }
case 0x88e82b9u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 088e82b9 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x88e82b9u; recomp_jump(c, 0x88e82bcu); return;
return; }
case 0x88e82bcu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e82bc FMUL ST1 */
    c->eip = 0x88e82bcu; recomp_jump(c, 0x88e82beu); return;
return; }
case 0x88e82beu: {
    {   /* 088e82be FSTP float ptr [EAX + 0x8] */
        wrf32((c->r[0] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e82beu; recomp_jump(c, 0x88e82c1u); return;
return; }
case 0x88e82c1u: {
    fdrop(c);  /* 088e82c1 FSTP ST0 */
    c->eip = 0x88e82c1u; recomp_jump(c, 0x88e82c3u); return;
return; }
case 0x88e82c3u: {
    fpush(c, 1.0);  /* 088e82c3 FLD1 */
    c->eip = 0x88e82c3u; recomp_jump(c, 0x88e82c5u); return;
return; }
case 0x88e82c5u: {
    {   /* 088e82c5 FSTP float ptr [EAX + 0xc] */
        wrf32((c->r[0] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e82c5u; recomp_jump(c, 0x88e82c8u); return;
return; }
case 0x88e82c8u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e82c8 LEAVE */
    c->eip = 0x88e82c8u; recomp_jump(c, 0x88e82c9u); return;
return; }
case 0x88e82c9u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088e82c9 RET */
return; }
case 0x88e82cfu: {
    {   /* 088e82cf PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e82cfu; recomp_jump(c, 0x88e82d1u); return;
return; }
case 0x88e82d1u: {
    {   /* 088e82d1 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x88e82d1u; recomp_jump(c, 0x88e82d2u); return;
return; }
case 0x88e82d2u: {
    fpush(c, (double)rdf32((c->r[1] + 0xcu)));  /* 088e82d2 FLD float ptr [ECX + 0xc] */
    c->eip = 0x88e82d2u; recomp_jump(c, 0x88e82d5u); return;
return; }
case 0x88e82d5u: {
    fpush(c, (double)rdf32(0x88012f0u));  /* 088e82d5 FLD float ptr [0x88012f0] */
    c->eip = 0x88e82d5u; recomp_jump(c, 0x88e82dbu); return;
return; }
case 0x88e82dbu: {
    {   /* 088e82db FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88e82dbu; recomp_jump(c, 0x88e82ddu); return;
return; }
case 0x88e82ddu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e82dd FNSTSW AX */
    c->eip = 0x88e82ddu; recomp_jump(c, 0x88e82dfu); return;
return; }
case 0x88e82dfu: {
    {   /* 088e82df TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e82dfu; recomp_jump(c, 0x88e82e2u); return;
return; }
case 0x88e82e2u: {
    if (c->eflags_pf) { c->eip = 0x88e82e2u; recomp_jump(c, 0x88e82f1u); return; }  /* 088e82e2 JP 0x88e82f1 */
    c->eip = 0x88e82e2u; recomp_jump(c, 0x88e82e4u); return;
return; }
case 0x88e82e4u: {
    fpush(c, 0.0);  /* 088e82e4 FLDZ */
    c->eip = 0x88e82e4u; recomp_jump(c, 0x88e82e6u); return;
return; }
case 0x88e82e6u: {
    {   /* 088e82e6 FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e82e6u; recomp_jump(c, 0x88e82e8u); return;
return; }
case 0x88e82e8u: {
    fpush(c, 0.0);  /* 088e82e8 FLDZ */
    c->eip = 0x88e82e8u; recomp_jump(c, 0x88e82eau); return;
return; }
case 0x88e82eau: {
    {   /* 088e82ea FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e82eau; recomp_jump(c, 0x88e82edu); return;
return; }
case 0x88e82edu: {
    fpush(c, 0.0);  /* 088e82ed FLDZ */
    c->eip = 0x88e82edu; recomp_jump(c, 0x88e82efu); return;
return; }
case 0x88e82efu: {
    c->eip = 0x88e82efu; recomp_jump(c, 0x88e8347u); return;  /* 088e82ef JMP 0x88e8347 */
return; }
case 0x88e82f1u: {
    fpush(c, 1.0);  /* 088e82f1 FLD1 */
    c->eip = 0x88e82f1u; recomp_jump(c, 0x88e82f3u); return;
return; }
case 0x88e82f3u: {
    {   /* 088e82f3 FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x88e82f3u; recomp_jump(c, 0x88e82f6u); return;
return; }
case 0x88e82f6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e82f6 FNSTSW AX */
    c->eip = 0x88e82f6u; recomp_jump(c, 0x88e82f8u); return;
return; }
case 0x88e82f8u: {
    {   /* 088e82f8 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e82f8u; recomp_jump(c, 0x88e82fbu); return;
return; }
case 0x88e82fbu: {
    if (!c->eflags_zf) { c->eip = 0x88e82fbu; recomp_jump(c, 0x88e834au); return; }  /* 088e82fb JNE 0x88e834a */
    c->eip = 0x88e82fbu; recomp_jump(c, 0x88e82fdu); return;
return; }
default: __builtin_trap(); } }
void fn_088e82fd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e82fdu: {
    fpush(c, 1.0);  /* 088e82fd FLD1 */
    c->eip = 0x88e82fdu; recomp_jump(c, 0x88e82ffu); return;
return; }
case 0x88e82ffu: {
    {   /* 088e82ff FDIV float ptr [ECX + 0xc] */
        double v_ = (double)rdf32((c->r[1] + 0xcu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x88e82ffu; recomp_jump(c, 0x88e8302u); return;
return; }
case 0x88e8302u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8302 FLD float ptr [ECX] */
    c->eip = 0x88e8302u; recomp_jump(c, 0x88e8304u); return;
return; }
case 0x88e8304u: {
    {   /* 088e8304 FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x88e8304u; recomp_jump(c, 0x88e8307u); return;
return; }
case 0x88e8307u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8307 FNSTSW AX */
    c->eip = 0x88e8307u; recomp_jump(c, 0x88e8309u); return;
return; }
case 0x88e8309u: {
    {   /* 088e8309 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8309u; recomp_jump(c, 0x88e830cu); return;
return; }
case 0x88e830cu: {
    if (c->eflags_pf) { c->eip = 0x88e830cu; recomp_jump(c, 0x88e8314u); return; }  /* 088e830c JP 0x88e8314 */
    c->eip = 0x88e830cu; recomp_jump(c, 0x88e830eu); return;
return; }
case 0x88e830eu: {
    fpush_st(c, 0);  /* 088e830e FLD ST0 */
    c->eip = 0x88e830eu; recomp_jump(c, 0x88e8310u); return;
return; }
case 0x88e8310u: {
    {   /* 088e8310 FMUL float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8310u; recomp_jump(c, 0x88e8312u); return;
return; }
case 0x88e8312u: {
    c->eip = 0x88e8312u; recomp_jump(c, 0x88e8316u); return;  /* 088e8312 JMP 0x88e8316 */
return; }
case 0x88e8314u: {
    fpush(c, 1.0);  /* 088e8314 FLD1 */
    c->eip = 0x88e8314u; recomp_jump(c, 0x88e8316u); return;
return; }
case 0x88e8316u: {
    {   /* 088e8316 FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8316u; recomp_jump(c, 0x88e8318u); return;
return; }
case 0x88e8318u: {
    fpush(c, (double)rdf32((c->r[1] + 0x4u)));  /* 088e8318 FLD float ptr [ECX + 0x4] */
    c->eip = 0x88e8318u; recomp_jump(c, 0x88e831bu); return;
return; }
case 0x88e831bu: {
    {   /* 088e831b FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x88e831bu; recomp_jump(c, 0x88e831eu); return;
return; }
case 0x88e831eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e831e FNSTSW AX */
    c->eip = 0x88e831eu; recomp_jump(c, 0x88e8320u); return;
return; }
case 0x88e8320u: {
    {   /* 088e8320 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8320u; recomp_jump(c, 0x88e8323u); return;
return; }
case 0x88e8323u: {
    if (c->eflags_pf) { c->eip = 0x88e8323u; recomp_jump(c, 0x88e832cu); return; }  /* 088e8323 JP 0x88e832c */
    c->eip = 0x88e8323u; recomp_jump(c, 0x88e8325u); return;
return; }
case 0x88e8325u: {
    fpush_st(c, 0);  /* 088e8325 FLD ST0 */
    c->eip = 0x88e8325u; recomp_jump(c, 0x88e8327u); return;
return; }
case 0x88e8327u: {
    {   /* 088e8327 FMUL float ptr [ECX + 0x4] */
        double v_ = (double)rdf32((c->r[1] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8327u; recomp_jump(c, 0x88e832au); return;
return; }
case 0x88e832au: {
    c->eip = 0x88e832au; recomp_jump(c, 0x88e832eu); return;  /* 088e832a JMP 0x88e832e */
return; }
case 0x88e832cu: {
    fpush(c, 1.0);  /* 088e832c FLD1 */
    c->eip = 0x88e832cu; recomp_jump(c, 0x88e832eu); return;
return; }
case 0x88e832eu: {
    {   /* 088e832e FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e832eu; recomp_jump(c, 0x88e8331u); return;
return; }
case 0x88e8331u: {
    fpush(c, (double)rdf32((c->r[1] + 0x8u)));  /* 088e8331 FLD float ptr [ECX + 0x8] */
    c->eip = 0x88e8331u; recomp_jump(c, 0x88e8334u); return;
return; }
case 0x88e8334u: {
    {   /* 088e8334 FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x88e8334u; recomp_jump(c, 0x88e8337u); return;
return; }
case 0x88e8337u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8337 FNSTSW AX */
    c->eip = 0x88e8337u; recomp_jump(c, 0x88e8339u); return;
return; }
case 0x88e8339u: {
    {   /* 088e8339 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8339u; recomp_jump(c, 0x88e833cu); return;
return; }
case 0x88e833cu: {
    if (c->eflags_pf) { c->eip = 0x88e833cu; recomp_jump(c, 0x88e8343u); return; }  /* 088e833c JP 0x88e8343 */
    c->eip = 0x88e833cu; recomp_jump(c, 0x88e833eu); return;
return; }
case 0x88e833eu: {
    {   /* 088e833e FMUL float ptr [ECX + 0x8] */
        double v_ = (double)rdf32((c->r[1] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e833eu; recomp_jump(c, 0x88e8341u); return;
return; }
case 0x88e8341u: {
    c->eip = 0x88e8341u; recomp_jump(c, 0x88e8347u); return;  /* 088e8341 JMP 0x88e8347 */
return; }
case 0x88e8343u: {
    fdrop(c);  /* 088e8343 FSTP ST0 */
    c->eip = 0x88e8343u; recomp_jump(c, 0x88e8345u); return;
return; }
case 0x88e8345u: {
    fpush(c, 1.0);  /* 088e8345 FLD1 */
    c->eip = 0x88e8345u; recomp_jump(c, 0x88e8347u); return;
return; }
case 0x88e8347u: {
    {   /* 088e8347 FSTP float ptr [ECX + 0x8] */
        wrf32((c->r[1] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8347u; recomp_jump(c, 0x88e834au); return;
return; }
default: __builtin_trap(); } }
void fn_088e834a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e834au: {
    {   /* 088e834a ADD ECX,0x10 */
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
    c->eip = 0x88e834au; recomp_jump(c, 0x88e834du); return;
return; }
case 0x88e834du: {
    {   /* 088e834d DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e834du; recomp_jump(c, 0x88e834eu); return;
return; }
case 0x88e834eu: {
    if (!c->eflags_zf) { c->eip = 0x88e834eu; recomp_jump(c, 0x88e82d2u); return; }  /* 088e834e JNE 0x88e82d2 */
    c->eip = 0x88e834eu; recomp_jump(c, 0x88e8350u); return;
return; }
case 0x88e8350u: {
    {   /* 088e8350 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8350u; recomp_jump(c, 0x88e8352u); return;
return; }
case 0x88e8352u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088e8352 RET */
return; }
case 0x88e8358u: {
    {   /* 088e8358 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8358u; recomp_jump(c, 0x88e835au); return;
return; }
case 0x88e835au: {
    {   /* 088e835a POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x88e835au; recomp_jump(c, 0x88e835bu); return;
return; }
case 0x88e835bu: {
    {   /* 088e835b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e835bu; recomp_jump(c, 0x88e835cu); return;
return; }
case 0x88e835cu: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 088e835c FLD float ptr [EAX + 0xc] */
    c->eip = 0x88e835cu; recomp_jump(c, 0x88e835fu); return;
return; }
case 0x88e835fu: {
    {   /* 088e835f FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e835fu; recomp_jump(c, 0x88e8361u); return;
return; }
case 0x88e8361u: {
    {   /* 088e8361 ADD EAX,0x10 */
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
    c->eip = 0x88e8361u; recomp_jump(c, 0x88e8364u); return;
return; }
case 0x88e8364u: {
    {   /* 088e8364 FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8364u; recomp_jump(c, 0x88e8366u); return;
return; }
case 0x88e8366u: {
    {   /* 088e8366 ADD ECX,0x10 */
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
    c->eip = 0x88e8366u; recomp_jump(c, 0x88e8369u); return;
return; }
case 0x88e8369u: {
    {   /* 088e8369 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8369u; recomp_jump(c, 0x88e836au); return;
return; }
case 0x88e836au: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff4u)));  /* 088e836a FLD float ptr [EAX + -0xc] */
    c->eip = 0x88e836au; recomp_jump(c, 0x88e836du); return;
return; }
case 0x88e836du: {
    {   /* 088e836d FMUL float ptr [EAX + -0x4] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e836du; recomp_jump(c, 0x88e8370u); return;
return; }
case 0x88e8370u: {
    {   /* 088e8370 FSTP float ptr [ECX + -0xc] */
        wrf32((c->r[1] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8370u; recomp_jump(c, 0x88e8373u); return;
return; }
case 0x88e8373u: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff8u)));  /* 088e8373 FLD float ptr [EAX + -0x8] */
    c->eip = 0x88e8373u; recomp_jump(c, 0x88e8376u); return;
return; }
case 0x88e8376u: {
    {   /* 088e8376 FMUL float ptr [EAX + -0x4] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8376u; recomp_jump(c, 0x88e8379u); return;
return; }
case 0x88e8379u: {
    {   /* 088e8379 FSTP float ptr [ECX + -0x8] */
        wrf32((c->r[1] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8379u; recomp_jump(c, 0x88e837cu); return;
return; }
case 0x88e837cu: {
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 088e837c MOV ESI,dword ptr [EAX + -0x4] */
    c->eip = 0x88e837cu; recomp_jump(c, 0x88e837fu); return;
return; }
case 0x88e837fu: {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 088e837f MOV dword ptr [ECX + -0x4],ESI */
    c->eip = 0x88e837fu; recomp_jump(c, 0x88e8382u); return;
return; }
case 0x88e8382u: {
    if (!c->eflags_zf) { c->eip = 0x88e8382u; recomp_jump(c, 0x88e835cu); return; }  /* 088e8382 JNE 0x88e835c */
    c->eip = 0x88e8382u; recomp_jump(c, 0x88e8384u); return;
return; }
case 0x88e8384u: {
    {   /* 088e8384 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8384u; recomp_jump(c, 0x88e8386u); return;
return; }
case 0x88e8386u: {
    {   /* 088e8386 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e8386u; recomp_jump(c, 0x88e8387u); return;
return; }
case 0x88e8387u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088e8387 RET */
return; }
case 0x88e838du: {
    c->r[7] = c->r[7];  /* 088e838d MOV EDI,EDI */
    c->eip = 0x88e838du; recomp_jump(c, 0x88e838fu); return;
return; }
case 0x88e838fu: {
    {   /* 088e838f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e838fu; recomp_jump(c, 0x88e8390u); return;
return; }
case 0x88e8390u: {
    c->r[5] = c->r[4];  /* 088e8390 MOV EBP,ESP */
    c->eip = 0x88e8390u; recomp_jump(c, 0x88e8392u); return;
return; }
case 0x88e8392u: {
    {   /* 088e8392 SUB ESP,0x1c */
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
    c->eip = 0x88e8392u; recomp_jump(c, 0x88e8395u); return;
return; }
case 0x88e8395u: {
    fpush(c, (double)rdf32(0x88012f0u));  /* 088e8395 FLD float ptr [0x88012f0] */
    c->eip = 0x88e8395u; recomp_jump(c, 0x88e839bu); return;
return; }
case 0x88e839bu: {
    fcom(c, ST(c, 0), (double)rdf32(c->r[1]));  /* 088e839b FCOM float ptr [ECX] */
    c->eip = 0x88e839bu; recomp_jump(c, 0x88e839du); return;
return; }
default: __builtin_trap(); } }
void fn_088e839d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e839du: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e839d FNSTSW AX */
    c->eip = 0x88e839du; recomp_jump(c, 0x88e839fu); return;
return; }
case 0x88e839fu: {
    {   /* 088e839f TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e839fu; recomp_jump(c, 0x88e83a2u); return;
return; }
case 0x88e83a2u: {
    if (!c->eflags_zf) { c->eip = 0x88e83a2u; recomp_jump(c, 0x88e83abu); return; }  /* 088e83a2 JNE 0x88e83ab */
    c->eip = 0x88e83a2u; recomp_jump(c, 0x88e83a4u); return;
return; }
case 0x88e83a4u: {
    fpush(c, 0.0);  /* 088e83a4 FLDZ */
    c->eip = 0x88e83a4u; recomp_jump(c, 0x88e83a6u); return;
return; }
case 0x88e83a6u: {
    {   /* 088e83a6 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e83a6u; recomp_jump(c, 0x88e83a9u); return;
return; }
case 0x88e83a9u: {
    c->eip = 0x88e83a9u; recomp_jump(c, 0x88e83c3u); return;  /* 088e83a9 JMP 0x88e83c3 */
return; }
case 0x88e83abu: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e83ab FLD float ptr [ECX] */
    c->eip = 0x88e83abu; recomp_jump(c, 0x88e83adu); return;
return; }
case 0x88e83adu: {
    {   /* 088e83ad FCOMP float ptr [0x88012e4] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012e4u));
        fdrop(c);
    }
    c->eip = 0x88e83adu; recomp_jump(c, 0x88e83b3u); return;
return; }
case 0x88e83b3u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e83b3 FNSTSW AX */
    c->eip = 0x88e83b3u; recomp_jump(c, 0x88e83b5u); return;
return; }
case 0x88e83b5u: {
    {   /* 088e83b5 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e83b5u; recomp_jump(c, 0x88e83b8u); return;
return; }
case 0x88e83b8u: {
    if (!c->eflags_zf) { c->eip = 0x88e83b8u; recomp_jump(c, 0x88e83beu); return; }  /* 088e83b8 JNE 0x88e83be */
    c->eip = 0x88e83b8u; recomp_jump(c, 0x88e83bau); return;
return; }
case 0x88e83bau: {
    fpush(c, 1.0);  /* 088e83ba FLD1 */
    c->eip = 0x88e83bau; recomp_jump(c, 0x88e83bcu); return;
return; }
case 0x88e83bcu: {
    c->eip = 0x88e83bcu; recomp_jump(c, 0x88e83a6u); return;  /* 088e83bc JMP 0x88e83a6 */
return; }
case 0x88e83beu: {
    c->r[0] = rd32(c->r[1]);  /* 088e83be MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e83beu; recomp_jump(c, 0x88e83c0u); return;
return; }
case 0x88e83c0u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 088e83c0 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x88e83c0u; recomp_jump(c, 0x88e83c3u); return;
return; }
case 0x88e83c3u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0x4u)));  /* 088e83c3 FCOM float ptr [ECX + 0x4] */
    c->eip = 0x88e83c3u; recomp_jump(c, 0x88e83c6u); return;
return; }
case 0x88e83c6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e83c6 FNSTSW AX */
    c->eip = 0x88e83c6u; recomp_jump(c, 0x88e83c8u); return;
return; }
case 0x88e83c8u: {
    {   /* 088e83c8 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e83c8u; recomp_jump(c, 0x88e83cbu); return;
return; }
case 0x88e83cbu: {
    if (!c->eflags_zf) { c->eip = 0x88e83cbu; recomp_jump(c, 0x88e83d4u); return; }  /* 088e83cb JNE 0x88e83d4 */
    c->eip = 0x88e83cbu; recomp_jump(c, 0x88e83cdu); return;
return; }
case 0x88e83cdu: {
    fpush(c, 0.0);  /* 088e83cd FLDZ */
    c->eip = 0x88e83cdu; recomp_jump(c, 0x88e83cfu); return;
return; }
case 0x88e83cfu: {
    {   /* 088e83cf FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e83cfu; recomp_jump(c, 0x88e83d2u); return;
return; }
case 0x88e83d2u: {
    c->eip = 0x88e83d2u; recomp_jump(c, 0x88e83eeu); return;  /* 088e83d2 JMP 0x88e83ee */
return; }
case 0x88e83d4u: {
    fpush(c, (double)rdf32((c->r[1] + 0x4u)));  /* 088e83d4 FLD float ptr [ECX + 0x4] */
    c->eip = 0x88e83d4u; recomp_jump(c, 0x88e83d7u); return;
return; }
case 0x88e83d7u: {
    {   /* 088e83d7 FCOMP float ptr [0x88012e4] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012e4u));
        fdrop(c);
    }
    c->eip = 0x88e83d7u; recomp_jump(c, 0x88e83ddu); return;
return; }
case 0x88e83ddu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e83dd FNSTSW AX */
    c->eip = 0x88e83ddu; recomp_jump(c, 0x88e83dfu); return;
return; }
case 0x88e83dfu: {
    {   /* 088e83df TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e83dfu; recomp_jump(c, 0x88e83e2u); return;
return; }
case 0x88e83e2u: {
    if (!c->eflags_zf) { c->eip = 0x88e83e2u; recomp_jump(c, 0x88e83e8u); return; }  /* 088e83e2 JNE 0x88e83e8 */
    c->eip = 0x88e83e2u; recomp_jump(c, 0x88e83e4u); return;
return; }
case 0x88e83e4u: {
    fpush(c, 1.0);  /* 088e83e4 FLD1 */
    c->eip = 0x88e83e4u; recomp_jump(c, 0x88e83e6u); return;
return; }
case 0x88e83e6u: {
    c->eip = 0x88e83e6u; recomp_jump(c, 0x88e83cfu); return;  /* 088e83e6 JMP 0x88e83cf */
return; }
case 0x88e83e8u: {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 088e83e8 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x88e83e8u; recomp_jump(c, 0x88e83ebu); return;
return; }
case 0x88e83ebu: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 088e83eb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x88e83ebu; recomp_jump(c, 0x88e83eeu); return;
return; }
case 0x88e83eeu: {
    {   /* 088e83ee FCOMP float ptr [ECX + 0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0x8u)));
        fdrop(c);
    }
    c->eip = 0x88e83eeu; recomp_jump(c, 0x88e83f1u); return;
return; }
default: __builtin_trap(); } }
void fn_088e83f1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e83f1u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e83f1 FNSTSW AX */
    c->eip = 0x88e83f1u; recomp_jump(c, 0x88e83f3u); return;
return; }
case 0x88e83f3u: {
    {   /* 088e83f3 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e83f3u; recomp_jump(c, 0x88e83f6u); return;
return; }
case 0x88e83f6u: {
    if (!c->eflags_zf) { c->eip = 0x88e83f6u; recomp_jump(c, 0x88e83ffu); return; }  /* 088e83f6 JNE 0x88e83ff */
    c->eip = 0x88e83f6u; recomp_jump(c, 0x88e83f8u); return;
return; }
case 0x88e83f8u: {
    fpush(c, 0.0);  /* 088e83f8 FLDZ */
    c->eip = 0x88e83f8u; recomp_jump(c, 0x88e83fau); return;
return; }
case 0x88e83fau: {
    {   /* 088e83fa FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e83fau; recomp_jump(c, 0x88e83fdu); return;
return; }
case 0x88e83fdu: {
    c->eip = 0x88e83fdu; recomp_jump(c, 0x88e8419u); return;  /* 088e83fd JMP 0x88e8419 */
return; }
case 0x88e83ffu: {
    fpush(c, (double)rdf32((c->r[1] + 0x8u)));  /* 088e83ff FLD float ptr [ECX + 0x8] */
    c->eip = 0x88e83ffu; recomp_jump(c, 0x88e8402u); return;
return; }
case 0x88e8402u: {
    {   /* 088e8402 FCOMP float ptr [0x88012e4] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012e4u));
        fdrop(c);
    }
    c->eip = 0x88e8402u; recomp_jump(c, 0x88e8408u); return;
return; }
case 0x88e8408u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8408 FNSTSW AX */
    c->eip = 0x88e8408u; recomp_jump(c, 0x88e840au); return;
return; }
case 0x88e840au: {
    {   /* 088e840a TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e840au; recomp_jump(c, 0x88e840du); return;
return; }
case 0x88e840du: {
    if (!c->eflags_zf) { c->eip = 0x88e840du; recomp_jump(c, 0x88e8413u); return; }  /* 088e840d JNE 0x88e8413 */
    c->eip = 0x88e840du; recomp_jump(c, 0x88e840fu); return;
return; }
case 0x88e840fu: {
    fpush(c, 1.0);  /* 088e840f FLD1 */
    c->eip = 0x88e840fu; recomp_jump(c, 0x88e8411u); return;
return; }
case 0x88e8411u: {
    c->eip = 0x88e8411u; recomp_jump(c, 0x88e83fau); return;  /* 088e8411 JMP 0x88e83fa */
return; }
case 0x88e8413u: {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 088e8413 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x88e8413u; recomp_jump(c, 0x88e8416u); return;
return; }
case 0x88e8416u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 088e8416 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x88e8416u; recomp_jump(c, 0x88e8419u); return;
return; }
case 0x88e8419u: {
    wr16((c->r[5] + 0xfffffffcu), c->fpu_cw);  /* 088e8419 FNSTCW word ptr [EBP + -0x4] */
    c->eip = 0x88e8419u; recomp_jump(c, 0x88e841cu); return;
return; }
case 0x88e841cu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e841c MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e841cu; recomp_jump(c, 0x88e841fu); return;
return; }
case 0x88e841fu: {
    {   /* 088e841f OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e841fu; recomp_jump(c, 0x88e8424u); return;
return; }
case 0x88e8424u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e8424 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e8424u; recomp_jump(c, 0x88e8427u); return;
return; }
case 0x88e8427u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 088e8427 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x88e8427u; recomp_jump(c, 0x88e842au); return;
return; }
case 0x88e842au: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 088e842a FLD float ptr [EBP + -0x1c] */
    c->eip = 0x88e842au; recomp_jump(c, 0x88e842du); return;
return; }
case 0x88e842du: {
    {   /* 088e842d FMUL float ptr [0x8807384] */
        double v_ = (double)rdf32(0x8807384u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e842du; recomp_jump(c, 0x88e8433u); return;
return; }
case 0x88e8433u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e8433 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e8433u; recomp_jump(c, 0x88e8436u); return;
return; }
case 0x88e8436u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 088e8436 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x88e8436u; recomp_jump(c, 0x88e8439u); return;
return; }
case 0x88e8439u: {
    {   /* 088e8439 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8439u; recomp_jump(c, 0x88e843fu); return;
return; }
case 0x88e843fu: {
    {   /* 088e843f FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e843fu; recomp_jump(c, 0x88e8442u); return;
return; }
case 0x88e8442u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e8442 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e8442u; recomp_jump(c, 0x88e8445u); return;
return; }
case 0x88e8445u: {
    {   /* 088e8445 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e8445u; recomp_jump(c, 0x88e8448u); return;
return; }
case 0x88e8448u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e8448 FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e8448u; recomp_jump(c, 0x88e844bu); return;
return; }
case 0x88e844bu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e844b MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e844bu; recomp_jump(c, 0x88e844eu); return;
return; }
case 0x88e844eu: {
    {   /* 088e844e FMUL float ptr [0x8805340] */
        double v_ = (double)rdf32(0x8805340u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e844eu; recomp_jump(c, 0x88e8454u); return;
return; }
case 0x88e8454u: {
    {   /* 088e8454 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8454u; recomp_jump(c, 0x88e845au); return;
return; }
default: __builtin_trap(); } }
void fn_088e845a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e845au: {
    {   /* 088e845a FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e845au; recomp_jump(c, 0x88e845du); return;
return; }
case 0x88e845du: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e845d FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e845du; recomp_jump(c, 0x88e8460u); return;
return; }
case 0x88e8460u: {
    {   /* 088e8460 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e8460u; recomp_jump(c, 0x88e8463u); return;
return; }
case 0x88e8463u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e8463 FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e8463u; recomp_jump(c, 0x88e8466u); return;
return; }
case 0x88e8466u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 088e8466 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e8466u; recomp_jump(c, 0x88e8469u); return;
return; }
case 0x88e8469u: {
    {   /* 088e8469 FMUL float ptr [0x8807384] */
        double v_ = (double)rdf32(0x8807384u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8469u; recomp_jump(c, 0x88e846fu); return;
return; }
case 0x88e846fu: {
    {   /* 088e846f FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e846fu; recomp_jump(c, 0x88e8475u); return;
return; }
case 0x88e8475u: {
    {   /* 088e8475 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8475u; recomp_jump(c, 0x88e8478u); return;
return; }
case 0x88e8478u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e8478 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e8478u; recomp_jump(c, 0x88e847bu); return;
return; }
case 0x88e847bu: {
    {   /* 088e847b FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e847bu; recomp_jump(c, 0x88e847eu); return;
return; }
case 0x88e847eu: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 088e847e MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e847eu; recomp_jump(c, 0x88e8481u); return;
return; }
case 0x88e8481u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff4u)));  /* 088e8481 FLDCW word ptr [EBP + -0xc] */
    c->eip = 0x88e8481u; recomp_jump(c, 0x88e8484u); return;
return; }
case 0x88e8484u: {
    c->r[0] = shl32_f(c, c->r[0], 0x6u);  /* 088e8484 SHL EAX,0x6 */
    c->eip = 0x88e8484u; recomp_jump(c, 0x88e8487u); return;
return; }
case 0x88e8487u: {
    {   /* 088e8487 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8487u; recomp_jump(c, 0x88e8489u); return;
return; }
case 0x88e8489u: {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 088e8489 SHL EAX,0x5 */
    c->eip = 0x88e8489u; recomp_jump(c, 0x88e848cu); return;
return; }
case 0x88e848cu: {
    {   /* 088e848c OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e848cu; recomp_jump(c, 0x88e848eu); return;
return; }
case 0x88e848eu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e848e LEAVE */
    c->eip = 0x88e848eu; recomp_jump(c, 0x88e848fu); return;
return; }
case 0x88e848fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088e848f RET */
return; }
case 0x88e8495u: {
    c->r[7] = c->r[7];  /* 088e8495 MOV EDI,EDI */
    c->eip = 0x88e8495u; recomp_jump(c, 0x88e8497u); return;
return; }
case 0x88e8497u: {
    {   /* 088e8497 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8497u; recomp_jump(c, 0x88e8498u); return;
return; }
case 0x88e8498u: {
    c->r[5] = c->r[4];  /* 088e8498 MOV EBP,ESP */
    c->eip = 0x88e8498u; recomp_jump(c, 0x88e849au); return;
return; }
case 0x88e849au: {
    {   /* 088e849a SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    c->eip = 0x88e849au; recomp_jump(c, 0x88e849du); return;
return; }
case 0x88e849du: {
    {   /* 088e849d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e849du; recomp_jump(c, 0x88e849eu); return;
return; }
case 0x88e849eu: {
    {   /* 088e849e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e849eu; recomp_jump(c, 0x88e849fu); return;
return; }
case 0x88e849fu: {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 088e849f MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x88e849fu; recomp_jump(c, 0x88e84a2u); return;
return; }
case 0x88e84a2u: {
    {   /* 088e84a2 CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e84a2u; recomp_jump(c, 0x88e84a5u); return;
return; }
case 0x88e84a5u: {
    {   /* 088e84a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e84a5u; recomp_jump(c, 0x88e84a6u); return;
return; }
case 0x88e84a6u: {
    if (!c->eflags_zf) { c->eip = 0x88e84a6u; recomp_jump(c, 0x88e84b6u); return; }  /* 088e84a6 JNE 0x88e84b6 */
    c->eip = 0x88e84a6u; recomp_jump(c, 0x88e84a8u); return;
return; }
case 0x88e84a8u: {
    c->r[3] = 0x88077c0u;  /* 088e84a8 MOV EBX,0x88077c0 */
    c->eip = 0x88e84a8u; recomp_jump(c, 0x88e84adu); return;
return; }
case 0x88e84adu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x88077a8u));  /* 088e84ad MOV dword ptr [EBP + -0x1c],0x88077a8 */
    c->eip = 0x88e84adu; recomp_jump(c, 0x88e84b4u); return;
return; }
case 0x88e84b4u: {
    c->eip = 0x88e84b4u; recomp_jump(c, 0x88e84c2u); return;  /* 088e84b4 JMP 0x88e84c2 */
return; }
case 0x88e84b6u: {
    c->r[3] = 0x8807788u;  /* 088e84b6 MOV EBX,0x8807788 */
    c->eip = 0x88e84b6u; recomp_jump(c, 0x88e84bbu); return;
return; }
default: __builtin_trap(); } }
void fn_088e84bb(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e84bbu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x8807768u));  /* 088e84bb MOV dword ptr [EBP + -0x1c],0x8807768 */
    c->eip = 0x88e84bbu; recomp_jump(c, 0x88e84c2u); return;
return; }
case 0x88e84c2u: {
    fpush(c, 1.0);  /* 088e84c2 FLD1 */
    c->eip = 0x88e84c2u; recomp_jump(c, 0x88e84c4u); return;
return; }
case 0x88e84c4u: {
    {   /* 088e84c4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e84c4u; recomp_jump(c, 0x88e84c6u); return;
return; }
case 0x88e84c6u: {
    {   /* 088e84c6 CMP ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e84c6u; recomp_jump(c, 0x88e84c9u); return;
return; }
case 0x88e84c9u: {
    {   /* 088e84c9 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e84c9u; recomp_jump(c, 0x88e84ccu); return;
return; }
case 0x88e84ccu: {
    fpush(c, 0.0);  /* 088e84cc FLDZ */
    c->eip = 0x88e84ccu; recomp_jump(c, 0x88e84ceu); return;
return; }
case 0x88e84ceu: {
    {   /* 088e84ce FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e84ceu; recomp_jump(c, 0x88e84d1u); return;
return; }
case 0x88e84d1u: {
    if (!c->eflags_zf) { c->eip = 0x88e84d1u; recomp_jump(c, 0x88e8503u); return; }  /* 088e84d1 JNE 0x88e8503 */
    c->eip = 0x88e84d1u; recomp_jump(c, 0x88e84d3u); return;
return; }
case 0x88e84d3u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088e84d3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e84d3u; recomp_jump(c, 0x88e84d6u); return;
return; }
case 0x88e84d6u: {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 088e84d6 LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x88e84d6u; recomp_jump(c, 0x88e84d9u); return;
return; }
case 0x88e84d9u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e84d9 FLD float ptr [ECX] */
    c->eip = 0x88e84d9u; recomp_jump(c, 0x88e84dbu); return;
return; }
case 0x88e84dbu: {
    {   /* 088e84db FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x88e84dbu; recomp_jump(c, 0x88e84deu); return;
return; }
case 0x88e84deu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e84de FNSTSW AX */
    c->eip = 0x88e84deu; recomp_jump(c, 0x88e84e0u); return;
return; }
case 0x88e84e0u: {
    {   /* 088e84e0 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e84e0u; recomp_jump(c, 0x88e84e3u); return;
return; }
case 0x88e84e3u: {
    if (c->eflags_pf) { c->eip = 0x88e84e3u; recomp_jump(c, 0x88e84eau); return; }  /* 088e84e3 JP 0x88e84ea */
    c->eip = 0x88e84e3u; recomp_jump(c, 0x88e84e5u); return;
return; }
case 0x88e84e5u: {
    c->r[0] = rd32(c->r[1]);  /* 088e84e5 MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e84e5u; recomp_jump(c, 0x88e84e7u); return;
return; }
case 0x88e84e7u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e84e7 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e84e7u; recomp_jump(c, 0x88e84eau); return;
return; }
case 0x88e84eau: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e84ea FLD float ptr [ECX] */
    c->eip = 0x88e84eau; recomp_jump(c, 0x88e84ecu); return;
return; }
case 0x88e84ecu: {
    {   /* 088e84ec FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x88e84ecu; recomp_jump(c, 0x88e84efu); return;
return; }
case 0x88e84efu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e84ef FNSTSW AX */
    c->eip = 0x88e84efu; recomp_jump(c, 0x88e84f1u); return;
return; }
case 0x88e84f1u: {
    {   /* 088e84f1 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e84f1u; recomp_jump(c, 0x88e84f4u); return;
return; }
case 0x88e84f4u: {
    if (!c->eflags_zf) { c->eip = 0x88e84f4u; recomp_jump(c, 0x88e84fbu); return; }  /* 088e84f4 JNE 0x88e84fb */
    c->eip = 0x88e84f4u; recomp_jump(c, 0x88e84f6u); return;
return; }
case 0x88e84f6u: {
    c->r[0] = rd32(c->r[1]);  /* 088e84f6 MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e84f6u; recomp_jump(c, 0x88e84f8u); return;
return; }
case 0x88e84f8u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e84f8 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e84f8u; recomp_jump(c, 0x88e84fbu); return;
return; }
case 0x88e84fbu: {
    {   /* 088e84fb INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e84fbu; recomp_jump(c, 0x88e84fcu); return;
return; }
case 0x88e84fcu: {
    {   /* 088e84fc CMP EDX,0x10 */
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
    c->eip = 0x88e84fcu; recomp_jump(c, 0x88e84ffu); return;
return; }
case 0x88e84ffu: {
    if (c->eflags_cf) { c->eip = 0x88e84ffu; recomp_jump(c, 0x88e84d3u); return; }  /* 088e84ff JB 0x88e84d3 */
    c->eip = 0x88e84ffu; recomp_jump(c, 0x88e8501u); return;
return; }
case 0x88e8501u: {
    c->eip = 0x88e8501u; recomp_jump(c, 0x88e8563u); return;  /* 088e8501 JMP 0x88e8563 */
return; }
case 0x88e8503u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088e8503 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e8503u; recomp_jump(c, 0x88e8506u); return;
return; }
case 0x88e8506u: {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 088e8506 LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x88e8506u; recomp_jump(c, 0x88e8509u); return;
return; }
case 0x88e8509u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8509 FLD float ptr [ECX] */
    c->eip = 0x88e8509u; recomp_jump(c, 0x88e850bu); return;
return; }
case 0x88e850bu: {
    {   /* 088e850b FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x88e850bu; recomp_jump(c, 0x88e850eu); return;
return; }
default: __builtin_trap(); } }
void fn_088e850e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e850eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e850e FNSTSW AX */
    c->eip = 0x88e850eu; recomp_jump(c, 0x88e8510u); return;
return; }
case 0x88e8510u: {
    {   /* 088e8510 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8510u; recomp_jump(c, 0x88e8513u); return;
return; }
case 0x88e8513u: {
    if (c->eflags_pf) { c->eip = 0x88e8513u; recomp_jump(c, 0x88e8529u); return; }  /* 088e8513 JP 0x88e8529 */
    c->eip = 0x88e8513u; recomp_jump(c, 0x88e8515u); return;
return; }
case 0x88e8515u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8515 FLD float ptr [ECX] */
    c->eip = 0x88e8515u; recomp_jump(c, 0x88e8517u); return;
return; }
case 0x88e8517u: {
    {   /* 088e8517 FCOMP float ptr [0x88012f0] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));
        fdrop(c);
    }
    c->eip = 0x88e8517u; recomp_jump(c, 0x88e851du); return;
return; }
case 0x88e851du: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e851d FNSTSW AX */
    c->eip = 0x88e851du; recomp_jump(c, 0x88e851fu); return;
return; }
case 0x88e851fu: {
    {   /* 088e851f TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e851fu; recomp_jump(c, 0x88e8522u); return;
return; }
case 0x88e8522u: {
    if (!c->eflags_zf) { c->eip = 0x88e8522u; recomp_jump(c, 0x88e8529u); return; }  /* 088e8522 JNE 0x88e8529 */
    c->eip = 0x88e8522u; recomp_jump(c, 0x88e8524u); return;
return; }
case 0x88e8524u: {
    c->r[0] = rd32(c->r[1]);  /* 088e8524 MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e8524u; recomp_jump(c, 0x88e8526u); return;
return; }
case 0x88e8526u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e8526 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e8526u; recomp_jump(c, 0x88e8529u); return;
return; }
case 0x88e8529u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8529 FLD float ptr [ECX] */
    c->eip = 0x88e8529u; recomp_jump(c, 0x88e852bu); return;
return; }
case 0x88e852bu: {
    {   /* 088e852b FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x88e852bu; recomp_jump(c, 0x88e852eu); return;
return; }
case 0x88e852eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e852e FNSTSW AX */
    c->eip = 0x88e852eu; recomp_jump(c, 0x88e8530u); return;
return; }
case 0x88e8530u: {
    {   /* 088e8530 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8530u; recomp_jump(c, 0x88e8533u); return;
return; }
case 0x88e8533u: {
    if (!c->eflags_zf) { c->eip = 0x88e8533u; recomp_jump(c, 0x88e8549u); return; }  /* 088e8533 JNE 0x88e8549 */
    c->eip = 0x88e8533u; recomp_jump(c, 0x88e8535u); return;
return; }
case 0x88e8535u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8535 FLD float ptr [ECX] */
    c->eip = 0x88e8535u; recomp_jump(c, 0x88e8537u); return;
return; }
case 0x88e8537u: {
    {   /* 088e8537 FCOMP float ptr [0x88012e4] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012e4u));
        fdrop(c);
    }
    c->eip = 0x88e8537u; recomp_jump(c, 0x88e853du); return;
return; }
case 0x88e853du: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e853d FNSTSW AX */
    c->eip = 0x88e853du; recomp_jump(c, 0x88e853fu); return;
return; }
case 0x88e853fu: {
    {   /* 088e853f TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e853fu; recomp_jump(c, 0x88e8542u); return;
return; }
case 0x88e8542u: {
    if (c->eflags_pf) { c->eip = 0x88e8542u; recomp_jump(c, 0x88e8549u); return; }  /* 088e8542 JP 0x88e8549 */
    c->eip = 0x88e8542u; recomp_jump(c, 0x88e8544u); return;
return; }
case 0x88e8544u: {
    c->r[0] = rd32(c->r[1]);  /* 088e8544 MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e8544u; recomp_jump(c, 0x88e8546u); return;
return; }
case 0x88e8546u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e8546 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e8546u; recomp_jump(c, 0x88e8549u); return;
return; }
case 0x88e8549u: {
    {   /* 088e8549 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8549u; recomp_jump(c, 0x88e854au); return;
return; }
case 0x88e854au: {
    {   /* 088e854a CMP EDX,0x10 */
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
    c->eip = 0x88e854au; recomp_jump(c, 0x88e854du); return;
return; }
case 0x88e854du: {
    if (c->eflags_cf) { c->eip = 0x88e854du; recomp_jump(c, 0x88e8503u); return; }  /* 088e854d JB 0x88e8503 */
    c->eip = 0x88e854du; recomp_jump(c, 0x88e854fu); return;
return; }
case 0x88e854fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e854f FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e854fu; recomp_jump(c, 0x88e8552u); return;
return; }
case 0x88e8552u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e8552 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e8552u; recomp_jump(c, 0x88e8555u); return;
return; }
case 0x88e8555u: {
    {   /* 088e8555 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88e8555u; recomp_jump(c, 0x88e8557u); return;
return; }
case 0x88e8557u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8557 FNSTSW AX */
    c->eip = 0x88e8557u; recomp_jump(c, 0x88e8559u); return;
return; }
case 0x88e8559u: {
    {   /* 088e8559 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8559u; recomp_jump(c, 0x88e855cu); return;
return; }
case 0x88e855cu: {
    if (c->eflags_pf) { c->eip = 0x88e855cu; recomp_jump(c, 0x88e8563u); return; }  /* 088e855c JP 0x88e8563 */
    c->eip = 0x88e855cu; recomp_jump(c, 0x88e855eu); return;
return; }
case 0x88e855eu: {
    fpush(c, 1.0);  /* 088e855e FLD1 */
    c->eip = 0x88e855eu; recomp_jump(c, 0x88e8560u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8560(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8560u: {
    {   /* 088e8560 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8560u; recomp_jump(c, 0x88e8563u); return;
return; }
case 0x88e8563u: {
    c->r[7] = (c->r[6] + 0xffffffffu);  /* 088e8563 LEA EDI,dword ptr [ESI + -0x1] */
    c->eip = 0x88e8563u; recomp_jump(c, 0x88e8566u); return;
return; }
case 0x88e8566u: {
    {   /* 088e8566 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8566u; recomp_jump(c, 0x88e8568u); return;
return; }
case 0x88e8568u: {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 088e8568 MOV dword ptr [EBP + -0x34],EDI */
    c->eip = 0x88e8568u; recomp_jump(c, 0x88e856bu); return;
return; }
case 0x88e856bu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 088e856b FILD dword ptr [EBP + -0x34] */
    c->eip = 0x88e856bu; recomp_jump(c, 0x88e856eu); return;
return; }
case 0x88e856eu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e856eu; recomp_jump(c, 0x88e8576u); return; }  /* 088e856e JGE 0x88e8576 */
    c->eip = 0x88e856eu; recomp_jump(c, 0x88e8570u); return;
return; }
case 0x88e8570u: {
    {   /* 088e8570 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8570u; recomp_jump(c, 0x88e8576u); return;
return; }
case 0x88e8576u: {
    {   /* 088e8576 FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8576u; recomp_jump(c, 0x88e8579u); return;
return; }
case 0x88e8579u: {
    wr16((c->r[5] + 0xffffffe0u), c->fpu_cw);  /* 088e8579 FNSTCW word ptr [EBP + -0x20] */
    c->eip = 0x88e8579u; recomp_jump(c, 0x88e857cu); return;
return; }
case 0x88e857cu: {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 088e857c MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x88e857cu; recomp_jump(c, 0x88e857fu); return;
return; }
case 0x88e857fu: {
    {   /* 088e857f OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e857fu; recomp_jump(c, 0x88e8584u); return;
return; }
case 0x88e8584u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 088e8584 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x88e8584u; recomp_jump(c, 0x88e8587u); return;
return; }
case 0x88e8587u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffe8u)));  /* 088e8587 FLDCW word ptr [EBP + -0x18] */
    c->eip = 0x88e8587u; recomp_jump(c, 0x88e858au); return;
return; }
case 0x88e858au: {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 088e858a MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x88e858au; recomp_jump(c, 0x88e858du); return;
return; }
case 0x88e858du: {
    {   /* 088e858d AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e858du; recomp_jump(c, 0x88e8591u); return;
return; }
case 0x88e8591u: {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 088e8591 MOV dword ptr [EBP + -0x34],EAX */
    c->eip = 0x88e8591u; recomp_jump(c, 0x88e8594u); return;
return; }
case 0x88e8594u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e8594 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e8594u; recomp_jump(c, 0x88e8597u); return;
return; }
case 0x88e8597u: {
    {   /* 088e8597 FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8597u; recomp_jump(c, 0x88e859au); return;
return; }
case 0x88e859au: {
    fcom(c, ST(c, 0), (double)rdf32(0x8807764u));  /* 088e859a FCOM float ptr [0x8807764] */
    c->eip = 0x88e859au; recomp_jump(c, 0x88e85a0u); return;
return; }
case 0x88e85a0u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e85a0 FNSTSW AX */
    c->eip = 0x88e85a0u; recomp_jump(c, 0x88e85a2u); return;
return; }
case 0x88e85a2u: {
    {   /* 088e85a2 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e85a2u; recomp_jump(c, 0x88e85a5u); return;
return; }
case 0x88e85a5u: {
    if (!c->eflags_pf) { c->eip = 0x88e85a5u; recomp_jump(c, 0x88e8750u); return; }  /* 088e85a5 JNP 0x88e8750 */
    c->eip = 0x88e85a5u; recomp_jump(c, 0x88e85abu); return;
return; }
case 0x88e85abu: {
    {   /* 088e85ab TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e85abu; recomp_jump(c, 0x88e85adu); return;
return; }
case 0x88e85adu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffdcu)));  /* 088e85ad FLD float ptr [EBP + -0x24] */
    c->eip = 0x88e85adu; recomp_jump(c, 0x88e85b0u); return;
return; }
case 0x88e85b0u: {
    fset(c, 0, fx87(c, fdivz(c, ST(c, 0), ST(c, 1))));  /* 088e85b0 FDIV ST1 */
    c->eip = 0x88e85b0u; recomp_jump(c, 0x88e85b2u); return;
return; }
case 0x88e85b2u: {
    {   /* 088e85b2 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85b2u; recomp_jump(c, 0x88e85b5u); return;
return; }
case 0x88e85b5u: {
    fdrop(c);  /* 088e85b5 FSTP ST0 */
    c->eip = 0x88e85b5u; recomp_jump(c, 0x88e85b7u); return;
return; }
case 0x88e85b7u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88e85b7u; recomp_jump(c, 0x88e85deu); return; }  /* 088e85b7 JBE 0x88e85de */
    c->eip = 0x88e85b7u; recomp_jump(c, 0x88e85b9u); return;
return; }
case 0x88e85b9u: {
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 088e85b9 MOV EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x88e85b9u; recomp_jump(c, 0x88e85bcu); return;
return; }
case 0x88e85bcu: {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 088e85bc LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x88e85bcu; recomp_jump(c, 0x88e85bfu); return;
return; }
case 0x88e85bfu: {
    {   /* 088e85bf SUB EDX,EBX */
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
    c->eip = 0x88e85bfu; recomp_jump(c, 0x88e85c1u); return;
return; }
case 0x88e85c1u: {
    c->r[0] = c->r[3];  /* 088e85c1 MOV EAX,EBX */
    c->eip = 0x88e85c1u; recomp_jump(c, 0x88e85c3u); return;
return; }
default: __builtin_trap(); } }
void fn_088e85c3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e85c3u: {
    {   /* 088e85c3 SUB ECX,EBX */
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
    c->eip = 0x88e85c3u; recomp_jump(c, 0x88e85c5u); return;
return; }
case 0x88e85c5u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e85c5 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e85c5u; recomp_jump(c, 0x88e85c8u); return;
return; }
case 0x88e85c8u: {
    {   /* 088e85c8 FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e85c8u; recomp_jump(c, 0x88e85cbu); return;
return; }
case 0x88e85cbu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e85cb FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e85cbu; recomp_jump(c, 0x88e85ceu); return;
return; }
case 0x88e85ceu: {
    {   /* 088e85ce FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e85ceu; recomp_jump(c, 0x88e85d0u); return;
return; }
case 0x88e85d0u: {
    {   /* 088e85d0 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85d0u; recomp_jump(c, 0x88e85d2u); return;
return; }
case 0x88e85d2u: {
    {   /* 088e85d2 FSTP float ptr [ECX + EAX*0x1] */
        wrf32((c->r[1] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85d2u; recomp_jump(c, 0x88e85d5u); return;
return; }
case 0x88e85d5u: {
    {   /* 088e85d5 ADD EAX,0x4 */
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
    c->eip = 0x88e85d5u; recomp_jump(c, 0x88e85d8u); return;
return; }
case 0x88e85d8u: {
    {   /* 088e85d8 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e85d8u; recomp_jump(c, 0x88e85d9u); return;
return; }
case 0x88e85d9u: {
    if (!c->eflags_zf) { c->eip = 0x88e85d9u; recomp_jump(c, 0x88e85c5u); return; }  /* 088e85d9 JNE 0x88e85c5 */
    c->eip = 0x88e85d9u; recomp_jump(c, 0x88e85dbu); return;
return; }
case 0x88e85dbu: {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 088e85db MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x88e85dbu; recomp_jump(c, 0x88e85deu); return;
return; }
case 0x88e85deu: {
    {   /* 088e85de CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e85deu; recomp_jump(c, 0x88e85e1u); return;
return; }
case 0x88e85e1u: {
    if (!c->eflags_zf) { c->eip = 0x88e85e1u; recomp_jump(c, 0x88e85edu); return; }  /* 088e85e1 JNE 0x88e85ed */
    c->eip = 0x88e85e1u; recomp_jump(c, 0x88e85e3u); return;
return; }
case 0x88e85e3u: {
    fpush(c, 0.0);  /* 088e85e3 FLDZ */
    c->eip = 0x88e85e3u; recomp_jump(c, 0x88e85e5u); return;
return; }
case 0x88e85e5u: {
    {   /* 088e85e5 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85e5u; recomp_jump(c, 0x88e85e8u); return;
return; }
case 0x88e85e8u: {
    fpush(c, 1.0);  /* 088e85e8 FLD1 */
    c->eip = 0x88e85e8u; recomp_jump(c, 0x88e85eau); return;
return; }
case 0x88e85eau: {
    {   /* 088e85ea FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85eau; recomp_jump(c, 0x88e85edu); return;
return; }
case 0x88e85edu: {
    fpush(c, 0.0);  /* 088e85ed FLDZ */
    c->eip = 0x88e85edu; recomp_jump(c, 0x88e85efu); return;
return; }
case 0x88e85efu: {
    {   /* 088e85ef XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e85efu; recomp_jump(c, 0x88e85f1u); return;
return; }
case 0x88e85f1u: {
    {   /* 088e85f1 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85f1u; recomp_jump(c, 0x88e85f4u); return;
return; }
case 0x88e85f4u: {
    fpush(c, 0.0);  /* 088e85f4 FLDZ */
    c->eip = 0x88e85f4u; recomp_jump(c, 0x88e85f6u); return;
return; }
case 0x88e85f6u: {
    {   /* 088e85f6 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85f6u; recomp_jump(c, 0x88e85f9u); return;
return; }
case 0x88e85f9u: {
    fpush(c, 0.0);  /* 088e85f9 FLDZ */
    c->eip = 0x88e85f9u; recomp_jump(c, 0x88e85fbu); return;
return; }
case 0x88e85fbu: {
    {   /* 088e85fb FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e85fbu; recomp_jump(c, 0x88e85feu); return;
return; }
case 0x88e85feu: {
    fpush(c, 0.0);  /* 088e85fe FLDZ */
    c->eip = 0x88e85feu; recomp_jump(c, 0x88e8600u); return;
return; }
case 0x88e8600u: {
    {   /* 088e8600 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8600u; recomp_jump(c, 0x88e8603u); return;
return; }
case 0x88e8603u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088e8603 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88e8603u; recomp_jump(c, 0x88e8606u); return;
return; }
case 0x88e8606u: {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 088e8606 LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x88e8606u; recomp_jump(c, 0x88e8609u); return;
return; }
case 0x88e8609u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8609 FLD float ptr [ECX] */
    c->eip = 0x88e8609u; recomp_jump(c, 0x88e860bu); return;
return; }
case 0x88e860bu: {
    {   /* 088e860b FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e860bu; recomp_jump(c, 0x88e860eu); return;
return; }
case 0x88e860eu: {
    {   /* 088e860e FMUL float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e860eu; recomp_jump(c, 0x88e8611u); return;
return; }
case 0x88e8611u: {
    fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));  /* 088e8611 FCOM float ptr [0x88012f0] */
    c->eip = 0x88e8611u; recomp_jump(c, 0x88e8617u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8617(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8617u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8617 FNSTSW AX */
    c->eip = 0x88e8617u; recomp_jump(c, 0x88e8619u); return;
return; }
case 0x88e8619u: {
    {   /* 088e8619 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8619u; recomp_jump(c, 0x88e861cu); return;
return; }
case 0x88e861cu: {
    if (c->eflags_pf) { c->eip = 0x88e861cu; recomp_jump(c, 0x88e863fu); return; }  /* 088e861c JP 0x88e863f */
    c->eip = 0x88e861cu; recomp_jump(c, 0x88e861eu); return;
return; }
case 0x88e861eu: {
    {   /* 088e861e CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e861eu; recomp_jump(c, 0x88e8621u); return;
return; }
case 0x88e8621u: {
    fdrop(c);  /* 088e8621 FSTP ST0 */
    c->eip = 0x88e8621u; recomp_jump(c, 0x88e8623u); return;
return; }
case 0x88e8623u: {
    if (!c->eflags_zf) { c->eip = 0x88e8623u; recomp_jump(c, 0x88e863bu); return; }  /* 088e8623 JNE 0x88e863b */
    c->eip = 0x88e8623u; recomp_jump(c, 0x88e8625u); return;
return; }
case 0x88e8625u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e8625 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e8625u; recomp_jump(c, 0x88e8628u); return;
return; }
case 0x88e8628u: {
    {   /* 088e8628 FMUL float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8628u; recomp_jump(c, 0x88e862eu); return;
return; }
case 0x88e862eu: {
    {   /* 088e862e FCOMP float ptr [ECX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[1]));
        fdrop(c);
    }
    c->eip = 0x88e862eu; recomp_jump(c, 0x88e8630u); return;
return; }
case 0x88e8630u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8630 FNSTSW AX */
    c->eip = 0x88e8630u; recomp_jump(c, 0x88e8632u); return;
return; }
case 0x88e8632u: {
    {   /* 088e8632 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8632u; recomp_jump(c, 0x88e8635u); return;
return; }
case 0x88e8635u: {
    if (c->eflags_zf) { c->eip = 0x88e8635u; recomp_jump(c, 0x88e86c0u); return; }  /* 088e8635 JE 0x88e86c0 */
    c->eip = 0x88e8635u; recomp_jump(c, 0x88e863bu); return;
return; }
case 0x88e863bu: {
    {   /* 088e863b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e863bu; recomp_jump(c, 0x88e863du); return;
return; }
case 0x88e863du: {
    c->eip = 0x88e863du; recomp_jump(c, 0x88e867eu); return;  /* 088e863d JMP 0x88e867e */
return; }
case 0x88e863fu: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffdcu)));  /* 088e863f FCOM float ptr [EBP + -0x24] */
    c->eip = 0x88e863fu; recomp_jump(c, 0x88e8642u); return;
return; }
case 0x88e8642u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8642 FNSTSW AX */
    c->eip = 0x88e8642u; recomp_jump(c, 0x88e8644u); return;
return; }
case 0x88e8644u: {
    {   /* 088e8644 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8644u; recomp_jump(c, 0x88e8647u); return;
return; }
case 0x88e8647u: {
    if (!c->eflags_zf) { c->eip = 0x88e8647u; recomp_jump(c, 0x88e866cu); return; }  /* 088e8647 JNE 0x88e866c */
    c->eip = 0x88e8647u; recomp_jump(c, 0x88e8649u); return;
return; }
case 0x88e8649u: {
    {   /* 088e8649 CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8649u; recomp_jump(c, 0x88e864cu); return;
return; }
case 0x88e864cu: {
    fdrop(c);  /* 088e864c FSTP ST0 */
    c->eip = 0x88e864cu; recomp_jump(c, 0x88e864eu); return;
return; }
case 0x88e864eu: {
    if (!c->eflags_zf) { c->eip = 0x88e864eu; recomp_jump(c, 0x88e8668u); return; }  /* 088e864e JNE 0x88e8668 */
    c->eip = 0x88e864eu; recomp_jump(c, 0x88e8650u); return;
return; }
case 0x88e8650u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e8650 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e8650u; recomp_jump(c, 0x88e8653u); return;
return; }
case 0x88e8653u: {
    {   /* 088e8653 FADD float ptr [0x88012e4] */
        double v_ = (double)rdf32(0x88012e4u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8653u; recomp_jump(c, 0x88e8659u); return;
return; }
case 0x88e8659u: {
    {   /* 088e8659 FMUL float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8659u; recomp_jump(c, 0x88e865fu); return;
return; }
case 0x88e865fu: {
    {   /* 088e865f FCOMP float ptr [ECX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[1]));
        fdrop(c);
    }
    c->eip = 0x88e865fu; recomp_jump(c, 0x88e8661u); return;
return; }
case 0x88e8661u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8661 FNSTSW AX */
    c->eip = 0x88e8661u; recomp_jump(c, 0x88e8663u); return;
return; }
case 0x88e8663u: {
    {   /* 088e8663 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8663u; recomp_jump(c, 0x88e8666u); return;
return; }
case 0x88e8666u: {
    if (!c->eflags_pf) { c->eip = 0x88e8666u; recomp_jump(c, 0x88e86c0u); return; }  /* 088e8666 JNP 0x88e86c0 */
    c->eip = 0x88e8666u; recomp_jump(c, 0x88e8668u); return;
return; }
case 0x88e8668u: {
    c->r[0] = c->r[7];  /* 088e8668 MOV EAX,EDI */
    c->eip = 0x88e8668u; recomp_jump(c, 0x88e866au); return;
return; }
case 0x88e866au: {
    c->eip = 0x88e866au; recomp_jump(c, 0x88e867eu); return;  /* 088e866a JMP 0x88e867e */
return; }
case 0x88e866cu: {
    {   /* 088e866c FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e866cu; recomp_jump(c, 0x88e8672u); return;
return; }
case 0x88e8672u: {
    {   /* 088e8672 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8672u; recomp_jump(c, 0x88e8675u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8675(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8675u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 088e8675 FLD float ptr [EBP + -0x2c] */
    c->eip = 0x88e8675u; recomp_jump(c, 0x88e8678u); return;
return; }
case 0x88e8678u: {
    {   /* 088e8678 FISTP dword ptr [EBP + -0x30] */
        wr32((c->r[5] + 0xffffffd0u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e8678u; recomp_jump(c, 0x88e867bu); return;
return; }
case 0x88e867bu: {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 088e867b MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x88e867bu; recomp_jump(c, 0x88e867eu); return;
return; }
case 0x88e867eu: {
    {   /* 088e867e CMP EAX,ESI */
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
    c->eip = 0x88e867eu; recomp_jump(c, 0x88e8680u); return;
return; }
case 0x88e8680u: {
    if (!c->eflags_cf) { c->eip = 0x88e8680u; recomp_jump(c, 0x88e86c0u); return; }  /* 088e8680 JAE 0x88e86c0 */
    c->eip = 0x88e8680u; recomp_jump(c, 0x88e8682u); return;
return; }
case 0x88e8682u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8682 FLD float ptr [ECX] */
    c->eip = 0x88e8682u; recomp_jump(c, 0x88e8684u); return;
return; }
case 0x88e8684u: {
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 088e8684 SHL EAX,0x2 */
    c->eip = 0x88e8684u; recomp_jump(c, 0x88e8687u); return;
return; }
case 0x88e8687u: {
    {   /* 088e8687 FSUB float ptr [EBP + EAX*0x1 + -0x54] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8687u; recomp_jump(c, 0x88e868bu); return;
return; }
case 0x88e868bu: {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 088e868b MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x88e868bu; recomp_jump(c, 0x88e868eu); return;
return; }
case 0x88e868eu: {
    fpush_st(c, 0);  /* 088e868e FLD ST0 */
    c->eip = 0x88e868eu; recomp_jump(c, 0x88e8690u); return;
return; }
case 0x88e8690u: {
    {   /* 088e8690 FMUL float ptr [EAX + EBX*0x1] */
        double v_ = (double)rdf32((c->r[0] + c->r[3]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8690u; recomp_jump(c, 0x88e8693u); return;
return; }
case 0x88e8693u: {
    {   /* 088e8693 FADD float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8693u; recomp_jump(c, 0x88e8696u); return;
return; }
case 0x88e8696u: {
    {   /* 088e8696 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8696u; recomp_jump(c, 0x88e8699u); return;
return; }
case 0x88e8699u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[3])));  /* 088e8699 FLD float ptr [EAX + EBX*0x1] */
    c->eip = 0x88e8699u; recomp_jump(c, 0x88e869cu); return;
return; }
case 0x88e869cu: {
    {   /* 088e869c ADD EAX,ECX */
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
    c->eip = 0x88e869cu; recomp_jump(c, 0x88e869eu); return;
return; }
case 0x88e869eu: {
    fpush_st(c, 0);  /* 088e869e FLD ST0 */
    c->eip = 0x88e869eu; recomp_jump(c, 0x88e86a0u); return;
return; }
case 0x88e86a0u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e86a0 FMUL ST1 */
    c->eip = 0x88e86a0u; recomp_jump(c, 0x88e86a2u); return;
return; }
case 0x88e86a2u: {
    {   /* 088e86a2 FADD float ptr [EBP + -0x14] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e86a2u; recomp_jump(c, 0x88e86a5u); return;
return; }
case 0x88e86a5u: {
    {   /* 088e86a5 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e86a5u; recomp_jump(c, 0x88e86a8u); return;
return; }
case 0x88e86a8u: {
    fdrop(c);  /* 088e86a8 FSTP ST0 */
    c->eip = 0x88e86a8u; recomp_jump(c, 0x88e86aau); return;
return; }
case 0x88e86aau: {
    {   /* 088e86aa FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e86aau; recomp_jump(c, 0x88e86acu); return;
return; }
case 0x88e86acu: {
    {   /* 088e86ac FADD float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e86acu; recomp_jump(c, 0x88e86afu); return;
return; }
case 0x88e86afu: {
    {   /* 088e86af FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e86afu; recomp_jump(c, 0x88e86b2u); return;
return; }
case 0x88e86b2u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088e86b2 FLD float ptr [EAX] */
    c->eip = 0x88e86b2u; recomp_jump(c, 0x88e86b4u); return;
return; }
case 0x88e86b4u: {
    fpush_st(c, 0);  /* 088e86b4 FLD ST0 */
    c->eip = 0x88e86b4u; recomp_jump(c, 0x88e86b6u); return;
return; }
case 0x88e86b6u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e86b6 FMUL ST1 */
    c->eip = 0x88e86b6u; recomp_jump(c, 0x88e86b8u); return;
return; }
case 0x88e86b8u: {
    {   /* 088e86b8 FADD float ptr [EBP + -0x18] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e86b8u; recomp_jump(c, 0x88e86bbu); return;
return; }
case 0x88e86bbu: {
    {   /* 088e86bb FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e86bbu; recomp_jump(c, 0x88e86beu); return;
return; }
case 0x88e86beu: {
    fdrop(c);  /* 088e86be FSTP ST0 */
    c->eip = 0x88e86beu; recomp_jump(c, 0x88e86c0u); return;
return; }
case 0x88e86c0u: {
    {   /* 088e86c0 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e86c0u; recomp_jump(c, 0x88e86c1u); return;
return; }
case 0x88e86c1u: {
    {   /* 088e86c1 CMP EDX,0x10 */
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
    c->eip = 0x88e86c1u; recomp_jump(c, 0x88e86c4u); return;
return; }
case 0x88e86c4u: {
    if (c->eflags_cf) { c->eip = 0x88e86c4u; recomp_jump(c, 0x88e8603u); return; }  /* 088e86c4 JB 0x88e8603 */
    c->eip = 0x88e86c4u; recomp_jump(c, 0x88e86cau); return;
return; }
default: __builtin_trap(); } }
void fn_088e86ca(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e86cau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e86ca FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e86cau; recomp_jump(c, 0x88e86cdu); return;
return; }
case 0x88e86cdu: {
    {   /* 088e86cd FCOMP float ptr [0x88012f0] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));
        fdrop(c);
    }
    c->eip = 0x88e86cdu; recomp_jump(c, 0x88e86d3u); return;
return; }
case 0x88e86d3u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e86d3 FNSTSW AX */
    c->eip = 0x88e86d3u; recomp_jump(c, 0x88e86d5u); return;
return; }
case 0x88e86d5u: {
    {   /* 088e86d5 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e86d5u; recomp_jump(c, 0x88e86d8u); return;
return; }
case 0x88e86d8u: {
    if (!c->eflags_zf) { c->eip = 0x88e86d8u; recomp_jump(c, 0x88e86e6u); return; }  /* 088e86d8 JNE 0x88e86e6 */
    c->eip = 0x88e86d8u; recomp_jump(c, 0x88e86dau); return;
return; }
case 0x88e86dau: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 088e86da FLD float ptr [EBP + -0xc] */
    c->eip = 0x88e86dau; recomp_jump(c, 0x88e86ddu); return;
return; }
case 0x88e86ddu: {
    {   /* 088e86dd FDIV float ptr [EBP + -0x14] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x88e86ddu; recomp_jump(c, 0x88e86e0u); return;
return; }
case 0x88e86e0u: {
    {   /* 088e86e0 FSUBR float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x88e86e0u; recomp_jump(c, 0x88e86e3u); return;
return; }
case 0x88e86e3u: {
    {   /* 088e86e3 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e86e3u; recomp_jump(c, 0x88e86e6u); return;
return; }
case 0x88e86e6u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e86e6 FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e86e6u; recomp_jump(c, 0x88e86e9u); return;
return; }
case 0x88e86e9u: {
    {   /* 088e86e9 FCOMP float ptr [0x88012f0] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));
        fdrop(c);
    }
    c->eip = 0x88e86e9u; recomp_jump(c, 0x88e86efu); return;
return; }
case 0x88e86efu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e86ef FNSTSW AX */
    c->eip = 0x88e86efu; recomp_jump(c, 0x88e86f1u); return;
return; }
case 0x88e86f1u: {
    {   /* 088e86f1 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e86f1u; recomp_jump(c, 0x88e86f4u); return;
return; }
case 0x88e86f4u: {
    if (!c->eflags_zf) { c->eip = 0x88e86f4u; recomp_jump(c, 0x88e8702u); return; }  /* 088e86f4 JNE 0x88e8702 */
    c->eip = 0x88e86f4u; recomp_jump(c, 0x88e86f6u); return;
return; }
case 0x88e86f6u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e86f6 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e86f6u; recomp_jump(c, 0x88e86f9u); return;
return; }
case 0x88e86f9u: {
    {   /* 088e86f9 FDIV float ptr [EBP + -0x18] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x88e86f9u; recomp_jump(c, 0x88e86fcu); return;
return; }
case 0x88e86fcu: {
    {   /* 088e86fc FSUBR float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x88e86fcu; recomp_jump(c, 0x88e86ffu); return;
return; }
case 0x88e86ffu: {
    {   /* 088e86ff FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e86ffu; recomp_jump(c, 0x88e8702u); return;
return; }
case 0x88e8702u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e8702 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e8702u; recomp_jump(c, 0x88e8705u); return;
return; }
case 0x88e8705u: {
    {   /* 088e8705 FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x88e8705u; recomp_jump(c, 0x88e8708u); return;
return; }
case 0x88e8708u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8708 FNSTSW AX */
    c->eip = 0x88e8708u; recomp_jump(c, 0x88e870au); return;
return; }
case 0x88e870au: {
    {   /* 088e870a TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e870au; recomp_jump(c, 0x88e870du); return;
return; }
case 0x88e870du: {
    if (!c->eflags_zf) { c->eip = 0x88e870du; recomp_jump(c, 0x88e871bu); return; }  /* 088e870d JNE 0x88e871b */
    c->eip = 0x88e870du; recomp_jump(c, 0x88e870fu); return;
return; }
case 0x88e870fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e870f FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e870fu; recomp_jump(c, 0x88e8712u); return;
return; }
case 0x88e8712u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 088e8712 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x88e8712u; recomp_jump(c, 0x88e8715u); return;
return; }
case 0x88e8715u: {
    {   /* 088e8715 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8715u; recomp_jump(c, 0x88e8718u); return;
return; }
case 0x88e8718u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e8718 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e8718u; recomp_jump(c, 0x88e871bu); return;
return; }
case 0x88e871bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 088e871b FLD float ptr [EBP + -0xc] */
    c->eip = 0x88e871bu; recomp_jump(c, 0x88e871eu); return;
return; }
case 0x88e871eu: {
    {   /* 088e871e FMUL float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e871eu; recomp_jump(c, 0x88e8721u); return;
return; }
case 0x88e8721u: {
    {   /* 088e8721 FCOMP float ptr [0x8801808] */
        fcom(c, ST(c, 0), (double)rdf32(0x8801808u));
        fdrop(c);
    }
    c->eip = 0x88e8721u; recomp_jump(c, 0x88e8727u); return;
return; }
case 0x88e8727u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8727 FNSTSW AX */
    c->eip = 0x88e8727u; recomp_jump(c, 0x88e8729u); return;
return; }
case 0x88e8729u: {
    {   /* 088e8729 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8729u; recomp_jump(c, 0x88e872cu); return;
return; }
default: __builtin_trap(); } }
void fn_088e872c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e872cu: {
    if (c->eflags_pf) { c->eip = 0x88e872cu; recomp_jump(c, 0x88e8741u); return; }  /* 088e872c JP 0x88e8741 */
    c->eip = 0x88e872cu; recomp_jump(c, 0x88e872eu); return;
return; }
case 0x88e872eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e872e FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e872eu; recomp_jump(c, 0x88e8731u); return;
return; }
case 0x88e8731u: {
    {   /* 088e8731 FMUL float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8731u; recomp_jump(c, 0x88e8734u); return;
return; }
case 0x88e8734u: {
    {   /* 088e8734 FCOMP float ptr [0x8801808] */
        fcom(c, ST(c, 0), (double)rdf32(0x8801808u));
        fdrop(c);
    }
    c->eip = 0x88e8734u; recomp_jump(c, 0x88e873au); return;
return; }
case 0x88e873au: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e873a FNSTSW AX */
    c->eip = 0x88e873au; recomp_jump(c, 0x88e873cu); return;
return; }
case 0x88e873cu: {
    {   /* 088e873c TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e873cu; recomp_jump(c, 0x88e873fu); return;
return; }
case 0x88e873fu: {
    if (!c->eflags_pf) { c->eip = 0x88e873fu; recomp_jump(c, 0x88e8752u); return; }  /* 088e873f JNP 0x88e8752 */
    c->eip = 0x88e873fu; recomp_jump(c, 0x88e8741u); return;
return; }
case 0x88e8741u: {
    {   /* 088e8741 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8741u; recomp_jump(c, 0x88e8744u); return;
return; }
case 0x88e8744u: {
    {   /* 088e8744 CMP dword ptr [EBP + -0x20],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    c->eip = 0x88e8744u; recomp_jump(c, 0x88e8748u); return;
return; }
case 0x88e8748u: {
    if (c->eflags_cf) { c->eip = 0x88e8748u; recomp_jump(c, 0x88e8594u); return; }  /* 088e8748 JB 0x88e8594 */
    c->eip = 0x88e8748u; recomp_jump(c, 0x88e874eu); return;
return; }
case 0x88e874eu: {
    c->eip = 0x88e874eu; recomp_jump(c, 0x88e8752u); return;  /* 088e874e JMP 0x88e8752 */
return; }
case 0x88e8750u: {
    fdrop(c);  /* 088e8750 FSTP ST0 */
    c->eip = 0x88e8750u; recomp_jump(c, 0x88e8752u); return;
return; }
case 0x88e8752u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffccu)));  /* 088e8752 FLDCW word ptr [EBP + -0x34] */
    c->eip = 0x88e8752u; recomp_jump(c, 0x88e8755u); return;
return; }
case 0x88e8755u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e8755 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e8755u; recomp_jump(c, 0x88e8758u); return;
return; }
case 0x88e8758u: {
    {   /* 088e8758 FCOMP float ptr [0x88012f0] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));
        fdrop(c);
    }
    c->eip = 0x88e8758u; recomp_jump(c, 0x88e875eu); return;
return; }
case 0x88e875eu: {
    {   /* 088e875e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e875eu; recomp_jump(c, 0x88e875fu); return;
return; }
case 0x88e875fu: {
    {   /* 088e875f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e875fu; recomp_jump(c, 0x88e8760u); return;
return; }
case 0x88e8760u: {
    {   /* 088e8760 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e8760u; recomp_jump(c, 0x88e8761u); return;
return; }
case 0x88e8761u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8761 FNSTSW AX */
    c->eip = 0x88e8761u; recomp_jump(c, 0x88e8763u); return;
return; }
case 0x88e8763u: {
    {   /* 088e8763 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8763u; recomp_jump(c, 0x88e8766u); return;
return; }
case 0x88e8766u: {
    if (c->eflags_pf) { c->eip = 0x88e8766u; recomp_jump(c, 0x88e876cu); return; }  /* 088e8766 JP 0x88e876c */
    c->eip = 0x88e8766u; recomp_jump(c, 0x88e8768u); return;
return; }
case 0x88e8768u: {
    fpush(c, 0.0);  /* 088e8768 FLDZ */
    c->eip = 0x88e8768u; recomp_jump(c, 0x88e876au); return;
return; }
case 0x88e876au: {
    c->eip = 0x88e876au; recomp_jump(c, 0x88e8783u); return;  /* 088e876a JMP 0x88e8783 */
return; }
case 0x88e876cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e876c FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e876cu; recomp_jump(c, 0x88e876fu); return;
return; }
case 0x88e876fu: {
    {   /* 088e876f FCOMP float ptr [0x88012e4] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012e4u));
        fdrop(c);
    }
    c->eip = 0x88e876fu; recomp_jump(c, 0x88e8775u); return;
return; }
case 0x88e8775u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8775 FNSTSW AX */
    c->eip = 0x88e8775u; recomp_jump(c, 0x88e8777u); return;
return; }
case 0x88e8777u: {
    {   /* 088e8777 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8777u; recomp_jump(c, 0x88e877au); return;
return; }
case 0x88e877au: {
    if (!c->eflags_zf) { c->eip = 0x88e877au; recomp_jump(c, 0x88e8780u); return; }  /* 088e877a JNE 0x88e8780 */
    c->eip = 0x88e877au; recomp_jump(c, 0x88e877cu); return;
return; }
case 0x88e877cu: {
    fpush(c, 1.0);  /* 088e877c FLD1 */
    c->eip = 0x88e877cu; recomp_jump(c, 0x88e877eu); return;
return; }
case 0x88e877eu: {
    c->eip = 0x88e877eu; recomp_jump(c, 0x88e8783u); return;  /* 088e877e JMP 0x88e8783 */
return; }
case 0x88e8780u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e8780 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e8780u; recomp_jump(c, 0x88e8783u); return;
return; }
case 0x88e8783u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e8783 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e8783u; recomp_jump(c, 0x88e8786u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8786(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8786u: {
    {   /* 088e8786 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8786u; recomp_jump(c, 0x88e8788u); return;
return; }
case 0x88e8788u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e8788 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e8788u; recomp_jump(c, 0x88e878bu); return;
return; }
case 0x88e878bu: {
    {   /* 088e878b FCOMP float ptr [0x88012f0] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));
        fdrop(c);
    }
    c->eip = 0x88e878bu; recomp_jump(c, 0x88e8791u); return;
return; }
case 0x88e8791u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8791 FNSTSW AX */
    c->eip = 0x88e8791u; recomp_jump(c, 0x88e8793u); return;
return; }
case 0x88e8793u: {
    {   /* 088e8793 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8793u; recomp_jump(c, 0x88e8796u); return;
return; }
case 0x88e8796u: {
    if (c->eflags_pf) { c->eip = 0x88e8796u; recomp_jump(c, 0x88e879cu); return; }  /* 088e8796 JP 0x88e879c */
    c->eip = 0x88e8796u; recomp_jump(c, 0x88e8798u); return;
return; }
case 0x88e8798u: {
    fpush(c, 0.0);  /* 088e8798 FLDZ */
    c->eip = 0x88e8798u; recomp_jump(c, 0x88e879au); return;
return; }
case 0x88e879au: {
    c->eip = 0x88e879au; recomp_jump(c, 0x88e87b3u); return;  /* 088e879a JMP 0x88e87b3 */
return; }
case 0x88e879cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e879c FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e879cu; recomp_jump(c, 0x88e879fu); return;
return; }
case 0x88e879fu: {
    {   /* 088e879f FCOMP float ptr [0x88012e4] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012e4u));
        fdrop(c);
    }
    c->eip = 0x88e879fu; recomp_jump(c, 0x88e87a5u); return;
return; }
case 0x88e87a5u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e87a5 FNSTSW AX */
    c->eip = 0x88e87a5u; recomp_jump(c, 0x88e87a7u); return;
return; }
case 0x88e87a7u: {
    {   /* 088e87a7 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e87a7u; recomp_jump(c, 0x88e87aau); return;
return; }
case 0x88e87aau: {
    if (!c->eflags_zf) { c->eip = 0x88e87aau; recomp_jump(c, 0x88e87b0u); return; }  /* 088e87aa JNE 0x88e87b0 */
    c->eip = 0x88e87aau; recomp_jump(c, 0x88e87acu); return;
return; }
case 0x88e87acu: {
    fpush(c, 1.0);  /* 088e87ac FLD1 */
    c->eip = 0x88e87acu; recomp_jump(c, 0x88e87aeu); return;
return; }
case 0x88e87aeu: {
    c->eip = 0x88e87aeu; recomp_jump(c, 0x88e87b3u); return;  /* 088e87ae JMP 0x88e87b3 */
return; }
case 0x88e87b0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e87b0 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e87b0u; recomp_jump(c, 0x88e87b3u); return;
return; }
case 0x88e87b3u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e87b3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e87b3u; recomp_jump(c, 0x88e87b6u); return;
return; }
case 0x88e87b6u: {
    {   /* 088e87b6 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e87b6u; recomp_jump(c, 0x88e87b8u); return;
return; }
case 0x88e87b8u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e87b8 LEAVE */
    c->eip = 0x88e87b8u; recomp_jump(c, 0x88e87b9u); return;
return; }
case 0x88e87b9u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 088e87b9 RET 0x10 */
return; }
case 0x88e87c1u: {
    c->r[7] = c->r[7];  /* 088e87c1 MOV EDI,EDI */
    c->eip = 0x88e87c1u; recomp_jump(c, 0x88e87c3u); return;
return; }
case 0x88e87c3u: {
    {   /* 088e87c3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e87c3u; recomp_jump(c, 0x88e87c4u); return;
return; }
case 0x88e87c4u: {
    c->r[5] = c->r[4];  /* 088e87c4 MOV EBP,ESP */
    c->eip = 0x88e87c4u; recomp_jump(c, 0x88e87c6u); return;
return; }
case 0x88e87c6u: {
    {   /* 088e87c6 SUB ESP,0xc0 */
        uint32_t a_ = c->r[4], b_ = 0xc0u;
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
    c->eip = 0x88e87c6u; recomp_jump(c, 0x88e87ccu); return;
return; }
case 0x88e87ccu: {
    {   /* 088e87cc CMP dword ptr [EBP + 0x14],0x3 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e87ccu; recomp_jump(c, 0x88e87d0u); return;
return; }
case 0x88e87d0u: {
    if (!c->eflags_zf) { c->eip = 0x88e87d0u; recomp_jump(c, 0x88e87e2u); return; }  /* 088e87d0 JNE 0x88e87e2 */
    c->eip = 0x88e87d0u; recomp_jump(c, 0x88e87d2u); return;
return; }
case 0x88e87d2u: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x8807808u));  /* 088e87d2 MOV dword ptr [EBP + -0x58],0x8807808 */
    c->eip = 0x88e87d2u; recomp_jump(c, 0x88e87d9u); return;
return; }
case 0x88e87d9u: {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x88077fcu));  /* 088e87d9 MOV dword ptr [EBP + -0x64],0x88077fc */
    c->eip = 0x88e87d9u; recomp_jump(c, 0x88e87e0u); return;
return; }
case 0x88e87e0u: {
    c->eip = 0x88e87e0u; recomp_jump(c, 0x88e87f0u); return;  /* 088e87e0 JMP 0x88e87f0 */
return; }
case 0x88e87e2u: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x88077ecu));  /* 088e87e2 MOV dword ptr [EBP + -0x58],0x88077ec */
    c->eip = 0x88e87e2u; recomp_jump(c, 0x88e87e9u); return;
return; }
case 0x88e87e9u: {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x88077dcu));  /* 088e87e9 MOV dword ptr [EBP + -0x64],0x88077dc */
    c->eip = 0x88e87e9u; recomp_jump(c, 0x88e87f0u); return;
return; }
case 0x88e87f0u: {
    {   /* 088e87f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e87f0u; recomp_jump(c, 0x88e87f1u); return;
return; }
default: __builtin_trap(); } }
void fn_088e87f1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e87f1u: {
    fpush(c, 0.0);  /* 088e87f1 FLDZ */
    c->eip = 0x88e87f1u; recomp_jump(c, 0x88e87f3u); return;
return; }
case 0x88e87f3u: {
    {   /* 088e87f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e87f3u; recomp_jump(c, 0x88e87f4u); return;
return; }
case 0x88e87f4u: {
    {   /* 088e87f4 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e87f4u; recomp_jump(c, 0x88e87f7u); return;
return; }
case 0x88e87f7u: {
    c->r[6] = 0x8a02e44u;  /* 088e87f7 MOV ESI,0x8a02e44 */
    c->eip = 0x88e87f7u; recomp_jump(c, 0x88e87fcu); return;
return; }
case 0x88e87fcu: {
    fpush(c, 0.0);  /* 088e87fc FLDZ */
    c->eip = 0x88e87fcu; recomp_jump(c, 0x88e87feu); return;
return; }
case 0x88e87feu: {
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 088e87fe LEA EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x88e87feu; recomp_jump(c, 0x88e8801u); return;
return; }
case 0x88e8801u: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 088e8801 FST float ptr [EBP + -0x1c] */
    c->eip = 0x88e8801u; recomp_jump(c, 0x88e8804u); return;
return; }
case 0x88e8804u: {
    movsd(c);  /* 088e8804 MOVSD */
    c->eip = 0x88e8804u; recomp_jump(c, 0x88e8805u); return;
return; }
case 0x88e8805u: {
    fpush(c, 0.0);  /* 088e8805 FLDZ */
    c->eip = 0x88e8805u; recomp_jump(c, 0x88e8807u); return;
return; }
case 0x88e8807u: {
    movsd(c);  /* 088e8807 MOVSD */
    c->eip = 0x88e8807u; recomp_jump(c, 0x88e8808u); return;
return; }
case 0x88e8808u: {
    {   /* 088e8808 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8808u; recomp_jump(c, 0x88e880bu); return;
return; }
case 0x88e880bu: {
    movsd(c);  /* 088e880b MOVSD */
    c->eip = 0x88e880bu; recomp_jump(c, 0x88e880cu); return;
return; }
case 0x88e880cu: {
    movsd(c);  /* 088e880c MOVSD */
    c->eip = 0x88e880cu; recomp_jump(c, 0x88e880du); return;
return; }
case 0x88e880du: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 088e880d MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x88e880du; recomp_jump(c, 0x88e8810u); return;
return; }
case 0x88e8810u: {
    {   /* 088e8810 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8810u; recomp_jump(c, 0x88e8812u); return;
return; }
case 0x88e8812u: {
    {   /* 088e8812 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    c->eip = 0x88e8812u; recomp_jump(c, 0x88e8815u); return;
return; }
case 0x88e8815u: {
    {   /* 088e8815 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e8815u; recomp_jump(c, 0x88e8816u); return;
return; }
case 0x88e8816u: {
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[6]));  /* 088e8816 MOV dword ptr [EBP + -0x7c],ESI */
    c->eip = 0x88e8816u; recomp_jump(c, 0x88e8819u); return;
return; }
case 0x88e8819u: {
    c->r[1] = c->r[6];  /* 088e8819 MOV ECX,ESI */
    c->eip = 0x88e8819u; recomp_jump(c, 0x88e881bu); return;
return; }
case 0x88e881bu: {
    c->r[2] = c->r[7];  /* 088e881b MOV EDX,EDI */
    c->eip = 0x88e881bu; recomp_jump(c, 0x88e881du); return;
return; }
case 0x88e881du: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff8u)));  /* 088e881d FLD float ptr [ECX + -0x8] */
    c->eip = 0x88e881du; recomp_jump(c, 0x88e8820u); return;
return; }
case 0x88e8820u: {
    {   /* 088e8820 FCOMP float ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    c->eip = 0x88e8820u; recomp_jump(c, 0x88e8823u); return;
return; }
case 0x88e8823u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8823 FNSTSW AX */
    c->eip = 0x88e8823u; recomp_jump(c, 0x88e8825u); return;
return; }
case 0x88e8825u: {
    {   /* 088e8825 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8825u; recomp_jump(c, 0x88e8828u); return;
return; }
case 0x88e8828u: {
    if (c->eflags_pf) { c->eip = 0x88e8828u; recomp_jump(c, 0x88e8830u); return; }  /* 088e8828 JP 0x88e8830 */
    c->eip = 0x88e8828u; recomp_jump(c, 0x88e882au); return;
return; }
case 0x88e882au: {
    c->r[0] = rd32((c->r[1] + 0xfffffff8u));  /* 088e882a MOV EAX,dword ptr [ECX + -0x8] */
    c->eip = 0x88e882au; recomp_jump(c, 0x88e882du); return;
return; }
case 0x88e882du: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 088e882d MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x88e882du; recomp_jump(c, 0x88e8830u); return;
return; }
case 0x88e8830u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 088e8830 FLD float ptr [ECX + -0x4] */
    c->eip = 0x88e8830u; recomp_jump(c, 0x88e8833u); return;
return; }
case 0x88e8833u: {
    {   /* 088e8833 FCOMP float ptr [EBP + -0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff4u)));
        fdrop(c);
    }
    c->eip = 0x88e8833u; recomp_jump(c, 0x88e8836u); return;
return; }
case 0x88e8836u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8836 FNSTSW AX */
    c->eip = 0x88e8836u; recomp_jump(c, 0x88e8838u); return;
return; }
case 0x88e8838u: {
    {   /* 088e8838 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8838u; recomp_jump(c, 0x88e883bu); return;
return; }
case 0x88e883bu: {
    if (c->eflags_pf) { c->eip = 0x88e883bu; recomp_jump(c, 0x88e8843u); return; }  /* 088e883b JP 0x88e8843 */
    c->eip = 0x88e883bu; recomp_jump(c, 0x88e883du); return;
return; }
default: __builtin_trap(); } }
void fn_088e883d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e883du: {
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 088e883d MOV EAX,dword ptr [ECX + -0x4] */
    c->eip = 0x88e883du; recomp_jump(c, 0x88e8840u); return;
return; }
case 0x88e8840u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 088e8840 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x88e8840u; recomp_jump(c, 0x88e8843u); return;
return; }
case 0x88e8843u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8843 FLD float ptr [ECX] */
    c->eip = 0x88e8843u; recomp_jump(c, 0x88e8845u); return;
return; }
case 0x88e8845u: {
    {   /* 088e8845 FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x88e8845u; recomp_jump(c, 0x88e8848u); return;
return; }
case 0x88e8848u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8848 FNSTSW AX */
    c->eip = 0x88e8848u; recomp_jump(c, 0x88e884au); return;
return; }
case 0x88e884au: {
    {   /* 088e884a TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e884au; recomp_jump(c, 0x88e884du); return;
return; }
case 0x88e884du: {
    if (c->eflags_pf) { c->eip = 0x88e884du; recomp_jump(c, 0x88e8854u); return; }  /* 088e884d JP 0x88e8854 */
    c->eip = 0x88e884du; recomp_jump(c, 0x88e884fu); return;
return; }
case 0x88e884fu: {
    c->r[0] = rd32(c->r[1]);  /* 088e884f MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e884fu; recomp_jump(c, 0x88e8851u); return;
return; }
case 0x88e8851u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e8851 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e8851u; recomp_jump(c, 0x88e8854u); return;
return; }
case 0x88e8854u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff8u)));  /* 088e8854 FLD float ptr [ECX + -0x8] */
    c->eip = 0x88e8854u; recomp_jump(c, 0x88e8857u); return;
return; }
case 0x88e8857u: {
    {   /* 088e8857 FCOMP float ptr [EBP + -0x20] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffe0u)));
        fdrop(c);
    }
    c->eip = 0x88e8857u; recomp_jump(c, 0x88e885au); return;
return; }
case 0x88e885au: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e885a FNSTSW AX */
    c->eip = 0x88e885au; recomp_jump(c, 0x88e885cu); return;
return; }
case 0x88e885cu: {
    {   /* 088e885c TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e885cu; recomp_jump(c, 0x88e885fu); return;
return; }
case 0x88e885fu: {
    if (!c->eflags_zf) { c->eip = 0x88e885fu; recomp_jump(c, 0x88e8867u); return; }  /* 088e885f JNE 0x88e8867 */
    c->eip = 0x88e885fu; recomp_jump(c, 0x88e8861u); return;
return; }
case 0x88e8861u: {
    c->r[0] = rd32((c->r[1] + 0xfffffff8u));  /* 088e8861 MOV EAX,dword ptr [ECX + -0x8] */
    c->eip = 0x88e8861u; recomp_jump(c, 0x88e8864u); return;
return; }
case 0x88e8864u: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 088e8864 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x88e8864u; recomp_jump(c, 0x88e8867u); return;
return; }
case 0x88e8867u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 088e8867 FCOM float ptr [ECX + -0x4] */
    c->eip = 0x88e8867u; recomp_jump(c, 0x88e886au); return;
return; }
case 0x88e886au: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e886a FNSTSW AX */
    c->eip = 0x88e886au; recomp_jump(c, 0x88e886cu); return;
return; }
case 0x88e886cu: {
    {   /* 088e886c TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e886cu; recomp_jump(c, 0x88e886fu); return;
return; }
case 0x88e886fu: {
    if (c->eflags_pf) { c->eip = 0x88e886fu; recomp_jump(c, 0x88e8876u); return; }  /* 088e886f JP 0x88e8876 */
    c->eip = 0x88e886fu; recomp_jump(c, 0x88e8871u); return;
return; }
case 0x88e8871u: {
    fdrop(c);  /* 088e8871 FSTP ST0 */
    c->eip = 0x88e8871u; recomp_jump(c, 0x88e8873u); return;
return; }
case 0x88e8873u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 088e8873 FLD float ptr [ECX + -0x4] */
    c->eip = 0x88e8873u; recomp_jump(c, 0x88e8876u); return;
return; }
case 0x88e8876u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8876 FLD float ptr [ECX] */
    c->eip = 0x88e8876u; recomp_jump(c, 0x88e8878u); return;
return; }
case 0x88e8878u: {
    {   /* 088e8878 FCOMP float ptr [EBP + -0x18] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffe8u)));
        fdrop(c);
    }
    c->eip = 0x88e8878u; recomp_jump(c, 0x88e887bu); return;
return; }
case 0x88e887bu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e887b FNSTSW AX */
    c->eip = 0x88e887bu; recomp_jump(c, 0x88e887du); return;
return; }
case 0x88e887du: {
    {   /* 088e887d TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e887du; recomp_jump(c, 0x88e8880u); return;
return; }
case 0x88e8880u: {
    if (!c->eflags_zf) { c->eip = 0x88e8880u; recomp_jump(c, 0x88e8887u); return; }  /* 088e8880 JNE 0x88e8887 */
    c->eip = 0x88e8880u; recomp_jump(c, 0x88e8882u); return;
return; }
case 0x88e8882u: {
    c->r[0] = rd32(c->r[1]);  /* 088e8882 MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e8882u; recomp_jump(c, 0x88e8884u); return;
return; }
case 0x88e8884u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 088e8884 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x88e8884u; recomp_jump(c, 0x88e8887u); return;
return; }
case 0x88e8887u: {
    {   /* 088e8887 ADD ECX,EDI */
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
    c->eip = 0x88e8887u; recomp_jump(c, 0x88e8889u); return;
return; }
case 0x88e8889u: {
    {   /* 088e8889 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8889u; recomp_jump(c, 0x88e888au); return;
return; }
case 0x88e888au: {
    if (!c->eflags_zf) { c->eip = 0x88e888au; recomp_jump(c, 0x88e881du); return; }  /* 088e888a JNE 0x88e881d */
    c->eip = 0x88e888au; recomp_jump(c, 0x88e888cu); return;
return; }
default: __builtin_trap(); } }
void fn_088e888c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e888cu: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 088e888c FST float ptr [EBP + -0x1c] */
    c->eip = 0x88e888cu; recomp_jump(c, 0x88e888fu); return;
return; }
case 0x88e888fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 088e888f FLD float ptr [EBP + -0x20] */
    c->eip = 0x88e888fu; recomp_jump(c, 0x88e8892u); return;
return; }
case 0x88e8892u: {
    {   /* 088e8892 FSUB float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8892u; recomp_jump(c, 0x88e8895u); return;
return; }
case 0x88e8895u: {
    {   /* 088e8895 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8895u; recomp_jump(c, 0x88e8898u); return;
return; }
case 0x88e8898u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 088e8898 FLD float ptr [EBP + -0xc] */
    c->eip = 0x88e8898u; recomp_jump(c, 0x88e889bu); return;
return; }
case 0x88e889bu: {
    fset(c, 0, fx87(c, ST(c, 1) - ST(c, 0)));  /* 088e889b FSUBR ST1 */
    c->eip = 0x88e889bu; recomp_jump(c, 0x88e889du); return;
return; }
case 0x88e889du: {
    {   /* 088e889d FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e889du; recomp_jump(c, 0x88e88a0u); return;
return; }
case 0x88e88a0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e88a0 FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e88a0u; recomp_jump(c, 0x88e88a3u); return;
return; }
case 0x88e88a3u: {
    {   /* 088e88a3 FSUB float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e88a3u; recomp_jump(c, 0x88e88a6u); return;
return; }
case 0x88e88a6u: {
    fpush_st(c, 0);  /* 088e88a6 FLD ST0 */
    c->eip = 0x88e88a6u; recomp_jump(c, 0x88e88a8u); return;
return; }
case 0x88e88a8u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e88a8 FMUL ST1 */
    c->eip = 0x88e88a8u; recomp_jump(c, 0x88e88aau); return;
return; }
case 0x88e88aau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e88aa FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e88aau; recomp_jump(c, 0x88e88adu); return;
return; }
case 0x88e88adu: {
    {   /* 088e88ad FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e88adu; recomp_jump(c, 0x88e88b0u); return;
return; }
case 0x88e88b0u: {
    {   /* 088e88b0 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e88b0u; recomp_jump(c, 0x88e88b2u); return;
return; }
case 0x88e88b2u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e88b2 FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e88b2u; recomp_jump(c, 0x88e88b5u); return;
return; }
case 0x88e88b5u: {
    {   /* 088e88b5 FMUL float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e88b5u; recomp_jump(c, 0x88e88b8u); return;
return; }
case 0x88e88b8u: {
    {   /* 088e88b8 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e88b8u; recomp_jump(c, 0x88e88bau); return;
return; }
case 0x88e88bau: {
    fcom(c, ST(c, 0), (double)rdf32(0x88051a0u));  /* 088e88ba FCOM float ptr [0x88051a0] */
    c->eip = 0x88e88bau; recomp_jump(c, 0x88e88c0u); return;
return; }
case 0x88e88c0u: {
    wrf32((c->r[5] + 0xffffffacu), fto_float(c, ST(c, 0)));  /* 088e88c0 FST float ptr [EBP + -0x54] */
    c->eip = 0x88e88c0u; recomp_jump(c, 0x88e88c3u); return;
return; }
case 0x88e88c3u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e88c3 FNSTSW AX */
    c->eip = 0x88e88c3u; recomp_jump(c, 0x88e88c5u); return;
return; }
case 0x88e88c5u: {
    {   /* 088e88c5 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e88c5u; recomp_jump(c, 0x88e88c8u); return;
return; }
case 0x88e88c8u: {
    if (c->eflags_pf) { c->eip = 0x88e88c8u; recomp_jump(c, 0x88e88f2u); return; }  /* 088e88c8 JP 0x88e88f2 */
    c->eip = 0x88e88c8u; recomp_jump(c, 0x88e88cau); return;
return; }
case 0x88e88cau: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e88ca MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e88cau; recomp_jump(c, 0x88e88cdu); return;
return; }
case 0x88e88cdu: {
    fdrop(c);  /* 088e88cd FSTP ST0 */
    c->eip = 0x88e88cdu; recomp_jump(c, 0x88e88cfu); return;
return; }
case 0x88e88cfu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 088e88cf MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x88e88cfu; recomp_jump(c, 0x88e88d2u); return;
return; }
case 0x88e88d2u: {
    fdrop(c);  /* 088e88d2 FSTP ST0 */
    c->eip = 0x88e88d2u; recomp_jump(c, 0x88e88d4u); return;
return; }
case 0x88e88d4u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 088e88d4 MOV dword ptr [EAX],ECX */
    c->eip = 0x88e88d4u; recomp_jump(c, 0x88e88d6u); return;
return; }
case 0x88e88d6u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 088e88d6 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e88d6u; recomp_jump(c, 0x88e88d9u); return;
return; }
case 0x88e88d9u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 088e88d9 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x88e88d9u; recomp_jump(c, 0x88e88dcu); return;
return; }
case 0x88e88dcu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 088e88dc MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x88e88dcu; recomp_jump(c, 0x88e88dfu); return;
return; }
case 0x88e88dfu: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 088e88df MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x88e88dfu; recomp_jump(c, 0x88e88e2u); return;
return; }
case 0x88e88e2u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e88e2 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e88e2u; recomp_jump(c, 0x88e88e5u); return;
return; }
default: __builtin_trap(); } }
void fn_088e88e5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e88e5u: {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 088e88e5 MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x88e88e5u; recomp_jump(c, 0x88e88e8u); return;
return; }
case 0x88e88e8u: {
    {   /* 088e88e8 FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e88e8u; recomp_jump(c, 0x88e88ebu); return;
return; }
case 0x88e88ebu: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 088e88eb MOV dword ptr [EAX],ECX */
    c->eip = 0x88e88ebu; recomp_jump(c, 0x88e88edu); return;
return; }
case 0x88e88edu: {
    c->eip = 0x88e88edu; recomp_jump(c, 0x88e8d35u); return;  /* 088e88ed JMP 0x88e8d35 */
return; }
case 0x88e88f2u: {
    fpush(c, 1.0);  /* 088e88f2 FLD1 */
    c->eip = 0x88e88f2u; recomp_jump(c, 0x88e88f4u); return;
return; }
case 0x88e88f4u: {
    c->r[0] = c->r[6];  /* 088e88f4 MOV EAX,ESI */
    c->eip = 0x88e88f4u; recomp_jump(c, 0x88e88f6u); return;
return; }
case 0x88e88f6u: {
    {   /* 088e88f6 FDIVRP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 0), ST(c, 1))));
        fdrop(c);
    }
    c->eip = 0x88e88f6u; recomp_jump(c, 0x88e88f8u); return;
return; }
case 0x88e88f8u: {
    c->r[1] = c->r[7];  /* 088e88f8 MOV ECX,EDI */
    c->eip = 0x88e88f8u; recomp_jump(c, 0x88e88fau); return;
return; }
case 0x88e88fau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e88fa FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e88fau; recomp_jump(c, 0x88e88fdu); return;
return; }
case 0x88e88fdu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e88fd FMUL ST1 */
    c->eip = 0x88e88fdu; recomp_jump(c, 0x88e88ffu); return;
return; }
case 0x88e88ffu: {
    {   /* 088e88ff FSTP float ptr [EBP + -0x74] */
        wrf32((c->r[5] + 0xffffff8cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e88ffu; recomp_jump(c, 0x88e8902u); return;
return; }
case 0x88e8902u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e8902 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e8902u; recomp_jump(c, 0x88e8905u); return;
return; }
case 0x88e8905u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8905 FMUL ST1 */
    c->eip = 0x88e8905u; recomp_jump(c, 0x88e8907u); return;
return; }
case 0x88e8907u: {
    {   /* 088e8907 FSTP float ptr [EBP + -0x70] */
        wrf32((c->r[5] + 0xffffff90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8907u; recomp_jump(c, 0x88e890au); return;
return; }
case 0x88e890au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e890a FMUL ST1 */
    c->eip = 0x88e890au; recomp_jump(c, 0x88e890cu); return;
return; }
case 0x88e890cu: {
    {   /* 088e890c FSTP float ptr [EBP + -0x6c] */
        wrf32((c->r[5] + 0xffffff94u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e890cu; recomp_jump(c, 0x88e890fu); return;
return; }
case 0x88e890fu: {
    fdrop(c);  /* 088e890f FSTP ST0 */
    c->eip = 0x88e890fu; recomp_jump(c, 0x88e8911u); return;
return; }
case 0x88e8911u: {
    fpush(c, (double)rdf32(0x88012dcu));  /* 088e8911 FLD float ptr [0x88012dc] */
    c->eip = 0x88e8911u; recomp_jump(c, 0x88e8917u); return;
return; }
case 0x88e8917u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 088e8917 FLD float ptr [EBP + -0x20] */
    c->eip = 0x88e8917u; recomp_jump(c, 0x88e891au); return;
return; }
case 0x88e891au: {
    {   /* 088e891a FADD float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e891au; recomp_jump(c, 0x88e891du); return;
return; }
case 0x88e891du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e891d FMUL ST1 */
    c->eip = 0x88e891du; recomp_jump(c, 0x88e891fu); return;
return; }
case 0x88e891fu: {
    {   /* 088e891f FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e891fu; recomp_jump(c, 0x88e8922u); return;
return; }
case 0x88e8922u: {
    fpush_st(c, 1);  /* 088e8922 FLD ST1 */
    c->eip = 0x88e8922u; recomp_jump(c, 0x88e8924u); return;
return; }
case 0x88e8924u: {
    {   /* 088e8924 FADD float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8924u; recomp_jump(c, 0x88e8927u); return;
return; }
case 0x88e8927u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8927 FMUL ST1 */
    c->eip = 0x88e8927u; recomp_jump(c, 0x88e8929u); return;
return; }
case 0x88e8929u: {
    {   /* 088e8929 FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8929u; recomp_jump(c, 0x88e892cu); return;
return; }
case 0x88e892cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e892c FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e892cu; recomp_jump(c, 0x88e892fu); return;
return; }
case 0x88e892fu: {
    {   /* 088e892f FADD float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e892fu; recomp_jump(c, 0x88e8932u); return;
return; }
case 0x88e8932u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8932 FMUL ST1 */
    c->eip = 0x88e8932u; recomp_jump(c, 0x88e8934u); return;
return; }
case 0x88e8934u: {
    {   /* 088e8934 FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8934u; recomp_jump(c, 0x88e8937u); return;
return; }
case 0x88e8937u: {
    fdrop(c);  /* 088e8937 FSTP ST0 */
    c->eip = 0x88e8937u; recomp_jump(c, 0x88e8939u); return;
return; }
case 0x88e8939u: {
    fpush(c, 0.0);  /* 088e8939 FLDZ */
    c->eip = 0x88e8939u; recomp_jump(c, 0x88e893bu); return;
return; }
default: __builtin_trap(); } }
void fn_088e893b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e893bu: {
    {   /* 088e893b FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e893bu; recomp_jump(c, 0x88e893eu); return;
return; }
case 0x88e893eu: {
    fpush(c, 0.0);  /* 088e893e FLDZ */
    c->eip = 0x88e893eu; recomp_jump(c, 0x88e8940u); return;
return; }
case 0x88e8940u: {
    {   /* 088e8940 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8940u; recomp_jump(c, 0x88e8943u); return;
return; }
case 0x88e8943u: {
    fpush(c, 0.0);  /* 088e8943 FLDZ */
    c->eip = 0x88e8943u; recomp_jump(c, 0x88e8945u); return;
return; }
case 0x88e8945u: {
    {   /* 088e8945 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8945u; recomp_jump(c, 0x88e8948u); return;
return; }
case 0x88e8948u: {
    fpush(c, 0.0);  /* 088e8948 FLDZ */
    c->eip = 0x88e8948u; recomp_jump(c, 0x88e894au); return;
return; }
case 0x88e894au: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff8u)));  /* 088e894a FLD float ptr [EAX + -0x8] */
    c->eip = 0x88e894au; recomp_jump(c, 0x88e894du); return;
return; }
case 0x88e894du: {
    {   /* 088e894d FSUB float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e894du; recomp_jump(c, 0x88e8950u); return;
return; }
case 0x88e8950u: {
    {   /* 088e8950 FMUL float ptr [EBP + -0x74] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff8cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8950u; recomp_jump(c, 0x88e8953u); return;
return; }
case 0x88e8953u: {
    {   /* 088e8953 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8953u; recomp_jump(c, 0x88e8956u); return;
return; }
case 0x88e8956u: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffffcu)));  /* 088e8956 FLD float ptr [EAX + -0x4] */
    c->eip = 0x88e8956u; recomp_jump(c, 0x88e8959u); return;
return; }
case 0x88e8959u: {
    {   /* 088e8959 FSUB float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8959u; recomp_jump(c, 0x88e895cu); return;
return; }
case 0x88e895cu: {
    {   /* 088e895c FMUL float ptr [EBP + -0x70] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff90u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e895cu; recomp_jump(c, 0x88e895fu); return;
return; }
case 0x88e895fu: {
    {   /* 088e895f FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e895fu; recomp_jump(c, 0x88e8962u); return;
return; }
case 0x88e8962u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088e8962 FLD float ptr [EAX] */
    c->eip = 0x88e8962u; recomp_jump(c, 0x88e8964u); return;
return; }
case 0x88e8964u: {
    {   /* 088e8964 ADD EAX,EDI */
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
    c->eip = 0x88e8964u; recomp_jump(c, 0x88e8966u); return;
return; }
case 0x88e8966u: {
    {   /* 088e8966 DEC ECX */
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
    c->eip = 0x88e8966u; recomp_jump(c, 0x88e8967u); return;
return; }
case 0x88e8967u: {
    {   /* 088e8967 FSUB float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8967u; recomp_jump(c, 0x88e896au); return;
return; }
case 0x88e896au: {
    {   /* 088e896a FMUL float ptr [EBP + -0x6c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff94u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e896au; recomp_jump(c, 0x88e896du); return;
return; }
case 0x88e896du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e896d FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e896du; recomp_jump(c, 0x88e8970u); return;
return; }
case 0x88e8970u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 088e8970 FADD ST1 */
    c->eip = 0x88e8970u; recomp_jump(c, 0x88e8972u); return;
return; }
case 0x88e8972u: {
    {   /* 088e8972 FADD float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8972u; recomp_jump(c, 0x88e8975u); return;
return; }
case 0x88e8975u: {
    fpush_st(c, 0);  /* 088e8975 FLD ST0 */
    c->eip = 0x88e8975u; recomp_jump(c, 0x88e8977u); return;
return; }
case 0x88e8977u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8977 FMUL ST1 */
    c->eip = 0x88e8977u; recomp_jump(c, 0x88e8979u); return;
return; }
case 0x88e8979u: {
    {   /* 088e8979 FADDP ST3 */
        fset(c, 3, fx87(c, ST(c, 3) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8979u; recomp_jump(c, 0x88e897bu); return;
return; }
case 0x88e897bu: {
    fdrop(c);  /* 088e897b FSTP ST0 */
    c->eip = 0x88e897bu; recomp_jump(c, 0x88e897du); return;
return; }
case 0x88e897du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e897d FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e897du; recomp_jump(c, 0x88e8980u); return;
return; }
case 0x88e8980u: {
    {   /* 088e8980 FADD float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8980u; recomp_jump(c, 0x88e8983u); return;
return; }
case 0x88e8983u: {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 088e8983 FSUB ST1 */
    c->eip = 0x88e8983u; recomp_jump(c, 0x88e8985u); return;
return; }
case 0x88e8985u: {
    fpush_st(c, 0);  /* 088e8985 FLD ST0 */
    c->eip = 0x88e8985u; recomp_jump(c, 0x88e8987u); return;
return; }
case 0x88e8987u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8987 FMUL ST1 */
    c->eip = 0x88e8987u; recomp_jump(c, 0x88e8989u); return;
return; }
case 0x88e8989u: {
    {   /* 088e8989 FADD float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8989u; recomp_jump(c, 0x88e898cu); return;
return; }
default: __builtin_trap(); } }
void fn_088e898c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e898cu: {
    {   /* 088e898c FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e898cu; recomp_jump(c, 0x88e898fu); return;
return; }
case 0x88e898fu: {
    fdrop(c);  /* 088e898f FSTP ST0 */
    c->eip = 0x88e898fu; recomp_jump(c, 0x88e8991u); return;
return; }
case 0x88e8991u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e8991 FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e8991u; recomp_jump(c, 0x88e8994u); return;
return; }
case 0x88e8994u: {
    {   /* 088e8994 FSUB float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8994u; recomp_jump(c, 0x88e8997u); return;
return; }
case 0x88e8997u: {
    fpush_st(c, 0);  /* 088e8997 FLD ST0 */
    c->eip = 0x88e8997u; recomp_jump(c, 0x88e8999u); return;
return; }
case 0x88e8999u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 2)));  /* 088e8999 FADD ST2 */
    c->eip = 0x88e8999u; recomp_jump(c, 0x88e899bu); return;
return; }
case 0x88e899bu: {
    fpush_st(c, 0);  /* 088e899b FLD ST0 */
    c->eip = 0x88e899bu; recomp_jump(c, 0x88e899du); return;
return; }
case 0x88e899du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e899d FMUL ST1 */
    c->eip = 0x88e899du; recomp_jump(c, 0x88e899fu); return;
return; }
case 0x88e899fu: {
    {   /* 088e899f FADD float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e899fu; recomp_jump(c, 0x88e89a2u); return;
return; }
case 0x88e89a2u: {
    {   /* 088e89a2 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e89a2u; recomp_jump(c, 0x88e89a5u); return;
return; }
case 0x88e89a5u: {
    fdrop(c);  /* 088e89a5 FSTP ST0 */
    c->eip = 0x88e89a5u; recomp_jump(c, 0x88e89a7u); return;
return; }
case 0x88e89a7u: {
    {   /* 088e89a7 FSUBRP ST1 */
        fset(c, 1, fx87(c, ST(c, 0) - ST(c, 1)));
        fdrop(c);
    }
    c->eip = 0x88e89a7u; recomp_jump(c, 0x88e89a9u); return;
return; }
case 0x88e89a9u: {
    fpush_st(c, 0);  /* 088e89a9 FLD ST0 */
    c->eip = 0x88e89a9u; recomp_jump(c, 0x88e89abu); return;
return; }
case 0x88e89abu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e89ab FMUL ST1 */
    c->eip = 0x88e89abu; recomp_jump(c, 0x88e89adu); return;
return; }
case 0x88e89adu: {
    {   /* 088e89ad FADD float ptr [EBP + -0x24] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e89adu; recomp_jump(c, 0x88e89b0u); return;
return; }
case 0x88e89b0u: {
    {   /* 088e89b0 FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e89b0u; recomp_jump(c, 0x88e89b3u); return;
return; }
case 0x88e89b3u: {
    fdrop(c);  /* 088e89b3 FSTP ST0 */
    c->eip = 0x88e89b3u; recomp_jump(c, 0x88e89b5u); return;
return; }
case 0x88e89b5u: {
    if (!c->eflags_zf) { c->eip = 0x88e89b5u; recomp_jump(c, 0x88e894au); return; }  /* 088e89b5 JNE 0x88e894a */
    c->eip = 0x88e89b5u; recomp_jump(c, 0x88e89b7u); return;
return; }
case 0x88e89b7u: {
    {   /* 088e89b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e89b7u; recomp_jump(c, 0x88e89b8u); return;
return; }
case 0x88e89b8u: {
    wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));  /* 088e89b8 FST float ptr [EBP + -0x30] */
    c->eip = 0x88e89b8u; recomp_jump(c, 0x88e89bbu); return;
return; }
case 0x88e89bbu: {
    {   /* 088e89bb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89bbu; recomp_jump(c, 0x88e89bdu); return;
return; }
case 0x88e89bdu: {
    {   /* 088e89bd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89bdu; recomp_jump(c, 0x88e89bfu); return;
return; }
case 0x88e89bfu: {
    {   /* 088e89bf INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89bfu; recomp_jump(c, 0x88e89c0u); return;
return; }
case 0x88e89c0u: {
    c->r[1] = (c->r[5] + c->r[2] * 4u + 0xffffffd0u);  /* 088e89c0 LEA ECX,dword ptr [EBP + EDX*0x4 + -0x30] */
    c->eip = 0x88e89c0u; recomp_jump(c, 0x88e89c4u); return;
return; }
case 0x88e89c4u: {
    fcom(c, ST(c, 0), (double)rdf32(c->r[1]));  /* 088e89c4 FCOM float ptr [ECX] */
    c->eip = 0x88e89c4u; recomp_jump(c, 0x88e89c6u); return;
return; }
case 0x88e89c6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e89c6 FNSTSW AX */
    c->eip = 0x88e89c6u; recomp_jump(c, 0x88e89c8u); return;
return; }
case 0x88e89c8u: {
    {   /* 088e89c8 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89c8u; recomp_jump(c, 0x88e89cbu); return;
return; }
case 0x88e89cbu: {
    if (c->eflags_pf) { c->eip = 0x88e89cbu; recomp_jump(c, 0x88e89d3u); return; }  /* 088e89cb JP 0x88e89d3 */
    c->eip = 0x88e89cbu; recomp_jump(c, 0x88e89cdu); return;
return; }
case 0x88e89cdu: {
    fdrop(c);  /* 088e89cd FSTP ST0 */
    c->eip = 0x88e89cdu; recomp_jump(c, 0x88e89cfu); return;
return; }
case 0x88e89cfu: {
    c->r[3] = c->r[2];  /* 088e89cf MOV EBX,EDX */
    c->eip = 0x88e89cfu; recomp_jump(c, 0x88e89d1u); return;
return; }
case 0x88e89d1u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e89d1 FLD float ptr [ECX] */
    c->eip = 0x88e89d1u; recomp_jump(c, 0x88e89d3u); return;
return; }
case 0x88e89d3u: {
    {   /* 088e89d3 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89d3u; recomp_jump(c, 0x88e89d4u); return;
return; }
default: __builtin_trap(); } }
void fn_088e89d4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e89d4u: {
    {   /* 088e89d4 CMP EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89d4u; recomp_jump(c, 0x88e89d7u); return;
return; }
case 0x88e89d7u: {
    if (c->eflags_cf) { c->eip = 0x88e89d7u; recomp_jump(c, 0x88e89c0u); return; }  /* 088e89d7 JB 0x88e89c0 */
    c->eip = 0x88e89d7u; recomp_jump(c, 0x88e89d9u); return;
return; }
case 0x88e89d9u: {
    {   /* 088e89d9 TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89d9u; recomp_jump(c, 0x88e89dcu); return;
return; }
case 0x88e89dcu: {
    fdrop(c);  /* 088e89dc FSTP ST0 */
    c->eip = 0x88e89dcu; recomp_jump(c, 0x88e89deu); return;
return; }
case 0x88e89deu: {
    if (c->eflags_zf) { c->eip = 0x88e89deu; recomp_jump(c, 0x88e89efu); return; }  /* 088e89de JE 0x88e89ef */
    c->eip = 0x88e89deu; recomp_jump(c, 0x88e89e0u); return;
return; }
case 0x88e89e0u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 088e89e0 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e89e0u; recomp_jump(c, 0x88e89e3u); return;
return; }
case 0x88e89e3u: {
    {   /* 088e89e3 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e89e3u; recomp_jump(c, 0x88e89e6u); return;
return; }
case 0x88e89e6u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 088e89e6 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x88e89e6u; recomp_jump(c, 0x88e89e9u); return;
return; }
case 0x88e89e9u: {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 088e89e9 FLD float ptr [EBP + 0x10] */
    c->eip = 0x88e89e9u; recomp_jump(c, 0x88e89ecu); return;
return; }
case 0x88e89ecu: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 088e89ec FST float ptr [EBP + -0x1c] */
    c->eip = 0x88e89ecu; recomp_jump(c, 0x88e89efu); return;
return; }
case 0x88e89efu: {
    {   /* 088e89ef TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e89efu; recomp_jump(c, 0x88e89f2u); return;
return; }
case 0x88e89f2u: {
    if (c->eflags_zf) { c->eip = 0x88e89f2u; recomp_jump(c, 0x88e8a00u); return; }  /* 088e89f2 JE 0x88e8a00 */
    c->eip = 0x88e89f2u; recomp_jump(c, 0x88e89f4u); return;
return; }
case 0x88e89f4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e89f4 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e89f4u; recomp_jump(c, 0x88e89f7u); return;
return; }
case 0x88e89f7u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 088e89f7 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x88e89f7u; recomp_jump(c, 0x88e89fau); return;
return; }
case 0x88e89fau: {
    {   /* 088e89fa FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e89fau; recomp_jump(c, 0x88e89fdu); return;
return; }
case 0x88e89fdu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e89fd MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e89fdu; recomp_jump(c, 0x88e8a00u); return;
return; }
case 0x88e8a00u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffacu)));  /* 088e8a00 FLD float ptr [EBP + -0x54] */
    c->eip = 0x88e8a00u; recomp_jump(c, 0x88e8a03u); return;
return; }
case 0x88e8a03u: {
    {   /* 088e8a03 FCOMP float ptr [0x88077d8] */
        fcom(c, ST(c, 0), (double)rdf32(0x88077d8u));
        fdrop(c);
    }
    c->eip = 0x88e8a03u; recomp_jump(c, 0x88e8a09u); return;
return; }
case 0x88e8a09u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8a09 FNSTSW AX */
    c->eip = 0x88e8a09u; recomp_jump(c, 0x88e8a0bu); return;
return; }
case 0x88e8a0bu: {
    {   /* 088e8a0b TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8a0bu; recomp_jump(c, 0x88e8a0eu); return;
return; }
case 0x88e8a0eu: {
    if (c->eflags_pf) { c->eip = 0x88e8a0eu; recomp_jump(c, 0x88e8a34u); return; }  /* 088e8a0e JP 0x88e8a34 */
    c->eip = 0x88e8a0eu; recomp_jump(c, 0x88e8a10u); return;
return; }
case 0x88e8a10u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e8a10 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e8a10u; recomp_jump(c, 0x88e8a13u); return;
return; }
case 0x88e8a13u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 088e8a13 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x88e8a13u; recomp_jump(c, 0x88e8a16u); return;
return; }
case 0x88e8a16u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 088e8a16 MOV dword ptr [EAX],ECX */
    c->eip = 0x88e8a16u; recomp_jump(c, 0x88e8a18u); return;
return; }
case 0x88e8a18u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 088e8a18 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e8a18u; recomp_jump(c, 0x88e8a1bu); return;
return; }
case 0x88e8a1bu: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 088e8a1b MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x88e8a1bu; recomp_jump(c, 0x88e8a1eu); return;
return; }
case 0x88e8a1eu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 088e8a1e MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x88e8a1eu; recomp_jump(c, 0x88e8a21u); return;
return; }
case 0x88e8a21u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 088e8a21 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x88e8a21u; recomp_jump(c, 0x88e8a24u); return;
return; }
case 0x88e8a24u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e8a24 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e8a24u; recomp_jump(c, 0x88e8a27u); return;
return; }
case 0x88e8a27u: {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 088e8a27 MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x88e8a27u; recomp_jump(c, 0x88e8a2au); return;
return; }
case 0x88e8a2au: {
    {   /* 088e8a2a FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8a2au; recomp_jump(c, 0x88e8a2du); return;
return; }
case 0x88e8a2du: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 088e8a2d MOV dword ptr [EAX],ECX */
    c->eip = 0x88e8a2du; recomp_jump(c, 0x88e8a2fu); return;
return; }
default: __builtin_trap(); } }
void fn_088e8a2f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8a2fu: {
    c->eip = 0x88e8a2fu; recomp_jump(c, 0x88e8d34u); return;  /* 088e8a2f JMP 0x88e8d34 */
return; }
case 0x88e8a34u: {
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 088e8a34 MOV EBX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e8a34u; recomp_jump(c, 0x88e8a37u); return;
return; }
case 0x88e8a37u: {
    fdrop(c);  /* 088e8a37 FSTP ST0 */
    c->eip = 0x88e8a37u; recomp_jump(c, 0x88e8a39u); return;
return; }
case 0x88e8a39u: {
    c->r[0] = (c->r[3] + 0xffffffffu);  /* 088e8a39 LEA EAX,dword ptr [EBX + -0x1] */
    c->eip = 0x88e8a39u; recomp_jump(c, 0x88e8a3cu); return;
return; }
case 0x88e8a3cu: {
    {   /* 088e8a3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8a3cu; recomp_jump(c, 0x88e8a3eu); return;
return; }
case 0x88e8a3eu: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 088e8a3e MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x88e8a3eu; recomp_jump(c, 0x88e8a41u); return;
return; }
case 0x88e8a41u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 088e8a41 FILD dword ptr [EBP + 0x14] */
    c->eip = 0x88e8a41u; recomp_jump(c, 0x88e8a44u); return;
return; }
case 0x88e8a44u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e8a44u; recomp_jump(c, 0x88e8a4cu); return; }  /* 088e8a44 JGE 0x88e8a4c */
    c->eip = 0x88e8a44u; recomp_jump(c, 0x88e8a46u); return;
return; }
case 0x88e8a46u: {
    {   /* 088e8a46 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8a46u; recomp_jump(c, 0x88e8a4cu); return;
return; }
case 0x88e8a4cu: {
    {   /* 088e8a4c FSTP float ptr [EBP + -0x54] */
        wrf32((c->r[5] + 0xffffffacu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8a4cu; recomp_jump(c, 0x88e8a4fu); return;
return; }
case 0x88e8a4fu: {
    wr16((c->r[5] + 0x14u), c->fpu_cw);  /* 088e8a4f FNSTCW word ptr [EBP + 0x14] */
    c->eip = 0x88e8a4fu; recomp_jump(c, 0x88e8a52u); return;
return; }
case 0x88e8a52u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088e8a52 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e8a52u; recomp_jump(c, 0x88e8a55u); return;
return; }
case 0x88e8a55u: {
    {   /* 088e8a55 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8a55u; recomp_jump(c, 0x88e8a5au); return;
return; }
case 0x88e8a5au: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 088e8a5a MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x88e8a5au; recomp_jump(c, 0x88e8a5du); return;
return; }
case 0x88e8a5du: {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 088e8a5d FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x88e8a5du; recomp_jump(c, 0x88e8a60u); return;
return; }
case 0x88e8a60u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088e8a60 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88e8a60u; recomp_jump(c, 0x88e8a63u); return;
return; }
case 0x88e8a63u: {
    fpush(c, (double)rdf32(0x8805fe4u));  /* 088e8a63 FLD float ptr [0x8805fe4] */
    c->eip = 0x88e8a63u; recomp_jump(c, 0x88e8a69u); return;
return; }
case 0x88e8a69u: {
    {   /* 088e8a69 AND dword ptr [EBP + -0x60],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8a69u; recomp_jump(c, 0x88e8a6du); return;
return; }
case 0x88e8a6du: {
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 088e8a6d MOV dword ptr [EBP + -0x78],EAX */
    c->eip = 0x88e8a6du; recomp_jump(c, 0x88e8a70u); return;
return; }
case 0x88e8a70u: {
    {   /* 088e8a70 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8a70u; recomp_jump(c, 0x88e8a72u); return;
return; }
case 0x88e8a72u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88e8a72u; recomp_jump(c, 0x88e8abbu); return; }  /* 088e8a72 JBE 0x88e8abb */
    c->eip = 0x88e8a72u; recomp_jump(c, 0x88e8a74u); return;
return; }
case 0x88e8a74u: {
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 088e8a74 MOV EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x88e8a74u; recomp_jump(c, 0x88e8a77u); return;
return; }
case 0x88e8a77u: {
    c->r[2] = rd32((c->r[5] + 0xffffff9cu));  /* 088e8a77 MOV EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x88e8a77u; recomp_jump(c, 0x88e8a7au); return;
return; }
case 0x88e8a7au: {
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 088e8a7a LEA ECX,dword ptr [EBP + -0xbc] */
    c->eip = 0x88e8a7au; recomp_jump(c, 0x88e8a80u); return;
return; }
case 0x88e8a80u: {
    {   /* 088e8a80 SUB EDX,EAX */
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
    c->eip = 0x88e8a80u; recomp_jump(c, 0x88e8a82u); return;
return; }
case 0x88e8a82u: {
    c->r[6] = c->r[3];  /* 088e8a82 MOV ESI,EBX */
    c->eip = 0x88e8a82u; recomp_jump(c, 0x88e8a84u); return;
return; }
case 0x88e8a84u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e8a84 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e8a84u; recomp_jump(c, 0x88e8a87u); return;
return; }
case 0x88e8a87u: {
    {   /* 088e8a87 FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8a87u; recomp_jump(c, 0x88e8a89u); return;
return; }
case 0x88e8a89u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 088e8a89 FLD float ptr [EBP + -0x20] */
    c->eip = 0x88e8a89u; recomp_jump(c, 0x88e8a8cu); return;
return; }
case 0x88e8a8cu: {
    {   /* 088e8a8c FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8a8cu; recomp_jump(c, 0x88e8a8fu); return;
return; }
case 0x88e8a8fu: {
    {   /* 088e8a8f FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8a8fu; recomp_jump(c, 0x88e8a91u); return;
return; }
case 0x88e8a91u: {
    {   /* 088e8a91 FSTP float ptr [ECX + -0x4] */
        wrf32((c->r[1] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8a91u; recomp_jump(c, 0x88e8a94u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8a94(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8a94u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 088e8a94 FLD float ptr [EBP + -0xc] */
    c->eip = 0x88e8a94u; recomp_jump(c, 0x88e8a97u); return;
return; }
case 0x88e8a97u: {
    {   /* 088e8a97 FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8a97u; recomp_jump(c, 0x88e8a99u); return;
return; }
case 0x88e8a99u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 088e8a99 FLD float ptr [EBP + -0x1c] */
    c->eip = 0x88e8a99u; recomp_jump(c, 0x88e8a9cu); return;
return; }
case 0x88e8a9cu: {
    {   /* 088e8a9c FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8a9cu; recomp_jump(c, 0x88e8a9fu); return;
return; }
case 0x88e8a9fu: {
    {   /* 088e8a9f FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8a9fu; recomp_jump(c, 0x88e8aa1u); return;
return; }
case 0x88e8aa1u: {
    {   /* 088e8aa1 FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8aa1u; recomp_jump(c, 0x88e8aa3u); return;
return; }
case 0x88e8aa3u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e8aa3 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e8aa3u; recomp_jump(c, 0x88e8aa6u); return;
return; }
case 0x88e8aa6u: {
    {   /* 088e8aa6 FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8aa6u; recomp_jump(c, 0x88e8aa8u); return;
return; }
case 0x88e8aa8u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e8aa8 FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e8aa8u; recomp_jump(c, 0x88e8aabu); return;
return; }
case 0x88e8aabu: {
    {   /* 088e8aab FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8aabu; recomp_jump(c, 0x88e8aaeu); return;
return; }
case 0x88e8aaeu: {
    {   /* 088e8aae ADD EAX,0x4 */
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
    c->eip = 0x88e8aaeu; recomp_jump(c, 0x88e8ab1u); return;
return; }
case 0x88e8ab1u: {
    {   /* 088e8ab1 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ab1u; recomp_jump(c, 0x88e8ab3u); return;
return; }
case 0x88e8ab3u: {
    {   /* 088e8ab3 FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ab3u; recomp_jump(c, 0x88e8ab6u); return;
return; }
case 0x88e8ab6u: {
    {   /* 088e8ab6 ADD ECX,EDI */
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
    c->eip = 0x88e8ab6u; recomp_jump(c, 0x88e8ab8u); return;
return; }
case 0x88e8ab8u: {
    {   /* 088e8ab8 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8ab8u; recomp_jump(c, 0x88e8ab9u); return;
return; }
case 0x88e8ab9u: {
    if (!c->eflags_zf) { c->eip = 0x88e8ab9u; recomp_jump(c, 0x88e8a84u); return; }  /* 088e8ab9 JNE 0x88e8a84 */
    c->eip = 0x88e8ab9u; recomp_jump(c, 0x88e8abbu); return;
return; }
case 0x88e8abbu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 088e8abb FLD float ptr [EBP + -0x20] */
    c->eip = 0x88e8abbu; recomp_jump(c, 0x88e8abeu); return;
return; }
case 0x88e8abeu: {
    {   /* 088e8abe FSUB float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8abeu; recomp_jump(c, 0x88e8ac1u); return;
return; }
case 0x88e8ac1u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 088e8ac1 FLD float ptr [EBP + -0x1c] */
    c->eip = 0x88e8ac1u; recomp_jump(c, 0x88e8ac4u); return;
return; }
case 0x88e8ac4u: {
    {   /* 088e8ac4 FSUB float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8ac4u; recomp_jump(c, 0x88e8ac7u); return;
return; }
case 0x88e8ac7u: {
    {   /* 088e8ac7 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ac7u; recomp_jump(c, 0x88e8acau); return;
return; }
case 0x88e8acau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e8aca FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e8acau; recomp_jump(c, 0x88e8acdu); return;
return; }
case 0x88e8acdu: {
    {   /* 088e8acd FSUB float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8acdu; recomp_jump(c, 0x88e8ad0u); return;
return; }
case 0x88e8ad0u: {
    fpush_st(c, 0);  /* 088e8ad0 FLD ST0 */
    c->eip = 0x88e8ad0u; recomp_jump(c, 0x88e8ad2u); return;
return; }
case 0x88e8ad2u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8ad2 FMUL ST1 */
    c->eip = 0x88e8ad2u; recomp_jump(c, 0x88e8ad4u); return;
return; }
case 0x88e8ad4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e8ad4 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e8ad4u; recomp_jump(c, 0x88e8ad7u); return;
return; }
case 0x88e8ad7u: {
    {   /* 088e8ad7 FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8ad7u; recomp_jump(c, 0x88e8adau); return;
return; }
case 0x88e8adau: {
    {   /* 088e8ada FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8adau; recomp_jump(c, 0x88e8adcu); return;
return; }
case 0x88e8adcu: {
    fpush_st(c, 2);  /* 088e8adc FLD ST2 */
    c->eip = 0x88e8adcu; recomp_jump(c, 0x88e8adeu); return;
return; }
case 0x88e8adeu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 088e8ade FMUL ST3 */
    c->eip = 0x88e8adeu; recomp_jump(c, 0x88e8ae0u); return;
return; }
case 0x88e8ae0u: {
    {   /* 088e8ae0 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ae0u; recomp_jump(c, 0x88e8ae2u); return;
return; }
case 0x88e8ae2u: {
    fcom(c, ST(c, 0), (double)rdf32(0x88077d8u));  /* 088e8ae2 FCOM float ptr [0x88077d8] */
    c->eip = 0x88e8ae2u; recomp_jump(c, 0x88e8ae8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8ae8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8ae8u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8ae8 FNSTSW AX */
    c->eip = 0x88e8ae8u; recomp_jump(c, 0x88e8aeau); return;
return; }
case 0x88e8aeau: {
    {   /* 088e8aea TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8aeau; recomp_jump(c, 0x88e8aedu); return;
return; }
case 0x88e8aedu: {
    if (!c->eflags_pf) { c->eip = 0x88e8aedu; recomp_jump(c, 0x88e8d07u); return; }  /* 088e8aed JNP 0x88e8d07 */
    c->eip = 0x88e8aedu; recomp_jump(c, 0x88e8af3u); return;
return; }
case 0x88e8af3u: {
    {   /* 088e8af3 FDIVR float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x88e8af3u; recomp_jump(c, 0x88e8af6u); return;
return; }
case 0x88e8af6u: {
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 088e8af6 MOV ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x88e8af6u; recomp_jump(c, 0x88e8af9u); return;
return; }
case 0x88e8af9u: {
    c->r[6] = c->r[7];  /* 088e8af9 MOV ESI,EDI */
    c->eip = 0x88e8af9u; recomp_jump(c, 0x88e8afbu); return;
return; }
case 0x88e8afbu: {
    fpush_st(c, 0);  /* 088e8afb FLD ST0 */
    c->eip = 0x88e8afbu; recomp_jump(c, 0x88e8afdu); return;
return; }
case 0x88e8afdu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 088e8afd FMUL ST3 */
    c->eip = 0x88e8afdu; recomp_jump(c, 0x88e8affu); return;
return; }
case 0x88e8affu: {
    {   /* 088e8aff FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8affu; recomp_jump(c, 0x88e8b02u); return;
return; }
case 0x88e8b02u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e8b02 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e8b02u; recomp_jump(c, 0x88e8b05u); return;
return; }
case 0x88e8b05u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8b05 FMUL ST1 */
    c->eip = 0x88e8b05u; recomp_jump(c, 0x88e8b07u); return;
return; }
case 0x88e8b07u: {
    {   /* 088e8b07 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b07u; recomp_jump(c, 0x88e8b0au); return;
return; }
case 0x88e8b0au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8b0a FMUL ST1 */
    c->eip = 0x88e8b0au; recomp_jump(c, 0x88e8b0cu); return;
return; }
case 0x88e8b0cu: {
    {   /* 088e8b0c FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b0cu; recomp_jump(c, 0x88e8b0fu); return;
return; }
case 0x88e8b0fu: {
    fdrop(c);  /* 088e8b0f FSTP ST0 */
    c->eip = 0x88e8b0fu; recomp_jump(c, 0x88e8b11u); return;
return; }
case 0x88e8b11u: {
    fdrop(c);  /* 088e8b11 FSTP ST0 */
    c->eip = 0x88e8b11u; recomp_jump(c, 0x88e8b13u); return;
return; }
case 0x88e8b13u: {
    fpush(c, 0.0);  /* 088e8b13 FLDZ */
    c->eip = 0x88e8b13u; recomp_jump(c, 0x88e8b15u); return;
return; }
case 0x88e8b15u: {
    {   /* 088e8b15 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b15u; recomp_jump(c, 0x88e8b18u); return;
return; }
case 0x88e8b18u: {
    fpush(c, 0.0);  /* 088e8b18 FLDZ */
    c->eip = 0x88e8b18u; recomp_jump(c, 0x88e8b1au); return;
return; }
case 0x88e8b1au: {
    {   /* 088e8b1a FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b1au; recomp_jump(c, 0x88e8b1du); return;
return; }
case 0x88e8b1du: {
    fpush(c, 0.0);  /* 088e8b1d FLDZ */
    c->eip = 0x88e8b1du; recomp_jump(c, 0x88e8b1fu); return;
return; }
case 0x88e8b1fu: {
    {   /* 088e8b1f FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b1fu; recomp_jump(c, 0x88e8b22u); return;
return; }
case 0x88e8b22u: {
    fpush(c, 0.0);  /* 088e8b22 FLDZ */
    c->eip = 0x88e8b22u; recomp_jump(c, 0x88e8b24u); return;
return; }
case 0x88e8b24u: {
    {   /* 088e8b24 FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b24u; recomp_jump(c, 0x88e8b27u); return;
return; }
case 0x88e8b27u: {
    fpush(c, 0.0);  /* 088e8b27 FLDZ */
    c->eip = 0x88e8b27u; recomp_jump(c, 0x88e8b29u); return;
return; }
case 0x88e8b29u: {
    {   /* 088e8b29 FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b29u; recomp_jump(c, 0x88e8b2cu); return;
return; }
case 0x88e8b2cu: {
    fpush(c, 0.0);  /* 088e8b2c FLDZ */
    c->eip = 0x88e8b2cu; recomp_jump(c, 0x88e8b2eu); return;
return; }
case 0x88e8b2eu: {
    {   /* 088e8b2e FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b2eu; recomp_jump(c, 0x88e8b31u); return;
return; }
case 0x88e8b31u: {
    fpush(c, 0.0);  /* 088e8b31 FLDZ */
    c->eip = 0x88e8b31u; recomp_jump(c, 0x88e8b33u); return;
return; }
case 0x88e8b33u: {
    {   /* 088e8b33 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b33u; recomp_jump(c, 0x88e8b36u); return;
return; }
case 0x88e8b36u: {
    fpush(c, 0.0);  /* 088e8b36 FLDZ */
    c->eip = 0x88e8b36u; recomp_jump(c, 0x88e8b38u); return;
return; }
case 0x88e8b38u: {
    {   /* 088e8b38 FSTP float ptr [EBP + 0x14] */
        wrf32((c->r[5] + 0x14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b38u; recomp_jump(c, 0x88e8b3bu); return;
return; }
default: __builtin_trap(); } }
void fn_088e8b3b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8b3bu: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 088e8b3b FLD float ptr [ECX + -0x4] */
    c->eip = 0x88e8b3bu; recomp_jump(c, 0x88e8b3eu); return;
return; }
case 0x88e8b3eu: {
    {   /* 088e8b3e FSUB float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8b3eu; recomp_jump(c, 0x88e8b41u); return;
return; }
case 0x88e8b41u: {
    {   /* 088e8b41 FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8b41u; recomp_jump(c, 0x88e8b44u); return;
return; }
case 0x88e8b44u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff8u)));  /* 088e8b44 FLD float ptr [ECX + -0x8] */
    c->eip = 0x88e8b44u; recomp_jump(c, 0x88e8b47u); return;
return; }
case 0x88e8b47u: {
    {   /* 088e8b47 FSUB float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8b47u; recomp_jump(c, 0x88e8b4au); return;
return; }
case 0x88e8b4au: {
    {   /* 088e8b4a FMUL float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8b4au; recomp_jump(c, 0x88e8b4du); return;
return; }
case 0x88e8b4du: {
    {   /* 088e8b4d FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b4du; recomp_jump(c, 0x88e8b4fu); return;
return; }
case 0x88e8b4fu: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8b4f FLD float ptr [ECX] */
    c->eip = 0x88e8b4fu; recomp_jump(c, 0x88e8b51u); return;
return; }
case 0x88e8b51u: {
    {   /* 088e8b51 FSUB float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8b51u; recomp_jump(c, 0x88e8b54u); return;
return; }
case 0x88e8b54u: {
    {   /* 088e8b54 FMUL float ptr [EBP + -0x38] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8b54u; recomp_jump(c, 0x88e8b57u); return;
return; }
case 0x88e8b57u: {
    {   /* 088e8b57 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b57u; recomp_jump(c, 0x88e8b59u); return;
return; }
case 0x88e8b59u: {
    wrf32((c->r[5] + 0xffffffa4u), fto_float(c, ST(c, 0)));  /* 088e8b59 FST float ptr [EBP + -0x5c] */
    c->eip = 0x88e8b59u; recomp_jump(c, 0x88e8b5cu); return;
return; }
case 0x88e8b5cu: {
    {   /* 088e8b5c FCOMP float ptr [EBP + -0x54] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffacu)));
        fdrop(c);
    }
    c->eip = 0x88e8b5cu; recomp_jump(c, 0x88e8b5fu); return;
return; }
case 0x88e8b5fu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8b5f FNSTSW AX */
    c->eip = 0x88e8b5fu; recomp_jump(c, 0x88e8b61u); return;
return; }
case 0x88e8b61u: {
    {   /* 088e8b61 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8b61u; recomp_jump(c, 0x88e8b64u); return;
return; }
case 0x88e8b64u: {
    if (!c->eflags_zf) { c->eip = 0x88e8b64u; recomp_jump(c, 0x88e8b6bu); return; }  /* 088e8b64 JNE 0x88e8b6b */
    c->eip = 0x88e8b64u; recomp_jump(c, 0x88e8b66u); return;
return; }
case 0x88e8b66u: {
    c->r[2] = (c->r[3] + 0xffffffffu);  /* 088e8b66 LEA EDX,dword ptr [EBX + -0x1] */
    c->eip = 0x88e8b66u; recomp_jump(c, 0x88e8b69u); return;
return; }
case 0x88e8b69u: {
    c->eip = 0x88e8b69u; recomp_jump(c, 0x88e8b88u); return;  /* 088e8b69 JMP 0x88e8b88 */
return; }
case 0x88e8b6bu: {
    fdrop(c);  /* 088e8b6b FSTP ST0 */
    c->eip = 0x88e8b6bu; recomp_jump(c, 0x88e8b6du); return;
return; }
case 0x88e8b6du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffa4u)));  /* 088e8b6d FLD float ptr [EBP + -0x5c] */
    c->eip = 0x88e8b6du; recomp_jump(c, 0x88e8b70u); return;
return; }
case 0x88e8b70u: {
    {   /* 088e8b70 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8b70u; recomp_jump(c, 0x88e8b76u); return;
return; }
case 0x88e8b76u: {
    {   /* 088e8b76 FSTP float ptr [EBP + -0x5c] */
        wrf32((c->r[5] + 0xffffffa4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8b76u; recomp_jump(c, 0x88e8b79u); return;
return; }
case 0x88e8b79u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffa4u)));  /* 088e8b79 FLD float ptr [EBP + -0x5c] */
    c->eip = 0x88e8b79u; recomp_jump(c, 0x88e8b7cu); return;
return; }
case 0x88e8b7cu: {
    {   /* 088e8b7c FISTP dword ptr [EBP + -0x80] */
        wr32((c->r[5] + 0xffffff80u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e8b7cu; recomp_jump(c, 0x88e8b7fu); return;
return; }
case 0x88e8b7fu: {
    c->r[2] = rd32((c->r[5] + 0xffffff80u));  /* 088e8b7f MOV EDX,dword ptr [EBP + -0x80] */
    c->eip = 0x88e8b7fu; recomp_jump(c, 0x88e8b82u); return;
return; }
case 0x88e8b82u: {
    fpush(c, (double)rdf32(0x8805fe4u));  /* 088e8b82 FLD float ptr [0x8805fe4] */
    c->eip = 0x88e8b82u; recomp_jump(c, 0x88e8b88u); return;
return; }
case 0x88e8b88u: {
    c->r[7] = rd32((c->r[5] + 0xffffff9cu));  /* 088e8b88 MOV EDI,dword ptr [EBP + -0x64] */
    c->eip = 0x88e8b88u; recomp_jump(c, 0x88e8b8bu); return;
return; }
case 0x88e8b8bu: {
    c->r[0] = c->r[2];  /* 088e8b8b MOV EAX,EDX */
    c->eip = 0x88e8b8bu; recomp_jump(c, 0x88e8b8du); return;
return; }
case 0x88e8b8du: {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 088e8b8d SHL EAX,0x4 */
    c->eip = 0x88e8b8du; recomp_jump(c, 0x88e8b90u); return;
return; }
case 0x88e8b90u: {
    fpush(c, (double)rdf32((c->r[5] + c->r[0] + 0xffffff40u)));  /* 088e8b90 FLD float ptr [EBP + EAX*0x1 + -0xc0] */
    c->eip = 0x88e8b90u; recomp_jump(c, 0x88e8b97u); return;
return; }
case 0x88e8b97u: {
    {   /* 088e8b97 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8b97u; recomp_jump(c, 0x88e8b99u); return;
return; }
case 0x88e8b99u: {
    {   /* 088e8b99 FSUB float ptr [ECX + -0x8] */
        double v_ = (double)rdf32((c->r[1] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8b99u; recomp_jump(c, 0x88e8b9cu); return;
return; }
default: __builtin_trap(); } }
void fn_088e8b9c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8b9cu: {
    fpush(c, (double)rdf32((c->r[5] + c->r[0] + 0xffffff44u)));  /* 088e8b9c FLD float ptr [EBP + EAX*0x1 + -0xbc] */
    c->eip = 0x88e8b9cu; recomp_jump(c, 0x88e8ba3u); return;
return; }
case 0x88e8ba3u: {
    {   /* 088e8ba3 FSUB float ptr [ECX + -0x4] */
        double v_ = (double)rdf32((c->r[1] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8ba3u; recomp_jump(c, 0x88e8ba6u); return;
return; }
case 0x88e8ba6u: {
    {   /* 088e8ba6 FSTP float ptr [EBP + -0x70] */
        wrf32((c->r[5] + 0xffffff90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ba6u; recomp_jump(c, 0x88e8ba9u); return;
return; }
case 0x88e8ba9u: {
    fpush(c, (double)rdf32((c->r[5] + c->r[0] + 0xffffff48u)));  /* 088e8ba9 FLD float ptr [EBP + EAX*0x1 + -0xb8] */
    c->eip = 0x88e8ba9u; recomp_jump(c, 0x88e8bb0u); return;
return; }
case 0x88e8bb0u: {
    c->r[0] = c->r[2];  /* 088e8bb0 MOV EAX,EDX */
    c->eip = 0x88e8bb0u; recomp_jump(c, 0x88e8bb2u); return;
return; }
case 0x88e8bb2u: {
    {   /* 088e8bb2 FSUB float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8bb2u; recomp_jump(c, 0x88e8bb4u); return;
return; }
case 0x88e8bb4u: {
    c->r[2] = rd32((c->r[5] + 0xffffffa8u));  /* 088e8bb4 MOV EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x88e8bb4u; recomp_jump(c, 0x88e8bb7u); return;
return; }
case 0x88e8bb7u: {
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 088e8bb7 SHL EAX,0x2 */
    c->eip = 0x88e8bb7u; recomp_jump(c, 0x88e8bbau); return;
return; }
case 0x88e8bbau: {
    {   /* 088e8bba ADD EDX,EAX */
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
    c->eip = 0x88e8bbau; recomp_jump(c, 0x88e8bbcu); return;
return; }
case 0x88e8bbcu: {
    fpush(c, (double)rdf32(c->r[2]));  /* 088e8bbc FLD float ptr [EDX] */
    c->eip = 0x88e8bbcu; recomp_jump(c, 0x88e8bbeu); return;
return; }
case 0x88e8bbeu: {
    {   /* 088e8bbe ADD EAX,EDI */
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
    c->eip = 0x88e8bbeu; recomp_jump(c, 0x88e8bc0u); return;
return; }
case 0x88e8bc0u: {
    {   /* 088e8bc0 FMUL float ptr [0x8805268] */
        double v_ = (double)rdf32(0x8805268u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8bc0u; recomp_jump(c, 0x88e8bc6u); return;
return; }
case 0x88e8bc6u: {
    {   /* 088e8bc6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e8bc6u; recomp_jump(c, 0x88e8bc7u); return;
return; }
case 0x88e8bc7u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 088e8bc7 FLD float ptr [EAX] */
    c->eip = 0x88e8bc7u; recomp_jump(c, 0x88e8bc9u); return;
return; }
case 0x88e8bc9u: {
    {   /* 088e8bc9 ADD ECX,EDI */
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
    c->eip = 0x88e8bc9u; recomp_jump(c, 0x88e8bcbu); return;
return; }
case 0x88e8bcbu: {
    {   /* 088e8bcb DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8bcbu; recomp_jump(c, 0x88e8bccu); return;
return; }
case 0x88e8bccu: {
    {   /* 088e8bcc FMUL float ptr [0x8805268] */
        double v_ = (double)rdf32(0x8805268u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8bccu; recomp_jump(c, 0x88e8bd2u); return;
return; }
case 0x88e8bd2u: {
    fpush_st(c, 1);  /* 088e8bd2 FLD ST1 */
    c->eip = 0x88e8bd2u; recomp_jump(c, 0x88e8bd4u); return;
return; }
case 0x88e8bd4u: {
    {   /* 088e8bd4 FMUL float ptr [EDX] */
        double v_ = (double)rdf32(c->r[2]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8bd4u; recomp_jump(c, 0x88e8bd6u); return;
return; }
case 0x88e8bd6u: {
    {   /* 088e8bd6 FADD float ptr [EBP + 0x14] */
        double v_ = (double)rdf32((c->r[5] + 0x14u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8bd6u; recomp_jump(c, 0x88e8bd9u); return;
return; }
case 0x88e8bd9u: {
    {   /* 088e8bd9 FSTP float ptr [EBP + 0x14] */
        wrf32((c->r[5] + 0x14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8bd9u; recomp_jump(c, 0x88e8bdcu); return;
return; }
case 0x88e8bdcu: {
    fpush_st(c, 1);  /* 088e8bdc FLD ST1 */
    c->eip = 0x88e8bdcu; recomp_jump(c, 0x88e8bdeu); return;
return; }
case 0x88e8bdeu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 4)));  /* 088e8bde FMUL ST4 */
    c->eip = 0x88e8bdeu; recomp_jump(c, 0x88e8be0u); return;
return; }
case 0x88e8be0u: {
    {   /* 088e8be0 FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8be0u; recomp_jump(c, 0x88e8be3u); return;
return; }
case 0x88e8be3u: {
    {   /* 088e8be3 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8be3u; recomp_jump(c, 0x88e8be6u); return;
return; }
case 0x88e8be6u: {
    fpush_st(c, 1);  /* 088e8be6 FLD ST1 */
    c->eip = 0x88e8be6u; recomp_jump(c, 0x88e8be8u); return;
return; }
case 0x88e8be8u: {
    {   /* 088e8be8 FMUL float ptr [EBP + -0x70] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff90u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8be8u; recomp_jump(c, 0x88e8bebu); return;
return; }
case 0x88e8bebu: {
    {   /* 088e8beb FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8bebu; recomp_jump(c, 0x88e8beeu); return;
return; }
case 0x88e8beeu: {
    {   /* 088e8bee FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8beeu; recomp_jump(c, 0x88e8bf1u); return;
return; }
case 0x88e8bf1u: {
    fpush_st(c, 1);  /* 088e8bf1 FLD ST1 */
    c->eip = 0x88e8bf1u; recomp_jump(c, 0x88e8bf3u); return;
return; }
case 0x88e8bf3u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 088e8bf3 FMUL ST3 */
    c->eip = 0x88e8bf3u; recomp_jump(c, 0x88e8bf5u); return;
return; }
case 0x88e8bf5u: {
    {   /* 088e8bf5 FADD float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8bf5u; recomp_jump(c, 0x88e8bf8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8bf8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8bf8u: {
    {   /* 088e8bf8 FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8bf8u; recomp_jump(c, 0x88e8bfbu); return;
return; }
case 0x88e8bfbu: {
    fpush_st(c, 0);  /* 088e8bfb FLD ST0 */
    c->eip = 0x88e8bfbu; recomp_jump(c, 0x88e8bfdu); return;
return; }
case 0x88e8bfdu: {
    {   /* 088e8bfd FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8bfdu; recomp_jump(c, 0x88e8bffu); return;
return; }
case 0x88e8bffu: {
    {   /* 088e8bff FADD float ptr [EBP + 0x10] */
        double v_ = (double)rdf32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8bffu; recomp_jump(c, 0x88e8c02u); return;
return; }
case 0x88e8c02u: {
    {   /* 088e8c02 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c02u; recomp_jump(c, 0x88e8c05u); return;
return; }
case 0x88e8c05u: {
    fpush_st(c, 0);  /* 088e8c05 FLD ST0 */
    c->eip = 0x88e8c05u; recomp_jump(c, 0x88e8c07u); return;
return; }
case 0x88e8c07u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 4)));  /* 088e8c07 FMUL ST4 */
    c->eip = 0x88e8c07u; recomp_jump(c, 0x88e8c09u); return;
return; }
case 0x88e8c09u: {
    {   /* 088e8c09 FADD float ptr [EBP + -0x30] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c09u; recomp_jump(c, 0x88e8c0cu); return;
return; }
case 0x88e8c0cu: {
    {   /* 088e8c0c FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c0cu; recomp_jump(c, 0x88e8c0fu); return;
return; }
case 0x88e8c0fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff90u)));  /* 088e8c0f FLD float ptr [EBP + -0x70] */
    c->eip = 0x88e8c0fu; recomp_jump(c, 0x88e8c12u); return;
return; }
case 0x88e8c12u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8c12 FMUL ST1 */
    c->eip = 0x88e8c12u; recomp_jump(c, 0x88e8c14u); return;
return; }
case 0x88e8c14u: {
    {   /* 088e8c14 FADD float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c14u; recomp_jump(c, 0x88e8c17u); return;
return; }
case 0x88e8c17u: {
    {   /* 088e8c17 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c17u; recomp_jump(c, 0x88e8c1au); return;
return; }
case 0x88e8c1au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 088e8c1a FMUL ST2 */
    c->eip = 0x88e8c1au; recomp_jump(c, 0x88e8c1cu); return;
return; }
case 0x88e8c1cu: {
    {   /* 088e8c1c FADD float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c1cu; recomp_jump(c, 0x88e8c1fu); return;
return; }
case 0x88e8c1fu: {
    {   /* 088e8c1f FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c1fu; recomp_jump(c, 0x88e8c22u); return;
return; }
case 0x88e8c22u: {
    fdrop(c);  /* 088e8c22 FSTP ST0 */
    c->eip = 0x88e8c22u; recomp_jump(c, 0x88e8c24u); return;
return; }
case 0x88e8c24u: {
    fdrop(c);  /* 088e8c24 FSTP ST0 */
    c->eip = 0x88e8c24u; recomp_jump(c, 0x88e8c26u); return;
return; }
case 0x88e8c26u: {
    fdrop(c);  /* 088e8c26 FSTP ST0 */
    c->eip = 0x88e8c26u; recomp_jump(c, 0x88e8c28u); return;
return; }
case 0x88e8c28u: {
    if (!c->eflags_zf) { c->eip = 0x88e8c28u; recomp_jump(c, 0x88e8b3bu); return; }  /* 088e8c28 JNE 0x88e8b3b */
    c->eip = 0x88e8c28u; recomp_jump(c, 0x88e8c2eu); return;
return; }
case 0x88e8c2eu: {
    fpush(c, (double)rdf32((c->r[5] + 0x14u)));  /* 088e8c2e FLD float ptr [EBP + 0x14] */
    c->eip = 0x88e8c2eu; recomp_jump(c, 0x88e8c31u); return;
return; }
case 0x88e8c31u: {
    {   /* 088e8c31 FCOMP float ptr [0x88012f0] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));
        fdrop(c);
    }
    c->eip = 0x88e8c31u; recomp_jump(c, 0x88e8c37u); return;
return; }
case 0x88e8c37u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8c37 FNSTSW AX */
    c->eip = 0x88e8c37u; recomp_jump(c, 0x88e8c39u); return;
return; }
case 0x88e8c39u: {
    {   /* 088e8c39 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8c39u; recomp_jump(c, 0x88e8c3cu); return;
return; }
case 0x88e8c3cu: {
    if (!c->eflags_zf) { c->eip = 0x88e8c3cu; recomp_jump(c, 0x88e8c66u); return; }  /* 088e8c3c JNE 0x88e8c66 */
    c->eip = 0x88e8c3cu; recomp_jump(c, 0x88e8c3eu); return;
return; }
case 0x88e8c3eu: {
    fpush(c, (double)rdf32(0x8801798u));  /* 088e8c3e FLD float ptr [0x8801798] */
    c->eip = 0x88e8c3eu; recomp_jump(c, 0x88e8c44u); return;
return; }
case 0x88e8c44u: {
    {   /* 088e8c44 FDIV float ptr [EBP + 0x14] */
        double v_ = (double)rdf32((c->r[5] + 0x14u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x88e8c44u; recomp_jump(c, 0x88e8c47u); return;
return; }
case 0x88e8c47u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 088e8c47 FLD float ptr [EBP + -0x50] */
    c->eip = 0x88e8c47u; recomp_jump(c, 0x88e8c4au); return;
return; }
case 0x88e8c4au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8c4a FMUL ST1 */
    c->eip = 0x88e8c4au; recomp_jump(c, 0x88e8c4cu); return;
return; }
case 0x88e8c4cu: {
    {   /* 088e8c4c FADD float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c4cu; recomp_jump(c, 0x88e8c4fu); return;
return; }
case 0x88e8c4fu: {
    {   /* 088e8c4f FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c4fu; recomp_jump(c, 0x88e8c52u); return;
return; }
case 0x88e8c52u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb4u)));  /* 088e8c52 FLD float ptr [EBP + -0x4c] */
    c->eip = 0x88e8c52u; recomp_jump(c, 0x88e8c55u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8c55(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8c55u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8c55 FMUL ST1 */
    c->eip = 0x88e8c55u; recomp_jump(c, 0x88e8c57u); return;
return; }
case 0x88e8c57u: {
    {   /* 088e8c57 FADD float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c57u; recomp_jump(c, 0x88e8c5au); return;
return; }
case 0x88e8c5au: {
    {   /* 088e8c5a FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c5au; recomp_jump(c, 0x88e8c5du); return;
return; }
case 0x88e8c5du: {
    {   /* 088e8c5d FMUL float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8c5du; recomp_jump(c, 0x88e8c60u); return;
return; }
case 0x88e8c60u: {
    {   /* 088e8c60 FADD float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c60u; recomp_jump(c, 0x88e8c63u); return;
return; }
case 0x88e8c63u: {
    {   /* 088e8c63 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c63u; recomp_jump(c, 0x88e8c66u); return;
return; }
case 0x88e8c66u: {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 088e8c66 FLD float ptr [EBP + 0x10] */
    c->eip = 0x88e8c66u; recomp_jump(c, 0x88e8c69u); return;
return; }
case 0x88e8c69u: {
    {   /* 088e8c69 FCOMP float ptr [0x88012f0] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));
        fdrop(c);
    }
    c->eip = 0x88e8c69u; recomp_jump(c, 0x88e8c6fu); return;
return; }
case 0x88e8c6fu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8c6f FNSTSW AX */
    c->eip = 0x88e8c6fu; recomp_jump(c, 0x88e8c71u); return;
return; }
case 0x88e8c71u: {
    {   /* 088e8c71 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8c71u; recomp_jump(c, 0x88e8c74u); return;
return; }
case 0x88e8c74u: {
    if (!c->eflags_zf) { c->eip = 0x88e8c74u; recomp_jump(c, 0x88e8c9eu); return; }  /* 088e8c74 JNE 0x88e8c9e */
    c->eip = 0x88e8c74u; recomp_jump(c, 0x88e8c76u); return;
return; }
case 0x88e8c76u: {
    fpush(c, (double)rdf32(0x8801798u));  /* 088e8c76 FLD float ptr [0x8801798] */
    c->eip = 0x88e8c76u; recomp_jump(c, 0x88e8c7cu); return;
return; }
case 0x88e8c7cu: {
    {   /* 088e8c7c FDIV float ptr [EBP + 0x10] */
        double v_ = (double)rdf32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x88e8c7cu; recomp_jump(c, 0x88e8c7fu); return;
return; }
case 0x88e8c7fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd0u)));  /* 088e8c7f FLD float ptr [EBP + -0x30] */
    c->eip = 0x88e8c7fu; recomp_jump(c, 0x88e8c82u); return;
return; }
case 0x88e8c82u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8c82 FMUL ST1 */
    c->eip = 0x88e8c82u; recomp_jump(c, 0x88e8c84u); return;
return; }
case 0x88e8c84u: {
    {   /* 088e8c84 FADD float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c84u; recomp_jump(c, 0x88e8c87u); return;
return; }
case 0x88e8c87u: {
    {   /* 088e8c87 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c87u; recomp_jump(c, 0x88e8c8au); return;
return; }
case 0x88e8c8au: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 088e8c8a FLD float ptr [EBP + -0x2c] */
    c->eip = 0x88e8c8au; recomp_jump(c, 0x88e8c8du); return;
return; }
case 0x88e8c8du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8c8d FMUL ST1 */
    c->eip = 0x88e8c8du; recomp_jump(c, 0x88e8c8fu); return;
return; }
case 0x88e8c8fu: {
    {   /* 088e8c8f FADD float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c8fu; recomp_jump(c, 0x88e8c92u); return;
return; }
case 0x88e8c92u: {
    {   /* 088e8c92 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c92u; recomp_jump(c, 0x88e8c95u); return;
return; }
case 0x88e8c95u: {
    {   /* 088e8c95 FMUL float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8c95u; recomp_jump(c, 0x88e8c98u); return;
return; }
case 0x88e8c98u: {
    {   /* 088e8c98 FADD float ptr [EBP + -0x18] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8c98u; recomp_jump(c, 0x88e8c9bu); return;
return; }
case 0x88e8c9bu: {
    {   /* 088e8c9b FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8c9bu; recomp_jump(c, 0x88e8c9eu); return;
return; }
case 0x88e8c9eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 088e8c9e FLD float ptr [EBP + -0x50] */
    c->eip = 0x88e8c9eu; recomp_jump(c, 0x88e8ca1u); return;
return; }
case 0x88e8ca1u: {
    {   /* 088e8ca1 FMUL float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8ca1u; recomp_jump(c, 0x88e8ca4u); return;
return; }
case 0x88e8ca4u: {
    {   /* 088e8ca4 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x88e8ca4u; recomp_jump(c, 0x88e8ca6u); return;
return; }
case 0x88e8ca6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8ca6 FNSTSW AX */
    c->eip = 0x88e8ca6u; recomp_jump(c, 0x88e8ca8u); return;
return; }
case 0x88e8ca8u: {
    {   /* 088e8ca8 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8ca8u; recomp_jump(c, 0x88e8cabu); return;
return; }
case 0x88e8cabu: {
    if (c->eflags_pf) { c->eip = 0x88e8cabu; recomp_jump(c, 0x88e8cf8u); return; }  /* 088e8cab JP 0x88e8cf8 */
    c->eip = 0x88e8cabu; recomp_jump(c, 0x88e8cadu); return;
return; }
case 0x88e8cadu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb4u)));  /* 088e8cad FLD float ptr [EBP + -0x4c] */
    c->eip = 0x88e8cadu; recomp_jump(c, 0x88e8cb0u); return;
return; }
case 0x88e8cb0u: {
    {   /* 088e8cb0 FMUL float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8cb0u; recomp_jump(c, 0x88e8cb3u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8cb3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8cb3u: {
    {   /* 088e8cb3 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x88e8cb3u; recomp_jump(c, 0x88e8cb5u); return;
return; }
case 0x88e8cb5u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8cb5 FNSTSW AX */
    c->eip = 0x88e8cb5u; recomp_jump(c, 0x88e8cb7u); return;
return; }
case 0x88e8cb7u: {
    {   /* 088e8cb7 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8cb7u; recomp_jump(c, 0x88e8cbau); return;
return; }
case 0x88e8cbau: {
    if (c->eflags_pf) { c->eip = 0x88e8cbau; recomp_jump(c, 0x88e8cf8u); return; }  /* 088e8cba JP 0x88e8cf8 */
    c->eip = 0x88e8cbau; recomp_jump(c, 0x88e8cbcu); return;
return; }
case 0x88e8cbcu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 088e8cbc FLD float ptr [EBP + -0x48] */
    c->eip = 0x88e8cbcu; recomp_jump(c, 0x88e8cbfu); return;
return; }
case 0x88e8cbfu: {
    {   /* 088e8cbf FMUL float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8cbfu; recomp_jump(c, 0x88e8cc2u); return;
return; }
case 0x88e8cc2u: {
    {   /* 088e8cc2 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x88e8cc2u; recomp_jump(c, 0x88e8cc4u); return;
return; }
case 0x88e8cc4u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8cc4 FNSTSW AX */
    c->eip = 0x88e8cc4u; recomp_jump(c, 0x88e8cc6u); return;
return; }
case 0x88e8cc6u: {
    {   /* 088e8cc6 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8cc6u; recomp_jump(c, 0x88e8cc9u); return;
return; }
case 0x88e8cc9u: {
    if (c->eflags_pf) { c->eip = 0x88e8cc9u; recomp_jump(c, 0x88e8cf8u); return; }  /* 088e8cc9 JP 0x88e8cf8 */
    c->eip = 0x88e8cc9u; recomp_jump(c, 0x88e8ccbu); return;
return; }
case 0x88e8ccbu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd0u)));  /* 088e8ccb FLD float ptr [EBP + -0x30] */
    c->eip = 0x88e8ccbu; recomp_jump(c, 0x88e8cceu); return;
return; }
case 0x88e8cceu: {
    {   /* 088e8cce FMUL float ptr [EBP + -0x30] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8cceu; recomp_jump(c, 0x88e8cd1u); return;
return; }
case 0x88e8cd1u: {
    {   /* 088e8cd1 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x88e8cd1u; recomp_jump(c, 0x88e8cd3u); return;
return; }
case 0x88e8cd3u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8cd3 FNSTSW AX */
    c->eip = 0x88e8cd3u; recomp_jump(c, 0x88e8cd5u); return;
return; }
case 0x88e8cd5u: {
    {   /* 088e8cd5 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8cd5u; recomp_jump(c, 0x88e8cd8u); return;
return; }
case 0x88e8cd8u: {
    if (c->eflags_pf) { c->eip = 0x88e8cd8u; recomp_jump(c, 0x88e8cf8u); return; }  /* 088e8cd8 JP 0x88e8cf8 */
    c->eip = 0x88e8cd8u; recomp_jump(c, 0x88e8cdau); return;
return; }
case 0x88e8cdau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 088e8cda FLD float ptr [EBP + -0x2c] */
    c->eip = 0x88e8cdau; recomp_jump(c, 0x88e8cddu); return;
return; }
case 0x88e8cddu: {
    {   /* 088e8cdd FMUL float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8cddu; recomp_jump(c, 0x88e8ce0u); return;
return; }
case 0x88e8ce0u: {
    {   /* 088e8ce0 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x88e8ce0u; recomp_jump(c, 0x88e8ce2u); return;
return; }
case 0x88e8ce2u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8ce2 FNSTSW AX */
    c->eip = 0x88e8ce2u; recomp_jump(c, 0x88e8ce4u); return;
return; }
case 0x88e8ce4u: {
    {   /* 088e8ce4 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8ce4u; recomp_jump(c, 0x88e8ce7u); return;
return; }
case 0x88e8ce7u: {
    if (c->eflags_pf) { c->eip = 0x88e8ce7u; recomp_jump(c, 0x88e8cf8u); return; }  /* 088e8ce7 JP 0x88e8cf8 */
    c->eip = 0x88e8ce7u; recomp_jump(c, 0x88e8ce9u); return;
return; }
case 0x88e8ce9u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 088e8ce9 FLD float ptr [EBP + -0x28] */
    c->eip = 0x88e8ce9u; recomp_jump(c, 0x88e8cecu); return;
return; }
case 0x88e8cecu: {
    {   /* 088e8cec FMUL float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8cecu; recomp_jump(c, 0x88e8cefu); return;
return; }
case 0x88e8cefu: {
    {   /* 088e8cef FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x88e8cefu; recomp_jump(c, 0x88e8cf1u); return;
return; }
case 0x88e8cf1u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8cf1 FNSTSW AX */
    c->eip = 0x88e8cf1u; recomp_jump(c, 0x88e8cf3u); return;
return; }
case 0x88e8cf3u: {
    {   /* 088e8cf3 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8cf3u; recomp_jump(c, 0x88e8cf6u); return;
return; }
case 0x88e8cf6u: {
    if (!c->eflags_pf) { c->eip = 0x88e8cf6u; recomp_jump(c, 0x88e8d0du); return; }  /* 088e8cf6 JNP 0x88e8d0d */
    c->eip = 0x88e8cf6u; recomp_jump(c, 0x88e8cf8u); return;
return; }
case 0x88e8cf8u: {
    {   /* 088e8cf8 INC dword ptr [EBP + -0x60] */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8cf8u; recomp_jump(c, 0x88e8cfbu); return;
return; }
case 0x88e8cfbu: {
    {   /* 088e8cfb CMP dword ptr [EBP + -0x60],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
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
    c->eip = 0x88e8cfbu; recomp_jump(c, 0x88e8cffu); return;
return; }
case 0x88e8cffu: {
    if (c->eflags_cf) { c->eip = 0x88e8cffu; recomp_jump(c, 0x88e8a70u); return; }  /* 088e8cff JB 0x88e8a70 */
    c->eip = 0x88e8cffu; recomp_jump(c, 0x88e8d05u); return;
return; }
case 0x88e8d05u: {
    c->eip = 0x88e8d05u; recomp_jump(c, 0x88e8d0du); return;  /* 088e8d05 JMP 0x88e8d0d */
return; }
default: __builtin_trap(); } }
void fn_088e8d07(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8d07u: {
    fdrop(c);  /* 088e8d07 FSTP ST0 */
    c->eip = 0x88e8d07u; recomp_jump(c, 0x88e8d09u); return;
return; }
case 0x88e8d09u: {
    fdrop(c);  /* 088e8d09 FSTP ST0 */
    c->eip = 0x88e8d09u; recomp_jump(c, 0x88e8d0bu); return;
return; }
case 0x88e8d0bu: {
    fdrop(c);  /* 088e8d0b FSTP ST0 */
    c->eip = 0x88e8d0bu; recomp_jump(c, 0x88e8d0du); return;
return; }
case 0x88e8d0du: {
    fdrop(c);  /* 088e8d0d FSTP ST0 */
    c->eip = 0x88e8d0du; recomp_jump(c, 0x88e8d0fu); return;
return; }
case 0x88e8d0fu: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffff88u)));  /* 088e8d0f FLDCW word ptr [EBP + -0x78] */
    c->eip = 0x88e8d0fu; recomp_jump(c, 0x88e8d12u); return;
return; }
case 0x88e8d12u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e8d12 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e8d12u; recomp_jump(c, 0x88e8d15u); return;
return; }
case 0x88e8d15u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 088e8d15 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x88e8d15u; recomp_jump(c, 0x88e8d18u); return;
return; }
case 0x88e8d18u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 088e8d18 MOV dword ptr [EAX],ECX */
    c->eip = 0x88e8d18u; recomp_jump(c, 0x88e8d1au); return;
return; }
case 0x88e8d1au: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 088e8d1a MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e8d1au; recomp_jump(c, 0x88e8d1du); return;
return; }
case 0x88e8d1du: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 088e8d1d MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x88e8d1du; recomp_jump(c, 0x88e8d20u); return;
return; }
case 0x88e8d20u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 088e8d20 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x88e8d20u; recomp_jump(c, 0x88e8d23u); return;
return; }
case 0x88e8d23u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 088e8d23 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x88e8d23u; recomp_jump(c, 0x88e8d26u); return;
return; }
case 0x88e8d26u: {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 088e8d26 MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x88e8d26u; recomp_jump(c, 0x88e8d29u); return;
return; }
case 0x88e8d29u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e8d29 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e8d29u; recomp_jump(c, 0x88e8d2cu); return;
return; }
case 0x88e8d2cu: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 088e8d2c MOV dword ptr [EAX],ECX */
    c->eip = 0x88e8d2cu; recomp_jump(c, 0x88e8d2eu); return;
return; }
case 0x88e8d2eu: {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 088e8d2e MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x88e8d2eu; recomp_jump(c, 0x88e8d31u); return;
return; }
case 0x88e8d31u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 088e8d31 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x88e8d31u; recomp_jump(c, 0x88e8d34u); return;
return; }
case 0x88e8d34u: {
    {   /* 088e8d34 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e8d34u; recomp_jump(c, 0x88e8d35u); return;
return; }
case 0x88e8d35u: {
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 088e8d35 MOV ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x88e8d35u; recomp_jump(c, 0x88e8d38u); return;
return; }
case 0x88e8d38u: {
    {   /* 088e8d38 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e8d38u; recomp_jump(c, 0x88e8d39u); return;
return; }
case 0x88e8d39u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 088e8d39 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x88e8d39u; recomp_jump(c, 0x88e8d3cu); return;
return; }
case 0x88e8d3cu: {
    {   /* 088e8d3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e8d3cu; recomp_jump(c, 0x88e8d3du); return;
return; }
case 0x88e8d3du: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e8d3d LEAVE */
    c->eip = 0x88e8d3du; recomp_jump(c, 0x88e8d3eu); return;
return; }
case 0x88e8d3eu: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 088e8d3e RET 0x10 */
return; }
case 0x88e8d46u: {
    c->r[7] = c->r[7];  /* 088e8d46 MOV EDI,EDI */
    c->eip = 0x88e8d46u; recomp_jump(c, 0x88e8d48u); return;
return; }
case 0x88e8d48u: {
    {   /* 088e8d48 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8d48u; recomp_jump(c, 0x88e8d49u); return;
return; }
case 0x88e8d49u: {
    c->r[5] = c->r[4];  /* 088e8d49 MOV EBP,ESP */
    c->eip = 0x88e8d49u; recomp_jump(c, 0x88e8d4bu); return;
return; }
case 0x88e8d4bu: {
    {   /* 088e8d4b SUB ESP,0x2dc */
        uint32_t a_ = c->r[4], b_ = 0x2dcu;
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
    c->eip = 0x88e8d4bu; recomp_jump(c, 0x88e8d51u); return;
return; }
case 0x88e8d51u: {
    {   /* 088e8d51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8d51u; recomp_jump(c, 0x88e8d52u); return;
return; }
case 0x88e8d52u: {
    {   /* 088e8d52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8d52u; recomp_jump(c, 0x88e8d53u); return;
return; }
case 0x88e8d53u: {
    {   /* 088e8d53 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d53u; recomp_jump(c, 0x88e8d55u); return;
return; }
case 0x88e8d55u: {
    {   /* 088e8d55 CMP dword ptr [EBP + 0xc],ESI */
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
    c->eip = 0x88e8d55u; recomp_jump(c, 0x88e8d58u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8d58(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8d58u: {
    {   /* 088e8d58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8d58u; recomp_jump(c, 0x88e8d59u); return;
return; }
case 0x88e8d59u: {
    c->r[3] = c->r[0];  /* 088e8d59 MOV EBX,EAX */
    c->eip = 0x88e8d59u; recomp_jump(c, 0x88e8d5bu); return;
return; }
case 0x88e8d5bu: {
    if (c->eflags_zf) { c->eip = 0x88e8d5bu; recomp_jump(c, 0x88e8da3u); return; }  /* 088e8d5b JE 0x88e8da3 */
    c->eip = 0x88e8d5bu; recomp_jump(c, 0x88e8d5du); return;
return; }
case 0x88e8d5du: {
    {   /* 088e8d5d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8d5du; recomp_jump(c, 0x88e8d5fu); return;
return; }
case 0x88e8d5fu: {
    {   /* 088e8d5f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d5fu; recomp_jump(c, 0x88e8d61u); return;
return; }
case 0x88e8d61u: {
    c->r[1] = (c->r[3] + 0xcu);  /* 088e8d61 LEA ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x88e8d61u; recomp_jump(c, 0x88e8d64u); return;
return; }
case 0x88e8d64u: {
    {   /* 088e8d64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e8d64u; recomp_jump(c, 0x88e8d65u); return;
return; }
case 0x88e8d65u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 088e8d65 FLD float ptr [ECX] */
    c->eip = 0x88e8d65u; recomp_jump(c, 0x88e8d67u); return;
return; }
case 0x88e8d67u: {
    {   /* 088e8d67 FCOMP float ptr [0x88012dc] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012dcu));
        fdrop(c);
    }
    c->eip = 0x88e8d67u; recomp_jump(c, 0x88e8d6du); return;
return; }
case 0x88e8d6du: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e8d6d FNSTSW AX */
    c->eip = 0x88e8d6du; recomp_jump(c, 0x88e8d6fu); return;
return; }
case 0x88e8d6fu: {
    {   /* 088e8d6f TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d6fu; recomp_jump(c, 0x88e8d72u); return;
return; }
case 0x88e8d72u: {
    if (c->eflags_pf) { c->eip = 0x88e8d72u; recomp_jump(c, 0x88e8d75u); return; }  /* 088e8d72 JP 0x88e8d75 */
    c->eip = 0x88e8d72u; recomp_jump(c, 0x88e8d74u); return;
return; }
case 0x88e8d74u: {
    {   /* 088e8d74 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d74u; recomp_jump(c, 0x88e8d75u); return;
return; }
case 0x88e8d75u: {
    {   /* 088e8d75 ADD ECX,0x10 */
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
    c->eip = 0x88e8d75u; recomp_jump(c, 0x88e8d78u); return;
return; }
case 0x88e8d78u: {
    {   /* 088e8d78 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d78u; recomp_jump(c, 0x88e8d79u); return;
return; }
case 0x88e8d79u: {
    if (!c->eflags_zf) { c->eip = 0x88e8d79u; recomp_jump(c, 0x88e8d65u); return; }  /* 088e8d79 JNE 0x88e8d65 */
    c->eip = 0x88e8d79u; recomp_jump(c, 0x88e8d7bu); return;
return; }
case 0x88e8d7bu: {
    {   /* 088e8d7b CMP EDX,0x10 */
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
    c->eip = 0x88e8d7bu; recomp_jump(c, 0x88e8d7eu); return;
return; }
case 0x88e8d7eu: {
    if (!c->eflags_zf) { c->eip = 0x88e8d7eu; recomp_jump(c, 0x88e8d95u); return; }  /* 088e8d7e JNE 0x88e8d95 */
    c->eip = 0x88e8d7eu; recomp_jump(c, 0x88e8d80u); return;
return; }
case 0x88e8d80u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e8d80 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e8d80u; recomp_jump(c, 0x88e8d83u); return;
return; }
case 0x88e8d83u: {
    {   /* 088e8d83 OR word ptr [EAX + 0x2],0xffff */
        uint32_t ad_ = (c->r[0] + 0x2u);
        uint32_t r_ = (rd16(ad_) | 0xffffu) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d83u; recomp_jump(c, 0x88e8d89u); return;
return; }
case 0x88e8d89u: {
    {   /* 088e8d89 OR dword ptr [EAX + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d89u; recomp_jump(c, 0x88e8d8du); return;
return; }
case 0x88e8d8du: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[6]));  /* 088e8d8d MOV word ptr [EAX],SI */
    c->eip = 0x88e8d8du; recomp_jump(c, 0x88e8d90u); return;
return; }
case 0x88e8d90u: {
    c->eip = 0x88e8d90u; recomp_jump(c, 0x88e9690u); return;  /* 088e8d90 JMP 0x88e9690 */
return; }
case 0x88e8d95u: {
    {   /* 088e8d95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8d95u; recomp_jump(c, 0x88e8d97u); return;
return; }
case 0x88e8d97u: {
    {   /* 088e8d97 CMP EAX,EDX */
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
    c->eip = 0x88e8d97u; recomp_jump(c, 0x88e8d99u); return;
return; }
case 0x88e8d99u: {
    {   /* 088e8d99 SBB EAX,EAX */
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
    c->eip = 0x88e8d99u; recomp_jump(c, 0x88e8d9bu); return;
return; }
case 0x88e8d9bu: {
    {   /* 088e8d9b ADD EAX,0x4 */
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
    c->eip = 0x88e8d9bu; recomp_jump(c, 0x88e8d9eu); return;
return; }
case 0x88e8d9eu: {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 088e8d9e MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x88e8d9eu; recomp_jump(c, 0x88e8da1u); return;
return; }
case 0x88e8da1u: {
    c->eip = 0x88e8da1u; recomp_jump(c, 0x88e8daau); return;  /* 088e8da1 JMP 0x88e8daa */
return; }
case 0x88e8da3u: {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x4u));  /* 088e8da3 MOV dword ptr [EBP + -0x24],0x4 */
    c->eip = 0x88e8da3u; recomp_jump(c, 0x88e8daau); return;
return; }
case 0x88e8daau: {
    {   /* 088e8daa CMP dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e8daau; recomp_jump(c, 0x88e8dadu); return;
return; }
case 0x88e8dadu: {
    if (c->eflags_zf) { c->eip = 0x88e8dadu; recomp_jump(c, 0x88e8dbcu); return; }  /* 088e8dad JE 0x88e8dbc */
    c->eip = 0x88e8dadu; recomp_jump(c, 0x88e8dafu); return;
return; }
default: __builtin_trap(); } }
void fn_088e8daf(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8dafu: {
    {   /* 088e8daf PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e8dafu; recomp_jump(c, 0x88e8db1u); return;
return; }
case 0x88e8db1u: {
    {   /* 088e8db1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e8db1u; recomp_jump(c, 0x88e8db2u); return;
return; }
case 0x88e8db2u: {
    {   /* 088e8db2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8db2u; recomp_jump(c, 0x88e8db4u); return;
return; }
case 0x88e8db4u: {
    c->r[7] = (c->r[5] + 0xfffffe24u);  /* 088e8db4 LEA EDI,dword ptr [EBP + -0x1dc] */
    c->eip = 0x88e8db4u; recomp_jump(c, 0x88e8dbau); return;
return; }
case 0x88e8dbau: {
    rep_stosd(c);  /* 088e8dba STOSD.REP */
    c->eip = 0x88e8dbau; recomp_jump(c, 0x88e8dbcu); return;
return; }
case 0x88e8dbcu: {
    wr16((c->r[5] + 0xcu), c->fpu_cw);  /* 088e8dbc FNSTCW word ptr [EBP + 0xc] */
    c->eip = 0x88e8dbcu; recomp_jump(c, 0x88e8dbfu); return;
return; }
case 0x88e8dbfu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e8dbf MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e8dbfu; recomp_jump(c, 0x88e8dc2u); return;
return; }
case 0x88e8dc2u: {
    {   /* 088e8dc2 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8dc2u; recomp_jump(c, 0x88e8dc7u); return;
return; }
case 0x88e8dc7u: {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 088e8dc7 MOV dword ptr [EBP + -0x30],EAX */
    c->eip = 0x88e8dc7u; recomp_jump(c, 0x88e8dcau); return;
return; }
case 0x88e8dcau: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffd0u)));  /* 088e8dca FLDCW word ptr [EBP + -0x30] */
    c->eip = 0x88e8dcau; recomp_jump(c, 0x88e8dcdu); return;
return; }
case 0x88e8dcdu: {
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 088e8dcd LEA ECX,dword ptr [EBP + -0x1dc] */
    c->eip = 0x88e8dcdu; recomp_jump(c, 0x88e8dd3u); return;
return; }
case 0x88e8dd3u: {
    {   /* 088e8dd3 SUB ECX,EBX */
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
    c->eip = 0x88e8dd3u; recomp_jump(c, 0x88e8dd5u); return;
return; }
case 0x88e8dd5u: {
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[1]));  /* 088e8dd5 MOV dword ptr [EBP + -0xb4],ECX */
    c->eip = 0x88e8dd5u; recomp_jump(c, 0x88e8ddbu); return;
return; }
case 0x88e8ddbu: {
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 088e8ddb LEA ECX,dword ptr [EBP + -0x2d8] */
    c->eip = 0x88e8ddbu; recomp_jump(c, 0x88e8de1u); return;
return; }
case 0x88e8de1u: {
    {   /* 088e8de1 SUB ECX,EBX */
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
    c->eip = 0x88e8de1u; recomp_jump(c, 0x88e8de3u); return;
return; }
case 0x88e8de3u: {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[1]));  /* 088e8de3 MOV dword ptr [EBP + -0x60],ECX */
    c->eip = 0x88e8de3u; recomp_jump(c, 0x88e8de6u); return;
return; }
case 0x88e8de6u: {
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 088e8de6 LEA ECX,dword ptr [EBP + -0x1d4] */
    c->eip = 0x88e8de6u; recomp_jump(c, 0x88e8decu); return;
return; }
case 0x88e8decu: {
    {   /* 088e8dec SUB ECX,EBX */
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
    c->eip = 0x88e8decu; recomp_jump(c, 0x88e8deeu); return;
return; }
case 0x88e8deeu: {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[1]));  /* 088e8dee MOV dword ptr [EBP + -0x54],ECX */
    c->eip = 0x88e8deeu; recomp_jump(c, 0x88e8df1u); return;
return; }
case 0x88e8df1u: {
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 088e8df1 LEA ECX,dword ptr [EBP + -0x1d0] */
    c->eip = 0x88e8df1u; recomp_jump(c, 0x88e8df7u); return;
return; }
case 0x88e8df7u: {
    {   /* 088e8df7 SUB ECX,EBX */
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
    c->eip = 0x88e8df7u; recomp_jump(c, 0x88e8df9u); return;
return; }
case 0x88e8df9u: {
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[1]));  /* 088e8df9 MOV dword ptr [EBP + -0xbc],ECX */
    c->eip = 0x88e8df9u; recomp_jump(c, 0x88e8dffu); return;
return; }
case 0x88e8dffu: {
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 088e8dff LEA ECX,dword ptr [EBP + -0x1cc] */
    c->eip = 0x88e8dffu; recomp_jump(c, 0x88e8e05u); return;
return; }
case 0x88e8e05u: {
    {   /* 088e8e05 SUB ECX,EBX */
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
    c->eip = 0x88e8e05u; recomp_jump(c, 0x88e8e07u); return;
return; }
case 0x88e8e07u: {
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[1]));  /* 088e8e07 MOV dword ptr [EBP + -0xb0],ECX */
    c->eip = 0x88e8e07u; recomp_jump(c, 0x88e8e0du); return;
return; }
case 0x88e8e0du: {
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 088e8e0d LEA ECX,dword ptr [EBP + -0x1b4] */
    c->eip = 0x88e8e0du; recomp_jump(c, 0x88e8e13u); return;
return; }
case 0x88e8e13u: {
    {   /* 088e8e13 SUB ECX,EBX */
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
    c->eip = 0x88e8e13u; recomp_jump(c, 0x88e8e15u); return;
return; }
case 0x88e8e15u: {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[1]));  /* 088e8e15 MOV dword ptr [EBP + -0x5c],ECX */
    c->eip = 0x88e8e15u; recomp_jump(c, 0x88e8e18u); return;
return; }
case 0x88e8e18u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e8e18 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e8e18u; recomp_jump(c, 0x88e8e1bu); return;
return; }
case 0x88e8e1bu: {
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 088e8e1b LEA ECX,dword ptr [EBP + -0x1b0] */
    c->eip = 0x88e8e1bu; recomp_jump(c, 0x88e8e21u); return;
return; }
case 0x88e8e21u: {
    {   /* 088e8e21 SUB ECX,EBX */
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
    c->eip = 0x88e8e21u; recomp_jump(c, 0x88e8e23u); return;
return; }
case 0x88e8e23u: {
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[1]));  /* 088e8e23 MOV dword ptr [EBP + -0xb8],ECX */
    c->eip = 0x88e8e23u; recomp_jump(c, 0x88e8e29u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8e29(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8e29u: {
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 088e8e29 LEA ECX,dword ptr [EBP + -0x1ac] */
    c->eip = 0x88e8e29u; recomp_jump(c, 0x88e8e2fu); return;
return; }
case 0x88e8e2fu: {
    {   /* 088e8e2f SUB ECX,EBX */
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
    c->eip = 0x88e8e2fu; recomp_jump(c, 0x88e8e31u); return;
return; }
case 0x88e8e31u: {
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[1]));  /* 088e8e31 MOV dword ptr [EBP + -0xac],ECX */
    c->eip = 0x88e8e31u; recomp_jump(c, 0x88e8e37u); return;
return; }
case 0x88e8e37u: {
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 088e8e37 LEA ECX,dword ptr [EBP + -0x1a4] */
    c->eip = 0x88e8e37u; recomp_jump(c, 0x88e8e3du); return;
return; }
case 0x88e8e3du: {
    {   /* 088e8e3d SUB ECX,EBX */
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
    c->eip = 0x88e8e3du; recomp_jump(c, 0x88e8e3fu); return;
return; }
case 0x88e8e3fu: {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 088e8e3f MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x88e8e3fu; recomp_jump(c, 0x88e8e42u); return;
return; }
case 0x88e8e42u: {
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 088e8e42 LEA ECX,dword ptr [EBP + -0x194] */
    c->eip = 0x88e8e42u; recomp_jump(c, 0x88e8e48u); return;
return; }
case 0x88e8e48u: {
    {   /* 088e8e48 SUB ECX,EBX */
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
    c->eip = 0x88e8e48u; recomp_jump(c, 0x88e8e4au); return;
return; }
case 0x88e8e4au: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 088e8e4a MOV dword ptr [EBP + -0x20],ECX */
    c->eip = 0x88e8e4au; recomp_jump(c, 0x88e8e4du); return;
return; }
case 0x88e8e4du: {
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 088e8e4d LEA ECX,dword ptr [EBP + -0x190] */
    c->eip = 0x88e8e4du; recomp_jump(c, 0x88e8e53u); return;
return; }
case 0x88e8e53u: {
    {   /* 088e8e53 SUB ECX,EBX */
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
    c->eip = 0x88e8e53u; recomp_jump(c, 0x88e8e55u); return;
return; }
case 0x88e8e55u: {
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[1]));  /* 088e8e55 MOV dword ptr [EBP + -0xa8],ECX */
    c->eip = 0x88e8e55u; recomp_jump(c, 0x88e8e5bu); return;
return; }
case 0x88e8e5bu: {
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 088e8e5b LEA ECX,dword ptr [EBP + -0x18c] */
    c->eip = 0x88e8e5bu; recomp_jump(c, 0x88e8e61u); return;
return; }
case 0x88e8e61u: {
    {   /* 088e8e61 SUB ECX,EBX */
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
    c->eip = 0x88e8e61u; recomp_jump(c, 0x88e8e63u); return;
return; }
case 0x88e8e63u: {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 088e8e63 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x88e8e63u; recomp_jump(c, 0x88e8e66u); return;
return; }
case 0x88e8e66u: {
    c->r[1] = (c->r[5] + 0xfffffd24u);  /* 088e8e66 LEA ECX,dword ptr [EBP + -0x2dc] */
    c->eip = 0x88e8e66u; recomp_jump(c, 0x88e8e6cu); return;
return; }
case 0x88e8e6cu: {
    c->r[2] = (c->r[5] + 0xfffffe60u);  /* 088e8e6c LEA EDX,dword ptr [EBP + -0x1a0] */
    c->eip = 0x88e8e6cu; recomp_jump(c, 0x88e8e72u); return;
return; }
case 0x88e8e72u: {
    c->r[7] = (c->r[5] + 0xfffffe64u);  /* 088e8e72 LEA EDI,dword ptr [EBP + -0x19c] */
    c->eip = 0x88e8e72u; recomp_jump(c, 0x88e8e78u); return;
return; }
case 0x88e8e78u: {
    {   /* 088e8e78 SUB ECX,EBX */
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
    c->eip = 0x88e8e78u; recomp_jump(c, 0x88e8e7au); return;
return; }
case 0x88e8e7au: {
    {   /* 088e8e7a SUB EDX,EBX */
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
    c->eip = 0x88e8e7au; recomp_jump(c, 0x88e8e7cu); return;
return; }
case 0x88e8e7cu: {
    {   /* 088e8e7c SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    c->eip = 0x88e8e7cu; recomp_jump(c, 0x88e8e7eu); return;
return; }
case 0x88e8e7eu: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 088e8e7e MOV dword ptr [EBP + -0x58],EAX */
    c->eip = 0x88e8e7eu; recomp_jump(c, 0x88e8e81u); return;
return; }
case 0x88e8e81u: {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 088e8e81 MOV dword ptr [EBP + -0x2c],ECX */
    c->eip = 0x88e8e81u; recomp_jump(c, 0x88e8e84u); return;
return; }
case 0x88e8e84u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 088e8e84 MOV dword ptr [EBP + 0xc],ESI */
    c->eip = 0x88e8e84u; recomp_jump(c, 0x88e8e87u); return;
return; }
case 0x88e8e87u: {
    c->r[0] = (c->r[3] + 0x8u);  /* 088e8e87 LEA EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x88e8e87u; recomp_jump(c, 0x88e8e8au); return;
return; }
case 0x88e8e8au: {
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[2]));  /* 088e8e8a MOV dword ptr [EBP + -0xdc],EDX */
    c->eip = 0x88e8e8au; recomp_jump(c, 0x88e8e90u); return;
return; }
case 0x88e8e90u: {
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[7]));  /* 088e8e90 MOV dword ptr [EBP + -0xc4],EDI */
    c->eip = 0x88e8e90u; recomp_jump(c, 0x88e8e96u); return;
return; }
case 0x88e8e96u: {
    {   /* 088e8e96 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8e96u; recomp_jump(c, 0x88e8e98u); return;
return; }
case 0x88e8e98u: {
    {   /* 088e8e98 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e8e98u; recomp_jump(c, 0x88e8e9cu); return;
return; }
case 0x88e8e9cu: {
    c->r[6] = rd32((c->r[0] + 0xfffffff8u));  /* 088e8e9c MOV ESI,dword ptr [EAX + -0x8] */
    c->eip = 0x88e8e9cu; recomp_jump(c, 0x88e8e9fu); return;
return; }
case 0x88e8e9fu: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 088e8e9f MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x88e8e9fu; recomp_jump(c, 0x88e8ea2u); return;
return; }
case 0x88e8ea2u: {
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 088e8ea2 MOV ESI,dword ptr [EAX + -0x4] */
    c->eip = 0x88e8ea2u; recomp_jump(c, 0x88e8ea5u); return;
return; }
default: __builtin_trap(); } }
void fn_088e8ea5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8ea5u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 088e8ea5 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x88e8ea5u; recomp_jump(c, 0x88e8ea8u); return;
return; }
case 0x88e8ea8u: {
    c->r[6] = rd32(c->r[0]);  /* 088e8ea8 MOV ESI,dword ptr [EAX] */
    c->eip = 0x88e8ea8u; recomp_jump(c, 0x88e8eaau); return;
return; }
case 0x88e8eaau: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 088e8eaa MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x88e8eaau; recomp_jump(c, 0x88e8eadu); return;
return; }
case 0x88e8eadu: {
    if (c->eflags_zf) { c->eip = 0x88e8eadu; recomp_jump(c, 0x88e8ed8u); return; }  /* 088e8ead JE 0x88e8ed8 */
    c->eip = 0x88e8eadu; recomp_jump(c, 0x88e8eafu); return;
return; }
case 0x88e8eafu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e8eaf FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e8eafu; recomp_jump(c, 0x88e8eb2u); return;
return; }
case 0x88e8eb2u: {
    c->r[6] = rd32((c->r[5] + 0xffffff4cu));  /* 088e8eb2 MOV ESI,dword ptr [EBP + -0xb4] */
    c->eip = 0x88e8eb2u; recomp_jump(c, 0x88e8eb8u); return;
return; }
case 0x88e8eb8u: {
    {   /* 088e8eb8 FADD float ptr [EBP + ECX*0x1 + -0x1dc] */
        double v_ = (double)rdf32((c->r[5] + c->r[1] + 0xfffffe24u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8eb8u; recomp_jump(c, 0x88e8ebfu); return;
return; }
case 0x88e8ebfu: {
    {   /* 088e8ebf FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ebfu; recomp_jump(c, 0x88e8ec2u); return;
return; }
case 0x88e8ec2u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e8ec2 FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e8ec2u; recomp_jump(c, 0x88e8ec5u); return;
return; }
case 0x88e8ec5u: {
    {   /* 088e8ec5 FADD float ptr [EBP + ECX*0x1 + -0x1d8] */
        double v_ = (double)rdf32((c->r[5] + c->r[1] + 0xfffffe28u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8ec5u; recomp_jump(c, 0x88e8eccu); return;
return; }
case 0x88e8eccu: {
    {   /* 088e8ecc FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8eccu; recomp_jump(c, 0x88e8ecfu); return;
return; }
case 0x88e8ecfu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e8ecf FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e8ecfu; recomp_jump(c, 0x88e8ed2u); return;
return; }
case 0x88e8ed2u: {
    {   /* 088e8ed2 FADD float ptr [ESI + EAX*0x1] */
        double v_ = (double)rdf32((c->r[6] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8ed2u; recomp_jump(c, 0x88e8ed5u); return;
return; }
case 0x88e8ed5u: {
    {   /* 088e8ed5 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ed5u; recomp_jump(c, 0x88e8ed8u); return;
return; }
case 0x88e8ed8u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e8ed8 FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e8ed8u; recomp_jump(c, 0x88e8edbu); return;
return; }
case 0x88e8edbu: {
    {   /* 088e8edb FMUL float ptr [0x8807384] */
        double v_ = (double)rdf32(0x8807384u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8edbu; recomp_jump(c, 0x88e8ee1u); return;
return; }
case 0x88e8ee1u: {
    {   /* 088e8ee1 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8ee1u; recomp_jump(c, 0x88e8ee7u); return;
return; }
case 0x88e8ee7u: {
    {   /* 088e8ee7 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8ee7u; recomp_jump(c, 0x88e8eeau); return;
return; }
case 0x88e8eeau: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e8eea FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e8eeau; recomp_jump(c, 0x88e8eedu); return;
return; }
case 0x88e8eedu: {
    {   /* 088e8eed FISTP dword ptr [EBP + -0xc8] */
        wr32((c->r[5] + 0xffffff38u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e8eedu; recomp_jump(c, 0x88e8ef3u); return;
return; }
case 0x88e8ef3u: {
    c->r[6] = rd32((c->r[5] + 0xffffff38u));  /* 088e8ef3 MOV ESI,dword ptr [EBP + -0xc8] */
    c->eip = 0x88e8ef3u; recomp_jump(c, 0x88e8ef9u); return;
return; }
case 0x88e8ef9u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 088e8ef9 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x88e8ef9u; recomp_jump(c, 0x88e8efcu); return;
return; }
case 0x88e8efcu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 088e8efc FILD dword ptr [EBP + -0x4] */
    c->eip = 0x88e8efcu; recomp_jump(c, 0x88e8effu); return;
return; }
case 0x88e8effu: {
    {   /* 088e8eff FMUL float ptr [0x8807380] */
        double v_ = (double)rdf32(0x8807380u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8effu; recomp_jump(c, 0x88e8f05u); return;
return; }
case 0x88e8f05u: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 088e8f05 FST float ptr [EBP + -0x1c] */
    c->eip = 0x88e8f05u; recomp_jump(c, 0x88e8f08u); return;
return; }
case 0x88e8f08u: {
    {   /* 088e8f08 FSTP float ptr [EBP + ECX*0x1 + -0x2dc] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd24u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8f08u; recomp_jump(c, 0x88e8f0fu); return;
return; }
case 0x88e8f0fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e8f0f FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e8f0fu; recomp_jump(c, 0x88e8f12u); return;
return; }
case 0x88e8f12u: {
    {   /* 088e8f12 FMUL float ptr [0x8805340] */
        double v_ = (double)rdf32(0x8805340u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8f12u; recomp_jump(c, 0x88e8f18u); return;
return; }
case 0x88e8f18u: {
    {   /* 088e8f18 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8f18u; recomp_jump(c, 0x88e8f1eu); return;
return; }
case 0x88e8f1eu: {
    {   /* 088e8f1e FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8f1eu; recomp_jump(c, 0x88e8f21u); return;
return; }
case 0x88e8f21u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e8f21 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e8f21u; recomp_jump(c, 0x88e8f24u); return;
return; }
case 0x88e8f24u: {
    {   /* 088e8f24 FISTP dword ptr [EBP + -0xc0] */
        wr32((c->r[5] + 0xffffff40u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e8f24u; recomp_jump(c, 0x88e8f2au); return;
return; }
default: __builtin_trap(); } }
void fn_088e8f2a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8f2au: {
    c->r[6] = rd32((c->r[5] + 0xffffff40u));  /* 088e8f2a MOV ESI,dword ptr [EBP + -0xc0] */
    c->eip = 0x88e8f2au; recomp_jump(c, 0x88e8f30u); return;
return; }
case 0x88e8f30u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 088e8f30 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x88e8f30u; recomp_jump(c, 0x88e8f33u); return;
return; }
case 0x88e8f33u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 088e8f33 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x88e8f33u; recomp_jump(c, 0x88e8f36u); return;
return; }
case 0x88e8f36u: {
    {   /* 088e8f36 FMUL float ptr [0x880737c] */
        double v_ = (double)rdf32(0x880737cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8f36u; recomp_jump(c, 0x88e8f3cu); return;
return; }
case 0x88e8f3cu: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 088e8f3c FST float ptr [EBP + -0x4] */
    c->eip = 0x88e8f3cu; recomp_jump(c, 0x88e8f3fu); return;
return; }
case 0x88e8f3fu: {
    {   /* 088e8f3f FSTP float ptr [EBP + ECX*0x1 + -0x2d8] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd28u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8f3fu; recomp_jump(c, 0x88e8f46u); return;
return; }
case 0x88e8f46u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e8f46 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e8f46u; recomp_jump(c, 0x88e8f49u); return;
return; }
case 0x88e8f49u: {
    {   /* 088e8f49 FMUL float ptr [0x8807384] */
        double v_ = (double)rdf32(0x8807384u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8f49u; recomp_jump(c, 0x88e8f4fu); return;
return; }
case 0x88e8f4fu: {
    {   /* 088e8f4f FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8f4fu; recomp_jump(c, 0x88e8f55u); return;
return; }
case 0x88e8f55u: {
    {   /* 088e8f55 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8f55u; recomp_jump(c, 0x88e8f58u); return;
return; }
case 0x88e8f58u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e8f58 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e8f58u; recomp_jump(c, 0x88e8f5bu); return;
return; }
case 0x88e8f5bu: {
    {   /* 088e8f5b FISTP dword ptr [EBP + -0x64] */
        wr32((c->r[5] + 0xffffff9cu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e8f5bu; recomp_jump(c, 0x88e8f5eu); return;
return; }
case 0x88e8f5eu: {
    {   /* 088e8f5e CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e8f5eu; recomp_jump(c, 0x88e8f62u); return;
return; }
case 0x88e8f62u: {
    c->r[6] = rd32((c->r[5] + 0xffffff9cu));  /* 088e8f62 MOV ESI,dword ptr [EBP + -0x64] */
    c->eip = 0x88e8f62u; recomp_jump(c, 0x88e8f65u); return;
return; }
case 0x88e8f65u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 088e8f65 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x88e8f65u; recomp_jump(c, 0x88e8f68u); return;
return; }
case 0x88e8f68u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 088e8f68 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x88e8f68u; recomp_jump(c, 0x88e8f6bu); return;
return; }
case 0x88e8f6bu: {
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 088e8f6b MOV ESI,dword ptr [EBP + -0x2c] */
    c->eip = 0x88e8f6bu; recomp_jump(c, 0x88e8f6eu); return;
return; }
case 0x88e8f6eu: {
    {   /* 088e8f6e FMUL float ptr [0x8807380] */
        double v_ = (double)rdf32(0x8807380u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e8f6eu; recomp_jump(c, 0x88e8f74u); return;
return; }
case 0x88e8f74u: {
    fpush_st(c, 0);  /* 088e8f74 FLD ST0 */
    c->eip = 0x88e8f74u; recomp_jump(c, 0x88e8f76u); return;
return; }
case 0x88e8f76u: {
    {   /* 088e8f76 FSTP float ptr [ESI + EAX*0x1] */
        wrf32((c->r[6] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8f76u; recomp_jump(c, 0x88e8f79u); return;
return; }
case 0x88e8f79u: {
    c->r[6] = rd32((c->r[5] + 0xffffffa0u));  /* 088e8f79 MOV ESI,dword ptr [EBP + -0x60] */
    c->eip = 0x88e8f79u; recomp_jump(c, 0x88e8f7cu); return;
return; }
case 0x88e8f7cu: {
    fpush(c, 1.0);  /* 088e8f7c FLD1 */
    c->eip = 0x88e8f7cu; recomp_jump(c, 0x88e8f7eu); return;
return; }
case 0x88e8f7eu: {
    {   /* 088e8f7e FSTP float ptr [ESI + EAX*0x1] */
        wrf32((c->r[6] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8f7eu; recomp_jump(c, 0x88e8f81u); return;
return; }
case 0x88e8f81u: {
    if (c->eflags_zf) { c->eip = 0x88e8f81u; recomp_jump(c, 0x88e9099u); return; }  /* 088e8f81 JE 0x88e9099 */
    c->eip = 0x88e8f81u; recomp_jump(c, 0x88e8f87u); return;
return; }
case 0x88e8f87u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e8f87 FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e8f87u; recomp_jump(c, 0x88e8f8au); return;
return; }
case 0x88e8f8au: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 088e8f8a MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x88e8f8au; recomp_jump(c, 0x88e8f8du); return;
return; }
case 0x88e8f8du: {
    {   /* 088e8f8d FSUB float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8f8du; recomp_jump(c, 0x88e8f90u); return;
return; }
case 0x88e8f90u: {
    {   /* 088e8f90 AND ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8f90u; recomp_jump(c, 0x88e8f93u); return;
return; }
case 0x88e8f93u: {
    {   /* 088e8f93 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8f93u; recomp_jump(c, 0x88e8f96u); return;
return; }
case 0x88e8f96u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e8f96 FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e8f96u; recomp_jump(c, 0x88e8f99u); return;
return; }
case 0x88e8f99u: {
    {   /* 088e8f99 FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e8f99u; recomp_jump(c, 0x88e8f9cu); return;
return; }
case 0x88e8f9cu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 088e8f9c MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x88e8f9cu; recomp_jump(c, 0x88e8f9fu); return;
return; }
default: __builtin_trap(); } }
void fn_088e8f9f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8f9fu: {
    wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));  /* 088e8f9f FST float ptr [EBP + -0x3c] */
    c->eip = 0x88e8f9fu; recomp_jump(c, 0x88e8fa2u); return;
return; }
case 0x88e8fa2u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e8fa2 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e8fa2u; recomp_jump(c, 0x88e8fa5u); return;
return; }
case 0x88e8fa5u: {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 3)));  /* 088e8fa5 FSUB ST3 */
    c->eip = 0x88e8fa5u; recomp_jump(c, 0x88e8fa7u); return;
return; }
case 0x88e8fa7u: {
    wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));  /* 088e8fa7 FST float ptr [EBP + -0x38] */
    c->eip = 0x88e8fa7u; recomp_jump(c, 0x88e8faau); return;
return; }
case 0x88e8faau: {
    if (c->eflags_zf) { c->eip = 0x88e8faau; recomp_jump(c, 0x88e8fe1u); return; }  /* 088e8faa JE 0x88e8fe1 */
    c->eip = 0x88e8faau; recomp_jump(c, 0x88e8facu); return;
return; }
case 0x88e8facu: {
    fpush(c, (double)rdf32(0x8807834u));  /* 088e8fac FLD float ptr [0x8807834] */
    c->eip = 0x88e8facu; recomp_jump(c, 0x88e8fb2u); return;
return; }
case 0x88e8fb2u: {
    c->r[6] = rd32((c->r[5] + 0xffffffacu));  /* 088e8fb2 MOV ESI,dword ptr [EBP + -0x54] */
    c->eip = 0x88e8fb2u; recomp_jump(c, 0x88e8fb5u); return;
return; }
case 0x88e8fb5u: {
    {   /* 088e8fb5 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e8fb5u; recomp_jump(c, 0x88e8fb7u); return;
return; }
case 0x88e8fb7u: {
    fpush_st(c, 3);  /* 088e8fb7 FLD ST3 */
    c->eip = 0x88e8fb7u; recomp_jump(c, 0x88e8fb9u); return;
return; }
case 0x88e8fb9u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8fb9 FMUL ST1 */
    c->eip = 0x88e8fb9u; recomp_jump(c, 0x88e8fbbu); return;
return; }
case 0x88e8fbbu: {
    {   /* 088e8fbb FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8fbbu; recomp_jump(c, 0x88e8fbdu); return;
return; }
case 0x88e8fbdu: {
    {   /* 088e8fbd FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8fbdu; recomp_jump(c, 0x88e8fbfu); return;
return; }
case 0x88e8fbfu: {
    c->r[6] = rd32((c->r[5] + 0xffffff44u));  /* 088e8fbf MOV ESI,dword ptr [EBP + -0xbc] */
    c->eip = 0x88e8fbfu; recomp_jump(c, 0x88e8fc5u); return;
return; }
case 0x88e8fc5u: {
    fpush_st(c, 2);  /* 088e8fc5 FLD ST2 */
    c->eip = 0x88e8fc5u; recomp_jump(c, 0x88e8fc7u); return;
return; }
case 0x88e8fc7u: {
    {   /* 088e8fc7 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e8fc7u; recomp_jump(c, 0x88e8fc9u); return;
return; }
case 0x88e8fc9u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8fc9 FMUL ST1 */
    c->eip = 0x88e8fc9u; recomp_jump(c, 0x88e8fcbu); return;
return; }
case 0x88e8fcbu: {
    {   /* 088e8fcb FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8fcbu; recomp_jump(c, 0x88e8fcdu); return;
return; }
case 0x88e8fcdu: {
    {   /* 088e8fcd FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8fcdu; recomp_jump(c, 0x88e8fcfu); return;
return; }
case 0x88e8fcfu: {
    c->r[6] = rd32((c->r[5] + 0xffffff50u));  /* 088e8fcf MOV ESI,dword ptr [EBP + -0xb0] */
    c->eip = 0x88e8fcfu; recomp_jump(c, 0x88e8fd5u); return;
return; }
case 0x88e8fd5u: {
    fpush_st(c, 1);  /* 088e8fd5 FLD ST1 */
    c->eip = 0x88e8fd5u; recomp_jump(c, 0x88e8fd7u); return;
return; }
case 0x88e8fd7u: {
    {   /* 088e8fd7 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e8fd7u; recomp_jump(c, 0x88e8fd9u); return;
return; }
case 0x88e8fd9u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e8fd9 FMUL ST1 */
    c->eip = 0x88e8fd9u; recomp_jump(c, 0x88e8fdbu); return;
return; }
case 0x88e8fdbu: {
    {   /* 088e8fdb FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e8fdbu; recomp_jump(c, 0x88e8fddu); return;
return; }
case 0x88e8fddu: {
    {   /* 088e8fdd FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e8fddu; recomp_jump(c, 0x88e8fdfu); return;
return; }
case 0x88e8fdfu: {
    fdrop(c);  /* 088e8fdf FSTP ST0 */
    c->eip = 0x88e8fdfu; recomp_jump(c, 0x88e8fe1u); return;
return; }
case 0x88e8fe1u: {
    {   /* 088e8fe1 CMP ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e8fe1u; recomp_jump(c, 0x88e8fe7u); return;
return; }
case 0x88e8fe7u: {
    if (!c->eflags_cf) { c->eip = 0x88e8fe7u; recomp_jump(c, 0x88e9093u); return; }  /* 088e8fe7 JAE 0x88e9093 */
    c->eip = 0x88e8fe7u; recomp_jump(c, 0x88e8fedu); return;
return; }
case 0x88e8fedu: {
    {   /* 088e8fed CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x88e8fedu; recomp_jump(c, 0x88e8ff1u); return;
return; }
case 0x88e8ff1u: {
    if (c->eflags_zf) { c->eip = 0x88e8ff1u; recomp_jump(c, 0x88e9028u); return; }  /* 088e8ff1 JE 0x88e9028 */
    c->eip = 0x88e8ff1u; recomp_jump(c, 0x88e8ff3u); return;
return; }
case 0x88e8ff3u: {
    fpush(c, (double)rdf32(0x880535cu));  /* 088e8ff3 FLD float ptr [0x880535c] */
    c->eip = 0x88e8ff3u; recomp_jump(c, 0x88e8ff9u); return;
return; }
case 0x88e8ff9u: {
    c->r[6] = rd32((c->r[5] + 0xffffffa4u));  /* 088e8ff9 MOV ESI,dword ptr [EBP + -0x5c] */
    c->eip = 0x88e8ff9u; recomp_jump(c, 0x88e8ffcu); return;
return; }
case 0x88e8ffcu: {
    {   /* 088e8ffc ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e8ffcu; recomp_jump(c, 0x88e8ffeu); return;
return; }
default: __builtin_trap(); } }
void fn_088e8ffe(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e8ffeu: {
    fpush_st(c, 3);  /* 088e8ffe FLD ST3 */
    c->eip = 0x88e8ffeu; recomp_jump(c, 0x88e9000u); return;
return; }
case 0x88e9000u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9000 FMUL ST1 */
    c->eip = 0x88e9000u; recomp_jump(c, 0x88e9002u); return;
return; }
case 0x88e9002u: {
    {   /* 088e9002 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9002u; recomp_jump(c, 0x88e9004u); return;
return; }
case 0x88e9004u: {
    {   /* 088e9004 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9004u; recomp_jump(c, 0x88e9006u); return;
return; }
case 0x88e9006u: {
    c->r[6] = rd32((c->r[5] + 0xffffff48u));  /* 088e9006 MOV ESI,dword ptr [EBP + -0xb8] */
    c->eip = 0x88e9006u; recomp_jump(c, 0x88e900cu); return;
return; }
case 0x88e900cu: {
    fpush_st(c, 2);  /* 088e900c FLD ST2 */
    c->eip = 0x88e900cu; recomp_jump(c, 0x88e900eu); return;
return; }
case 0x88e900eu: {
    {   /* 088e900e ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e900eu; recomp_jump(c, 0x88e9010u); return;
return; }
case 0x88e9010u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9010 FMUL ST1 */
    c->eip = 0x88e9010u; recomp_jump(c, 0x88e9012u); return;
return; }
case 0x88e9012u: {
    {   /* 088e9012 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9012u; recomp_jump(c, 0x88e9014u); return;
return; }
case 0x88e9014u: {
    {   /* 088e9014 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9014u; recomp_jump(c, 0x88e9016u); return;
return; }
case 0x88e9016u: {
    c->r[6] = rd32((c->r[5] + 0xffffff54u));  /* 088e9016 MOV ESI,dword ptr [EBP + -0xac] */
    c->eip = 0x88e9016u; recomp_jump(c, 0x88e901cu); return;
return; }
case 0x88e901cu: {
    fpush_st(c, 1);  /* 088e901c FLD ST1 */
    c->eip = 0x88e901cu; recomp_jump(c, 0x88e901eu); return;
return; }
case 0x88e901eu: {
    {   /* 088e901e ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e901eu; recomp_jump(c, 0x88e9020u); return;
return; }
case 0x88e9020u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9020 FMUL ST1 */
    c->eip = 0x88e9020u; recomp_jump(c, 0x88e9022u); return;
return; }
case 0x88e9022u: {
    {   /* 088e9022 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9022u; recomp_jump(c, 0x88e9024u); return;
return; }
case 0x88e9024u: {
    {   /* 088e9024 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9024u; recomp_jump(c, 0x88e9026u); return;
return; }
case 0x88e9026u: {
    fdrop(c);  /* 088e9026 FSTP ST0 */
    c->eip = 0x88e9026u; recomp_jump(c, 0x88e9028u); return;
return; }
case 0x88e9028u: {
    fpush(c, (double)rdf32(0x880549cu));  /* 088e9028 FLD float ptr [0x880549c] */
    c->eip = 0x88e9028u; recomp_jump(c, 0x88e902eu); return;
return; }
case 0x88e902eu: {
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 088e902e MOV ESI,dword ptr [EBP + -0x28] */
    c->eip = 0x88e902eu; recomp_jump(c, 0x88e9031u); return;
return; }
case 0x88e9031u: {
    fpush_st(c, 3);  /* 088e9031 FLD ST3 */
    c->eip = 0x88e9031u; recomp_jump(c, 0x88e9033u); return;
return; }
case 0x88e9033u: {
    {   /* 088e9033 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e9033u; recomp_jump(c, 0x88e9035u); return;
return; }
case 0x88e9035u: {
    {   /* 088e9035 CMP dword ptr [EBP + -0x8],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9035u; recomp_jump(c, 0x88e9039u); return;
return; }
case 0x88e9039u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9039 FMUL ST1 */
    c->eip = 0x88e9039u; recomp_jump(c, 0x88e903bu); return;
return; }
case 0x88e903bu: {
    {   /* 088e903b FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e903bu; recomp_jump(c, 0x88e903du); return;
return; }
case 0x88e903du: {
    {   /* 088e903d FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e903du; recomp_jump(c, 0x88e903fu); return;
return; }
case 0x88e903fu: {
    fpush_st(c, 2);  /* 088e903f FLD ST2 */
    c->eip = 0x88e903fu; recomp_jump(c, 0x88e9041u); return;
return; }
case 0x88e9041u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9041 FMUL ST1 */
    c->eip = 0x88e9041u; recomp_jump(c, 0x88e9043u); return;
return; }
case 0x88e9043u: {
    {   /* 088e9043 FADD float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9043u; recomp_jump(c, 0x88e9046u); return;
return; }
case 0x88e9046u: {
    {   /* 088e9046 FSTP float ptr [EDX + EAX*0x1] */
        wrf32((c->r[2] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9046u; recomp_jump(c, 0x88e9049u); return;
return; }
case 0x88e9049u: {
    fpush_st(c, 1);  /* 088e9049 FLD ST1 */
    c->eip = 0x88e9049u; recomp_jump(c, 0x88e904bu); return;
return; }
case 0x88e904bu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e904b FMUL ST1 */
    c->eip = 0x88e904bu; recomp_jump(c, 0x88e904du); return;
return; }
case 0x88e904du: {
    {   /* 088e904d FADD float ptr [EDI + EAX*0x1] */
        double v_ = (double)rdf32((c->r[7] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e904du; recomp_jump(c, 0x88e9050u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9050(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9050u: {
    {   /* 088e9050 FSTP float ptr [EDI + EAX*0x1] */
        wrf32((c->r[7] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9050u; recomp_jump(c, 0x88e9053u); return;
return; }
case 0x88e9053u: {
    fdrop(c);  /* 088e9053 FSTP ST0 */
    c->eip = 0x88e9053u; recomp_jump(c, 0x88e9055u); return;
return; }
case 0x88e9055u: {
    fdrop(c);  /* 088e9055 FSTP ST0 */
    c->eip = 0x88e9055u; recomp_jump(c, 0x88e9057u); return;
return; }
case 0x88e9057u: {
    fdrop(c);  /* 088e9057 FSTP ST0 */
    c->eip = 0x88e9057u; recomp_jump(c, 0x88e9059u); return;
return; }
case 0x88e9059u: {
    if (c->eflags_zf) { c->eip = 0x88e9059u; recomp_jump(c, 0x88e9097u); return; }  /* 088e9059 JE 0x88e9097 */
    c->eip = 0x88e9059u; recomp_jump(c, 0x88e905bu); return;
return; }
case 0x88e905bu: {
    {   /* 088e905b FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e905bu; recomp_jump(c, 0x88e9061u); return;
return; }
case 0x88e9061u: {
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 088e9061 MOV ESI,dword ptr [EBP + -0x20] */
    c->eip = 0x88e9061u; recomp_jump(c, 0x88e9064u); return;
return; }
case 0x88e9064u: {
    {   /* 088e9064 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e9064u; recomp_jump(c, 0x88e9066u); return;
return; }
case 0x88e9066u: {
    {   /* 088e9066 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9066u; recomp_jump(c, 0x88e9068u); return;
return; }
case 0x88e9068u: {
    {   /* 088e9068 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9068u; recomp_jump(c, 0x88e906au); return;
return; }
case 0x88e906au: {
    c->r[6] = rd32((c->r[5] + 0xffffff58u));  /* 088e906a MOV ESI,dword ptr [EBP + -0xa8] */
    c->eip = 0x88e906au; recomp_jump(c, 0x88e9070u); return;
return; }
case 0x88e9070u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e9070 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e9070u; recomp_jump(c, 0x88e9073u); return;
return; }
case 0x88e9073u: {
    {   /* 088e9073 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e9073u; recomp_jump(c, 0x88e9075u); return;
return; }
case 0x88e9075u: {
    {   /* 088e9075 FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9075u; recomp_jump(c, 0x88e907bu); return;
return; }
case 0x88e907bu: {
    {   /* 088e907b FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e907bu; recomp_jump(c, 0x88e907du); return;
return; }
case 0x88e907du: {
    {   /* 088e907d FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e907du; recomp_jump(c, 0x88e907fu); return;
return; }
case 0x88e907fu: {
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 088e907f MOV ESI,dword ptr [EBP + -0x30] */
    c->eip = 0x88e907fu; recomp_jump(c, 0x88e9082u); return;
return; }
case 0x88e9082u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 088e9082 FLD float ptr [EBP + -0x38] */
    c->eip = 0x88e9082u; recomp_jump(c, 0x88e9085u); return;
return; }
case 0x88e9085u: {
    {   /* 088e9085 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x88e9085u; recomp_jump(c, 0x88e9087u); return;
return; }
case 0x88e9087u: {
    {   /* 088e9087 FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9087u; recomp_jump(c, 0x88e908du); return;
return; }
case 0x88e908du: {
    {   /* 088e908d FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e908du; recomp_jump(c, 0x88e908fu); return;
return; }
case 0x88e908fu: {
    {   /* 088e908f FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e908fu; recomp_jump(c, 0x88e9091u); return;
return; }
case 0x88e9091u: {
    c->eip = 0x88e9091u; recomp_jump(c, 0x88e9099u); return;  /* 088e9091 JMP 0x88e9099 */
return; }
case 0x88e9093u: {
    fdrop(c);  /* 088e9093 FSTP ST0 */
    c->eip = 0x88e9093u; recomp_jump(c, 0x88e9095u); return;
return; }
case 0x88e9095u: {
    fdrop(c);  /* 088e9095 FSTP ST0 */
    c->eip = 0x88e9095u; recomp_jump(c, 0x88e9097u); return;
return; }
case 0x88e9097u: {
    fdrop(c);  /* 088e9097 FSTP ST0 */
    c->eip = 0x88e9097u; recomp_jump(c, 0x88e9099u); return;
return; }
case 0x88e9099u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 088e9099 FLD float ptr [EBP + -0x1c] */
    c->eip = 0x88e9099u; recomp_jump(c, 0x88e909cu); return;
return; }
case 0x88e909cu: {
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 088e909c MOV ESI,dword ptr [EBP + -0x2c] */
    c->eip = 0x88e909cu; recomp_jump(c, 0x88e909fu); return;
return; }
case 0x88e909fu: {
    {   /* 088e909f FMUL float ptr [0x8a02e44] */
        double v_ = (double)rdf32(0x8a02e44u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e909fu; recomp_jump(c, 0x88e90a5u); return;
return; }
case 0x88e90a5u: {
    {   /* 088e90a5 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e90a5u; recomp_jump(c, 0x88e90a8u); return;
return; }
case 0x88e90a8u: {
    {   /* 088e90a8 ADD ECX,0x10 */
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
    c->eip = 0x88e90a8u; recomp_jump(c, 0x88e90abu); return;
return; }
case 0x88e90abu: {
    {   /* 088e90ab FSTP float ptr [EBP + ECX*0x1 + -0x2ec] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e90abu; recomp_jump(c, 0x88e90b2u); return;
return; }
default: __builtin_trap(); } }
void fn_088e90b2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e90b2u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e90b2 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e90b2u; recomp_jump(c, 0x88e90b5u); return;
return; }
case 0x88e90b5u: {
    {   /* 088e90b5 FMUL float ptr [0x8a02e48] */
        double v_ = (double)rdf32(0x8a02e48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e90b5u; recomp_jump(c, 0x88e90bbu); return;
return; }
case 0x88e90bbu: {
    {   /* 088e90bb FSTP float ptr [EBP + ECX*0x1 + -0x2e8] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd18u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e90bbu; recomp_jump(c, 0x88e90c2u); return;
return; }
case 0x88e90c2u: {
    {   /* 088e90c2 FMUL float ptr [0x8a02e4c] */
        double v_ = (double)rdf32(0x8a02e4cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e90c2u; recomp_jump(c, 0x88e90c8u); return;
return; }
case 0x88e90c8u: {
    {   /* 088e90c8 FSTP float ptr [ESI + EAX*0x1] */
        wrf32((c->r[6] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e90c8u; recomp_jump(c, 0x88e90cbu); return;
return; }
case 0x88e90cbu: {
    {   /* 088e90cb ADD EAX,0x10 */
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
    c->eip = 0x88e90cbu; recomp_jump(c, 0x88e90ceu); return;
return; }
case 0x88e90ceu: {
    {   /* 088e90ce CMP ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e90ceu; recomp_jump(c, 0x88e90d4u); return;
return; }
case 0x88e90d4u: {
    if (c->eflags_cf) { c->eip = 0x88e90d4u; recomp_jump(c, 0x88e8e98u); return; }  /* 088e90d4 JB 0x88e8e98 */
    c->eip = 0x88e90d4u; recomp_jump(c, 0x88e90dau); return;
return; }
case 0x88e90dau: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffa8u)));  /* 088e90da FLDCW word ptr [EBP + -0x58] */
    c->eip = 0x88e90dau; recomp_jump(c, 0x88e90ddu); return;
return; }
case 0x88e90ddu: {
    {   /* 088e90dd PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e90ddu; recomp_jump(c, 0x88e90e0u); return;
return; }
case 0x88e90e0u: {
    c->r[0] = (c->r[5] + 0xfffffd24u);  /* 088e90e0 LEA EAX,dword ptr [EBP + -0x2dc] */
    c->eip = 0x88e90e0u; recomp_jump(c, 0x88e90e6u); return;
return; }
case 0x88e90e6u: {
    {   /* 088e90e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e90e6u; recomp_jump(c, 0x88e90e7u); return;
return; }
case 0x88e90e7u: {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 088e90e7 LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x88e90e7u; recomp_jump(c, 0x88e90eau); return;
return; }
case 0x88e90eau: {
    {   /* 088e90ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e90eau; recomp_jump(c, 0x88e90ebu); return;
return; }
case 0x88e90ebu: {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 088e90eb LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x88e90ebu; recomp_jump(c, 0x88e90eeu); return;
return; }
case 0x88e90eeu: {
    {   /* 088e90ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e90eeu; recomp_jump(c, 0x88e90efu); return;
return; }
case 0x88e90efu: {
    {   /* 088e90ef CALL 0x88e87c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e90f4u);
        recomp_call(c, 0x88e87c1u);
    }
    c->eip = 0x88e90efu; recomp_jump(c, 0x88e90f4u); return;
return; }
case 0x88e90f4u: {
    fpush(c, (double)rdf32(0x8a02e54u));  /* 088e90f4 FLD float ptr [0x8a02e54] */
    c->eip = 0x88e90f4u; recomp_jump(c, 0x88e90fau); return;
return; }
case 0x88e90fau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e90fa FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e90fau; recomp_jump(c, 0x88e90fdu); return;
return; }
case 0x88e90fdu: {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 088e90fd LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x88e90fdu; recomp_jump(c, 0x88e9103u); return;
return; }
case 0x88e9103u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9103 FMUL ST1 */
    c->eip = 0x88e9103u; recomp_jump(c, 0x88e9105u); return;
return; }
case 0x88e9105u: {
    {   /* 088e9105 FSTP float ptr [EBP + -0xd8] */
        wrf32((c->r[5] + 0xffffff28u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9105u; recomp_jump(c, 0x88e910bu); return;
return; }
case 0x88e910bu: {
    fpush(c, (double)rdf32(0x8a02e58u));  /* 088e910b FLD float ptr [0x8a02e58] */
    c->eip = 0x88e910bu; recomp_jump(c, 0x88e9111u); return;
return; }
case 0x88e9111u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e9111 FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e9111u; recomp_jump(c, 0x88e9114u); return;
return; }
case 0x88e9114u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9114 FMUL ST1 */
    c->eip = 0x88e9114u; recomp_jump(c, 0x88e9116u); return;
return; }
case 0x88e9116u: {
    {   /* 088e9116 FSTP float ptr [EBP + -0xd4] */
        wrf32((c->r[5] + 0xffffff2cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9116u; recomp_jump(c, 0x88e911cu); return;
return; }
case 0x88e911cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e911c FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e911cu; recomp_jump(c, 0x88e911fu); return;
return; }
case 0x88e911fu: {
    {   /* 088e911f FMUL float ptr [0x8a02e5c] */
        double v_ = (double)rdf32(0x8a02e5cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e911fu; recomp_jump(c, 0x88e9125u); return;
return; }
case 0x88e9125u: {
    {   /* 088e9125 FSTP float ptr [EBP + -0xd0] */
        wrf32((c->r[5] + 0xffffff30u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9125u; recomp_jump(c, 0x88e912bu); return;
return; }
case 0x88e912bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 088e912b FLD float ptr [EBP + -0x50] */
    c->eip = 0x88e912bu; recomp_jump(c, 0x88e912eu); return;
return; }
case 0x88e912eu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 088e912e FMUL ST2 */
    c->eip = 0x88e912eu; recomp_jump(c, 0x88e9130u); return;
return; }
case 0x88e9130u: {
    {   /* 088e9130 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9130u; recomp_jump(c, 0x88e9133u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9133(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9133u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb4u)));  /* 088e9133 FLD float ptr [EBP + -0x4c] */
    c->eip = 0x88e9133u; recomp_jump(c, 0x88e9136u); return;
return; }
case 0x88e9136u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9136 FMUL ST1 */
    c->eip = 0x88e9136u; recomp_jump(c, 0x88e9138u); return;
return; }
case 0x88e9138u: {
    {   /* 088e9138 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9138u; recomp_jump(c, 0x88e913bu); return;
return; }
case 0x88e913bu: {
    fdrop(c);  /* 088e913b FSTP ST0 */
    c->eip = 0x88e913bu; recomp_jump(c, 0x88e913du); return;
return; }
case 0x88e913du: {
    fdrop(c);  /* 088e913d FSTP ST0 */
    c->eip = 0x88e913du; recomp_jump(c, 0x88e913fu); return;
return; }
case 0x88e913fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 088e913f FLD float ptr [EBP + -0x48] */
    c->eip = 0x88e913fu; recomp_jump(c, 0x88e9142u); return;
return; }
case 0x88e9142u: {
    {   /* 088e9142 FMUL float ptr [0x8a02e5c] */
        double v_ = (double)rdf32(0x8a02e5cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9142u; recomp_jump(c, 0x88e9148u); return;
return; }
case 0x88e9148u: {
    {   /* 088e9148 FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9148u; recomp_jump(c, 0x88e914bu); return;
return; }
case 0x88e914bu: {
    {   /* 088e914b CALL 0x88e838d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9150u);
        recomp_call(c, 0x88e838du);
    }
    c->eip = 0x88e914bu; recomp_jump(c, 0x88e9150u); return;
return; }
case 0x88e9150u: {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 088e9150 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x88e9150u; recomp_jump(c, 0x88e9153u); return;
return; }
case 0x88e9153u: {
    c->r[6] = c->r[0];  /* 088e9153 MOV ESI,EAX */
    c->eip = 0x88e9153u; recomp_jump(c, 0x88e9155u); return;
return; }
case 0x88e9155u: {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 088e9155 MOV dword ptr [EBP + -0x28],ESI */
    c->eip = 0x88e9155u; recomp_jump(c, 0x88e9158u); return;
return; }
case 0x88e9158u: {
    {   /* 088e9158 CALL 0x88e838d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e915du);
        recomp_call(c, 0x88e838du);
    }
    c->eip = 0x88e9158u; recomp_jump(c, 0x88e915du); return;
return; }
case 0x88e915du: {
    {   /* 088e915d CMP dword ptr [EBP + -0x24],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    c->eip = 0x88e915du; recomp_jump(c, 0x88e9161u); return;
return; }
case 0x88e9161u: {
    c->r[7] = c->r[0];  /* 088e9161 MOV EDI,EAX */
    c->eip = 0x88e9161u; recomp_jump(c, 0x88e9163u); return;
return; }
case 0x88e9163u: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 088e9163 MOV dword ptr [EBP + -0x20],EDI */
    c->eip = 0x88e9163u; recomp_jump(c, 0x88e9166u); return;
return; }
case 0x88e9166u: {
    if (!c->eflags_zf) { c->eip = 0x88e9166u; recomp_jump(c, 0x88e9180u); return; }  /* 088e9166 JNE 0x88e9180 */
    c->eip = 0x88e9166u; recomp_jump(c, 0x88e9168u); return;
return; }
case 0x88e9168u: {
    {   /* 088e9168 CMP SI,DI */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9168u; recomp_jump(c, 0x88e916bu); return;
return; }
case 0x88e916bu: {
    if (!c->eflags_zf) { c->eip = 0x88e916bu; recomp_jump(c, 0x88e9180u); return; }  /* 088e916b JNE 0x88e9180 */
    c->eip = 0x88e916bu; recomp_jump(c, 0x88e916du); return;
return; }
case 0x88e916du: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e916d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e916du; recomp_jump(c, 0x88e9170u); return;
return; }
case 0x88e9170u: {
    {   /* 088e9170 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9170u; recomp_jump(c, 0x88e9174u); return;
return; }
case 0x88e9174u: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[6]));  /* 088e9174 MOV word ptr [EAX],SI */
    c->eip = 0x88e9174u; recomp_jump(c, 0x88e9177u); return;
return; }
case 0x88e9177u: {
    wr16((c->r[0] + 0x2u), (uint16_t)((uint16_t)c->r[7]));  /* 088e9177 MOV word ptr [EAX + 0x2],DI */
    c->eip = 0x88e9177u; recomp_jump(c, 0x88e917bu); return;
return; }
case 0x88e917bu: {
    c->eip = 0x88e917bu; recomp_jump(c, 0x88e9690u); return;  /* 088e917b JMP 0x88e9690 */
return; }
case 0x88e9180u: {
    c->r[1] = c->r[6];  /* 088e9180 MOV ECX,ESI */
    c->eip = 0x88e9180u; recomp_jump(c, 0x88e9182u); return;
return; }
case 0x88e9182u: {
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 088e9182 LEA EAX,dword ptr [EBP + -0xd8] */
    c->eip = 0x88e9182u; recomp_jump(c, 0x88e9188u); return;
return; }
case 0x88e9188u: {
    {   /* 088e9188 CALL 0x88e827c */
        c->r[4] -= 4; wr32(c->r[4], 0x88e918du);
        recomp_call(c, 0x88e827cu);
    }
    c->eip = 0x88e9188u; recomp_jump(c, 0x88e918du); return;
return; }
case 0x88e918du: {
    c->r[1] = c->r[7];  /* 088e918d MOV ECX,EDI */
    c->eip = 0x88e918du; recomp_jump(c, 0x88e918fu); return;
return; }
case 0x88e918fu: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 088e918f LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x88e918fu; recomp_jump(c, 0x88e9192u); return;
return; }
case 0x88e9192u: {
    {   /* 088e9192 CALL 0x88e827c */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9197u);
        recomp_call(c, 0x88e827cu);
    }
    c->eip = 0x88e9192u; recomp_jump(c, 0x88e9197u); return;
return; }
case 0x88e9197u: {
    fpush(c, (double)rdf32(0x8a02e44u));  /* 088e9197 FLD float ptr [0x8a02e44] */
    c->eip = 0x88e9197u; recomp_jump(c, 0x88e919du); return;
return; }
case 0x88e919du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff28u)));  /* 088e919d FLD float ptr [EBP + -0xd8] */
    c->eip = 0x88e919du; recomp_jump(c, 0x88e91a3u); return;
return; }
default: __builtin_trap(); } }
void fn_088e91a3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e91a3u: {
    {   /* 088e91a3 CMP DI,SI */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e91a3u; recomp_jump(c, 0x88e91a6u); return;
return; }
case 0x88e91a6u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e91a6 FMUL ST1 */
    c->eip = 0x88e91a6u; recomp_jump(c, 0x88e91a8u); return;
return; }
case 0x88e91a8u: {
    {   /* 088e91a8 SBB EAX,EAX */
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
    c->eip = 0x88e91a8u; recomp_jump(c, 0x88e91aau); return;
return; }
case 0x88e91aau: {
    {   /* 088e91aa INC EAX */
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
    c->eip = 0x88e91aau; recomp_jump(c, 0x88e91abu); return;
return; }
case 0x88e91abu: {
    {   /* 088e91ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e91abu; recomp_jump(c, 0x88e91adu); return;
return; }
case 0x88e91adu: {
    {   /* 088e91ad FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e91adu; recomp_jump(c, 0x88e91b0u); return;
return; }
case 0x88e91b0u: {
    {   /* 088e91b0 CMP dword ptr [EBP + -0x24],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e91b0u; recomp_jump(c, 0x88e91b4u); return;
return; }
case 0x88e91b4u: {
    fpush(c, (double)rdf32(0x8a02e48u));  /* 088e91b4 FLD float ptr [0x8a02e48] */
    c->eip = 0x88e91b4u; recomp_jump(c, 0x88e91bau); return;
return; }
case 0x88e91bau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff2cu)));  /* 088e91ba FLD float ptr [EBP + -0xd4] */
    c->eip = 0x88e91bau; recomp_jump(c, 0x88e91c0u); return;
return; }
case 0x88e91c0u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088e91c0 SETE CL */
    c->eip = 0x88e91c0u; recomp_jump(c, 0x88e91c3u); return;
return; }
case 0x88e91c3u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e91c3 FMUL ST1 */
    c->eip = 0x88e91c3u; recomp_jump(c, 0x88e91c5u); return;
return; }
case 0x88e91c5u: {
    {   /* 088e91c5 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e91c5u; recomp_jump(c, 0x88e91c8u); return;
return; }
case 0x88e91c8u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff30u)));  /* 088e91c8 FLD float ptr [EBP + -0xd0] */
    c->eip = 0x88e91c8u; recomp_jump(c, 0x88e91ceu); return;
return; }
case 0x88e91ceu: {
    {   /* 088e91ce FMUL float ptr [0x8a02e4c] */
        double v_ = (double)rdf32(0x8a02e4cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e91ceu; recomp_jump(c, 0x88e91d4u); return;
return; }
case 0x88e91d4u: {
    {   /* 088e91d4 CMP ECX,EAX */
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
    c->eip = 0x88e91d4u; recomp_jump(c, 0x88e91d6u); return;
return; }
case 0x88e91d6u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e91d6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e91d6u; recomp_jump(c, 0x88e91d9u); return;
return; }
case 0x88e91d9u: {
    {   /* 088e91d9 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e91d9u; recomp_jump(c, 0x88e91dcu); return;
return; }
case 0x88e91dcu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e91dc FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e91dcu; recomp_jump(c, 0x88e91dfu); return;
return; }
case 0x88e91dfu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 088e91df FMUL ST2 */
    c->eip = 0x88e91dfu; recomp_jump(c, 0x88e91e1u); return;
return; }
case 0x88e91e1u: {
    {   /* 088e91e1 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e91e1u; recomp_jump(c, 0x88e91e4u); return;
return; }
case 0x88e91e4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e91e4 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e91e4u; recomp_jump(c, 0x88e91e7u); return;
return; }
case 0x88e91e7u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e91e7 FMUL ST1 */
    c->eip = 0x88e91e7u; recomp_jump(c, 0x88e91e9u); return;
return; }
case 0x88e91e9u: {
    {   /* 088e91e9 FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e91e9u; recomp_jump(c, 0x88e91ecu); return;
return; }
case 0x88e91ecu: {
    fdrop(c);  /* 088e91ec FSTP ST0 */
    c->eip = 0x88e91ecu; recomp_jump(c, 0x88e91eeu); return;
return; }
case 0x88e91eeu: {
    fdrop(c);  /* 088e91ee FSTP ST0 */
    c->eip = 0x88e91eeu; recomp_jump(c, 0x88e91f0u); return;
return; }
case 0x88e91f0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 088e91f0 FLD float ptr [EBP + -0x38] */
    c->eip = 0x88e91f0u; recomp_jump(c, 0x88e91f3u); return;
return; }
case 0x88e91f3u: {
    {   /* 088e91f3 FMUL float ptr [0x8a02e4c] */
        double v_ = (double)rdf32(0x8a02e4cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e91f3u; recomp_jump(c, 0x88e91f9u); return;
return; }
case 0x88e91f9u: {
    {   /* 088e91f9 FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e91f9u; recomp_jump(c, 0x88e91fcu); return;
return; }
case 0x88e91fcu: {
    if (!c->eflags_zf) { c->eip = 0x88e91fcu; recomp_jump(c, 0x88e9217u); return; }  /* 088e91fc JNE 0x88e9217 */
    c->eip = 0x88e91fcu; recomp_jump(c, 0x88e91feu); return;
return; }
case 0x88e91feu: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[6]));  /* 088e91fe MOV word ptr [EAX],SI */
    c->eip = 0x88e91feu; recomp_jump(c, 0x88e9201u); return;
return; }
case 0x88e9201u: {
    wr16((c->r[0] + 0x2u), (uint16_t)((uint16_t)c->r[7]));  /* 088e9201 MOV word ptr [EAX + 0x2],DI */
    c->eip = 0x88e9201u; recomp_jump(c, 0x88e9205u); return;
return; }
case 0x88e9205u: {
    c->r[6] = (c->r[5] + 0xffffffe8u);  /* 088e9205 LEA ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x88e9205u; recomp_jump(c, 0x88e9208u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9208(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9208u: {
    c->r[7] = (c->r[5] + 0xffffff5cu);  /* 088e9208 LEA EDI,dword ptr [EBP + -0xa4] */
    c->eip = 0x88e9208u; recomp_jump(c, 0x88e920eu); return;
return; }
case 0x88e920eu: {
    movsd(c);  /* 088e920e MOVSD */
    c->eip = 0x88e920eu; recomp_jump(c, 0x88e920fu); return;
return; }
case 0x88e920fu: {
    movsd(c);  /* 088e920f MOVSD */
    c->eip = 0x88e920fu; recomp_jump(c, 0x88e9210u); return;
return; }
case 0x88e9210u: {
    movsd(c);  /* 088e9210 MOVSD */
    c->eip = 0x88e9210u; recomp_jump(c, 0x88e9211u); return;
return; }
case 0x88e9211u: {
    movsd(c);  /* 088e9211 MOVSD */
    c->eip = 0x88e9211u; recomp_jump(c, 0x88e9212u); return;
return; }
case 0x88e9212u: {
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 088e9212 LEA ESI,dword ptr [EBP + -0x50] */
    c->eip = 0x88e9212u; recomp_jump(c, 0x88e9215u); return;
return; }
case 0x88e9215u: {
    c->eip = 0x88e9215u; recomp_jump(c, 0x88e922eu); return;  /* 088e9215 JMP 0x88e922e */
return; }
case 0x88e9217u: {
    wr16((c->r[0] + 0x2u), (uint16_t)((uint16_t)c->r[6]));  /* 088e9217 MOV word ptr [EAX + 0x2],SI */
    c->eip = 0x88e9217u; recomp_jump(c, 0x88e921bu); return;
return; }
case 0x88e921bu: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[7]));  /* 088e921b MOV word ptr [EAX],DI */
    c->eip = 0x88e921bu; recomp_jump(c, 0x88e921eu); return;
return; }
case 0x88e921eu: {
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 088e921e LEA ESI,dword ptr [EBP + -0x50] */
    c->eip = 0x88e921eu; recomp_jump(c, 0x88e9221u); return;
return; }
case 0x88e9221u: {
    c->r[7] = (c->r[5] + 0xffffff5cu);  /* 088e9221 LEA EDI,dword ptr [EBP + -0xa4] */
    c->eip = 0x88e9221u; recomp_jump(c, 0x88e9227u); return;
return; }
case 0x88e9227u: {
    movsd(c);  /* 088e9227 MOVSD */
    c->eip = 0x88e9227u; recomp_jump(c, 0x88e9228u); return;
return; }
case 0x88e9228u: {
    movsd(c);  /* 088e9228 MOVSD */
    c->eip = 0x88e9228u; recomp_jump(c, 0x88e9229u); return;
return; }
case 0x88e9229u: {
    movsd(c);  /* 088e9229 MOVSD */
    c->eip = 0x88e9229u; recomp_jump(c, 0x88e922au); return;
return; }
case 0x88e922au: {
    movsd(c);  /* 088e922a MOVSD */
    c->eip = 0x88e922au; recomp_jump(c, 0x88e922bu); return;
return; }
case 0x88e922bu: {
    c->r[6] = (c->r[5] + 0xffffffe8u);  /* 088e922b LEA ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x88e922bu; recomp_jump(c, 0x88e922eu); return;
return; }
case 0x88e922eu: {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 088e922e MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x88e922eu; recomp_jump(c, 0x88e9231u); return;
return; }
case 0x88e9231u: {
    {   /* 088e9231 CMP EAX,0x3 */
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
    c->eip = 0x88e9231u; recomp_jump(c, 0x88e9234u); return;
return; }
case 0x88e9234u: {
    c->r[7] = (c->r[5] + 0xffffff6cu);  /* 088e9234 LEA EDI,dword ptr [EBP + -0x94] */
    c->eip = 0x88e9234u; recomp_jump(c, 0x88e923au); return;
return; }
case 0x88e923au: {
    movsd(c);  /* 088e923a MOVSD */
    c->eip = 0x88e923au; recomp_jump(c, 0x88e923bu); return;
return; }
case 0x88e923bu: {
    movsd(c);  /* 088e923b MOVSD */
    c->eip = 0x88e923bu; recomp_jump(c, 0x88e923cu); return;
return; }
case 0x88e923cu: {
    movsd(c);  /* 088e923c MOVSD */
    c->eip = 0x88e923cu; recomp_jump(c, 0x88e923du); return;
return; }
case 0x88e923du: {
    movsd(c);  /* 088e923d MOVSD */
    c->eip = 0x88e923du; recomp_jump(c, 0x88e923eu); return;
return; }
case 0x88e923eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff6cu)));  /* 088e923e FLD float ptr [EBP + -0x94] */
    c->eip = 0x88e923eu; recomp_jump(c, 0x88e9244u); return;
return; }
case 0x88e9244u: {
    {   /* 088e9244 FSUB float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9244u; recomp_jump(c, 0x88e924au); return;
return; }
case 0x88e924au: {
    if (!c->eflags_zf) { c->eip = 0x88e924au; recomp_jump(c, 0x88e92bcu); return; }  /* 088e924a JNE 0x88e92bc */
    c->eip = 0x88e924au; recomp_jump(c, 0x88e924cu); return;
return; }
case 0x88e924cu: {
    fpush(c, (double)rdf32(0x88012dcu));  /* 088e924c FLD float ptr [0x88012dc] */
    c->eip = 0x88e924cu; recomp_jump(c, 0x88e9252u); return;
return; }
case 0x88e9252u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8807828u));  /* 088e9252 MOV dword ptr [EBP + -0x4],0x8807828 */
    c->eip = 0x88e9252u; recomp_jump(c, 0x88e9259u); return;
return; }
case 0x88e9259u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9259 FMUL ST1 */
    c->eip = 0x88e9259u; recomp_jump(c, 0x88e925bu); return;
return; }
case 0x88e925bu: {
    {   /* 088e925b FADD float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e925bu; recomp_jump(c, 0x88e9261u); return;
return; }
case 0x88e9261u: {
    {   /* 088e9261 FSTP float ptr [EBP + -0x84] */
        wrf32((c->r[5] + 0xffffff7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9261u; recomp_jump(c, 0x88e9267u); return;
return; }
case 0x88e9267u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff70u)));  /* 088e9267 FLD float ptr [EBP + -0x90] */
    c->eip = 0x88e9267u; recomp_jump(c, 0x88e926du); return;
return; }
default: __builtin_trap(); } }
void fn_088e926d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e926du: {
    {   /* 088e926d FSUB float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e926du; recomp_jump(c, 0x88e9273u); return;
return; }
case 0x88e9273u: {
    fpush(c, (double)rdf32(0x88012dcu));  /* 088e9273 FLD float ptr [0x88012dc] */
    c->eip = 0x88e9273u; recomp_jump(c, 0x88e9279u); return;
return; }
case 0x88e9279u: {
    fpush_st(c, 1);  /* 088e9279 FLD ST1 */
    c->eip = 0x88e9279u; recomp_jump(c, 0x88e927bu); return;
return; }
case 0x88e927bu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e927b FMUL ST1 */
    c->eip = 0x88e927bu; recomp_jump(c, 0x88e927du); return;
return; }
case 0x88e927du: {
    {   /* 088e927d FADD float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e927du; recomp_jump(c, 0x88e9283u); return;
return; }
case 0x88e9283u: {
    {   /* 088e9283 FSTP float ptr [EBP + -0x80] */
        wrf32((c->r[5] + 0xffffff80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9283u; recomp_jump(c, 0x88e9286u); return;
return; }
case 0x88e9286u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff74u)));  /* 088e9286 FLD float ptr [EBP + -0x8c] */
    c->eip = 0x88e9286u; recomp_jump(c, 0x88e928cu); return;
return; }
case 0x88e928cu: {
    {   /* 088e928c FSUB float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e928cu; recomp_jump(c, 0x88e9292u); return;
return; }
case 0x88e9292u: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 088e9292 FST float ptr [EBP + 0xc] */
    c->eip = 0x88e9292u; recomp_jump(c, 0x88e9295u); return;
return; }
case 0x88e9295u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9295 FMUL ST1 */
    c->eip = 0x88e9295u; recomp_jump(c, 0x88e9297u); return;
return; }
case 0x88e9297u: {
    {   /* 088e9297 FADD float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9297u; recomp_jump(c, 0x88e929du); return;
return; }
case 0x88e929du: {
    {   /* 088e929d FSTP float ptr [EBP + -0x7c] */
        wrf32((c->r[5] + 0xffffff84u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e929du; recomp_jump(c, 0x88e92a0u); return;
return; }
case 0x88e92a0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff78u)));  /* 088e92a0 FLD float ptr [EBP + -0x88] */
    c->eip = 0x88e92a0u; recomp_jump(c, 0x88e92a6u); return;
return; }
case 0x88e92a6u: {
    {   /* 088e92a6 FSUB float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e92a6u; recomp_jump(c, 0x88e92acu); return;
return; }
case 0x88e92acu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e92ac FMUL ST1 */
    c->eip = 0x88e92acu; recomp_jump(c, 0x88e92aeu); return;
return; }
case 0x88e92aeu: {
    {   /* 088e92ae FADD float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e92aeu; recomp_jump(c, 0x88e92b4u); return;
return; }
case 0x88e92b4u: {
    {   /* 088e92b4 FSTP float ptr [EBP + -0x78] */
        wrf32((c->r[5] + 0xffffff88u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e92b4u; recomp_jump(c, 0x88e92b7u); return;
return; }
case 0x88e92b7u: {
    c->eip = 0x88e92b7u; recomp_jump(c, 0x88e936fu); return;  /* 088e92b7 JMP 0x88e936f */
return; }
case 0x88e92bcu: {
    fpush(c, (double)rdf32(0x880542cu));  /* 088e92bc FLD float ptr [0x880542c] */
    c->eip = 0x88e92bcu; recomp_jump(c, 0x88e92c2u); return;
return; }
case 0x88e92c2u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8807818u));  /* 088e92c2 MOV dword ptr [EBP + -0x4],0x8807818 */
    c->eip = 0x88e92c2u; recomp_jump(c, 0x88e92c9u); return;
return; }
case 0x88e92c9u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e92c9 FMUL ST1 */
    c->eip = 0x88e92c9u; recomp_jump(c, 0x88e92cbu); return;
return; }
case 0x88e92cbu: {
    {   /* 088e92cb FADD float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e92cbu; recomp_jump(c, 0x88e92d1u); return;
return; }
case 0x88e92d1u: {
    {   /* 088e92d1 FSTP float ptr [EBP + -0x84] */
        wrf32((c->r[5] + 0xffffff7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e92d1u; recomp_jump(c, 0x88e92d7u); return;
return; }
case 0x88e92d7u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff70u)));  /* 088e92d7 FLD float ptr [EBP + -0x90] */
    c->eip = 0x88e92d7u; recomp_jump(c, 0x88e92ddu); return;
return; }
case 0x88e92ddu: {
    {   /* 088e92dd FSUB float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e92ddu; recomp_jump(c, 0x88e92e3u); return;
return; }
case 0x88e92e3u: {
    fpush(c, (double)rdf32(0x880542cu));  /* 088e92e3 FLD float ptr [0x880542c] */
    c->eip = 0x88e92e3u; recomp_jump(c, 0x88e92e9u); return;
return; }
case 0x88e92e9u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e92e9 FMUL ST1 */
    c->eip = 0x88e92e9u; recomp_jump(c, 0x88e92ebu); return;
return; }
case 0x88e92ebu: {
    {   /* 088e92eb FADD float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e92ebu; recomp_jump(c, 0x88e92f1u); return;
return; }
case 0x88e92f1u: {
    {   /* 088e92f1 FSTP float ptr [EBP + -0x80] */
        wrf32((c->r[5] + 0xffffff80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e92f1u; recomp_jump(c, 0x88e92f4u); return;
return; }
case 0x88e92f4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff74u)));  /* 088e92f4 FLD float ptr [EBP + -0x8c] */
    c->eip = 0x88e92f4u; recomp_jump(c, 0x88e92fau); return;
return; }
case 0x88e92fau: {
    {   /* 088e92fa FSUB float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e92fau; recomp_jump(c, 0x88e9300u); return;
return; }
case 0x88e9300u: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 088e9300 FST float ptr [EBP + 0xc] */
    c->eip = 0x88e9300u; recomp_jump(c, 0x88e9303u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9303(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9303u: {
    fpush(c, (double)rdf32(0x880542cu));  /* 088e9303 FLD float ptr [0x880542c] */
    c->eip = 0x88e9303u; recomp_jump(c, 0x88e9309u); return;
return; }
case 0x88e9309u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9309 FMUL ST1 */
    c->eip = 0x88e9309u; recomp_jump(c, 0x88e930bu); return;
return; }
case 0x88e930bu: {
    {   /* 088e930b FADD float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e930bu; recomp_jump(c, 0x88e9311u); return;
return; }
case 0x88e9311u: {
    {   /* 088e9311 FSTP float ptr [EBP + -0x7c] */
        wrf32((c->r[5] + 0xffffff84u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9311u; recomp_jump(c, 0x88e9314u); return;
return; }
case 0x88e9314u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff78u)));  /* 088e9314 FLD float ptr [EBP + -0x88] */
    c->eip = 0x88e9314u; recomp_jump(c, 0x88e931au); return;
return; }
case 0x88e931au: {
    {   /* 088e931a FSUB float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e931au; recomp_jump(c, 0x88e9320u); return;
return; }
case 0x88e9320u: {
    fpush(c, (double)rdf32(0x880542cu));  /* 088e9320 FLD float ptr [0x880542c] */
    c->eip = 0x88e9320u; recomp_jump(c, 0x88e9326u); return;
return; }
case 0x88e9326u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9326 FMUL ST1 */
    c->eip = 0x88e9326u; recomp_jump(c, 0x88e9328u); return;
return; }
case 0x88e9328u: {
    {   /* 088e9328 FADD float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9328u; recomp_jump(c, 0x88e932eu); return;
return; }
case 0x88e932eu: {
    {   /* 088e932e FSTP float ptr [EBP + -0x78] */
        wrf32((c->r[5] + 0xffffff88u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e932eu; recomp_jump(c, 0x88e9331u); return;
return; }
case 0x88e9331u: {
    fpush(c, (double)rdf32(0x8807814u));  /* 088e9331 FLD float ptr [0x8807814] */
    c->eip = 0x88e9331u; recomp_jump(c, 0x88e9337u); return;
return; }
case 0x88e9337u: {
    fpush_st(c, 4);  /* 088e9337 FLD ST4 */
    c->eip = 0x88e9337u; recomp_jump(c, 0x88e9339u); return;
return; }
case 0x88e9339u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9339 FMUL ST1 */
    c->eip = 0x88e9339u; recomp_jump(c, 0x88e933bu); return;
return; }
case 0x88e933bu: {
    {   /* 088e933b FADD float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e933bu; recomp_jump(c, 0x88e9341u); return;
return; }
case 0x88e9341u: {
    {   /* 088e9341 FSTP float ptr [EBP + -0x74] */
        wrf32((c->r[5] + 0xffffff8cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9341u; recomp_jump(c, 0x88e9344u); return;
return; }
case 0x88e9344u: {
    fpush_st(c, 3);  /* 088e9344 FLD ST3 */
    c->eip = 0x88e9344u; recomp_jump(c, 0x88e9346u); return;
return; }
case 0x88e9346u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9346 FMUL ST1 */
    c->eip = 0x88e9346u; recomp_jump(c, 0x88e9348u); return;
return; }
case 0x88e9348u: {
    {   /* 088e9348 FADD float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9348u; recomp_jump(c, 0x88e934eu); return;
return; }
case 0x88e934eu: {
    {   /* 088e934e FSTP float ptr [EBP + -0x70] */
        wrf32((c->r[5] + 0xffffff90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e934eu; recomp_jump(c, 0x88e9351u); return;
return; }
case 0x88e9351u: {
    fpush_st(c, 2);  /* 088e9351 FLD ST2 */
    c->eip = 0x88e9351u; recomp_jump(c, 0x88e9353u); return;
return; }
case 0x88e9353u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9353 FMUL ST1 */
    c->eip = 0x88e9353u; recomp_jump(c, 0x88e9355u); return;
return; }
case 0x88e9355u: {
    {   /* 088e9355 FADD float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9355u; recomp_jump(c, 0x88e935bu); return;
return; }
case 0x88e935bu: {
    {   /* 088e935b FSTP float ptr [EBP + -0x6c] */
        wrf32((c->r[5] + 0xffffff94u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e935bu; recomp_jump(c, 0x88e935eu); return;
return; }
case 0x88e935eu: {
    fpush_st(c, 1);  /* 088e935e FLD ST1 */
    c->eip = 0x88e935eu; recomp_jump(c, 0x88e9360u); return;
return; }
case 0x88e9360u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9360 FMUL ST1 */
    c->eip = 0x88e9360u; recomp_jump(c, 0x88e9362u); return;
return; }
case 0x88e9362u: {
    {   /* 088e9362 FADD float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9362u; recomp_jump(c, 0x88e9368u); return;
return; }
case 0x88e9368u: {
    {   /* 088e9368 FSTP float ptr [EBP + -0x68] */
        wrf32((c->r[5] + 0xffffff98u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9368u; recomp_jump(c, 0x88e936bu); return;
return; }
case 0x88e936bu: {
    fdrop(c);  /* 088e936b FSTP ST0 */
    c->eip = 0x88e936bu; recomp_jump(c, 0x88e936du); return;
return; }
case 0x88e936du: {
    fdrop(c);  /* 088e936d FSTP ST0 */
    c->eip = 0x88e936du; recomp_jump(c, 0x88e936fu); return;
return; }
case 0x88e936fu: {
    fdrop(c);  /* 088e936f FSTP ST0 */
    c->eip = 0x88e936fu; recomp_jump(c, 0x88e9371u); return;
return; }
case 0x88e9371u: {
    {   /* 088e9371 DEC EAX */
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
    c->eip = 0x88e9371u; recomp_jump(c, 0x88e9372u); return;
return; }
case 0x88e9372u: {
    {   /* 088e9372 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9372u; recomp_jump(c, 0x88e9374u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9374(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9374u: {
    fpush_st(c, 1);  /* 088e9374 FLD ST1 */
    c->eip = 0x88e9374u; recomp_jump(c, 0x88e9376u); return;
return; }
case 0x88e9376u: {
    {   /* 088e9376 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9376u; recomp_jump(c, 0x88e9379u); return;
return; }
case 0x88e9379u: {
    fcopy(c, 1, 0);  /* 088e9379 FST ST1 */
    c->eip = 0x88e9379u; recomp_jump(c, 0x88e937bu); return;
return; }
case 0x88e937bu: {
    fdrop(c);  /* 088e937b FSTP ST0 */
    c->eip = 0x88e937bu; recomp_jump(c, 0x88e937du); return;
return; }
case 0x88e937du: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e937d FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e937du; recomp_jump(c, 0x88e9380u); return;
return; }
case 0x88e9380u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 088e9380 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x88e9380u; recomp_jump(c, 0x88e9383u); return;
return; }
case 0x88e9383u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9383 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9383u; recomp_jump(c, 0x88e9386u); return;
return; }
case 0x88e9386u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9386u; recomp_jump(c, 0x88e938eu); return; }  /* 088e9386 JGE 0x88e938e */
    c->eip = 0x88e9386u; recomp_jump(c, 0x88e9388u); return;
return; }
case 0x88e9388u: {
    {   /* 088e9388 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9388u; recomp_jump(c, 0x88e938eu); return;
return; }
case 0x88e938eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xffffffe0u))) & 0xffffu);  /* 088e938e MOV AX,word ptr [EBP + -0x20] */
    c->eip = 0x88e938eu; recomp_jump(c, 0x88e9392u); return;
return; }
case 0x88e9392u: {
    {   /* 088e9392 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9392u; recomp_jump(c, 0x88e9395u); return;
return; }
case 0x88e9395u: {
    {   /* 088e9395 CMP word ptr [EBP + -0x28],AX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    c->eip = 0x88e9395u; recomp_jump(c, 0x88e9399u); return;
return; }
case 0x88e9399u: {
    if (c->eflags_zf) { c->eip = 0x88e9399u; recomp_jump(c, 0x88e93b2u); return; }  /* 088e9399 JE 0x88e93b2 */
    c->eip = 0x88e9399u; recomp_jump(c, 0x88e939bu); return;
return; }
case 0x88e939bu: {
    fpush_st(c, 0);  /* 088e939b FLD ST0 */
    c->eip = 0x88e939bu; recomp_jump(c, 0x88e939du); return;
return; }
case 0x88e939du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e939d FMUL ST1 */
    c->eip = 0x88e939du; recomp_jump(c, 0x88e939fu); return;
return; }
case 0x88e939fu: {
    fpush_st(c, 2);  /* 088e939f FLD ST2 */
    c->eip = 0x88e939fu; recomp_jump(c, 0x88e93a1u); return;
return; }
case 0x88e93a1u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 088e93a1 FMUL ST3 */
    c->eip = 0x88e93a1u; recomp_jump(c, 0x88e93a3u); return;
return; }
case 0x88e93a3u: {
    {   /* 088e93a3 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e93a3u; recomp_jump(c, 0x88e93a5u); return;
return; }
case 0x88e93a5u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 088e93a5 FLD float ptr [EBP + -0x50] */
    c->eip = 0x88e93a5u; recomp_jump(c, 0x88e93a8u); return;
return; }
case 0x88e93a8u: {
    {   /* 088e93a8 FMUL float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e93a8u; recomp_jump(c, 0x88e93abu); return;
return; }
case 0x88e93abu: {
    {   /* 088e93ab FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e93abu; recomp_jump(c, 0x88e93adu); return;
return; }
case 0x88e93adu: {
    {   /* 088e93ad FDIVR float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x88e93adu; recomp_jump(c, 0x88e93b0u); return;
return; }
case 0x88e93b0u: {
    c->eip = 0x88e93b0u; recomp_jump(c, 0x88e93b4u); return;  /* 088e93b0 JMP 0x88e93b4 */
return; }
case 0x88e93b2u: {
    fpush(c, 0.0);  /* 088e93b2 FLDZ */
    c->eip = 0x88e93b2u; recomp_jump(c, 0x88e93b4u); return;
return; }
case 0x88e93b4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 088e93b4 FLD float ptr [EBP + -0x50] */
    c->eip = 0x88e93b4u; recomp_jump(c, 0x88e93b7u); return;
return; }
case 0x88e93b7u: {
    {   /* 088e93b7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e93b7u; recomp_jump(c, 0x88e93b9u); return;
return; }
case 0x88e93b9u: {
    {   /* 088e93b9 CMP dword ptr [EBP + 0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e93b9u; recomp_jump(c, 0x88e93bcu); return;
return; }
case 0x88e93bcu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e93bc FMUL ST1 */
    c->eip = 0x88e93bcu; recomp_jump(c, 0x88e93beu); return;
return; }
case 0x88e93beu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 088e93be MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x88e93beu; recomp_jump(c, 0x88e93c1u); return;
return; }
case 0x88e93c1u: {
    {   /* 088e93c1 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e93c1u; recomp_jump(c, 0x88e93c4u); return;
return; }
case 0x88e93c4u: {
    fpush_st(c, 0);  /* 088e93c4 FLD ST0 */
    c->eip = 0x88e93c4u; recomp_jump(c, 0x88e93c6u); return;
return; }
case 0x88e93c6u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 088e93c6 FMUL ST3 */
    c->eip = 0x88e93c6u; recomp_jump(c, 0x88e93c8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e93c8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e93c8u: {
    {   /* 088e93c8 FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e93c8u; recomp_jump(c, 0x88e93cbu); return;
return; }
case 0x88e93cbu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e93cb FMUL ST1 */
    c->eip = 0x88e93cbu; recomp_jump(c, 0x88e93cdu); return;
return; }
case 0x88e93cdu: {
    {   /* 088e93cd FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e93cdu; recomp_jump(c, 0x88e93d0u); return;
return; }
case 0x88e93d0u: {
    fdrop(c);  /* 088e93d0 FSTP ST0 */
    c->eip = 0x88e93d0u; recomp_jump(c, 0x88e93d2u); return;
return; }
case 0x88e93d2u: {
    fdrop(c);  /* 088e93d2 FSTP ST0 */
    c->eip = 0x88e93d2u; recomp_jump(c, 0x88e93d4u); return;
return; }
case 0x88e93d4u: {
    if (c->eflags_zf) { c->eip = 0x88e93d4u; recomp_jump(c, 0x88e93e3u); return; }  /* 088e93d4 JE 0x88e93e3 */
    c->eip = 0x88e93d4u; recomp_jump(c, 0x88e93d6u); return;
return; }
case 0x88e93d6u: {
    {   /* 088e93d6 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e93d6u; recomp_jump(c, 0x88e93d8u); return;
return; }
case 0x88e93d8u: {
    {   /* 088e93d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e93d8u; recomp_jump(c, 0x88e93d9u); return;
return; }
case 0x88e93d9u: {
    {   /* 088e93d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e93d9u; recomp_jump(c, 0x88e93dbu); return;
return; }
case 0x88e93dbu: {
    c->r[7] = (c->r[5] + 0xfffffe24u);  /* 088e93db LEA EDI,dword ptr [EBP + -0x1dc] */
    c->eip = 0x88e93dbu; recomp_jump(c, 0x88e93e1u); return;
return; }
case 0x88e93e1u: {
    rep_stosd(c);  /* 088e93e1 STOSD.REP */
    c->eip = 0x88e93e1u; recomp_jump(c, 0x88e93e3u); return;
return; }
case 0x88e93e3u: {
    wr16((c->r[5] + 0xcu), c->fpu_cw);  /* 088e93e3 FNSTCW word ptr [EBP + 0xc] */
    c->eip = 0x88e93e3u; recomp_jump(c, 0x88e93e6u); return;
return; }
case 0x88e93e6u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e93e6 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e93e6u; recomp_jump(c, 0x88e93e9u); return;
return; }
case 0x88e93e9u: {
    {   /* 088e93e9 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e93e9u; recomp_jump(c, 0x88e93eeu); return;
return; }
case 0x88e93eeu: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 088e93ee MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x88e93eeu; recomp_jump(c, 0x88e93f1u); return;
return; }
case 0x88e93f1u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffe0u)));  /* 088e93f1 FLDCW word ptr [EBP + -0x20] */
    c->eip = 0x88e93f1u; recomp_jump(c, 0x88e93f4u); return;
return; }
case 0x88e93f4u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e93f4 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e93f4u; recomp_jump(c, 0x88e93f7u); return;
return; }
case 0x88e93f7u: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 088e93f7 MOV dword ptr [EBP + -0x58],EAX */
    c->eip = 0x88e93f7u; recomp_jump(c, 0x88e93fau); return;
return; }
case 0x88e93fau: {
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 088e93fa LEA EAX,dword ptr [EBP + -0x1dc] */
    c->eip = 0x88e93fau; recomp_jump(c, 0x88e9400u); return;
return; }
case 0x88e9400u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e9400 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e9400u; recomp_jump(c, 0x88e9403u); return;
return; }
case 0x88e9403u: {
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 088e9403 LEA EAX,dword ptr [EBP + -0x1c8] */
    c->eip = 0x88e9403u; recomp_jump(c, 0x88e9409u); return;
return; }
case 0x88e9409u: {
    {   /* 088e9409 SUB EAX,EBX */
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
    c->eip = 0x88e9409u; recomp_jump(c, 0x88e940bu); return;
return; }
case 0x88e940bu: {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 088e940b MOV dword ptr [EBP + -0x54],EAX */
    c->eip = 0x88e940bu; recomp_jump(c, 0x88e940eu); return;
return; }
case 0x88e940eu: {
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 088e940e LEA EAX,dword ptr [EBP + -0x1a8] */
    c->eip = 0x88e940eu; recomp_jump(c, 0x88e9414u); return;
return; }
case 0x88e9414u: {
    {   /* 088e9414 SUB EAX,EBX */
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
    c->eip = 0x88e9414u; recomp_jump(c, 0x88e9416u); return;
return; }
case 0x88e9416u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 088e9416 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x88e9416u; recomp_jump(c, 0x88e9419u); return;
return; }
case 0x88e9419u: {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 088e9419 MOV dword ptr [EBP + -0x60],EAX */
    c->eip = 0x88e9419u; recomp_jump(c, 0x88e941cu); return;
return; }
case 0x88e941cu: {
    c->r[6] = (c->r[5] + 0xfffffe28u);  /* 088e941c LEA ESI,dword ptr [EBP + -0x1d8] */
    c->eip = 0x88e941cu; recomp_jump(c, 0x88e9422u); return;
return; }
case 0x88e9422u: {
    c->r[2] = (c->r[5] + 0xfffffd2cu);  /* 088e9422 LEA EDX,dword ptr [EBP + -0x2d4] */
    c->eip = 0x88e9422u; recomp_jump(c, 0x88e9428u); return;
return; }
case 0x88e9428u: {
    c->r[7] = (c->r[5] + 0xfffffe68u);  /* 088e9428 LEA EDI,dword ptr [EBP + -0x198] */
    c->eip = 0x88e9428u; recomp_jump(c, 0x88e942eu); return;
return; }
case 0x88e942eu: {
    {   /* 088e942e SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    c->eip = 0x88e942eu; recomp_jump(c, 0x88e9430u); return;
return; }
case 0x88e9430u: {
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 088e9430 LEA EAX,dword ptr [EBP + -0x188] */
    c->eip = 0x88e9430u; recomp_jump(c, 0x88e9436u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9436(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9436u: {
    {   /* 088e9436 SUB EDX,EBX */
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
    c->eip = 0x88e9436u; recomp_jump(c, 0x88e9438u); return;
return; }
case 0x88e9438u: {
    {   /* 088e9438 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    c->eip = 0x88e9438u; recomp_jump(c, 0x88e943au); return;
return; }
case 0x88e943au: {
    {   /* 088e943a SUB EAX,EBX */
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
    c->eip = 0x88e943au; recomp_jump(c, 0x88e943cu); return;
return; }
case 0x88e943cu: {
    c->r[1] = (c->r[3] + 0x4u);  /* 088e943c LEA ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x88e943cu; recomp_jump(c, 0x88e943fu); return;
return; }
case 0x88e943fu: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 088e943f MOV dword ptr [EBP + -0x20],ESI */
    c->eip = 0x88e943fu; recomp_jump(c, 0x88e9442u); return;
return; }
case 0x88e9442u: {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 088e9442 MOV dword ptr [EBP + -0x64],EAX */
    c->eip = 0x88e9442u; recomp_jump(c, 0x88e9445u); return;
return; }
case 0x88e9445u: {
    c->eip = 0x88e9445u; recomp_jump(c, 0x88e944au); return;  /* 088e9445 JMP 0x88e944a */
return; }
case 0x88e9447u: {
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 088e9447 MOV ESI,dword ptr [EBP + -0x20] */
    c->eip = 0x88e9447u; recomp_jump(c, 0x88e944au); return;
return; }
case 0x88e944au: {
    {   /* 088e944a CMP dword ptr [EBP + -0x24],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e944au; recomp_jump(c, 0x88e944eu); return;
return; }
case 0x88e944eu: {
    if (!c->eflags_zf) { c->eip = 0x88e944eu; recomp_jump(c, 0x88e9473u); return; }  /* 088e944e JNE 0x88e9473 */
    c->eip = 0x88e944eu; recomp_jump(c, 0x88e9450u); return;
return; }
case 0x88e9450u: {
    fpush(c, (double)rdf32((c->r[1] + 0x8u)));  /* 088e9450 FLD float ptr [ECX + 0x8] */
    c->eip = 0x88e9450u; recomp_jump(c, 0x88e9453u); return;
return; }
case 0x88e9453u: {
    {   /* 088e9453 FCOMP float ptr [0x88012dc] */
        fcom(c, ST(c, 0), (double)rdf32(0x88012dcu));
        fdrop(c);
    }
    c->eip = 0x88e9453u; recomp_jump(c, 0x88e9459u); return;
return; }
case 0x88e9459u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9459 FNSTSW AX */
    c->eip = 0x88e9459u; recomp_jump(c, 0x88e945bu); return;
return; }
case 0x88e945bu: {
    {   /* 088e945b TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e945bu; recomp_jump(c, 0x88e945eu); return;
return; }
case 0x88e945eu: {
    if (c->eflags_pf) { c->eip = 0x88e945eu; recomp_jump(c, 0x88e9473u); return; }  /* 088e945e JP 0x88e9473 */
    c->eip = 0x88e945eu; recomp_jump(c, 0x88e9460u); return;
return; }
case 0x88e9460u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 088e9460 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x88e9460u; recomp_jump(c, 0x88e9463u); return;
return; }
case 0x88e9463u: {
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 088e9463 SHR EAX,0x2 */
    c->eip = 0x88e9463u; recomp_jump(c, 0x88e9466u); return;
return; }
case 0x88e9466u: {
    {   /* 088e9466 OR EAX,0xc0000000 */
        uint32_t r_ = (c->r[0] | 0xc0000000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9466u; recomp_jump(c, 0x88e946bu); return;
return; }
case 0x88e946bu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 088e946b MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x88e946bu; recomp_jump(c, 0x88e946eu); return;
return; }
case 0x88e946eu: {
    c->eip = 0x88e946eu; recomp_jump(c, 0x88e9670u); return;  /* 088e946e JMP 0x88e9670 */
return; }
case 0x88e9473u: {
    {   /* 088e9473 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9473u; recomp_jump(c, 0x88e9477u); return;
return; }
case 0x88e9477u: {
    fpush(c, (double)rdf32(0x8a02e44u));  /* 088e9477 FLD float ptr [0x8a02e44] */
    c->eip = 0x88e9477u; recomp_jump(c, 0x88e947du); return;
return; }
case 0x88e947du: {
    {   /* 088e947d FMUL float ptr [ECX + -0x4] */
        double v_ = (double)rdf32((c->r[1] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e947du; recomp_jump(c, 0x88e9480u); return;
return; }
case 0x88e9480u: {
    {   /* 088e9480 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9480u; recomp_jump(c, 0x88e9483u); return;
return; }
case 0x88e9483u: {
    fpush(c, (double)rdf32(0x8a02e48u));  /* 088e9483 FLD float ptr [0x8a02e48] */
    c->eip = 0x88e9483u; recomp_jump(c, 0x88e9489u); return;
return; }
case 0x88e9489u: {
    {   /* 088e9489 FMUL float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9489u; recomp_jump(c, 0x88e948bu); return;
return; }
case 0x88e948bu: {
    {   /* 088e948b FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e948bu; recomp_jump(c, 0x88e948eu); return;
return; }
case 0x88e948eu: {
    fpush(c, (double)rdf32(0x8a02e4cu));  /* 088e948e FLD float ptr [0x8a02e4c] */
    c->eip = 0x88e948eu; recomp_jump(c, 0x88e9494u); return;
return; }
case 0x88e9494u: {
    {   /* 088e9494 FMUL float ptr [ECX + 0x4] */
        double v_ = (double)rdf32((c->r[1] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9494u; recomp_jump(c, 0x88e9497u); return;
return; }
case 0x88e9497u: {
    {   /* 088e9497 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9497u; recomp_jump(c, 0x88e949au); return;
return; }
case 0x88e949au: {
    if (c->eflags_zf) { c->eip = 0x88e949au; recomp_jump(c, 0x88e94bfu); return; }  /* 088e949a JE 0x88e94bf */
    c->eip = 0x88e949au; recomp_jump(c, 0x88e949cu); return;
return; }
case 0x88e949cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e949c FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e949cu; recomp_jump(c, 0x88e949fu); return;
return; }
default: __builtin_trap(); } }
void fn_088e949f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e949fu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 088e949f MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x88e949fu; recomp_jump(c, 0x88e94a2u); return;
return; }
case 0x88e94a2u: {
    {   /* 088e94a2 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e94a2u; recomp_jump(c, 0x88e94a4u); return;
return; }
case 0x88e94a4u: {
    c->r[0] = rd32((c->r[5] + 0xffffff4cu));  /* 088e94a4 MOV EAX,dword ptr [EBP + -0xb4] */
    c->eip = 0x88e94a4u; recomp_jump(c, 0x88e94aau); return;
return; }
case 0x88e94aau: {
    {   /* 088e94aa FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e94aau; recomp_jump(c, 0x88e94adu); return;
return; }
case 0x88e94adu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e94ad FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e94adu; recomp_jump(c, 0x88e94b0u); return;
return; }
case 0x88e94b0u: {
    {   /* 088e94b0 FADD float ptr [ECX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[1] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e94b0u; recomp_jump(c, 0x88e94b3u); return;
return; }
case 0x88e94b3u: {
    {   /* 088e94b3 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e94b3u; recomp_jump(c, 0x88e94b6u); return;
return; }
case 0x88e94b6u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e94b6 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e94b6u; recomp_jump(c, 0x88e94b9u); return;
return; }
case 0x88e94b9u: {
    {   /* 088e94b9 FADD float ptr [ESI + ECX*0x1] */
        double v_ = (double)rdf32((c->r[6] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e94b9u; recomp_jump(c, 0x88e94bcu); return;
return; }
case 0x88e94bcu: {
    {   /* 088e94bc FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e94bcu; recomp_jump(c, 0x88e94bfu); return;
return; }
case 0x88e94bfu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e94bf FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e94bfu; recomp_jump(c, 0x88e94c2u); return;
return; }
case 0x88e94c2u: {
    {   /* 088e94c2 FSUB float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e94c2u; recomp_jump(c, 0x88e94c8u); return;
return; }
case 0x88e94c8u: {
    {   /* 088e94c8 FMUL float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e94c8u; recomp_jump(c, 0x88e94cbu); return;
return; }
case 0x88e94cbu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e94cb FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e94cbu; recomp_jump(c, 0x88e94ceu); return;
return; }
case 0x88e94ceu: {
    {   /* 088e94ce FSUB float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e94ceu; recomp_jump(c, 0x88e94d4u); return;
return; }
case 0x88e94d4u: {
    {   /* 088e94d4 FMUL float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e94d4u; recomp_jump(c, 0x88e94d7u); return;
return; }
case 0x88e94d7u: {
    {   /* 088e94d7 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e94d7u; recomp_jump(c, 0x88e94d9u); return;
return; }
case 0x88e94d9u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e94d9 FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e94d9u; recomp_jump(c, 0x88e94dcu); return;
return; }
case 0x88e94dcu: {
    {   /* 088e94dc FSUB float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e94dcu; recomp_jump(c, 0x88e94e2u); return;
return; }
case 0x88e94e2u: {
    {   /* 088e94e2 FMUL float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e94e2u; recomp_jump(c, 0x88e94e5u); return;
return; }
case 0x88e94e5u: {
    {   /* 088e94e5 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e94e5u; recomp_jump(c, 0x88e94e7u); return;
return; }
case 0x88e94e7u: {
    fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));  /* 088e94e7 FCOM float ptr [0x88012f0] */
    c->eip = 0x88e94e7u; recomp_jump(c, 0x88e94edu); return;
return; }
case 0x88e94edu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e94ed FNSTSW AX */
    c->eip = 0x88e94edu; recomp_jump(c, 0x88e94efu); return;
return; }
case 0x88e94efu: {
    {   /* 088e94ef TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e94efu; recomp_jump(c, 0x88e94f2u); return;
return; }
case 0x88e94f2u: {
    if (c->eflags_pf) { c->eip = 0x88e94f2u; recomp_jump(c, 0x88e94fau); return; }  /* 088e94f2 JP 0x88e94fa */
    c->eip = 0x88e94f2u; recomp_jump(c, 0x88e94f4u); return;
return; }
case 0x88e94f4u: {
    fdrop(c);  /* 088e94f4 FSTP ST0 */
    c->eip = 0x88e94f4u; recomp_jump(c, 0x88e94f6u); return;
return; }
case 0x88e94f6u: {
    {   /* 088e94f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e94f6u; recomp_jump(c, 0x88e94f8u); return;
return; }
case 0x88e94f8u: {
    c->eip = 0x88e94f8u; recomp_jump(c, 0x88e9523u); return;  /* 088e94f8 JMP 0x88e9523 */
return; }
case 0x88e94fau: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 088e94fa FCOM float ptr [EBP + -0x2c] */
    c->eip = 0x88e94fau; recomp_jump(c, 0x88e94fdu); return;
return; }
case 0x88e94fdu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e94fd FNSTSW AX */
    c->eip = 0x88e94fdu; recomp_jump(c, 0x88e94ffu); return;
return; }
case 0x88e94ffu: {
    {   /* 088e94ff TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e94ffu; recomp_jump(c, 0x88e9502u); return;
return; }
case 0x88e9502u: {
    if (!c->eflags_zf) { c->eip = 0x88e9502u; recomp_jump(c, 0x88e950bu); return; }  /* 088e9502 JNE 0x88e950b */
    c->eip = 0x88e9502u; recomp_jump(c, 0x88e9504u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9504(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9504u: {
    {   /* 088e9504 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9504u; recomp_jump(c, 0x88e9506u); return;
return; }
case 0x88e9506u: {
    fdrop(c);  /* 088e9506 FSTP ST0 */
    c->eip = 0x88e9506u; recomp_jump(c, 0x88e9508u); return;
return; }
case 0x88e9508u: {
    {   /* 088e9508 INC EAX */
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
    c->eip = 0x88e9508u; recomp_jump(c, 0x88e9509u); return;
return; }
case 0x88e9509u: {
    c->eip = 0x88e9509u; recomp_jump(c, 0x88e9523u); return;  /* 088e9509 JMP 0x88e9523 */
return; }
case 0x88e950bu: {
    {   /* 088e950b FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e950bu; recomp_jump(c, 0x88e9511u); return;
return; }
case 0x88e9511u: {
    {   /* 088e9511 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9511u; recomp_jump(c, 0x88e9514u); return;
return; }
case 0x88e9514u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 088e9514 FLD float ptr [EBP + -0x28] */
    c->eip = 0x88e9514u; recomp_jump(c, 0x88e9517u); return;
return; }
case 0x88e9517u: {
    {   /* 088e9517 FISTP dword ptr [EBP + -0x5c] */
        wr32((c->r[5] + 0xffffffa4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e9517u; recomp_jump(c, 0x88e951au); return;
return; }
case 0x88e951au: {
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 088e951a MOV EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x88e951au; recomp_jump(c, 0x88e951du); return;
return; }
case 0x88e951du: {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 088e951d MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x88e951du; recomp_jump(c, 0x88e9520u); return;
return; }
case 0x88e9520u: {
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u));  /* 088e9520 MOV EAX,dword ptr [ESI + EAX*0x4] */
    c->eip = 0x88e9520u; recomp_jump(c, 0x88e9523u); return;
return; }
case 0x88e9523u: {
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 088e9523 MOV EBX,dword ptr [EBP + -0x1c] */
    c->eip = 0x88e9523u; recomp_jump(c, 0x88e9526u); return;
return; }
case 0x88e9526u: {
    c->r[6] = c->r[0];  /* 088e9526 MOV ESI,EAX */
    c->eip = 0x88e9526u; recomp_jump(c, 0x88e9528u); return;
return; }
case 0x88e9528u: {
    c->r[6] = shl32_f(c, c->r[6], 0x1eu);  /* 088e9528 SHL ESI,0x1e */
    c->eip = 0x88e9528u; recomp_jump(c, 0x88e952bu); return;
return; }
case 0x88e952bu: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 088e952b SHR EBX,0x2 */
    c->eip = 0x88e952bu; recomp_jump(c, 0x88e952eu); return;
return; }
case 0x88e952eu: {
    {   /* 088e952e OR ESI,EBX */
        uint32_t r_ = (c->r[6] | c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e952eu; recomp_jump(c, 0x88e9530u); return;
return; }
case 0x88e9530u: {
    {   /* 088e9530 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9530u; recomp_jump(c, 0x88e9534u); return;
return; }
case 0x88e9534u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 088e9534 MOV dword ptr [EBP + -0x1c],ESI */
    c->eip = 0x88e9534u; recomp_jump(c, 0x88e9537u); return;
return; }
case 0x88e9537u: {
    if (c->eflags_zf) { c->eip = 0x88e9537u; recomp_jump(c, 0x88e9670u); return; }  /* 088e9537 JE 0x88e9670 */
    c->eip = 0x88e9537u; recomp_jump(c, 0x88e953du); return;
return; }
case 0x88e953du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088e953d FLD float ptr [EBP + -0x18] */
    c->eip = 0x88e953du; recomp_jump(c, 0x88e9540u); return;
return; }
case 0x88e9540u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 088e9540 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9540u; recomp_jump(c, 0x88e9543u); return;
return; }
case 0x88e9543u: {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 088e9543 SHL EAX,0x4 */
    c->eip = 0x88e9543u; recomp_jump(c, 0x88e9546u); return;
return; }
case 0x88e9546u: {
    {   /* 088e9546 FSUB float ptr [EBP + EAX*0x1 + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9546u; recomp_jump(c, 0x88e954du); return;
return; }
case 0x88e954du: {
    {   /* 088e954d AND ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e954du; recomp_jump(c, 0x88e9550u); return;
return; }
case 0x88e9550u: {
    {   /* 088e9550 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9550u; recomp_jump(c, 0x88e9553u); return;
return; }
case 0x88e9553u: {
    {   /* 088e9553 FMUL float ptr [EDX + ECX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9553u; recomp_jump(c, 0x88e9556u); return;
return; }
case 0x88e9556u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 088e9556 FLD float ptr [EBP + -0x14] */
    c->eip = 0x88e9556u; recomp_jump(c, 0x88e9559u); return;
return; }
case 0x88e9559u: {
    {   /* 088e9559 FSUB float ptr [EBP + EAX*0x1 + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9559u; recomp_jump(c, 0x88e9560u); return;
return; }
case 0x88e9560u: {
    {   /* 088e9560 FMUL float ptr [EDX + ECX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9560u; recomp_jump(c, 0x88e9563u); return;
return; }
case 0x88e9563u: {
    wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));  /* 088e9563 FST float ptr [EBP + -0x3c] */
    c->eip = 0x88e9563u; recomp_jump(c, 0x88e9566u); return;
return; }
case 0x88e9566u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e9566 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e9566u; recomp_jump(c, 0x88e9569u); return;
return; }
case 0x88e9569u: {
    {   /* 088e9569 FSUB float ptr [EBP + EAX*0x1 + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9569u; recomp_jump(c, 0x88e9570u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9570(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9570u: {
    {   /* 088e9570 FMUL float ptr [EDX + ECX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9570u; recomp_jump(c, 0x88e9573u); return;
return; }
case 0x88e9573u: {
    {   /* 088e9573 FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9573u; recomp_jump(c, 0x88e9576u); return;
return; }
case 0x88e9576u: {
    if (c->eflags_zf) { c->eip = 0x88e9576u; recomp_jump(c, 0x88e95b2u); return; }  /* 088e9576 JE 0x88e95b2 */
    c->eip = 0x88e9576u; recomp_jump(c, 0x88e9578u); return;
return; }
case 0x88e9578u: {
    c->r[0] = rd32((c->r[5] + 0xffffff44u));  /* 088e9578 MOV EAX,dword ptr [EBP + -0xbc] */
    c->eip = 0x88e9578u; recomp_jump(c, 0x88e957eu); return;
return; }
case 0x88e957eu: {
    fpush_st(c, 1);  /* 088e957e FLD ST1 */
    c->eip = 0x88e957eu; recomp_jump(c, 0x88e9580u); return;
return; }
case 0x88e9580u: {
    {   /* 088e9580 FMUL float ptr [0x8807834] */
        double v_ = (double)rdf32(0x8807834u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9580u; recomp_jump(c, 0x88e9586u); return;
return; }
case 0x88e9586u: {
    {   /* 088e9586 ADD EAX,ECX */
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
    c->eip = 0x88e9586u; recomp_jump(c, 0x88e9588u); return;
return; }
case 0x88e9588u: {
    {   /* 088e9588 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9588u; recomp_jump(c, 0x88e958au); return;
return; }
case 0x88e958au: {
    {   /* 088e958a FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e958au; recomp_jump(c, 0x88e958cu); return;
return; }
case 0x88e958cu: {
    c->r[0] = rd32((c->r[5] + 0xffffff50u));  /* 088e958c MOV EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x88e958cu; recomp_jump(c, 0x88e9592u); return;
return; }
case 0x88e9592u: {
    fpush(c, (double)rdf32(0x8807834u));  /* 088e9592 FLD float ptr [0x8807834] */
    c->eip = 0x88e9592u; recomp_jump(c, 0x88e9598u); return;
return; }
case 0x88e9598u: {
    {   /* 088e9598 ADD EAX,ECX */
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
    c->eip = 0x88e9598u; recomp_jump(c, 0x88e959au); return;
return; }
case 0x88e959au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e959a FMUL ST1 */
    c->eip = 0x88e959au; recomp_jump(c, 0x88e959cu); return;
return; }
case 0x88e959cu: {
    {   /* 088e959c FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e959cu; recomp_jump(c, 0x88e959eu); return;
return; }
case 0x88e959eu: {
    {   /* 088e959e FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e959eu; recomp_jump(c, 0x88e95a0u); return;
return; }
case 0x88e95a0u: {
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 088e95a0 MOV EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x88e95a0u; recomp_jump(c, 0x88e95a3u); return;
return; }
case 0x88e95a3u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 088e95a3 FLD float ptr [EBP + -0x38] */
    c->eip = 0x88e95a3u; recomp_jump(c, 0x88e95a6u); return;
return; }
case 0x88e95a6u: {
    {   /* 088e95a6 ADD EAX,ECX */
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
    c->eip = 0x88e95a6u; recomp_jump(c, 0x88e95a8u); return;
return; }
case 0x88e95a8u: {
    {   /* 088e95a8 FMUL float ptr [0x8807834] */
        double v_ = (double)rdf32(0x8807834u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e95a8u; recomp_jump(c, 0x88e95aeu); return;
return; }
case 0x88e95aeu: {
    {   /* 088e95ae FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e95aeu; recomp_jump(c, 0x88e95b0u); return;
return; }
case 0x88e95b0u: {
    {   /* 088e95b0 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e95b0u; recomp_jump(c, 0x88e95b2u); return;
return; }
case 0x88e95b2u: {
    {   /* 088e95b2 CMP dword ptr [EBP + 0xc],0xc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e95b2u; recomp_jump(c, 0x88e95b6u); return;
return; }
case 0x88e95b6u: {
    if (!c->eflags_cf) { c->eip = 0x88e95b6u; recomp_jump(c, 0x88e966cu); return; }  /* 088e95b6 JAE 0x88e966c */
    c->eip = 0x88e95b6u; recomp_jump(c, 0x88e95bcu); return;
return; }
case 0x88e95bcu: {
    {   /* 088e95bc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e95bcu; recomp_jump(c, 0x88e95beu); return;
return; }
case 0x88e95beu: {
    if (c->eflags_zf) { c->eip = 0x88e95beu; recomp_jump(c, 0x88e95fau); return; }  /* 088e95be JE 0x88e95fa */
    c->eip = 0x88e95beu; recomp_jump(c, 0x88e95c0u); return;
return; }
case 0x88e95c0u: {
    c->r[0] = rd32((c->r[5] + 0xffffff48u));  /* 088e95c0 MOV EAX,dword ptr [EBP + -0xb8] */
    c->eip = 0x88e95c0u; recomp_jump(c, 0x88e95c6u); return;
return; }
case 0x88e95c6u: {
    fpush_st(c, 1);  /* 088e95c6 FLD ST1 */
    c->eip = 0x88e95c6u; recomp_jump(c, 0x88e95c8u); return;
return; }
case 0x88e95c8u: {
    {   /* 088e95c8 FMUL float ptr [0x880535c] */
        double v_ = (double)rdf32(0x880535cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e95c8u; recomp_jump(c, 0x88e95ceu); return;
return; }
case 0x88e95ceu: {
    {   /* 088e95ce ADD EAX,ECX */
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
    c->eip = 0x88e95ceu; recomp_jump(c, 0x88e95d0u); return;
return; }
case 0x88e95d0u: {
    {   /* 088e95d0 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e95d0u; recomp_jump(c, 0x88e95d2u); return;
return; }
case 0x88e95d2u: {
    {   /* 088e95d2 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e95d2u; recomp_jump(c, 0x88e95d4u); return;
return; }
case 0x88e95d4u: {
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 088e95d4 MOV EAX,dword ptr [EBP + -0xac] */
    c->eip = 0x88e95d4u; recomp_jump(c, 0x88e95dau); return;
return; }
default: __builtin_trap(); } }
void fn_088e95da(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e95dau: {
    fpush(c, (double)rdf32(0x880535cu));  /* 088e95da FLD float ptr [0x880535c] */
    c->eip = 0x88e95dau; recomp_jump(c, 0x88e95e0u); return;
return; }
case 0x88e95e0u: {
    {   /* 088e95e0 ADD EAX,ECX */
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
    c->eip = 0x88e95e0u; recomp_jump(c, 0x88e95e2u); return;
return; }
case 0x88e95e2u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e95e2 FMUL ST1 */
    c->eip = 0x88e95e2u; recomp_jump(c, 0x88e95e4u); return;
return; }
case 0x88e95e4u: {
    {   /* 088e95e4 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e95e4u; recomp_jump(c, 0x88e95e6u); return;
return; }
case 0x88e95e6u: {
    {   /* 088e95e6 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e95e6u; recomp_jump(c, 0x88e95e8u); return;
return; }
case 0x88e95e8u: {
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 088e95e8 MOV EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x88e95e8u; recomp_jump(c, 0x88e95ebu); return;
return; }
case 0x88e95ebu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 088e95eb FLD float ptr [EBP + -0x38] */
    c->eip = 0x88e95ebu; recomp_jump(c, 0x88e95eeu); return;
return; }
case 0x88e95eeu: {
    {   /* 088e95ee ADD EAX,ECX */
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
    c->eip = 0x88e95eeu; recomp_jump(c, 0x88e95f0u); return;
return; }
case 0x88e95f0u: {
    {   /* 088e95f0 FMUL float ptr [0x880535c] */
        double v_ = (double)rdf32(0x880535cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e95f0u; recomp_jump(c, 0x88e95f6u); return;
return; }
case 0x88e95f6u: {
    {   /* 088e95f6 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e95f6u; recomp_jump(c, 0x88e95f8u); return;
return; }
case 0x88e95f8u: {
    {   /* 088e95f8 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e95f8u; recomp_jump(c, 0x88e95fau); return;
return; }
case 0x88e95fau: {
    c->r[0] = rd32((c->r[5] + 0xffffff24u));  /* 088e95fa MOV EAX,dword ptr [EBP + -0xdc] */
    c->eip = 0x88e95fau; recomp_jump(c, 0x88e9600u); return;
return; }
case 0x88e9600u: {
    fpush_st(c, 1);  /* 088e9600 FLD ST1 */
    c->eip = 0x88e9600u; recomp_jump(c, 0x88e9602u); return;
return; }
case 0x88e9602u: {
    {   /* 088e9602 FMUL float ptr [0x880549c] */
        double v_ = (double)rdf32(0x880549cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9602u; recomp_jump(c, 0x88e9608u); return;
return; }
case 0x88e9608u: {
    {   /* 088e9608 ADD EAX,ECX */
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
    c->eip = 0x88e9608u; recomp_jump(c, 0x88e960au); return;
return; }
case 0x88e960au: {
    {   /* 088e960a FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e960au; recomp_jump(c, 0x88e960cu); return;
return; }
case 0x88e960cu: {
    {   /* 088e960c FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e960cu; recomp_jump(c, 0x88e960eu); return;
return; }
case 0x88e960eu: {
    c->r[0] = rd32((c->r[5] + 0xffffff3cu));  /* 088e960e MOV EAX,dword ptr [EBP + -0xc4] */
    c->eip = 0x88e960eu; recomp_jump(c, 0x88e9614u); return;
return; }
case 0x88e9614u: {
    {   /* 088e9614 ADD EAX,ECX */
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
    c->eip = 0x88e9614u; recomp_jump(c, 0x88e9616u); return;
return; }
case 0x88e9616u: {
    {   /* 088e9616 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9616u; recomp_jump(c, 0x88e9619u); return;
return; }
case 0x88e9619u: {
    {   /* 088e9619 FMUL float ptr [0x880549c] */
        double v_ = (double)rdf32(0x880549cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9619u; recomp_jump(c, 0x88e961fu); return;
return; }
case 0x88e961fu: {
    {   /* 088e961f FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e961fu; recomp_jump(c, 0x88e9621u); return;
return; }
case 0x88e9621u: {
    {   /* 088e9621 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9621u; recomp_jump(c, 0x88e9623u); return;
return; }
case 0x88e9623u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 088e9623 FLD float ptr [EBP + -0x38] */
    c->eip = 0x88e9623u; recomp_jump(c, 0x88e9626u); return;
return; }
case 0x88e9626u: {
    {   /* 088e9626 FMUL float ptr [0x880549c] */
        double v_ = (double)rdf32(0x880549cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9626u; recomp_jump(c, 0x88e962cu); return;
return; }
case 0x88e962cu: {
    {   /* 088e962c FADD float ptr [EDI + ECX*0x1] */
        double v_ = (double)rdf32((c->r[7] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e962cu; recomp_jump(c, 0x88e962fu); return;
return; }
case 0x88e962fu: {
    {   /* 088e962f FSTP float ptr [EDI + ECX*0x1] */
        wrf32((c->r[7] + c->r[1]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e962fu; recomp_jump(c, 0x88e9632u); return;
return; }
case 0x88e9632u: {
    if (c->eflags_zf) { c->eip = 0x88e9632u; recomp_jump(c, 0x88e966eu); return; }  /* 088e9632 JE 0x88e966e */
    c->eip = 0x88e9632u; recomp_jump(c, 0x88e9634u); return;
return; }
case 0x88e9634u: {
    {   /* 088e9634 FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9634u; recomp_jump(c, 0x88e963au); return;
return; }
case 0x88e963au: {
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 088e963a MOV EAX,dword ptr [EBP + -0xa8] */
    c->eip = 0x88e963au; recomp_jump(c, 0x88e9640u); return;
return; }
case 0x88e9640u: {
    {   /* 088e9640 ADD EAX,ECX */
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
    c->eip = 0x88e9640u; recomp_jump(c, 0x88e9642u); return;
return; }
case 0x88e9642u: {
    {   /* 088e9642 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9642u; recomp_jump(c, 0x88e9644u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9644(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9644u: {
    {   /* 088e9644 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9644u; recomp_jump(c, 0x88e9646u); return;
return; }
case 0x88e9646u: {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 088e9646 MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x88e9646u; recomp_jump(c, 0x88e9649u); return;
return; }
case 0x88e9649u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e9649 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e9649u; recomp_jump(c, 0x88e964cu); return;
return; }
case 0x88e964cu: {
    {   /* 088e964c ADD EAX,ECX */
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
    c->eip = 0x88e964cu; recomp_jump(c, 0x88e964eu); return;
return; }
case 0x88e964eu: {
    {   /* 088e964e FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e964eu; recomp_jump(c, 0x88e9654u); return;
return; }
case 0x88e9654u: {
    {   /* 088e9654 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9654u; recomp_jump(c, 0x88e9656u); return;
return; }
case 0x88e9656u: {
    {   /* 088e9656 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9656u; recomp_jump(c, 0x88e9658u); return;
return; }
case 0x88e9658u: {
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 088e9658 MOV EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x88e9658u; recomp_jump(c, 0x88e965bu); return;
return; }
case 0x88e965bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 088e965b FLD float ptr [EBP + -0x38] */
    c->eip = 0x88e965bu; recomp_jump(c, 0x88e965eu); return;
return; }
case 0x88e965eu: {
    {   /* 088e965e ADD EAX,ECX */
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
    c->eip = 0x88e965eu; recomp_jump(c, 0x88e9660u); return;
return; }
case 0x88e9660u: {
    {   /* 088e9660 FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9660u; recomp_jump(c, 0x88e9666u); return;
return; }
case 0x88e9666u: {
    {   /* 088e9666 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9666u; recomp_jump(c, 0x88e9668u); return;
return; }
case 0x88e9668u: {
    {   /* 088e9668 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9668u; recomp_jump(c, 0x88e966au); return;
return; }
case 0x88e966au: {
    c->eip = 0x88e966au; recomp_jump(c, 0x88e9670u); return;  /* 088e966a JMP 0x88e9670 */
return; }
case 0x88e966cu: {
    fdrop(c);  /* 088e966c FSTP ST0 */
    c->eip = 0x88e966cu; recomp_jump(c, 0x88e966eu); return;
return; }
case 0x88e966eu: {
    fdrop(c);  /* 088e966e FSTP ST0 */
    c->eip = 0x88e966eu; recomp_jump(c, 0x88e9670u); return;
return; }
case 0x88e9670u: {
    {   /* 088e9670 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9670u; recomp_jump(c, 0x88e9673u); return;
return; }
case 0x88e9673u: {
    {   /* 088e9673 ADD dword ptr [EBP + -0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    c->eip = 0x88e9673u; recomp_jump(c, 0x88e9677u); return;
return; }
case 0x88e9677u: {
    {   /* 088e9677 ADD ECX,0x10 */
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
    c->eip = 0x88e9677u; recomp_jump(c, 0x88e967au); return;
return; }
case 0x88e967au: {
    {   /* 088e967a CMP dword ptr [EBP + 0xc],0x10 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x88e967au; recomp_jump(c, 0x88e967eu); return;
return; }
case 0x88e967eu: {
    if (c->eflags_cf) { c->eip = 0x88e967eu; recomp_jump(c, 0x88e9447u); return; }  /* 088e967e JB 0x88e9447 */
    c->eip = 0x88e967eu; recomp_jump(c, 0x88e9684u); return;
return; }
case 0x88e9684u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffa8u)));  /* 088e9684 FLDCW word ptr [EBP + -0x58] */
    c->eip = 0x88e9684u; recomp_jump(c, 0x88e9687u); return;
return; }
case 0x88e9687u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 088e9687 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x88e9687u; recomp_jump(c, 0x88e968au); return;
return; }
case 0x88e968au: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 088e968a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e968au; recomp_jump(c, 0x88e968du); return;
return; }
case 0x88e968du: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 088e968d MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x88e968du; recomp_jump(c, 0x88e9690u); return;
return; }
case 0x88e9690u: {
    {   /* 088e9690 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e9690u; recomp_jump(c, 0x88e9691u); return;
return; }
case 0x88e9691u: {
    {   /* 088e9691 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e9691u; recomp_jump(c, 0x88e9692u); return;
return; }
case 0x88e9692u: {
    {   /* 088e9692 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9692u; recomp_jump(c, 0x88e9694u); return;
return; }
case 0x88e9694u: {
    {   /* 088e9694 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e9694u; recomp_jump(c, 0x88e9695u); return;
return; }
case 0x88e9695u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e9695 LEAVE */
    c->eip = 0x88e9695u; recomp_jump(c, 0x88e9696u); return;
return; }
case 0x88e9696u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 088e9696 RET 0xc */
return; }
case 0x88e969eu: {
    c->r[7] = c->r[7];  /* 088e969e MOV EDI,EDI */
    c->eip = 0x88e969eu; recomp_jump(c, 0x88e96a0u); return;
return; }
default: __builtin_trap(); } }
void fn_088e96a0(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e96a0u: {
    {   /* 088e96a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e96a0u; recomp_jump(c, 0x88e96a1u); return;
return; }
case 0x88e96a1u: {
    c->r[5] = c->r[4];  /* 088e96a1 MOV EBP,ESP */
    c->eip = 0x88e96a1u; recomp_jump(c, 0x88e96a3u); return;
return; }
case 0x88e96a3u: {
    {   /* 088e96a3 SUB ESP,0x58 */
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
    c->eip = 0x88e96a3u; recomp_jump(c, 0x88e96a6u); return;
return; }
case 0x88e96a6u: {
    {   /* 088e96a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e96a6u; recomp_jump(c, 0x88e96a7u); return;
return; }
case 0x88e96a7u: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 088e96a7 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e96a7u; recomp_jump(c, 0x88e96aau); return;
return; }
case 0x88e96aau: {
    {   /* 088e96aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e96aau; recomp_jump(c, 0x88e96abu); return;
return; }
case 0x88e96abu: {
    {   /* 088e96ab XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e96abu; recomp_jump(c, 0x88e96adu); return;
return; }
case 0x88e96adu: {
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[3])) & 0xffffu);  /* 088e96ad MOV SI,word ptr [EBX] */
    c->eip = 0x88e96adu; recomp_jump(c, 0x88e96b0u); return;
return; }
case 0x88e96b0u: {
    {   /* 088e96b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e96b0u; recomp_jump(c, 0x88e96b1u); return;
return; }
case 0x88e96b1u: {
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 088e96b1 LEA EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x88e96b1u; recomp_jump(c, 0x88e96b4u); return;
return; }
case 0x88e96b4u: {
    c->r[1] = c->r[6];  /* 088e96b4 MOV ECX,ESI */
    c->eip = 0x88e96b4u; recomp_jump(c, 0x88e96b6u); return;
return; }
case 0x88e96b6u: {
    {   /* 088e96b6 CALL 0x88e827c */
        c->r[4] -= 4; wr32(c->r[4], 0x88e96bbu);
        recomp_call(c, 0x88e827cu);
    }
    c->eip = 0x88e96b6u; recomp_jump(c, 0x88e96bbu); return;
return; }
case 0x88e96bbu: {
    {   /* 088e96bb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e96bbu; recomp_jump(c, 0x88e96bdu); return;
return; }
case 0x88e96bdu: {
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16((c->r[3] + 0x2u))) & 0xffffu);  /* 088e96bd MOV DI,word ptr [EBX + 0x2] */
    c->eip = 0x88e96bdu; recomp_jump(c, 0x88e96c1u); return;
return; }
case 0x88e96c1u: {
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 088e96c1 LEA EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x88e96c1u; recomp_jump(c, 0x88e96c4u); return;
return; }
case 0x88e96c4u: {
    c->r[1] = c->r[7];  /* 088e96c4 MOV ECX,EDI */
    c->eip = 0x88e96c4u; recomp_jump(c, 0x88e96c6u); return;
return; }
case 0x88e96c6u: {
    {   /* 088e96c6 CALL 0x88e827c */
        c->r[4] -= 4; wr32(c->r[4], 0x88e96cbu);
        recomp_call(c, 0x88e827cu);
    }
    c->eip = 0x88e96c6u; recomp_jump(c, 0x88e96cbu); return;
return; }
case 0x88e96cbu: {
    {   /* 088e96cb CMP SI,DI */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e96cbu; recomp_jump(c, 0x88e96ceu); return;
return; }
case 0x88e96ceu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x88e96ceu; recomp_jump(c, 0x88e9733u); return; }  /* 088e96ce JA 0x88e9733 */
    c->eip = 0x88e96ceu; recomp_jump(c, 0x88e96d0u); return;
return; }
case 0x88e96d0u: {
    fpush(c, (double)rdf32(0x88012dcu));  /* 088e96d0 FLD float ptr [0x88012dc] */
    c->eip = 0x88e96d0u; recomp_jump(c, 0x88e96d6u); return;
return; }
case 0x88e96d6u: {
    c->r[6] = (c->r[5] + 0xffffffe8u);  /* 088e96d6 LEA ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x88e96d6u; recomp_jump(c, 0x88e96d9u); return;
return; }
case 0x88e96d9u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 088e96d9 FLD float ptr [EBP + -0x48] */
    c->eip = 0x88e96d9u; recomp_jump(c, 0x88e96dcu); return;
return; }
case 0x88e96dcu: {
    c->r[7] = (c->r[5] + 0xffffffd8u);  /* 088e96dc LEA EDI,dword ptr [EBP + -0x28] */
    c->eip = 0x88e96dcu; recomp_jump(c, 0x88e96dfu); return;
return; }
case 0x88e96dfu: {
    {   /* 088e96df FSUB float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e96dfu; recomp_jump(c, 0x88e96e2u); return;
return; }
case 0x88e96e2u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e96e2 FMUL ST1 */
    c->eip = 0x88e96e2u; recomp_jump(c, 0x88e96e4u); return;
return; }
case 0x88e96e4u: {
    {   /* 088e96e4 FADD float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e96e4u; recomp_jump(c, 0x88e96e7u); return;
return; }
case 0x88e96e7u: {
    {   /* 088e96e7 FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e96e7u; recomp_jump(c, 0x88e96eau); return;
return; }
case 0x88e96eau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffbcu)));  /* 088e96ea FLD float ptr [EBP + -0x44] */
    c->eip = 0x88e96eau; recomp_jump(c, 0x88e96edu); return;
return; }
case 0x88e96edu: {
    {   /* 088e96ed FSUB float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e96edu; recomp_jump(c, 0x88e96f0u); return;
return; }
case 0x88e96f0u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e96f0 FMUL ST1 */
    c->eip = 0x88e96f0u; recomp_jump(c, 0x88e96f2u); return;
return; }
case 0x88e96f2u: {
    {   /* 088e96f2 FADD float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e96f2u; recomp_jump(c, 0x88e96f5u); return;
return; }
case 0x88e96f5u: {
    {   /* 088e96f5 FSTP float ptr [EBP + -0x34] */
        wrf32((c->r[5] + 0xffffffccu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e96f5u; recomp_jump(c, 0x88e96f8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e96f8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e96f8u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e96f8 FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e96f8u; recomp_jump(c, 0x88e96fbu); return;
return; }
case 0x88e96fbu: {
    {   /* 088e96fb FSUB float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e96fbu; recomp_jump(c, 0x88e96feu); return;
return; }
case 0x88e96feu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e96fe FMUL ST1 */
    c->eip = 0x88e96feu; recomp_jump(c, 0x88e9700u); return;
return; }
case 0x88e9700u: {
    {   /* 088e9700 FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9700u; recomp_jump(c, 0x88e9703u); return;
return; }
case 0x88e9703u: {
    {   /* 088e9703 FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9703u; recomp_jump(c, 0x88e9706u); return;
return; }
case 0x88e9706u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e9706 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e9706u; recomp_jump(c, 0x88e9709u); return;
return; }
case 0x88e9709u: {
    {   /* 088e9709 FSUB float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9709u; recomp_jump(c, 0x88e970cu); return;
return; }
case 0x88e970cu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e970c FMUL ST1 */
    c->eip = 0x88e970cu; recomp_jump(c, 0x88e970eu); return;
return; }
case 0x88e970eu: {
    {   /* 088e970e FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e970eu; recomp_jump(c, 0x88e9711u); return;
return; }
case 0x88e9711u: {
    {   /* 088e9711 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9711u; recomp_jump(c, 0x88e9714u); return;
return; }
case 0x88e9714u: {
    fdrop(c);  /* 088e9714 FSTP ST0 */
    c->eip = 0x88e9714u; recomp_jump(c, 0x88e9716u); return;
return; }
case 0x88e9716u: {
    fpush(c, 0.0);  /* 088e9716 FLDZ */
    c->eip = 0x88e9716u; recomp_jump(c, 0x88e9718u); return;
return; }
case 0x88e9718u: {
    {   /* 088e9718 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9718u; recomp_jump(c, 0x88e971bu); return;
return; }
case 0x88e971bu: {
    fpush(c, 0.0);  /* 088e971b FLDZ */
    c->eip = 0x88e971bu; recomp_jump(c, 0x88e971du); return;
return; }
case 0x88e971du: {
    {   /* 088e971d FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e971du; recomp_jump(c, 0x88e9720u); return;
return; }
case 0x88e9720u: {
    fpush(c, 0.0);  /* 088e9720 FLDZ */
    c->eip = 0x88e9720u; recomp_jump(c, 0x88e9722u); return;
return; }
case 0x88e9722u: {
    {   /* 088e9722 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9722u; recomp_jump(c, 0x88e9725u); return;
return; }
case 0x88e9725u: {
    fpush(c, 0.0);  /* 088e9725 FLDZ */
    c->eip = 0x88e9725u; recomp_jump(c, 0x88e9727u); return;
return; }
case 0x88e9727u: {
    {   /* 088e9727 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9727u; recomp_jump(c, 0x88e972au); return;
return; }
case 0x88e972au: {
    movsd(c);  /* 088e972a MOVSD */
    c->eip = 0x88e972au; recomp_jump(c, 0x88e972bu); return;
return; }
case 0x88e972bu: {
    movsd(c);  /* 088e972b MOVSD */
    c->eip = 0x88e972bu; recomp_jump(c, 0x88e972cu); return;
return; }
case 0x88e972cu: {
    movsd(c);  /* 088e972c MOVSD */
    c->eip = 0x88e972cu; recomp_jump(c, 0x88e972du); return;
return; }
case 0x88e972du: {
    movsd(c);  /* 088e972d MOVSD */
    c->eip = 0x88e972du; recomp_jump(c, 0x88e972eu); return;
return; }
case 0x88e972eu: {
    c->eip = 0x88e972eu; recomp_jump(c, 0x88e97b3u); return;  /* 088e972e JMP 0x88e97b3 */
return; }
case 0x88e9733u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 088e9733 FLD float ptr [EBP + -0x48] */
    c->eip = 0x88e9733u; recomp_jump(c, 0x88e9736u); return;
return; }
case 0x88e9736u: {
    {   /* 088e9736 FSUB float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9736u; recomp_jump(c, 0x88e9739u); return;
return; }
case 0x88e9739u: {
    fpush(c, (double)rdf32(0x880542cu));  /* 088e9739 FLD float ptr [0x880542c] */
    c->eip = 0x88e9739u; recomp_jump(c, 0x88e973fu); return;
return; }
case 0x88e973fu: {
    fpush_st(c, 1);  /* 088e973f FLD ST1 */
    c->eip = 0x88e973fu; recomp_jump(c, 0x88e9741u); return;
return; }
case 0x88e9741u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9741 FMUL ST1 */
    c->eip = 0x88e9741u; recomp_jump(c, 0x88e9743u); return;
return; }
case 0x88e9743u: {
    {   /* 088e9743 FADD float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9743u; recomp_jump(c, 0x88e9746u); return;
return; }
case 0x88e9746u: {
    {   /* 088e9746 FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9746u; recomp_jump(c, 0x88e9749u); return;
return; }
case 0x88e9749u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffbcu)));  /* 088e9749 FLD float ptr [EBP + -0x44] */
    c->eip = 0x88e9749u; recomp_jump(c, 0x88e974cu); return;
return; }
default: __builtin_trap(); } }
void fn_088e974c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e974cu: {
    {   /* 088e974c FSUB float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e974cu; recomp_jump(c, 0x88e974fu); return;
return; }
case 0x88e974fu: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 088e974f FST float ptr [EBP + 0xc] */
    c->eip = 0x88e974fu; recomp_jump(c, 0x88e9752u); return;
return; }
case 0x88e9752u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9752 FMUL ST1 */
    c->eip = 0x88e9752u; recomp_jump(c, 0x88e9754u); return;
return; }
case 0x88e9754u: {
    {   /* 088e9754 FADD float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9754u; recomp_jump(c, 0x88e9757u); return;
return; }
case 0x88e9757u: {
    {   /* 088e9757 FSTP float ptr [EBP + -0x34] */
        wrf32((c->r[5] + 0xffffffccu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9757u; recomp_jump(c, 0x88e975au); return;
return; }
case 0x88e975au: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e975a FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e975au; recomp_jump(c, 0x88e975du); return;
return; }
case 0x88e975du: {
    {   /* 088e975d FSUB float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e975du; recomp_jump(c, 0x88e9760u); return;
return; }
case 0x88e9760u: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 088e9760 FST float ptr [EBP + -0x4] */
    c->eip = 0x88e9760u; recomp_jump(c, 0x88e9763u); return;
return; }
case 0x88e9763u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9763 FMUL ST1 */
    c->eip = 0x88e9763u; recomp_jump(c, 0x88e9765u); return;
return; }
case 0x88e9765u: {
    {   /* 088e9765 FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9765u; recomp_jump(c, 0x88e9768u); return;
return; }
case 0x88e9768u: {
    {   /* 088e9768 FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9768u; recomp_jump(c, 0x88e976bu); return;
return; }
case 0x88e976bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e976b FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e976bu; recomp_jump(c, 0x88e976eu); return;
return; }
case 0x88e976eu: {
    {   /* 088e976e FSUB float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e976eu; recomp_jump(c, 0x88e9771u); return;
return; }
case 0x88e9771u: {
    wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));  /* 088e9771 FST float ptr [EBP + -0x8] */
    c->eip = 0x88e9771u; recomp_jump(c, 0x88e9774u); return;
return; }
case 0x88e9774u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9774 FMUL ST1 */
    c->eip = 0x88e9774u; recomp_jump(c, 0x88e9776u); return;
return; }
case 0x88e9776u: {
    {   /* 088e9776 FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9776u; recomp_jump(c, 0x88e9779u); return;
return; }
case 0x88e9779u: {
    {   /* 088e9779 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9779u; recomp_jump(c, 0x88e977cu); return;
return; }
case 0x88e977cu: {
    fdrop(c);  /* 088e977c FSTP ST0 */
    c->eip = 0x88e977cu; recomp_jump(c, 0x88e977eu); return;
return; }
case 0x88e977eu: {
    fpush(c, (double)rdf32(0x8807814u));  /* 088e977e FLD float ptr [0x8807814] */
    c->eip = 0x88e977eu; recomp_jump(c, 0x88e9784u); return;
return; }
case 0x88e9784u: {
    fpush_st(c, 1);  /* 088e9784 FLD ST1 */
    c->eip = 0x88e9784u; recomp_jump(c, 0x88e9786u); return;
return; }
case 0x88e9786u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9786 FMUL ST1 */
    c->eip = 0x88e9786u; recomp_jump(c, 0x88e9788u); return;
return; }
case 0x88e9788u: {
    {   /* 088e9788 FADD float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9788u; recomp_jump(c, 0x88e978bu); return;
return; }
case 0x88e978bu: {
    {   /* 088e978b FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e978bu; recomp_jump(c, 0x88e978eu); return;
return; }
case 0x88e978eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e978e FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e978eu; recomp_jump(c, 0x88e9791u); return;
return; }
case 0x88e9791u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9791 FMUL ST1 */
    c->eip = 0x88e9791u; recomp_jump(c, 0x88e9793u); return;
return; }
case 0x88e9793u: {
    {   /* 088e9793 FADD float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9793u; recomp_jump(c, 0x88e9796u); return;
return; }
case 0x88e9796u: {
    {   /* 088e9796 FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9796u; recomp_jump(c, 0x88e9799u); return;
return; }
case 0x88e9799u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e9799 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e9799u; recomp_jump(c, 0x88e979cu); return;
return; }
case 0x88e979cu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e979c FMUL ST1 */
    c->eip = 0x88e979cu; recomp_jump(c, 0x88e979eu); return;
return; }
case 0x88e979eu: {
    {   /* 088e979e FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e979eu; recomp_jump(c, 0x88e97a1u); return;
return; }
case 0x88e97a1u: {
    {   /* 088e97a1 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e97a1u; recomp_jump(c, 0x88e97a4u); return;
return; }
case 0x88e97a4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e97a4 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e97a4u; recomp_jump(c, 0x88e97a7u); return;
return; }
default: __builtin_trap(); } }
void fn_088e97a7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e97a7u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e97a7 FMUL ST1 */
    c->eip = 0x88e97a7u; recomp_jump(c, 0x88e97a9u); return;
return; }
case 0x88e97a9u: {
    {   /* 088e97a9 FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e97a9u; recomp_jump(c, 0x88e97acu); return;
return; }
case 0x88e97acu: {
    {   /* 088e97ac FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e97acu; recomp_jump(c, 0x88e97afu); return;
return; }
case 0x88e97afu: {
    fdrop(c);  /* 088e97af FSTP ST0 */
    c->eip = 0x88e97afu; recomp_jump(c, 0x88e97b1u); return;
return; }
case 0x88e97b1u: {
    fdrop(c);  /* 088e97b1 FSTP ST0 */
    c->eip = 0x88e97b1u; recomp_jump(c, 0x88e97b3u); return;
return; }
case 0x88e97b3u: {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 088e97b3 MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x88e97b3u; recomp_jump(c, 0x88e97b6u); return;
return; }
case 0x88e97b6u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e97b6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e97b6u; recomp_jump(c, 0x88e97b9u); return;
return; }
case 0x88e97b9u: {
    {   /* 088e97b9 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e97b9u; recomp_jump(c, 0x88e97bbu); return;
return; }
case 0x88e97bbu: {
    {   /* 088e97bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e97bbu; recomp_jump(c, 0x88e97bcu); return;
return; }
case 0x88e97bcu: {
    c->r[2] = c->r[3];  /* 088e97bc MOV EDX,EBX */
    c->eip = 0x88e97bcu; recomp_jump(c, 0x88e97beu); return;
return; }
case 0x88e97beu: {
    {   /* 088e97be AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e97beu; recomp_jump(c, 0x88e97c1u); return;
return; }
case 0x88e97c1u: {
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 088e97c1 SHL EDX,0x4 */
    c->eip = 0x88e97c1u; recomp_jump(c, 0x88e97c4u); return;
return; }
case 0x88e97c4u: {
    c->r[7] = c->r[0];  /* 088e97c4 MOV EDI,EAX */
    c->eip = 0x88e97c4u; recomp_jump(c, 0x88e97c6u); return;
return; }
case 0x88e97c6u: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffa8u);  /* 088e97c6 LEA ESI,dword ptr [EBP + EDX*0x1 + -0x58] */
    c->eip = 0x88e97c6u; recomp_jump(c, 0x88e97cau); return;
return; }
case 0x88e97cau: {
    movsd(c);  /* 088e97ca MOVSD */
    c->eip = 0x88e97cau; recomp_jump(c, 0x88e97cbu); return;
return; }
case 0x88e97cbu: {
    movsd(c);  /* 088e97cb MOVSD */
    c->eip = 0x88e97cbu; recomp_jump(c, 0x88e97ccu); return;
return; }
case 0x88e97ccu: {
    movsd(c);  /* 088e97cc MOVSD */
    c->eip = 0x88e97ccu; recomp_jump(c, 0x88e97cdu); return;
return; }
case 0x88e97cdu: {
    {   /* 088e97cd ADD EAX,0x10 */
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
    c->eip = 0x88e97cdu; recomp_jump(c, 0x88e97d0u); return;
return; }
case 0x88e97d0u: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 088e97d0 SHR EBX,0x2 */
    c->eip = 0x88e97d0u; recomp_jump(c, 0x88e97d3u); return;
return; }
case 0x88e97d3u: {
    {   /* 088e97d3 DEC ECX */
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
    c->eip = 0x88e97d3u; recomp_jump(c, 0x88e97d4u); return;
return; }
case 0x88e97d4u: {
    movsd(c);  /* 088e97d4 MOVSD */
    c->eip = 0x88e97d4u; recomp_jump(c, 0x88e97d5u); return;
return; }
case 0x88e97d5u: {
    if (!c->eflags_zf) { c->eip = 0x88e97d5u; recomp_jump(c, 0x88e97bcu); return; }  /* 088e97d5 JNE 0x88e97bc */
    c->eip = 0x88e97d5u; recomp_jump(c, 0x88e97d7u); return;
return; }
case 0x88e97d7u: {
    {   /* 088e97d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e97d7u; recomp_jump(c, 0x88e97d8u); return;
return; }
case 0x88e97d8u: {
    {   /* 088e97d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e97d8u; recomp_jump(c, 0x88e97d9u); return;
return; }
case 0x88e97d9u: {
    {   /* 088e97d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e97d9u; recomp_jump(c, 0x88e97dbu); return;
return; }
case 0x88e97dbu: {
    {   /* 088e97db POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e97dbu; recomp_jump(c, 0x88e97dcu); return;
return; }
case 0x88e97dcu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e97dc LEAVE */
    c->eip = 0x88e97dcu; recomp_jump(c, 0x88e97ddu); return;
return; }
case 0x88e97ddu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088e97dd RET 0x8 */
return; }
case 0x88e97e5u: {
    c->r[7] = c->r[7];  /* 088e97e5 MOV EDI,EDI */
    c->eip = 0x88e97e5u; recomp_jump(c, 0x88e97e7u); return;
return; }
case 0x88e97e7u: {
    {   /* 088e97e7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e97e7u; recomp_jump(c, 0x88e97e8u); return;
return; }
case 0x88e97e8u: {
    c->r[5] = c->r[4];  /* 088e97e8 MOV EBP,ESP */
    c->eip = 0x88e97e8u; recomp_jump(c, 0x88e97eau); return;
return; }
case 0x88e97eau: {
    {   /* 088e97ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e97eau; recomp_jump(c, 0x88e97ebu); return;
return; }
default: __builtin_trap(); } }
void fn_088e97eb(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e97ebu: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 088e97eb MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x88e97ebu; recomp_jump(c, 0x88e97eeu); return;
return; }
case 0x88e97eeu: {
    {   /* 088e97ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e97eeu; recomp_jump(c, 0x88e97efu); return;
return; }
case 0x88e97efu: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 088e97ef MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x88e97efu; recomp_jump(c, 0x88e97f2u); return;
return; }
case 0x88e97f2u: {
    c->r[0] = (c->r[6] + 0x8u);  /* 088e97f2 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x88e97f2u; recomp_jump(c, 0x88e97f5u); return;
return; }
case 0x88e97f5u: {
    {   /* 088e97f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e97f5u; recomp_jump(c, 0x88e97f6u); return;
return; }
case 0x88e97f6u: {
    {   /* 088e97f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e97f6u; recomp_jump(c, 0x88e97f7u); return;
return; }
case 0x88e97f7u: {
    {   /* 088e97f7 CALL 0x88e969e */
        c->r[4] -= 4; wr32(c->r[4], 0x88e97fcu);
        recomp_call(c, 0x88e969eu);
    }
    c->eip = 0x88e97f7u; recomp_jump(c, 0x88e97fcu); return;
return; }
case 0x88e97fcu: {
    {   /* 088e97fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e97fcu; recomp_jump(c, 0x88e97feu); return;
return; }
case 0x88e97feu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88e97feu; recomp_jump(c, 0x88e9864u); return; }  /* 088e97fe JL 0x88e9864 */
    c->eip = 0x88e97feu; recomp_jump(c, 0x88e9800u); return;
return; }
case 0x88e9800u: {
    c->r[1] = rd32(c->r[6]);  /* 088e9800 MOV ECX,dword ptr [ESI] */
    c->eip = 0x88e9800u; recomp_jump(c, 0x88e9802u); return;
return; }
case 0x88e9802u: {
    fpush(c, (double)rdf32(0x8805518u));  /* 088e9802 FLD float ptr [0x8805518] */
    c->eip = 0x88e9802u; recomp_jump(c, 0x88e9808u); return;
return; }
case 0x88e9808u: {
    {   /* 088e9808 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9808u; recomp_jump(c, 0x88e980au); return;
return; }
case 0x88e980au: {
    {   /* 088e980a POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x88e980au; recomp_jump(c, 0x88e980bu); return;
return; }
case 0x88e980bu: {
    c->r[0] = (c->r[7] + 0xcu);  /* 088e980b LEA EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x88e980bu; recomp_jump(c, 0x88e980eu); return;
return; }
case 0x88e980eu: {
    {   /* 088e980e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e980eu; recomp_jump(c, 0x88e980fu); return;
return; }
case 0x88e980fu: {
    c->r[3] = c->r[1];  /* 088e980f MOV EBX,ECX */
    c->eip = 0x88e980fu; recomp_jump(c, 0x88e9811u); return;
return; }
case 0x88e9811u: {
    {   /* 088e9811 AND EBX,0xf */
        uint32_t r_ = (c->r[3] & 0xfu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9811u; recomp_jump(c, 0x88e9814u); return;
return; }
case 0x88e9814u: {
    {   /* 088e9814 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9814u; recomp_jump(c, 0x88e9816u); return;
return; }
case 0x88e9816u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 088e9816 MOV dword ptr [EBP + 0xc],EBX */
    c->eip = 0x88e9816u; recomp_jump(c, 0x88e9819u); return;
return; }
case 0x88e9819u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9819 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9819u; recomp_jump(c, 0x88e981cu); return;
return; }
case 0x88e981cu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e981cu; recomp_jump(c, 0x88e9824u); return; }  /* 088e981c JGE 0x88e9824 */
    c->eip = 0x88e981cu; recomp_jump(c, 0x88e981eu); return;
return; }
case 0x88e981eu: {
    {   /* 088e981e FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e981eu; recomp_jump(c, 0x88e9824u); return;
return; }
case 0x88e9824u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9824 FMUL ST1 */
    c->eip = 0x88e9824u; recomp_jump(c, 0x88e9826u); return;
return; }
case 0x88e9826u: {
    c->r[1] = shr32_f(c, c->r[1], 0x4u);  /* 088e9826 SHR ECX,0x4 */
    c->eip = 0x88e9826u; recomp_jump(c, 0x88e9829u); return;
return; }
case 0x88e9829u: {
    {   /* 088e9829 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9829u; recomp_jump(c, 0x88e982bu); return;
return; }
case 0x88e982bu: {
    {   /* 088e982b ADD EAX,0x10 */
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
    c->eip = 0x88e982bu; recomp_jump(c, 0x88e982eu); return;
return; }
case 0x88e982eu: {
    {   /* 088e982e DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e982eu; recomp_jump(c, 0x88e982fu); return;
return; }
case 0x88e982fu: {
    if (!c->eflags_zf) { c->eip = 0x88e982fu; recomp_jump(c, 0x88e980fu); return; }  /* 088e982f JNE 0x88e980f */
    c->eip = 0x88e982fu; recomp_jump(c, 0x88e9831u); return;
return; }
case 0x88e9831u: {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 088e9831 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x88e9831u; recomp_jump(c, 0x88e9834u); return;
return; }
case 0x88e9834u: {
    {   /* 088e9834 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9834u; recomp_jump(c, 0x88e9836u); return;
return; }
case 0x88e9836u: {
    {   /* 088e9836 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e9836u; recomp_jump(c, 0x88e9837u); return;
return; }
case 0x88e9837u: {
    c->r[0] = (c->r[7] + 0x8cu);  /* 088e9837 LEA EAX,dword ptr [EDI + 0x8c] */
    c->eip = 0x88e9837u; recomp_jump(c, 0x88e983du); return;
return; }
default: __builtin_trap(); } }
void fn_088e983d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e983du: {
    {   /* 088e983d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e983du; recomp_jump(c, 0x88e983eu); return;
return; }
case 0x88e983eu: {
    c->r[2] = c->r[6];  /* 088e983e MOV EDX,ESI */
    c->eip = 0x88e983eu; recomp_jump(c, 0x88e9840u); return;
return; }
case 0x88e9840u: {
    {   /* 088e9840 AND EDX,0xf */
        uint32_t r_ = (c->r[2] & 0xfu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9840u; recomp_jump(c, 0x88e9843u); return;
return; }
case 0x88e9843u: {
    {   /* 088e9843 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9843u; recomp_jump(c, 0x88e9845u); return;
return; }
case 0x88e9845u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 088e9845 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x88e9845u; recomp_jump(c, 0x88e9848u); return;
return; }
case 0x88e9848u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9848 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9848u; recomp_jump(c, 0x88e984bu); return;
return; }
case 0x88e984bu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e984bu; recomp_jump(c, 0x88e9853u); return; }  /* 088e984b JGE 0x88e9853 */
    c->eip = 0x88e984bu; recomp_jump(c, 0x88e984du); return;
return; }
case 0x88e984du: {
    {   /* 088e984d FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e984du; recomp_jump(c, 0x88e9853u); return;
return; }
case 0x88e9853u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9853 FMUL ST1 */
    c->eip = 0x88e9853u; recomp_jump(c, 0x88e9855u); return;
return; }
case 0x88e9855u: {
    c->r[6] = shr32_f(c, c->r[6], 0x4u);  /* 088e9855 SHR ESI,0x4 */
    c->eip = 0x88e9855u; recomp_jump(c, 0x88e9858u); return;
return; }
case 0x88e9858u: {
    {   /* 088e9858 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9858u; recomp_jump(c, 0x88e985au); return;
return; }
case 0x88e985au: {
    {   /* 088e985a ADD EAX,0x10 */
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
    c->eip = 0x88e985au; recomp_jump(c, 0x88e985du); return;
return; }
case 0x88e985du: {
    {   /* 088e985d DEC ECX */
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
    c->eip = 0x88e985du; recomp_jump(c, 0x88e985eu); return;
return; }
case 0x88e985eu: {
    if (!c->eflags_zf) { c->eip = 0x88e985eu; recomp_jump(c, 0x88e983eu); return; }  /* 088e985e JNE 0x88e983e */
    c->eip = 0x88e985eu; recomp_jump(c, 0x88e9860u); return;
return; }
case 0x88e9860u: {
    fdrop(c);  /* 088e9860 FSTP ST0 */
    c->eip = 0x88e9860u; recomp_jump(c, 0x88e9862u); return;
return; }
case 0x88e9862u: {
    {   /* 088e9862 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9862u; recomp_jump(c, 0x88e9864u); return;
return; }
case 0x88e9864u: {
    {   /* 088e9864 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e9864u; recomp_jump(c, 0x88e9865u); return;
return; }
case 0x88e9865u: {
    {   /* 088e9865 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e9865u; recomp_jump(c, 0x88e9866u); return;
return; }
case 0x88e9866u: {
    {   /* 088e9866 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88e9866u; recomp_jump(c, 0x88e9867u); return;
return; }
case 0x88e9867u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088e9867 RET 0x8 */
return; }
case 0x88e986fu: {
    c->r[7] = c->r[7];  /* 088e986f MOV EDI,EDI */
    c->eip = 0x88e986fu; recomp_jump(c, 0x88e9871u); return;
return; }
case 0x88e9871u: {
    {   /* 088e9871 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9871u; recomp_jump(c, 0x88e9872u); return;
return; }
case 0x88e9872u: {
    c->r[5] = c->r[4];  /* 088e9872 MOV EBP,ESP */
    c->eip = 0x88e9872u; recomp_jump(c, 0x88e9874u); return;
return; }
case 0x88e9874u: {
    {   /* 088e9874 SUB ESP,0x20 */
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
    c->eip = 0x88e9874u; recomp_jump(c, 0x88e9877u); return;
return; }
case 0x88e9877u: {
    {   /* 088e9877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9877u; recomp_jump(c, 0x88e9878u); return;
return; }
case 0x88e9878u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 088e9878 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9878u; recomp_jump(c, 0x88e987bu); return;
return; }
case 0x88e987bu: {
    {   /* 088e987b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e987bu; recomp_jump(c, 0x88e987cu); return;
return; }
case 0x88e987cu: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 088e987c MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x88e987cu; recomp_jump(c, 0x88e987fu); return;
return; }
case 0x88e987fu: {
    c->r[0] = (c->r[6] + 0x8u);  /* 088e987f LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x88e987fu; recomp_jump(c, 0x88e9882u); return;
return; }
case 0x88e9882u: {
    {   /* 088e9882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9882u; recomp_jump(c, 0x88e9883u); return;
return; }
case 0x88e9883u: {
    {   /* 088e9883 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9883u; recomp_jump(c, 0x88e9884u); return;
return; }
case 0x88e9884u: {
    {   /* 088e9884 CALL 0x88e969e */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9889u);
        recomp_call(c, 0x88e969eu);
    }
    c->eip = 0x88e9884u; recomp_jump(c, 0x88e9889u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9889(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9889u: {
    {   /* 088e9889 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9889u; recomp_jump(c, 0x88e988bu); return;
return; }
case 0x88e988bu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88e988bu; recomp_jump(c, 0x88e99a7u); return; }  /* 088e988b JL 0x88e99a7 */
    c->eip = 0x88e988bu; recomp_jump(c, 0x88e9891u); return;
return; }
case 0x88e9891u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 088e9891 MOV AL,byte ptr [ESI] */
    c->eip = 0x88e9891u; recomp_jump(c, 0x88e9893u); return;
return; }
case 0x88e9893u: {
    fpush(c, (double)rdf32(0x88012e8u));  /* 088e9893 FLD float ptr [0x88012e8] */
    c->eip = 0x88e9893u; recomp_jump(c, 0x88e9899u); return;
return; }
case 0x88e9899u: {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 088e9899 MOVZX ECX,AL */
    c->eip = 0x88e9899u; recomp_jump(c, 0x88e989cu); return;
return; }
case 0x88e989cu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 088e989c MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x88e989cu; recomp_jump(c, 0x88e989fu); return;
return; }
case 0x88e989fu: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 088e989f MOV CL,byte ptr [ESI + 0x1] */
    c->eip = 0x88e989fu; recomp_jump(c, 0x88e98a2u); return;
return; }
case 0x88e98a2u: {
    {   /* 088e98a2 CMP AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e98a2u; recomp_jump(c, 0x88e98a4u); return;
return; }
case 0x88e98a4u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e98a4 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e98a4u; recomp_jump(c, 0x88e98a7u); return;
return; }
case 0x88e98a7u: {
    c->r[2] = (uint32_t)((uint8_t)c->r[1]);  /* 088e98a7 MOVZX EDX,CL */
    c->eip = 0x88e98a7u; recomp_jump(c, 0x88e98aau); return;
return; }
case 0x88e98aau: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 088e98aa MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x88e98aau; recomp_jump(c, 0x88e98adu); return;
return; }
case 0x88e98adu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e98ad FMUL ST1 */
    c->eip = 0x88e98adu; recomp_jump(c, 0x88e98afu); return;
return; }
case 0x88e98afu: {
    {   /* 088e98af FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e98afu; recomp_jump(c, 0x88e98b2u); return;
return; }
case 0x88e98b2u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e98b2 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e98b2u; recomp_jump(c, 0x88e98b5u); return;
return; }
case 0x88e98b5u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e98b5 FMUL ST1 */
    c->eip = 0x88e98b5u; recomp_jump(c, 0x88e98b7u); return;
return; }
case 0x88e98b7u: {
    {   /* 088e98b7 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e98b7u; recomp_jump(c, 0x88e98bau); return;
return; }
case 0x88e98bau: {
    fdrop(c);  /* 088e98ba FSTP ST0 */
    c->eip = 0x88e98bau; recomp_jump(c, 0x88e98bcu); return;
return; }
case 0x88e98bcu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88e98bcu; recomp_jump(c, 0x88e9900u); return; }  /* 088e98bc JBE 0x88e9900 */
    c->eip = 0x88e98bcu; recomp_jump(c, 0x88e98beu); return;
return; }
case 0x88e98beu: {
    {   /* 088e98be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e98beu; recomp_jump(c, 0x88e98c0u); return;
return; }
case 0x88e98c0u: {
    {   /* 088e98c0 INC EAX */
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
    c->eip = 0x88e98c0u; recomp_jump(c, 0x88e98c1u); return;
return; }
case 0x88e98c1u: {
    {   /* 088e98c1 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e98c1u; recomp_jump(c, 0x88e98c3u); return;
return; }
case 0x88e98c3u: {
    {   /* 088e98c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e98c3u; recomp_jump(c, 0x88e98c4u); return;
return; }
case 0x88e98c4u: {
    {   /* 088e98c4 SUB ECX,EAX */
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
    c->eip = 0x88e98c4u; recomp_jump(c, 0x88e98c6u); return;
return; }
case 0x88e98c6u: {
    {   /* 088e98c6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e98c6u; recomp_jump(c, 0x88e98c8u); return;
return; }
case 0x88e98c8u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 088e98c8 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x88e98c8u; recomp_jump(c, 0x88e98cbu); return;
return; }
case 0x88e98cbu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e98cb FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e98cbu; recomp_jump(c, 0x88e98ceu); return;
return; }
case 0x88e98ceu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e98ceu; recomp_jump(c, 0x88e98d6u); return; }  /* 088e98ce JGE 0x88e98d6 */
    c->eip = 0x88e98ceu; recomp_jump(c, 0x88e98d0u); return;
return; }
case 0x88e98d0u: {
    {   /* 088e98d0 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e98d0u; recomp_jump(c, 0x88e98d6u); return;
return; }
case 0x88e98d6u: {
    {   /* 088e98d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e98d6u; recomp_jump(c, 0x88e98d8u); return;
return; }
case 0x88e98d8u: {
    {   /* 088e98d8 FMUL float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e98d8u; recomp_jump(c, 0x88e98dbu); return;
return; }
case 0x88e98dbu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 088e98db MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x88e98dbu; recomp_jump(c, 0x88e98deu); return;
return; }
case 0x88e98deu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e98de FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e98deu; recomp_jump(c, 0x88e98e1u); return;
return; }
default: __builtin_trap(); } }
void fn_088e98e1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e98e1u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e98e1u; recomp_jump(c, 0x88e98e9u); return; }  /* 088e98e1 JGE 0x88e98e9 */
    c->eip = 0x88e98e1u; recomp_jump(c, 0x88e98e3u); return;
return; }
case 0x88e98e3u: {
    {   /* 088e98e3 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e98e3u; recomp_jump(c, 0x88e98e9u); return;
return; }
case 0x88e98e9u: {
    {   /* 088e98e9 FMUL float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e98e9u; recomp_jump(c, 0x88e98ecu); return;
return; }
case 0x88e98ecu: {
    {   /* 088e98ec INC EAX */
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
    c->eip = 0x88e98ecu; recomp_jump(c, 0x88e98edu); return;
return; }
case 0x88e98edu: {
    {   /* 088e98ed CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e98edu; recomp_jump(c, 0x88e98f0u); return;
return; }
case 0x88e98f0u: {
    {   /* 088e98f0 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e98f0u; recomp_jump(c, 0x88e98f2u); return;
return; }
case 0x88e98f2u: {
    {   /* 088e98f2 FMUL float ptr [0x88052f0] */
        double v_ = (double)rdf32(0x88052f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e98f2u; recomp_jump(c, 0x88e98f8u); return;
return; }
case 0x88e98f8u: {
    {   /* 088e98f8 FSTP float ptr [EBP + EAX*0x4 + -0x20] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e98f8u; recomp_jump(c, 0x88e98fcu); return;
return; }
case 0x88e98fcu: {
    if (c->eflags_cf) { c->eip = 0x88e98fcu; recomp_jump(c, 0x88e98c1u); return; }  /* 088e98fc JB 0x88e98c1 */
    c->eip = 0x88e98fcu; recomp_jump(c, 0x88e98feu); return;
return; }
case 0x88e98feu: {
    c->eip = 0x88e98feu; recomp_jump(c, 0x88e994au); return;  /* 088e98fe JMP 0x88e994a */
return; }
case 0x88e9900u: {
    {   /* 088e9900 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9900u; recomp_jump(c, 0x88e9902u); return;
return; }
case 0x88e9902u: {
    {   /* 088e9902 INC EAX */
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
    c->eip = 0x88e9902u; recomp_jump(c, 0x88e9903u); return;
return; }
case 0x88e9903u: {
    {   /* 088e9903 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9903u; recomp_jump(c, 0x88e9905u); return;
return; }
case 0x88e9905u: {
    {   /* 088e9905 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e9905u; recomp_jump(c, 0x88e9906u); return;
return; }
case 0x88e9906u: {
    {   /* 088e9906 SUB ECX,EAX */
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
    c->eip = 0x88e9906u; recomp_jump(c, 0x88e9908u); return;
return; }
case 0x88e9908u: {
    {   /* 088e9908 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9908u; recomp_jump(c, 0x88e990au); return;
return; }
case 0x88e990au: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 088e990a MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x88e990au; recomp_jump(c, 0x88e990du); return;
return; }
case 0x88e990du: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e990d FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e990du; recomp_jump(c, 0x88e9910u); return;
return; }
case 0x88e9910u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9910u; recomp_jump(c, 0x88e9918u); return; }  /* 088e9910 JGE 0x88e9918 */
    c->eip = 0x88e9910u; recomp_jump(c, 0x88e9912u); return;
return; }
case 0x88e9912u: {
    {   /* 088e9912 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9912u; recomp_jump(c, 0x88e9918u); return;
return; }
case 0x88e9918u: {
    {   /* 088e9918 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9918u; recomp_jump(c, 0x88e991au); return;
return; }
case 0x88e991au: {
    {   /* 088e991a FMUL float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e991au; recomp_jump(c, 0x88e991du); return;
return; }
case 0x88e991du: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 088e991d MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x88e991du; recomp_jump(c, 0x88e9920u); return;
return; }
case 0x88e9920u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9920 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9920u; recomp_jump(c, 0x88e9923u); return;
return; }
case 0x88e9923u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9923u; recomp_jump(c, 0x88e992bu); return; }  /* 088e9923 JGE 0x88e992b */
    c->eip = 0x88e9923u; recomp_jump(c, 0x88e9925u); return;
return; }
case 0x88e9925u: {
    {   /* 088e9925 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9925u; recomp_jump(c, 0x88e992bu); return;
return; }
case 0x88e992bu: {
    {   /* 088e992b FMUL float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e992bu; recomp_jump(c, 0x88e992eu); return;
return; }
case 0x88e992eu: {
    {   /* 088e992e INC EAX */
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
    c->eip = 0x88e992eu; recomp_jump(c, 0x88e992fu); return;
return; }
case 0x88e992fu: {
    {   /* 088e992f CMP EAX,0x5 */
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
    c->eip = 0x88e992fu; recomp_jump(c, 0x88e9932u); return;
return; }
case 0x88e9932u: {
    {   /* 088e9932 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9932u; recomp_jump(c, 0x88e9934u); return;
return; }
case 0x88e9934u: {
    {   /* 088e9934 FMUL float ptr [0x8805328] */
        double v_ = (double)rdf32(0x8805328u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9934u; recomp_jump(c, 0x88e993au); return;
return; }
case 0x88e993au: {
    {   /* 088e993a FSTP float ptr [EBP + EAX*0x4 + -0x20] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e993au; recomp_jump(c, 0x88e993eu); return;
return; }
default: __builtin_trap(); } }
void fn_088e993e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e993eu: {
    if (c->eflags_cf) { c->eip = 0x88e993eu; recomp_jump(c, 0x88e9903u); return; }  /* 088e993e JB 0x88e9903 */
    c->eip = 0x88e993eu; recomp_jump(c, 0x88e9940u); return;
return; }
case 0x88e9940u: {
    fpush(c, 0.0);  /* 088e9940 FLDZ */
    c->eip = 0x88e9940u; recomp_jump(c, 0x88e9942u); return;
return; }
case 0x88e9942u: {
    {   /* 088e9942 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9942u; recomp_jump(c, 0x88e9945u); return;
return; }
case 0x88e9945u: {
    fpush(c, 1.0);  /* 088e9945 FLD1 */
    c->eip = 0x88e9945u; recomp_jump(c, 0x88e9947u); return;
return; }
case 0x88e9947u: {
    {   /* 088e9947 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9947u; recomp_jump(c, 0x88e994au); return;
return; }
case 0x88e994au: {
    c->r[0] = (uint32_t)(rd8((c->r[6] + 0x2u)));  /* 088e994a MOVZX EAX,byte ptr [ESI + 0x2] */
    c->eip = 0x88e994au; recomp_jump(c, 0x88e994eu); return;
return; }
case 0x88e994eu: {
    {   /* 088e994e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e994eu; recomp_jump(c, 0x88e9950u); return;
return; }
case 0x88e9950u: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8((c->r[6] + 0x4u))) & 0xffu) << 8);  /* 088e9950 MOV CH,byte ptr [ESI + 0x4] */
    c->eip = 0x88e9950u; recomp_jump(c, 0x88e9953u); return;
return; }
case 0x88e9953u: {
    {   /* 088e9953 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9953u; recomp_jump(c, 0x88e9955u); return;
return; }
case 0x88e9955u: {
    {   /* 088e9955 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x88e9955u; recomp_jump(c, 0x88e9956u); return;
return; }
case 0x88e9956u: {
    {   /* 088e9956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9956u; recomp_jump(c, 0x88e9957u); return;
return; }
case 0x88e9957u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 088e9957 MOV CL,byte ptr [ESI + 0x3] */
    c->eip = 0x88e9957u; recomp_jump(c, 0x88e995au); return;
return; }
case 0x88e995au: {
    c->r[1] = shl32_f(c, c->r[1], 0x8u);  /* 088e995a SHL ECX,0x8 */
    c->eip = 0x88e995au; recomp_jump(c, 0x88e995du); return;
return; }
case 0x88e995du: {
    {   /* 088e995d OR ECX,EAX */
        uint32_t r_ = (c->r[1] | c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e995du; recomp_jump(c, 0x88e995fu); return;
return; }
case 0x88e995fu: {
    c->r[0] = (c->r[7] + 0xcu);  /* 088e995f LEA EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x88e995fu; recomp_jump(c, 0x88e9962u); return;
return; }
case 0x88e9962u: {
    c->r[3] = c->r[1];  /* 088e9962 MOV EBX,ECX */
    c->eip = 0x88e9962u; recomp_jump(c, 0x88e9964u); return;
return; }
case 0x88e9964u: {
    {   /* 088e9964 AND EBX,0x7 */
        uint32_t r_ = (c->r[3] & 0x7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9964u; recomp_jump(c, 0x88e9967u); return;
return; }
case 0x88e9967u: {
    fpush(c, (double)rdf32((c->r[5] + c->r[3] * 4u + 0xffffffe0u)));  /* 088e9967 FLD float ptr [EBP + EBX*0x4 + -0x20] */
    c->eip = 0x88e9967u; recomp_jump(c, 0x88e996bu); return;
return; }
case 0x88e996bu: {
    c->r[1] = shr32_f(c, c->r[1], 0x3u);  /* 088e996b SHR ECX,0x3 */
    c->eip = 0x88e996bu; recomp_jump(c, 0x88e996eu); return;
return; }
case 0x88e996eu: {
    {   /* 088e996e FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e996eu; recomp_jump(c, 0x88e9970u); return;
return; }
case 0x88e9970u: {
    {   /* 088e9970 ADD EAX,0x10 */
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
    c->eip = 0x88e9970u; recomp_jump(c, 0x88e9973u); return;
return; }
case 0x88e9973u: {
    {   /* 088e9973 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9973u; recomp_jump(c, 0x88e9974u); return;
return; }
case 0x88e9974u: {
    if (!c->eflags_zf) { c->eip = 0x88e9974u; recomp_jump(c, 0x88e9962u); return; }  /* 088e9974 JNE 0x88e9962 */
    c->eip = 0x88e9974u; recomp_jump(c, 0x88e9976u); return;
return; }
case 0x88e9976u: {
    c->r[0] = (uint32_t)(rd8((c->r[6] + 0x5u)));  /* 088e9976 MOVZX EAX,byte ptr [ESI + 0x5] */
    c->eip = 0x88e9976u; recomp_jump(c, 0x88e997au); return;
return; }
case 0x88e997au: {
    {   /* 088e997a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e997au; recomp_jump(c, 0x88e997cu); return;
return; }
case 0x88e997cu: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8((c->r[6] + 0x7u))) & 0xffu) << 8);  /* 088e997c MOV CH,byte ptr [ESI + 0x7] */
    c->eip = 0x88e997cu; recomp_jump(c, 0x88e997fu); return;
return; }
case 0x88e997fu: {
    {   /* 088e997f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e997fu; recomp_jump(c, 0x88e9981u); return;
return; }
case 0x88e9981u: {
    {   /* 088e9981 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x88e9981u; recomp_jump(c, 0x88e9982u); return;
return; }
case 0x88e9982u: {
    {   /* 088e9982 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e9982u; recomp_jump(c, 0x88e9983u); return;
return; }
case 0x88e9983u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x6u))) & 0xffu);  /* 088e9983 MOV CL,byte ptr [ESI + 0x6] */
    c->eip = 0x88e9983u; recomp_jump(c, 0x88e9986u); return;
return; }
case 0x88e9986u: {
    c->r[1] = shl32_f(c, c->r[1], 0x8u);  /* 088e9986 SHL ECX,0x8 */
    c->eip = 0x88e9986u; recomp_jump(c, 0x88e9989u); return;
return; }
case 0x88e9989u: {
    {   /* 088e9989 OR ECX,EAX */
        uint32_t r_ = (c->r[1] | c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9989u; recomp_jump(c, 0x88e998bu); return;
return; }
default: __builtin_trap(); } }
void fn_088e998b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e998bu: {
    c->r[0] = (c->r[7] + 0x8cu);  /* 088e998b LEA EAX,dword ptr [EDI + 0x8c] */
    c->eip = 0x88e998bu; recomp_jump(c, 0x88e9991u); return;
return; }
case 0x88e9991u: {
    c->r[6] = c->r[1];  /* 088e9991 MOV ESI,ECX */
    c->eip = 0x88e9991u; recomp_jump(c, 0x88e9993u); return;
return; }
case 0x88e9993u: {
    {   /* 088e9993 AND ESI,0x7 */
        uint32_t r_ = (c->r[6] & 0x7u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9993u; recomp_jump(c, 0x88e9996u); return;
return; }
case 0x88e9996u: {
    fpush(c, (double)rdf32((c->r[5] + c->r[6] * 4u + 0xffffffe0u)));  /* 088e9996 FLD float ptr [EBP + ESI*0x4 + -0x20] */
    c->eip = 0x88e9996u; recomp_jump(c, 0x88e999au); return;
return; }
case 0x88e999au: {
    c->r[1] = shr32_f(c, c->r[1], 0x3u);  /* 088e999a SHR ECX,0x3 */
    c->eip = 0x88e999au; recomp_jump(c, 0x88e999du); return;
return; }
case 0x88e999du: {
    {   /* 088e999d FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e999du; recomp_jump(c, 0x88e999fu); return;
return; }
case 0x88e999fu: {
    {   /* 088e999f ADD EAX,0x10 */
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
    c->eip = 0x88e999fu; recomp_jump(c, 0x88e99a2u); return;
return; }
case 0x88e99a2u: {
    {   /* 088e99a2 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e99a2u; recomp_jump(c, 0x88e99a3u); return;
return; }
case 0x88e99a3u: {
    if (!c->eflags_zf) { c->eip = 0x88e99a3u; recomp_jump(c, 0x88e9991u); return; }  /* 088e99a3 JNE 0x88e9991 */
    c->eip = 0x88e99a3u; recomp_jump(c, 0x88e99a5u); return;
return; }
case 0x88e99a5u: {
    {   /* 088e99a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e99a5u; recomp_jump(c, 0x88e99a7u); return;
return; }
case 0x88e99a7u: {
    {   /* 088e99a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e99a7u; recomp_jump(c, 0x88e99a8u); return;
return; }
case 0x88e99a8u: {
    {   /* 088e99a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e99a8u; recomp_jump(c, 0x88e99a9u); return;
return; }
case 0x88e99a9u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e99a9 LEAVE */
    c->eip = 0x88e99a9u; recomp_jump(c, 0x88e99aau); return;
return; }
case 0x88e99aau: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088e99aa RET 0x8 */
return; }
case 0x88e99b2u: {
    c->r[7] = c->r[7];  /* 088e99b2 MOV EDI,EDI */
    c->eip = 0x88e99b2u; recomp_jump(c, 0x88e99b4u); return;
return; }
case 0x88e99b4u: {
    {   /* 088e99b4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e99b4u; recomp_jump(c, 0x88e99b5u); return;
return; }
case 0x88e99b5u: {
    c->r[5] = c->r[4];  /* 088e99b5 MOV EBP,ESP */
    c->eip = 0x88e99b5u; recomp_jump(c, 0x88e99b7u); return;
return; }
case 0x88e99b7u: {
    {   /* 088e99b7 SUB ESP,0x14c */
        uint32_t a_ = c->r[4], b_ = 0x14cu;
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
    c->eip = 0x88e99b7u; recomp_jump(c, 0x88e99bdu); return;
return; }
case 0x88e99bdu: {
    {   /* 088e99bd CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e99bdu; recomp_jump(c, 0x88e99c1u); return;
return; }
case 0x88e99c1u: {
    if (c->eflags_zf) { c->eip = 0x88e99c1u; recomp_jump(c, 0x88e9abcu); return; }  /* 088e99c1 JE 0x88e9abc */
    c->eip = 0x88e99c1u; recomp_jump(c, 0x88e99c7u); return;
return; }
case 0x88e99c7u: {
    {   /* 088e99c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e99c7u; recomp_jump(c, 0x88e99c8u); return;
return; }
case 0x88e99c8u: {
    {   /* 088e99c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e99c8u; recomp_jump(c, 0x88e99c9u); return;
return; }
case 0x88e99c9u: {
    {   /* 088e99c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e99c9u; recomp_jump(c, 0x88e99cau); return;
return; }
case 0x88e99cau: {
    {   /* 088e99ca PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e99cau; recomp_jump(c, 0x88e99ccu); return;
return; }
case 0x88e99ccu: {
    {   /* 088e99cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e99ccu; recomp_jump(c, 0x88e99cdu); return;
return; }
case 0x88e99cdu: {
    {   /* 088e99cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e99cdu; recomp_jump(c, 0x88e99cfu); return;
return; }
case 0x88e99cfu: {
    c->r[7] = (c->r[5] + 0xffffffb4u);  /* 088e99cf LEA EDI,dword ptr [EBP + -0x4c] */
    c->eip = 0x88e99cfu; recomp_jump(c, 0x88e99d2u); return;
return; }
case 0x88e99d2u: {
    rep_stosd(c);  /* 088e99d2 STOSD.REP */
    c->eip = 0x88e99d2u; recomp_jump(c, 0x88e99d4u); return;
return; }
case 0x88e99d4u: {
    wr16((c->r[5] + 0xfffffffcu), c->fpu_cw);  /* 088e99d4 FNSTCW word ptr [EBP + -0x4] */
    c->eip = 0x88e99d4u; recomp_jump(c, 0x88e99d7u); return;
return; }
case 0x88e99d7u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e99d7 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e99d7u; recomp_jump(c, 0x88e99dau); return;
return; }
case 0x88e99dau: {
    {   /* 088e99da OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e99dau; recomp_jump(c, 0x88e99dfu); return;
return; }
case 0x88e99dfu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e99df MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e99dfu; recomp_jump(c, 0x88e99e2u); return;
return; }
default: __builtin_trap(); } }
void fn_088e99e2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e99e2u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 088e99e2 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x88e99e2u; recomp_jump(c, 0x88e99e5u); return;
return; }
case 0x88e99e5u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e99e5 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e99e5u; recomp_jump(c, 0x88e99e8u); return;
return; }
case 0x88e99e8u: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 088e99e8 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e99e8u; recomp_jump(c, 0x88e99ebu); return;
return; }
case 0x88e99ebu: {
    c->r[3] = (c->r[5] + 0xfffffeb4u);  /* 088e99eb LEA EBX,dword ptr [EBP + -0x14c] */
    c->eip = 0x88e99ebu; recomp_jump(c, 0x88e99f1u); return;
return; }
case 0x88e99f1u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 088e99f1 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x88e99f1u; recomp_jump(c, 0x88e99f4u); return;
return; }
case 0x88e99f4u: {
    {   /* 088e99f4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e99f4u; recomp_jump(c, 0x88e99f6u); return;
return; }
case 0x88e99f6u: {
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 088e99f6 LEA ECX,dword ptr [EBP + -0x148] */
    c->eip = 0x88e99f6u; recomp_jump(c, 0x88e99fcu); return;
return; }
case 0x88e99fcu: {
    c->r[0] = (c->r[2] + 0xcu);  /* 088e99fc LEA EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x88e99fcu; recomp_jump(c, 0x88e99ffu); return;
return; }
case 0x88e99ffu: {
    {   /* 088e99ff SUB EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    c->eip = 0x88e99ffu; recomp_jump(c, 0x88e9a01u); return;
return; }
case 0x88e9a01u: {
    c->r[6] = rd32((c->r[0] + 0xfffffff4u));  /* 088e9a01 MOV ESI,dword ptr [EAX + -0xc] */
    c->eip = 0x88e9a01u; recomp_jump(c, 0x88e9a04u); return;
return; }
case 0x88e9a04u: {
    c->r[2] = c->r[7];  /* 088e9a04 MOV EDX,EDI */
    c->eip = 0x88e9a04u; recomp_jump(c, 0x88e9a06u); return;
return; }
case 0x88e9a06u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088e9a06 SHL EDX,0x2 */
    c->eip = 0x88e9a06u; recomp_jump(c, 0x88e9a09u); return;
return; }
case 0x88e9a09u: {
    fpush(c, (double)rdf32((c->r[5] + c->r[2] + 0xffffffb4u)));  /* 088e9a09 FLD float ptr [EBP + EDX*0x1 + -0x4c] */
    c->eip = 0x88e9a09u; recomp_jump(c, 0x88e9a0du); return;
return; }
case 0x88e9a0du: {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 088e9a0d MOV dword ptr [ECX + -0x4],ESI */
    c->eip = 0x88e9a0du; recomp_jump(c, 0x88e9a10u); return;
return; }
case 0x88e9a10u: {
    {   /* 088e9a10 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9a10u; recomp_jump(c, 0x88e9a12u); return;
return; }
case 0x88e9a12u: {
    c->r[6] = rd32((c->r[0] + 0xfffffff8u));  /* 088e9a12 MOV ESI,dword ptr [EAX + -0x8] */
    c->eip = 0x88e9a12u; recomp_jump(c, 0x88e9a15u); return;
return; }
case 0x88e9a15u: {
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 088e9a15 MOV dword ptr [ECX],ESI */
    c->eip = 0x88e9a15u; recomp_jump(c, 0x88e9a17u); return;
return; }
case 0x88e9a17u: {
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 088e9a17 MOV ESI,dword ptr [EAX + -0x4] */
    c->eip = 0x88e9a17u; recomp_jump(c, 0x88e9a1au); return;
return; }
case 0x88e9a1au: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 088e9a1a FST float ptr [EBP + -0x4] */
    c->eip = 0x88e9a1au; recomp_jump(c, 0x88e9a1du); return;
return; }
case 0x88e9a1du: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 088e9a1d MOV dword ptr [ECX + 0x4],ESI */
    c->eip = 0x88e9a1du; recomp_jump(c, 0x88e9a20u); return;
return; }
case 0x88e9a20u: {
    {   /* 088e9a20 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9a20u; recomp_jump(c, 0x88e9a26u); return;
return; }
case 0x88e9a26u: {
    {   /* 088e9a26 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9a26u; recomp_jump(c, 0x88e9a29u); return;
return; }
case 0x88e9a29u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e9a29 FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e9a29u; recomp_jump(c, 0x88e9a2cu); return;
return; }
case 0x88e9a2cu: {
    {   /* 088e9a2c FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e9a2cu; recomp_jump(c, 0x88e9a2fu); return;
return; }
case 0x88e9a2fu: {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 088e9a2f MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x88e9a2fu; recomp_jump(c, 0x88e9a32u); return;
return; }
case 0x88e9a32u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 088e9a32 MOV dword ptr [EBP + 0xc],ESI */
    c->eip = 0x88e9a32u; recomp_jump(c, 0x88e9a35u); return;
return; }
case 0x88e9a35u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9a35 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9a35u; recomp_jump(c, 0x88e9a38u); return;
return; }
case 0x88e9a38u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 088e9a38 MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x88e9a38u; recomp_jump(c, 0x88e9a3bu); return;
return; }
case 0x88e9a3bu: {
    {   /* 088e9a3b AND dword ptr [EBP + 0xc],0x3 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x3u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9a3bu; recomp_jump(c, 0x88e9a3fu); return;
return; }
case 0x88e9a3fu: {
    {   /* 088e9a3f CMP dword ptr [EBP + 0xc],0x3 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9a3fu; recomp_jump(c, 0x88e9a43u); return;
return; }
case 0x88e9a43u: {
    wrf32((c->r[3] + c->r[0]), fto_float(c, ST(c, 0)));  /* 088e9a43 FST float ptr [EBX + EAX*0x1] */
    c->eip = 0x88e9a43u; recomp_jump(c, 0x88e9a46u); return;
return; }
case 0x88e9a46u: {
    {   /* 088e9a46 FSUBR float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x88e9a46u; recomp_jump(c, 0x88e9a49u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9a49(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9a49u: {
    if (c->eflags_zf) { c->eip = 0x88e9a49u; recomp_jump(c, 0x88e9a5bu); return; }  /* 088e9a49 JE 0x88e9a5b */
    c->eip = 0x88e9a49u; recomp_jump(c, 0x88e9a4bu); return;
return; }
case 0x88e9a4bu: {
    fpush(c, (double)rdf32(0x8807834u));  /* 088e9a4b FLD float ptr [0x8807834] */
    c->eip = 0x88e9a4bu; recomp_jump(c, 0x88e9a51u); return;
return; }
case 0x88e9a51u: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffb8u);  /* 088e9a51 LEA ESI,dword ptr [EBP + EDX*0x1 + -0x48] */
    c->eip = 0x88e9a51u; recomp_jump(c, 0x88e9a55u); return;
return; }
case 0x88e9a55u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9a55 FMUL ST1 */
    c->eip = 0x88e9a55u; recomp_jump(c, 0x88e9a57u); return;
return; }
case 0x88e9a57u: {
    {   /* 088e9a57 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9a57u; recomp_jump(c, 0x88e9a59u); return;
return; }
case 0x88e9a59u: {
    {   /* 088e9a59 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9a59u; recomp_jump(c, 0x88e9a5bu); return;
return; }
case 0x88e9a5bu: {
    {   /* 088e9a5b CMP EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9a5bu; recomp_jump(c, 0x88e9a5eu); return;
return; }
case 0x88e9a5eu: {
    if (!c->eflags_cf) { c->eip = 0x88e9a5eu; recomp_jump(c, 0x88e9a9cu); return; }  /* 088e9a5e JAE 0x88e9a9c */
    c->eip = 0x88e9a5eu; recomp_jump(c, 0x88e9a60u); return;
return; }
case 0x88e9a60u: {
    {   /* 088e9a60 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x88e9a60u; recomp_jump(c, 0x88e9a64u); return;
return; }
case 0x88e9a64u: {
    if (c->eflags_zf) { c->eip = 0x88e9a64u; recomp_jump(c, 0x88e9a76u); return; }  /* 088e9a64 JE 0x88e9a76 */
    c->eip = 0x88e9a64u; recomp_jump(c, 0x88e9a66u); return;
return; }
case 0x88e9a66u: {
    fpush(c, (double)rdf32(0x880535cu));  /* 088e9a66 FLD float ptr [0x880535c] */
    c->eip = 0x88e9a66u; recomp_jump(c, 0x88e9a6cu); return;
return; }
case 0x88e9a6cu: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffc0u);  /* 088e9a6c LEA ESI,dword ptr [EBP + EDX*0x1 + -0x40] */
    c->eip = 0x88e9a6cu; recomp_jump(c, 0x88e9a70u); return;
return; }
case 0x88e9a70u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9a70 FMUL ST1 */
    c->eip = 0x88e9a70u; recomp_jump(c, 0x88e9a72u); return;
return; }
case 0x88e9a72u: {
    {   /* 088e9a72 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9a72u; recomp_jump(c, 0x88e9a74u); return;
return; }
case 0x88e9a74u: {
    {   /* 088e9a74 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9a74u; recomp_jump(c, 0x88e9a76u); return;
return; }
case 0x88e9a76u: {
    {   /* 088e9a76 CMP dword ptr [EBP + 0xc],0x3 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9a76u; recomp_jump(c, 0x88e9a7au); return;
return; }
case 0x88e9a7au: {
    fpush(c, (double)rdf32(0x880549cu));  /* 088e9a7a FLD float ptr [0x880549c] */
    c->eip = 0x88e9a7au; recomp_jump(c, 0x88e9a80u); return;
return; }
case 0x88e9a80u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9a80 FMUL ST1 */
    c->eip = 0x88e9a80u; recomp_jump(c, 0x88e9a82u); return;
return; }
case 0x88e9a82u: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffc4u);  /* 088e9a82 LEA ESI,dword ptr [EBP + EDX*0x1 + -0x3c] */
    c->eip = 0x88e9a82u; recomp_jump(c, 0x88e9a86u); return;
return; }
case 0x88e9a86u: {
    {   /* 088e9a86 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9a86u; recomp_jump(c, 0x88e9a88u); return;
return; }
case 0x88e9a88u: {
    {   /* 088e9a88 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9a88u; recomp_jump(c, 0x88e9a8au); return;
return; }
case 0x88e9a8au: {
    if (c->eflags_zf) { c->eip = 0x88e9a8au; recomp_jump(c, 0x88e9a9cu); return; }  /* 088e9a8a JE 0x88e9a9c */
    c->eip = 0x88e9a8au; recomp_jump(c, 0x88e9a8cu); return;
return; }
case 0x88e9a8cu: {
    {   /* 088e9a8c FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9a8cu; recomp_jump(c, 0x88e9a92u); return;
return; }
case 0x88e9a92u: {
    c->r[2] = (c->r[5] + c->r[2] + 0xffffffc8u);  /* 088e9a92 LEA EDX,dword ptr [EBP + EDX*0x1 + -0x38] */
    c->eip = 0x88e9a92u; recomp_jump(c, 0x88e9a96u); return;
return; }
case 0x88e9a96u: {
    {   /* 088e9a96 FADD float ptr [EDX] */
        double v_ = (double)rdf32(c->r[2]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9a96u; recomp_jump(c, 0x88e9a98u); return;
return; }
case 0x88e9a98u: {
    {   /* 088e9a98 FSTP float ptr [EDX] */
        wrf32(c->r[2], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9a98u; recomp_jump(c, 0x88e9a9au); return;
return; }
case 0x88e9a9au: {
    c->eip = 0x88e9a9au; recomp_jump(c, 0x88e9a9eu); return;  /* 088e9a9a JMP 0x88e9a9e */
return; }
case 0x88e9a9cu: {
    fdrop(c);  /* 088e9a9c FSTP ST0 */
    c->eip = 0x88e9a9cu; recomp_jump(c, 0x88e9a9eu); return;
return; }
case 0x88e9a9eu: {
    {   /* 088e9a9e INC EDI */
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
    c->eip = 0x88e9a9eu; recomp_jump(c, 0x88e9a9fu); return;
return; }
case 0x88e9a9fu: {
    {   /* 088e9a9f ADD ECX,0x10 */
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
    c->eip = 0x88e9a9fu; recomp_jump(c, 0x88e9aa2u); return;
return; }
case 0x88e9aa2u: {
    {   /* 088e9aa2 ADD EAX,0x10 */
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
    c->eip = 0x88e9aa2u; recomp_jump(c, 0x88e9aa5u); return;
return; }
case 0x88e9aa5u: {
    {   /* 088e9aa5 CMP EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9aa5u; recomp_jump(c, 0x88e9aa8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9aa8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9aa8u: {
    if (c->eflags_cf) { c->eip = 0x88e9aa8u; recomp_jump(c, 0x88e9a01u); return; }  /* 088e9aa8 JB 0x88e9a01 */
    c->eip = 0x88e9aa8u; recomp_jump(c, 0x88e9aaeu); return;
return; }
case 0x88e9aaeu: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff4u)));  /* 088e9aae FLDCW word ptr [EBP + -0xc] */
    c->eip = 0x88e9aaeu; recomp_jump(c, 0x88e9ab1u); return;
return; }
case 0x88e9ab1u: {
    {   /* 088e9ab1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e9ab1u; recomp_jump(c, 0x88e9ab2u); return;
return; }
case 0x88e9ab2u: {
    {   /* 088e9ab2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e9ab2u; recomp_jump(c, 0x88e9ab3u); return;
return; }
case 0x88e9ab3u: {
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 088e9ab3 LEA EAX,dword ptr [EBP + -0x14c] */
    c->eip = 0x88e9ab3u; recomp_jump(c, 0x88e9ab9u); return;
return; }
case 0x88e9ab9u: {
    {   /* 088e9ab9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e9ab9u; recomp_jump(c, 0x88e9abau); return;
return; }
case 0x88e9abau: {
    c->eip = 0x88e9abau; recomp_jump(c, 0x88e9abfu); return;  /* 088e9aba JMP 0x88e9abf */
return; }
case 0x88e9abcu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9abc MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9abcu; recomp_jump(c, 0x88e9abfu); return;
return; }
case 0x88e9abfu: {
    {   /* 088e9abf PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9abfu; recomp_jump(c, 0x88e9ac2u); return;
return; }
case 0x88e9ac2u: {
    {   /* 088e9ac2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9ac2u; recomp_jump(c, 0x88e9ac4u); return;
return; }
case 0x88e9ac4u: {
    {   /* 088e9ac4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9ac4u; recomp_jump(c, 0x88e9ac7u); return;
return; }
case 0x88e9ac7u: {
    {   /* 088e9ac7 CALL 0x88e8d46 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9accu);
        recomp_call(c, 0x88e8d46u);
    }
    c->eip = 0x88e9ac7u; recomp_jump(c, 0x88e9accu); return;
return; }
case 0x88e9accu: {
    {   /* 088e9acc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9accu; recomp_jump(c, 0x88e9aceu); return;
return; }
case 0x88e9aceu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88e9aceu; recomp_jump(c, 0x88e9ad2u); return; }  /* 088e9ace JL 0x88e9ad2 */
    c->eip = 0x88e9aceu; recomp_jump(c, 0x88e9ad0u); return;
return; }
case 0x88e9ad0u: {
    {   /* 088e9ad0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ad0u; recomp_jump(c, 0x88e9ad2u); return;
return; }
case 0x88e9ad2u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e9ad2 LEAVE */
    c->eip = 0x88e9ad2u; recomp_jump(c, 0x88e9ad3u); return;
return; }
case 0x88e9ad3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 088e9ad3 RET 0xc */
return; }
case 0x88e9adbu: {
    c->r[7] = c->r[7];  /* 088e9adb MOV EDI,EDI */
    c->eip = 0x88e9adbu; recomp_jump(c, 0x88e9addu); return;
return; }
case 0x88e9addu: {
    {   /* 088e9add PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9addu; recomp_jump(c, 0x88e9adeu); return;
return; }
case 0x88e9adeu: {
    c->r[5] = c->r[4];  /* 088e9ade MOV EBP,ESP */
    c->eip = 0x88e9adeu; recomp_jump(c, 0x88e9ae0u); return;
return; }
case 0x88e9ae0u: {
    {   /* 088e9ae0 SUB ESP,0x50 */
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
    c->eip = 0x88e9ae0u; recomp_jump(c, 0x88e9ae3u); return;
return; }
case 0x88e9ae3u: {
    {   /* 088e9ae3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9ae3u; recomp_jump(c, 0x88e9ae4u); return;
return; }
case 0x88e9ae4u: {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 088e9ae4 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e9ae4u; recomp_jump(c, 0x88e9ae7u); return;
return; }
case 0x88e9ae7u: {
    {   /* 088e9ae7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ae7u; recomp_jump(c, 0x88e9ae9u); return;
return; }
case 0x88e9ae9u: {
    {   /* 088e9ae9 CMP dword ptr [EBP + 0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9ae9u; recomp_jump(c, 0x88e9aecu); return;
return; }
case 0x88e9aecu: {
    {   /* 088e9aec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9aecu; recomp_jump(c, 0x88e9aedu); return;
return; }
case 0x88e9aedu: {
    {   /* 088e9aed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9aedu; recomp_jump(c, 0x88e9aeeu); return;
return; }
case 0x88e9aeeu: {
    wr32(c->r[3], (uint32_t)(c->r[2]));  /* 088e9aee MOV dword ptr [EBX],EDX */
    c->eip = 0x88e9aeeu; recomp_jump(c, 0x88e9af0u); return;
return; }
case 0x88e9af0u: {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[2]));  /* 088e9af0 MOV dword ptr [EBX + 0x4],EDX */
    c->eip = 0x88e9af0u; recomp_jump(c, 0x88e9af3u); return;
return; }
case 0x88e9af3u: {
    if (c->eflags_zf) { c->eip = 0x88e9af3u; recomp_jump(c, 0x88e9affu); return; }  /* 088e9af3 JE 0x88e9aff */
    c->eip = 0x88e9af3u; recomp_jump(c, 0x88e9af5u); return;
return; }
case 0x88e9af5u: {
    {   /* 088e9af5 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9af5u; recomp_jump(c, 0x88e9af7u); return;
return; }
case 0x88e9af7u: {
    {   /* 088e9af7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e9af7u; recomp_jump(c, 0x88e9af8u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9af8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9af8u: {
    {   /* 088e9af8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9af8u; recomp_jump(c, 0x88e9afau); return;
return; }
case 0x88e9afau: {
    c->r[7] = (c->r[5] + 0xffffffb0u);  /* 088e9afa LEA EDI,dword ptr [EBP + -0x50] */
    c->eip = 0x88e9afau; recomp_jump(c, 0x88e9afdu); return;
return; }
case 0x88e9afdu: {
    rep_stosd(c);  /* 088e9afd STOSD.REP */
    c->eip = 0x88e9afdu; recomp_jump(c, 0x88e9affu); return;
return; }
case 0x88e9affu: {
    wr16((c->r[5] + 0x8u), c->fpu_cw);  /* 088e9aff FNSTCW word ptr [EBP + 0x8] */
    c->eip = 0x88e9affu; recomp_jump(c, 0x88e9b02u); return;
return; }
case 0x88e9b02u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e9b02 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e9b02u; recomp_jump(c, 0x88e9b05u); return;
return; }
case 0x88e9b05u: {
    {   /* 088e9b05 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9b05u; recomp_jump(c, 0x88e9b0au); return;
return; }
case 0x88e9b0au: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e9b0a MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e9b0au; recomp_jump(c, 0x88e9b0du); return;
return; }
case 0x88e9b0du: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 088e9b0d FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x88e9b0du; recomp_jump(c, 0x88e9b10u); return;
return; }
case 0x88e9b10u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088e9b10 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88e9b10u; recomp_jump(c, 0x88e9b13u); return;
return; }
case 0x88e9b13u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 088e9b13 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x88e9b13u; recomp_jump(c, 0x88e9b16u); return;
return; }
case 0x88e9b16u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9b16 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9b16u; recomp_jump(c, 0x88e9b19u); return;
return; }
case 0x88e9b19u: {
    {   /* 088e9b19 ADD EAX,0xc */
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
    c->eip = 0x88e9b19u; recomp_jump(c, 0x88e9b1cu); return;
return; }
case 0x88e9b1cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e9b1c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e9b1cu; recomp_jump(c, 0x88e9b1fu); return;
return; }
case 0x88e9b1fu: {
    {   /* 088e9b1f CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9b1fu; recomp_jump(c, 0x88e9b23u); return;
return; }
case 0x88e9b23u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e9b23 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e9b23u; recomp_jump(c, 0x88e9b26u); return;
return; }
case 0x88e9b26u: {
    c->r[0] = rd32(c->r[0]);  /* 088e9b26 MOV EAX,dword ptr [EAX] */
    c->eip = 0x88e9b26u; recomp_jump(c, 0x88e9b28u); return;
return; }
case 0x88e9b28u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 088e9b28 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x88e9b28u; recomp_jump(c, 0x88e9b2bu); return;
return; }
case 0x88e9b2bu: {
    if (c->eflags_zf) { c->eip = 0x88e9b2bu; recomp_jump(c, 0x88e9b37u); return; }  /* 088e9b2b JE 0x88e9b37 */
    c->eip = 0x88e9b2bu; recomp_jump(c, 0x88e9b2du); return;
return; }
case 0x88e9b2du: {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 088e9b2d FLD float ptr [EBP + 0x8] */
    c->eip = 0x88e9b2du; recomp_jump(c, 0x88e9b30u); return;
return; }
case 0x88e9b30u: {
    {   /* 088e9b30 FADD float ptr [EBP + EDX*0x4 + -0x50] */
        double v_ = (double)rdf32((c->r[5] + c->r[2] * 4u + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9b30u; recomp_jump(c, 0x88e9b34u); return;
return; }
case 0x88e9b34u: {
    {   /* 088e9b34 FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9b34u; recomp_jump(c, 0x88e9b37u); return;
return; }
case 0x88e9b37u: {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 088e9b37 FLD float ptr [EBP + 0x8] */
    c->eip = 0x88e9b37u; recomp_jump(c, 0x88e9b3au); return;
return; }
case 0x88e9b3au: {
    {   /* 088e9b3a FMUL float ptr [0x8805338] */
        double v_ = (double)rdf32(0x8805338u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9b3au; recomp_jump(c, 0x88e9b40u); return;
return; }
case 0x88e9b40u: {
    {   /* 088e9b40 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9b40u; recomp_jump(c, 0x88e9b46u); return;
return; }
case 0x88e9b46u: {
    {   /* 088e9b46 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9b46u; recomp_jump(c, 0x88e9b49u); return;
return; }
case 0x88e9b49u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e9b49 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e9b49u; recomp_jump(c, 0x88e9b4cu); return;
return; }
case 0x88e9b4cu: {
    {   /* 088e9b4c FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e9b4cu; recomp_jump(c, 0x88e9b4fu); return;
return; }
case 0x88e9b4fu: {
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 088e9b4f MOV ESI,dword ptr [EBP + -0xc] */
    c->eip = 0x88e9b4fu; recomp_jump(c, 0x88e9b52u); return;
return; }
case 0x88e9b52u: {
    c->r[0] = c->r[2];  /* 088e9b52 MOV EAX,EDX */
    c->eip = 0x88e9b52u; recomp_jump(c, 0x88e9b54u); return;
return; }
case 0x88e9b54u: {
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 088e9b54 SHR EAX,0x3 */
    c->eip = 0x88e9b54u; recomp_jump(c, 0x88e9b57u); return;
return; }
case 0x88e9b57u: {
    c->r[1] = (c->r[3] + c->r[0] * 4u);  /* 088e9b57 LEA ECX,dword ptr [EBX + EAX*0x4] */
    c->eip = 0x88e9b57u; recomp_jump(c, 0x88e9b5au); return;
return; }
case 0x88e9b5au: {
    c->r[0] = rd32(c->r[1]);  /* 088e9b5a MOV EAX,dword ptr [ECX] */
    c->eip = 0x88e9b5au; recomp_jump(c, 0x88e9b5cu); return;
return; }
default: __builtin_trap(); } }
void fn_088e9b5c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9b5cu: {
    c->r[7] = c->r[6];  /* 088e9b5c MOV EDI,ESI */
    c->eip = 0x88e9b5cu; recomp_jump(c, 0x88e9b5eu); return;
return; }
case 0x88e9b5eu: {
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 088e9b5e SHR EAX,0x4 */
    c->eip = 0x88e9b5eu; recomp_jump(c, 0x88e9b61u); return;
return; }
case 0x88e9b61u: {
    c->r[7] = shl32_f(c, c->r[7], 0x1cu);  /* 088e9b61 SHL EDI,0x1c */
    c->eip = 0x88e9b61u; recomp_jump(c, 0x88e9b64u); return;
return; }
case 0x88e9b64u: {
    {   /* 088e9b64 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9b64u; recomp_jump(c, 0x88e9b66u); return;
return; }
case 0x88e9b66u: {
    {   /* 088e9b66 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9b66u; recomp_jump(c, 0x88e9b6au); return;
return; }
case 0x88e9b6au: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 088e9b6a MOV dword ptr [ECX],EAX */
    c->eip = 0x88e9b6au; recomp_jump(c, 0x88e9b6cu); return;
return; }
case 0x88e9b6cu: {
    if (c->eflags_zf) { c->eip = 0x88e9b6cu; recomp_jump(c, 0x88e9be1u); return; }  /* 088e9b6c JE 0x88e9be1 */
    c->eip = 0x88e9b6cu; recomp_jump(c, 0x88e9b6eu); return;
return; }
case 0x88e9b6eu: {
    {   /* 088e9b6e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9b6eu; recomp_jump(c, 0x88e9b70u); return;
return; }
case 0x88e9b70u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 088e9b70 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x88e9b70u; recomp_jump(c, 0x88e9b73u); return;
return; }
case 0x88e9b73u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 088e9b73 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x88e9b73u; recomp_jump(c, 0x88e9b76u); return;
return; }
case 0x88e9b76u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9b76u; recomp_jump(c, 0x88e9b7eu); return; }  /* 088e9b76 JGE 0x88e9b7e */
    c->eip = 0x88e9b76u; recomp_jump(c, 0x88e9b78u); return;
return; }
case 0x88e9b78u: {
    {   /* 088e9b78 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9b78u; recomp_jump(c, 0x88e9b7eu); return;
return; }
case 0x88e9b7eu: {
    {   /* 088e9b7e FMUL float ptr [0x8805518] */
        double v_ = (double)rdf32(0x8805518u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9b7eu; recomp_jump(c, 0x88e9b84u); return;
return; }
case 0x88e9b84u: {
    c->r[6] = c->r[2];  /* 088e9b84 MOV ESI,EDX */
    c->eip = 0x88e9b84u; recomp_jump(c, 0x88e9b86u); return;
return; }
case 0x88e9b86u: {
    {   /* 088e9b86 AND ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9b86u; recomp_jump(c, 0x88e9b89u); return;
return; }
case 0x88e9b89u: {
    {   /* 088e9b89 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9b89u; recomp_jump(c, 0x88e9b8cu); return;
return; }
case 0x88e9b8cu: {
    {   /* 088e9b8c FSUBR float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x88e9b8cu; recomp_jump(c, 0x88e9b8fu); return;
return; }
case 0x88e9b8fu: {
    if (c->eflags_zf) { c->eip = 0x88e9b8fu; recomp_jump(c, 0x88e9ba1u); return; }  /* 088e9b8f JE 0x88e9ba1 */
    c->eip = 0x88e9b8fu; recomp_jump(c, 0x88e9b91u); return;
return; }
case 0x88e9b91u: {
    fpush(c, (double)rdf32(0x8807834u));  /* 088e9b91 FLD float ptr [0x8807834] */
    c->eip = 0x88e9b91u; recomp_jump(c, 0x88e9b97u); return;
return; }
case 0x88e9b97u: {
    c->r[0] = (c->r[5] + c->r[2] * 4u + 0xffffffb4u);  /* 088e9b97 LEA EAX,dword ptr [EBP + EDX*0x4 + -0x4c] */
    c->eip = 0x88e9b97u; recomp_jump(c, 0x88e9b9bu); return;
return; }
case 0x88e9b9bu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9b9b FMUL ST1 */
    c->eip = 0x88e9b9bu; recomp_jump(c, 0x88e9b9du); return;
return; }
case 0x88e9b9du: {
    {   /* 088e9b9d FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9b9du; recomp_jump(c, 0x88e9b9fu); return;
return; }
case 0x88e9b9fu: {
    {   /* 088e9b9f FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9b9fu; recomp_jump(c, 0x88e9ba1u); return;
return; }
case 0x88e9ba1u: {
    {   /* 088e9ba1 CMP EDX,0xc */
        uint32_t a_ = c->r[2], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ba1u; recomp_jump(c, 0x88e9ba4u); return;
return; }
case 0x88e9ba4u: {
    if (!c->eflags_cf) { c->eip = 0x88e9ba4u; recomp_jump(c, 0x88e9bdfu); return; }  /* 088e9ba4 JAE 0x88e9bdf */
    c->eip = 0x88e9ba4u; recomp_jump(c, 0x88e9ba6u); return;
return; }
case 0x88e9ba6u: {
    {   /* 088e9ba6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ba6u; recomp_jump(c, 0x88e9ba8u); return;
return; }
case 0x88e9ba8u: {
    if (c->eflags_zf) { c->eip = 0x88e9ba8u; recomp_jump(c, 0x88e9bbau); return; }  /* 088e9ba8 JE 0x88e9bba */
    c->eip = 0x88e9ba8u; recomp_jump(c, 0x88e9baau); return;
return; }
case 0x88e9baau: {
    fpush(c, (double)rdf32(0x880535cu));  /* 088e9baa FLD float ptr [0x880535c] */
    c->eip = 0x88e9baau; recomp_jump(c, 0x88e9bb0u); return;
return; }
case 0x88e9bb0u: {
    c->r[0] = (c->r[5] + c->r[2] * 4u + 0xffffffbcu);  /* 088e9bb0 LEA EAX,dword ptr [EBP + EDX*0x4 + -0x44] */
    c->eip = 0x88e9bb0u; recomp_jump(c, 0x88e9bb4u); return;
return; }
case 0x88e9bb4u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9bb4 FMUL ST1 */
    c->eip = 0x88e9bb4u; recomp_jump(c, 0x88e9bb6u); return;
return; }
case 0x88e9bb6u: {
    {   /* 088e9bb6 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9bb6u; recomp_jump(c, 0x88e9bb8u); return;
return; }
case 0x88e9bb8u: {
    {   /* 088e9bb8 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9bb8u; recomp_jump(c, 0x88e9bbau); return;
return; }
default: __builtin_trap(); } }
void fn_088e9bba(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9bbau: {
    {   /* 088e9bba CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9bbau; recomp_jump(c, 0x88e9bbdu); return;
return; }
case 0x88e9bbdu: {
    fpush(c, (double)rdf32(0x880549cu));  /* 088e9bbd FLD float ptr [0x880549c] */
    c->eip = 0x88e9bbdu; recomp_jump(c, 0x88e9bc3u); return;
return; }
case 0x88e9bc3u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9bc3 FMUL ST1 */
    c->eip = 0x88e9bc3u; recomp_jump(c, 0x88e9bc5u); return;
return; }
case 0x88e9bc5u: {
    c->r[1] = (c->r[5] + c->r[2] * 4u + 0xffffffc0u);  /* 088e9bc5 LEA ECX,dword ptr [EBP + EDX*0x4 + -0x40] */
    c->eip = 0x88e9bc5u; recomp_jump(c, 0x88e9bc9u); return;
return; }
case 0x88e9bc9u: {
    {   /* 088e9bc9 FADD float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9bc9u; recomp_jump(c, 0x88e9bcbu); return;
return; }
case 0x88e9bcbu: {
    {   /* 088e9bcb FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9bcbu; recomp_jump(c, 0x88e9bcdu); return;
return; }
case 0x88e9bcdu: {
    if (c->eflags_zf) { c->eip = 0x88e9bcdu; recomp_jump(c, 0x88e9bdfu); return; }  /* 088e9bcd JE 0x88e9bdf */
    c->eip = 0x88e9bcdu; recomp_jump(c, 0x88e9bcfu); return;
return; }
case 0x88e9bcfu: {
    {   /* 088e9bcf FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9bcfu; recomp_jump(c, 0x88e9bd5u); return;
return; }
case 0x88e9bd5u: {
    c->r[0] = (c->r[5] + c->r[2] * 4u + 0xffffffc4u);  /* 088e9bd5 LEA EAX,dword ptr [EBP + EDX*0x4 + -0x3c] */
    c->eip = 0x88e9bd5u; recomp_jump(c, 0x88e9bd9u); return;
return; }
case 0x88e9bd9u: {
    {   /* 088e9bd9 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9bd9u; recomp_jump(c, 0x88e9bdbu); return;
return; }
case 0x88e9bdbu: {
    {   /* 088e9bdb FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9bdbu; recomp_jump(c, 0x88e9bddu); return;
return; }
case 0x88e9bddu: {
    c->eip = 0x88e9bddu; recomp_jump(c, 0x88e9be1u); return;  /* 088e9bdd JMP 0x88e9be1 */
return; }
case 0x88e9bdfu: {
    fdrop(c);  /* 088e9bdf FSTP ST0 */
    c->eip = 0x88e9bdfu; recomp_jump(c, 0x88e9be1u); return;
return; }
case 0x88e9be1u: {
    {   /* 088e9be1 ADD dword ptr [EBP + -0x4],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    c->eip = 0x88e9be1u; recomp_jump(c, 0x88e9be5u); return;
return; }
case 0x88e9be5u: {
    {   /* 088e9be5 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9be5u; recomp_jump(c, 0x88e9be6u); return;
return; }
case 0x88e9be6u: {
    {   /* 088e9be6 CMP EDX,0x10 */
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
    c->eip = 0x88e9be6u; recomp_jump(c, 0x88e9be9u); return;
return; }
case 0x88e9be9u: {
    if (c->eflags_cf) { c->eip = 0x88e9be9u; recomp_jump(c, 0x88e9b1fu); return; }  /* 088e9be9 JB 0x88e9b1f */
    c->eip = 0x88e9be9u; recomp_jump(c, 0x88e9befu); return;
return; }
case 0x88e9befu: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff0u)));  /* 088e9bef FLDCW word ptr [EBP + -0x10] */
    c->eip = 0x88e9befu; recomp_jump(c, 0x88e9bf2u); return;
return; }
case 0x88e9bf2u: {
    {   /* 088e9bf2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9bf2u; recomp_jump(c, 0x88e9bf5u); return;
return; }
case 0x88e9bf5u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9bf5 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9bf5u; recomp_jump(c, 0x88e9bf8u); return;
return; }
case 0x88e9bf8u: {
    {   /* 088e9bf8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9bf8u; recomp_jump(c, 0x88e9bfau); return;
return; }
case 0x88e9bfau: {
    {   /* 088e9bfa ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    c->eip = 0x88e9bfau; recomp_jump(c, 0x88e9bfdu); return;
return; }
case 0x88e9bfdu: {
    {   /* 088e9bfd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9bfdu; recomp_jump(c, 0x88e9bfeu); return;
return; }
case 0x88e9bfeu: {
    {   /* 088e9bfe CALL 0x88e8d46 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9c03u);
        recomp_call(c, 0x88e8d46u);
    }
    c->eip = 0x88e9bfeu; recomp_jump(c, 0x88e9c03u); return;
return; }
case 0x88e9c03u: {
    {   /* 088e9c03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e9c03u; recomp_jump(c, 0x88e9c04u); return;
return; }
case 0x88e9c04u: {
    {   /* 088e9c04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88e9c04u; recomp_jump(c, 0x88e9c05u); return;
return; }
case 0x88e9c05u: {
    {   /* 088e9c05 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88e9c05u; recomp_jump(c, 0x88e9c06u); return;
return; }
case 0x88e9c06u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088e9c06 LEAVE */
    c->eip = 0x88e9c06u; recomp_jump(c, 0x88e9c07u); return;
return; }
case 0x88e9c07u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 088e9c07 RET 0xc */
return; }
case 0x88e9c0fu: {
    c->r[7] = c->r[7];  /* 088e9c0f MOV EDI,EDI */
    c->eip = 0x88e9c0fu; recomp_jump(c, 0x88e9c11u); return;
return; }
case 0x88e9c11u: {
    {   /* 088e9c11 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9c11u; recomp_jump(c, 0x88e9c12u); return;
return; }
case 0x88e9c12u: {
    c->r[5] = c->r[4];  /* 088e9c12 MOV EBP,ESP */
    c->eip = 0x88e9c12u; recomp_jump(c, 0x88e9c14u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9c14(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9c14u: {
    {   /* 088e9c14 SUB ESP,0xa0 */
        uint32_t a_ = c->r[4], b_ = 0xa0u;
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
    c->eip = 0x88e9c14u; recomp_jump(c, 0x88e9c1au); return;
return; }
case 0x88e9c1au: {
    {   /* 088e9c1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9c1au; recomp_jump(c, 0x88e9c1bu); return;
return; }
case 0x88e9c1bu: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 088e9c1b MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9c1bu; recomp_jump(c, 0x88e9c1eu); return;
return; }
case 0x88e9c1eu: {
    {   /* 088e9c1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9c1eu; recomp_jump(c, 0x88e9c1fu); return;
return; }
case 0x88e9c1fu: {
    c->r[2] = (c->r[3] + 0xcu);  /* 088e9c1f LEA EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x88e9c1fu; recomp_jump(c, 0x88e9c22u); return;
return; }
case 0x88e9c22u: {
    c->r[0] = rd32(c->r[2]);  /* 088e9c22 MOV EAX,dword ptr [EDX] */
    c->eip = 0x88e9c22u; recomp_jump(c, 0x88e9c24u); return;
return; }
case 0x88e9c24u: {
    {   /* 088e9c24 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9c24u; recomp_jump(c, 0x88e9c26u); return;
return; }
case 0x88e9c26u: {
    {   /* 088e9c26 CMP dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9c26u; recomp_jump(c, 0x88e9c29u); return;
return; }
case 0x88e9c29u: {
    {   /* 088e9c29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9c29u; recomp_jump(c, 0x88e9c2au); return;
return; }
case 0x88e9c2au: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 088e9c2a MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x88e9c2au; recomp_jump(c, 0x88e9c2du); return;
return; }
case 0x88e9c2du: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 088e9c2d MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x88e9c2du; recomp_jump(c, 0x88e9c30u); return;
return; }
case 0x88e9c30u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e9c30 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e9c30u; recomp_jump(c, 0x88e9c33u); return;
return; }
case 0x88e9c33u: {
    if (c->eflags_zf) { c->eip = 0x88e9c33u; recomp_jump(c, 0x88e9c42u); return; }  /* 088e9c33 JE 0x88e9c42 */
    c->eip = 0x88e9c33u; recomp_jump(c, 0x88e9c35u); return;
return; }
case 0x88e9c35u: {
    {   /* 088e9c35 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9c35u; recomp_jump(c, 0x88e9c37u); return;
return; }
case 0x88e9c37u: {
    {   /* 088e9c37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e9c37u; recomp_jump(c, 0x88e9c38u); return;
return; }
case 0x88e9c38u: {
    {   /* 088e9c38 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9c38u; recomp_jump(c, 0x88e9c3au); return;
return; }
case 0x88e9c3au: {
    c->r[7] = (c->r[5] + 0xffffff60u);  /* 088e9c3a LEA EDI,dword ptr [EBP + -0xa0] */
    c->eip = 0x88e9c3au; recomp_jump(c, 0x88e9c40u); return;
return; }
case 0x88e9c40u: {
    rep_stosd(c);  /* 088e9c40 STOSD.REP */
    c->eip = 0x88e9c40u; recomp_jump(c, 0x88e9c42u); return;
return; }
case 0x88e9c42u: {
    wr16((c->r[5] + 0xcu), c->fpu_cw);  /* 088e9c42 FNSTCW word ptr [EBP + 0xc] */
    c->eip = 0x88e9c42u; recomp_jump(c, 0x88e9c45u); return;
return; }
case 0x88e9c45u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9c45 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9c45u; recomp_jump(c, 0x88e9c48u); return;
return; }
case 0x88e9c48u: {
    {   /* 088e9c48 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9c48u; recomp_jump(c, 0x88e9c4du); return;
return; }
case 0x88e9c4du: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e9c4d MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e9c4du; recomp_jump(c, 0x88e9c50u); return;
return; }
case 0x88e9c50u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 088e9c50 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x88e9c50u; recomp_jump(c, 0x88e9c53u); return;
return; }
case 0x88e9c53u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9c53 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9c53u; recomp_jump(c, 0x88e9c56u); return;
return; }
case 0x88e9c56u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 088e9c56 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x88e9c56u; recomp_jump(c, 0x88e9c59u); return;
return; }
case 0x88e9c59u: {
    c->r[7] = c->r[2];  /* 088e9c59 MOV EDI,EDX */
    c->eip = 0x88e9c59u; recomp_jump(c, 0x88e9c5bu); return;
return; }
case 0x88e9c5bu: {
    {   /* 088e9c5b CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9c5bu; recomp_jump(c, 0x88e9c5fu); return;
return; }
case 0x88e9c5fu: {
    c->r[0] = rd32(c->r[7]);  /* 088e9c5f MOV EAX,dword ptr [EDI] */
    c->eip = 0x88e9c5fu; recomp_jump(c, 0x88e9c61u); return;
return; }
case 0x88e9c61u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 088e9c61 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x88e9c61u; recomp_jump(c, 0x88e9c64u); return;
return; }
case 0x88e9c64u: {
    if (c->eflags_zf) { c->eip = 0x88e9c64u; recomp_jump(c, 0x88e9c73u); return; }  /* 088e9c64 JE 0x88e9c73 */
    c->eip = 0x88e9c64u; recomp_jump(c, 0x88e9c66u); return;
return; }
case 0x88e9c66u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e9c66 FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e9c66u; recomp_jump(c, 0x88e9c69u); return;
return; }
case 0x88e9c69u: {
    {   /* 088e9c69 FADD float ptr [EBP + ESI*0x4 + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + c->r[6] * 4u + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9c69u; recomp_jump(c, 0x88e9c70u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9c70(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9c70u: {
    {   /* 088e9c70 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9c70u; recomp_jump(c, 0x88e9c73u); return;
return; }
case 0x88e9c73u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e9c73 FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e9c73u; recomp_jump(c, 0x88e9c76u); return;
return; }
case 0x88e9c76u: {
    {   /* 088e9c76 FMUL float ptr [0x880172c] */
        double v_ = (double)rdf32(0x880172cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9c76u; recomp_jump(c, 0x88e9c7cu); return;
return; }
case 0x88e9c7cu: {
    {   /* 088e9c7c FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9c7cu; recomp_jump(c, 0x88e9c82u); return;
return; }
case 0x88e9c82u: {
    {   /* 088e9c82 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9c82u; recomp_jump(c, 0x88e9c85u); return;
return; }
case 0x88e9c85u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e9c85 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e9c85u; recomp_jump(c, 0x88e9c88u); return;
return; }
case 0x88e9c88u: {
    {   /* 088e9c88 FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e9c88u; recomp_jump(c, 0x88e9c8bu); return;
return; }
case 0x88e9c8bu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 088e9c8b MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e9c8bu; recomp_jump(c, 0x88e9c8eu); return;
return; }
case 0x88e9c8eu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e9c8e MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e9c8eu; recomp_jump(c, 0x88e9c91u); return;
return; }
case 0x88e9c91u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 088e9c91 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x88e9c91u; recomp_jump(c, 0x88e9c94u); return;
return; }
case 0x88e9c94u: {
    c->r[1] = c->r[6];  /* 088e9c94 MOV ECX,ESI */
    c->eip = 0x88e9c94u; recomp_jump(c, 0x88e9c96u); return;
return; }
case 0x88e9c96u: {
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 088e9c96 SHL ECX,0x2 */
    c->eip = 0x88e9c96u; recomp_jump(c, 0x88e9c99u); return;
return; }
case 0x88e9c99u: {
    {   /* 088e9c99 FMUL float ptr [0x88012e8] */
        double v_ = (double)rdf32(0x88012e8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9c99u; recomp_jump(c, 0x88e9c9fu); return;
return; }
case 0x88e9c9fu: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e9c9f FCOM float ptr [EBP + -0x10] */
    c->eip = 0x88e9c9fu; recomp_jump(c, 0x88e9ca2u); return;
return; }
case 0x88e9ca2u: {
    wrf32((c->r[5] + c->r[1] + 0xffffffa0u), fto_float(c, ST(c, 0)));  /* 088e9ca2 FST float ptr [EBP + ECX*0x1 + -0x60] */
    c->eip = 0x88e9ca2u; recomp_jump(c, 0x88e9ca6u); return;
return; }
case 0x88e9ca6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9ca6 FNSTSW AX */
    c->eip = 0x88e9ca6u; recomp_jump(c, 0x88e9ca8u); return;
return; }
case 0x88e9ca8u: {
    {   /* 088e9ca8 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ca8u; recomp_jump(c, 0x88e9cabu); return;
return; }
case 0x88e9cabu: {
    if (c->eflags_pf) { c->eip = 0x88e9cabu; recomp_jump(c, 0x88e9cb2u); return; }  /* 088e9cab JP 0x88e9cb2 */
    c->eip = 0x88e9cabu; recomp_jump(c, 0x88e9cadu); return;
return; }
case 0x88e9cadu: {
    wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));  /* 088e9cad FST float ptr [EBP + -0x10] */
    c->eip = 0x88e9cadu; recomp_jump(c, 0x88e9cb0u); return;
return; }
case 0x88e9cb0u: {
    c->eip = 0x88e9cb0u; recomp_jump(c, 0x88e9cbfu); return;  /* 088e9cb0 JMP 0x88e9cbf */
return; }
case 0x88e9cb2u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e9cb2 FCOM float ptr [EBP + -0x4] */
    c->eip = 0x88e9cb2u; recomp_jump(c, 0x88e9cb5u); return;
return; }
case 0x88e9cb5u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9cb5 FNSTSW AX */
    c->eip = 0x88e9cb5u; recomp_jump(c, 0x88e9cb7u); return;
return; }
case 0x88e9cb7u: {
    {   /* 088e9cb7 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9cb7u; recomp_jump(c, 0x88e9cbau); return;
return; }
case 0x88e9cbau: {
    if (!c->eflags_zf) { c->eip = 0x88e9cbau; recomp_jump(c, 0x88e9cbfu); return; }  /* 088e9cba JNE 0x88e9cbf */
    c->eip = 0x88e9cbau; recomp_jump(c, 0x88e9cbcu); return;
return; }
case 0x88e9cbcu: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 088e9cbc FST float ptr [EBP + -0x4] */
    c->eip = 0x88e9cbcu; recomp_jump(c, 0x88e9cbfu); return;
return; }
case 0x88e9cbfu: {
    {   /* 088e9cbf CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9cbfu; recomp_jump(c, 0x88e9cc3u); return;
return; }
case 0x88e9cc3u: {
    if (c->eflags_zf) { c->eip = 0x88e9cc3u; recomp_jump(c, 0x88e9d2cu); return; }  /* 088e9cc3 JE 0x88e9d2c */
    c->eip = 0x88e9cc3u; recomp_jump(c, 0x88e9cc5u); return;
return; }
case 0x88e9cc5u: {
    {   /* 088e9cc5 FSUBR float ptr [EBP + 0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x88e9cc5u; recomp_jump(c, 0x88e9cc8u); return;
return; }
case 0x88e9cc8u: {
    c->r[2] = c->r[6];  /* 088e9cc8 MOV EDX,ESI */
    c->eip = 0x88e9cc8u; recomp_jump(c, 0x88e9ccau); return;
return; }
case 0x88e9ccau: {
    {   /* 088e9cca AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ccau; recomp_jump(c, 0x88e9ccdu); return;
return; }
case 0x88e9ccdu: {
    {   /* 088e9ccd CMP EDX,0x3 */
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
    c->eip = 0x88e9ccdu; recomp_jump(c, 0x88e9cd0u); return;
return; }
case 0x88e9cd0u: {
    if (c->eflags_zf) { c->eip = 0x88e9cd0u; recomp_jump(c, 0x88e9ce5u); return; }  /* 088e9cd0 JE 0x88e9ce5 */
    c->eip = 0x88e9cd0u; recomp_jump(c, 0x88e9cd2u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9cd2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9cd2u: {
    fpush(c, (double)rdf32(0x8807834u));  /* 088e9cd2 FLD float ptr [0x8807834] */
    c->eip = 0x88e9cd2u; recomp_jump(c, 0x88e9cd8u); return;
return; }
case 0x88e9cd8u: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff64u);  /* 088e9cd8 LEA EAX,dword ptr [EBP + ECX*0x1 + -0x9c] */
    c->eip = 0x88e9cd8u; recomp_jump(c, 0x88e9cdfu); return;
return; }
case 0x88e9cdfu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9cdf FMUL ST1 */
    c->eip = 0x88e9cdfu; recomp_jump(c, 0x88e9ce1u); return;
return; }
case 0x88e9ce1u: {
    {   /* 088e9ce1 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9ce1u; recomp_jump(c, 0x88e9ce3u); return;
return; }
case 0x88e9ce3u: {
    {   /* 088e9ce3 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9ce3u; recomp_jump(c, 0x88e9ce5u); return;
return; }
case 0x88e9ce5u: {
    {   /* 088e9ce5 CMP ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ce5u; recomp_jump(c, 0x88e9ce8u); return;
return; }
case 0x88e9ce8u: {
    if (!c->eflags_cf) { c->eip = 0x88e9ce8u; recomp_jump(c, 0x88e9d2cu); return; }  /* 088e9ce8 JAE 0x88e9d2c */
    c->eip = 0x88e9ce8u; recomp_jump(c, 0x88e9ceau); return;
return; }
case 0x88e9ceau: {
    {   /* 088e9cea TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ceau; recomp_jump(c, 0x88e9cecu); return;
return; }
case 0x88e9cecu: {
    if (c->eflags_zf) { c->eip = 0x88e9cecu; recomp_jump(c, 0x88e9d01u); return; }  /* 088e9cec JE 0x88e9d01 */
    c->eip = 0x88e9cecu; recomp_jump(c, 0x88e9ceeu); return;
return; }
case 0x88e9ceeu: {
    fpush(c, (double)rdf32(0x880535cu));  /* 088e9cee FLD float ptr [0x880535c] */
    c->eip = 0x88e9ceeu; recomp_jump(c, 0x88e9cf4u); return;
return; }
case 0x88e9cf4u: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff6cu);  /* 088e9cf4 LEA EAX,dword ptr [EBP + ECX*0x1 + -0x94] */
    c->eip = 0x88e9cf4u; recomp_jump(c, 0x88e9cfbu); return;
return; }
case 0x88e9cfbu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9cfb FMUL ST1 */
    c->eip = 0x88e9cfbu; recomp_jump(c, 0x88e9cfdu); return;
return; }
case 0x88e9cfdu: {
    {   /* 088e9cfd FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9cfdu; recomp_jump(c, 0x88e9cffu); return;
return; }
case 0x88e9cffu: {
    {   /* 088e9cff FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9cffu; recomp_jump(c, 0x88e9d01u); return;
return; }
case 0x88e9d01u: {
    {   /* 088e9d01 CMP EDX,0x3 */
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
    c->eip = 0x88e9d01u; recomp_jump(c, 0x88e9d04u); return;
return; }
case 0x88e9d04u: {
    fpush(c, (double)rdf32(0x880549cu));  /* 088e9d04 FLD float ptr [0x880549c] */
    c->eip = 0x88e9d04u; recomp_jump(c, 0x88e9d0au); return;
return; }
case 0x88e9d0au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088e9d0a FMUL ST1 */
    c->eip = 0x88e9d0au; recomp_jump(c, 0x88e9d0cu); return;
return; }
case 0x88e9d0cu: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff70u);  /* 088e9d0c LEA EAX,dword ptr [EBP + ECX*0x1 + -0x90] */
    c->eip = 0x88e9d0cu; recomp_jump(c, 0x88e9d13u); return;
return; }
case 0x88e9d13u: {
    {   /* 088e9d13 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9d13u; recomp_jump(c, 0x88e9d15u); return;
return; }
case 0x88e9d15u: {
    {   /* 088e9d15 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9d15u; recomp_jump(c, 0x88e9d17u); return;
return; }
case 0x88e9d17u: {
    if (c->eflags_zf) { c->eip = 0x88e9d17u; recomp_jump(c, 0x88e9d2cu); return; }  /* 088e9d17 JE 0x88e9d2c */
    c->eip = 0x88e9d17u; recomp_jump(c, 0x88e9d19u); return;
return; }
case 0x88e9d19u: {
    {   /* 088e9d19 FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9d19u; recomp_jump(c, 0x88e9d1fu); return;
return; }
case 0x88e9d1fu: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff74u);  /* 088e9d1f LEA EAX,dword ptr [EBP + ECX*0x1 + -0x8c] */
    c->eip = 0x88e9d1fu; recomp_jump(c, 0x88e9d26u); return;
return; }
case 0x88e9d26u: {
    {   /* 088e9d26 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9d26u; recomp_jump(c, 0x88e9d28u); return;
return; }
case 0x88e9d28u: {
    {   /* 088e9d28 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9d28u; recomp_jump(c, 0x88e9d2au); return;
return; }
case 0x88e9d2au: {
    c->eip = 0x88e9d2au; recomp_jump(c, 0x88e9d2eu); return;  /* 088e9d2a JMP 0x88e9d2e */
return; }
case 0x88e9d2cu: {
    fdrop(c);  /* 088e9d2c FSTP ST0 */
    c->eip = 0x88e9d2cu; recomp_jump(c, 0x88e9d2eu); return;
return; }
case 0x88e9d2eu: {
    {   /* 088e9d2e INC ESI */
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
    c->eip = 0x88e9d2eu; recomp_jump(c, 0x88e9d2fu); return;
return; }
case 0x88e9d2fu: {
    {   /* 088e9d2f ADD EDI,0x10 */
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
    c->eip = 0x88e9d2fu; recomp_jump(c, 0x88e9d32u); return;
return; }
case 0x88e9d32u: {
    {   /* 088e9d32 CMP ESI,0x10 */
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
    c->eip = 0x88e9d32u; recomp_jump(c, 0x88e9d35u); return;
return; }
case 0x88e9d35u: {
    if (c->eflags_cf) { c->eip = 0x88e9d35u; recomp_jump(c, 0x88e9c5bu); return; }  /* 088e9d35 JB 0x88e9c5b */
    c->eip = 0x88e9d35u; recomp_jump(c, 0x88e9d3bu); return;
return; }
case 0x88e9d3bu: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffecu)));  /* 088e9d3b FLDCW word ptr [EBP + -0x14] */
    c->eip = 0x88e9d3bu; recomp_jump(c, 0x88e9d3eu); return;
return; }
default: __builtin_trap(); } }
void fn_088e9d3e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9d3eu: {
    {   /* 088e9d3e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9d3eu; recomp_jump(c, 0x88e9d41u); return;
return; }
case 0x88e9d41u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 088e9d41 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x88e9d41u; recomp_jump(c, 0x88e9d44u); return;
return; }
case 0x88e9d44u: {
    {   /* 088e9d44 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9d44u; recomp_jump(c, 0x88e9d46u); return;
return; }
case 0x88e9d46u: {
    c->r[0] = (c->r[6] + 0x8u);  /* 088e9d46 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x88e9d46u; recomp_jump(c, 0x88e9d49u); return;
return; }
case 0x88e9d49u: {
    {   /* 088e9d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9d49u; recomp_jump(c, 0x88e9d4au); return;
return; }
case 0x88e9d4au: {
    c->r[0] = c->r[3];  /* 088e9d4a MOV EAX,EBX */
    c->eip = 0x88e9d4au; recomp_jump(c, 0x88e9d4cu); return;
return; }
case 0x88e9d4cu: {
    {   /* 088e9d4c CALL 0x88e8d46 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9d51u);
        recomp_call(c, 0x88e8d46u);
    }
    c->eip = 0x88e9d4cu; recomp_jump(c, 0x88e9d51u); return;
return; }
case 0x88e9d51u: {
    {   /* 088e9d51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9d51u; recomp_jump(c, 0x88e9d53u); return;
return; }
case 0x88e9d53u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88e9d53u; recomp_jump(c, 0x88ea0dcu); return; }  /* 088e9d53 JL 0x88ea0dc */
    c->eip = 0x88e9d53u; recomp_jump(c, 0x88e9d59u); return;
return; }
case 0x88e9d59u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e9d59 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e9d59u; recomp_jump(c, 0x88e9d5cu); return;
return; }
case 0x88e9d5cu: {
    fpush(c, (double)rdf32(0x88012e4u));  /* 088e9d5c FLD float ptr [0x88012e4] */
    c->eip = 0x88e9d5cu; recomp_jump(c, 0x88e9d62u); return;
return; }
case 0x88e9d62u: {
    {   /* 088e9d62 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88e9d62u; recomp_jump(c, 0x88e9d64u); return;
return; }
case 0x88e9d64u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9d64 FNSTSW AX */
    c->eip = 0x88e9d64u; recomp_jump(c, 0x88e9d66u); return;
return; }
case 0x88e9d66u: {
    {   /* 088e9d66 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9d66u; recomp_jump(c, 0x88e9d69u); return;
return; }
case 0x88e9d69u: {
    if (c->eflags_pf) { c->eip = 0x88e9d69u; recomp_jump(c, 0x88e9d77u); return; }  /* 088e9d69 JP 0x88e9d77 */
    c->eip = 0x88e9d69u; recomp_jump(c, 0x88e9d6bu); return;
return; }
case 0x88e9d6bu: {
    wr8(c->r[6], (uint8_t)(0xffu));  /* 088e9d6b MOV byte ptr [ESI],0xff */
    c->eip = 0x88e9d6bu; recomp_jump(c, 0x88e9d6eu); return;
return; }
case 0x88e9d6eu: {
    wr8((c->r[6] + 0x1u), (uint8_t)(0xffu));  /* 088e9d6e MOV byte ptr [ESI + 0x1],0xff */
    c->eip = 0x88e9d6eu; recomp_jump(c, 0x88e9d72u); return;
return; }
case 0x88e9d72u: {
    c->eip = 0x88e9d72u; recomp_jump(c, 0x88e9e42u); return;  /* 088e9d72 JMP 0x88e9e42 */
return; }
case 0x88e9d77u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 088e9d77 FLD float ptr [EBP + -0x10] */
    c->eip = 0x88e9d77u; recomp_jump(c, 0x88e9d7au); return;
return; }
case 0x88e9d7au: {
    fpush(c, (double)rdf32(0x88012f0u));  /* 088e9d7a FLD float ptr [0x88012f0] */
    c->eip = 0x88e9d7au; recomp_jump(c, 0x88e9d80u); return;
return; }
case 0x88e9d80u: {
    {   /* 088e9d80 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88e9d80u; recomp_jump(c, 0x88e9d82u); return;
return; }
case 0x88e9d82u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9d82 FNSTSW AX */
    c->eip = 0x88e9d82u; recomp_jump(c, 0x88e9d84u); return;
return; }
case 0x88e9d84u: {
    {   /* 088e9d84 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9d84u; recomp_jump(c, 0x88e9d87u); return;
return; }
case 0x88e9d87u: {
    if (!c->eflags_pf) { c->eip = 0x88e9d87u; recomp_jump(c, 0x88e9da3u); return; }  /* 088e9d87 JNP 0x88e9da3 */
    c->eip = 0x88e9d87u; recomp_jump(c, 0x88e9d89u); return;
return; }
case 0x88e9d89u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 088e9d89 FLD float ptr [EBP + -0x4] */
    c->eip = 0x88e9d89u; recomp_jump(c, 0x88e9d8cu); return;
return; }
case 0x88e9d8cu: {
    fpush(c, (double)rdf32(0x88012e4u));  /* 088e9d8c FLD float ptr [0x88012e4] */
    c->eip = 0x88e9d8cu; recomp_jump(c, 0x88e9d92u); return;
return; }
case 0x88e9d92u: {
    {   /* 088e9d92 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88e9d92u; recomp_jump(c, 0x88e9d94u); return;
return; }
case 0x88e9d94u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9d94 FNSTSW AX */
    c->eip = 0x88e9d94u; recomp_jump(c, 0x88e9d96u); return;
return; }
case 0x88e9d96u: {
    {   /* 088e9d96 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9d96u; recomp_jump(c, 0x88e9d99u); return;
return; }
case 0x88e9d99u: {
    if (!c->eflags_pf) { c->eip = 0x88e9d99u; recomp_jump(c, 0x88e9da3u); return; }  /* 088e9d99 JNP 0x88e9da3 */
    c->eip = 0x88e9d99u; recomp_jump(c, 0x88e9d9bu); return;
return; }
case 0x88e9d9bu: {
    {   /* 088e9d9b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9d9bu; recomp_jump(c, 0x88e9d9du); return;
return; }
case 0x88e9d9du: {
    {   /* 088e9d9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88e9d9du; recomp_jump(c, 0x88e9d9eu); return;
return; }
default: __builtin_trap(); } }
void fn_088e9d9e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9d9eu: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 088e9d9e MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x88e9d9eu; recomp_jump(c, 0x88e9da1u); return;
return; }
case 0x88e9da1u: {
    c->eip = 0x88e9da1u; recomp_jump(c, 0x88e9dadu); return;  /* 088e9da1 JMP 0x88e9dad */
return; }
case 0x88e9da3u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x6u));  /* 088e9da3 MOV dword ptr [EBP + 0x8],0x6 */
    c->eip = 0x88e9da3u; recomp_jump(c, 0x88e9daau); return;
return; }
case 0x88e9daau: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 088e9daa MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x88e9daau; recomp_jump(c, 0x88e9dadu); return;
return; }
case 0x88e9dadu: {
    {   /* 088e9dad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9dadu; recomp_jump(c, 0x88e9daeu); return;
return; }
case 0x88e9daeu: {
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 088e9dae LEA EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x88e9daeu; recomp_jump(c, 0x88e9db1u); return;
return; }
case 0x88e9db1u: {
    {   /* 088e9db1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9db1u; recomp_jump(c, 0x88e9db2u); return;
return; }
case 0x88e9db2u: {
    c->r[0] = (c->r[5] + 0xcu);  /* 088e9db2 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9db2u; recomp_jump(c, 0x88e9db5u); return;
return; }
case 0x88e9db5u: {
    {   /* 088e9db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9db5u; recomp_jump(c, 0x88e9db6u); return;
return; }
case 0x88e9db6u: {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 088e9db6 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e9db6u; recomp_jump(c, 0x88e9db9u); return;
return; }
case 0x88e9db9u: {
    {   /* 088e9db9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9db9u; recomp_jump(c, 0x88e9dbau); return;
return; }
case 0x88e9dbau: {
    {   /* 088e9dba CALL 0x88e8495 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9dbfu);
        recomp_call(c, 0x88e8495u);
    }
    c->eip = 0x88e9dbau; recomp_jump(c, 0x88e9dbfu); return;
return; }
case 0x88e9dbfu: {
    wr16((c->r[5] + 0xfffffffcu), c->fpu_cw);  /* 088e9dbf FNSTCW word ptr [EBP + -0x4] */
    c->eip = 0x88e9dbfu; recomp_jump(c, 0x88e9dc2u); return;
return; }
case 0x88e9dc2u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e9dc2 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e9dc2u; recomp_jump(c, 0x88e9dc5u); return;
return; }
case 0x88e9dc5u: {
    {   /* 088e9dc5 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9dc5u; recomp_jump(c, 0x88e9dcau); return;
return; }
case 0x88e9dcau: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 088e9dca MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x88e9dcau; recomp_jump(c, 0x88e9dcdu); return;
return; }
case 0x88e9dcdu: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 088e9dcd FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x88e9dcdu; recomp_jump(c, 0x88e9dd0u); return;
return; }
case 0x88e9dd0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 088e9dd0 FLD float ptr [EBP + -0xc] */
    c->eip = 0x88e9dd0u; recomp_jump(c, 0x88e9dd3u); return;
return; }
case 0x88e9dd3u: {
    {   /* 088e9dd3 FMUL float ptr [0x880172c] */
        double v_ = (double)rdf32(0x880172cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9dd3u; recomp_jump(c, 0x88e9dd9u); return;
return; }
case 0x88e9dd9u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e9dd9 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e9dd9u; recomp_jump(c, 0x88e9ddcu); return;
return; }
case 0x88e9ddcu: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 088e9ddc MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x88e9ddcu; recomp_jump(c, 0x88e9ddfu); return;
return; }
case 0x88e9ddfu: {
    {   /* 088e9ddf FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9ddfu; recomp_jump(c, 0x88e9de5u); return;
return; }
case 0x88e9de5u: {
    {   /* 088e9de5 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9de5u; recomp_jump(c, 0x88e9de8u); return;
return; }
case 0x88e9de8u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 088e9de8 FLD float ptr [EBP + -0x8] */
    c->eip = 0x88e9de8u; recomp_jump(c, 0x88e9debu); return;
return; }
case 0x88e9debu: {
    {   /* 088e9deb FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e9debu; recomp_jump(c, 0x88e9deeu); return;
return; }
case 0x88e9deeu: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e9dee FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e9deeu; recomp_jump(c, 0x88e9df1u); return;
return; }
case 0x88e9df1u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 088e9df1 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x88e9df1u; recomp_jump(c, 0x88e9df4u); return;
return; }
case 0x88e9df4u: {
    {   /* 088e9df4 FMUL float ptr [0x880172c] */
        double v_ = (double)rdf32(0x880172cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9df4u; recomp_jump(c, 0x88e9dfau); return;
return; }
case 0x88e9dfau: {
    {   /* 088e9dfa FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9dfau; recomp_jump(c, 0x88e9e00u); return;
return; }
case 0x88e9e00u: {
    {   /* 088e9e00 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9e00u; recomp_jump(c, 0x88e9e03u); return;
return; }
case 0x88e9e03u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e9e03 FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e9e03u; recomp_jump(c, 0x88e9e06u); return;
return; }
case 0x88e9e06u: {
    {   /* 088e9e06 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88e9e06u; recomp_jump(c, 0x88e9e09u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9e09(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9e09u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 088e9e09 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x88e9e09u; recomp_jump(c, 0x88e9e0cu); return;
return; }
case 0x88e9e0cu: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffecu)));  /* 088e9e0c FLDCW word ptr [EBP + -0x14] */
    c->eip = 0x88e9e0cu; recomp_jump(c, 0x88e9e0fu); return;
return; }
case 0x88e9e0fu: {
    {   /* 088e9e0f CMP EDI,0x8 */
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
    c->eip = 0x88e9e0fu; recomp_jump(c, 0x88e9e12u); return;
return; }
case 0x88e9e12u: {
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 088e9e12 MOVZX EDX,AL */
    c->eip = 0x88e9e12u; recomp_jump(c, 0x88e9e15u); return;
return; }
case 0x88e9e15u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 088e9e15 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x88e9e15u; recomp_jump(c, 0x88e9e18u); return;
return; }
case 0x88e9e18u: {
    c->r[2] = (uint32_t)((uint8_t)c->r[1]);  /* 088e9e18 MOVZX EDX,CL */
    c->eip = 0x88e9e18u; recomp_jump(c, 0x88e9e1bu); return;
return; }
case 0x88e9e1bu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9e1b FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9e1bu; recomp_jump(c, 0x88e9e1eu); return;
return; }
case 0x88e9e1eu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 088e9e1e MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x88e9e1eu; recomp_jump(c, 0x88e9e21u); return;
return; }
case 0x88e9e21u: {
    {   /* 088e9e21 FMUL float ptr [0x88012e8] */
        double v_ = (double)rdf32(0x88012e8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9e21u; recomp_jump(c, 0x88e9e27u); return;
return; }
case 0x88e9e27u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9e27 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9e27u; recomp_jump(c, 0x88e9e2au); return;
return; }
case 0x88e9e2au: {
    {   /* 088e9e2a FMUL float ptr [0x88012e8] */
        double v_ = (double)rdf32(0x88012e8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9e2au; recomp_jump(c, 0x88e9e30u); return;
return; }
case 0x88e9e30u: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 088e9e30 FST float ptr [EBP + 0xc] */
    c->eip = 0x88e9e30u; recomp_jump(c, 0x88e9e33u); return;
return; }
case 0x88e9e33u: {
    if (!c->eflags_zf) { c->eip = 0x88e9e33u; recomp_jump(c, 0x88e9e4fu); return; }  /* 088e9e33 JNE 0x88e9e4f */
    c->eip = 0x88e9e33u; recomp_jump(c, 0x88e9e35u); return;
return; }
case 0x88e9e35u: {
    {   /* 088e9e35 CMP AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9e35u; recomp_jump(c, 0x88e9e37u); return;
return; }
case 0x88e9e37u: {
    if (!c->eflags_zf) { c->eip = 0x88e9e37u; recomp_jump(c, 0x88e9eb7u); return; }  /* 088e9e37 JNE 0x88e9eb7 */
    c->eip = 0x88e9e37u; recomp_jump(c, 0x88e9e39u); return;
return; }
case 0x88e9e39u: {
    fdrop(c);  /* 088e9e39 FSTP ST0 */
    c->eip = 0x88e9e39u; recomp_jump(c, 0x88e9e3bu); return;
return; }
case 0x88e9e3bu: {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 088e9e3b MOV byte ptr [ESI],AL */
    c->eip = 0x88e9e3bu; recomp_jump(c, 0x88e9e3du); return;
return; }
case 0x88e9e3du: {
    fdrop(c);  /* 088e9e3d FSTP ST0 */
    c->eip = 0x88e9e3du; recomp_jump(c, 0x88e9e3fu); return;
return; }
case 0x88e9e3fu: {
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[1]));  /* 088e9e3f MOV byte ptr [ESI + 0x1],CL */
    c->eip = 0x88e9e3fu; recomp_jump(c, 0x88e9e42u); return;
return; }
case 0x88e9e42u: {
    {   /* 088e9e42 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9e42u; recomp_jump(c, 0x88e9e44u); return;
return; }
case 0x88e9e44u: {
    c->r[7] = (c->r[6] + 0x2u);  /* 088e9e44 LEA EDI,dword ptr [ESI + 0x2] */
    c->eip = 0x88e9e44u; recomp_jump(c, 0x88e9e47u); return;
return; }
case 0x88e9e47u: {
    stosd(c);  /* 088e9e47 STOSD */
    c->eip = 0x88e9e47u; recomp_jump(c, 0x88e9e48u); return;
return; }
case 0x88e9e48u: {
    stosw(c);  /* 088e9e48 STOSW */
    c->eip = 0x88e9e48u; recomp_jump(c, 0x88e9e4au); return;
return; }
case 0x88e9e4au: {
    c->eip = 0x88e9e4au; recomp_jump(c, 0x88ea0dau); return;  /* 088e9e4a JMP 0x88ea0da */
return; }
case 0x88e9e4fu: {
    {   /* 088e9e4f CMP EDI,0x6 */
        uint32_t a_ = c->r[7], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9e4fu; recomp_jump(c, 0x88e9e52u); return;
return; }
case 0x88e9e52u: {
    if (!c->eflags_zf) { c->eip = 0x88e9e52u; recomp_jump(c, 0x88e9eb7u); return; }  /* 088e9e52 JNE 0x88e9eb7 */
    c->eip = 0x88e9e52u; recomp_jump(c, 0x88e9e54u); return;
return; }
case 0x88e9e54u: {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 088e9e54 MOV byte ptr [ESI],AL */
    c->eip = 0x88e9e54u; recomp_jump(c, 0x88e9e56u); return;
return; }
case 0x88e9e56u: {
    fdrop(c);  /* 088e9e56 FSTP ST0 */
    c->eip = 0x88e9e56u; recomp_jump(c, 0x88e9e58u); return;
return; }
case 0x88e9e58u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9e58 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9e58u; recomp_jump(c, 0x88e9e5bu); return;
return; }
case 0x88e9e5bu: {
    {   /* 088e9e5b FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9e5bu; recomp_jump(c, 0x88e9e5eu); return;
return; }
case 0x88e9e5eu: {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 088e9e5e MOV dword ptr [EBP + -0x3c],EAX */
    c->eip = 0x88e9e5eu; recomp_jump(c, 0x88e9e61u); return;
return; }
case 0x88e9e61u: {
    {   /* 088e9e61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9e61u; recomp_jump(c, 0x88e9e63u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9e63(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9e63u: {
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[1]));  /* 088e9e63 MOV byte ptr [ESI + 0x1],CL */
    c->eip = 0x88e9e63u; recomp_jump(c, 0x88e9e66u); return;
return; }
case 0x88e9e66u: {
    {   /* 088e9e66 INC EAX */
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
    c->eip = 0x88e9e66u; recomp_jump(c, 0x88e9e67u); return;
return; }
case 0x88e9e67u: {
    {   /* 088e9e67 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9e67u; recomp_jump(c, 0x88e9e69u); return;
return; }
case 0x88e9e69u: {
    {   /* 088e9e69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e9e69u; recomp_jump(c, 0x88e9e6au); return;
return; }
case 0x88e9e6au: {
    {   /* 088e9e6a SUB ECX,EAX */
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
    c->eip = 0x88e9e6au; recomp_jump(c, 0x88e9e6cu); return;
return; }
case 0x88e9e6cu: {
    {   /* 088e9e6c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9e6cu; recomp_jump(c, 0x88e9e6eu); return;
return; }
case 0x88e9e6eu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 088e9e6e MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x88e9e6eu; recomp_jump(c, 0x88e9e71u); return;
return; }
case 0x88e9e71u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9e71 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9e71u; recomp_jump(c, 0x88e9e74u); return;
return; }
case 0x88e9e74u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9e74u; recomp_jump(c, 0x88e9e7cu); return; }  /* 088e9e74 JGE 0x88e9e7c */
    c->eip = 0x88e9e74u; recomp_jump(c, 0x88e9e76u); return;
return; }
case 0x88e9e76u: {
    {   /* 088e9e76 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9e76u; recomp_jump(c, 0x88e9e7cu); return;
return; }
case 0x88e9e7cu: {
    {   /* 088e9e7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9e7cu; recomp_jump(c, 0x88e9e7eu); return;
return; }
case 0x88e9e7eu: {
    {   /* 088e9e7e FMUL float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9e7eu; recomp_jump(c, 0x88e9e81u); return;
return; }
case 0x88e9e81u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 088e9e81 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x88e9e81u; recomp_jump(c, 0x88e9e84u); return;
return; }
case 0x88e9e84u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9e84 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9e84u; recomp_jump(c, 0x88e9e87u); return;
return; }
case 0x88e9e87u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9e87u; recomp_jump(c, 0x88e9e8fu); return; }  /* 088e9e87 JGE 0x88e9e8f */
    c->eip = 0x88e9e87u; recomp_jump(c, 0x88e9e89u); return;
return; }
case 0x88e9e89u: {
    {   /* 088e9e89 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9e89u; recomp_jump(c, 0x88e9e8fu); return;
return; }
case 0x88e9e8fu: {
    {   /* 088e9e8f FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9e8fu; recomp_jump(c, 0x88e9e92u); return;
return; }
case 0x88e9e92u: {
    {   /* 088e9e92 INC EAX */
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
    c->eip = 0x88e9e92u; recomp_jump(c, 0x88e9e93u); return;
return; }
case 0x88e9e93u: {
    {   /* 088e9e93 CMP EAX,0x5 */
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
    c->eip = 0x88e9e93u; recomp_jump(c, 0x88e9e96u); return;
return; }
case 0x88e9e96u: {
    {   /* 088e9e96 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9e96u; recomp_jump(c, 0x88e9e98u); return;
return; }
case 0x88e9e98u: {
    {   /* 088e9e98 FMUL float ptr [0x8805328] */
        double v_ = (double)rdf32(0x8805328u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9e98u; recomp_jump(c, 0x88e9e9eu); return;
return; }
case 0x88e9e9eu: {
    {   /* 088e9e9e FSTP float ptr [EBP + EAX*0x4 + -0x40] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9e9eu; recomp_jump(c, 0x88e9ea2u); return;
return; }
case 0x88e9ea2u: {
    if (c->eflags_cf) { c->eip = 0x88e9ea2u; recomp_jump(c, 0x88e9e67u); return; }  /* 088e9ea2 JB 0x88e9e67 */
    c->eip = 0x88e9ea2u; recomp_jump(c, 0x88e9ea4u); return;
return; }
case 0x88e9ea4u: {
    fpush(c, 0.0);  /* 088e9ea4 FLDZ */
    c->eip = 0x88e9ea4u; recomp_jump(c, 0x88e9ea6u); return;
return; }
case 0x88e9ea6u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x8807858u));  /* 088e9ea6 MOV dword ptr [EBP + -0x8],0x8807858 */
    c->eip = 0x88e9ea6u; recomp_jump(c, 0x88e9eadu); return;
return; }
case 0x88e9eadu: {
    {   /* 088e9ead FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9eadu; recomp_jump(c, 0x88e9eb0u); return;
return; }
case 0x88e9eb0u: {
    fpush(c, 1.0);  /* 088e9eb0 FLD1 */
    c->eip = 0x88e9eb0u; recomp_jump(c, 0x88e9eb2u); return;
return; }
case 0x88e9eb2u: {
    {   /* 088e9eb2 FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9eb2u; recomp_jump(c, 0x88e9eb5u); return;
return; }
case 0x88e9eb5u: {
    c->eip = 0x88e9eb5u; recomp_jump(c, 0x88e9f09u); return;  /* 088e9eb5 JMP 0x88e9f09 */
return; }
case 0x88e9eb7u: {
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 088e9eb7 MOV byte ptr [ESI + 0x1],AL */
    c->eip = 0x88e9eb7u; recomp_jump(c, 0x88e9ebau); return;
return; }
case 0x88e9ebau: {
    {   /* 088e9eba FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9ebau; recomp_jump(c, 0x88e9ebdu); return;
return; }
case 0x88e9ebdu: {
    {   /* 088e9ebd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ebdu; recomp_jump(c, 0x88e9ebfu); return;
return; }
default: __builtin_trap(); } }
void fn_088e9ebf(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9ebfu: {
    {   /* 088e9ebf FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9ebfu; recomp_jump(c, 0x88e9ec2u); return;
return; }
case 0x88e9ec2u: {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[1]));  /* 088e9ec2 MOV byte ptr [ESI],CL */
    c->eip = 0x88e9ec2u; recomp_jump(c, 0x88e9ec4u); return;
return; }
case 0x88e9ec4u: {
    {   /* 088e9ec4 INC EAX */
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
    c->eip = 0x88e9ec4u; recomp_jump(c, 0x88e9ec5u); return;
return; }
case 0x88e9ec5u: {
    {   /* 088e9ec5 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9ec5u; recomp_jump(c, 0x88e9ec7u); return;
return; }
case 0x88e9ec7u: {
    {   /* 088e9ec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e9ec7u; recomp_jump(c, 0x88e9ec8u); return;
return; }
case 0x88e9ec8u: {
    {   /* 088e9ec8 SUB ECX,EAX */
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
    c->eip = 0x88e9ec8u; recomp_jump(c, 0x88e9ecau); return;
return; }
case 0x88e9ecau: {
    {   /* 088e9eca TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ecau; recomp_jump(c, 0x88e9eccu); return;
return; }
case 0x88e9eccu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 088e9ecc MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x88e9eccu; recomp_jump(c, 0x88e9ecfu); return;
return; }
case 0x88e9ecfu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9ecf FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9ecfu; recomp_jump(c, 0x88e9ed2u); return;
return; }
case 0x88e9ed2u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9ed2u; recomp_jump(c, 0x88e9edau); return; }  /* 088e9ed2 JGE 0x88e9eda */
    c->eip = 0x88e9ed2u; recomp_jump(c, 0x88e9ed4u); return;
return; }
case 0x88e9ed4u: {
    {   /* 088e9ed4 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9ed4u; recomp_jump(c, 0x88e9edau); return;
return; }
case 0x88e9edau: {
    {   /* 088e9eda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9edau; recomp_jump(c, 0x88e9edcu); return;
return; }
case 0x88e9edcu: {
    {   /* 088e9edc FMUL float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9edcu; recomp_jump(c, 0x88e9edfu); return;
return; }
case 0x88e9edfu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 088e9edf MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x88e9edfu; recomp_jump(c, 0x88e9ee2u); return;
return; }
case 0x88e9ee2u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9ee2 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9ee2u; recomp_jump(c, 0x88e9ee5u); return;
return; }
case 0x88e9ee5u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9ee5u; recomp_jump(c, 0x88e9eedu); return; }  /* 088e9ee5 JGE 0x88e9eed */
    c->eip = 0x88e9ee5u; recomp_jump(c, 0x88e9ee7u); return;
return; }
case 0x88e9ee7u: {
    {   /* 088e9ee7 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9ee7u; recomp_jump(c, 0x88e9eedu); return;
return; }
case 0x88e9eedu: {
    {   /* 088e9eed FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9eedu; recomp_jump(c, 0x88e9ef0u); return;
return; }
case 0x88e9ef0u: {
    {   /* 088e9ef0 INC EAX */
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
    c->eip = 0x88e9ef0u; recomp_jump(c, 0x88e9ef1u); return;
return; }
case 0x88e9ef1u: {
    {   /* 088e9ef1 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9ef1u; recomp_jump(c, 0x88e9ef4u); return;
return; }
case 0x88e9ef4u: {
    {   /* 088e9ef4 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9ef4u; recomp_jump(c, 0x88e9ef6u); return;
return; }
case 0x88e9ef6u: {
    {   /* 088e9ef6 FMUL float ptr [0x88052f0] */
        double v_ = (double)rdf32(0x88052f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9ef6u; recomp_jump(c, 0x88e9efcu); return;
return; }
case 0x88e9efcu: {
    {   /* 088e9efc FSTP float ptr [EBP + EAX*0x4 + -0x40] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9efcu; recomp_jump(c, 0x88e9f00u); return;
return; }
case 0x88e9f00u: {
    if (c->eflags_cf) { c->eip = 0x88e9f00u; recomp_jump(c, 0x88e9ec5u); return; }  /* 088e9f00 JB 0x88e9ec5 */
    c->eip = 0x88e9f00u; recomp_jump(c, 0x88e9f02u); return;
return; }
case 0x88e9f02u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x8807838u));  /* 088e9f02 MOV dword ptr [EBP + -0x8],0x8807838 */
    c->eip = 0x88e9f02u; recomp_jump(c, 0x88e9f09u); return;
return; }
case 0x88e9f09u: {
    {   /* 088e9f09 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9f09u; recomp_jump(c, 0x88e9f0au); return;
return; }
case 0x88e9f0au: {
    {   /* 088e9f0a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9f0au; recomp_jump(c, 0x88e9f0cu); return;
return; }
case 0x88e9f0cu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 088e9f0c MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x88e9f0cu; recomp_jump(c, 0x88e9f0fu); return;
return; }
case 0x88e9f0fu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 088e9f0f FILD dword ptr [EBP + 0xc] */
    c->eip = 0x88e9f0fu; recomp_jump(c, 0x88e9f12u); return;
return; }
case 0x88e9f12u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x88e9f12u; recomp_jump(c, 0x88e9f1au); return; }  /* 088e9f12 JGE 0x88e9f1a */
    c->eip = 0x88e9f12u; recomp_jump(c, 0x88e9f14u); return;
return; }
case 0x88e9f14u: {
    {   /* 088e9f14 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9f14u; recomp_jump(c, 0x88e9f1au); return;
return; }
case 0x88e9f1au: {
    {   /* 088e9f1a FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9f1au; recomp_jump(c, 0x88e9f1du); return;
return; }
default: __builtin_trap(); } }
void fn_088e9f1d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9f1du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e9f1d FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e9f1du; recomp_jump(c, 0x88e9f20u); return;
return; }
case 0x88e9f20u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e9f20 FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e9f20u; recomp_jump(c, 0x88e9f23u); return;
return; }
case 0x88e9f23u: {
    {   /* 088e9f23 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88e9f23u; recomp_jump(c, 0x88e9f25u); return;
return; }
case 0x88e9f25u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9f25 FNSTSW AX */
    c->eip = 0x88e9f25u; recomp_jump(c, 0x88e9f27u); return;
return; }
case 0x88e9f27u: {
    {   /* 088e9f27 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9f27u; recomp_jump(c, 0x88e9f2au); return;
return; }
case 0x88e9f2au: {
    if (!c->eflags_pf) { c->eip = 0x88e9f2au; recomp_jump(c, 0x88e9f37u); return; }  /* 088e9f2a JNP 0x88e9f37 */
    c->eip = 0x88e9f2au; recomp_jump(c, 0x88e9f2cu); return;
return; }
case 0x88e9f2cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e9f2c FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e9f2cu; recomp_jump(c, 0x88e9f2fu); return;
return; }
case 0x88e9f2fu: {
    {   /* 088e9f2f FSUB float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9f2fu; recomp_jump(c, 0x88e9f32u); return;
return; }
case 0x88e9f32u: {
    {   /* 088e9f32 FDIVR float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x88e9f32u; recomp_jump(c, 0x88e9f35u); return;
return; }
case 0x88e9f35u: {
    c->eip = 0x88e9f35u; recomp_jump(c, 0x88e9f39u); return;  /* 088e9f35 JMP 0x88e9f39 */
return; }
case 0x88e9f37u: {
    fpush(c, 0.0);  /* 088e9f37 FLDZ */
    c->eip = 0x88e9f37u; recomp_jump(c, 0x88e9f39u); return;
return; }
case 0x88e9f39u: {
    {   /* 088e9f39 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9f39u; recomp_jump(c, 0x88e9f3du); return;
return; }
case 0x88e9f3du: {
    {   /* 088e9f3d FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9f3du; recomp_jump(c, 0x88e9f40u); return;
return; }
case 0x88e9f40u: {
    if (c->eflags_zf) { c->eip = 0x88e9f40u; recomp_jump(c, 0x88e9f4fu); return; }  /* 088e9f40 JE 0x88e9f4f */
    c->eip = 0x88e9f40u; recomp_jump(c, 0x88e9f42u); return;
return; }
case 0x88e9f42u: {
    {   /* 088e9f42 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9f42u; recomp_jump(c, 0x88e9f44u); return;
return; }
case 0x88e9f44u: {
    {   /* 088e9f44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88e9f44u; recomp_jump(c, 0x88e9f45u); return;
return; }
case 0x88e9f45u: {
    {   /* 088e9f45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9f45u; recomp_jump(c, 0x88e9f47u); return;
return; }
case 0x88e9f47u: {
    c->r[7] = (c->r[5] + 0xffffff60u);  /* 088e9f47 LEA EDI,dword ptr [EBP + -0xa0] */
    c->eip = 0x88e9f47u; recomp_jump(c, 0x88e9f4du); return;
return; }
case 0x88e9f4du: {
    rep_stosd(c);  /* 088e9f4d STOSD.REP */
    c->eip = 0x88e9f4du; recomp_jump(c, 0x88e9f4fu); return;
return; }
case 0x88e9f4fu: {
    wr16((c->r[5] + 0xcu), c->fpu_cw);  /* 088e9f4f FNSTCW word ptr [EBP + 0xc] */
    c->eip = 0x88e9f4fu; recomp_jump(c, 0x88e9f52u); return;
return; }
case 0x88e9f52u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9f52 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9f52u; recomp_jump(c, 0x88e9f55u); return;
return; }
case 0x88e9f55u: {
    {   /* 088e9f55 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9f55u; recomp_jump(c, 0x88e9f5au); return;
return; }
case 0x88e9f5au: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e9f5a MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e9f5au; recomp_jump(c, 0x88e9f5du); return;
return; }
case 0x88e9f5du: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 088e9f5d FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x88e9f5du; recomp_jump(c, 0x88e9f60u); return;
return; }
case 0x88e9f60u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088e9f60 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88e9f60u; recomp_jump(c, 0x88e9f63u); return;
return; }
case 0x88e9f63u: {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 088e9f63 MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x88e9f63u; recomp_jump(c, 0x88e9f66u); return;
return; }
case 0x88e9f66u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 088e9f66 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x88e9f66u; recomp_jump(c, 0x88e9f69u); return;
return; }
case 0x88e9f69u: {
    {   /* 088e9f69 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9f69u; recomp_jump(c, 0x88e9f6bu); return;
return; }
case 0x88e9f6bu: {
    c->r[1] = (c->r[6] + 0x3u);  /* 088e9f6b LEA ECX,dword ptr [ESI + 0x3] */
    c->eip = 0x88e9f6bu; recomp_jump(c, 0x88e9f6eu); return;
return; }
case 0x88e9f6eu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 088e9f6e MOV dword ptr [EBP + -0x10],EDX */
    c->eip = 0x88e9f6eu; recomp_jump(c, 0x88e9f71u); return;
return; }
case 0x88e9f71u: {
    {   /* 088e9f71 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9f71u; recomp_jump(c, 0x88e9f73u); return;
return; }
case 0x88e9f73u: {
    c->r[7] = (c->r[0] + 0x8u);  /* 088e9f73 LEA EDI,dword ptr [EAX + 0x8] */
    c->eip = 0x88e9f73u; recomp_jump(c, 0x88e9f76u); return;
return; }
default: __builtin_trap(); } }
void fn_088e9f76(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9f76u: {
    {   /* 088e9f76 CMP EAX,EDI */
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
    c->eip = 0x88e9f76u; recomp_jump(c, 0x88e9f78u); return;
return; }
case 0x88e9f78u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 088e9f78 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x88e9f78u; recomp_jump(c, 0x88e9f7bu); return;
return; }
case 0x88e9f7bu: {
    c->r[6] = c->r[0];  /* 088e9f7b MOV ESI,EAX */
    c->eip = 0x88e9f7bu; recomp_jump(c, 0x88e9f7du); return;
return; }
case 0x88e9f7du: {
    if (!c->eflags_cf) { c->eip = 0x88e9f7du; recomp_jump(c, 0x88ea0b7u); return; }  /* 088e9f7d JAE 0x88ea0b7 */
    c->eip = 0x88e9f7du; recomp_jump(c, 0x88e9f83u); return;
return; }
case 0x88e9f83u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 088e9f83 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x88e9f83u; recomp_jump(c, 0x88e9f86u); return;
return; }
case 0x88e9f86u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088e9f86 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88e9f86u; recomp_jump(c, 0x88e9f89u); return;
return; }
case 0x88e9f89u: {
    {   /* 088e9f89 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88e9f89u; recomp_jump(c, 0x88e9f8du); return;
return; }
case 0x88e9f8du: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 088e9f8d MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x88e9f8du; recomp_jump(c, 0x88e9f90u); return;
return; }
case 0x88e9f90u: {
    c->r[0] = rd32(c->r[0]);  /* 088e9f90 MOV EAX,dword ptr [EAX] */
    c->eip = 0x88e9f90u; recomp_jump(c, 0x88e9f92u); return;
return; }
case 0x88e9f92u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 088e9f92 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x88e9f92u; recomp_jump(c, 0x88e9f95u); return;
return; }
case 0x88e9f95u: {
    if (c->eflags_zf) { c->eip = 0x88e9f95u; recomp_jump(c, 0x88e9fa4u); return; }  /* 088e9f95 JE 0x88e9fa4 */
    c->eip = 0x88e9f95u; recomp_jump(c, 0x88e9f97u); return;
return; }
case 0x88e9f97u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e9f97 FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e9f97u; recomp_jump(c, 0x88e9f9au); return;
return; }
case 0x88e9f9au: {
    {   /* 088e9f9a FADD float ptr [EBP + ESI*0x4 + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + c->r[6] * 4u + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9f9au; recomp_jump(c, 0x88e9fa1u); return;
return; }
case 0x88e9fa1u: {
    {   /* 088e9fa1 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88e9fa1u; recomp_jump(c, 0x88e9fa4u); return;
return; }
case 0x88e9fa4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088e9fa4 FLD float ptr [EBP + 0xc] */
    c->eip = 0x88e9fa4u; recomp_jump(c, 0x88e9fa7u); return;
return; }
case 0x88e9fa7u: {
    {   /* 088e9fa7 FSUB float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88e9fa7u; recomp_jump(c, 0x88e9faau); return;
return; }
case 0x88e9faau: {
    {   /* 088e9faa FMUL float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9faau; recomp_jump(c, 0x88e9fadu); return;
return; }
case 0x88e9fadu: {
    fcom(c, ST(c, 0), (double)rdf32(0x88012f0u));  /* 088e9fad FCOM float ptr [0x88012f0] */
    c->eip = 0x88e9fadu; recomp_jump(c, 0x88e9fb3u); return;
return; }
case 0x88e9fb3u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9fb3 FNSTSW AX */
    c->eip = 0x88e9fb3u; recomp_jump(c, 0x88e9fb5u); return;
return; }
case 0x88e9fb5u: {
    {   /* 088e9fb5 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9fb5u; recomp_jump(c, 0x88e9fb8u); return;
return; }
case 0x88e9fb8u: {
    if (c->eflags_pf) { c->eip = 0x88e9fb8u; recomp_jump(c, 0x88e9fddu); return; }  /* 088e9fb8 JP 0x88e9fdd */
    c->eip = 0x88e9fb8u; recomp_jump(c, 0x88e9fbau); return;
return; }
case 0x88e9fbau: {
    {   /* 088e9fba CMP dword ptr [EBP + 0x8],0x6 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x88e9fbau; recomp_jump(c, 0x88e9fbeu); return;
return; }
case 0x88e9fbeu: {
    fdrop(c);  /* 088e9fbe FSTP ST0 */
    c->eip = 0x88e9fbeu; recomp_jump(c, 0x88e9fc0u); return;
return; }
case 0x88e9fc0u: {
    if (!c->eflags_zf) { c->eip = 0x88e9fc0u; recomp_jump(c, 0x88e9fd9u); return; }  /* 088e9fc0 JNE 0x88e9fd9 */
    c->eip = 0x88e9fc0u; recomp_jump(c, 0x88e9fc2u); return;
return; }
case 0x88e9fc2u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 088e9fc2 FLD float ptr [EBP + -0x40] */
    c->eip = 0x88e9fc2u; recomp_jump(c, 0x88e9fc5u); return;
return; }
case 0x88e9fc5u: {
    {   /* 088e9fc5 FMUL float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9fc5u; recomp_jump(c, 0x88e9fcbu); return;
return; }
case 0x88e9fcbu: {
    {   /* 088e9fcb FCOMP float ptr [EBP + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x88e9fcbu; recomp_jump(c, 0x88e9fceu); return;
return; }
case 0x88e9fceu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9fce FNSTSW AX */
    c->eip = 0x88e9fceu; recomp_jump(c, 0x88e9fd0u); return;
return; }
case 0x88e9fd0u: {
    {   /* 088e9fd0 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9fd0u; recomp_jump(c, 0x88e9fd3u); return;
return; }
case 0x88e9fd3u: {
    if (!c->eflags_zf) { c->eip = 0x88e9fd3u; recomp_jump(c, 0x88e9fd9u); return; }  /* 088e9fd3 JNE 0x88e9fd9 */
    c->eip = 0x88e9fd3u; recomp_jump(c, 0x88e9fd5u); return;
return; }
case 0x88e9fd5u: {
    {   /* 088e9fd5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88e9fd5u; recomp_jump(c, 0x88e9fd7u); return;
return; }
case 0x88e9fd7u: {
    c->eip = 0x88e9fd7u; recomp_jump(c, 0x88ea00au); return;  /* 088e9fd7 JMP 0x88ea00a */
return; }
default: __builtin_trap(); } }
void fn_088e9fd9(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88e9fd9u: {
    {   /* 088e9fd9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9fd9u; recomp_jump(c, 0x88e9fdbu); return;
return; }
case 0x88e9fdbu: {
    c->eip = 0x88e9fdbu; recomp_jump(c, 0x88ea02au); return;  /* 088e9fdb JMP 0x88ea02a */
return; }
case 0x88e9fddu: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 088e9fdd FCOM float ptr [EBP + -0xc] */
    c->eip = 0x88e9fddu; recomp_jump(c, 0x88e9fe0u); return;
return; }
case 0x88e9fe0u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088e9fe0 FNSTSW AX */
    c->eip = 0x88e9fe0u; recomp_jump(c, 0x88e9fe2u); return;
return; }
case 0x88e9fe2u: {
    {   /* 088e9fe2 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88e9fe2u; recomp_jump(c, 0x88e9fe5u); return;
return; }
case 0x88e9fe5u: {
    if (!c->eflags_zf) { c->eip = 0x88e9fe5u; recomp_jump(c, 0x88ea012u); return; }  /* 088e9fe5 JNE 0x88ea012 */
    c->eip = 0x88e9fe5u; recomp_jump(c, 0x88e9fe7u); return;
return; }
case 0x88e9fe7u: {
    {   /* 088e9fe7 CMP dword ptr [EBP + 0x8],0x6 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x88e9fe7u; recomp_jump(c, 0x88e9febu); return;
return; }
case 0x88e9febu: {
    fdrop(c);  /* 088e9feb FSTP ST0 */
    c->eip = 0x88e9febu; recomp_jump(c, 0x88e9fedu); return;
return; }
case 0x88e9fedu: {
    if (!c->eflags_zf) { c->eip = 0x88e9fedu; recomp_jump(c, 0x88ea00du); return; }  /* 088e9fed JNE 0x88ea00d */
    c->eip = 0x88e9fedu; recomp_jump(c, 0x88e9fefu); return;
return; }
case 0x88e9fefu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 088e9fef FLD float ptr [EBP + -0x3c] */
    c->eip = 0x88e9fefu; recomp_jump(c, 0x88e9ff2u); return;
return; }
case 0x88e9ff2u: {
    {   /* 088e9ff2 FADD float ptr [0x88012e4] */
        double v_ = (double)rdf32(0x88012e4u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88e9ff2u; recomp_jump(c, 0x88e9ff8u); return;
return; }
case 0x88e9ff8u: {
    {   /* 088e9ff8 FMUL float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88e9ff8u; recomp_jump(c, 0x88e9ffeu); return;
return; }
case 0x88e9ffeu: {
    {   /* 088e9ffe FCOMP float ptr [EBP + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x88e9ffeu; recomp_jump(c, 0x88ea001u); return;
return; }
case 0x88ea001u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088ea001 FNSTSW AX */
    c->eip = 0x88ea001u; recomp_jump(c, 0x88ea003u); return;
return; }
case 0x88ea003u: {
    {   /* 088ea003 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea003u; recomp_jump(c, 0x88ea006u); return;
return; }
case 0x88ea006u: {
    if (c->eflags_pf) { c->eip = 0x88ea006u; recomp_jump(c, 0x88ea00du); return; }  /* 088ea006 JP 0x88ea00d */
    c->eip = 0x88ea006u; recomp_jump(c, 0x88ea008u); return;
return; }
case 0x88ea008u: {
    {   /* 088ea008 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea008u; recomp_jump(c, 0x88ea00au); return;
return; }
case 0x88ea00au: {
    {   /* 088ea00a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0x88ea00au; recomp_jump(c, 0x88ea00bu); return;
return; }
case 0x88ea00bu: {
    c->eip = 0x88ea00bu; recomp_jump(c, 0x88ea02au); return;  /* 088ea00b JMP 0x88ea02a */
return; }
case 0x88ea00du: {
    {   /* 088ea00d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea00du; recomp_jump(c, 0x88ea00fu); return;
return; }
case 0x88ea00fu: {
    {   /* 088ea00f INC EAX */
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
    c->eip = 0x88ea00fu; recomp_jump(c, 0x88ea010u); return;
return; }
case 0x88ea010u: {
    c->eip = 0x88ea010u; recomp_jump(c, 0x88ea02au); return;  /* 088ea010 JMP 0x88ea02a */
return; }
case 0x88ea012u: {
    {   /* 088ea012 FADD float ptr [0x88012dc] */
        double v_ = (double)rdf32(0x88012dcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ea012u; recomp_jump(c, 0x88ea018u); return;
return; }
case 0x88ea018u: {
    {   /* 088ea018 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ea018u; recomp_jump(c, 0x88ea01bu); return;
return; }
case 0x88ea01bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 088ea01b FLD float ptr [EBP + -0x18] */
    c->eip = 0x88ea01bu; recomp_jump(c, 0x88ea01eu); return;
return; }
case 0x88ea01eu: {
    {   /* 088ea01e FISTP dword ptr [EBP + -0x20] */
        wr32((c->r[5] + 0xffffffe0u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88ea01eu; recomp_jump(c, 0x88ea021u); return;
return; }
case 0x88ea021u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 088ea021 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x88ea021u; recomp_jump(c, 0x88ea024u); return;
return; }
case 0x88ea024u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 088ea024 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x88ea024u; recomp_jump(c, 0x88ea027u); return;
return; }
case 0x88ea027u: {
    c->r[0] = rd32((c->r[2] + c->r[0] * 4u));  /* 088ea027 MOV EAX,dword ptr [EDX + EAX*0x4] */
    c->eip = 0x88ea027u; recomp_jump(c, 0x88ea02au); return;
return; }
case 0x88ea02au: {
    c->r[2] = c->r[0];  /* 088ea02a MOV EDX,EAX */
    c->eip = 0x88ea02au; recomp_jump(c, 0x88ea02cu); return;
return; }
case 0x88ea02cu: {
    c->r[2] = shl32_f(c, c->r[2], 0x15u);  /* 088ea02c SHL EDX,0x15 */
    c->eip = 0x88ea02cu; recomp_jump(c, 0x88ea02fu); return;
return; }
case 0x88ea02fu: {
    c->r[3] = shr32_f(c, c->r[3], 0x3u);  /* 088ea02f SHR EBX,0x3 */
    c->eip = 0x88ea02fu; recomp_jump(c, 0x88ea032u); return;
return; }
default: __builtin_trap(); } }
void fn_088ea032(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88ea032u: {
    {   /* 088ea032 OR EBX,EDX */
        uint32_t r_ = (c->r[3] | c->r[2]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea032u; recomp_jump(c, 0x88ea034u); return;
return; }
case 0x88ea034u: {
    {   /* 088ea034 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x88ea034u; recomp_jump(c, 0x88ea038u); return;
return; }
case 0x88ea038u: {
    if (c->eflags_zf) { c->eip = 0x88ea038u; recomp_jump(c, 0x88ea0a7u); return; }  /* 088ea038 JE 0x88ea0a7 */
    c->eip = 0x88ea038u; recomp_jump(c, 0x88ea03au); return;
return; }
case 0x88ea03au: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 088ea03a FLD float ptr [EBP + 0xc] */
    c->eip = 0x88ea03au; recomp_jump(c, 0x88ea03du); return;
return; }
case 0x88ea03du: {
    c->r[2] = c->r[6];  /* 088ea03d MOV EDX,ESI */
    c->eip = 0x88ea03du; recomp_jump(c, 0x88ea03fu); return;
return; }
case 0x88ea03fu: {
    {   /* 088ea03f FSUB float ptr [EBP + EAX*0x4 + -0x40] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] * 4u + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x88ea03fu; recomp_jump(c, 0x88ea043u); return;
return; }
case 0x88ea043u: {
    {   /* 088ea043 AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea043u; recomp_jump(c, 0x88ea046u); return;
return; }
case 0x88ea046u: {
    {   /* 088ea046 CMP EDX,0x3 */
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
    c->eip = 0x88ea046u; recomp_jump(c, 0x88ea049u); return;
return; }
case 0x88ea049u: {
    if (c->eflags_zf) { c->eip = 0x88ea049u; recomp_jump(c, 0x88ea05eu); return; }  /* 088ea049 JE 0x88ea05e */
    c->eip = 0x88ea049u; recomp_jump(c, 0x88ea04bu); return;
return; }
case 0x88ea04bu: {
    fpush(c, (double)rdf32(0x8807834u));  /* 088ea04b FLD float ptr [0x8807834] */
    c->eip = 0x88ea04bu; recomp_jump(c, 0x88ea051u); return;
return; }
case 0x88ea051u: {
    c->r[0] = (c->r[5] + c->r[6] * 4u + 0xffffff64u);  /* 088ea051 LEA EAX,dword ptr [EBP + ESI*0x4 + -0x9c] */
    c->eip = 0x88ea051u; recomp_jump(c, 0x88ea058u); return;
return; }
case 0x88ea058u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088ea058 FMUL ST1 */
    c->eip = 0x88ea058u; recomp_jump(c, 0x88ea05au); return;
return; }
case 0x88ea05au: {
    {   /* 088ea05a FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ea05au; recomp_jump(c, 0x88ea05cu); return;
return; }
case 0x88ea05cu: {
    {   /* 088ea05c FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ea05cu; recomp_jump(c, 0x88ea05eu); return;
return; }
case 0x88ea05eu: {
    {   /* 088ea05e CMP ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea05eu; recomp_jump(c, 0x88ea061u); return;
return; }
case 0x88ea061u: {
    if (!c->eflags_cf) { c->eip = 0x88ea061u; recomp_jump(c, 0x88ea0a5u); return; }  /* 088ea061 JAE 0x88ea0a5 */
    c->eip = 0x88ea061u; recomp_jump(c, 0x88ea063u); return;
return; }
case 0x88ea063u: {
    {   /* 088ea063 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea063u; recomp_jump(c, 0x88ea065u); return;
return; }
case 0x88ea065u: {
    if (c->eflags_zf) { c->eip = 0x88ea065u; recomp_jump(c, 0x88ea07au); return; }  /* 088ea065 JE 0x88ea07a */
    c->eip = 0x88ea065u; recomp_jump(c, 0x88ea067u); return;
return; }
case 0x88ea067u: {
    fpush(c, (double)rdf32(0x880535cu));  /* 088ea067 FLD float ptr [0x880535c] */
    c->eip = 0x88ea067u; recomp_jump(c, 0x88ea06du); return;
return; }
case 0x88ea06du: {
    c->r[0] = (c->r[5] + c->r[6] * 4u + 0xffffff6cu);  /* 088ea06d LEA EAX,dword ptr [EBP + ESI*0x4 + -0x94] */
    c->eip = 0x88ea06du; recomp_jump(c, 0x88ea074u); return;
return; }
case 0x88ea074u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088ea074 FMUL ST1 */
    c->eip = 0x88ea074u; recomp_jump(c, 0x88ea076u); return;
return; }
case 0x88ea076u: {
    {   /* 088ea076 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ea076u; recomp_jump(c, 0x88ea078u); return;
return; }
case 0x88ea078u: {
    {   /* 088ea078 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ea078u; recomp_jump(c, 0x88ea07au); return;
return; }
case 0x88ea07au: {
    {   /* 088ea07a CMP EDX,0x3 */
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
    c->eip = 0x88ea07au; recomp_jump(c, 0x88ea07du); return;
return; }
case 0x88ea07du: {
    fpush(c, (double)rdf32(0x880549cu));  /* 088ea07d FLD float ptr [0x880549c] */
    c->eip = 0x88ea07du; recomp_jump(c, 0x88ea083u); return;
return; }
case 0x88ea083u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 088ea083 FMUL ST1 */
    c->eip = 0x88ea083u; recomp_jump(c, 0x88ea085u); return;
return; }
case 0x88ea085u: {
    c->r[0] = (c->r[5] + c->r[6] * 4u + 0xffffff70u);  /* 088ea085 LEA EAX,dword ptr [EBP + ESI*0x4 + -0x90] */
    c->eip = 0x88ea085u; recomp_jump(c, 0x88ea08cu); return;
return; }
case 0x88ea08cu: {
    {   /* 088ea08c FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ea08cu; recomp_jump(c, 0x88ea08eu); return;
return; }
case 0x88ea08eu: {
    {   /* 088ea08e FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ea08eu; recomp_jump(c, 0x88ea090u); return;
return; }
case 0x88ea090u: {
    if (c->eflags_zf) { c->eip = 0x88ea090u; recomp_jump(c, 0x88ea0a5u); return; }  /* 088ea090 JE 0x88ea0a5 */
    c->eip = 0x88ea090u; recomp_jump(c, 0x88ea092u); return;
return; }
case 0x88ea092u: {
    {   /* 088ea092 FMUL float ptr [0x8801794] */
        double v_ = (double)rdf32(0x8801794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x88ea092u; recomp_jump(c, 0x88ea098u); return;
return; }
case 0x88ea098u: {
    c->r[0] = (c->r[5] + c->r[6] * 4u + 0xffffff74u);  /* 088ea098 LEA EAX,dword ptr [EBP + ESI*0x4 + -0x8c] */
    c->eip = 0x88ea098u; recomp_jump(c, 0x88ea09fu); return;
return; }
default: __builtin_trap(); } }
void fn_088ea09f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88ea09fu: {
    {   /* 088ea09f FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x88ea09fu; recomp_jump(c, 0x88ea0a1u); return;
return; }
case 0x88ea0a1u: {
    {   /* 088ea0a1 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88ea0a1u; recomp_jump(c, 0x88ea0a3u); return;
return; }
case 0x88ea0a3u: {
    c->eip = 0x88ea0a3u; recomp_jump(c, 0x88ea0a7u); return;  /* 088ea0a3 JMP 0x88ea0a7 */
return; }
case 0x88ea0a5u: {
    fdrop(c);  /* 088ea0a5 FSTP ST0 */
    c->eip = 0x88ea0a5u; recomp_jump(c, 0x88ea0a7u); return;
return; }
case 0x88ea0a7u: {
    {   /* 088ea0a7 ADD dword ptr [EBP + -0x4],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    c->eip = 0x88ea0a7u; recomp_jump(c, 0x88ea0abu); return;
return; }
case 0x88ea0abu: {
    {   /* 088ea0ab INC ESI */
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
    c->eip = 0x88ea0abu; recomp_jump(c, 0x88ea0acu); return;
return; }
case 0x88ea0acu: {
    {   /* 088ea0ac CMP ESI,EDI */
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
    c->eip = 0x88ea0acu; recomp_jump(c, 0x88ea0aeu); return;
return; }
case 0x88ea0aeu: {
    if (c->eflags_cf) { c->eip = 0x88ea0aeu; recomp_jump(c, 0x88e9f89u); return; }  /* 088ea0ae JB 0x88e9f89 */
    c->eip = 0x88ea0aeu; recomp_jump(c, 0x88ea0b4u); return;
return; }
case 0x88ea0b4u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 088ea0b4 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x88ea0b4u; recomp_jump(c, 0x88ea0b7u); return;
return; }
case 0x88ea0b7u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffffeu))) & 0xffu);  /* 088ea0b7 MOV AL,byte ptr [EBP + -0x2] */
    c->eip = 0x88ea0b7u; recomp_jump(c, 0x88ea0bau); return;
return; }
case 0x88ea0bau: {
    {   /* 088ea0ba ADD dword ptr [EBP + -0x10],0x80 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x80u;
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
    c->eip = 0x88ea0bau; recomp_jump(c, 0x88ea0c1u); return;
return; }
case 0x88ea0c1u: {
    wr8((c->r[1] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 088ea0c1 MOV byte ptr [ECX + 0x1],AL */
    c->eip = 0x88ea0c1u; recomp_jump(c, 0x88ea0c4u); return;
return; }
case 0x88ea0c4u: {
    wr8((c->r[1] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 088ea0c4 MOV byte ptr [ECX + -0x1],BL */
    c->eip = 0x88ea0c4u; recomp_jump(c, 0x88ea0c7u); return;
return; }
case 0x88ea0c7u: {
    wr8(c->r[1], (uint8_t)((uint8_t)(c->r[3] >> 8)));  /* 088ea0c7 MOV byte ptr [ECX],BH */
    c->eip = 0x88ea0c7u; recomp_jump(c, 0x88ea0c9u); return;
return; }
case 0x88ea0c9u: {
    c->r[0] = c->r[7];  /* 088ea0c9 MOV EAX,EDI */
    c->eip = 0x88ea0c9u; recomp_jump(c, 0x88ea0cbu); return;
return; }
case 0x88ea0cbu: {
    {   /* 088ea0cb ADD ECX,0x3 */
        uint32_t a_ = c->r[1], b_ = 0x3u;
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
    c->eip = 0x88ea0cbu; recomp_jump(c, 0x88ea0ceu); return;
return; }
case 0x88ea0ceu: {
    {   /* 088ea0ce CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea0ceu; recomp_jump(c, 0x88ea0d1u); return;
return; }
case 0x88ea0d1u: {
    if (c->eflags_cf) { c->eip = 0x88ea0d1u; recomp_jump(c, 0x88e9f71u); return; }  /* 088ea0d1 JB 0x88e9f71 */
    c->eip = 0x88ea0d1u; recomp_jump(c, 0x88ea0d7u); return;
return; }
case 0x88ea0d7u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffecu)));  /* 088ea0d7 FLDCW word ptr [EBP + -0x14] */
    c->eip = 0x88ea0d7u; recomp_jump(c, 0x88ea0dau); return;
return; }
case 0x88ea0dau: {
    {   /* 088ea0da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea0dau; recomp_jump(c, 0x88ea0dcu); return;
return; }
case 0x88ea0dcu: {
    {   /* 088ea0dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88ea0dcu; recomp_jump(c, 0x88ea0ddu); return;
return; }
case 0x88ea0ddu: {
    {   /* 088ea0dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88ea0ddu; recomp_jump(c, 0x88ea0deu); return;
return; }
case 0x88ea0deu: {
    {   /* 088ea0de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88ea0deu; recomp_jump(c, 0x88ea0dfu); return;
return; }
case 0x88ea0dfu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088ea0df LEAVE */
    c->eip = 0x88ea0dfu; recomp_jump(c, 0x88ea0e0u); return;
return; }
case 0x88ea0e0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 088ea0e0 RET 0xc */
return; }
case 0x88ea0e8u: {
    c->r[7] = c->r[7];  /* 088ea0e8 MOV EDI,EDI */
    c->eip = 0x88ea0e8u; recomp_jump(c, 0x88ea0eau); return;
return; }
case 0x88ea0eau: {
    {   /* 088ea0ea PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea0eau; recomp_jump(c, 0x88ea0ebu); return;
return; }
case 0x88ea0ebu: {
    c->r[5] = c->r[4];  /* 088ea0eb MOV EBP,ESP */
    c->eip = 0x88ea0ebu; recomp_jump(c, 0x88ea0edu); return;
return; }
case 0x88ea0edu: {
    {   /* 088ea0ed PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea0edu; recomp_jump(c, 0x88ea0f0u); return;
return; }
case 0x88ea0f0u: {
    {   /* 088ea0f0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea0f0u; recomp_jump(c, 0x88ea0f3u); return;
return; }
case 0x88ea0f3u: {
    {   /* 088ea0f3 CALL 0x88e97e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea0f8u);
        recomp_call(c, 0x88e97e5u);
    }
    c->eip = 0x88ea0f3u; recomp_jump(c, 0x88ea0f8u); return;
return; }
case 0x88ea0f8u: {
    {   /* 088ea0f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea0f8u; recomp_jump(c, 0x88ea0fau); return;
return; }
default: __builtin_trap(); } }
void fn_088ea0fa(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88ea0fau: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea0fau; recomp_jump(c, 0x88ea10au); return; }  /* 088ea0fa JL 0x88ea10a */
    c->eip = 0x88ea0fau; recomp_jump(c, 0x88ea0fcu); return;
return; }
case 0x88ea0fcu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 088ea0fc MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x88ea0fcu; recomp_jump(c, 0x88ea0ffu); return;
return; }
case 0x88ea0ffu: {
    {   /* 088ea0ff CALL 0x88e82cf */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea104u);
        recomp_call(c, 0x88e82cfu);
    }
    c->eip = 0x88ea0ffu; recomp_jump(c, 0x88ea104u); return;
return; }
case 0x88ea104u: {
    {   /* 088ea104 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea104u; recomp_jump(c, 0x88ea106u); return;
return; }
case 0x88ea106u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea106u; recomp_jump(c, 0x88ea10au); return; }  /* 088ea106 JL 0x88ea10a */
    c->eip = 0x88ea106u; recomp_jump(c, 0x88ea108u); return;
return; }
case 0x88ea108u: {
    {   /* 088ea108 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea108u; recomp_jump(c, 0x88ea10au); return;
return; }
case 0x88ea10au: {
    {   /* 088ea10a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88ea10au; recomp_jump(c, 0x88ea10bu); return;
return; }
case 0x88ea10bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088ea10b RET 0x8 */
return; }
case 0x88ea113u: {
    c->r[7] = c->r[7];  /* 088ea113 MOV EDI,EDI */
    c->eip = 0x88ea113u; recomp_jump(c, 0x88ea115u); return;
return; }
case 0x88ea115u: {
    {   /* 088ea115 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea115u; recomp_jump(c, 0x88ea116u); return;
return; }
case 0x88ea116u: {
    c->r[5] = c->r[4];  /* 088ea116 MOV EBP,ESP */
    c->eip = 0x88ea116u; recomp_jump(c, 0x88ea118u); return;
return; }
case 0x88ea118u: {
    {   /* 088ea118 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea118u; recomp_jump(c, 0x88ea11bu); return;
return; }
case 0x88ea11bu: {
    {   /* 088ea11b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea11bu; recomp_jump(c, 0x88ea11eu); return;
return; }
case 0x88ea11eu: {
    {   /* 088ea11e CALL 0x88e986f */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea123u);
        recomp_call(c, 0x88e986fu);
    }
    c->eip = 0x88ea11eu; recomp_jump(c, 0x88ea123u); return;
return; }
case 0x88ea123u: {
    {   /* 088ea123 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea123u; recomp_jump(c, 0x88ea125u); return;
return; }
case 0x88ea125u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea125u; recomp_jump(c, 0x88ea135u); return; }  /* 088ea125 JL 0x88ea135 */
    c->eip = 0x88ea125u; recomp_jump(c, 0x88ea127u); return;
return; }
case 0x88ea127u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 088ea127 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x88ea127u; recomp_jump(c, 0x88ea12au); return;
return; }
case 0x88ea12au: {
    {   /* 088ea12a CALL 0x88e82cf */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea12fu);
        recomp_call(c, 0x88e82cfu);
    }
    c->eip = 0x88ea12au; recomp_jump(c, 0x88ea12fu); return;
return; }
case 0x88ea12fu: {
    {   /* 088ea12f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea12fu; recomp_jump(c, 0x88ea131u); return;
return; }
case 0x88ea131u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea131u; recomp_jump(c, 0x88ea135u); return; }  /* 088ea131 JL 0x88ea135 */
    c->eip = 0x88ea131u; recomp_jump(c, 0x88ea133u); return;
return; }
case 0x88ea133u: {
    {   /* 088ea133 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea133u; recomp_jump(c, 0x88ea135u); return;
return; }
case 0x88ea135u: {
    {   /* 088ea135 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88ea135u; recomp_jump(c, 0x88ea136u); return;
return; }
case 0x88ea136u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 088ea136 RET 0x8 */
return; }
case 0x88ea13eu: {
    c->r[7] = c->r[7];  /* 088ea13e MOV EDI,EDI */
    c->eip = 0x88ea13eu; recomp_jump(c, 0x88ea140u); return;
return; }
case 0x88ea140u: {
    {   /* 088ea140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea140u; recomp_jump(c, 0x88ea141u); return;
return; }
case 0x88ea141u: {
    c->r[5] = c->r[4];  /* 088ea141 MOV EBP,ESP */
    c->eip = 0x88ea141u; recomp_jump(c, 0x88ea143u); return;
return; }
case 0x88ea143u: {
    {   /* 088ea143 SUB ESP,0x100 */
        uint32_t a_ = c->r[4], b_ = 0x100u;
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
    c->eip = 0x88ea143u; recomp_jump(c, 0x88ea149u); return;
return; }
case 0x88ea149u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088ea149 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88ea149u; recomp_jump(c, 0x88ea14cu); return;
return; }
case 0x88ea14cu: {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 088ea14c LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x88ea14cu; recomp_jump(c, 0x88ea152u); return;
return; }
case 0x88ea152u: {
    {   /* 088ea152 CALL 0x88e8358 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea157u);
        recomp_call(c, 0x88e8358u);
    }
    c->eip = 0x88ea152u; recomp_jump(c, 0x88ea157u); return;
return; }
case 0x88ea157u: {
    {   /* 088ea157 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea157u; recomp_jump(c, 0x88ea159u); return;
return; }
case 0x88ea159u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea159u; recomp_jump(c, 0x88ea173u); return; }  /* 088ea159 JL 0x88ea173 */
    c->eip = 0x88ea159u; recomp_jump(c, 0x88ea15bu); return;
return; }
default: __builtin_trap(); } }
void fn_088ea15b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88ea15bu: {
    {   /* 088ea15b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea15bu; recomp_jump(c, 0x88ea15eu); return;
return; }
case 0x88ea15eu: {
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 088ea15e LEA EAX,dword ptr [EBP + -0x100] */
    c->eip = 0x88ea15eu; recomp_jump(c, 0x88ea164u); return;
return; }
case 0x88ea164u: {
    {   /* 088ea164 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea164u; recomp_jump(c, 0x88ea165u); return;
return; }
case 0x88ea165u: {
    {   /* 088ea165 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea165u; recomp_jump(c, 0x88ea168u); return;
return; }
case 0x88ea168u: {
    {   /* 088ea168 CALL 0x88e9adb */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea16du);
        recomp_call(c, 0x88e9adbu);
    }
    c->eip = 0x88ea168u; recomp_jump(c, 0x88ea16du); return;
return; }
case 0x88ea16du: {
    {   /* 088ea16d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea16du; recomp_jump(c, 0x88ea16fu); return;
return; }
case 0x88ea16fu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea16fu; recomp_jump(c, 0x88ea173u); return; }  /* 088ea16f JL 0x88ea173 */
    c->eip = 0x88ea16fu; recomp_jump(c, 0x88ea171u); return;
return; }
case 0x88ea171u: {
    {   /* 088ea171 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea171u; recomp_jump(c, 0x88ea173u); return;
return; }
case 0x88ea173u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088ea173 LEAVE */
    c->eip = 0x88ea173u; recomp_jump(c, 0x88ea174u); return;
return; }
case 0x88ea174u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 088ea174 RET 0xc */
return; }
case 0x88ea17cu: {
    c->r[7] = c->r[7];  /* 088ea17c MOV EDI,EDI */
    c->eip = 0x88ea17cu; recomp_jump(c, 0x88ea17eu); return;
return; }
case 0x88ea17eu: {
    {   /* 088ea17e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea17eu; recomp_jump(c, 0x88ea17fu); return;
return; }
case 0x88ea17fu: {
    c->r[5] = c->r[4];  /* 088ea17f MOV EBP,ESP */
    c->eip = 0x88ea17fu; recomp_jump(c, 0x88ea181u); return;
return; }
case 0x88ea181u: {
    {   /* 088ea181 SUB ESP,0x100 */
        uint32_t a_ = c->r[4], b_ = 0x100u;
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
    c->eip = 0x88ea181u; recomp_jump(c, 0x88ea187u); return;
return; }
case 0x88ea187u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088ea187 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88ea187u; recomp_jump(c, 0x88ea18au); return;
return; }
case 0x88ea18au: {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 088ea18a LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x88ea18au; recomp_jump(c, 0x88ea190u); return;
return; }
case 0x88ea190u: {
    {   /* 088ea190 CALL 0x88e8358 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea195u);
        recomp_call(c, 0x88e8358u);
    }
    c->eip = 0x88ea190u; recomp_jump(c, 0x88ea195u); return;
return; }
case 0x88ea195u: {
    {   /* 088ea195 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea195u; recomp_jump(c, 0x88ea197u); return;
return; }
case 0x88ea197u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea197u; recomp_jump(c, 0x88ea1b1u); return; }  /* 088ea197 JL 0x88ea1b1 */
    c->eip = 0x88ea197u; recomp_jump(c, 0x88ea199u); return;
return; }
case 0x88ea199u: {
    {   /* 088ea199 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea199u; recomp_jump(c, 0x88ea19cu); return;
return; }
case 0x88ea19cu: {
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 088ea19c LEA EAX,dword ptr [EBP + -0x100] */
    c->eip = 0x88ea19cu; recomp_jump(c, 0x88ea1a2u); return;
return; }
case 0x88ea1a2u: {
    {   /* 088ea1a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea1a2u; recomp_jump(c, 0x88ea1a3u); return;
return; }
case 0x88ea1a3u: {
    {   /* 088ea1a3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88ea1a3u; recomp_jump(c, 0x88ea1a6u); return;
return; }
case 0x88ea1a6u: {
    {   /* 088ea1a6 CALL 0x88e9c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea1abu);
        recomp_call(c, 0x88e9c0fu);
    }
    c->eip = 0x88ea1a6u; recomp_jump(c, 0x88ea1abu); return;
return; }
case 0x88ea1abu: {
    {   /* 088ea1ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea1abu; recomp_jump(c, 0x88ea1adu); return;
return; }
case 0x88ea1adu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x88ea1adu; recomp_jump(c, 0x88ea1b1u); return; }  /* 088ea1ad JL 0x88ea1b1 */
    c->eip = 0x88ea1adu; recomp_jump(c, 0x88ea1afu); return;
return; }
case 0x88ea1afu: {
    {   /* 088ea1af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88ea1afu; recomp_jump(c, 0x88ea1b1u); return;
return; }
case 0x88ea1b1u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088ea1b1 LEAVE */
    c->eip = 0x88ea1b1u; recomp_jump(c, 0x88ea1b2u); return;
return; }
case 0x88ea1b2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 088ea1b2 RET 0xc */
return; }
case 0x88efe62u: {
    c->r[7] = c->r[7];  /* 088efe62 MOV EDI,EDI */
    c->eip = 0x88efe62u; recomp_jump(c, 0x88efe64u); return;
return; }
case 0x88efe64u: {
    {   /* 088efe64 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efe64u; recomp_jump(c, 0x88efe65u); return;
return; }
case 0x88efe65u: {
    c->r[5] = c->r[4];  /* 088efe65 MOV EBP,ESP */
    c->eip = 0x88efe65u; recomp_jump(c, 0x88efe67u); return;
return; }
default: __builtin_trap(); } }
void fn_088efe67(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88efe67u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 088efe67 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x88efe67u; recomp_jump(c, 0x88efe6au); return;
return; }
case 0x88efe6au: {
    {   /* 088efe6a AND EAX,0xffff */
        uint32_t r_ = (c->r[0] & 0xffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88efe6au; recomp_jump(c, 0x88efe6fu); return;
return; }
case 0x88efe6fu: {
    {   /* 088efe6f DEC EAX */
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
    c->eip = 0x88efe6fu; recomp_jump(c, 0x88efe70u); return;
return; }
case 0x88efe70u: {
    if (c->eflags_zf) { c->eip = 0x88efe70u; recomp_jump(c, 0x88efea9u); return; }  /* 088efe70 JE 0x88efea9 */
    c->eip = 0x88efe70u; recomp_jump(c, 0x88efe72u); return;
return; }
case 0x88efe72u: {
    {   /* 088efe72 DEC EAX */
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
    c->eip = 0x88efe72u; recomp_jump(c, 0x88efe73u); return;
return; }
case 0x88efe73u: {
    if (c->eflags_zf) { c->eip = 0x88efe73u; recomp_jump(c, 0x88efe7du); return; }  /* 088efe73 JE 0x88efe7d */
    c->eip = 0x88efe73u; recomp_jump(c, 0x88efe75u); return;
return; }
case 0x88efe75u: {
    {   /* 088efe75 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    c->eip = 0x88efe75u; recomp_jump(c, 0x88efe78u); return;
return; }
case 0x88efe78u: {
    if (c->eflags_zf) { c->eip = 0x88efe78u; recomp_jump(c, 0x88efea9u); return; }  /* 088efe78 JE 0x88efea9 */
    c->eip = 0x88efe78u; recomp_jump(c, 0x88efe7au); return;
return; }
case 0x88efe7au: {
    {   /* 088efe7a DEC EAX */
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
    c->eip = 0x88efe7au; recomp_jump(c, 0x88efe7bu); return;
return; }
case 0x88efe7bu: {
    if (!c->eflags_zf) { c->eip = 0x88efe7bu; recomp_jump(c, 0x88efecau); return; }  /* 088efe7b JNE 0x88efeca */
    c->eip = 0x88efe7bu; recomp_jump(c, 0x88efe7du); return;
return; }
case 0x88efe7du: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088efe7d MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88efe7du; recomp_jump(c, 0x88efe80u); return;
return; }
case 0x88efe80u: {
    {   /* 088efe80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efe80u; recomp_jump(c, 0x88efe81u); return;
return; }
case 0x88efe81u: {
    {   /* 088efe81 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efe81u; recomp_jump(c, 0x88efe84u); return;
return; }
case 0x88efe84u: {
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 088efe84 MOV ESI,dword ptr [EBP + 0x1c] */
    c->eip = 0x88efe84u; recomp_jump(c, 0x88efe87u); return;
return; }
case 0x88efe87u: {
    {   /* 088efe87 PUSH 0x8807ec8 */
        uint32_t v_ = 0x8807ec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efe87u; recomp_jump(c, 0x88efe8cu); return;
return; }
case 0x88efe8cu: {
    {   /* 088efe8c ADD EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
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
    c->eip = 0x88efe8cu; recomp_jump(c, 0x88efe91u); return;
return; }
case 0x88efe91u: {
    {   /* 088efe91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efe91u; recomp_jump(c, 0x88efe92u); return;
return; }
case 0x88efe92u: {
    {   /* 088efe92 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efe92u; recomp_jump(c, 0x88efe95u); return;
return; }
case 0x88efe95u: {
    {   /* 088efe95 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efe95u; recomp_jump(c, 0x88efe97u); return;
return; }
case 0x88efe97u: {
    {   /* 088efe97 CALL 0x8980841 */
        c->r[4] -= 4; wr32(c->r[4], 0x88efe9cu);
        recomp_call(c, 0x8980841u);
    }
    c->eip = 0x88efe97u; recomp_jump(c, 0x88efe9cu); return;
return; }
case 0x88efe9cu: {
    {   /* 088efe9c ADD ESP,0x14 */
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
    c->eip = 0x88efe9cu; recomp_jump(c, 0x88efe9fu); return;
return; }
case 0x88efe9fu: {
    wr32((c->r[6] + 0x4cu), (uint32_t)(0x1u));  /* 088efe9f MOV dword ptr [ESI + 0x4c],0x1 */
    c->eip = 0x88efe9fu; recomp_jump(c, 0x88efea6u); return;
return; }
case 0x88efea6u: {
    {   /* 088efea6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88efea6u; recomp_jump(c, 0x88efea7u); return;
return; }
case 0x88efea7u: {
    c->eip = 0x88efea7u; recomp_jump(c, 0x88efecau); return;  /* 088efea7 JMP 0x88efeca */
return; }
case 0x88efea9u: {
    {   /* 088efea9 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efea9u; recomp_jump(c, 0x88efeacu); return;
return; }
case 0x88efeacu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088efeac MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88efeacu; recomp_jump(c, 0x88efeafu); return;
return; }
case 0x88efeafu: {
    {   /* 088efeaf PUSH 0x8807ec8 */
        uint32_t v_ = 0x8807ec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efeafu; recomp_jump(c, 0x88efeb4u); return;
return; }
case 0x88efeb4u: {
    {   /* 088efeb4 ADD EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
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
    c->eip = 0x88efeb4u; recomp_jump(c, 0x88efeb9u); return;
return; }
case 0x88efeb9u: {
    {   /* 088efeb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efeb9u; recomp_jump(c, 0x88efebau); return;
return; }
case 0x88efebau: {
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 088efeba MOV EAX,dword ptr [EBP + 0x1c] */
    c->eip = 0x88efebau; recomp_jump(c, 0x88efebdu); return;
return; }
case 0x88efebdu: {
    {   /* 088efebd PUSH dword ptr [EAX + 0x30] */
        uint32_t v_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efebdu; recomp_jump(c, 0x88efec0u); return;
return; }
case 0x88efec0u: {
    {   /* 088efec0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88efec0u; recomp_jump(c, 0x88efec2u); return;
return; }
default: __builtin_trap(); } }
void fn_088efec2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88efec2u: {
    {   /* 088efec2 CALL 0x898094a */
        c->r[4] -= 4; wr32(c->r[4], 0x88efec7u);
        recomp_call(c, 0x898094au);
    }
    c->eip = 0x88efec2u; recomp_jump(c, 0x88efec7u); return;
return; }
case 0x88efec7u: {
    {   /* 088efec7 ADD ESP,0x14 */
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
    c->eip = 0x88efec7u; recomp_jump(c, 0x88efecau); return;
return; }
case 0x88efecau: {
    {   /* 088efeca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88efecau; recomp_jump(c, 0x88efeccu); return;
return; }
case 0x88efeccu: {
    {   /* 088efecc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88efeccu; recomp_jump(c, 0x88efecdu); return;
return; }
case 0x88efecdu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 088efecd RET 0x18 */
return; }
case 0x88f1224u: {
    c->r[7] = c->r[7];  /* 088f1224 MOV EDI,EDI */
    c->eip = 0x88f1224u; recomp_jump(c, 0x88f1226u); return;
return; }
case 0x88f1226u: {
    {   /* 088f1226 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f1226u; recomp_jump(c, 0x88f1227u); return;
return; }
case 0x88f1227u: {
    c->r[5] = c->r[4];  /* 088f1227 MOV EBP,ESP */
    c->eip = 0x88f1227u; recomp_jump(c, 0x88f1229u); return;
return; }
case 0x88f1229u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f1229 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f1229u; recomp_jump(c, 0x88f122cu); return;
return; }
case 0x88f122cu: {
    c->r[1] = rd32(c->r[0]);  /* 088f122c MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f122cu; recomp_jump(c, 0x88f122eu); return;
return; }
case 0x88f122eu: {
    c->r[2] = rd32(c->r[1]);  /* 088f122e MOV EDX,dword ptr [ECX] */
    c->eip = 0x88f122eu; recomp_jump(c, 0x88f1230u); return;
return; }
case 0x88f1230u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088f1230 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88f1230u; recomp_jump(c, 0x88f1233u); return;
return; }
case 0x88f1233u: {
    c->r[0] = rd32(c->r[0]);  /* 088f1233 MOV EAX,dword ptr [EAX] */
    c->eip = 0x88f1233u; recomp_jump(c, 0x88f1235u); return;
return; }
case 0x88f1235u: {
    {   /* 088f1235 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f1235u; recomp_jump(c, 0x88f1236u); return;
return; }
case 0x88f1236u: {
    {   /* 088f1236 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f1236u; recomp_jump(c, 0x88f1237u); return;
return; }
case 0x88f1237u: {
    c->r[1] = 0x880aab8u;  /* 088f1237 MOV ECX,0x880aab8 */
    c->eip = 0x88f1237u; recomp_jump(c, 0x88f123cu); return;
return; }
case 0x88f123cu: {
    c->r[6] = c->r[1];  /* 088f123c MOV ESI,ECX */
    c->eip = 0x88f123cu; recomp_jump(c, 0x88f123eu); return;
return; }
case 0x88f123eu: {
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 088f123e MOV SI,word ptr [ESI] */
    c->eip = 0x88f123eu; recomp_jump(c, 0x88f1241u); return;
return; }
case 0x88f1241u: {
    {   /* 088f1241 CMP SI,word ptr [EDX] */
        uint32_t a_ = (uint16_t)c->r[6], b_ = rd16(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f1241u; recomp_jump(c, 0x88f1244u); return;
return; }
case 0x88f1244u: {
    {   /* 088f1244 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f1244u; recomp_jump(c, 0x88f1245u); return;
return; }
case 0x88f1245u: {
    if (c->eflags_zf) { c->eip = 0x88f1245u; recomp_jump(c, 0x88f12c5u); return; }  /* 088f1245 JE 0x88f12c5 */
    c->eip = 0x88f1245u; recomp_jump(c, 0x88f1247u); return;
return; }
case 0x88f1247u: {
    c->r[3] = 0x880aab4u;  /* 088f1247 MOV EBX,0x880aab4 */
    c->eip = 0x88f1247u; recomp_jump(c, 0x88f124cu); return;
return; }
case 0x88f124cu: {
    c->r[6] = c->r[3];  /* 088f124c MOV ESI,EBX */
    c->eip = 0x88f124cu; recomp_jump(c, 0x88f124eu); return;
return; }
case 0x88f124eu: {
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 088f124e MOV SI,word ptr [ESI] */
    c->eip = 0x88f124eu; recomp_jump(c, 0x88f1251u); return;
return; }
case 0x88f1251u: {
    {   /* 088f1251 CMP SI,word ptr [EDX] */
        uint32_t a_ = (uint16_t)c->r[6], b_ = rd16(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f1251u; recomp_jump(c, 0x88f1254u); return;
return; }
case 0x88f1254u: {
    if (c->eflags_zf) { c->eip = 0x88f1254u; recomp_jump(c, 0x88f12c5u); return; }  /* 088f1254 JE 0x88f12c5 */
    c->eip = 0x88f1254u; recomp_jump(c, 0x88f1256u); return;
return; }
case 0x88f1256u: {
    c->r[6] = 0x880aab0u;  /* 088f1256 MOV ESI,0x880aab0 */
    c->eip = 0x88f1256u; recomp_jump(c, 0x88f125bu); return;
return; }
case 0x88f125bu: {
    c->r[7] = c->r[6];  /* 088f125b MOV EDI,ESI */
    c->eip = 0x88f125bu; recomp_jump(c, 0x88f125du); return;
return; }
case 0x88f125du: {
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 088f125d MOV DI,word ptr [EDI] */
    c->eip = 0x88f125du; recomp_jump(c, 0x88f1260u); return;
return; }
case 0x88f1260u: {
    {   /* 088f1260 CMP DI,word ptr [EDX] */
        uint32_t a_ = (uint16_t)c->r[7], b_ = rd16(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f1260u; recomp_jump(c, 0x88f1263u); return;
return; }
case 0x88f1263u: {
    if (c->eflags_zf) { c->eip = 0x88f1263u; recomp_jump(c, 0x88f12c5u); return; }  /* 088f1263 JE 0x88f12c5 */
    c->eip = 0x88f1263u; recomp_jump(c, 0x88f1265u); return;
return; }
case 0x88f1265u: {
    c->r[7] = rd32(c->r[0]);  /* 088f1265 MOV EDI,dword ptr [EAX] */
    c->eip = 0x88f1265u; recomp_jump(c, 0x88f1267u); return;
return; }
default: __builtin_trap(); } }
void fn_088f1267(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f1267u: {
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 088f1267 MOV CX,word ptr [ECX] */
    c->eip = 0x88f1267u; recomp_jump(c, 0x88f126au); return;
return; }
case 0x88f126au: {
    {   /* 088f126a CMP CX,word ptr [EDI] */
        uint32_t a_ = (uint16_t)c->r[1], b_ = rd16(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f126au; recomp_jump(c, 0x88f126du); return;
return; }
case 0x88f126du: {
    if (c->eflags_zf) { c->eip = 0x88f126du; recomp_jump(c, 0x88f12c5u); return; }  /* 088f126d JE 0x88f12c5 */
    c->eip = 0x88f126du; recomp_jump(c, 0x88f126fu); return;
return; }
case 0x88f126fu: {
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[3])) & 0xffffu);  /* 088f126f MOV CX,word ptr [EBX] */
    c->eip = 0x88f126fu; recomp_jump(c, 0x88f1272u); return;
return; }
case 0x88f1272u: {
    {   /* 088f1272 CMP CX,word ptr [EDI] */
        uint32_t a_ = (uint16_t)c->r[1], b_ = rd16(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f1272u; recomp_jump(c, 0x88f1275u); return;
return; }
case 0x88f1275u: {
    if (c->eflags_zf) { c->eip = 0x88f1275u; recomp_jump(c, 0x88f12c5u); return; }  /* 088f1275 JE 0x88f12c5 */
    c->eip = 0x88f1275u; recomp_jump(c, 0x88f1277u); return;
return; }
case 0x88f1277u: {
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 088f1277 MOV CX,word ptr [ESI] */
    c->eip = 0x88f1277u; recomp_jump(c, 0x88f127au); return;
return; }
case 0x88f127au: {
    {   /* 088f127a CMP CX,word ptr [EDI] */
        uint32_t a_ = (uint16_t)c->r[1], b_ = rd16(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f127au; recomp_jump(c, 0x88f127du); return;
return; }
case 0x88f127du: {
    if (c->eflags_zf) { c->eip = 0x88f127du; recomp_jump(c, 0x88f12c5u); return; }  /* 088f127d JE 0x88f12c5 */
    c->eip = 0x88f127du; recomp_jump(c, 0x88f127fu); return;
return; }
case 0x88f127fu: {
    c->r[6] = (c->r[7] + 0x2u);  /* 088f127f LEA ESI,dword ptr [EDI + 0x2] */
    c->eip = 0x88f127fu; recomp_jump(c, 0x88f1282u); return;
return; }
case 0x88f1282u: {
    c->r[0] = (c->r[2] + 0x2u);  /* 088f1282 LEA EAX,dword ptr [EDX + 0x2] */
    c->eip = 0x88f1282u; recomp_jump(c, 0x88f1285u); return;
return; }
case 0x88f1285u: {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 088f1285 MOV BL,byte ptr [EAX] */
    c->eip = 0x88f1285u; recomp_jump(c, 0x88f1287u); return;
return; }
case 0x88f1287u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 088f1287 MOV CL,BL */
    c->eip = 0x88f1287u; recomp_jump(c, 0x88f1289u); return;
return; }
case 0x88f1289u: {
    {   /* 088f1289 CMP BL,byte ptr [ESI] */
        uint32_t a_ = (uint8_t)c->r[3], b_ = rd8(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f1289u; recomp_jump(c, 0x88f128bu); return;
return; }
case 0x88f128bu: {
    if (!c->eflags_zf) { c->eip = 0x88f128bu; recomp_jump(c, 0x88f12a7u); return; }  /* 088f128b JNE 0x88f12a7 */
    c->eip = 0x88f128bu; recomp_jump(c, 0x88f128du); return;
return; }
case 0x88f128du: {
    {   /* 088f128d TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f128du; recomp_jump(c, 0x88f128fu); return;
return; }
case 0x88f128fu: {
    if (c->eflags_zf) { c->eip = 0x88f128fu; recomp_jump(c, 0x88f12a3u); return; }  /* 088f128f JE 0x88f12a3 */
    c->eip = 0x88f128fu; recomp_jump(c, 0x88f1291u); return;
return; }
case 0x88f1291u: {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 088f1291 MOV BL,byte ptr [EAX + 0x1] */
    c->eip = 0x88f1291u; recomp_jump(c, 0x88f1294u); return;
return; }
case 0x88f1294u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 088f1294 MOV CL,BL */
    c->eip = 0x88f1294u; recomp_jump(c, 0x88f1296u); return;
return; }
case 0x88f1296u: {
    {   /* 088f1296 CMP BL,byte ptr [ESI + 0x1] */
        uint32_t a_ = (uint8_t)c->r[3], b_ = rd8((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f1296u; recomp_jump(c, 0x88f1299u); return;
return; }
case 0x88f1299u: {
    if (!c->eflags_zf) { c->eip = 0x88f1299u; recomp_jump(c, 0x88f12a7u); return; }  /* 088f1299 JNE 0x88f12a7 */
    c->eip = 0x88f1299u; recomp_jump(c, 0x88f129bu); return;
return; }
case 0x88f129bu: {
    {   /* 088f129b INC EAX */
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
    c->eip = 0x88f129bu; recomp_jump(c, 0x88f129cu); return;
return; }
case 0x88f129cu: {
    {   /* 088f129c INC EAX */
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
    c->eip = 0x88f129cu; recomp_jump(c, 0x88f129du); return;
return; }
case 0x88f129du: {
    {   /* 088f129d INC ESI */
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
    c->eip = 0x88f129du; recomp_jump(c, 0x88f129eu); return;
return; }
case 0x88f129eu: {
    {   /* 088f129e INC ESI */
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
    c->eip = 0x88f129eu; recomp_jump(c, 0x88f129fu); return;
return; }
case 0x88f129fu: {
    {   /* 088f129f TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f129fu; recomp_jump(c, 0x88f12a1u); return;
return; }
case 0x88f12a1u: {
    if (!c->eflags_zf) { c->eip = 0x88f12a1u; recomp_jump(c, 0x88f1285u); return; }  /* 088f12a1 JNE 0x88f1285 */
    c->eip = 0x88f12a1u; recomp_jump(c, 0x88f12a3u); return;
return; }
case 0x88f12a3u: {
    {   /* 088f12a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12a3u; recomp_jump(c, 0x88f12a5u); return;
return; }
case 0x88f12a5u: {
    c->eip = 0x88f12a5u; recomp_jump(c, 0x88f12acu); return;  /* 088f12a5 JMP 0x88f12ac */
return; }
case 0x88f12a7u: {
    {   /* 088f12a7 SBB EAX,EAX */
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
    c->eip = 0x88f12a7u; recomp_jump(c, 0x88f12a9u); return;
return; }
case 0x88f12a9u: {
    {   /* 088f12a9 SBB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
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
    c->eip = 0x88f12a9u; recomp_jump(c, 0x88f12acu); return;
return; }
case 0x88f12acu: {
    {   /* 088f12ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12acu; recomp_jump(c, 0x88f12aeu); return;
return; }
default: __builtin_trap(); } }
void fn_088f12ae(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f12aeu: {
    if (!c->eflags_zf) { c->eip = 0x88f12aeu; recomp_jump(c, 0x88f12c0u); return; }  /* 088f12ae JNE 0x88f12c0 */
    c->eip = 0x88f12aeu; recomp_jump(c, 0x88f12b0u); return;
return; }
case 0x88f12b0u: {
    {   /* 088f12b0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f12b0u; recomp_jump(c, 0x88f12b2u); return;
return; }
case 0x88f12b2u: {
    {   /* 088f12b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x88f12b2u; recomp_jump(c, 0x88f12b3u); return;
return; }
case 0x88f12b3u: {
    c->r[6] = c->r[2];  /* 088f12b3 MOV ESI,EDX */
    c->eip = 0x88f12b3u; recomp_jump(c, 0x88f12b5u); return;
return; }
case 0x88f12b5u: {
    {   /* 088f12b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12b5u; recomp_jump(c, 0x88f12b7u); return;
return; }
case 0x88f12b7u: {
    repe_cmpsb(c);  /* 088f12b7 CMPSB.REPE */
    c->eip = 0x88f12b7u; recomp_jump(c, 0x88f12b9u); return;
return; }
case 0x88f12b9u: {
    if (c->eflags_zf) { c->eip = 0x88f12b9u; recomp_jump(c, 0x88f12c0u); return; }  /* 088f12b9 JE 0x88f12c0 */
    c->eip = 0x88f12b9u; recomp_jump(c, 0x88f12bbu); return;
return; }
case 0x88f12bbu: {
    {   /* 088f12bb SBB EAX,EAX */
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
    c->eip = 0x88f12bbu; recomp_jump(c, 0x88f12bdu); return;
return; }
case 0x88f12bdu: {
    {   /* 088f12bd SBB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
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
    c->eip = 0x88f12bdu; recomp_jump(c, 0x88f12c0u); return;
return; }
case 0x88f12c0u: {
    {   /* 088f12c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f12c0u; recomp_jump(c, 0x88f12c1u); return;
return; }
case 0x88f12c1u: {
    {   /* 088f12c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f12c1u; recomp_jump(c, 0x88f12c2u); return;
return; }
case 0x88f12c2u: {
    {   /* 088f12c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88f12c2u; recomp_jump(c, 0x88f12c3u); return;
return; }
case 0x88f12c3u: {
    {   /* 088f12c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f12c3u; recomp_jump(c, 0x88f12c4u); return;
return; }
case 0x88f12c4u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088f12c4 RET */
return; }
case 0x88f12c5u: {
    c->r[0] = rd32(c->r[0]);  /* 088f12c5 MOV EAX,dword ptr [EAX] */
    c->eip = 0x88f12c5u; recomp_jump(c, 0x88f12c7u); return;
return; }
case 0x88f12c7u: {
    c->r[6] = c->r[2];  /* 088f12c7 MOV ESI,EDX */
    c->eip = 0x88f12c7u; recomp_jump(c, 0x88f12c9u); return;
return; }
case 0x88f12c9u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 088f12c9 MOV DL,byte ptr [ESI] */
    c->eip = 0x88f12c9u; recomp_jump(c, 0x88f12cbu); return;
return; }
case 0x88f12cbu: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 088f12cb MOV CL,DL */
    c->eip = 0x88f12cbu; recomp_jump(c, 0x88f12cdu); return;
return; }
case 0x88f12cdu: {
    {   /* 088f12cd CMP DL,byte ptr [EAX] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12cdu; recomp_jump(c, 0x88f12cfu); return;
return; }
case 0x88f12cfu: {
    if (!c->eflags_zf) { c->eip = 0x88f12cfu; recomp_jump(c, 0x88f12bbu); return; }  /* 088f12cf JNE 0x88f12bb */
    c->eip = 0x88f12cfu; recomp_jump(c, 0x88f12d1u); return;
return; }
case 0x88f12d1u: {
    {   /* 088f12d1 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12d1u; recomp_jump(c, 0x88f12d3u); return;
return; }
case 0x88f12d3u: {
    if (c->eflags_zf) { c->eip = 0x88f12d3u; recomp_jump(c, 0x88f12e7u); return; }  /* 088f12d3 JE 0x88f12e7 */
    c->eip = 0x88f12d3u; recomp_jump(c, 0x88f12d5u); return;
return; }
case 0x88f12d5u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 088f12d5 MOV DL,byte ptr [ESI + 0x1] */
    c->eip = 0x88f12d5u; recomp_jump(c, 0x88f12d8u); return;
return; }
case 0x88f12d8u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 088f12d8 MOV CL,DL */
    c->eip = 0x88f12d8u; recomp_jump(c, 0x88f12dau); return;
return; }
case 0x88f12dau: {
    {   /* 088f12da CMP DL,byte ptr [EAX + 0x1] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[0] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12dau; recomp_jump(c, 0x88f12ddu); return;
return; }
case 0x88f12ddu: {
    if (!c->eflags_zf) { c->eip = 0x88f12ddu; recomp_jump(c, 0x88f12bbu); return; }  /* 088f12dd JNE 0x88f12bb */
    c->eip = 0x88f12ddu; recomp_jump(c, 0x88f12dfu); return;
return; }
case 0x88f12dfu: {
    {   /* 088f12df INC ESI */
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
    c->eip = 0x88f12dfu; recomp_jump(c, 0x88f12e0u); return;
return; }
case 0x88f12e0u: {
    {   /* 088f12e0 INC ESI */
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
    c->eip = 0x88f12e0u; recomp_jump(c, 0x88f12e1u); return;
return; }
case 0x88f12e1u: {
    {   /* 088f12e1 INC EAX */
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
    c->eip = 0x88f12e1u; recomp_jump(c, 0x88f12e2u); return;
return; }
case 0x88f12e2u: {
    {   /* 088f12e2 INC EAX */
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
    c->eip = 0x88f12e2u; recomp_jump(c, 0x88f12e3u); return;
return; }
case 0x88f12e3u: {
    {   /* 088f12e3 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12e3u; recomp_jump(c, 0x88f12e5u); return;
return; }
case 0x88f12e5u: {
    if (!c->eflags_zf) { c->eip = 0x88f12e5u; recomp_jump(c, 0x88f12c9u); return; }  /* 088f12e5 JNE 0x88f12c9 */
    c->eip = 0x88f12e5u; recomp_jump(c, 0x88f12e7u); return;
return; }
default: __builtin_trap(); } }
void fn_088f12e7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f12e7u: {
    {   /* 088f12e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f12e7u; recomp_jump(c, 0x88f12e9u); return;
return; }
case 0x88f12e9u: {
    c->eip = 0x88f12e9u; recomp_jump(c, 0x88f12c0u); return;  /* 088f12e9 JMP 0x88f12c0 */
return; }
case 0x88f3b0cu: {
    c->r[7] = c->r[7];  /* 088f3b0c MOV EDI,EDI */
    c->eip = 0x88f3b0cu; recomp_jump(c, 0x88f3b0eu); return;
return; }
case 0x88f3b0eu: {
    {   /* 088f3b0e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b0eu; recomp_jump(c, 0x88f3b0fu); return;
return; }
case 0x88f3b0fu: {
    c->r[5] = c->r[4];  /* 088f3b0f MOV EBP,ESP */
    c->eip = 0x88f3b0fu; recomp_jump(c, 0x88f3b11u); return;
return; }
case 0x88f3b11u: {
    {   /* 088f3b11 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b11u; recomp_jump(c, 0x88f3b14u); return;
return; }
case 0x88f3b14u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3b14 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3b14u; recomp_jump(c, 0x88f3b17u); return;
return; }
case 0x88f3b17u: {
    {   /* 088f3b17 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b17u; recomp_jump(c, 0x88f3b1au); return;
return; }
case 0x88f3b1au: {
    c->r[1] = rd32(c->r[0]);  /* 088f3b1a MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3b1au; recomp_jump(c, 0x88f3b1cu); return;
return; }
case 0x88f3b1cu: {
    {   /* 088f3b1c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b1cu; recomp_jump(c, 0x88f3b1fu); return;
return; }
case 0x88f3b1fu: {
    {   /* 088f3b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b1fu; recomp_jump(c, 0x88f3b20u); return;
return; }
case 0x88f3b20u: {
    {   /* 088f3b20 CALL dword ptr [ECX + 0x188] */
        uint32_t t_ = rd32((c->r[1] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3b26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3b20u; recomp_jump(c, 0x88f3b26u); return;
return; }
case 0x88f3b26u: {
    {   /* 088f3b26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3b26u; recomp_jump(c, 0x88f3b27u); return;
return; }
case 0x88f3b27u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3b27 RET 0x14 */
return; }
case 0x88f3b2fu: {
    c->r[7] = c->r[7];  /* 088f3b2f MOV EDI,EDI */
    c->eip = 0x88f3b2fu; recomp_jump(c, 0x88f3b31u); return;
return; }
case 0x88f3b31u: {
    {   /* 088f3b31 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b31u; recomp_jump(c, 0x88f3b32u); return;
return; }
case 0x88f3b32u: {
    c->r[5] = c->r[4];  /* 088f3b32 MOV EBP,ESP */
    c->eip = 0x88f3b32u; recomp_jump(c, 0x88f3b34u); return;
return; }
case 0x88f3b34u: {
    {   /* 088f3b34 CMP dword ptr [EBP + 0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    c->eip = 0x88f3b34u; recomp_jump(c, 0x88f3b38u); return;
return; }
case 0x88f3b38u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88f3b38u; recomp_jump(c, 0x88f3b57u); return; }  /* 088f3b38 JBE 0x88f3b57 */
    c->eip = 0x88f3b38u; recomp_jump(c, 0x88f3b3au); return;
return; }
case 0x88f3b3au: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3b3a MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3b3au; recomp_jump(c, 0x88f3b3du); return;
return; }
case 0x88f3b3du: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3b3d MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3b3du; recomp_jump(c, 0x88f3b40u); return;
return; }
case 0x88f3b40u: {
    {   /* 088f3b40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b40u; recomp_jump(c, 0x88f3b41u); return;
return; }
case 0x88f3b41u: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3b41 MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3b41u; recomp_jump(c, 0x88f3b44u); return;
return; }
case 0x88f3b44u: {
    {   /* 088f3b44 SUB ECX,EAX */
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
    c->eip = 0x88f3b44u; recomp_jump(c, 0x88f3b46u); return;
return; }
case 0x88f3b46u: {
    {   /* 088f3b46 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3b46u; recomp_jump(c, 0x88f3b48u); return;
return; }
case 0x88f3b48u: {
    {   /* 088f3b48 CMP dword ptr [ECX + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0]);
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
    c->eip = 0x88f3b48u; recomp_jump(c, 0x88f3b4bu); return;
return; }
case 0x88f3b4bu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088f3b4b SETNE DL */
    c->eip = 0x88f3b4bu; recomp_jump(c, 0x88f3b4eu); return;
return; }
case 0x88f3b4eu: {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 088f3b4e MOV dword ptr [EAX],EDX */
    c->eip = 0x88f3b4eu; recomp_jump(c, 0x88f3b50u); return;
return; }
case 0x88f3b50u: {
    {   /* 088f3b50 ADD EAX,0x4 */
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
    c->eip = 0x88f3b50u; recomp_jump(c, 0x88f3b53u); return;
return; }
case 0x88f3b53u: {
    {   /* 088f3b53 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3b53u; recomp_jump(c, 0x88f3b54u); return;
return; }
case 0x88f3b54u: {
    if (!c->eflags_zf) { c->eip = 0x88f3b54u; recomp_jump(c, 0x88f3b46u); return; }  /* 088f3b54 JNE 0x88f3b46 */
    c->eip = 0x88f3b54u; recomp_jump(c, 0x88f3b56u); return;
return; }
case 0x88f3b56u: {
    {   /* 088f3b56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3b56u; recomp_jump(c, 0x88f3b57u); return;
return; }
default: __builtin_trap(); } }
void fn_088f3b57(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3b57u: {
    {   /* 088f3b57 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b57u; recomp_jump(c, 0x88f3b5au); return;
return; }
case 0x88f3b5au: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3b5a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3b5au; recomp_jump(c, 0x88f3b5du); return;
return; }
case 0x88f3b5du: {
    {   /* 088f3b5d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b5du; recomp_jump(c, 0x88f3b60u); return;
return; }
case 0x88f3b60u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3b60 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3b60u; recomp_jump(c, 0x88f3b62u); return;
return; }
case 0x88f3b62u: {
    {   /* 088f3b62 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b62u; recomp_jump(c, 0x88f3b65u); return;
return; }
case 0x88f3b65u: {
    {   /* 088f3b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b65u; recomp_jump(c, 0x88f3b66u); return;
return; }
case 0x88f3b66u: {
    {   /* 088f3b66 CALL dword ptr [ECX + 0x188] */
        uint32_t t_ = rd32((c->r[1] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3b6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3b66u; recomp_jump(c, 0x88f3b6cu); return;
return; }
case 0x88f3b6cu: {
    {   /* 088f3b6c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3b6cu; recomp_jump(c, 0x88f3b6du); return;
return; }
case 0x88f3b6du: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3b6d RET 0x14 */
return; }
case 0x88f3b75u: {
    c->r[7] = c->r[7];  /* 088f3b75 MOV EDI,EDI */
    c->eip = 0x88f3b75u; recomp_jump(c, 0x88f3b77u); return;
return; }
case 0x88f3b77u: {
    {   /* 088f3b77 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b77u; recomp_jump(c, 0x88f3b78u); return;
return; }
case 0x88f3b78u: {
    c->r[5] = c->r[4];  /* 088f3b78 MOV EBP,ESP */
    c->eip = 0x88f3b78u; recomp_jump(c, 0x88f3b7au); return;
return; }
case 0x88f3b7au: {
    {   /* 088f3b7a CMP dword ptr [EBP + 0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    c->eip = 0x88f3b7au; recomp_jump(c, 0x88f3b7eu); return;
return; }
case 0x88f3b7eu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88f3b7eu; recomp_jump(c, 0x88f3baeu); return; }  /* 088f3b7e JBE 0x88f3bae */
    c->eip = 0x88f3b7eu; recomp_jump(c, 0x88f3b80u); return;
return; }
case 0x88f3b80u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 088f3b80 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3b80u; recomp_jump(c, 0x88f3b83u); return;
return; }
case 0x88f3b83u: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 088f3b83 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3b83u; recomp_jump(c, 0x88f3b86u); return;
return; }
case 0x88f3b86u: {
    {   /* 088f3b86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3b86u; recomp_jump(c, 0x88f3b87u); return;
return; }
case 0x88f3b87u: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3b87 MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3b87u; recomp_jump(c, 0x88f3b8au); return;
return; }
case 0x88f3b8au: {
    {   /* 088f3b8a SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x88f3b8au; recomp_jump(c, 0x88f3b8cu); return;
return; }
case 0x88f3b8cu: {
    fpush(c, (double)rdf32(0x88012f0u));  /* 088f3b8c FLD float ptr [0x88012f0] */
    c->eip = 0x88f3b8cu; recomp_jump(c, 0x88f3b92u); return;
return; }
case 0x88f3b92u: {
    fpush(c, (double)rdf32((c->r[2] + c->r[1])));  /* 088f3b92 FLD float ptr [EDX + ECX*0x1] */
    c->eip = 0x88f3b92u; recomp_jump(c, 0x88f3b95u); return;
return; }
case 0x88f3b95u: {
    {   /* 088f3b95 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88f3b95u; recomp_jump(c, 0x88f3b97u); return;
return; }
case 0x88f3b97u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088f3b97 FNSTSW AX */
    c->eip = 0x88f3b97u; recomp_jump(c, 0x88f3b99u); return;
return; }
case 0x88f3b99u: {
    {   /* 088f3b99 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3b99u; recomp_jump(c, 0x88f3b9cu); return;
return; }
case 0x88f3b9cu: {
    if (!c->eflags_pf) { c->eip = 0x88f3b9cu; recomp_jump(c, 0x88f3ba3u); return; }  /* 088f3b9c JNP 0x88f3ba3 */
    c->eip = 0x88f3b9cu; recomp_jump(c, 0x88f3b9eu); return;
return; }
case 0x88f3b9eu: {
    {   /* 088f3b9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3b9eu; recomp_jump(c, 0x88f3ba0u); return;
return; }
case 0x88f3ba0u: {
    {   /* 088f3ba0 INC EAX */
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
    c->eip = 0x88f3ba0u; recomp_jump(c, 0x88f3ba1u); return;
return; }
case 0x88f3ba1u: {
    c->eip = 0x88f3ba1u; recomp_jump(c, 0x88f3ba5u); return;  /* 088f3ba1 JMP 0x88f3ba5 */
return; }
case 0x88f3ba3u: {
    {   /* 088f3ba3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3ba3u; recomp_jump(c, 0x88f3ba5u); return;
return; }
case 0x88f3ba5u: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 088f3ba5 MOV dword ptr [ECX],EAX */
    c->eip = 0x88f3ba5u; recomp_jump(c, 0x88f3ba7u); return;
return; }
case 0x88f3ba7u: {
    {   /* 088f3ba7 ADD ECX,0x4 */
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
    c->eip = 0x88f3ba7u; recomp_jump(c, 0x88f3baau); return;
return; }
case 0x88f3baau: {
    {   /* 088f3baa DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3baau; recomp_jump(c, 0x88f3babu); return;
return; }
default: __builtin_trap(); } }
void fn_088f3bab(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3babu: {
    if (!c->eflags_zf) { c->eip = 0x88f3babu; recomp_jump(c, 0x88f3b8cu); return; }  /* 088f3bab JNE 0x88f3b8c */
    c->eip = 0x88f3babu; recomp_jump(c, 0x88f3badu); return;
return; }
case 0x88f3badu: {
    {   /* 088f3bad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3badu; recomp_jump(c, 0x88f3baeu); return;
return; }
case 0x88f3baeu: {
    {   /* 088f3bae PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3baeu; recomp_jump(c, 0x88f3bb1u); return;
return; }
case 0x88f3bb1u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3bb1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3bb1u; recomp_jump(c, 0x88f3bb4u); return;
return; }
case 0x88f3bb4u: {
    {   /* 088f3bb4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3bb4u; recomp_jump(c, 0x88f3bb7u); return;
return; }
case 0x88f3bb7u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3bb7 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3bb7u; recomp_jump(c, 0x88f3bb9u); return;
return; }
case 0x88f3bb9u: {
    {   /* 088f3bb9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3bb9u; recomp_jump(c, 0x88f3bbcu); return;
return; }
case 0x88f3bbcu: {
    {   /* 088f3bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3bbcu; recomp_jump(c, 0x88f3bbdu); return;
return; }
case 0x88f3bbdu: {
    {   /* 088f3bbd CALL dword ptr [ECX + 0x188] */
        uint32_t t_ = rd32((c->r[1] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3bc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3bbdu; recomp_jump(c, 0x88f3bc3u); return;
return; }
case 0x88f3bc3u: {
    {   /* 088f3bc3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3bc3u; recomp_jump(c, 0x88f3bc4u); return;
return; }
case 0x88f3bc4u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3bc4 RET 0x14 */
return; }
case 0x88f3bccu: {
    c->r[7] = c->r[7];  /* 088f3bcc MOV EDI,EDI */
    c->eip = 0x88f3bccu; recomp_jump(c, 0x88f3bceu); return;
return; }
case 0x88f3bceu: {
    {   /* 088f3bce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3bceu; recomp_jump(c, 0x88f3bcfu); return;
return; }
case 0x88f3bcfu: {
    c->r[5] = c->r[4];  /* 088f3bcf MOV EBP,ESP */
    c->eip = 0x88f3bcfu; recomp_jump(c, 0x88f3bd1u); return;
return; }
case 0x88f3bd1u: {
    {   /* 088f3bd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3bd1u; recomp_jump(c, 0x88f3bd2u); return;
return; }
case 0x88f3bd2u: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 088f3bd2 MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3bd2u; recomp_jump(c, 0x88f3bd5u); return;
return; }
case 0x88f3bd5u: {
    c->r[2] = c->r[7];  /* 088f3bd5 MOV EDX,EDI */
    c->eip = 0x88f3bd5u; recomp_jump(c, 0x88f3bd7u); return;
return; }
case 0x88f3bd7u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3bd7 SHL EDX,0x2 */
    c->eip = 0x88f3bd7u; recomp_jump(c, 0x88f3bdau); return;
return; }
case 0x88f3bdau: {
    if (c->eflags_zf) { c->eip = 0x88f3bdau; recomp_jump(c, 0x88f3bf8u); return; }  /* 088f3bda JE 0x88f3bf8 */
    c->eip = 0x88f3bdau; recomp_jump(c, 0x88f3bdcu); return;
return; }
case 0x88f3bdcu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3bdc MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3bdcu; recomp_jump(c, 0x88f3bdfu); return;
return; }
case 0x88f3bdfu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3bdf MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3bdfu; recomp_jump(c, 0x88f3be2u); return;
return; }
case 0x88f3be2u: {
    {   /* 088f3be2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3be2u; recomp_jump(c, 0x88f3be3u); return;
return; }
case 0x88f3be3u: {
    {   /* 088f3be3 SUB ECX,EAX */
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
    c->eip = 0x88f3be3u; recomp_jump(c, 0x88f3be5u); return;
return; }
case 0x88f3be5u: {
    c->r[6] = c->r[2];  /* 088f3be5 MOV ESI,EDX */
    c->eip = 0x88f3be5u; recomp_jump(c, 0x88f3be7u); return;
return; }
case 0x88f3be7u: {
    {   /* 088f3be7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3be7u; recomp_jump(c, 0x88f3be9u); return;
return; }
case 0x88f3be9u: {
    {   /* 088f3be9 CMP dword ptr [ECX + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0]);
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
    c->eip = 0x88f3be9u; recomp_jump(c, 0x88f3becu); return;
return; }
case 0x88f3becu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088f3bec SETNE DL */
    c->eip = 0x88f3becu; recomp_jump(c, 0x88f3befu); return;
return; }
case 0x88f3befu: {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 088f3bef MOV dword ptr [EAX],EDX */
    c->eip = 0x88f3befu; recomp_jump(c, 0x88f3bf1u); return;
return; }
case 0x88f3bf1u: {
    {   /* 088f3bf1 ADD EAX,0x4 */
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
    c->eip = 0x88f3bf1u; recomp_jump(c, 0x88f3bf4u); return;
return; }
case 0x88f3bf4u: {
    {   /* 088f3bf4 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3bf4u; recomp_jump(c, 0x88f3bf5u); return;
return; }
case 0x88f3bf5u: {
    if (!c->eflags_zf) { c->eip = 0x88f3bf5u; recomp_jump(c, 0x88f3be7u); return; }  /* 088f3bf5 JNE 0x88f3be7 */
    c->eip = 0x88f3bf5u; recomp_jump(c, 0x88f3bf7u); return;
return; }
case 0x88f3bf7u: {
    {   /* 088f3bf7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3bf7u; recomp_jump(c, 0x88f3bf8u); return;
return; }
default: __builtin_trap(); } }
void fn_088f3bf8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3bf8u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3bf8 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3bf8u; recomp_jump(c, 0x88f3bfbu); return;
return; }
case 0x88f3bfbu: {
    c->r[1] = rd32(c->r[0]);  /* 088f3bfb MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3bfbu; recomp_jump(c, 0x88f3bfdu); return;
return; }
case 0x88f3bfdu: {
    {   /* 088f3bfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3bfdu; recomp_jump(c, 0x88f3bfeu); return;
return; }
case 0x88f3bfeu: {
    {   /* 088f3bfe PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3bfeu; recomp_jump(c, 0x88f3c01u); return;
return; }
case 0x88f3c01u: {
    {   /* 088f3c01 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c01u; recomp_jump(c, 0x88f3c04u); return;
return; }
case 0x88f3c04u: {
    {   /* 088f3c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c04u; recomp_jump(c, 0x88f3c05u); return;
return; }
case 0x88f3c05u: {
    {   /* 088f3c05 CALL dword ptr [ECX + 0x180] */
        uint32_t t_ = rd32((c->r[1] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3c0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3c05u; recomp_jump(c, 0x88f3c0bu); return;
return; }
case 0x88f3c0bu: {
    {   /* 088f3c0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f3c0bu; recomp_jump(c, 0x88f3c0cu); return;
return; }
case 0x88f3c0cu: {
    {   /* 088f3c0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3c0cu; recomp_jump(c, 0x88f3c0du); return;
return; }
case 0x88f3c0du: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3c0d RET 0x14 */
return; }
case 0x88f3c15u: {
    c->r[7] = c->r[7];  /* 088f3c15 MOV EDI,EDI */
    c->eip = 0x88f3c15u; recomp_jump(c, 0x88f3c17u); return;
return; }
case 0x88f3c17u: {
    {   /* 088f3c17 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c17u; recomp_jump(c, 0x88f3c18u); return;
return; }
case 0x88f3c18u: {
    c->r[5] = c->r[4];  /* 088f3c18 MOV EBP,ESP */
    c->eip = 0x88f3c18u; recomp_jump(c, 0x88f3c1au); return;
return; }
case 0x88f3c1au: {
    {   /* 088f3c1a PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c1au; recomp_jump(c, 0x88f3c1du); return;
return; }
case 0x88f3c1du: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3c1d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3c1du; recomp_jump(c, 0x88f3c20u); return;
return; }
case 0x88f3c20u: {
    {   /* 088f3c20 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c20u; recomp_jump(c, 0x88f3c23u); return;
return; }
case 0x88f3c23u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3c23 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3c23u; recomp_jump(c, 0x88f3c25u); return;
return; }
case 0x88f3c25u: {
    {   /* 088f3c25 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c25u; recomp_jump(c, 0x88f3c28u); return;
return; }
case 0x88f3c28u: {
    {   /* 088f3c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c28u; recomp_jump(c, 0x88f3c29u); return;
return; }
case 0x88f3c29u: {
    {   /* 088f3c29 CALL dword ptr [ECX + 0x180] */
        uint32_t t_ = rd32((c->r[1] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3c2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3c29u; recomp_jump(c, 0x88f3c2fu); return;
return; }
case 0x88f3c2fu: {
    {   /* 088f3c2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3c2fu; recomp_jump(c, 0x88f3c30u); return;
return; }
case 0x88f3c30u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3c30 RET 0x14 */
return; }
case 0x88f3c38u: {
    c->r[7] = c->r[7];  /* 088f3c38 MOV EDI,EDI */
    c->eip = 0x88f3c38u; recomp_jump(c, 0x88f3c3au); return;
return; }
case 0x88f3c3au: {
    {   /* 088f3c3a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c3au; recomp_jump(c, 0x88f3c3bu); return;
return; }
case 0x88f3c3bu: {
    c->r[5] = c->r[4];  /* 088f3c3b MOV EBP,ESP */
    c->eip = 0x88f3c3bu; recomp_jump(c, 0x88f3c3du); return;
return; }
case 0x88f3c3du: {
    {   /* 088f3c3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c3du; recomp_jump(c, 0x88f3c3eu); return;
return; }
case 0x88f3c3eu: {
    {   /* 088f3c3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c3eu; recomp_jump(c, 0x88f3c3fu); return;
return; }
case 0x88f3c3fu: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3c3f MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3c3fu; recomp_jump(c, 0x88f3c42u); return;
return; }
case 0x88f3c42u: {
    c->r[2] = c->r[6];  /* 088f3c42 MOV EDX,ESI */
    c->eip = 0x88f3c42u; recomp_jump(c, 0x88f3c44u); return;
return; }
case 0x88f3c44u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3c44 SHL EDX,0x2 */
    c->eip = 0x88f3c44u; recomp_jump(c, 0x88f3c47u); return;
return; }
case 0x88f3c47u: {
    wr16((c->r[5] + 0x18u), c->fpu_cw);  /* 088f3c47 FNSTCW word ptr [EBP + 0x18] */
    c->eip = 0x88f3c47u; recomp_jump(c, 0x88f3c4au); return;
return; }
case 0x88f3c4au: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 088f3c4a MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3c4au; recomp_jump(c, 0x88f3c4du); return;
return; }
default: __builtin_trap(); } }
void fn_088f3c4d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3c4du: {
    {   /* 088f3c4d OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3c4du; recomp_jump(c, 0x88f3c52u); return;
return; }
case 0x88f3c52u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088f3c52 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88f3c52u; recomp_jump(c, 0x88f3c55u); return;
return; }
case 0x88f3c55u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 088f3c55 FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x88f3c55u; recomp_jump(c, 0x88f3c58u); return;
return; }
case 0x88f3c58u: {
    {   /* 088f3c58 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3c58u; recomp_jump(c, 0x88f3c5au); return;
return; }
case 0x88f3c5au: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 088f3c5a MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3c5au; recomp_jump(c, 0x88f3c5du); return;
return; }
case 0x88f3c5du: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088f3c5d MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88f3c5du; recomp_jump(c, 0x88f3c60u); return;
return; }
case 0x88f3c60u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88f3c60u; recomp_jump(c, 0x88f3c83u); return; }  /* 088f3c60 JBE 0x88f3c83 */
    c->eip = 0x88f3c60u; recomp_jump(c, 0x88f3c62u); return;
return; }
case 0x88f3c62u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3c62 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3c62u; recomp_jump(c, 0x88f3c65u); return;
return; }
case 0x88f3c65u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3c65 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3c65u; recomp_jump(c, 0x88f3c68u); return;
return; }
case 0x88f3c68u: {
    {   /* 088f3c68 SUB ECX,EAX */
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
    c->eip = 0x88f3c68u; recomp_jump(c, 0x88f3c6au); return;
return; }
case 0x88f3c6au: {
    {   /* 088f3c6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c6au; recomp_jump(c, 0x88f3c6bu); return;
return; }
case 0x88f3c6bu: {
    fpush(c, (double)rdf32((c->r[1] + c->r[0])));  /* 088f3c6b FLD float ptr [ECX + EAX*0x1] */
    c->eip = 0x88f3c6bu; recomp_jump(c, 0x88f3c6eu); return;
return; }
case 0x88f3c6eu: {
    {   /* 088f3c6e FSTP float ptr [EBP + 0x18] */
        wrf32((c->r[5] + 0x18u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f3c6eu; recomp_jump(c, 0x88f3c71u); return;
return; }
case 0x88f3c71u: {
    fpush(c, (double)rdf32((c->r[5] + 0x18u)));  /* 088f3c71 FLD float ptr [EBP + 0x18] */
    c->eip = 0x88f3c71u; recomp_jump(c, 0x88f3c74u); return;
return; }
case 0x88f3c74u: {
    {   /* 088f3c74 FISTP dword ptr [EBP + 0x14] */
        wr32((c->r[5] + 0x14u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88f3c74u; recomp_jump(c, 0x88f3c77u); return;
return; }
case 0x88f3c77u: {
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 088f3c77 MOV EDI,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3c77u; recomp_jump(c, 0x88f3c7au); return;
return; }
case 0x88f3c7au: {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 088f3c7a MOV dword ptr [EAX],EDI */
    c->eip = 0x88f3c7au; recomp_jump(c, 0x88f3c7cu); return;
return; }
case 0x88f3c7cu: {
    {   /* 088f3c7c ADD EAX,0x4 */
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
    c->eip = 0x88f3c7cu; recomp_jump(c, 0x88f3c7fu); return;
return; }
case 0x88f3c7fu: {
    {   /* 088f3c7f DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3c7fu; recomp_jump(c, 0x88f3c80u); return;
return; }
case 0x88f3c80u: {
    if (!c->eflags_zf) { c->eip = 0x88f3c80u; recomp_jump(c, 0x88f3c6bu); return; }  /* 088f3c80 JNE 0x88f3c6b */
    c->eip = 0x88f3c80u; recomp_jump(c, 0x88f3c82u); return;
return; }
case 0x88f3c82u: {
    {   /* 088f3c82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f3c82u; recomp_jump(c, 0x88f3c83u); return;
return; }
case 0x88f3c83u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 088f3c83 FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x88f3c83u; recomp_jump(c, 0x88f3c86u); return;
return; }
case 0x88f3c86u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3c86 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3c86u; recomp_jump(c, 0x88f3c89u); return;
return; }
case 0x88f3c89u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3c89 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3c89u; recomp_jump(c, 0x88f3c8bu); return;
return; }
case 0x88f3c8bu: {
    {   /* 088f3c8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c8bu; recomp_jump(c, 0x88f3c8cu); return;
return; }
case 0x88f3c8cu: {
    {   /* 088f3c8c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c8cu; recomp_jump(c, 0x88f3c8fu); return;
return; }
case 0x88f3c8fu: {
    {   /* 088f3c8f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c8fu; recomp_jump(c, 0x88f3c92u); return;
return; }
case 0x88f3c92u: {
    {   /* 088f3c92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3c92u; recomp_jump(c, 0x88f3c93u); return;
return; }
case 0x88f3c93u: {
    {   /* 088f3c93 CALL dword ptr [ECX + 0x180] */
        uint32_t t_ = rd32((c->r[1] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3c99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3c93u; recomp_jump(c, 0x88f3c99u); return;
return; }
case 0x88f3c99u: {
    {   /* 088f3c99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3c99u; recomp_jump(c, 0x88f3c9au); return;
return; }
case 0x88f3c9au: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088f3c9a LEAVE */
    c->eip = 0x88f3c9au; recomp_jump(c, 0x88f3c9bu); return;
return; }
case 0x88f3c9bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3c9b RET 0x14 */
return; }
default: __builtin_trap(); } }
void fn_088f3ca3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3ca3u: {
    c->r[7] = c->r[7];  /* 088f3ca3 MOV EDI,EDI */
    c->eip = 0x88f3ca3u; recomp_jump(c, 0x88f3ca5u); return;
return; }
case 0x88f3ca5u: {
    {   /* 088f3ca5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ca5u; recomp_jump(c, 0x88f3ca6u); return;
return; }
case 0x88f3ca6u: {
    c->r[5] = c->r[4];  /* 088f3ca6 MOV EBP,ESP */
    c->eip = 0x88f3ca6u; recomp_jump(c, 0x88f3ca8u); return;
return; }
case 0x88f3ca8u: {
    {   /* 088f3ca8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ca8u; recomp_jump(c, 0x88f3ca9u); return;
return; }
case 0x88f3ca9u: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 088f3ca9 MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3ca9u; recomp_jump(c, 0x88f3cacu); return;
return; }
case 0x88f3cacu: {
    c->r[2] = c->r[7];  /* 088f3cac MOV EDX,EDI */
    c->eip = 0x88f3cacu; recomp_jump(c, 0x88f3caeu); return;
return; }
case 0x88f3caeu: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3cae SHL EDX,0x2 */
    c->eip = 0x88f3caeu; recomp_jump(c, 0x88f3cb1u); return;
return; }
case 0x88f3cb1u: {
    if (c->eflags_zf) { c->eip = 0x88f3cb1u; recomp_jump(c, 0x88f3cd5u); return; }  /* 088f3cb1 JE 0x88f3cd5 */
    c->eip = 0x88f3cb1u; recomp_jump(c, 0x88f3cb3u); return;
return; }
case 0x88f3cb3u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3cb3 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3cb3u; recomp_jump(c, 0x88f3cb6u); return;
return; }
case 0x88f3cb6u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3cb6 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3cb6u; recomp_jump(c, 0x88f3cb9u); return;
return; }
case 0x88f3cb9u: {
    {   /* 088f3cb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3cb9u; recomp_jump(c, 0x88f3cbau); return;
return; }
case 0x88f3cbau: {
    {   /* 088f3cba SUB ECX,EAX */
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
    c->eip = 0x88f3cbau; recomp_jump(c, 0x88f3cbcu); return;
return; }
case 0x88f3cbcu: {
    c->r[6] = c->r[2];  /* 088f3cbc MOV ESI,EDX */
    c->eip = 0x88f3cbcu; recomp_jump(c, 0x88f3cbeu); return;
return; }
case 0x88f3cbeu: {
    {   /* 088f3cbe XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3cbeu; recomp_jump(c, 0x88f3cc0u); return;
return; }
case 0x88f3cc0u: {
    {   /* 088f3cc0 CMP dword ptr [ECX + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0]);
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
    c->eip = 0x88f3cc0u; recomp_jump(c, 0x88f3cc3u); return;
return; }
case 0x88f3cc3u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088f3cc3 SETNE DL */
    c->eip = 0x88f3cc3u; recomp_jump(c, 0x88f3cc6u); return;
return; }
case 0x88f3cc6u: {
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[2]));  /* 088f3cc6 MOV dword ptr [EBP + 0x18],EDX */
    c->eip = 0x88f3cc6u; recomp_jump(c, 0x88f3cc9u); return;
return; }
case 0x88f3cc9u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x18u)));  /* 088f3cc9 FILD dword ptr [EBP + 0x18] */
    c->eip = 0x88f3cc9u; recomp_jump(c, 0x88f3cccu); return;
return; }
case 0x88f3cccu: {
    {   /* 088f3ccc FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f3cccu; recomp_jump(c, 0x88f3cceu); return;
return; }
case 0x88f3cceu: {
    {   /* 088f3cce ADD EAX,0x4 */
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
    c->eip = 0x88f3cceu; recomp_jump(c, 0x88f3cd1u); return;
return; }
case 0x88f3cd1u: {
    {   /* 088f3cd1 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3cd1u; recomp_jump(c, 0x88f3cd2u); return;
return; }
case 0x88f3cd2u: {
    if (!c->eflags_zf) { c->eip = 0x88f3cd2u; recomp_jump(c, 0x88f3cbeu); return; }  /* 088f3cd2 JNE 0x88f3cbe */
    c->eip = 0x88f3cd2u; recomp_jump(c, 0x88f3cd4u); return;
return; }
case 0x88f3cd4u: {
    {   /* 088f3cd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3cd4u; recomp_jump(c, 0x88f3cd5u); return;
return; }
case 0x88f3cd5u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3cd5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3cd5u; recomp_jump(c, 0x88f3cd8u); return;
return; }
case 0x88f3cd8u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3cd8 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3cd8u; recomp_jump(c, 0x88f3cdau); return;
return; }
case 0x88f3cdau: {
    {   /* 088f3cda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3cdau; recomp_jump(c, 0x88f3cdbu); return;
return; }
case 0x88f3cdbu: {
    {   /* 088f3cdb PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3cdbu; recomp_jump(c, 0x88f3cdeu); return;
return; }
case 0x88f3cdeu: {
    {   /* 088f3cde PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3cdeu; recomp_jump(c, 0x88f3ce1u); return;
return; }
case 0x88f3ce1u: {
    {   /* 088f3ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ce1u; recomp_jump(c, 0x88f3ce2u); return;
return; }
case 0x88f3ce2u: {
    {   /* 088f3ce2 CALL dword ptr [ECX + 0x178] */
        uint32_t t_ = rd32((c->r[1] + 0x178u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3ce8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3ce2u; recomp_jump(c, 0x88f3ce8u); return;
return; }
case 0x88f3ce8u: {
    {   /* 088f3ce8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f3ce8u; recomp_jump(c, 0x88f3ce9u); return;
return; }
case 0x88f3ce9u: {
    {   /* 088f3ce9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3ce9u; recomp_jump(c, 0x88f3ceau); return;
return; }
default: __builtin_trap(); } }
void fn_088f3cea(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3ceau: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3cea RET 0x14 */
return; }
case 0x88f3cf2u: {
    c->r[7] = c->r[7];  /* 088f3cf2 MOV EDI,EDI */
    c->eip = 0x88f3cf2u; recomp_jump(c, 0x88f3cf4u); return;
return; }
case 0x88f3cf4u: {
    {   /* 088f3cf4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3cf4u; recomp_jump(c, 0x88f3cf5u); return;
return; }
case 0x88f3cf5u: {
    c->r[5] = c->r[4];  /* 088f3cf5 MOV EBP,ESP */
    c->eip = 0x88f3cf5u; recomp_jump(c, 0x88f3cf7u); return;
return; }
case 0x88f3cf7u: {
    {   /* 088f3cf7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3cf7u; recomp_jump(c, 0x88f3cf8u); return;
return; }
case 0x88f3cf8u: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3cf8 MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3cf8u; recomp_jump(c, 0x88f3cfbu); return;
return; }
case 0x88f3cfbu: {
    c->r[2] = c->r[6];  /* 088f3cfb MOV EDX,ESI */
    c->eip = 0x88f3cfbu; recomp_jump(c, 0x88f3cfdu); return;
return; }
case 0x88f3cfdu: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3cfd SHL EDX,0x2 */
    c->eip = 0x88f3cfdu; recomp_jump(c, 0x88f3d00u); return;
return; }
case 0x88f3d00u: {
    if (c->eflags_zf) { c->eip = 0x88f3d00u; recomp_jump(c, 0x88f3d15u); return; }  /* 088f3d00 JE 0x88f3d15 */
    c->eip = 0x88f3d00u; recomp_jump(c, 0x88f3d02u); return;
return; }
case 0x88f3d02u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3d02 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3d02u; recomp_jump(c, 0x88f3d05u); return;
return; }
case 0x88f3d05u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3d05 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3d05u; recomp_jump(c, 0x88f3d08u); return;
return; }
case 0x88f3d08u: {
    {   /* 088f3d08 SUB ECX,EAX */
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
    c->eip = 0x88f3d08u; recomp_jump(c, 0x88f3d0au); return;
return; }
case 0x88f3d0au: {
    fpush_int(c, (int32_t)rd32((c->r[1] + c->r[0])));  /* 088f3d0a FILD dword ptr [ECX + EAX*0x1] */
    c->eip = 0x88f3d0au; recomp_jump(c, 0x88f3d0du); return;
return; }
case 0x88f3d0du: {
    {   /* 088f3d0d FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f3d0du; recomp_jump(c, 0x88f3d0fu); return;
return; }
case 0x88f3d0fu: {
    {   /* 088f3d0f ADD EAX,0x4 */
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
    c->eip = 0x88f3d0fu; recomp_jump(c, 0x88f3d12u); return;
return; }
case 0x88f3d12u: {
    {   /* 088f3d12 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3d12u; recomp_jump(c, 0x88f3d13u); return;
return; }
case 0x88f3d13u: {
    if (!c->eflags_zf) { c->eip = 0x88f3d13u; recomp_jump(c, 0x88f3d0au); return; }  /* 088f3d13 JNE 0x88f3d0a */
    c->eip = 0x88f3d13u; recomp_jump(c, 0x88f3d15u); return;
return; }
case 0x88f3d15u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3d15 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3d15u; recomp_jump(c, 0x88f3d18u); return;
return; }
case 0x88f3d18u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3d18 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3d18u; recomp_jump(c, 0x88f3d1au); return;
return; }
case 0x88f3d1au: {
    {   /* 088f3d1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d1au; recomp_jump(c, 0x88f3d1bu); return;
return; }
case 0x88f3d1bu: {
    {   /* 088f3d1b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d1bu; recomp_jump(c, 0x88f3d1eu); return;
return; }
case 0x88f3d1eu: {
    {   /* 088f3d1e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d1eu; recomp_jump(c, 0x88f3d21u); return;
return; }
case 0x88f3d21u: {
    {   /* 088f3d21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d21u; recomp_jump(c, 0x88f3d22u); return;
return; }
case 0x88f3d22u: {
    {   /* 088f3d22 CALL dword ptr [ECX + 0x178] */
        uint32_t t_ = rd32((c->r[1] + 0x178u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3d28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3d22u; recomp_jump(c, 0x88f3d28u); return;
return; }
case 0x88f3d28u: {
    {   /* 088f3d28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3d28u; recomp_jump(c, 0x88f3d29u); return;
return; }
case 0x88f3d29u: {
    {   /* 088f3d29 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3d29u; recomp_jump(c, 0x88f3d2au); return;
return; }
case 0x88f3d2au: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3d2a RET 0x14 */
return; }
case 0x88f3d32u: {
    c->r[7] = c->r[7];  /* 088f3d32 MOV EDI,EDI */
    c->eip = 0x88f3d32u; recomp_jump(c, 0x88f3d34u); return;
return; }
case 0x88f3d34u: {
    {   /* 088f3d34 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d34u; recomp_jump(c, 0x88f3d35u); return;
return; }
case 0x88f3d35u: {
    c->r[5] = c->r[4];  /* 088f3d35 MOV EBP,ESP */
    c->eip = 0x88f3d35u; recomp_jump(c, 0x88f3d37u); return;
return; }
case 0x88f3d37u: {
    {   /* 088f3d37 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d37u; recomp_jump(c, 0x88f3d3au); return;
return; }
case 0x88f3d3au: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3d3a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3d3au; recomp_jump(c, 0x88f3d3du); return;
return; }
default: __builtin_trap(); } }
void fn_088f3d3d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3d3du: {
    {   /* 088f3d3d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d3du; recomp_jump(c, 0x88f3d40u); return;
return; }
case 0x88f3d40u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3d40 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3d40u; recomp_jump(c, 0x88f3d42u); return;
return; }
case 0x88f3d42u: {
    {   /* 088f3d42 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d42u; recomp_jump(c, 0x88f3d45u); return;
return; }
case 0x88f3d45u: {
    {   /* 088f3d45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d45u; recomp_jump(c, 0x88f3d46u); return;
return; }
case 0x88f3d46u: {
    {   /* 088f3d46 CALL dword ptr [ECX + 0x178] */
        uint32_t t_ = rd32((c->r[1] + 0x178u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3d4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3d46u; recomp_jump(c, 0x88f3d4cu); return;
return; }
case 0x88f3d4cu: {
    {   /* 088f3d4c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3d4cu; recomp_jump(c, 0x88f3d4du); return;
return; }
case 0x88f3d4du: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3d4d RET 0x14 */
return; }
case 0x88f3d55u: {
    c->r[7] = c->r[7];  /* 088f3d55 MOV EDI,EDI */
    c->eip = 0x88f3d55u; recomp_jump(c, 0x88f3d57u); return;
return; }
case 0x88f3d57u: {
    {   /* 088f3d57 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d57u; recomp_jump(c, 0x88f3d58u); return;
return; }
case 0x88f3d58u: {
    c->r[5] = c->r[4];  /* 088f3d58 MOV EBP,ESP */
    c->eip = 0x88f3d58u; recomp_jump(c, 0x88f3d5au); return;
return; }
case 0x88f3d5au: {
    {   /* 088f3d5a PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d5au; recomp_jump(c, 0x88f3d5du); return;
return; }
case 0x88f3d5du: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3d5d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3d5du; recomp_jump(c, 0x88f3d60u); return;
return; }
case 0x88f3d60u: {
    {   /* 088f3d60 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d60u; recomp_jump(c, 0x88f3d63u); return;
return; }
case 0x88f3d63u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3d63 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3d63u; recomp_jump(c, 0x88f3d65u); return;
return; }
case 0x88f3d65u: {
    {   /* 088f3d65 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d65u; recomp_jump(c, 0x88f3d68u); return;
return; }
case 0x88f3d68u: {
    {   /* 088f3d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d68u; recomp_jump(c, 0x88f3d69u); return;
return; }
case 0x88f3d69u: {
    {   /* 088f3d69 CALL dword ptr [ECX + 0x1c4] */
        uint32_t t_ = rd32((c->r[1] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3d6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3d69u; recomp_jump(c, 0x88f3d6fu); return;
return; }
case 0x88f3d6fu: {
    {   /* 088f3d6f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3d6fu; recomp_jump(c, 0x88f3d70u); return;
return; }
case 0x88f3d70u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3d70 RET 0x14 */
return; }
case 0x88f3d78u: {
    c->r[7] = c->r[7];  /* 088f3d78 MOV EDI,EDI */
    c->eip = 0x88f3d78u; recomp_jump(c, 0x88f3d7au); return;
return; }
case 0x88f3d7au: {
    {   /* 088f3d7a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d7au; recomp_jump(c, 0x88f3d7bu); return;
return; }
case 0x88f3d7bu: {
    c->r[5] = c->r[4];  /* 088f3d7b MOV EBP,ESP */
    c->eip = 0x88f3d7bu; recomp_jump(c, 0x88f3d7du); return;
return; }
case 0x88f3d7du: {
    {   /* 088f3d7d CMP dword ptr [EBP + 0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    c->eip = 0x88f3d7du; recomp_jump(c, 0x88f3d81u); return;
return; }
case 0x88f3d81u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88f3d81u; recomp_jump(c, 0x88f3da0u); return; }  /* 088f3d81 JBE 0x88f3da0 */
    c->eip = 0x88f3d81u; recomp_jump(c, 0x88f3d83u); return;
return; }
case 0x88f3d83u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3d83 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3d83u; recomp_jump(c, 0x88f3d86u); return;
return; }
case 0x88f3d86u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3d86 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3d86u; recomp_jump(c, 0x88f3d89u); return;
return; }
case 0x88f3d89u: {
    {   /* 088f3d89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3d89u; recomp_jump(c, 0x88f3d8au); return;
return; }
case 0x88f3d8au: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3d8a MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3d8au; recomp_jump(c, 0x88f3d8du); return;
return; }
case 0x88f3d8du: {
    {   /* 088f3d8d SUB ECX,EAX */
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
    c->eip = 0x88f3d8du; recomp_jump(c, 0x88f3d8fu); return;
return; }
case 0x88f3d8fu: {
    {   /* 088f3d8f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3d8fu; recomp_jump(c, 0x88f3d91u); return;
return; }
case 0x88f3d91u: {
    {   /* 088f3d91 CMP dword ptr [ECX + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0]);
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
    c->eip = 0x88f3d91u; recomp_jump(c, 0x88f3d94u); return;
return; }
case 0x88f3d94u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088f3d94 SETNE DL */
    c->eip = 0x88f3d94u; recomp_jump(c, 0x88f3d97u); return;
return; }
default: __builtin_trap(); } }
void fn_088f3d97(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3d97u: {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 088f3d97 MOV dword ptr [EAX],EDX */
    c->eip = 0x88f3d97u; recomp_jump(c, 0x88f3d99u); return;
return; }
case 0x88f3d99u: {
    {   /* 088f3d99 ADD EAX,0x4 */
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
    c->eip = 0x88f3d99u; recomp_jump(c, 0x88f3d9cu); return;
return; }
case 0x88f3d9cu: {
    {   /* 088f3d9c DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3d9cu; recomp_jump(c, 0x88f3d9du); return;
return; }
case 0x88f3d9du: {
    if (!c->eflags_zf) { c->eip = 0x88f3d9du; recomp_jump(c, 0x88f3d8fu); return; }  /* 088f3d9d JNE 0x88f3d8f */
    c->eip = 0x88f3d9du; recomp_jump(c, 0x88f3d9fu); return;
return; }
case 0x88f3d9fu: {
    {   /* 088f3d9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3d9fu; recomp_jump(c, 0x88f3da0u); return;
return; }
case 0x88f3da0u: {
    {   /* 088f3da0 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3da0u; recomp_jump(c, 0x88f3da3u); return;
return; }
case 0x88f3da3u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3da3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3da3u; recomp_jump(c, 0x88f3da6u); return;
return; }
case 0x88f3da6u: {
    {   /* 088f3da6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3da6u; recomp_jump(c, 0x88f3da9u); return;
return; }
case 0x88f3da9u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3da9 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3da9u; recomp_jump(c, 0x88f3dabu); return;
return; }
case 0x88f3dabu: {
    {   /* 088f3dab PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3dabu; recomp_jump(c, 0x88f3daeu); return;
return; }
case 0x88f3daeu: {
    {   /* 088f3dae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3daeu; recomp_jump(c, 0x88f3dafu); return;
return; }
case 0x88f3dafu: {
    {   /* 088f3daf CALL dword ptr [ECX + 0x1c4] */
        uint32_t t_ = rd32((c->r[1] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3db5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3dafu; recomp_jump(c, 0x88f3db5u); return;
return; }
case 0x88f3db5u: {
    {   /* 088f3db5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3db5u; recomp_jump(c, 0x88f3db6u); return;
return; }
case 0x88f3db6u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3db6 RET 0x14 */
return; }
case 0x88f3dbeu: {
    c->r[7] = c->r[7];  /* 088f3dbe MOV EDI,EDI */
    c->eip = 0x88f3dbeu; recomp_jump(c, 0x88f3dc0u); return;
return; }
case 0x88f3dc0u: {
    {   /* 088f3dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3dc0u; recomp_jump(c, 0x88f3dc1u); return;
return; }
case 0x88f3dc1u: {
    c->r[5] = c->r[4];  /* 088f3dc1 MOV EBP,ESP */
    c->eip = 0x88f3dc1u; recomp_jump(c, 0x88f3dc3u); return;
return; }
case 0x88f3dc3u: {
    {   /* 088f3dc3 CMP dword ptr [EBP + 0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    c->eip = 0x88f3dc3u; recomp_jump(c, 0x88f3dc7u); return;
return; }
case 0x88f3dc7u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88f3dc7u; recomp_jump(c, 0x88f3df7u); return; }  /* 088f3dc7 JBE 0x88f3df7 */
    c->eip = 0x88f3dc7u; recomp_jump(c, 0x88f3dc9u); return;
return; }
case 0x88f3dc9u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 088f3dc9 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3dc9u; recomp_jump(c, 0x88f3dccu); return;
return; }
case 0x88f3dccu: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 088f3dcc MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3dccu; recomp_jump(c, 0x88f3dcfu); return;
return; }
case 0x88f3dcfu: {
    {   /* 088f3dcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3dcfu; recomp_jump(c, 0x88f3dd0u); return;
return; }
case 0x88f3dd0u: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3dd0 MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3dd0u; recomp_jump(c, 0x88f3dd3u); return;
return; }
case 0x88f3dd3u: {
    {   /* 088f3dd3 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x88f3dd3u; recomp_jump(c, 0x88f3dd5u); return;
return; }
case 0x88f3dd5u: {
    fpush(c, (double)rdf32(0x88012f0u));  /* 088f3dd5 FLD float ptr [0x88012f0] */
    c->eip = 0x88f3dd5u; recomp_jump(c, 0x88f3ddbu); return;
return; }
case 0x88f3ddbu: {
    fpush(c, (double)rdf32((c->r[2] + c->r[1])));  /* 088f3ddb FLD float ptr [EDX + ECX*0x1] */
    c->eip = 0x88f3ddbu; recomp_jump(c, 0x88f3ddeu); return;
return; }
case 0x88f3ddeu: {
    {   /* 088f3dde FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x88f3ddeu; recomp_jump(c, 0x88f3de0u); return;
return; }
case 0x88f3de0u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 088f3de0 FNSTSW AX */
    c->eip = 0x88f3de0u; recomp_jump(c, 0x88f3de2u); return;
return; }
case 0x88f3de2u: {
    {   /* 088f3de2 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3de2u; recomp_jump(c, 0x88f3de5u); return;
return; }
case 0x88f3de5u: {
    if (!c->eflags_pf) { c->eip = 0x88f3de5u; recomp_jump(c, 0x88f3decu); return; }  /* 088f3de5 JNP 0x88f3dec */
    c->eip = 0x88f3de5u; recomp_jump(c, 0x88f3de7u); return;
return; }
case 0x88f3de7u: {
    {   /* 088f3de7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3de7u; recomp_jump(c, 0x88f3de9u); return;
return; }
case 0x88f3de9u: {
    {   /* 088f3de9 INC EAX */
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
    c->eip = 0x88f3de9u; recomp_jump(c, 0x88f3deau); return;
return; }
default: __builtin_trap(); } }
void fn_088f3dea(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3deau: {
    c->eip = 0x88f3deau; recomp_jump(c, 0x88f3deeu); return;  /* 088f3dea JMP 0x88f3dee */
return; }
case 0x88f3decu: {
    {   /* 088f3dec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3decu; recomp_jump(c, 0x88f3deeu); return;
return; }
case 0x88f3deeu: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 088f3dee MOV dword ptr [ECX],EAX */
    c->eip = 0x88f3deeu; recomp_jump(c, 0x88f3df0u); return;
return; }
case 0x88f3df0u: {
    {   /* 088f3df0 ADD ECX,0x4 */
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
    c->eip = 0x88f3df0u; recomp_jump(c, 0x88f3df3u); return;
return; }
case 0x88f3df3u: {
    {   /* 088f3df3 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3df3u; recomp_jump(c, 0x88f3df4u); return;
return; }
case 0x88f3df4u: {
    if (!c->eflags_zf) { c->eip = 0x88f3df4u; recomp_jump(c, 0x88f3dd5u); return; }  /* 088f3df4 JNE 0x88f3dd5 */
    c->eip = 0x88f3df4u; recomp_jump(c, 0x88f3df6u); return;
return; }
case 0x88f3df6u: {
    {   /* 088f3df6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3df6u; recomp_jump(c, 0x88f3df7u); return;
return; }
case 0x88f3df7u: {
    {   /* 088f3df7 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3df7u; recomp_jump(c, 0x88f3dfau); return;
return; }
case 0x88f3dfau: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3dfa MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3dfau; recomp_jump(c, 0x88f3dfdu); return;
return; }
case 0x88f3dfdu: {
    {   /* 088f3dfd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3dfdu; recomp_jump(c, 0x88f3e00u); return;
return; }
case 0x88f3e00u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3e00 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3e00u; recomp_jump(c, 0x88f3e02u); return;
return; }
case 0x88f3e02u: {
    {   /* 088f3e02 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e02u; recomp_jump(c, 0x88f3e05u); return;
return; }
case 0x88f3e05u: {
    {   /* 088f3e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e05u; recomp_jump(c, 0x88f3e06u); return;
return; }
case 0x88f3e06u: {
    {   /* 088f3e06 CALL dword ptr [ECX + 0x1c4] */
        uint32_t t_ = rd32((c->r[1] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3e0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3e06u; recomp_jump(c, 0x88f3e0cu); return;
return; }
case 0x88f3e0cu: {
    {   /* 088f3e0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3e0cu; recomp_jump(c, 0x88f3e0du); return;
return; }
case 0x88f3e0du: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3e0d RET 0x14 */
return; }
case 0x88f3e15u: {
    c->r[7] = c->r[7];  /* 088f3e15 MOV EDI,EDI */
    c->eip = 0x88f3e15u; recomp_jump(c, 0x88f3e17u); return;
return; }
case 0x88f3e17u: {
    {   /* 088f3e17 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e17u; recomp_jump(c, 0x88f3e18u); return;
return; }
case 0x88f3e18u: {
    c->r[5] = c->r[4];  /* 088f3e18 MOV EBP,ESP */
    c->eip = 0x88f3e18u; recomp_jump(c, 0x88f3e1au); return;
return; }
case 0x88f3e1au: {
    {   /* 088f3e1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e1au; recomp_jump(c, 0x88f3e1bu); return;
return; }
case 0x88f3e1bu: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 088f3e1b MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3e1bu; recomp_jump(c, 0x88f3e1eu); return;
return; }
case 0x88f3e1eu: {
    c->r[2] = c->r[7];  /* 088f3e1e MOV EDX,EDI */
    c->eip = 0x88f3e1eu; recomp_jump(c, 0x88f3e20u); return;
return; }
case 0x88f3e20u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3e20 SHL EDX,0x2 */
    c->eip = 0x88f3e20u; recomp_jump(c, 0x88f3e23u); return;
return; }
case 0x88f3e23u: {
    if (c->eflags_zf) { c->eip = 0x88f3e23u; recomp_jump(c, 0x88f3e41u); return; }  /* 088f3e23 JE 0x88f3e41 */
    c->eip = 0x88f3e23u; recomp_jump(c, 0x88f3e25u); return;
return; }
case 0x88f3e25u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3e25 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3e25u; recomp_jump(c, 0x88f3e28u); return;
return; }
case 0x88f3e28u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3e28 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3e28u; recomp_jump(c, 0x88f3e2bu); return;
return; }
case 0x88f3e2bu: {
    {   /* 088f3e2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e2bu; recomp_jump(c, 0x88f3e2cu); return;
return; }
case 0x88f3e2cu: {
    {   /* 088f3e2c SUB ECX,EAX */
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
    c->eip = 0x88f3e2cu; recomp_jump(c, 0x88f3e2eu); return;
return; }
case 0x88f3e2eu: {
    c->r[6] = c->r[2];  /* 088f3e2e MOV ESI,EDX */
    c->eip = 0x88f3e2eu; recomp_jump(c, 0x88f3e30u); return;
return; }
case 0x88f3e30u: {
    {   /* 088f3e30 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3e30u; recomp_jump(c, 0x88f3e32u); return;
return; }
case 0x88f3e32u: {
    {   /* 088f3e32 CMP dword ptr [ECX + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0]);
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
    c->eip = 0x88f3e32u; recomp_jump(c, 0x88f3e35u); return;
return; }
case 0x88f3e35u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088f3e35 SETNE DL */
    c->eip = 0x88f3e35u; recomp_jump(c, 0x88f3e38u); return;
return; }
default: __builtin_trap(); } }
void fn_088f3e38(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3e38u: {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 088f3e38 MOV dword ptr [EAX],EDX */
    c->eip = 0x88f3e38u; recomp_jump(c, 0x88f3e3au); return;
return; }
case 0x88f3e3au: {
    {   /* 088f3e3a ADD EAX,0x4 */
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
    c->eip = 0x88f3e3au; recomp_jump(c, 0x88f3e3du); return;
return; }
case 0x88f3e3du: {
    {   /* 088f3e3d DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3e3du; recomp_jump(c, 0x88f3e3eu); return;
return; }
case 0x88f3e3eu: {
    if (!c->eflags_zf) { c->eip = 0x88f3e3eu; recomp_jump(c, 0x88f3e30u); return; }  /* 088f3e3e JNE 0x88f3e30 */
    c->eip = 0x88f3e3eu; recomp_jump(c, 0x88f3e40u); return;
return; }
case 0x88f3e40u: {
    {   /* 088f3e40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3e40u; recomp_jump(c, 0x88f3e41u); return;
return; }
case 0x88f3e41u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3e41 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3e41u; recomp_jump(c, 0x88f3e44u); return;
return; }
case 0x88f3e44u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3e44 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3e44u; recomp_jump(c, 0x88f3e46u); return;
return; }
case 0x88f3e46u: {
    {   /* 088f3e46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e46u; recomp_jump(c, 0x88f3e47u); return;
return; }
case 0x88f3e47u: {
    {   /* 088f3e47 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e47u; recomp_jump(c, 0x88f3e4au); return;
return; }
case 0x88f3e4au: {
    {   /* 088f3e4a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e4au; recomp_jump(c, 0x88f3e4du); return;
return; }
case 0x88f3e4du: {
    {   /* 088f3e4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e4du; recomp_jump(c, 0x88f3e4eu); return;
return; }
case 0x88f3e4eu: {
    {   /* 088f3e4e CALL dword ptr [ECX + 0x1bc] */
        uint32_t t_ = rd32((c->r[1] + 0x1bcu));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3e54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3e4eu; recomp_jump(c, 0x88f3e54u); return;
return; }
case 0x88f3e54u: {
    {   /* 088f3e54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f3e54u; recomp_jump(c, 0x88f3e55u); return;
return; }
case 0x88f3e55u: {
    {   /* 088f3e55 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3e55u; recomp_jump(c, 0x88f3e56u); return;
return; }
case 0x88f3e56u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3e56 RET 0x14 */
return; }
case 0x88f3e5eu: {
    c->r[7] = c->r[7];  /* 088f3e5e MOV EDI,EDI */
    c->eip = 0x88f3e5eu; recomp_jump(c, 0x88f3e60u); return;
return; }
case 0x88f3e60u: {
    {   /* 088f3e60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e60u; recomp_jump(c, 0x88f3e61u); return;
return; }
case 0x88f3e61u: {
    c->r[5] = c->r[4];  /* 088f3e61 MOV EBP,ESP */
    c->eip = 0x88f3e61u; recomp_jump(c, 0x88f3e63u); return;
return; }
case 0x88f3e63u: {
    {   /* 088f3e63 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e63u; recomp_jump(c, 0x88f3e66u); return;
return; }
case 0x88f3e66u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3e66 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3e66u; recomp_jump(c, 0x88f3e69u); return;
return; }
case 0x88f3e69u: {
    {   /* 088f3e69 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e69u; recomp_jump(c, 0x88f3e6cu); return;
return; }
case 0x88f3e6cu: {
    c->r[1] = rd32(c->r[0]);  /* 088f3e6c MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3e6cu; recomp_jump(c, 0x88f3e6eu); return;
return; }
case 0x88f3e6eu: {
    {   /* 088f3e6e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e6eu; recomp_jump(c, 0x88f3e71u); return;
return; }
case 0x88f3e71u: {
    {   /* 088f3e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e71u; recomp_jump(c, 0x88f3e72u); return;
return; }
case 0x88f3e72u: {
    {   /* 088f3e72 CALL dword ptr [ECX + 0x1bc] */
        uint32_t t_ = rd32((c->r[1] + 0x1bcu));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3e78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3e72u; recomp_jump(c, 0x88f3e78u); return;
return; }
case 0x88f3e78u: {
    {   /* 088f3e78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3e78u; recomp_jump(c, 0x88f3e79u); return;
return; }
case 0x88f3e79u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3e79 RET 0x14 */
return; }
case 0x88f3e81u: {
    c->r[7] = c->r[7];  /* 088f3e81 MOV EDI,EDI */
    c->eip = 0x88f3e81u; recomp_jump(c, 0x88f3e83u); return;
return; }
case 0x88f3e83u: {
    {   /* 088f3e83 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e83u; recomp_jump(c, 0x88f3e84u); return;
return; }
case 0x88f3e84u: {
    c->r[5] = c->r[4];  /* 088f3e84 MOV EBP,ESP */
    c->eip = 0x88f3e84u; recomp_jump(c, 0x88f3e86u); return;
return; }
case 0x88f3e86u: {
    {   /* 088f3e86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e86u; recomp_jump(c, 0x88f3e87u); return;
return; }
case 0x88f3e87u: {
    {   /* 088f3e87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3e87u; recomp_jump(c, 0x88f3e88u); return;
return; }
default: __builtin_trap(); } }
void fn_088f3e88(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3e88u: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3e88 MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3e88u; recomp_jump(c, 0x88f3e8bu); return;
return; }
case 0x88f3e8bu: {
    c->r[2] = c->r[6];  /* 088f3e8b MOV EDX,ESI */
    c->eip = 0x88f3e8bu; recomp_jump(c, 0x88f3e8du); return;
return; }
case 0x88f3e8du: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3e8d SHL EDX,0x2 */
    c->eip = 0x88f3e8du; recomp_jump(c, 0x88f3e90u); return;
return; }
case 0x88f3e90u: {
    wr16((c->r[5] + 0x18u), c->fpu_cw);  /* 088f3e90 FNSTCW word ptr [EBP + 0x18] */
    c->eip = 0x88f3e90u; recomp_jump(c, 0x88f3e93u); return;
return; }
case 0x88f3e93u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 088f3e93 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3e93u; recomp_jump(c, 0x88f3e96u); return;
return; }
case 0x88f3e96u: {
    {   /* 088f3e96 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3e96u; recomp_jump(c, 0x88f3e9bu); return;
return; }
case 0x88f3e9bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088f3e9b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88f3e9bu; recomp_jump(c, 0x88f3e9eu); return;
return; }
case 0x88f3e9eu: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 088f3e9e FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x88f3e9eu; recomp_jump(c, 0x88f3ea1u); return;
return; }
case 0x88f3ea1u: {
    {   /* 088f3ea1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3ea1u; recomp_jump(c, 0x88f3ea3u); return;
return; }
case 0x88f3ea3u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 088f3ea3 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3ea3u; recomp_jump(c, 0x88f3ea6u); return;
return; }
case 0x88f3ea6u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 088f3ea6 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x88f3ea6u; recomp_jump(c, 0x88f3ea9u); return;
return; }
case 0x88f3ea9u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x88f3ea9u; recomp_jump(c, 0x88f3eccu); return; }  /* 088f3ea9 JBE 0x88f3ecc */
    c->eip = 0x88f3ea9u; recomp_jump(c, 0x88f3eabu); return;
return; }
case 0x88f3eabu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3eab MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3eabu; recomp_jump(c, 0x88f3eaeu); return;
return; }
case 0x88f3eaeu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3eae MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3eaeu; recomp_jump(c, 0x88f3eb1u); return;
return; }
case 0x88f3eb1u: {
    {   /* 088f3eb1 SUB ECX,EAX */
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
    c->eip = 0x88f3eb1u; recomp_jump(c, 0x88f3eb3u); return;
return; }
case 0x88f3eb3u: {
    {   /* 088f3eb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3eb3u; recomp_jump(c, 0x88f3eb4u); return;
return; }
case 0x88f3eb4u: {
    fpush(c, (double)rdf32((c->r[1] + c->r[0])));  /* 088f3eb4 FLD float ptr [ECX + EAX*0x1] */
    c->eip = 0x88f3eb4u; recomp_jump(c, 0x88f3eb7u); return;
return; }
case 0x88f3eb7u: {
    {   /* 088f3eb7 FSTP float ptr [EBP + 0x18] */
        wrf32((c->r[5] + 0x18u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f3eb7u; recomp_jump(c, 0x88f3ebau); return;
return; }
case 0x88f3ebau: {
    fpush(c, (double)rdf32((c->r[5] + 0x18u)));  /* 088f3eba FLD float ptr [EBP + 0x18] */
    c->eip = 0x88f3ebau; recomp_jump(c, 0x88f3ebdu); return;
return; }
case 0x88f3ebdu: {
    {   /* 088f3ebd FISTP dword ptr [EBP + 0x14] */
        wr32((c->r[5] + 0x14u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x88f3ebdu; recomp_jump(c, 0x88f3ec0u); return;
return; }
case 0x88f3ec0u: {
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 088f3ec0 MOV EDI,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3ec0u; recomp_jump(c, 0x88f3ec3u); return;
return; }
case 0x88f3ec3u: {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 088f3ec3 MOV dword ptr [EAX],EDI */
    c->eip = 0x88f3ec3u; recomp_jump(c, 0x88f3ec5u); return;
return; }
case 0x88f3ec5u: {
    {   /* 088f3ec5 ADD EAX,0x4 */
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
    c->eip = 0x88f3ec5u; recomp_jump(c, 0x88f3ec8u); return;
return; }
case 0x88f3ec8u: {
    {   /* 088f3ec8 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3ec8u; recomp_jump(c, 0x88f3ec9u); return;
return; }
case 0x88f3ec9u: {
    if (!c->eflags_zf) { c->eip = 0x88f3ec9u; recomp_jump(c, 0x88f3eb4u); return; }  /* 088f3ec9 JNE 0x88f3eb4 */
    c->eip = 0x88f3ec9u; recomp_jump(c, 0x88f3ecbu); return;
return; }
case 0x88f3ecbu: {
    {   /* 088f3ecb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f3ecbu; recomp_jump(c, 0x88f3eccu); return;
return; }
case 0x88f3eccu: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 088f3ecc FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x88f3eccu; recomp_jump(c, 0x88f3ecfu); return;
return; }
case 0x88f3ecfu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3ecf MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3ecfu; recomp_jump(c, 0x88f3ed2u); return;
return; }
case 0x88f3ed2u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3ed2 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3ed2u; recomp_jump(c, 0x88f3ed4u); return;
return; }
case 0x88f3ed4u: {
    {   /* 088f3ed4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ed4u; recomp_jump(c, 0x88f3ed5u); return;
return; }
case 0x88f3ed5u: {
    {   /* 088f3ed5 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ed5u; recomp_jump(c, 0x88f3ed8u); return;
return; }
case 0x88f3ed8u: {
    {   /* 088f3ed8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ed8u; recomp_jump(c, 0x88f3edbu); return;
return; }
default: __builtin_trap(); } }