#include "x86.h"
#include "intrinsics.h"
void fn_0842a04a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x842a04au: {
    c->r[7] = c->r[7];  /* 0842a04a MOV EDI,EDI */
    c->eip = 0x842a04au; recomp_jump(c, 0x842a04cu); return;
return; }
case 0x842a04cu: {
    {   /* 0842a04c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x842a04cu; recomp_jump(c, 0x842a04du); return;
return; }
case 0x842a04du: {
    c->r[5] = c->r[4];  /* 0842a04d MOV EBP,ESP */
    c->eip = 0x842a04du; recomp_jump(c, 0x842a04fu); return;
return; }
case 0x842a04fu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0842a04f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x842a04fu; recomp_jump(c, 0x842a052u); return;
return; }
case 0x842a052u: {
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 0842a052 MOV EAX,dword ptr [ECX + 0xb8] */
    c->eip = 0x842a052u; recomp_jump(c, 0x842a058u); return;
return; }
case 0x842a058u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0842a058 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x842a058u; recomp_jump(c, 0x842a05bu); return;
return; }
case 0x842a05bu: {
    {   /* 0842a05b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x842a05bu; recomp_jump(c, 0x842a05cu); return;
return; }
case 0x842a05cu: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0842a05c MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x842a05cu; recomp_jump(c, 0x842a05fu); return;
return; }
case 0x842a05fu: {
    {   /* 0842a05f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x842a05fu; recomp_jump(c, 0x842a060u); return;
return; }
case 0x842a060u: {
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 0842a060 MOV EDI,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x842a060u; recomp_jump(c, 0x842a063u); return;
return; }
case 0x842a063u: {
    {   /* 0842a063 CMP EDI,dword ptr [EAX + ESI*0x4] */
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
    c->eip = 0x842a063u; recomp_jump(c, 0x842a066u); return;
return; }
case 0x842a066u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x842a066u; recomp_jump(c, 0x842a06du); return; }  /* 0842a066 JBE 0x842a06d */
    c->eip = 0x842a066u; recomp_jump(c, 0x842a068u); return;
return; }
case 0x842a068u: {
    {   /* 0842a068 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a068u; recomp_jump(c, 0x842a06bu); return;
return; }
case 0x842a06bu: {
    c->eip = 0x842a06bu; recomp_jump(c, 0x842a088u); return;  /* 0842a06b JMP 0x842a088 */
return; }
case 0x842a06du: {
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 0842a06d MOV EAX,dword ptr [ECX + 0xb8] */
    c->eip = 0x842a06du; recomp_jump(c, 0x842a073u); return;
return; }
case 0x842a073u: {
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 0842a073 MOV ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x842a073u; recomp_jump(c, 0x842a076u); return;
return; }
case 0x842a076u: {
    {   /* 0842a076 CMP ECX,dword ptr [EAX + ESI*0x4] */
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
    c->eip = 0x842a076u; recomp_jump(c, 0x842a079u); return;
return; }
case 0x842a079u: {
    if (!c->eflags_cf) { c->eip = 0x842a079u; recomp_jump(c, 0x842a080u); return; }  /* 0842a079 JAE 0x842a080 */
    c->eip = 0x842a079u; recomp_jump(c, 0x842a07bu); return;
return; }
case 0x842a07bu: {
    {   /* 0842a07b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a07bu; recomp_jump(c, 0x842a07du); return;
return; }
case 0x842a07du: {
    {   /* 0842a07d INC EAX */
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
    c->eip = 0x842a07du; recomp_jump(c, 0x842a07eu); return;
return; }
case 0x842a07eu: {
    c->eip = 0x842a07eu; recomp_jump(c, 0x842a088u); return;  /* 0842a07e JMP 0x842a088 */
return; }
case 0x842a080u: {
    {   /* 0842a080 CMP ESI,EDX */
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
    c->eip = 0x842a080u; recomp_jump(c, 0x842a082u); return;
return; }
case 0x842a082u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x842a082u; recomp_jump(c, 0x842a068u); return; }  /* 0842a082 JA 0x842a068 */
    c->eip = 0x842a082u; recomp_jump(c, 0x842a084u); return;
return; }
case 0x842a084u: {
    {   /* 0842a084 SBB EAX,EAX */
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
    c->eip = 0x842a084u; recomp_jump(c, 0x842a086u); return;
return; }
case 0x842a086u: {
    {   /* 0842a086 NEG EAX */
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
    c->eip = 0x842a086u; recomp_jump(c, 0x842a088u); return;
return; }
case 0x842a088u: {
    {   /* 0842a088 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x842a088u; recomp_jump(c, 0x842a089u); return;
return; }
case 0x842a089u: {
    {   /* 0842a089 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x842a089u; recomp_jump(c, 0x842a08au); return;
return; }
case 0x842a08au: {
    {   /* 0842a08a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x842a08au; recomp_jump(c, 0x842a08bu); return;
return; }
case 0x842a08bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0842a08b RET 0xc */
return; }
case 0x842a093u: {
    c->r[7] = c->r[7];  /* 0842a093 MOV EDI,EDI */
    c->eip = 0x842a093u; recomp_jump(c, 0x842a095u); return;
return; }
case 0x842a095u: {
    {   /* 0842a095 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x842a095u; recomp_jump(c, 0x842a096u); return;
return; }
case 0x842a096u: {
    c->r[5] = c->r[4];  /* 0842a096 MOV EBP,ESP */
    c->eip = 0x842a096u; recomp_jump(c, 0x842a098u); return;
return; }
default: __builtin_trap(); } }
void fn_0842a098(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x842a098u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0842a098 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x842a098u; recomp_jump(c, 0x842a09bu); return;
return; }
case 0x842a09bu: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0842a09b MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x842a09bu; recomp_jump(c, 0x842a0a1u); return;
return; }
case 0x842a0a1u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0842a0a1 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x842a0a1u; recomp_jump(c, 0x842a0a4u); return;
return; }
case 0x842a0a4u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0842a0a4 FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x842a0a4u; recomp_jump(c, 0x842a0a7u); return;
return; }
case 0x842a0a7u: {
    {   /* 0842a0a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x842a0a7u; recomp_jump(c, 0x842a0a8u); return;
return; }
case 0x842a0a8u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0842a0a8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x842a0a8u; recomp_jump(c, 0x842a0abu); return;
return; }
case 0x842a0abu: {
    {   /* 0842a0ab FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x842a0abu; recomp_jump(c, 0x842a0aeu); return;
return; }
case 0x842a0aeu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0842a0ae FNSTSW AX */
    c->eip = 0x842a0aeu; recomp_jump(c, 0x842a0b0u); return;
return; }
case 0x842a0b0u: {
    {   /* 0842a0b0 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a0b0u; recomp_jump(c, 0x842a0b3u); return;
return; }
case 0x842a0b3u: {
    if (c->eflags_pf) { c->eip = 0x842a0b3u; recomp_jump(c, 0x842a0bau); return; }  /* 0842a0b3 JP 0x842a0ba */
    c->eip = 0x842a0b3u; recomp_jump(c, 0x842a0b5u); return;
return; }
case 0x842a0b5u: {
    {   /* 0842a0b5 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a0b5u; recomp_jump(c, 0x842a0b8u); return;
return; }
case 0x842a0b8u: {
    c->eip = 0x842a0b8u; recomp_jump(c, 0x842a0dau); return;  /* 0842a0b8 JMP 0x842a0da */
return; }
case 0x842a0bau: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0842a0ba MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x842a0bau; recomp_jump(c, 0x842a0c0u); return;
return; }
case 0x842a0c0u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0842a0c0 FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x842a0c0u; recomp_jump(c, 0x842a0c3u); return;
return; }
case 0x842a0c3u: {
    {   /* 0842a0c3 FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x842a0c3u; recomp_jump(c, 0x842a0c6u); return;
return; }
case 0x842a0c6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0842a0c6 FNSTSW AX */
    c->eip = 0x842a0c6u; recomp_jump(c, 0x842a0c8u); return;
return; }
case 0x842a0c8u: {
    {   /* 0842a0c8 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a0c8u; recomp_jump(c, 0x842a0cbu); return;
return; }
case 0x842a0cbu: {
    if (!c->eflags_zf) { c->eip = 0x842a0cbu; recomp_jump(c, 0x842a0d2u); return; }  /* 0842a0cb JNE 0x842a0d2 */
    c->eip = 0x842a0cbu; recomp_jump(c, 0x842a0cdu); return;
return; }
case 0x842a0cdu: {
    {   /* 0842a0cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a0cdu; recomp_jump(c, 0x842a0cfu); return;
return; }
case 0x842a0cfu: {
    {   /* 0842a0cf INC EAX */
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
    c->eip = 0x842a0cfu; recomp_jump(c, 0x842a0d0u); return;
return; }
case 0x842a0d0u: {
    c->eip = 0x842a0d0u; recomp_jump(c, 0x842a0dau); return;  /* 0842a0d0 JMP 0x842a0da */
return; }
case 0x842a0d2u: {
    {   /* 0842a0d2 CMP ESI,EDX */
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
    c->eip = 0x842a0d2u; recomp_jump(c, 0x842a0d4u); return;
return; }
case 0x842a0d4u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x842a0d4u; recomp_jump(c, 0x842a0b5u); return; }  /* 0842a0d4 JA 0x842a0b5 */
    c->eip = 0x842a0d4u; recomp_jump(c, 0x842a0d6u); return;
return; }
case 0x842a0d6u: {
    {   /* 0842a0d6 SBB EAX,EAX */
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
    c->eip = 0x842a0d6u; recomp_jump(c, 0x842a0d8u); return;
return; }
case 0x842a0d8u: {
    {   /* 0842a0d8 NEG EAX */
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
    c->eip = 0x842a0d8u; recomp_jump(c, 0x842a0dau); return;
return; }
case 0x842a0dau: {
    {   /* 0842a0da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x842a0dau; recomp_jump(c, 0x842a0dbu); return;
return; }
case 0x842a0dbu: {
    {   /* 0842a0db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x842a0dbu; recomp_jump(c, 0x842a0dcu); return;
return; }
case 0x842a0dcu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0842a0dc RET 0xc */
return; }
case 0x842a0e4u: {
    c->r[7] = c->r[7];  /* 0842a0e4 MOV EDI,EDI */
    c->eip = 0x842a0e4u; recomp_jump(c, 0x842a0e6u); return;
return; }
case 0x842a0e6u: {
    {   /* 0842a0e6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x842a0e6u; recomp_jump(c, 0x842a0e7u); return;
return; }
case 0x842a0e7u: {
    c->r[5] = c->r[4];  /* 0842a0e7 MOV EBP,ESP */
    c->eip = 0x842a0e7u; recomp_jump(c, 0x842a0e9u); return;
return; }
case 0x842a0e9u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0842a0e9 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x842a0e9u; recomp_jump(c, 0x842a0ecu); return;
return; }
default: __builtin_trap(); } }
void fn_0842a0ec(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x842a0ecu: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0842a0ec MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x842a0ecu; recomp_jump(c, 0x842a0f2u); return;
return; }
case 0x842a0f2u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0842a0f2 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x842a0f2u; recomp_jump(c, 0x842a0f5u); return;
return; }
case 0x842a0f5u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0842a0f5 FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x842a0f5u; recomp_jump(c, 0x842a0f8u); return;
return; }
case 0x842a0f8u: {
    {   /* 0842a0f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x842a0f8u; recomp_jump(c, 0x842a0f9u); return;
return; }
case 0x842a0f9u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0842a0f9 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x842a0f9u; recomp_jump(c, 0x842a0fcu); return;
return; }
case 0x842a0fcu: {
    {   /* 0842a0fc FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x842a0fcu; recomp_jump(c, 0x842a0ffu); return;
return; }
case 0x842a0ffu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0842a0ff FNSTSW AX */
    c->eip = 0x842a0ffu; recomp_jump(c, 0x842a101u); return;
return; }
case 0x842a101u: {
    {   /* 0842a101 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a101u; recomp_jump(c, 0x842a104u); return;
return; }
case 0x842a104u: {
    if (!c->eflags_zf) { c->eip = 0x842a104u; recomp_jump(c, 0x842a10bu); return; }  /* 0842a104 JNE 0x842a10b */
    c->eip = 0x842a104u; recomp_jump(c, 0x842a106u); return;
return; }
case 0x842a106u: {
    {   /* 0842a106 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a106u; recomp_jump(c, 0x842a109u); return;
return; }
case 0x842a109u: {
    c->eip = 0x842a109u; recomp_jump(c, 0x842a12bu); return;  /* 0842a109 JMP 0x842a12b */
return; }
case 0x842a10bu: {
    c->r[0] = rd32((c->r[1] + 0xbcu));  /* 0842a10b MOV EAX,dword ptr [ECX + 0xbc] */
    c->eip = 0x842a10bu; recomp_jump(c, 0x842a111u); return;
return; }
case 0x842a111u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[2] * 4u)));  /* 0842a111 FLD float ptr [EAX + EDX*0x4] */
    c->eip = 0x842a111u; recomp_jump(c, 0x842a114u); return;
return; }
case 0x842a114u: {
    {   /* 0842a114 FCOMP float ptr [EAX + ESI*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[0] + c->r[6] * 4u)));
        fdrop(c);
    }
    c->eip = 0x842a114u; recomp_jump(c, 0x842a117u); return;
return; }
case 0x842a117u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0842a117 FNSTSW AX */
    c->eip = 0x842a117u; recomp_jump(c, 0x842a119u); return;
return; }
case 0x842a119u: {
    {   /* 0842a119 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a119u; recomp_jump(c, 0x842a11cu); return;
return; }
case 0x842a11cu: {
    if (c->eflags_pf) { c->eip = 0x842a11cu; recomp_jump(c, 0x842a123u); return; }  /* 0842a11c JP 0x842a123 */
    c->eip = 0x842a11cu; recomp_jump(c, 0x842a11eu); return;
return; }
case 0x842a11eu: {
    {   /* 0842a11e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x842a11eu; recomp_jump(c, 0x842a120u); return;
return; }
case 0x842a120u: {
    {   /* 0842a120 INC EAX */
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
    c->eip = 0x842a120u; recomp_jump(c, 0x842a121u); return;
return; }
case 0x842a121u: {
    c->eip = 0x842a121u; recomp_jump(c, 0x842a12bu); return;  /* 0842a121 JMP 0x842a12b */
return; }
case 0x842a123u: {
    {   /* 0842a123 CMP ESI,EDX */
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
    c->eip = 0x842a123u; recomp_jump(c, 0x842a125u); return;
return; }
case 0x842a125u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x842a125u; recomp_jump(c, 0x842a106u); return; }  /* 0842a125 JA 0x842a106 */
    c->eip = 0x842a125u; recomp_jump(c, 0x842a127u); return;
return; }
case 0x842a127u: {
    {   /* 0842a127 SBB EAX,EAX */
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
    c->eip = 0x842a127u; recomp_jump(c, 0x842a129u); return;
return; }
case 0x842a129u: {
    {   /* 0842a129 NEG EAX */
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
    c->eip = 0x842a129u; recomp_jump(c, 0x842a12bu); return;
return; }
case 0x842a12bu: {
    {   /* 0842a12b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x842a12bu; recomp_jump(c, 0x842a12cu); return;
return; }
case 0x842a12cu: {
    {   /* 0842a12c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x842a12cu; recomp_jump(c, 0x842a12du); return;
return; }
case 0x842a12du: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0842a12d RET 0xc */
return; }
case 0x8437586u: {
    c->r[7] = c->r[7];  /* 08437586 MOV EDI,EDI */
    c->eip = 0x8437586u; recomp_jump(c, 0x8437588u); return;
return; }
case 0x8437588u: {
    {   /* 08437588 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8437588u; recomp_jump(c, 0x8437589u); return;
return; }
case 0x8437589u: {
    c->r[5] = c->r[4];  /* 08437589 MOV EBP,ESP */
    c->eip = 0x8437589u; recomp_jump(c, 0x843758bu); return;
return; }
case 0x843758bu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0843758b MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x843758bu; recomp_jump(c, 0x843758eu); return;
return; }
case 0x843758eu: {
    {   /* 0843758e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x843758eu; recomp_jump(c, 0x843758fu); return;
return; }
default: __builtin_trap(); } }
void fn_0843758f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x843758fu: {
    c->r[6] = rd32(c->r[0]);  /* 0843758f MOV ESI,dword ptr [EAX] */
    c->eip = 0x843758fu; recomp_jump(c, 0x8437591u); return;
return; }
case 0x8437591u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08437591 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8437591u; recomp_jump(c, 0x8437594u); return;
return; }
case 0x8437594u: {
    c->r[0] = rd32(c->r[0]);  /* 08437594 MOV EAX,dword ptr [EAX] */
    c->eip = 0x8437594u; recomp_jump(c, 0x8437596u); return;
return; }
case 0x8437596u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 08437596 MOV DL,byte ptr [EAX] */
    c->eip = 0x8437596u; recomp_jump(c, 0x8437598u); return;
return; }
case 0x8437598u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 08437598 MOV CL,DL */
    c->eip = 0x8437598u; recomp_jump(c, 0x843759au); return;
return; }
case 0x843759au: {
    {   /* 0843759a CMP DL,byte ptr [ESI] */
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
    c->eip = 0x843759au; recomp_jump(c, 0x843759cu); return;
return; }
case 0x843759cu: {
    if (!c->eflags_zf) { c->eip = 0x843759cu; recomp_jump(c, 0x84375b8u); return; }  /* 0843759c JNE 0x84375b8 */
    c->eip = 0x843759cu; recomp_jump(c, 0x843759eu); return;
return; }
case 0x843759eu: {
    {   /* 0843759e TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x843759eu; recomp_jump(c, 0x84375a0u); return;
return; }
case 0x84375a0u: {
    if (c->eflags_zf) { c->eip = 0x84375a0u; recomp_jump(c, 0x84375b4u); return; }  /* 084375a0 JE 0x84375b4 */
    c->eip = 0x84375a0u; recomp_jump(c, 0x84375a2u); return;
return; }
case 0x84375a2u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 084375a2 MOV DL,byte ptr [EAX + 0x1] */
    c->eip = 0x84375a2u; recomp_jump(c, 0x84375a5u); return;
return; }
case 0x84375a5u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 084375a5 MOV CL,DL */
    c->eip = 0x84375a5u; recomp_jump(c, 0x84375a7u); return;
return; }
case 0x84375a7u: {
    {   /* 084375a7 CMP DL,byte ptr [ESI + 0x1] */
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
    c->eip = 0x84375a7u; recomp_jump(c, 0x84375aau); return;
return; }
case 0x84375aau: {
    if (!c->eflags_zf) { c->eip = 0x84375aau; recomp_jump(c, 0x84375b8u); return; }  /* 084375aa JNE 0x84375b8 */
    c->eip = 0x84375aau; recomp_jump(c, 0x84375acu); return;
return; }
case 0x84375acu: {
    {   /* 084375ac INC EAX */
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
    c->eip = 0x84375acu; recomp_jump(c, 0x84375adu); return;
return; }
case 0x84375adu: {
    {   /* 084375ad INC EAX */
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
    c->eip = 0x84375adu; recomp_jump(c, 0x84375aeu); return;
return; }
case 0x84375aeu: {
    {   /* 084375ae INC ESI */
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
    c->eip = 0x84375aeu; recomp_jump(c, 0x84375afu); return;
return; }
case 0x84375afu: {
    {   /* 084375af INC ESI */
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
    c->eip = 0x84375afu; recomp_jump(c, 0x84375b0u); return;
return; }
case 0x84375b0u: {
    {   /* 084375b0 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84375b0u; recomp_jump(c, 0x84375b2u); return;
return; }
case 0x84375b2u: {
    if (!c->eflags_zf) { c->eip = 0x84375b2u; recomp_jump(c, 0x8437596u); return; }  /* 084375b2 JNE 0x8437596 */
    c->eip = 0x84375b2u; recomp_jump(c, 0x84375b4u); return;
return; }
case 0x84375b4u: {
    {   /* 084375b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84375b4u; recomp_jump(c, 0x84375b6u); return;
return; }
case 0x84375b6u: {
    c->eip = 0x84375b6u; recomp_jump(c, 0x84375bdu); return;  /* 084375b6 JMP 0x84375bd */
return; }
case 0x84375b8u: {
    {   /* 084375b8 SBB EAX,EAX */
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
    c->eip = 0x84375b8u; recomp_jump(c, 0x84375bau); return;
return; }
case 0x84375bau: {
    {   /* 084375ba SBB EAX,-0x1 */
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
    c->eip = 0x84375bau; recomp_jump(c, 0x84375bdu); return;
return; }
case 0x84375bdu: {
    {   /* 084375bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84375bdu; recomp_jump(c, 0x84375beu); return;
return; }
case 0x84375beu: {
    {   /* 084375be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84375beu; recomp_jump(c, 0x84375bfu); return;
return; }
case 0x84375bfu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084375bf RET */
return; }
case 0x8437f29u: {
    c->r[0] = c->r[1];  /* 08437f29 MOV EAX,ECX */
    c->eip = 0x8437f29u; recomp_jump(c, 0x8437f2bu); return;
return; }
case 0x8437f2bu: {
    {   /* 08437f2b OR dword ptr [EAX + 0x40],0x8 */
        uint32_t ad_ = (c->r[0] + 0x40u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8437f2bu; recomp_jump(c, 0x8437f2fu); return;
return; }
case 0x8437f2fu: {
    {   /* 08437f2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8437f2fu; recomp_jump(c, 0x8437f30u); return;
return; }
case 0x8437f30u: {
    {   /* 08437f30 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8437f30u; recomp_jump(c, 0x8437f32u); return;
return; }
case 0x8437f32u: {
    {   /* 08437f32 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8437f32u; recomp_jump(c, 0x8437f34u); return;
return; }
case 0x8437f34u: {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 08437f34 MOV dword ptr [EAX],EDX */
    c->eip = 0x8437f34u; recomp_jump(c, 0x8437f36u); return;
return; }
default: __builtin_trap(); } }
void fn_08437f36(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8437f36u: {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 08437f36 MOV dword ptr [EAX + 0x10],EDX */
    c->eip = 0x8437f36u; recomp_jump(c, 0x8437f39u); return;
return; }
case 0x8437f39u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 08437f39 MOV dword ptr [EAX + 0x14],EDX */
    c->eip = 0x8437f39u; recomp_jump(c, 0x8437f3cu); return;
return; }
case 0x8437f3cu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 08437f3c MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x8437f3cu; recomp_jump(c, 0x8437f3fu); return;
return; }
case 0x8437f3fu: {
    c->r[1] = (c->r[0] + 0x24u);  /* 08437f3f LEA ECX,dword ptr [EAX + 0x24] */
    c->eip = 0x8437f3fu; recomp_jump(c, 0x8437f42u); return;
return; }
case 0x8437f42u: {
    {   /* 08437f42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8437f42u; recomp_jump(c, 0x8437f43u); return;
return; }
case 0x8437f43u: {
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 08437f43 MOV dword ptr [ECX + -0x8],EDX */
    c->eip = 0x8437f43u; recomp_jump(c, 0x8437f46u); return;
return; }
case 0x8437f46u: {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 08437f46 MOV dword ptr [ECX],EDX */
    c->eip = 0x8437f46u; recomp_jump(c, 0x8437f48u); return;
return; }
case 0x8437f48u: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 08437f48 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x8437f48u; recomp_jump(c, 0x8437f4bu); return;
return; }
case 0x8437f4bu: {
    {   /* 08437f4b ADD ECX,0x4 */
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
    c->eip = 0x8437f4bu; recomp_jump(c, 0x8437f4eu); return;
return; }
case 0x8437f4eu: {
    {   /* 08437f4e DEC ESI */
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
    c->eip = 0x8437f4eu; recomp_jump(c, 0x8437f4fu); return;
return; }
case 0x8437f4fu: {
    if (!c->eflags_zf) { c->eip = 0x8437f4fu; recomp_jump(c, 0x8437f43u); return; }  /* 08437f4f JNE 0x8437f43 */
    c->eip = 0x8437f4fu; recomp_jump(c, 0x8437f51u); return;
return; }
case 0x8437f51u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 08437f51 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x8437f51u; recomp_jump(c, 0x8437f54u); return;
return; }
case 0x8437f54u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 08437f54 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x8437f54u; recomp_jump(c, 0x8437f57u); return;
return; }
case 0x8437f57u: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 08437f57 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x8437f57u; recomp_jump(c, 0x8437f5au); return;
return; }
case 0x8437f5au: {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[2]));  /* 08437f5a MOV dword ptr [EAX + 0x34],EDX */
    c->eip = 0x8437f5au; recomp_jump(c, 0x8437f5du); return;
return; }
case 0x8437f5du: {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[2]));  /* 08437f5d MOV dword ptr [EAX + 0x38],EDX */
    c->eip = 0x8437f5du; recomp_jump(c, 0x8437f60u); return;
return; }
case 0x8437f60u: {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[2]));  /* 08437f60 MOV dword ptr [EAX + 0x3c],EDX */
    c->eip = 0x8437f60u; recomp_jump(c, 0x8437f63u); return;
return; }
case 0x8437f63u: {
    {   /* 08437f63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8437f63u; recomp_jump(c, 0x8437f64u); return;
return; }
case 0x8437f64u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08437f64 RET */
return; }
case 0x845b25fu: {
    c->r[7] = c->r[7];  /* 0845b25f MOV EDI,EDI */
    c->eip = 0x845b25fu; recomp_jump(c, 0x845b261u); return;
return; }
case 0x845b261u: {
    {   /* 0845b261 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x845b261u; recomp_jump(c, 0x845b262u); return;
return; }
case 0x845b262u: {
    c->r[5] = c->r[4];  /* 0845b262 MOV EBP,ESP */
    c->eip = 0x845b262u; recomp_jump(c, 0x845b264u); return;
return; }
case 0x845b264u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0845b264 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x845b264u; recomp_jump(c, 0x845b267u); return;
return; }
case 0x845b267u: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0845b267 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x845b267u; recomp_jump(c, 0x845b26au); return;
return; }
case 0x845b26au: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0845b26a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x845b26au; recomp_jump(c, 0x845b26du); return;
return; }
case 0x845b26du: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0845b26d FLD float ptr [EAX] */
    c->eip = 0x845b26du; recomp_jump(c, 0x845b26fu); return;
return; }
case 0x845b26fu: {
    {   /* 0845b26f FMUL float ptr [EDX] */
        double v_ = (double)rdf32(c->r[2]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b26fu; recomp_jump(c, 0x845b271u); return;
return; }
case 0x845b271u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0845b271 FLD float ptr [EAX] */
    c->eip = 0x845b271u; recomp_jump(c, 0x845b273u); return;
return; }
case 0x845b273u: {
    {   /* 0845b273 FMUL float ptr [EDX + 0x8] */
        double v_ = (double)rdf32((c->r[2] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b273u; recomp_jump(c, 0x845b276u); return;
return; }
case 0x845b276u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0845b276 FLD float ptr [EAX] */
    c->eip = 0x845b276u; recomp_jump(c, 0x845b278u); return;
return; }
case 0x845b278u: {
    {   /* 0845b278 FMUL float ptr [EDX + 0x4] */
        double v_ = (double)rdf32((c->r[2] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b278u; recomp_jump(c, 0x845b27bu); return;
return; }
case 0x845b27bu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 0845b27b FLD float ptr [EAX] */
    c->eip = 0x845b27bu; recomp_jump(c, 0x845b27du); return;
return; }
default: __builtin_trap(); } }
void fn_0845b27d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x845b27du: {
    {   /* 0845b27d FMUL float ptr [EDX + 0xc] */
        double v_ = (double)rdf32((c->r[2] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b27du; recomp_jump(c, 0x845b280u); return;
return; }
case 0x845b280u: {
    fxch(c, 3);  /* 0845b280 FXCH ST0,ST3 */
    c->eip = 0x845b280u; recomp_jump(c, 0x845b282u); return;
return; }
case 0x845b282u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0845b282 FLD float ptr [EAX + 0x4] */
    c->eip = 0x845b282u; recomp_jump(c, 0x845b285u); return;
return; }
case 0x845b285u: {
    {   /* 0845b285 FMUL float ptr [EDX + 0x10] */
        double v_ = (double)rdf32((c->r[2] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b285u; recomp_jump(c, 0x845b288u); return;
return; }
case 0x845b288u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0845b288 FLD float ptr [EAX + 0x4] */
    c->eip = 0x845b288u; recomp_jump(c, 0x845b28bu); return;
return; }
case 0x845b28bu: {
    {   /* 0845b28b FMUL float ptr [EDX + 0x18] */
        double v_ = (double)rdf32((c->r[2] + 0x18u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b28bu; recomp_jump(c, 0x845b28eu); return;
return; }
case 0x845b28eu: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0845b28e FLD float ptr [EAX + 0x4] */
    c->eip = 0x845b28eu; recomp_jump(c, 0x845b291u); return;
return; }
case 0x845b291u: {
    {   /* 0845b291 FMUL float ptr [EDX + 0x14] */
        double v_ = (double)rdf32((c->r[2] + 0x14u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b291u; recomp_jump(c, 0x845b294u); return;
return; }
case 0x845b294u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0845b294 FLD float ptr [EAX + 0x4] */
    c->eip = 0x845b294u; recomp_jump(c, 0x845b297u); return;
return; }
case 0x845b297u: {
    {   /* 0845b297 FMUL float ptr [EDX + 0x1c] */
        double v_ = (double)rdf32((c->r[2] + 0x1cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b297u; recomp_jump(c, 0x845b29au); return;
return; }
case 0x845b29au: {
    fxch(c, 3);  /* 0845b29a FXCH ST0,ST3 */
    c->eip = 0x845b29au; recomp_jump(c, 0x845b29cu); return;
return; }
case 0x845b29cu: {
    {   /* 0845b29c FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b29cu; recomp_jump(c, 0x845b29eu); return;
return; }
case 0x845b29eu: {
    {   /* 0845b29e FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b29eu; recomp_jump(c, 0x845b2a0u); return;
return; }
case 0x845b2a0u: {
    {   /* 0845b2a0 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2a0u; recomp_jump(c, 0x845b2a2u); return;
return; }
case 0x845b2a2u: {
    {   /* 0845b2a2 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2a2u; recomp_jump(c, 0x845b2a4u); return;
return; }
case 0x845b2a4u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0845b2a4 FLD float ptr [EAX + 0x8] */
    c->eip = 0x845b2a4u; recomp_jump(c, 0x845b2a7u); return;
return; }
case 0x845b2a7u: {
    {   /* 0845b2a7 FMUL float ptr [EDX + 0x20] */
        double v_ = (double)rdf32((c->r[2] + 0x20u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2a7u; recomp_jump(c, 0x845b2aau); return;
return; }
case 0x845b2aau: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0845b2aa FLD float ptr [EAX + 0x8] */
    c->eip = 0x845b2aau; recomp_jump(c, 0x845b2adu); return;
return; }
case 0x845b2adu: {
    {   /* 0845b2ad FMUL float ptr [EDX + 0x28] */
        double v_ = (double)rdf32((c->r[2] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2adu; recomp_jump(c, 0x845b2b0u); return;
return; }
case 0x845b2b0u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0845b2b0 FLD float ptr [EAX + 0x8] */
    c->eip = 0x845b2b0u; recomp_jump(c, 0x845b2b3u); return;
return; }
case 0x845b2b3u: {
    {   /* 0845b2b3 FMUL float ptr [EDX + 0x24] */
        double v_ = (double)rdf32((c->r[2] + 0x24u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2b3u; recomp_jump(c, 0x845b2b6u); return;
return; }
case 0x845b2b6u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0845b2b6 FLD float ptr [EAX + 0x8] */
    c->eip = 0x845b2b6u; recomp_jump(c, 0x845b2b9u); return;
return; }
case 0x845b2b9u: {
    {   /* 0845b2b9 FMUL float ptr [EDX + 0x2c] */
        double v_ = (double)rdf32((c->r[2] + 0x2cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2b9u; recomp_jump(c, 0x845b2bcu); return;
return; }
case 0x845b2bcu: {
    fxch(c, 3);  /* 0845b2bc FXCH ST0,ST3 */
    c->eip = 0x845b2bcu; recomp_jump(c, 0x845b2beu); return;
return; }
case 0x845b2beu: {
    {   /* 0845b2be FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2beu; recomp_jump(c, 0x845b2c0u); return;
return; }
case 0x845b2c0u: {
    {   /* 0845b2c0 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2c0u; recomp_jump(c, 0x845b2c2u); return;
return; }
case 0x845b2c2u: {
    {   /* 0845b2c2 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2c2u; recomp_jump(c, 0x845b2c4u); return;
return; }
case 0x845b2c4u: {
    {   /* 0845b2c4 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2c4u; recomp_jump(c, 0x845b2c6u); return;
return; }
case 0x845b2c6u: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0845b2c6 FLD float ptr [EAX + 0xc] */
    c->eip = 0x845b2c6u; recomp_jump(c, 0x845b2c9u); return;
return; }
case 0x845b2c9u: {
    {   /* 0845b2c9 FMUL float ptr [EDX + 0x30] */
        double v_ = (double)rdf32((c->r[2] + 0x30u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2c9u; recomp_jump(c, 0x845b2ccu); return;
return; }
case 0x845b2ccu: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0845b2cc FLD float ptr [EAX + 0xc] */
    c->eip = 0x845b2ccu; recomp_jump(c, 0x845b2cfu); return;
return; }
case 0x845b2cfu: {
    {   /* 0845b2cf FMUL float ptr [EDX + 0x38] */
        double v_ = (double)rdf32((c->r[2] + 0x38u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2cfu; recomp_jump(c, 0x845b2d2u); return;
return; }
default: __builtin_trap(); } }
void fn_0845b2d2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x845b2d2u: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0845b2d2 FLD float ptr [EAX + 0xc] */
    c->eip = 0x845b2d2u; recomp_jump(c, 0x845b2d5u); return;
return; }
case 0x845b2d5u: {
    {   /* 0845b2d5 FMUL float ptr [EDX + 0x34] */
        double v_ = (double)rdf32((c->r[2] + 0x34u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2d5u; recomp_jump(c, 0x845b2d8u); return;
return; }
case 0x845b2d8u: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 0845b2d8 FLD float ptr [EAX + 0xc] */
    c->eip = 0x845b2d8u; recomp_jump(c, 0x845b2dbu); return;
return; }
case 0x845b2dbu: {
    {   /* 0845b2db FMUL float ptr [EDX + 0x3c] */
        double v_ = (double)rdf32((c->r[2] + 0x3cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x845b2dbu; recomp_jump(c, 0x845b2deu); return;
return; }
case 0x845b2deu: {
    fxch(c, 3);  /* 0845b2de FXCH ST0,ST3 */
    c->eip = 0x845b2deu; recomp_jump(c, 0x845b2e0u); return;
return; }
case 0x845b2e0u: {
    {   /* 0845b2e0 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2e0u; recomp_jump(c, 0x845b2e2u); return;
return; }
case 0x845b2e2u: {
    {   /* 0845b2e2 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2e2u; recomp_jump(c, 0x845b2e4u); return;
return; }
case 0x845b2e4u: {
    {   /* 0845b2e4 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2e4u; recomp_jump(c, 0x845b2e6u); return;
return; }
case 0x845b2e6u: {
    {   /* 0845b2e6 FADDP ST4 */
        fset(c, 4, fx87(c, ST(c, 4) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2e6u; recomp_jump(c, 0x845b2e8u); return;
return; }
case 0x845b2e8u: {
    {   /* 0845b2e8 FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2e8u; recomp_jump(c, 0x845b2eau); return;
return; }
case 0x845b2eau: {
    {   /* 0845b2ea FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2eau; recomp_jump(c, 0x845b2edu); return;
return; }
case 0x845b2edu: {
    {   /* 0845b2ed FSTP float ptr [ECX + 0x8] */
        wrf32((c->r[1] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2edu; recomp_jump(c, 0x845b2f0u); return;
return; }
case 0x845b2f0u: {
    {   /* 0845b2f0 FSTP float ptr [ECX + 0xc] */
        wrf32((c->r[1] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x845b2f0u; recomp_jump(c, 0x845b2f3u); return;
return; }
case 0x845b2f3u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0845b2f3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x845b2f3u; recomp_jump(c, 0x845b2f6u); return;
return; }
case 0x845b2f6u: {
    {   /* 0845b2f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x845b2f6u; recomp_jump(c, 0x845b2f7u); return;
return; }
case 0x845b2f7u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0845b2f7 RET 0xc */
return; }
case 0x845dad6u: {
    c->r[7] = c->r[7];  /* 0845dad6 MOV EDI,EDI */
    c->eip = 0x845dad6u; recomp_jump(c, 0x845dad8u); return;
return; }
case 0x845dad8u: {
    {   /* 0845dad8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x845dad8u; recomp_jump(c, 0x845dad9u); return;
return; }
case 0x845dad9u: {
    c->r[2] = c->r[1];  /* 0845dad9 MOV EDX,ECX */
    c->eip = 0x845dad9u; recomp_jump(c, 0x845dadbu); return;
return; }
case 0x845dadbu: {
    {   /* 0845dadb PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x845dadbu; recomp_jump(c, 0x845daddu); return;
return; }
case 0x845daddu: {
    {   /* 0845dadd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x845daddu; recomp_jump(c, 0x845dadeu); return;
return; }
case 0x845dadeu: {
    {   /* 0845dade XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x845dadeu; recomp_jump(c, 0x845dae0u); return;
return; }
case 0x845dae0u: {
    c->r[7] = c->r[2];  /* 0845dae0 MOV EDI,EDX */
    c->eip = 0x845dae0u; recomp_jump(c, 0x845dae2u); return;
return; }
case 0x845dae2u: {
    rep_stosd(c);  /* 0845dae2 STOSD.REP */
    c->eip = 0x845dae2u; recomp_jump(c, 0x845dae4u); return;
return; }
case 0x845dae4u: {
    c->r[0] = c->r[2];  /* 0845dae4 MOV EAX,EDX */
    c->eip = 0x845dae4u; recomp_jump(c, 0x845dae6u); return;
return; }
case 0x845dae6u: {
    {   /* 0845dae6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x845dae6u; recomp_jump(c, 0x845dae7u); return;
return; }
case 0x845dae7u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0845dae7 RET */
return; }
case 0x845e4f7u: {
    c->r[7] = c->r[7];  /* 0845e4f7 MOV EDI,EDI */
    c->eip = 0x845e4f7u; recomp_jump(c, 0x845e4f9u); return;
return; }
case 0x845e4f9u: {
    {   /* 0845e4f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x845e4f9u; recomp_jump(c, 0x845e4fau); return;
return; }
case 0x845e4fau: {
    c->r[2] = c->r[1];  /* 0845e4fa MOV EDX,ECX */
    c->eip = 0x845e4fau; recomp_jump(c, 0x845e4fcu); return;
return; }
case 0x845e4fcu: {
    {   /* 0845e4fc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x845e4fcu; recomp_jump(c, 0x845e4feu); return;
return; }
case 0x845e4feu: {
    {   /* 0845e4fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x845e4feu; recomp_jump(c, 0x845e4ffu); return;
return; }
default: __builtin_trap(); } }
void fn_0845e4ff(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x845e4ffu: {
    {   /* 0845e4ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x845e4ffu; recomp_jump(c, 0x845e501u); return;
return; }
case 0x845e501u: {
    c->r[7] = (c->r[2] + 0x4u);  /* 0845e501 LEA EDI,dword ptr [EDX + 0x4] */
    c->eip = 0x845e501u; recomp_jump(c, 0x845e504u); return;
return; }
case 0x845e504u: {
    rep_stosd(c);  /* 0845e504 STOSD.REP */
    c->eip = 0x845e504u; recomp_jump(c, 0x845e506u); return;
return; }
case 0x845e506u: {
    c->r[0] = c->r[2];  /* 0845e506 MOV EAX,EDX */
    c->eip = 0x845e506u; recomp_jump(c, 0x845e508u); return;
return; }
case 0x845e508u: {
    {   /* 0845e508 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x845e508u; recomp_jump(c, 0x845e509u); return;
return; }
case 0x845e509u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0845e509 RET */
return; }
case 0x845f0f4u: {
    c->r[7] = c->r[7];  /* 0845f0f4 MOV EDI,EDI */
    c->eip = 0x845f0f4u; recomp_jump(c, 0x845f0f6u); return;
return; }
case 0x845f0f6u: {
    {   /* 0845f0f6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x845f0f6u; recomp_jump(c, 0x845f0f7u); return;
return; }
case 0x845f0f7u: {
    c->r[5] = c->r[4];  /* 0845f0f7 MOV EBP,ESP */
    c->eip = 0x845f0f7u; recomp_jump(c, 0x845f0f9u); return;
return; }
case 0x845f0f9u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0845f0f9 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x845f0f9u; recomp_jump(c, 0x845f0fcu); return;
return; }
case 0x845f0fcu: {
    c->r[0] = rd32(c->r[0]);  /* 0845f0fc MOV EAX,dword ptr [EAX] */
    c->eip = 0x845f0fcu; recomp_jump(c, 0x845f0feu); return;
return; }
case 0x845f0feu: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0845f0fe MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x845f0feu; recomp_jump(c, 0x845f101u); return;
return; }
case 0x845f101u: {
    {   /* 0845f101 SUB EAX,dword ptr [ECX] */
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
    c->eip = 0x845f101u; recomp_jump(c, 0x845f103u); return;
return; }
case 0x845f103u: {
    {   /* 0845f103 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x845f103u; recomp_jump(c, 0x845f104u); return;
return; }
case 0x845f104u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0845f104 RET */
return; }
case 0x84ca152u: {
    c->r[0] = c->r[1];  /* 084ca152 MOV EAX,ECX */
    c->eip = 0x84ca152u; recomp_jump(c, 0x84ca154u); return;
return; }
case 0x84ca154u: {
    {   /* 084ca154 AND byte ptr [EAX + 0xc],0xf0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd8(ad_) & 0xf0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ca154u; recomp_jump(c, 0x84ca158u); return;
return; }
case 0x84ca158u: {
    {   /* 084ca158 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ca158u; recomp_jump(c, 0x84ca15bu); return;
return; }
case 0x84ca15bu: {
    {   /* 084ca15b OR dword ptr [EAX + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ca15bu; recomp_jump(c, 0x84ca15fu); return;
return; }
case 0x84ca15fu: {
    {   /* 084ca15f OR dword ptr [EAX + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ca15fu; recomp_jump(c, 0x84ca163u); return;
return; }
case 0x84ca163u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084ca163 RET */
return; }
case 0x84cc604u: {
    c->r[7] = c->r[7];  /* 084cc604 MOV EDI,EDI */
    c->eip = 0x84cc604u; recomp_jump(c, 0x84cc606u); return;
return; }
case 0x84cc606u: {
    {   /* 084cc606 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84cc606u; recomp_jump(c, 0x84cc607u); return;
return; }
case 0x84cc607u: {
    c->r[5] = c->r[4];  /* 084cc607 MOV EBP,ESP */
    c->eip = 0x84cc607u; recomp_jump(c, 0x84cc609u); return;
return; }
case 0x84cc609u: {
    {   /* 084cc609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84cc609u; recomp_jump(c, 0x84cc60au); return;
return; }
case 0x84cc60au: {
    {   /* 084cc60a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84cc60au; recomp_jump(c, 0x84cc60bu); return;
return; }
case 0x84cc60bu: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 084cc60b MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x84cc60bu; recomp_jump(c, 0x84cc60eu); return;
return; }
case 0x84cc60eu: {
    c->r[6] = rd32((c->r[7] + 0x1b8u));  /* 084cc60e MOV ESI,dword ptr [EDI + 0x1b8] */
    c->eip = 0x84cc60eu; recomp_jump(c, 0x84cc614u); return;
return; }
case 0x84cc614u: {
    {   /* 084cc614 CMP dword ptr [ESI],0x32 */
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
    c->eip = 0x84cc614u; recomp_jump(c, 0x84cc617u); return;
return; }
case 0x84cc617u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84cc617u; recomp_jump(c, 0x84cc640u); return; }  /* 084cc617 JL 0x84cc640 */
    c->eip = 0x84cc617u; recomp_jump(c, 0x84cc619u); return;
return; }
case 0x84cc619u: {
    {   /* 084cc619 PUSH 0x198 */
        uint32_t v_ = 0x198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84cc619u; recomp_jump(c, 0x84cc61eu); return;
return; }
case 0x84cc61eu: {
    {   /* 084cc61e CALL 0x860a174 */
        c->r[4] -= 4; wr32(c->r[4], 0x84cc623u);
        recomp_call(c, 0x860a174u);
    }
    c->eip = 0x84cc61eu; recomp_jump(c, 0x84cc623u); return;
return; }
default: __builtin_trap(); } }
void fn_084cc623(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84cc623u: {
    {   /* 084cc623 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84cc623u; recomp_jump(c, 0x84cc625u); return;
return; }
case 0x84cc625u: {
    {   /* 084cc625 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84cc625u; recomp_jump(c, 0x84cc626u); return;
return; }
case 0x84cc626u: {
    if (c->eflags_zf) { c->eip = 0x84cc626u; recomp_jump(c, 0x84cc65au); return; }  /* 084cc626 JE 0x84cc65a */
    c->eip = 0x84cc626u; recomp_jump(c, 0x84cc628u); return;
return; }
case 0x84cc628u: {
    {   /* 084cc628 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84cc628u; recomp_jump(c, 0x84cc62bu); return;
return; }
case 0x84cc62bu: {
    {   /* 084cc62b AND dword ptr [EAX + 0x194],0x0 */
        uint32_t ad_ = (c->r[0] + 0x194u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84cc62bu; recomp_jump(c, 0x84cc632u); return;
return; }
case 0x84cc632u: {
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[0]));  /* 084cc632 MOV dword ptr [ESI + 0x194],EAX */
    c->eip = 0x84cc632u; recomp_jump(c, 0x84cc638u); return;
return; }
case 0x84cc638u: {
    c->r[6] = c->r[0];  /* 084cc638 MOV ESI,EAX */
    c->eip = 0x84cc638u; recomp_jump(c, 0x84cc63au); return;
return; }
case 0x84cc63au: {
    wr32((c->r[7] + 0x1b8u), (uint32_t)(c->r[0]));  /* 084cc63a MOV dword ptr [EDI + 0x1b8],EAX */
    c->eip = 0x84cc63au; recomp_jump(c, 0x84cc640u); return;
return; }
case 0x84cc640u: {
    c->r[0] = rd32(c->r[6]);  /* 084cc640 MOV EAX,dword ptr [ESI] */
    c->eip = 0x84cc640u; recomp_jump(c, 0x84cc642u); return;
return; }
case 0x84cc642u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 084cc642 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x84cc642u; recomp_jump(c, 0x84cc645u); return;
return; }
case 0x84cc645u: {
    fpush(c, rdf64(c->r[1]));  /* 084cc645 FLD double ptr [ECX] */
    c->eip = 0x84cc645u; recomp_jump(c, 0x84cc647u); return;
return; }
case 0x84cc647u: {
    c->r[0] = (c->r[6] + c->r[0] * 8u + 0x4u);  /* 084cc647 LEA EAX,dword ptr [ESI + EAX*0x8 + 0x4] */
    c->eip = 0x84cc647u; recomp_jump(c, 0x84cc64bu); return;
return; }
case 0x84cc64bu: {
    {   /* 084cc64b FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84cc64bu; recomp_jump(c, 0x84cc64du); return;
return; }
case 0x84cc64du: {
    fpush(c, rdf64((c->r[1] + 0x8u)));  /* 084cc64d FLD double ptr [ECX + 0x8] */
    c->eip = 0x84cc64du; recomp_jump(c, 0x84cc650u); return;
return; }
case 0x84cc650u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 084cc650 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x84cc650u; recomp_jump(c, 0x84cc653u); return;
return; }
case 0x84cc653u: {
    {   /* 084cc653 FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84cc653u; recomp_jump(c, 0x84cc656u); return;
return; }
case 0x84cc656u: {
    {   /* 084cc656 INC dword ptr [ESI] */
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
    c->eip = 0x84cc656u; recomp_jump(c, 0x84cc658u); return;
return; }
case 0x84cc658u: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 084cc658 MOV dword ptr [ECX],EAX */
    c->eip = 0x84cc658u; recomp_jump(c, 0x84cc65au); return;
return; }
case 0x84cc65au: {
    {   /* 084cc65a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84cc65au; recomp_jump(c, 0x84cc65bu); return;
return; }
case 0x84cc65bu: {
    {   /* 084cc65b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84cc65bu; recomp_jump(c, 0x84cc65cu); return;
return; }
case 0x84cc65cu: {
    {   /* 084cc65c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84cc65cu; recomp_jump(c, 0x84cc65du); return;
return; }
case 0x84cc65du: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 084cc65d RET 0x14 */
return; }
case 0x84cc665u: {
    c->r[7] = c->r[7];  /* 084cc665 MOV EDI,EDI */
    c->eip = 0x84cc665u; recomp_jump(c, 0x84cc667u); return;
return; }
case 0x84cc667u: {
    {   /* 084cc667 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84cc667u; recomp_jump(c, 0x84cc668u); return;
return; }
case 0x84cc668u: {
    c->r[5] = c->r[4];  /* 084cc668 MOV EBP,ESP */
    c->eip = 0x84cc668u; recomp_jump(c, 0x84cc66au); return;
return; }
case 0x84cc66au: {
    {   /* 084cc66a CMP dword ptr [EBP + 0x8],0x1873b */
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
    c->eip = 0x84cc66au; recomp_jump(c, 0x84cc671u); return;
return; }
case 0x84cc671u: {
    if (c->eflags_cf) { c->eip = 0x84cc671u; recomp_jump(c, 0x84cc685u); return; }  /* 084cc671 JB 0x84cc685 */
    c->eip = 0x84cc671u; recomp_jump(c, 0x84cc673u); return;
return; }
case 0x84cc673u: {
    {   /* 084cc673 CMP dword ptr [EBP + 0x8],0x1873c */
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
    c->eip = 0x84cc673u; recomp_jump(c, 0x84cc67au); return;
return; }
case 0x84cc67au: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x84cc67au; recomp_jump(c, 0x84cc685u); return; }  /* 084cc67a JA 0x84cc685 */
    c->eip = 0x84cc67au; recomp_jump(c, 0x84cc67cu); return;
return; }
case 0x84cc67cu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084cc67c MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84cc67cu; recomp_jump(c, 0x84cc67fu); return;
return; }
case 0x84cc67fu: {
    wr32(c->r[0], (uint32_t)(0x8007000eu));  /* 084cc67f MOV dword ptr [EAX],0x8007000e */
    c->eip = 0x84cc67fu; recomp_jump(c, 0x84cc685u); return;
return; }
case 0x84cc685u: {
    {   /* 084cc685 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84cc685u; recomp_jump(c, 0x84cc686u); return;
return; }
default: __builtin_trap(); } }
void fn_084cc686(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84cc686u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084cc686 RET 0x8 */
return; }
case 0x84ce7ddu: {
    c->r[7] = c->r[7];  /* 084ce7dd MOV EDI,EDI */
    c->eip = 0x84ce7ddu; recomp_jump(c, 0x84ce7dfu); return;
return; }
case 0x84ce7dfu: {
    {   /* 084ce7df PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce7dfu; recomp_jump(c, 0x84ce7e0u); return;
return; }
case 0x84ce7e0u: {
    c->r[5] = c->r[4];  /* 084ce7e0 MOV EBP,ESP */
    c->eip = 0x84ce7e0u; recomp_jump(c, 0x84ce7e2u); return;
return; }
case 0x84ce7e2u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ce7e2 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ce7e2u; recomp_jump(c, 0x84ce7e5u); return;
return; }
case 0x84ce7e5u: {
    {   /* 084ce7e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce7e5u; recomp_jump(c, 0x84ce7e6u); return;
return; }
case 0x84ce7e6u: {
    c->r[6] = rd32((c->r[0] + 0x1bcu));  /* 084ce7e6 MOV ESI,dword ptr [EAX + 0x1bc] */
    c->eip = 0x84ce7e6u; recomp_jump(c, 0x84ce7ecu); return;
return; }
case 0x84ce7ecu: {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 084ce7ec MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x84ce7ecu; recomp_jump(c, 0x84ce7efu); return;
return; }
case 0x84ce7efu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084ce7ef FLD float ptr [EAX] */
    c->eip = 0x84ce7efu; recomp_jump(c, 0x84ce7f1u); return;
return; }
case 0x84ce7f1u: {
    {   /* 084ce7f1 FADD float ptr [0x8401304] */
        double v_ = (double)rdf32(0x8401304u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ce7f1u; recomp_jump(c, 0x84ce7f7u); return;
return; }
case 0x84ce7f7u: {
    {   /* 084ce7f7 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ce7f7u; recomp_jump(c, 0x84ce7f9u); return;
return; }
case 0x84ce7f9u: {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 084ce7f9 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x84ce7f9u; recomp_jump(c, 0x84ce7fcu); return;
return; }
case 0x84ce7fcu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084ce7fc FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84ce7fcu; recomp_jump(c, 0x84ce7ffu); return;
return; }
case 0x84ce7ffu: {
    {   /* 084ce7ff INC EAX */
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
    c->eip = 0x84ce7ffu; recomp_jump(c, 0x84ce800u); return;
return; }
case 0x84ce800u: {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 084ce800 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x84ce800u; recomp_jump(c, 0x84ce803u); return;
return; }
case 0x84ce803u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084ce803 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84ce803u; recomp_jump(c, 0x84ce806u); return;
return; }
case 0x84ce806u: {
    {   /* 084ce806 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ce806u; recomp_jump(c, 0x84ce808u); return;
return; }
case 0x84ce808u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ce808u; recomp_jump(c, 0x84ce810u); return; }  /* 084ce808 JGE 0x84ce810 */
    c->eip = 0x84ce808u; recomp_jump(c, 0x84ce80au); return;
return; }
case 0x84ce80au: {
    {   /* 084ce80a FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ce80au; recomp_jump(c, 0x84ce810u); return;
return; }
case 0x84ce810u: {
    {   /* 084ce810 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce810u; recomp_jump(c, 0x84ce811u); return;
return; }
case 0x84ce811u: {
    {   /* 084ce811 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ce811u; recomp_jump(c, 0x84ce814u); return;
return; }
case 0x84ce814u: {
    {   /* 084ce814 CALL 0x84ce734 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ce819u);
        recomp_call(c, 0x84ce734u);
    }
    c->eip = 0x84ce814u; recomp_jump(c, 0x84ce819u); return;
return; }
case 0x84ce819u: {
    {   /* 084ce819 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ce819u; recomp_jump(c, 0x84ce81bu); return;
return; }
case 0x84ce81bu: {
    if (c->eflags_zf) { c->eip = 0x84ce81bu; recomp_jump(c, 0x84ce82cu); return; }  /* 084ce81b JE 0x84ce82c */
    c->eip = 0x84ce81bu; recomp_jump(c, 0x84ce81du); return;
return; }
case 0x84ce81du: {
    fpush(c, 0.0);  /* 084ce81d FLDZ */
    c->eip = 0x84ce81du; recomp_jump(c, 0x84ce81fu); return;
return; }
case 0x84ce81fu: {
    {   /* 084ce81f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce81fu; recomp_jump(c, 0x84ce820u); return;
return; }
case 0x84ce820u: {
    {   /* 084ce820 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ce820u; recomp_jump(c, 0x84ce823u); return;
return; }
case 0x84ce823u: {
    {   /* 084ce823 CALL 0x84ce734 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ce828u);
        recomp_call(c, 0x84ce734u);
    }
    c->eip = 0x84ce823u; recomp_jump(c, 0x84ce828u); return;
return; }
case 0x84ce828u: {
    {   /* 084ce828 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ce828u; recomp_jump(c, 0x84ce82au); return;
return; }
case 0x84ce82au: {
    if (!c->eflags_zf) { c->eip = 0x84ce82au; recomp_jump(c, 0x84ce833u); return; }  /* 084ce82a JNE 0x84ce833 */
    c->eip = 0x84ce82au; recomp_jump(c, 0x84ce82cu); return;
return; }
case 0x84ce82cu: {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x8007000eu));  /* 084ce82c MOV dword ptr [ESI + 0x18],0x8007000e */
    c->eip = 0x84ce82cu; recomp_jump(c, 0x84ce833u); return;
return; }
case 0x84ce833u: {
    {   /* 084ce833 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ce833u; recomp_jump(c, 0x84ce834u); return;
return; }
default: __builtin_trap(); } }
void fn_084ce834(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ce834u: {
    {   /* 084ce834 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84ce834u; recomp_jump(c, 0x84ce835u); return;
return; }
case 0x84ce835u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084ce835 RET 0x8 */
return; }
case 0x84ce83du: {
    c->r[7] = c->r[7];  /* 084ce83d MOV EDI,EDI */
    c->eip = 0x84ce83du; recomp_jump(c, 0x84ce83fu); return;
return; }
case 0x84ce83fu: {
    {   /* 084ce83f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce83fu; recomp_jump(c, 0x84ce840u); return;
return; }
case 0x84ce840u: {
    c->r[5] = c->r[4];  /* 084ce840 MOV EBP,ESP */
    c->eip = 0x84ce840u; recomp_jump(c, 0x84ce842u); return;
return; }
case 0x84ce842u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ce842 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ce842u; recomp_jump(c, 0x84ce845u); return;
return; }
case 0x84ce845u: {
    {   /* 084ce845 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce845u; recomp_jump(c, 0x84ce846u); return;
return; }
case 0x84ce846u: {
    c->r[6] = rd32((c->r[0] + 0x1bcu));  /* 084ce846 MOV ESI,dword ptr [EAX + 0x1bc] */
    c->eip = 0x84ce846u; recomp_jump(c, 0x84ce84cu); return;
return; }
case 0x84ce84cu: {
    {   /* 084ce84c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce84cu; recomp_jump(c, 0x84ce84du); return;
return; }
case 0x84ce84du: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 084ce84d MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x84ce84du; recomp_jump(c, 0x84ce850u); return;
return; }
case 0x84ce850u: {
    fpush(c, (double)rdf32(c->r[7]));  /* 084ce850 FLD float ptr [EDI] */
    c->eip = 0x84ce850u; recomp_jump(c, 0x84ce852u); return;
return; }
case 0x84ce852u: {
    {   /* 084ce852 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce852u; recomp_jump(c, 0x84ce853u); return;
return; }
case 0x84ce853u: {
    {   /* 084ce853 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ce853u; recomp_jump(c, 0x84ce856u); return;
return; }
case 0x84ce856u: {
    {   /* 084ce856 CALL 0x84ce734 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ce85bu);
        recomp_call(c, 0x84ce734u);
    }
    c->eip = 0x84ce856u; recomp_jump(c, 0x84ce85bu); return;
return; }
case 0x84ce85bu: {
    {   /* 084ce85b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ce85bu; recomp_jump(c, 0x84ce85du); return;
return; }
case 0x84ce85du: {
    if (c->eflags_zf) { c->eip = 0x84ce85du; recomp_jump(c, 0x84ce86fu); return; }  /* 084ce85d JE 0x84ce86f */
    c->eip = 0x84ce85du; recomp_jump(c, 0x84ce85fu); return;
return; }
case 0x84ce85fu: {
    fpush(c, (double)rdf32((c->r[7] + 0x4u)));  /* 084ce85f FLD float ptr [EDI + 0x4] */
    c->eip = 0x84ce85fu; recomp_jump(c, 0x84ce862u); return;
return; }
case 0x84ce862u: {
    {   /* 084ce862 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ce862u; recomp_jump(c, 0x84ce863u); return;
return; }
case 0x84ce863u: {
    {   /* 084ce863 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ce863u; recomp_jump(c, 0x84ce866u); return;
return; }
case 0x84ce866u: {
    {   /* 084ce866 CALL 0x84ce734 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ce86bu);
        recomp_call(c, 0x84ce734u);
    }
    c->eip = 0x84ce866u; recomp_jump(c, 0x84ce86bu); return;
return; }
case 0x84ce86bu: {
    {   /* 084ce86b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ce86bu; recomp_jump(c, 0x84ce86du); return;
return; }
case 0x84ce86du: {
    if (!c->eflags_zf) { c->eip = 0x84ce86du; recomp_jump(c, 0x84ce876u); return; }  /* 084ce86d JNE 0x84ce876 */
    c->eip = 0x84ce86du; recomp_jump(c, 0x84ce86fu); return;
return; }
case 0x84ce86fu: {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x8007000eu));  /* 084ce86f MOV dword ptr [ESI + 0x18],0x8007000e */
    c->eip = 0x84ce86fu; recomp_jump(c, 0x84ce876u); return;
return; }
case 0x84ce876u: {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 084ce876 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x84ce876u; recomp_jump(c, 0x84ce879u); return;
return; }
case 0x84ce879u: {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 084ce879 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x84ce879u; recomp_jump(c, 0x84ce87cu); return;
return; }
case 0x84ce87cu: {
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 084ce87c LEA EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x84ce87cu; recomp_jump(c, 0x84ce87fu); return;
return; }
case 0x84ce87fu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084ce87f FLD float ptr [EAX] */
    c->eip = 0x84ce87fu; recomp_jump(c, 0x84ce881u); return;
return; }
case 0x84ce881u: {
    {   /* 084ce881 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84ce881u; recomp_jump(c, 0x84ce882u); return;
return; }
case 0x84ce882u: {
    {   /* 084ce882 FADD float ptr [0x8401304] */
        double v_ = (double)rdf32(0x8401304u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ce882u; recomp_jump(c, 0x84ce888u); return;
return; }
case 0x84ce888u: {
    {   /* 084ce888 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ce888u; recomp_jump(c, 0x84ce889u); return;
return; }
case 0x84ce889u: {
    {   /* 084ce889 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ce889u; recomp_jump(c, 0x84ce88bu); return;
return; }
case 0x84ce88bu: {
    {   /* 084ce88b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84ce88bu; recomp_jump(c, 0x84ce88cu); return;
return; }
default: __builtin_trap(); } }
void fn_084ce88c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ce88cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084ce88c RET 0x8 */
return; }
case 0x84d0508u: {
    c->r[7] = c->r[7];  /* 084d0508 MOV EDI,EDI */
    c->eip = 0x84d0508u; recomp_jump(c, 0x84d050au); return;
return; }
case 0x84d050au: {
    {   /* 084d050a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d050au; recomp_jump(c, 0x84d050bu); return;
return; }
case 0x84d050bu: {
    c->r[5] = c->r[4];  /* 084d050b MOV EBP,ESP */
    c->eip = 0x84d050bu; recomp_jump(c, 0x84d050du); return;
return; }
case 0x84d050du: {
    {   /* 084d050d SUB ESP,0x60 */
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
    c->eip = 0x84d050du; recomp_jump(c, 0x84d0510u); return;
return; }
case 0x84d0510u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084d0510 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84d0510u; recomp_jump(c, 0x84d0513u); return;
return; }
case 0x84d0513u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084d0513 FLD float ptr [EAX] */
    c->eip = 0x84d0513u; recomp_jump(c, 0x84d0515u); return;
return; }
case 0x84d0515u: {
    {   /* 084d0515 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0515u; recomp_jump(c, 0x84d0517u); return;
return; }
case 0x84d0517u: {
    {   /* 084d0517 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0517u; recomp_jump(c, 0x84d0519u); return;
return; }
case 0x84d0519u: {
    {   /* 084d0519 FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d0519u; recomp_jump(c, 0x84d051cu); return;
return; }
case 0x84d051cu: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 084d051c FLD float ptr [EAX + 0x4] */
    c->eip = 0x84d051cu; recomp_jump(c, 0x84d051fu); return;
return; }
case 0x84d051fu: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084d051f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84d051fu; recomp_jump(c, 0x84d0522u); return;
return; }
case 0x84d0522u: {
    {   /* 084d0522 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0522u; recomp_jump(c, 0x84d0524u); return;
return; }
case 0x84d0524u: {
    {   /* 084d0524 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d0524u; recomp_jump(c, 0x84d0527u); return;
return; }
case 0x84d0527u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084d0527 FLD float ptr [EAX] */
    c->eip = 0x84d0527u; recomp_jump(c, 0x84d0529u); return;
return; }
case 0x84d0529u: {
    {   /* 084d0529 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0529u; recomp_jump(c, 0x84d052bu); return;
return; }
case 0x84d052bu: {
    {   /* 084d052b FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d052bu; recomp_jump(c, 0x84d052eu); return;
return; }
case 0x84d052eu: {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 084d052e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x84d052eu; recomp_jump(c, 0x84d0531u); return;
return; }
case 0x84d0531u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 084d0531 FLD float ptr [EAX + 0x4] */
    c->eip = 0x84d0531u; recomp_jump(c, 0x84d0534u); return;
return; }
case 0x84d0534u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 084d0534 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x84d0534u; recomp_jump(c, 0x84d0537u); return;
return; }
case 0x84d0537u: {
    {   /* 084d0537 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0537u; recomp_jump(c, 0x84d053au); return;
return; }
case 0x84d053au: {
    {   /* 084d053a FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d053au; recomp_jump(c, 0x84d053du); return;
return; }
case 0x84d053du: {
    {   /* 084d053d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d053du; recomp_jump(c, 0x84d053fu); return;
return; }
case 0x84d053fu: {
    {   /* 084d053f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d053fu; recomp_jump(c, 0x84d0540u); return;
return; }
case 0x84d0540u: {
    {   /* 084d0540 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0540u; recomp_jump(c, 0x84d0541u); return;
return; }
case 0x84d0541u: {
    {   /* 084d0541 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0541u; recomp_jump(c, 0x84d0542u); return;
return; }
case 0x84d0542u: {
    {   /* 084d0542 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0542u; recomp_jump(c, 0x84d0544u); return;
return; }
case 0x84d0544u: {
    {   /* 084d0544 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0544u; recomp_jump(c, 0x84d0547u); return;
return; }
case 0x84d0547u: {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 084d0547 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x84d0547u; recomp_jump(c, 0x84d054au); return;
return; }
case 0x84d054au: {
    {   /* 084d054a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d054au; recomp_jump(c, 0x84d054bu); return;
return; }
case 0x84d054bu: {
    {   /* 084d054b PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d054bu; recomp_jump(c, 0x84d054eu); return;
return; }
case 0x84d054eu: {
    {   /* 084d054e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d054eu; recomp_jump(c, 0x84d0550u); return;
return; }
default: __builtin_trap(); } }
void fn_084d0550(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84d0550u: {
    {   /* 084d0550 CALL 0x84f9fb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84d0555u);
        recomp_call(c, 0x84f9fb3u);
    }
    c->eip = 0x84d0550u; recomp_jump(c, 0x84d0555u); return;
return; }
case 0x84d0555u: {
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 084d0555 FLD double ptr [EBP + -0x20] */
    c->eip = 0x84d0555u; recomp_jump(c, 0x84d0558u); return;
return; }
case 0x84d0558u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084d0558 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84d0558u; recomp_jump(c, 0x84d055bu); return;
return; }
case 0x84d055bu: {
    {   /* 084d055b FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d055bu; recomp_jump(c, 0x84d055du); return;
return; }
case 0x84d055du: {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 084d055d FLD double ptr [EBP + -0x18] */
    c->eip = 0x84d055du; recomp_jump(c, 0x84d0560u); return;
return; }
case 0x84d0560u: {
    {   /* 084d0560 FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d0560u; recomp_jump(c, 0x84d0563u); return;
return; }
case 0x84d0563u: {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 084d0563 FLD double ptr [EBP + -0x10] */
    c->eip = 0x84d0563u; recomp_jump(c, 0x84d0566u); return;
return; }
case 0x84d0566u: {
    {   /* 084d0566 FSTP float ptr [EAX + 0x8] */
        wrf32((c->r[0] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d0566u; recomp_jump(c, 0x84d0569u); return;
return; }
case 0x84d0569u: {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 084d0569 FLD double ptr [EBP + -0x8] */
    c->eip = 0x84d0569u; recomp_jump(c, 0x84d056cu); return;
return; }
case 0x84d056cu: {
    {   /* 084d056c FSTP float ptr [EAX + 0xc] */
        wrf32((c->r[0] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d056cu; recomp_jump(c, 0x84d056fu); return;
return; }
case 0x84d056fu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084d056f LEAVE */
    c->eip = 0x84d056fu; recomp_jump(c, 0x84d0570u); return;
return; }
case 0x84d0570u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 084d0570 RET 0x10 */
return; }
case 0x84d0578u: {
    c->r[7] = c->r[7];  /* 084d0578 MOV EDI,EDI */
    c->eip = 0x84d0578u; recomp_jump(c, 0x84d057au); return;
return; }
case 0x84d057au: {
    {   /* 084d057a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d057au; recomp_jump(c, 0x84d057bu); return;
return; }
case 0x84d057bu: {
    c->r[5] = c->r[4];  /* 084d057b MOV EBP,ESP */
    c->eip = 0x84d057bu; recomp_jump(c, 0x84d057du); return;
return; }
case 0x84d057du: {
    {   /* 084d057d SUB ESP,0x60 */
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
    c->eip = 0x84d057du; recomp_jump(c, 0x84d0580u); return;
return; }
case 0x84d0580u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084d0580 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84d0580u; recomp_jump(c, 0x84d0583u); return;
return; }
case 0x84d0583u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084d0583 FLD float ptr [EAX] */
    c->eip = 0x84d0583u; recomp_jump(c, 0x84d0585u); return;
return; }
case 0x84d0585u: {
    {   /* 084d0585 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0585u; recomp_jump(c, 0x84d0587u); return;
return; }
case 0x84d0587u: {
    {   /* 084d0587 FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d0587u; recomp_jump(c, 0x84d058au); return;
return; }
case 0x84d058au: {
    {   /* 084d058a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d058au; recomp_jump(c, 0x84d058cu); return;
return; }
case 0x84d058cu: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 084d058c FLD float ptr [EAX + 0x4] */
    c->eip = 0x84d058cu; recomp_jump(c, 0x84d058fu); return;
return; }
case 0x84d058fu: {
    {   /* 084d058f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d058fu; recomp_jump(c, 0x84d0591u); return;
return; }
case 0x84d0591u: {
    {   /* 084d0591 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d0591u; recomp_jump(c, 0x84d0594u); return;
return; }
case 0x84d0594u: {
    {   /* 084d0594 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d0594u; recomp_jump(c, 0x84d0596u); return;
return; }
case 0x84d0596u: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 084d0596 FLD float ptr [EAX + 0x8] */
    c->eip = 0x84d0596u; recomp_jump(c, 0x84d0599u); return;
return; }
case 0x84d0599u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084d0599 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84d0599u; recomp_jump(c, 0x84d059cu); return;
return; }
case 0x84d059cu: {
    {   /* 084d059c FSTP double ptr [EBP + -0x50] */
        wrf64((c->r[5] + 0xffffffb0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d059cu; recomp_jump(c, 0x84d059fu); return;
return; }
case 0x84d059fu: {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 084d059f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x84d059fu; recomp_jump(c, 0x84d05a2u); return;
return; }
case 0x84d05a2u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084d05a2 FLD float ptr [EAX] */
    c->eip = 0x84d05a2u; recomp_jump(c, 0x84d05a4u); return;
return; }
case 0x84d05a4u: {
    {   /* 084d05a4 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d05a4u; recomp_jump(c, 0x84d05a7u); return;
return; }
case 0x84d05a7u: {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 084d05a7 FLD float ptr [EAX + 0x4] */
    c->eip = 0x84d05a7u; recomp_jump(c, 0x84d05aau); return;
return; }
default: __builtin_trap(); } }
void fn_084d05aa(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84d05aau: {
    {   /* 084d05aa FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d05aau; recomp_jump(c, 0x84d05adu); return;
return; }
case 0x84d05adu: {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 084d05ad FLD float ptr [EAX + 0x8] */
    c->eip = 0x84d05adu; recomp_jump(c, 0x84d05b0u); return;
return; }
case 0x84d05b0u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 084d05b0 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x84d05b0u; recomp_jump(c, 0x84d05b3u); return;
return; }
case 0x84d05b3u: {
    {   /* 084d05b3 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05b3u; recomp_jump(c, 0x84d05b6u); return;
return; }
case 0x84d05b6u: {
    {   /* 084d05b6 FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x84d05b6u; recomp_jump(c, 0x84d05b9u); return;
return; }
case 0x84d05b9u: {
    {   /* 084d05b9 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05b9u; recomp_jump(c, 0x84d05bbu); return;
return; }
case 0x84d05bbu: {
    {   /* 084d05bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05bbu; recomp_jump(c, 0x84d05bcu); return;
return; }
case 0x84d05bcu: {
    {   /* 084d05bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05bcu; recomp_jump(c, 0x84d05bdu); return;
return; }
case 0x84d05bdu: {
    {   /* 084d05bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05bdu; recomp_jump(c, 0x84d05beu); return;
return; }
case 0x84d05beu: {
    {   /* 084d05be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05beu; recomp_jump(c, 0x84d05c0u); return;
return; }
case 0x84d05c0u: {
    {   /* 084d05c0 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05c0u; recomp_jump(c, 0x84d05c3u); return;
return; }
case 0x84d05c3u: {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 084d05c3 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x84d05c3u; recomp_jump(c, 0x84d05c6u); return;
return; }
case 0x84d05c6u: {
    {   /* 084d05c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05c6u; recomp_jump(c, 0x84d05c7u); return;
return; }
case 0x84d05c7u: {
    {   /* 084d05c7 PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05c7u; recomp_jump(c, 0x84d05cau); return;
return; }
case 0x84d05cau: {
    {   /* 084d05ca PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84d05cau; recomp_jump(c, 0x84d05ccu); return;
return; }
case 0x84d05ccu: {
    {   /* 084d05cc CALL 0x84f9fb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84d05d1u);
        recomp_call(c, 0x84f9fb3u);
    }
    c->eip = 0x84d05ccu; recomp_jump(c, 0x84d05d1u); return;
return; }
case 0x84d05d1u: {
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 084d05d1 FLD double ptr [EBP + -0x20] */
    c->eip = 0x84d05d1u; recomp_jump(c, 0x84d05d4u); return;
return; }
case 0x84d05d4u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084d05d4 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84d05d4u; recomp_jump(c, 0x84d05d7u); return;
return; }
case 0x84d05d7u: {
    {   /* 084d05d7 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d05d7u; recomp_jump(c, 0x84d05d9u); return;
return; }
case 0x84d05d9u: {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 084d05d9 FLD double ptr [EBP + -0x18] */
    c->eip = 0x84d05d9u; recomp_jump(c, 0x84d05dcu); return;
return; }
case 0x84d05dcu: {
    {   /* 084d05dc FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d05dcu; recomp_jump(c, 0x84d05dfu); return;
return; }
case 0x84d05dfu: {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 084d05df FLD double ptr [EBP + -0x10] */
    c->eip = 0x84d05dfu; recomp_jump(c, 0x84d05e2u); return;
return; }
case 0x84d05e2u: {
    {   /* 084d05e2 FSTP float ptr [EAX + 0x8] */
        wrf32((c->r[0] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d05e2u; recomp_jump(c, 0x84d05e5u); return;
return; }
case 0x84d05e5u: {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 084d05e5 FLD double ptr [EBP + -0x8] */
    c->eip = 0x84d05e5u; recomp_jump(c, 0x84d05e8u); return;
return; }
case 0x84d05e8u: {
    {   /* 084d05e8 FSTP float ptr [EAX + 0xc] */
        wrf32((c->r[0] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84d05e8u; recomp_jump(c, 0x84d05ebu); return;
return; }
case 0x84d05ebu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084d05eb LEAVE */
    c->eip = 0x84d05ebu; recomp_jump(c, 0x84d05ecu); return;
return; }
case 0x84d05ecu: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 084d05ec RET 0x10 */
return; }
case 0x84e1750u: {
    c->r[7] = c->r[7];  /* 084e1750 MOV EDI,EDI */
    c->eip = 0x84e1750u; recomp_jump(c, 0x84e1752u); return;
return; }
case 0x84e1752u: {
    {   /* 084e1752 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e1752u; recomp_jump(c, 0x84e1753u); return;
return; }
case 0x84e1753u: {
    c->r[5] = c->r[4];  /* 084e1753 MOV EBP,ESP */
    c->eip = 0x84e1753u; recomp_jump(c, 0x84e1755u); return;
return; }
case 0x84e1755u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e1755 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e1755u; recomp_jump(c, 0x84e1758u); return;
return; }
case 0x84e1758u: {
    {   /* 084e1758 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e1758u; recomp_jump(c, 0x84e1759u); return;
return; }
default: __builtin_trap(); } }
void fn_084e1759(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e1759u: {
    c->r[3] = rd32((c->r[0] + 0x54u));  /* 084e1759 MOV EBX,dword ptr [EAX + 0x54] */
    c->eip = 0x84e1759u; recomp_jump(c, 0x84e175cu); return;
return; }
case 0x84e175cu: {
    {   /* 084e175c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e175cu; recomp_jump(c, 0x84e175du); return;
return; }
case 0x84e175du: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 084e175d MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x84e175du; recomp_jump(c, 0x84e1760u); return;
return; }
case 0x84e1760u: {
    {   /* 084e1760 CMP ESI,dword ptr [EBX + 0x4] */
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
    c->eip = 0x84e1760u; recomp_jump(c, 0x84e1763u); return;
return; }
case 0x84e1763u: {
    {   /* 084e1763 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e1763u; recomp_jump(c, 0x84e1764u); return;
return; }
case 0x84e1764u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x84e1764u; recomp_jump(c, 0x84e1771u); return; }  /* 084e1764 JBE 0x84e1771 */
    c->eip = 0x84e1764u; recomp_jump(c, 0x84e1766u); return;
return; }
case 0x84e1766u: {
    {   /* 084e1766 PUSH 0x84076d0 */
        uint32_t v_ = 0x84076d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e1766u; recomp_jump(c, 0x84e176bu); return;
return; }
case 0x84e176bu: {
    {   /* 084e176b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e176bu; recomp_jump(c, 0x84e176cu); return;
return; }
case 0x84e176cu: {
    {   /* 084e176c CALL 0x85d8432 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e1771u);
        recomp_call(c, 0x85d8432u);
    }
    c->eip = 0x84e176cu; recomp_jump(c, 0x84e1771u); return;
return; }
case 0x84e1771u: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 084e1771 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x84e1771u; recomp_jump(c, 0x84e1774u); return;
return; }
case 0x84e1774u: {
    c->r[1] = c->r[6];  /* 084e1774 MOV ECX,ESI */
    c->eip = 0x84e1774u; recomp_jump(c, 0x84e1776u); return;
return; }
case 0x84e1776u: {
    c->r[6] = rd32(c->r[3]);  /* 084e1776 MOV ESI,dword ptr [EBX] */
    c->eip = 0x84e1776u; recomp_jump(c, 0x84e1778u); return;
return; }
case 0x84e1778u: {
    c->r[0] = c->r[1];  /* 084e1778 MOV EAX,ECX */
    c->eip = 0x84e1778u; recomp_jump(c, 0x84e177au); return;
return; }
case 0x84e177au: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 084e177a SHR ECX,0x2 */
    c->eip = 0x84e177au; recomp_jump(c, 0x84e177du); return;
return; }
case 0x84e177du: {
    rep_movsd(c);  /* 084e177d MOVSD.REP */
    c->eip = 0x84e177du; recomp_jump(c, 0x84e177fu); return;
return; }
case 0x84e177fu: {
    c->r[1] = c->r[0];  /* 084e177f MOV ECX,EAX */
    c->eip = 0x84e177fu; recomp_jump(c, 0x84e1781u); return;
return; }
case 0x84e1781u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e1781 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e1781u; recomp_jump(c, 0x84e1784u); return;
return; }
case 0x84e1784u: {
    {   /* 084e1784 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e1784u; recomp_jump(c, 0x84e1787u); return;
return; }
case 0x84e1787u: {
    rep_movsb(c);  /* 084e1787 MOVSB.REP */
    c->eip = 0x84e1787u; recomp_jump(c, 0x84e1789u); return;
return; }
case 0x84e1789u: {
    {   /* 084e1789 ADD dword ptr [EBX],EAX */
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
    c->eip = 0x84e1789u; recomp_jump(c, 0x84e178bu); return;
return; }
case 0x84e178bu: {
    {   /* 084e178b SUB dword ptr [EBX + 0x4],EAX */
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
    c->eip = 0x84e178bu; recomp_jump(c, 0x84e178eu); return;
return; }
case 0x84e178eu: {
    {   /* 084e178e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e178eu; recomp_jump(c, 0x84e178fu); return;
return; }
case 0x84e178fu: {
    {   /* 084e178f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e178fu; recomp_jump(c, 0x84e1790u); return;
return; }
case 0x84e1790u: {
    {   /* 084e1790 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e1790u; recomp_jump(c, 0x84e1791u); return;
return; }
case 0x84e1791u: {
    {   /* 084e1791 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84e1791u; recomp_jump(c, 0x84e1792u); return;
return; }
case 0x84e1792u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084e1792 RET */
return; }
case 0x84e1798u: {
    c->r[7] = c->r[7];  /* 084e1798 MOV EDI,EDI */
    c->eip = 0x84e1798u; recomp_jump(c, 0x84e179au); return;
return; }
case 0x84e179au: {
    {   /* 084e179a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e179au; recomp_jump(c, 0x84e179bu); return;
return; }
case 0x84e179bu: {
    c->r[5] = c->r[4];  /* 084e179b MOV EBP,ESP */
    c->eip = 0x84e179bu; recomp_jump(c, 0x84e179du); return;
return; }
case 0x84e179du: {
    {   /* 084e179d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e179du; recomp_jump(c, 0x84e179fu); return;
return; }
case 0x84e179fu: {
    {   /* 084e179f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e179fu; recomp_jump(c, 0x84e17a2u); return;
return; }
case 0x84e17a2u: {
    {   /* 084e17a2 CALL 0x860a1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x84e17a7u);
        recomp_call(c, 0x860a1ecu);
    }
    c->eip = 0x84e17a2u; recomp_jump(c, 0x84e17a7u); return;
return; }
default: __builtin_trap(); } }
void fn_084e17a7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e17a7u: {
    recomp_int(c, 3u);  /* 084e17a7 INT3 */
return; }
case 0x84e17adu: {
    c->r[7] = c->r[7];  /* 084e17ad MOV EDI,EDI */
    c->eip = 0x84e17adu; recomp_jump(c, 0x84e17afu); return;
return; }
case 0x84e17afu: {
    {   /* 084e17af PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e17afu; recomp_jump(c, 0x84e17b0u); return;
return; }
case 0x84e17b0u: {
    c->r[5] = c->r[4];  /* 084e17b0 MOV EBP,ESP */
    c->eip = 0x84e17b0u; recomp_jump(c, 0x84e17b2u); return;
return; }
case 0x84e17b2u: {
    {   /* 084e17b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e17b2u; recomp_jump(c, 0x84e17b3u); return;
return; }
case 0x84e17b3u: {
    {   /* 084e17b3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e17b3u; recomp_jump(c, 0x84e17b6u); return;
return; }
case 0x84e17b6u: {
    {   /* 084e17b6 CALL 0x85d8627 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e17bbu);
        recomp_call(c, 0x85d8627u);
    }
    c->eip = 0x84e17b6u; recomp_jump(c, 0x84e17bbu); return;
return; }
case 0x84e17bbu: {
    {   /* 084e17bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e17bbu; recomp_jump(c, 0x84e17bfu); return;
return; }
case 0x84e17bfu: {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 084e17bf LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e17bfu; recomp_jump(c, 0x84e17c2u); return;
return; }
case 0x84e17c2u: {
    {   /* 084e17c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e17c2u; recomp_jump(c, 0x84e17c3u); return;
return; }
case 0x84e17c3u: {
    {   /* 084e17c3 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e17c3u; recomp_jump(c, 0x84e17c6u); return;
return; }
case 0x84e17c6u: {
    c->r[1] = c->r[0];  /* 084e17c6 MOV ECX,EAX */
    c->eip = 0x84e17c6u; recomp_jump(c, 0x84e17c8u); return;
return; }
case 0x84e17c8u: {
    {   /* 084e17c8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e17c8u; recomp_jump(c, 0x84e17cbu); return;
return; }
case 0x84e17cbu: {
    {   /* 084e17cb CALL 0x84df367 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e17d0u);
        recomp_call(c, 0x84df367u);
    }
    c->eip = 0x84e17cbu; recomp_jump(c, 0x84e17d0u); return;
return; }
case 0x84e17d0u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e17d0 LEAVE */
    c->eip = 0x84e17d0u; recomp_jump(c, 0x84e17d1u); return;
return; }
case 0x84e17d1u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084e17d1 RET */
return; }
case 0x84e4258u: {
    {   /* 084e4258 PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4258u; recomp_jump(c, 0x84e425au); return;
return; }
case 0x84e425au: {
    {   /* 084e425a CALL 0x8609f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e425fu);
        recomp_call(c, 0x8609f40u);
    }
    c->eip = 0x84e425au; recomp_jump(c, 0x84e425fu); return;
return; }
case 0x84e425fu: {
    {   /* 084e425f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84e425fu; recomp_jump(c, 0x84e4260u); return;
return; }
case 0x84e4260u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084e4260 RET */
return; }
case 0x84e4686u: {
    c->r[7] = c->r[7];  /* 084e4686 MOV EDI,EDI */
    c->eip = 0x84e4686u; recomp_jump(c, 0x84e4688u); return;
return; }
case 0x84e4688u: {
    {   /* 084e4688 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4688u; recomp_jump(c, 0x84e4689u); return;
return; }
case 0x84e4689u: {
    c->r[5] = c->r[4];  /* 084e4689 MOV EBP,ESP */
    c->eip = 0x84e4689u; recomp_jump(c, 0x84e468bu); return;
return; }
case 0x84e468bu: {
    {   /* 084e468b SUB ESP,0x14 */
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
    c->eip = 0x84e468bu; recomp_jump(c, 0x84e468eu); return;
return; }
case 0x84e468eu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 084e468e MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e468eu; recomp_jump(c, 0x84e4691u); return;
return; }
case 0x84e4691u: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 084e4691 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e4691u; recomp_jump(c, 0x84e4694u); return;
return; }
case 0x84e4694u: {
    {   /* 084e4694 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4694u; recomp_jump(c, 0x84e4695u); return;
return; }
case 0x84e4695u: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 084e4695 MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x84e4695u; recomp_jump(c, 0x84e4698u); return;
return; }
case 0x84e4698u: {
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 084e4698 IMUL EAX,EDI */
    c->eip = 0x84e4698u; recomp_jump(c, 0x84e469bu); return;
return; }
case 0x84e469bu: {
    {   /* 084e469b ADD EAX,EDX */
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
    c->eip = 0x84e469bu; recomp_jump(c, 0x84e469du); return;
return; }
case 0x84e469du: {
    {   /* 084e469d CMP EDX,EAX */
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
    c->eip = 0x84e469du; recomp_jump(c, 0x84e469fu); return;
return; }
case 0x84e469fu: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 084e469f MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x84e469fu; recomp_jump(c, 0x84e46a2u); return;
return; }
default: __builtin_trap(); } }
void fn_084e46a2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e46a2u: {
    if (!c->eflags_cf) { c->eip = 0x84e46a2u; recomp_jump(c, 0x84e47a9u); return; }  /* 084e46a2 JAE 0x84e47a9 */
    c->eip = 0x84e46a2u; recomp_jump(c, 0x84e46a8u); return;
return; }
case 0x84e46a8u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e46a8 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e46a8u; recomp_jump(c, 0x84e46abu); return;
return; }
case 0x84e46abu: {
    c->r[0] = (c->r[2] + c->r[0] * 4u);  /* 084e46ab LEA EAX,dword ptr [EDX + EAX*0x4] */
    c->eip = 0x84e46abu; recomp_jump(c, 0x84e46aeu); return;
return; }
case 0x84e46aeu: {
    {   /* 084e46ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e46aeu; recomp_jump(c, 0x84e46afu); return;
return; }
case 0x84e46afu: {
    {   /* 084e46af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e46afu; recomp_jump(c, 0x84e46b0u); return;
return; }
case 0x84e46b0u: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 084e46b0 MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x84e46b0u; recomp_jump(c, 0x84e46b3u); return;
return; }
case 0x84e46b3u: {
    c->r[6] = 0xffc03fc0u;  /* 084e46b3 MOV ESI,0xffc03fc0 */
    c->eip = 0x84e46b3u; recomp_jump(c, 0x84e46b8u); return;
return; }
case 0x84e46b8u: {
    c->r[0] = 0xff00ffu;  /* 084e46b8 MOV EAX,0xff00ff */
    c->eip = 0x84e46b8u; recomp_jump(c, 0x84e46bdu); return;
return; }
case 0x84e46bdu: {
    {   /* 084e46bd CMP EDX,dword ptr [EBP + 0x14] */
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
    c->eip = 0x84e46bdu; recomp_jump(c, 0x84e46c0u); return;
return; }
case 0x84e46c0u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 084e46c0 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e46c0u; recomp_jump(c, 0x84e46c3u); return;
return; }
case 0x84e46c3u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 084e46c3 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x84e46c3u; recomp_jump(c, 0x84e46c6u); return;
return; }
case 0x84e46c6u: {
    if (!c->eflags_cf) { c->eip = 0x84e46c6u; recomp_jump(c, 0x84e478du); return; }  /* 084e46c6 JAE 0x84e478d */
    c->eip = 0x84e46c6u; recomp_jump(c, 0x84e46ccu); return;
return; }
case 0x84e46ccu: {
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 084e46cc MOV EBX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e46ccu; recomp_jump(c, 0x84e46cfu); return;
return; }
case 0x84e46cfu: {
    {   /* 084e46cf SUB EBX,EDX */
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
    c->eip = 0x84e46cfu; recomp_jump(c, 0x84e46d1u); return;
return; }
case 0x84e46d1u: {
    {   /* 084e46d1 DEC EBX */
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
    c->eip = 0x84e46d1u; recomp_jump(c, 0x84e46d2u); return;
return; }
case 0x84e46d2u: {
    c->r[3] = shr32_f(c, c->r[3], 0x3u);  /* 084e46d2 SHR EBX,0x3 */
    c->eip = 0x84e46d2u; recomp_jump(c, 0x84e46d5u); return;
return; }
case 0x84e46d5u: {
    c->r[1] = (c->r[2] + 0x4u);  /* 084e46d5 LEA ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x84e46d5u; recomp_jump(c, 0x84e46d8u); return;
return; }
case 0x84e46d8u: {
    {   /* 084e46d8 INC EBX */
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
    c->eip = 0x84e46d8u; recomp_jump(c, 0x84e46d9u); return;
return; }
case 0x84e46d9u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 084e46d9 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x84e46d9u; recomp_jump(c, 0x84e46dcu); return;
return; }
case 0x84e46dcu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 084e46dc MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x84e46dcu; recomp_jump(c, 0x84e46dfu); return;
return; }
case 0x84e46dfu: {
    c->r[2] = rd32((c->r[1] + c->r[7]));  /* 084e46df MOV EDX,dword ptr [ECX + EDI*0x1] */
    c->eip = 0x84e46dfu; recomp_jump(c, 0x84e46e2u); return;
return; }
case 0x84e46e2u: {
    c->r[7] = rd32((c->r[7] + c->r[1] + 0xfffffffcu));  /* 084e46e2 MOV EDI,dword ptr [EDI + ECX*0x1 + -0x4] */
    c->eip = 0x84e46e2u; recomp_jump(c, 0x84e46e6u); return;
return; }
case 0x84e46e6u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 084e46e6 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x84e46e6u; recomp_jump(c, 0x84e46e9u); return;
return; }
case 0x84e46e9u: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 084e46e9 SHR EDI,0x2 */
    c->eip = 0x84e46e9u; recomp_jump(c, 0x84e46ecu); return;
return; }
case 0x84e46ecu: {
    {   /* 084e46ec AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e46ecu; recomp_jump(c, 0x84e46eeu); return;
return; }
case 0x84e46eeu: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 084e46ee MOV dword ptr [EBP + 0x10],EDX */
    c->eip = 0x84e46eeu; recomp_jump(c, 0x84e46f1u); return;
return; }
case 0x84e46f1u: {
    c->r[2] = rd32(c->r[1]);  /* 084e46f1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x84e46f1u; recomp_jump(c, 0x84e46f3u); return;
return; }
case 0x84e46f3u: {
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 084e46f3 MOV ECX,dword ptr [ECX + -0x4] */
    c->eip = 0x84e46f3u; recomp_jump(c, 0x84e46f6u); return;
return; }
case 0x84e46f6u: {
    c->r[3] = c->r[1];  /* 084e46f6 MOV EBX,ECX */
    c->eip = 0x84e46f6u; recomp_jump(c, 0x84e46f8u); return;
return; }
case 0x84e46f8u: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 084e46f8 SHR EBX,0x2 */
    c->eip = 0x84e46f8u; recomp_jump(c, 0x84e46fbu); return;
return; }
case 0x84e46fbu: {
    {   /* 084e46fb AND EBX,ESI */
        uint32_t r_ = (c->r[3] & c->r[6]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e46fbu; recomp_jump(c, 0x84e46fdu); return;
return; }
case 0x84e46fdu: {
    {   /* 084e46fd ADD EBX,EDI */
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
    c->eip = 0x84e46fdu; recomp_jump(c, 0x84e46ffu); return;
return; }
default: __builtin_trap(); } }
void fn_084e46ff(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e46ffu: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 084e46ff MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x84e46ffu; recomp_jump(c, 0x84e4702u); return;
return; }
case 0x84e4702u: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 084e4702 SHR EDI,0x2 */
    c->eip = 0x84e4702u; recomp_jump(c, 0x84e4705u); return;
return; }
case 0x84e4705u: {
    {   /* 084e4705 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4705u; recomp_jump(c, 0x84e4707u); return;
return; }
case 0x84e4707u: {
    {   /* 084e4707 ADD EBX,EDI */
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
    c->eip = 0x84e4707u; recomp_jump(c, 0x84e4709u); return;
return; }
case 0x84e4709u: {
    c->r[7] = c->r[2];  /* 084e4709 MOV EDI,EDX */
    c->eip = 0x84e4709u; recomp_jump(c, 0x84e470bu); return;
return; }
case 0x84e470bu: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 084e470b SHR EDI,0x2 */
    c->eip = 0x84e470bu; recomp_jump(c, 0x84e470eu); return;
return; }
case 0x84e470eu: {
    {   /* 084e470e AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e470eu; recomp_jump(c, 0x84e4710u); return;
return; }
case 0x84e4710u: {
    c->r[3] = (c->r[3] + c->r[7] + 0xff800080u);  /* 084e4710 LEA EBX,dword ptr [EBX + EDI*0x1 + -0x7fff80] */
    c->eip = 0x84e4710u; recomp_jump(c, 0x84e4717u); return;
return; }
case 0x84e4717u: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 084e4717 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x84e4717u; recomp_jump(c, 0x84e471au); return;
return; }
case 0x84e471au: {
    {   /* 084e471a AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e471au; recomp_jump(c, 0x84e471cu); return;
return; }
case 0x84e471cu: {
    c->r[6] = c->r[1];  /* 084e471c MOV ESI,ECX */
    c->eip = 0x84e471cu; recomp_jump(c, 0x84e471eu); return;
return; }
case 0x84e471eu: {
    {   /* 084e471e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e471eu; recomp_jump(c, 0x84e4720u); return;
return; }
case 0x84e4720u: {
    {   /* 084e4720 ADD ESI,EDI */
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
    c->eip = 0x84e4720u; recomp_jump(c, 0x84e4722u); return;
return; }
case 0x84e4722u: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 084e4722 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x84e4722u; recomp_jump(c, 0x84e4725u); return;
return; }
case 0x84e4725u: {
    {   /* 084e4725 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4725u; recomp_jump(c, 0x84e4727u); return;
return; }
case 0x84e4727u: {
    {   /* 084e4727 ADD ESI,EDI */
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
    c->eip = 0x84e4727u; recomp_jump(c, 0x84e4729u); return;
return; }
case 0x84e4729u: {
    c->r[7] = c->r[2];  /* 084e4729 MOV EDI,EDX */
    c->eip = 0x84e4729u; recomp_jump(c, 0x84e472bu); return;
return; }
case 0x84e472bu: {
    {   /* 084e472b AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e472bu; recomp_jump(c, 0x84e472du); return;
return; }
case 0x84e472du: {
    c->r[6] = (c->r[6] + c->r[7] + 0x20002u);  /* 084e472d LEA ESI,dword ptr [ESI + EDI*0x1 + 0x20002] */
    c->eip = 0x84e472du; recomp_jump(c, 0x84e4734u); return;
return; }
case 0x84e4734u: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 084e4734 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x84e4734u; recomp_jump(c, 0x84e4737u); return;
return; }
case 0x84e4737u: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 084e4737 SHR ECX,0x2 */
    c->eip = 0x84e4737u; recomp_jump(c, 0x84e473au); return;
return; }
case 0x84e473au: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 084e473a SHR ESI,0x2 */
    c->eip = 0x84e473au; recomp_jump(c, 0x84e473du); return;
return; }
case 0x84e473du: {
    {   /* 084e473d XOR EBX,ESI */
        uint32_t r_ = (c->r[3] ^ c->r[6]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e473du; recomp_jump(c, 0x84e473fu); return;
return; }
case 0x84e473fu: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 084e473f SHR EDI,0x2 */
    c->eip = 0x84e473fu; recomp_jump(c, 0x84e4742u); return;
return; }
case 0x84e4742u: {
    c->r[6] = 0x3fc03fc0u;  /* 084e4742 MOV ESI,0x3fc03fc0 */
    c->eip = 0x84e4742u; recomp_jump(c, 0x84e4747u); return;
return; }
case 0x84e4747u: {
    {   /* 084e4747 AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4747u; recomp_jump(c, 0x84e4749u); return;
return; }
case 0x84e4749u: {
    {   /* 084e4749 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4749u; recomp_jump(c, 0x84e474bu); return;
return; }
case 0x84e474bu: {
    {   /* 084e474b ADD ECX,EDI */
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
    c->eip = 0x84e474bu; recomp_jump(c, 0x84e474du); return;
return; }
case 0x84e474du: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 084e474d MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x84e474du; recomp_jump(c, 0x84e4750u); return;
return; }
case 0x84e4750u: {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 084e4750 SHR EDI,0x2 */
    c->eip = 0x84e4750u; recomp_jump(c, 0x84e4753u); return;
return; }
case 0x84e4753u: {
    {   /* 084e4753 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4753u; recomp_jump(c, 0x84e4755u); return;
return; }
case 0x84e4755u: {
    {   /* 084e4755 ADD ECX,EDI */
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
    c->eip = 0x84e4755u; recomp_jump(c, 0x84e4757u); return;
return; }
default: __builtin_trap(); } }
void fn_084e4757(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e4757u: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 084e4757 MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x84e4757u; recomp_jump(c, 0x84e475au); return;
return; }
case 0x84e475au: {
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 084e475a SHR EDX,0x2 */
    c->eip = 0x84e475au; recomp_jump(c, 0x84e475du); return;
return; }
case 0x84e475du: {
    {   /* 084e475d AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e475du; recomp_jump(c, 0x84e475fu); return;
return; }
case 0x84e475fu: {
    c->r[1] = (c->r[1] + c->r[2] + 0x800080u);  /* 084e475f LEA ECX,dword ptr [ECX + EDX*0x1 + 0x800080] */
    c->eip = 0x84e475fu; recomp_jump(c, 0x84e4766u); return;
return; }
case 0x84e4766u: {
    {   /* 084e4766 AND EBX,EAX */
        uint32_t r_ = (c->r[3] & c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4766u; recomp_jump(c, 0x84e4768u); return;
return; }
case 0x84e4768u: {
    {   /* 084e4768 XOR EBX,ECX */
        uint32_t r_ = (c->r[3] ^ c->r[1]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4768u; recomp_jump(c, 0x84e476au); return;
return; }
case 0x84e476au: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 084e476a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e476au; recomp_jump(c, 0x84e476du); return;
return; }
case 0x84e476du: {
    {   /* 084e476d ADD dword ptr [EBP + -0x4],0x4 */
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
    c->eip = 0x84e476du; recomp_jump(c, 0x84e4771u); return;
return; }
case 0x84e4771u: {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 084e4771 MOV dword ptr [ECX],EBX */
    c->eip = 0x84e4771u; recomp_jump(c, 0x84e4773u); return;
return; }
case 0x84e4773u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 084e4773 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x84e4773u; recomp_jump(c, 0x84e4776u); return;
return; }
case 0x84e4776u: {
    {   /* 084e4776 ADD ECX,0x8 */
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
    c->eip = 0x84e4776u; recomp_jump(c, 0x84e4779u); return;
return; }
case 0x84e4779u: {
    {   /* 084e4779 DEC dword ptr [EBP + -0x10] */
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
    c->eip = 0x84e4779u; recomp_jump(c, 0x84e477cu); return;
return; }
case 0x84e477cu: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 084e477c MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x84e477cu; recomp_jump(c, 0x84e477fu); return;
return; }
case 0x84e477fu: {
    c->r[6] = 0xffc03fc0u;  /* 084e477f MOV ESI,0xffc03fc0 */
    c->eip = 0x84e477fu; recomp_jump(c, 0x84e4784u); return;
return; }
case 0x84e4784u: {
    if (!c->eflags_zf) { c->eip = 0x84e4784u; recomp_jump(c, 0x84e46dfu); return; }  /* 084e4784 JNE 0x84e46df */
    c->eip = 0x84e4784u; recomp_jump(c, 0x84e478au); return;
return; }
case 0x84e478au: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 084e478a MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e478au; recomp_jump(c, 0x84e478du); return;
return; }
case 0x84e478du: {
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 084e478d MOV ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0x84e478du; recomp_jump(c, 0x84e4790u); return;
return; }
case 0x84e4790u: {
    {   /* 084e4790 ADD dword ptr [EBP + 0x8],ECX */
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
    c->eip = 0x84e4790u; recomp_jump(c, 0x84e4793u); return;
return; }
case 0x84e4793u: {
    c->r[1] = (c->r[7] + c->r[7]);  /* 084e4793 LEA ECX,dword ptr [EDI + EDI*0x1] */
    c->eip = 0x84e4793u; recomp_jump(c, 0x84e4796u); return;
return; }
case 0x84e4796u: {
    {   /* 084e4796 ADD dword ptr [EBP + 0x14],ECX */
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
    c->eip = 0x84e4796u; recomp_jump(c, 0x84e4799u); return;
return; }
case 0x84e4799u: {
    {   /* 084e4799 ADD EDX,ECX */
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
    c->eip = 0x84e4799u; recomp_jump(c, 0x84e479bu); return;
return; }
case 0x84e479bu: {
    {   /* 084e479b CMP EDX,dword ptr [EBP + -0x14] */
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
    c->eip = 0x84e479bu; recomp_jump(c, 0x84e479eu); return;
return; }
case 0x84e479eu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 084e479e MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x84e479eu; recomp_jump(c, 0x84e47a1u); return;
return; }
case 0x84e47a1u: {
    if (c->eflags_cf) { c->eip = 0x84e47a1u; recomp_jump(c, 0x84e46bdu); return; }  /* 084e47a1 JB 0x84e46bd */
    c->eip = 0x84e47a1u; recomp_jump(c, 0x84e47a7u); return;
return; }
case 0x84e47a7u: {
    {   /* 084e47a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e47a7u; recomp_jump(c, 0x84e47a8u); return;
return; }
case 0x84e47a8u: {
    {   /* 084e47a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e47a8u; recomp_jump(c, 0x84e47a9u); return;
return; }
case 0x84e47a9u: {
    {   /* 084e47a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e47a9u; recomp_jump(c, 0x84e47abu); return;
return; }
case 0x84e47abu: {
    {   /* 084e47ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e47abu; recomp_jump(c, 0x84e47acu); return;
return; }
case 0x84e47acu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e47ac LEAVE */
    c->eip = 0x84e47acu; recomp_jump(c, 0x84e47adu); return;
return; }
case 0x84e47adu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 084e47ad RET 0x18 */
return; }
case 0x84e47dcu: {
    c->r[7] = c->r[7];  /* 084e47dc MOV EDI,EDI */
    c->eip = 0x84e47dcu; recomp_jump(c, 0x84e47deu); return;
return; }
case 0x84e47deu: {
    {   /* 084e47de PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e47deu; recomp_jump(c, 0x84e47dfu); return;
return; }
default: __builtin_trap(); } }
void fn_084e47df(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e47dfu: {
    c->r[5] = c->r[4];  /* 084e47df MOV EBP,ESP */
    c->eip = 0x84e47dfu; recomp_jump(c, 0x84e47e1u); return;
return; }
case 0x84e47e1u: {
    {   /* 084e47e1 SUB ESP,0x14 */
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
    c->eip = 0x84e47e1u; recomp_jump(c, 0x84e47e4u); return;
return; }
case 0x84e47e4u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 084e47e4 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e47e4u; recomp_jump(c, 0x84e47e7u); return;
return; }
case 0x84e47e7u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 084e47e7 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x84e47e7u; recomp_jump(c, 0x84e47eau); return;
return; }
case 0x84e47eau: {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[0]);  /* 084e47ea IMUL ECX,EAX */
    c->eip = 0x84e47eau; recomp_jump(c, 0x84e47edu); return;
return; }
case 0x84e47edu: {
    {   /* 084e47ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e47edu; recomp_jump(c, 0x84e47eeu); return;
return; }
case 0x84e47eeu: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 084e47ee MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x84e47eeu; recomp_jump(c, 0x84e47f1u); return;
return; }
case 0x84e47f1u: {
    {   /* 084e47f1 ADD ECX,EDI */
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
    c->eip = 0x84e47f1u; recomp_jump(c, 0x84e47f3u); return;
return; }
case 0x84e47f3u: {
    {   /* 084e47f3 CMP EDI,ECX */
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
    c->eip = 0x84e47f3u; recomp_jump(c, 0x84e47f5u); return;
return; }
case 0x84e47f5u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 084e47f5 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x84e47f5u; recomp_jump(c, 0x84e47f8u); return;
return; }
case 0x84e47f8u: {
    if (!c->eflags_cf) { c->eip = 0x84e47f8u; recomp_jump(c, 0x84e48c1u); return; }  /* 084e47f8 JAE 0x84e48c1 */
    c->eip = 0x84e47f8u; recomp_jump(c, 0x84e47feu); return;
return; }
case 0x84e47feu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 084e47fe MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e47feu; recomp_jump(c, 0x84e4801u); return;
return; }
case 0x84e4801u: {
    c->r[1] = (c->r[7] + c->r[1] * 4u);  /* 084e4801 LEA ECX,dword ptr [EDI + ECX*0x4] */
    c->eip = 0x84e4801u; recomp_jump(c, 0x84e4804u); return;
return; }
case 0x84e4804u: {
    {   /* 084e4804 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4804u; recomp_jump(c, 0x84e4805u); return;
return; }
case 0x84e4805u: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 084e4805 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x84e4805u; recomp_jump(c, 0x84e4808u); return;
return; }
case 0x84e4808u: {
    {   /* 084e4808 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4808u; recomp_jump(c, 0x84e4809u); return;
return; }
case 0x84e4809u: {
    c->r[2] = 0xff00ffu;  /* 084e4809 MOV EDX,0xff00ff */
    c->eip = 0x84e4809u; recomp_jump(c, 0x84e480eu); return;
return; }
case 0x84e480eu: {
    c->r[1] = 0xff00u;  /* 084e480e MOV ECX,0xff00 */
    c->eip = 0x84e480eu; recomp_jump(c, 0x84e4813u); return;
return; }
case 0x84e4813u: {
    {   /* 084e4813 CMP EDI,dword ptr [EBP + 0x14] */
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
    c->eip = 0x84e4813u; recomp_jump(c, 0x84e4816u); return;
return; }
case 0x84e4816u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e4816 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e4816u; recomp_jump(c, 0x84e4819u); return;
return; }
case 0x84e4819u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 084e4819 MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x84e4819u; recomp_jump(c, 0x84e481cu); return;
return; }
case 0x84e481cu: {
    if (!c->eflags_cf) { c->eip = 0x84e481cu; recomp_jump(c, 0x84e48a5u); return; }  /* 084e481c JAE 0x84e48a5 */
    c->eip = 0x84e481cu; recomp_jump(c, 0x84e4822u); return;
return; }
case 0x84e4822u: {
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 084e4822 MOV EBX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e4822u; recomp_jump(c, 0x84e4825u); return;
return; }
case 0x84e4825u: {
    {   /* 084e4825 SUB EBX,EDI */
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
    c->eip = 0x84e4825u; recomp_jump(c, 0x84e4827u); return;
return; }
case 0x84e4827u: {
    {   /* 084e4827 DEC EBX */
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
    c->eip = 0x84e4827u; recomp_jump(c, 0x84e4828u); return;
return; }
case 0x84e4828u: {
    c->r[3] = shr32_f(c, c->r[3], 0x3u);  /* 084e4828 SHR EBX,0x3 */
    c->eip = 0x84e4828u; recomp_jump(c, 0x84e482bu); return;
return; }
case 0x84e482bu: {
    {   /* 084e482b INC EBX */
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
    c->eip = 0x84e482bu; recomp_jump(c, 0x84e482cu); return;
return; }
case 0x84e482cu: {
    c->r[6] = (c->r[7] + 0x4u);  /* 084e482c LEA ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x84e482cu; recomp_jump(c, 0x84e482fu); return;
return; }
case 0x84e482fu: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 084e482f MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x84e482fu; recomp_jump(c, 0x84e4832u); return;
return; }
case 0x84e4832u: {
    c->r[7] = rd32((c->r[6] + c->r[0]));  /* 084e4832 MOV EDI,dword ptr [ESI + EAX*0x1] */
    c->eip = 0x84e4832u; recomp_jump(c, 0x84e4835u); return;
return; }
case 0x84e4835u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 084e4835 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x84e4835u; recomp_jump(c, 0x84e4838u); return;
return; }
case 0x84e4838u: {
    c->r[7] = rd32(c->r[6]);  /* 084e4838 MOV EDI,dword ptr [ESI] */
    c->eip = 0x84e4838u; recomp_jump(c, 0x84e483au); return;
return; }
default: __builtin_trap(); } }
void fn_084e483a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e483au: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 084e483a MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x84e483au; recomp_jump(c, 0x84e483du); return;
return; }
case 0x84e483du: {
    c->r[7] = rd32((c->r[0] + c->r[6] + 0xfffffffcu));  /* 084e483d MOV EDI,dword ptr [EAX + ESI*0x1 + -0x4] */
    c->eip = 0x84e483du; recomp_jump(c, 0x84e4841u); return;
return; }
case 0x84e4841u: {
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 084e4841 MOV EAX,dword ptr [ESI + -0x4] */
    c->eip = 0x84e4841u; recomp_jump(c, 0x84e4844u); return;
return; }
case 0x84e4844u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 084e4844 MOV dword ptr [EBP + -0x10],EDI */
    c->eip = 0x84e4844u; recomp_jump(c, 0x84e4847u); return;
return; }
case 0x84e4847u: {
    {   /* 084e4847 AND EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4847u; recomp_jump(c, 0x84e4849u); return;
return; }
case 0x84e4849u: {
    c->r[3] = c->r[0];  /* 084e4849 MOV EBX,EAX */
    c->eip = 0x84e4849u; recomp_jump(c, 0x84e484bu); return;
return; }
case 0x84e484bu: {
    {   /* 084e484b AND EBX,EDX */
        uint32_t r_ = (c->r[3] & c->r[2]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e484bu; recomp_jump(c, 0x84e484du); return;
return; }
case 0x84e484du: {
    {   /* 084e484d ADD EBX,EDI */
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
    c->eip = 0x84e484du; recomp_jump(c, 0x84e484fu); return;
return; }
case 0x84e484fu: {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 084e484f MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x84e484fu; recomp_jump(c, 0x84e4852u); return;
return; }
case 0x84e4852u: {
    {   /* 084e4852 AND EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4852u; recomp_jump(c, 0x84e4854u); return;
return; }
case 0x84e4854u: {
    {   /* 084e4854 ADD EBX,EDI */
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
    c->eip = 0x84e4854u; recomp_jump(c, 0x84e4856u); return;
return; }
case 0x84e4856u: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 084e4856 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x84e4856u; recomp_jump(c, 0x84e4859u); return;
return; }
case 0x84e4859u: {
    {   /* 084e4859 AND EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4859u; recomp_jump(c, 0x84e485bu); return;
return; }
case 0x84e485bu: {
    c->r[3] = (c->r[3] + c->r[7] + 0x20002u);  /* 084e485b LEA EBX,dword ptr [EBX + EDI*0x1 + 0x20002] */
    c->eip = 0x84e485bu; recomp_jump(c, 0x84e4862u); return;
return; }
case 0x84e4862u: {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 084e4862 MOV EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x84e4862u; recomp_jump(c, 0x84e4865u); return;
return; }
case 0x84e4865u: {
    {   /* 084e4865 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4865u; recomp_jump(c, 0x84e4867u); return;
return; }
case 0x84e4867u: {
    {   /* 084e4867 AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4867u; recomp_jump(c, 0x84e4869u); return;
return; }
case 0x84e4869u: {
    {   /* 084e4869 ADD EAX,EDI */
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
    c->eip = 0x84e4869u; recomp_jump(c, 0x84e486bu); return;
return; }
case 0x84e486bu: {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 084e486b MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x84e486bu; recomp_jump(c, 0x84e486eu); return;
return; }
case 0x84e486eu: {
    {   /* 084e486e AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e486eu; recomp_jump(c, 0x84e4870u); return;
return; }
case 0x84e4870u: {
    {   /* 084e4870 ADD EAX,EDI */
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
    c->eip = 0x84e4870u; recomp_jump(c, 0x84e4872u); return;
return; }
case 0x84e4872u: {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 084e4872 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x84e4872u; recomp_jump(c, 0x84e4875u); return;
return; }
case 0x84e4875u: {
    {   /* 084e4875 AND EDI,ECX */
        uint32_t r_ = (c->r[7] & c->r[1]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4875u; recomp_jump(c, 0x84e4877u); return;
return; }
case 0x84e4877u: {
    c->r[0] = (c->r[0] + c->r[7] + 0x200u);  /* 084e4877 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x200] */
    c->eip = 0x84e4877u; recomp_jump(c, 0x84e487eu); return;
return; }
case 0x84e487eu: {
    {   /* 084e487e AND EAX,0x3fc00 */
        uint32_t r_ = (c->r[0] & 0x3fc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e487eu; recomp_jump(c, 0x84e4883u); return;
return; }
case 0x84e4883u: {
    {   /* 084e4883 AND EBX,0x3fc03fc */
        uint32_t r_ = (c->r[3] & 0x3fc03fcu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4883u; recomp_jump(c, 0x84e4889u); return;
return; }
case 0x84e4889u: {
    {   /* 084e4889 OR EBX,EAX */
        uint32_t r_ = (c->r[3] | c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4889u; recomp_jump(c, 0x84e488bu); return;
return; }
case 0x84e488bu: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e488b MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e488bu; recomp_jump(c, 0x84e488eu); return;
return; }
case 0x84e488eu: {
    {   /* 084e488e ADD dword ptr [EBP + 0x10],0x4 */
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
    c->eip = 0x84e488eu; recomp_jump(c, 0x84e4892u); return;
return; }
case 0x84e4892u: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 084e4892 SHR EBX,0x2 */
    c->eip = 0x84e4892u; recomp_jump(c, 0x84e4895u); return;
return; }
case 0x84e4895u: {
    {   /* 084e4895 ADD ESI,0x8 */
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
    c->eip = 0x84e4895u; recomp_jump(c, 0x84e4898u); return;
return; }
case 0x84e4898u: {
    {   /* 084e4898 DEC dword ptr [EBP + -0xc] */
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
    c->eip = 0x84e4898u; recomp_jump(c, 0x84e489bu); return;
return; }
default: __builtin_trap(); } }
void fn_084e489b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e489bu: {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 084e489b MOV dword ptr [EAX],EBX */
    c->eip = 0x84e489bu; recomp_jump(c, 0x84e489du); return;
return; }
case 0x84e489du: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 084e489d MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x84e489du; recomp_jump(c, 0x84e48a0u); return;
return; }
case 0x84e48a0u: {
    if (!c->eflags_zf) { c->eip = 0x84e48a0u; recomp_jump(c, 0x84e4832u); return; }  /* 084e48a0 JNE 0x84e4832 */
    c->eip = 0x84e48a0u; recomp_jump(c, 0x84e48a2u); return;
return; }
case 0x84e48a2u: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 084e48a2 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x84e48a2u; recomp_jump(c, 0x84e48a5u); return;
return; }
case 0x84e48a5u: {
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 084e48a5 MOV ESI,dword ptr [EBP + 0x1c] */
    c->eip = 0x84e48a5u; recomp_jump(c, 0x84e48a8u); return;
return; }
case 0x84e48a8u: {
    {   /* 084e48a8 ADD dword ptr [EBP + 0x8],ESI */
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
    c->eip = 0x84e48a8u; recomp_jump(c, 0x84e48abu); return;
return; }
case 0x84e48abu: {
    c->r[6] = (c->r[0] + c->r[0]);  /* 084e48ab LEA ESI,dword ptr [EAX + EAX*0x1] */
    c->eip = 0x84e48abu; recomp_jump(c, 0x84e48aeu); return;
return; }
case 0x84e48aeu: {
    {   /* 084e48ae ADD dword ptr [EBP + 0x14],ESI */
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
    c->eip = 0x84e48aeu; recomp_jump(c, 0x84e48b1u); return;
return; }
case 0x84e48b1u: {
    {   /* 084e48b1 ADD EDI,ESI */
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
    c->eip = 0x84e48b1u; recomp_jump(c, 0x84e48b3u); return;
return; }
case 0x84e48b3u: {
    {   /* 084e48b3 CMP EDI,dword ptr [EBP + -0x14] */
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
    c->eip = 0x84e48b3u; recomp_jump(c, 0x84e48b6u); return;
return; }
case 0x84e48b6u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 084e48b6 MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x84e48b6u; recomp_jump(c, 0x84e48b9u); return;
return; }
case 0x84e48b9u: {
    if (c->eflags_cf) { c->eip = 0x84e48b9u; recomp_jump(c, 0x84e4813u); return; }  /* 084e48b9 JB 0x84e4813 */
    c->eip = 0x84e48b9u; recomp_jump(c, 0x84e48bfu); return;
return; }
case 0x84e48bfu: {
    {   /* 084e48bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e48bfu; recomp_jump(c, 0x84e48c0u); return;
return; }
case 0x84e48c0u: {
    {   /* 084e48c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e48c0u; recomp_jump(c, 0x84e48c1u); return;
return; }
case 0x84e48c1u: {
    {   /* 084e48c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e48c1u; recomp_jump(c, 0x84e48c3u); return;
return; }
case 0x84e48c3u: {
    {   /* 084e48c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e48c3u; recomp_jump(c, 0x84e48c4u); return;
return; }
case 0x84e48c4u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e48c4 LEAVE */
    c->eip = 0x84e48c4u; recomp_jump(c, 0x84e48c5u); return;
return; }
case 0x84e48c5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 084e48c5 RET 0x18 */
return; }
case 0x84e48cdu: {
    c->r[7] = c->r[7];  /* 084e48cd MOV EDI,EDI */
    c->eip = 0x84e48cdu; recomp_jump(c, 0x84e48cfu); return;
return; }
case 0x84e48cfu: {
    {   /* 084e48cf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e48cfu; recomp_jump(c, 0x84e48d0u); return;
return; }
case 0x84e48d0u: {
    c->r[5] = c->r[4];  /* 084e48d0 MOV EBP,ESP */
    c->eip = 0x84e48d0u; recomp_jump(c, 0x84e48d2u); return;
return; }
case 0x84e48d2u: {
    {   /* 084e48d2 SUB ESP,0x18 */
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
    c->eip = 0x84e48d2u; recomp_jump(c, 0x84e48d5u); return;
return; }
case 0x84e48d5u: {
    {   /* 084e48d5 TEST byte ptr [EBP + 0x10],0x3 */
        uint32_t r_ = (rd8((c->r[5] + 0x10u)) & 0x3u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e48d5u; recomp_jump(c, 0x84e48d9u); return;
return; }
case 0x84e48d9u: {
    if (c->eflags_zf) { c->eip = 0x84e48d9u; recomp_jump(c, 0x84e48f7u); return; }  /* 084e48d9 JE 0x84e48f7 */
    c->eip = 0x84e48d9u; recomp_jump(c, 0x84e48dbu); return;
return; }
case 0x84e48dbu: {
    {   /* 084e48db PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e48dbu; recomp_jump(c, 0x84e48deu); return;
return; }
case 0x84e48deu: {
    {   /* 084e48de PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e48deu; recomp_jump(c, 0x84e48e1u); return;
return; }
case 0x84e48e1u: {
    {   /* 084e48e1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e48e1u; recomp_jump(c, 0x84e48e4u); return;
return; }
case 0x84e48e4u: {
    {   /* 084e48e4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e48e4u; recomp_jump(c, 0x84e48e7u); return;
return; }
case 0x84e48e7u: {
    {   /* 084e48e7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e48e7u; recomp_jump(c, 0x84e48eau); return;
return; }
case 0x84e48eau: {
    {   /* 084e48ea PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e48eau; recomp_jump(c, 0x84e48edu); return;
return; }
case 0x84e48edu: {
    {   /* 084e48ed CALL 0x84e4686 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e48f2u);
        recomp_call(c, 0x84e4686u);
    }
    c->eip = 0x84e48edu; recomp_jump(c, 0x84e48f2u); return;
return; }
case 0x84e48f2u: {
    c->eip = 0x84e48f2u; recomp_jump(c, 0x84e49e3u); return;  /* 084e48f2 JMP 0x84e49e3 */
return; }
default: __builtin_trap(); } }
void fn_084e48f7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e48f7u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 084e48f7 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e48f7u; recomp_jump(c, 0x84e48fau); return;
return; }
case 0x84e48fau: {
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x18u)));  /* 084e48fa IMUL EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x84e48fau; recomp_jump(c, 0x84e48feu); return;
return; }
case 0x84e48feu: {
    {   /* 084e48fe ADD EAX,dword ptr [EBP + 0xc] */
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
    c->eip = 0x84e48feu; recomp_jump(c, 0x84e4901u); return;
return; }
case 0x84e4901u: {
    {   /* 084e4901 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4901u; recomp_jump(c, 0x84e4905u); return;
return; }
case 0x84e4905u: {
    {   /* 084e4905 AND dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e4905u; recomp_jump(c, 0x84e4909u); return;
return; }
case 0x84e4909u: {
    {   /* 084e4909 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4909u; recomp_jump(c, 0x84e490au); return;
return; }
case 0x84e490au: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 084e490a MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x84e490au; recomp_jump(c, 0x84e490du); return;
return; }
case 0x84e490du: {
    c->r[0] = 0x20002u;  /* 084e490d MOV EAX,0x20002 */
    c->eip = 0x84e490du; recomp_jump(c, 0x84e4912u); return;
return; }
case 0x84e4912u: {
    {   /* 084e4912 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4912u; recomp_jump(c, 0x84e4913u); return;
return; }
case 0x84e4913u: {
    {   /* 084e4913 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e4913u; recomp_jump(c, 0x84e4914u); return;
return; }
case 0x84e4914u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 084e4914 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x84e4914u; recomp_jump(c, 0x84e4917u); return;
return; }
case 0x84e4917u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 084e4917 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x84e4917u; recomp_jump(c, 0x84e491au); return;
return; }
case 0x84e491au: {
    c->fpu_tag = 0xffffu;  /* 084e491a EMMS */
    c->eip = 0x84e491au; recomp_jump(c, 0x84e491cu); return;
return; }
case 0x84e491cu: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e491c MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e491cu; recomp_jump(c, 0x84e491fu); return;
return; }
case 0x84e491fu: {
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 084e491f SHL EAX,0x2 */
    c->eip = 0x84e491fu; recomp_jump(c, 0x84e4922u); return;
return; }
case 0x84e4922u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 084e4922 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x84e4922u; recomp_jump(c, 0x84e4925u); return;
return; }
case 0x84e4925u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e4925 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e4925u; recomp_jump(c, 0x84e4928u); return;
return; }
case 0x84e4928u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 084e4928 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e4928u; recomp_jump(c, 0x84e492bu); return;
return; }
case 0x84e492bu: {
    c->mm[4] = rd64((c->r[5] + 0xffffffe8u));  /* 084e492b MOVQ MM4,qword ptr [EBP + -0x18] */
    c->eip = 0x84e492bu; recomp_jump(c, 0x84e492fu); return;
return; }
case 0x84e492fu: {
    c->mm[6] = mmx_pxor(c->mm[6], c->mm[6]);  /* 084e492f PXOR MM6,MM6 */
    c->eip = 0x84e492fu; recomp_jump(c, 0x84e4932u); return;
return; }
case 0x84e4932u: {
    {   /* 084e4932 CMP EAX,dword ptr [EBP + 0x14] */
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
    c->eip = 0x84e4932u; recomp_jump(c, 0x84e4935u); return;
return; }
case 0x84e4935u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e4935u; recomp_jump(c, 0x84e49dcu); return; }  /* 084e4935 JGE 0x84e49dc */
    c->eip = 0x84e4935u; recomp_jump(c, 0x84e493bu); return;
return; }
case 0x84e493bu: {
    c->r[7] = c->r[0];  /* 084e493b MOV EDI,EAX */
    c->eip = 0x84e493bu; recomp_jump(c, 0x84e493du); return;
return; }
case 0x84e493du: {
    c->r[6] = c->r[0];  /* 084e493d MOV ESI,EAX */
    c->eip = 0x84e493du; recomp_jump(c, 0x84e493fu); return;
return; }
case 0x84e493fu: {
    {   /* 084e493f ADD ESI,dword ptr [EBP + 0x18] */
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
    c->eip = 0x84e493fu; recomp_jump(c, 0x84e4942u); return;
return; }
case 0x84e4942u: {
    c->r[3] = c->r[7];  /* 084e4942 MOV EBX,EDI */
    c->eip = 0x84e4942u; recomp_jump(c, 0x84e4944u); return;
return; }
case 0x84e4944u: {
    {   /* 084e4944 ADD EBX,dword ptr [EBP + 0x10] */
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
    c->eip = 0x84e4944u; recomp_jump(c, 0x84e4947u); return;
return; }
case 0x84e4947u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084e4947 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84e4947u; recomp_jump(c, 0x84e494au); return;
return; }
case 0x84e494au: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 084e494a MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x84e494au; recomp_jump(c, 0x84e494du); return;
return; }
case 0x84e494du: {
    c->r[0] = c->r[2];  /* 084e494d MOV EAX,EDX */
    c->eip = 0x84e494du; recomp_jump(c, 0x84e494fu); return;
return; }
case 0x84e494fu: {
    {   /* 084e494f CMP EDI,EBX */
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
    c->eip = 0x84e494fu; recomp_jump(c, 0x84e4951u); return;
return; }
case 0x84e4951u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e4951u; recomp_jump(c, 0x84e49c4u); return; }  /* 084e4951 JGE 0x84e49c4 */
    c->eip = 0x84e4951u; recomp_jump(c, 0x84e4953u); return;
return; }
default: __builtin_trap(); } }
void fn_084e4953(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e4953u: {
    c->mm[0] = rd64(c->r[7]);  /* 084e4953 MOVQ MM0,qword ptr [EDI] */
    c->eip = 0x84e4953u; recomp_jump(c, 0x84e4956u); return;
return; }
case 0x84e4956u: {
    c->mm[2] = rd64(c->r[6]);  /* 084e4956 MOVQ MM2,qword ptr [ESI] */
    c->eip = 0x84e4956u; recomp_jump(c, 0x84e4959u); return;
return; }
case 0x84e4959u: {
    c->mm[4] = rd64((c->r[7] + 0x8u));  /* 084e4959 MOVQ MM4,qword ptr [EDI + 0x8] */
    c->eip = 0x84e4959u; recomp_jump(c, 0x84e495du); return;
return; }
case 0x84e495du: {
    c->mm[6] = rd64((c->r[6] + 0x8u));  /* 084e495d MOVQ MM6,qword ptr [ESI + 0x8] */
    c->eip = 0x84e495du; recomp_jump(c, 0x84e4961u); return;
return; }
case 0x84e4961u: {
    c->mm[1] = c->mm[0];  /* 084e4961 MOVQ MM1,MM0 */
    c->eip = 0x84e4961u; recomp_jump(c, 0x84e4964u); return;
return; }
case 0x84e4964u: {
    c->mm[3] = c->mm[2];  /* 084e4964 MOVQ MM3,MM2 */
    c->eip = 0x84e4964u; recomp_jump(c, 0x84e4967u); return;
return; }
case 0x84e4967u: {
    c->mm[5] = c->mm[4];  /* 084e4967 MOVQ MM5,MM4 */
    c->eip = 0x84e4967u; recomp_jump(c, 0x84e496au); return;
return; }
case 0x84e496au: {
    c->mm[7] = c->mm[6];  /* 084e496a MOVQ MM7,MM6 */
    c->eip = 0x84e496au; recomp_jump(c, 0x84e496du); return;
return; }
case 0x84e496du: {
    c->mm[0] = mmx_punpckl(c->mm[0], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e496d PUNPCKLBW MM0,dword ptr [EBP + -0x10] */
    c->eip = 0x84e496du; recomp_jump(c, 0x84e4971u); return;
return; }
case 0x84e4971u: {
    c->mm[1] = mmx_punpckh(c->mm[1], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e4971 PUNPCKHBW MM1,qword ptr [EBP + -0x10] */
    c->eip = 0x84e4971u; recomp_jump(c, 0x84e4975u); return;
return; }
case 0x84e4975u: {
    c->mm[2] = mmx_punpckl(c->mm[2], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e4975 PUNPCKLBW MM2,dword ptr [EBP + -0x10] */
    c->eip = 0x84e4975u; recomp_jump(c, 0x84e4979u); return;
return; }
case 0x84e4979u: {
    c->mm[3] = mmx_punpckh(c->mm[3], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e4979 PUNPCKHBW MM3,qword ptr [EBP + -0x10] */
    c->eip = 0x84e4979u; recomp_jump(c, 0x84e497du); return;
return; }
case 0x84e497du: {
    c->mm[4] = mmx_punpckl(c->mm[4], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e497d PUNPCKLBW MM4,dword ptr [EBP + -0x10] */
    c->eip = 0x84e497du; recomp_jump(c, 0x84e4981u); return;
return; }
case 0x84e4981u: {
    c->mm[5] = mmx_punpckh(c->mm[5], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e4981 PUNPCKHBW MM5,qword ptr [EBP + -0x10] */
    c->eip = 0x84e4981u; recomp_jump(c, 0x84e4985u); return;
return; }
case 0x84e4985u: {
    c->mm[6] = mmx_punpckl(c->mm[6], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e4985 PUNPCKLBW MM6,dword ptr [EBP + -0x10] */
    c->eip = 0x84e4985u; recomp_jump(c, 0x84e4989u); return;
return; }
case 0x84e4989u: {
    c->mm[7] = mmx_punpckh(c->mm[7], rd64((c->r[5] + 0xfffffff0u)), 8u);  /* 084e4989 PUNPCKHBW MM7,qword ptr [EBP + -0x10] */
    c->eip = 0x84e4989u; recomp_jump(c, 0x84e498du); return;
return; }
case 0x84e498du: {
    c->r[1] = c->r[0];  /* 084e498d MOV ECX,EAX */
    c->eip = 0x84e498du; recomp_jump(c, 0x84e498fu); return;
return; }
case 0x84e498fu: {
    c->mm[0] = mmx_padd(c->mm[0], c->mm[1], 16u);  /* 084e498f PADDW MM0,MM1 */
    c->eip = 0x84e498fu; recomp_jump(c, 0x84e4992u); return;
return; }
case 0x84e4992u: {
    {   /* 084e4992 ADD EDI,0x10 */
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
    c->eip = 0x84e4992u; recomp_jump(c, 0x84e4995u); return;
return; }
case 0x84e4995u: {
    c->mm[4] = mmx_padd(c->mm[4], c->mm[5], 16u);  /* 084e4995 PADDW MM4,MM5 */
    c->eip = 0x84e4995u; recomp_jump(c, 0x84e4998u); return;
return; }
case 0x84e4998u: {
    {   /* 084e4998 ADD ESI,0x10 */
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
    c->eip = 0x84e4998u; recomp_jump(c, 0x84e499bu); return;
return; }
case 0x84e499bu: {
    c->mm[0] = mmx_padd(c->mm[0], c->mm[2], 16u);  /* 084e499b PADDW MM0,MM2 */
    c->eip = 0x84e499bu; recomp_jump(c, 0x84e499eu); return;
return; }
case 0x84e499eu: {
    c->mm[4] = mmx_padd(c->mm[4], c->mm[6], 16u);  /* 084e499e PADDW MM4,MM6 */
    c->eip = 0x84e499eu; recomp_jump(c, 0x84e49a1u); return;
return; }
case 0x84e49a1u: {
    {   /* 084e49a1 ADD EAX,0x8 */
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
    c->eip = 0x84e49a1u; recomp_jump(c, 0x84e49a4u); return;
return; }
case 0x84e49a4u: {
    c->mm[0] = mmx_padd(c->mm[0], c->mm[3], 16u);  /* 084e49a4 PADDW MM0,MM3 */
    c->eip = 0x84e49a4u; recomp_jump(c, 0x84e49a7u); return;
return; }
case 0x84e49a7u: {
    c->mm[4] = mmx_padd(c->mm[4], c->mm[7], 16u);  /* 084e49a7 PADDW MM4,MM7 */
    c->eip = 0x84e49a7u; recomp_jump(c, 0x84e49aau); return;
return; }
case 0x84e49aau: {
    {   /* 084e49aa CMP EDI,EBX */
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
    c->eip = 0x84e49aau; recomp_jump(c, 0x84e49acu); return;
return; }
case 0x84e49acu: {
    c->mm[0] = mmx_padd(c->mm[0], rd64((c->r[5] + 0xffffffe8u)), 16u);  /* 084e49ac PADDW MM0,qword ptr [EBP + -0x18] */
    c->eip = 0x84e49acu; recomp_jump(c, 0x84e49b0u); return;
return; }
case 0x84e49b0u: {
    c->mm[4] = mmx_padd(c->mm[4], rd64((c->r[5] + 0xffffffe8u)), 16u);  /* 084e49b0 PADDW MM4,qword ptr [EBP + -0x18] */
    c->eip = 0x84e49b0u; recomp_jump(c, 0x84e49b4u); return;
return; }
case 0x84e49b4u: {
    c->mm[0] = mmx_psra(c->mm[0], (uint64_t)0x2u, 16u);  /* 084e49b4 PSRAW MM0,0x2 */
    c->eip = 0x84e49b4u; recomp_jump(c, 0x84e49b8u); return;
return; }
case 0x84e49b8u: {
    c->mm[4] = mmx_psra(c->mm[4], (uint64_t)0x2u, 16u);  /* 084e49b8 PSRAW MM4,0x2 */
    c->eip = 0x84e49b8u; recomp_jump(c, 0x84e49bcu); return;
return; }
case 0x84e49bcu: {
    c->mm[0] = mmx_packuswb(c->mm[0], c->mm[4]);  /* 084e49bc PACKUSWB MM0,MM4 */
    c->eip = 0x84e49bcu; recomp_jump(c, 0x84e49bfu); return;
return; }
default: __builtin_trap(); } }
void fn_084e49bf(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e49bfu: {
    wr64(c->r[1], c->mm[0]);  /* 084e49bf MOVQ qword ptr [ECX],MM0 */
    c->eip = 0x84e49bfu; recomp_jump(c, 0x84e49c2u); return;
return; }
case 0x84e49c2u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84e49c2u; recomp_jump(c, 0x84e4953u); return; }  /* 084e49c2 JL 0x84e4953 */
    c->eip = 0x84e49c2u; recomp_jump(c, 0x84e49c4u); return;
return; }
case 0x84e49c4u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 084e49c4 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e49c4u; recomp_jump(c, 0x84e49c7u); return;
return; }
case 0x84e49c7u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 084e49c7 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e49c7u; recomp_jump(c, 0x84e49cau); return;
return; }
case 0x84e49cau: {
    {   /* 084e49ca ADD EAX,dword ptr [EBP + 0x18] */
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
    c->eip = 0x84e49cau; recomp_jump(c, 0x84e49cdu); return;
return; }
case 0x84e49cdu: {
    {   /* 084e49cd ADD EAX,dword ptr [EBP + 0x18] */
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
    c->eip = 0x84e49cdu; recomp_jump(c, 0x84e49d0u); return;
return; }
case 0x84e49d0u: {
    {   /* 084e49d0 ADD EDX,dword ptr [EBP + 0x1c] */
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
    c->eip = 0x84e49d0u; recomp_jump(c, 0x84e49d3u); return;
return; }
case 0x84e49d3u: {
    {   /* 084e49d3 CMP EAX,dword ptr [EBP + 0x14] */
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
    c->eip = 0x84e49d3u; recomp_jump(c, 0x84e49d6u); return;
return; }
case 0x84e49d6u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84e49d6u; recomp_jump(c, 0x84e493bu); return; }  /* 084e49d6 JL 0x84e493b */
    c->eip = 0x84e49d6u; recomp_jump(c, 0x84e49dcu); return;
return; }
case 0x84e49dcu: {
    c->fpu_tag = 0xffffu;  /* 084e49dc EMMS */
    c->eip = 0x84e49dcu; recomp_jump(c, 0x84e49deu); return;
return; }
case 0x84e49deu: {
    {   /* 084e49de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e49deu; recomp_jump(c, 0x84e49dfu); return;
return; }
case 0x84e49dfu: {
    {   /* 084e49df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e49dfu; recomp_jump(c, 0x84e49e0u); return;
return; }
case 0x84e49e0u: {
    {   /* 084e49e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e49e0u; recomp_jump(c, 0x84e49e2u); return;
return; }
case 0x84e49e2u: {
    {   /* 084e49e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e49e2u; recomp_jump(c, 0x84e49e3u); return;
return; }
case 0x84e49e3u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e49e3 LEAVE */
    c->eip = 0x84e49e3u; recomp_jump(c, 0x84e49e4u); return;
return; }
case 0x84e49e4u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 084e49e4 RET 0x18 */
return; }
case 0x84e86a3u: {
    c->r[7] = c->r[7];  /* 084e86a3 MOV EDI,EDI */
    c->eip = 0x84e86a3u; recomp_jump(c, 0x84e86a5u); return;
return; }
case 0x84e86a5u: {
    {   /* 084e86a5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e86a5u; recomp_jump(c, 0x84e86a6u); return;
return; }
case 0x84e86a6u: {
    c->r[5] = c->r[4];  /* 084e86a6 MOV EBP,ESP */
    c->eip = 0x84e86a6u; recomp_jump(c, 0x84e86a8u); return;
return; }
case 0x84e86a8u: {
    {   /* 084e86a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e86a8u; recomp_jump(c, 0x84e86a9u); return;
return; }
case 0x84e86a9u: {
    fpush(c, (double)rdf32(0x84073b0u));  /* 084e86a9 FLD float ptr [0x84073b0] */
    c->eip = 0x84e86a9u; recomp_jump(c, 0x84e86afu); return;
return; }
case 0x84e86afu: {
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint16_t)c->r[1]) & 0xffffu);  /* 084e86af MOV DX,CX */
    c->eip = 0x84e86afu; recomp_jump(c, 0x84e86b2u); return;
return; }
case 0x84e86b2u: {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((shr16_f(c, (uint16_t)c->r[2], 0xbu)) & 0xffffu);  /* 084e86b2 SHR DX,0xb */
    c->eip = 0x84e86b2u; recomp_jump(c, 0x84e86b6u); return;
return; }
case 0x84e86b6u: {
    c->r[2] = (uint32_t)((uint16_t)c->r[2]);  /* 084e86b6 MOVZX EDX,DX */
    c->eip = 0x84e86b6u; recomp_jump(c, 0x84e86b9u); return;
return; }
case 0x84e86b9u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 084e86b9 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x84e86b9u; recomp_jump(c, 0x84e86bcu); return;
return; }
case 0x84e86bcu: {
    c->r[2] = c->r[1];  /* 084e86bc MOV EDX,ECX */
    c->eip = 0x84e86bcu; recomp_jump(c, 0x84e86beu); return;
return; }
case 0x84e86beu: {
    c->r[2] = shr32_f(c, c->r[2], 0x5u);  /* 084e86be SHR EDX,0x5 */
    c->eip = 0x84e86beu; recomp_jump(c, 0x84e86c1u); return;
return; }
case 0x84e86c1u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e86c1 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e86c1u; recomp_jump(c, 0x84e86c4u); return;
return; }
case 0x84e86c4u: {
    {   /* 084e86c4 AND EDX,0x3f */
        uint32_t r_ = (c->r[2] & 0x3fu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e86c4u; recomp_jump(c, 0x84e86c7u); return;
return; }
case 0x84e86c7u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 084e86c7 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x84e86c7u; recomp_jump(c, 0x84e86cau); return;
return; }
case 0x84e86cau: {
    {   /* 084e86ca AND ECX,0x1f */
        uint32_t r_ = (c->r[1] & 0x1fu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e86cau; recomp_jump(c, 0x84e86cdu); return;
return; }
case 0x84e86cdu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e86cd FMUL ST1 */
    c->eip = 0x84e86cdu; recomp_jump(c, 0x84e86cfu); return;
return; }
default: __builtin_trap(); } }
void fn_084e86cf(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e86cfu: {
    {   /* 084e86cf FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e86cfu; recomp_jump(c, 0x84e86d1u); return;
return; }
case 0x84e86d1u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e86d1 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e86d1u; recomp_jump(c, 0x84e86d4u); return;
return; }
case 0x84e86d4u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 084e86d4 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x84e86d4u; recomp_jump(c, 0x84e86d7u); return;
return; }
case 0x84e86d7u: {
    {   /* 084e86d7 FMUL float ptr [0x84073ac] */
        double v_ = (double)rdf32(0x84073acu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e86d7u; recomp_jump(c, 0x84e86ddu); return;
return; }
case 0x84e86ddu: {
    {   /* 084e86dd FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e86ddu; recomp_jump(c, 0x84e86e0u); return;
return; }
case 0x84e86e0u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e86e0 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e86e0u; recomp_jump(c, 0x84e86e3u); return;
return; }
case 0x84e86e3u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e86e3 FMUL ST1 */
    c->eip = 0x84e86e3u; recomp_jump(c, 0x84e86e5u); return;
return; }
case 0x84e86e5u: {
    {   /* 084e86e5 FSTP float ptr [EAX + 0x8] */
        wrf32((c->r[0] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e86e5u; recomp_jump(c, 0x84e86e8u); return;
return; }
case 0x84e86e8u: {
    fdrop(c);  /* 084e86e8 FSTP ST0 */
    c->eip = 0x84e86e8u; recomp_jump(c, 0x84e86eau); return;
return; }
case 0x84e86eau: {
    fpush(c, 1.0);  /* 084e86ea FLD1 */
    c->eip = 0x84e86eau; recomp_jump(c, 0x84e86ecu); return;
return; }
case 0x84e86ecu: {
    {   /* 084e86ec FSTP float ptr [EAX + 0xc] */
        wrf32((c->r[0] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e86ecu; recomp_jump(c, 0x84e86efu); return;
return; }
case 0x84e86efu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e86ef LEAVE */
    c->eip = 0x84e86efu; recomp_jump(c, 0x84e86f0u); return;
return; }
case 0x84e86f0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084e86f0 RET */
return; }
case 0x84e86f6u: {
    {   /* 084e86f6 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e86f6u; recomp_jump(c, 0x84e86f8u); return;
return; }
case 0x84e86f8u: {
    {   /* 084e86f8 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x84e86f8u; recomp_jump(c, 0x84e86f9u); return;
return; }
case 0x84e86f9u: {
    fpush(c, (double)rdf32((c->r[1] + 0xcu)));  /* 084e86f9 FLD float ptr [ECX + 0xc] */
    c->eip = 0x84e86f9u; recomp_jump(c, 0x84e86fcu); return;
return; }
case 0x84e86fcu: {
    fpush(c, (double)rdf32(0x8401310u));  /* 084e86fc FLD float ptr [0x8401310] */
    c->eip = 0x84e86fcu; recomp_jump(c, 0x84e8702u); return;
return; }
case 0x84e8702u: {
    {   /* 084e8702 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x84e8702u; recomp_jump(c, 0x84e8704u); return;
return; }
case 0x84e8704u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8704 FNSTSW AX */
    c->eip = 0x84e8704u; recomp_jump(c, 0x84e8706u); return;
return; }
case 0x84e8706u: {
    {   /* 084e8706 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8706u; recomp_jump(c, 0x84e8709u); return;
return; }
case 0x84e8709u: {
    if (c->eflags_pf) { c->eip = 0x84e8709u; recomp_jump(c, 0x84e8718u); return; }  /* 084e8709 JP 0x84e8718 */
    c->eip = 0x84e8709u; recomp_jump(c, 0x84e870bu); return;
return; }
case 0x84e870bu: {
    fpush(c, 0.0);  /* 084e870b FLDZ */
    c->eip = 0x84e870bu; recomp_jump(c, 0x84e870du); return;
return; }
case 0x84e870du: {
    {   /* 084e870d FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e870du; recomp_jump(c, 0x84e870fu); return;
return; }
case 0x84e870fu: {
    fpush(c, 0.0);  /* 084e870f FLDZ */
    c->eip = 0x84e870fu; recomp_jump(c, 0x84e8711u); return;
return; }
case 0x84e8711u: {
    {   /* 084e8711 FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8711u; recomp_jump(c, 0x84e8714u); return;
return; }
case 0x84e8714u: {
    fpush(c, 0.0);  /* 084e8714 FLDZ */
    c->eip = 0x84e8714u; recomp_jump(c, 0x84e8716u); return;
return; }
case 0x84e8716u: {
    c->eip = 0x84e8716u; recomp_jump(c, 0x84e876eu); return;  /* 084e8716 JMP 0x84e876e */
return; }
case 0x84e8718u: {
    fpush(c, 1.0);  /* 084e8718 FLD1 */
    c->eip = 0x84e8718u; recomp_jump(c, 0x84e871au); return;
return; }
case 0x84e871au: {
    {   /* 084e871a FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x84e871au; recomp_jump(c, 0x84e871du); return;
return; }
case 0x84e871du: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e871d FNSTSW AX */
    c->eip = 0x84e871du; recomp_jump(c, 0x84e871fu); return;
return; }
case 0x84e871fu: {
    {   /* 084e871f TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e871fu; recomp_jump(c, 0x84e8722u); return;
return; }
case 0x84e8722u: {
    if (!c->eflags_zf) { c->eip = 0x84e8722u; recomp_jump(c, 0x84e8771u); return; }  /* 084e8722 JNE 0x84e8771 */
    c->eip = 0x84e8722u; recomp_jump(c, 0x84e8724u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8724(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8724u: {
    fpush(c, 1.0);  /* 084e8724 FLD1 */
    c->eip = 0x84e8724u; recomp_jump(c, 0x84e8726u); return;
return; }
case 0x84e8726u: {
    {   /* 084e8726 FDIV float ptr [ECX + 0xc] */
        double v_ = (double)rdf32((c->r[1] + 0xcu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x84e8726u; recomp_jump(c, 0x84e8729u); return;
return; }
case 0x84e8729u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e8729 FLD float ptr [ECX] */
    c->eip = 0x84e8729u; recomp_jump(c, 0x84e872bu); return;
return; }
case 0x84e872bu: {
    {   /* 084e872b FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x84e872bu; recomp_jump(c, 0x84e872eu); return;
return; }
case 0x84e872eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e872e FNSTSW AX */
    c->eip = 0x84e872eu; recomp_jump(c, 0x84e8730u); return;
return; }
case 0x84e8730u: {
    {   /* 084e8730 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8730u; recomp_jump(c, 0x84e8733u); return;
return; }
case 0x84e8733u: {
    if (c->eflags_pf) { c->eip = 0x84e8733u; recomp_jump(c, 0x84e873bu); return; }  /* 084e8733 JP 0x84e873b */
    c->eip = 0x84e8733u; recomp_jump(c, 0x84e8735u); return;
return; }
case 0x84e8735u: {
    fpush_st(c, 0);  /* 084e8735 FLD ST0 */
    c->eip = 0x84e8735u; recomp_jump(c, 0x84e8737u); return;
return; }
case 0x84e8737u: {
    {   /* 084e8737 FMUL float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8737u; recomp_jump(c, 0x84e8739u); return;
return; }
case 0x84e8739u: {
    c->eip = 0x84e8739u; recomp_jump(c, 0x84e873du); return;  /* 084e8739 JMP 0x84e873d */
return; }
case 0x84e873bu: {
    fpush(c, 1.0);  /* 084e873b FLD1 */
    c->eip = 0x84e873bu; recomp_jump(c, 0x84e873du); return;
return; }
case 0x84e873du: {
    {   /* 084e873d FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e873du; recomp_jump(c, 0x84e873fu); return;
return; }
case 0x84e873fu: {
    fpush(c, (double)rdf32((c->r[1] + 0x4u)));  /* 084e873f FLD float ptr [ECX + 0x4] */
    c->eip = 0x84e873fu; recomp_jump(c, 0x84e8742u); return;
return; }
case 0x84e8742u: {
    {   /* 084e8742 FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x84e8742u; recomp_jump(c, 0x84e8745u); return;
return; }
case 0x84e8745u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8745 FNSTSW AX */
    c->eip = 0x84e8745u; recomp_jump(c, 0x84e8747u); return;
return; }
case 0x84e8747u: {
    {   /* 084e8747 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8747u; recomp_jump(c, 0x84e874au); return;
return; }
case 0x84e874au: {
    if (c->eflags_pf) { c->eip = 0x84e874au; recomp_jump(c, 0x84e8753u); return; }  /* 084e874a JP 0x84e8753 */
    c->eip = 0x84e874au; recomp_jump(c, 0x84e874cu); return;
return; }
case 0x84e874cu: {
    fpush_st(c, 0);  /* 084e874c FLD ST0 */
    c->eip = 0x84e874cu; recomp_jump(c, 0x84e874eu); return;
return; }
case 0x84e874eu: {
    {   /* 084e874e FMUL float ptr [ECX + 0x4] */
        double v_ = (double)rdf32((c->r[1] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e874eu; recomp_jump(c, 0x84e8751u); return;
return; }
case 0x84e8751u: {
    c->eip = 0x84e8751u; recomp_jump(c, 0x84e8755u); return;  /* 084e8751 JMP 0x84e8755 */
return; }
case 0x84e8753u: {
    fpush(c, 1.0);  /* 084e8753 FLD1 */
    c->eip = 0x84e8753u; recomp_jump(c, 0x84e8755u); return;
return; }
case 0x84e8755u: {
    {   /* 084e8755 FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8755u; recomp_jump(c, 0x84e8758u); return;
return; }
case 0x84e8758u: {
    fpush(c, (double)rdf32((c->r[1] + 0x8u)));  /* 084e8758 FLD float ptr [ECX + 0x8] */
    c->eip = 0x84e8758u; recomp_jump(c, 0x84e875bu); return;
return; }
case 0x84e875bu: {
    {   /* 084e875b FCOMP float ptr [ECX + 0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xcu)));
        fdrop(c);
    }
    c->eip = 0x84e875bu; recomp_jump(c, 0x84e875eu); return;
return; }
case 0x84e875eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e875e FNSTSW AX */
    c->eip = 0x84e875eu; recomp_jump(c, 0x84e8760u); return;
return; }
case 0x84e8760u: {
    {   /* 084e8760 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8760u; recomp_jump(c, 0x84e8763u); return;
return; }
case 0x84e8763u: {
    if (c->eflags_pf) { c->eip = 0x84e8763u; recomp_jump(c, 0x84e876au); return; }  /* 084e8763 JP 0x84e876a */
    c->eip = 0x84e8763u; recomp_jump(c, 0x84e8765u); return;
return; }
case 0x84e8765u: {
    {   /* 084e8765 FMUL float ptr [ECX + 0x8] */
        double v_ = (double)rdf32((c->r[1] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8765u; recomp_jump(c, 0x84e8768u); return;
return; }
case 0x84e8768u: {
    c->eip = 0x84e8768u; recomp_jump(c, 0x84e876eu); return;  /* 084e8768 JMP 0x84e876e */
return; }
case 0x84e876au: {
    fdrop(c);  /* 084e876a FSTP ST0 */
    c->eip = 0x84e876au; recomp_jump(c, 0x84e876cu); return;
return; }
case 0x84e876cu: {
    fpush(c, 1.0);  /* 084e876c FLD1 */
    c->eip = 0x84e876cu; recomp_jump(c, 0x84e876eu); return;
return; }
case 0x84e876eu: {
    {   /* 084e876e FSTP float ptr [ECX + 0x8] */
        wrf32((c->r[1] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e876eu; recomp_jump(c, 0x84e8771u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8771(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8771u: {
    {   /* 084e8771 ADD ECX,0x10 */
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
    c->eip = 0x84e8771u; recomp_jump(c, 0x84e8774u); return;
return; }
case 0x84e8774u: {
    {   /* 084e8774 DEC EDX */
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
    c->eip = 0x84e8774u; recomp_jump(c, 0x84e8775u); return;
return; }
case 0x84e8775u: {
    if (!c->eflags_zf) { c->eip = 0x84e8775u; recomp_jump(c, 0x84e86f9u); return; }  /* 084e8775 JNE 0x84e86f9 */
    c->eip = 0x84e8775u; recomp_jump(c, 0x84e8777u); return;
return; }
case 0x84e8777u: {
    {   /* 084e8777 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8777u; recomp_jump(c, 0x84e8779u); return;
return; }
case 0x84e8779u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084e8779 RET */
return; }
case 0x84e877fu: {
    {   /* 084e877f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e877fu; recomp_jump(c, 0x84e8781u); return;
return; }
case 0x84e8781u: {
    {   /* 084e8781 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x84e8781u; recomp_jump(c, 0x84e8782u); return;
return; }
case 0x84e8782u: {
    {   /* 084e8782 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8782u; recomp_jump(c, 0x84e8783u); return;
return; }
case 0x84e8783u: {
    fpush(c, (double)rdf32((c->r[0] + 0xcu)));  /* 084e8783 FLD float ptr [EAX + 0xc] */
    c->eip = 0x84e8783u; recomp_jump(c, 0x84e8786u); return;
return; }
case 0x84e8786u: {
    {   /* 084e8786 FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8786u; recomp_jump(c, 0x84e8788u); return;
return; }
case 0x84e8788u: {
    {   /* 084e8788 ADD EAX,0x10 */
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
    c->eip = 0x84e8788u; recomp_jump(c, 0x84e878bu); return;
return; }
case 0x84e878bu: {
    {   /* 084e878b FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e878bu; recomp_jump(c, 0x84e878du); return;
return; }
case 0x84e878du: {
    {   /* 084e878d ADD ECX,0x10 */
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
    c->eip = 0x84e878du; recomp_jump(c, 0x84e8790u); return;
return; }
case 0x84e8790u: {
    {   /* 084e8790 DEC EDX */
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
    c->eip = 0x84e8790u; recomp_jump(c, 0x84e8791u); return;
return; }
case 0x84e8791u: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff4u)));  /* 084e8791 FLD float ptr [EAX + -0xc] */
    c->eip = 0x84e8791u; recomp_jump(c, 0x84e8794u); return;
return; }
case 0x84e8794u: {
    {   /* 084e8794 FMUL float ptr [EAX + -0x4] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8794u; recomp_jump(c, 0x84e8797u); return;
return; }
case 0x84e8797u: {
    {   /* 084e8797 FSTP float ptr [ECX + -0xc] */
        wrf32((c->r[1] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8797u; recomp_jump(c, 0x84e879au); return;
return; }
case 0x84e879au: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff8u)));  /* 084e879a FLD float ptr [EAX + -0x8] */
    c->eip = 0x84e879au; recomp_jump(c, 0x84e879du); return;
return; }
case 0x84e879du: {
    {   /* 084e879d FMUL float ptr [EAX + -0x4] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e879du; recomp_jump(c, 0x84e87a0u); return;
return; }
case 0x84e87a0u: {
    {   /* 084e87a0 FSTP float ptr [ECX + -0x8] */
        wrf32((c->r[1] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e87a0u; recomp_jump(c, 0x84e87a3u); return;
return; }
case 0x84e87a3u: {
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 084e87a3 MOV ESI,dword ptr [EAX + -0x4] */
    c->eip = 0x84e87a3u; recomp_jump(c, 0x84e87a6u); return;
return; }
case 0x84e87a6u: {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 084e87a6 MOV dword ptr [ECX + -0x4],ESI */
    c->eip = 0x84e87a6u; recomp_jump(c, 0x84e87a9u); return;
return; }
case 0x84e87a9u: {
    if (!c->eflags_zf) { c->eip = 0x84e87a9u; recomp_jump(c, 0x84e8783u); return; }  /* 084e87a9 JNE 0x84e8783 */
    c->eip = 0x84e87a9u; recomp_jump(c, 0x84e87abu); return;
return; }
case 0x84e87abu: {
    {   /* 084e87ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e87abu; recomp_jump(c, 0x84e87adu); return;
return; }
case 0x84e87adu: {
    {   /* 084e87ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e87adu; recomp_jump(c, 0x84e87aeu); return;
return; }
case 0x84e87aeu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084e87ae RET */
return; }
case 0x84e87b4u: {
    c->r[7] = c->r[7];  /* 084e87b4 MOV EDI,EDI */
    c->eip = 0x84e87b4u; recomp_jump(c, 0x84e87b6u); return;
return; }
case 0x84e87b6u: {
    {   /* 084e87b6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e87b6u; recomp_jump(c, 0x84e87b7u); return;
return; }
case 0x84e87b7u: {
    c->r[5] = c->r[4];  /* 084e87b7 MOV EBP,ESP */
    c->eip = 0x84e87b7u; recomp_jump(c, 0x84e87b9u); return;
return; }
case 0x84e87b9u: {
    {   /* 084e87b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e87b9u; recomp_jump(c, 0x84e87bau); return;
return; }
case 0x84e87bau: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 084e87ba MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e87bau; recomp_jump(c, 0x84e87bdu); return;
return; }
case 0x84e87bdu: {
    {   /* 084e87bd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e87bdu; recomp_jump(c, 0x84e87bfu); return;
return; }
default: __builtin_trap(); } }
void fn_084e87bf(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e87bfu: {
    if (!c->eflags_zf) { c->eip = 0x84e87bfu; recomp_jump(c, 0x84e87d5u); return; }  /* 084e87bf JNE 0x84e87d5 */
    c->eip = 0x84e87bfu; recomp_jump(c, 0x84e87c1u); return;
return; }
case 0x84e87c1u: {
    c->r[0] = (uint32_t)(rd8(c->r[1]));  /* 084e87c1 MOVZX EAX,byte ptr [ECX] */
    c->eip = 0x84e87c1u; recomp_jump(c, 0x84e87c4u); return;
return; }
case 0x84e87c4u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084e87c4 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84e87c4u; recomp_jump(c, 0x84e87c7u); return;
return; }
case 0x84e87c7u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e87c7 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e87c7u; recomp_jump(c, 0x84e87cau); return;
return; }
case 0x84e87cau: {
    {   /* 084e87ca FMUL float ptr [0x8401308] */
        double v_ = (double)rdf32(0x8401308u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e87cau; recomp_jump(c, 0x84e87d0u); return;
return; }
case 0x84e87d0u: {
    c->eip = 0x84e87d0u; recomp_jump(c, 0x84e8896u); return;  /* 084e87d0 JMP 0x84e8896 */
return; }
case 0x84e87d5u: {
    {   /* 084e87d5 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e87d5u; recomp_jump(c, 0x84e87d8u); return;
return; }
case 0x84e87d8u: {
    if (!c->eflags_zf) { c->eip = 0x84e87d8u; recomp_jump(c, 0x84e87e6u); return; }  /* 084e87d8 JNE 0x84e87e6 */
    c->eip = 0x84e87d8u; recomp_jump(c, 0x84e87dau); return;
return; }
case 0x84e87dau: {
    c->r[0] = (uint32_t)(rd8((c->r[1] + 0x1u)));  /* 084e87da MOVZX EAX,byte ptr [ECX + 0x1] */
    c->eip = 0x84e87dau; recomp_jump(c, 0x84e87deu); return;
return; }
case 0x84e87deu: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084e87de MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84e87deu; recomp_jump(c, 0x84e87e1u); return;
return; }
case 0x84e87e1u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e87e1 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e87e1u; recomp_jump(c, 0x84e87e4u); return;
return; }
case 0x84e87e4u: {
    c->eip = 0x84e87e4u; recomp_jump(c, 0x84e87cau); return;  /* 084e87e4 JMP 0x84e87ca */
return; }
case 0x84e87e6u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 084e87e6 MOV AL,byte ptr [ECX] */
    c->eip = 0x84e87e6u; recomp_jump(c, 0x84e87e8u); return;
return; }
case 0x84e87e8u: {
    fpush(c, (double)rdf32(0x8401308u));  /* 084e87e8 FLD float ptr [0x8401308] */
    c->eip = 0x84e87e8u; recomp_jump(c, 0x84e87eeu); return;
return; }
case 0x84e87eeu: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[1] + 0x1u))) & 0xffu);  /* 084e87ee MOV CL,byte ptr [ECX + 0x1] */
    c->eip = 0x84e87eeu; recomp_jump(c, 0x84e87f1u); return;
return; }
case 0x84e87f1u: {
    {   /* 084e87f1 CMP AL,CL */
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
    c->eip = 0x84e87f1u; recomp_jump(c, 0x84e87f3u); return;
return; }
case 0x84e87f3u: {
    {   /* 084e87f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e87f3u; recomp_jump(c, 0x84e87f4u); return;
return; }
case 0x84e87f4u: {
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 084e87f4 MOVZX ESI,AL */
    c->eip = 0x84e87f4u; recomp_jump(c, 0x84e87f7u); return;
return; }
case 0x84e87f7u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 084e87f7 MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x84e87f7u; recomp_jump(c, 0x84e87fau); return;
return; }
case 0x84e87fau: {
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 084e87fa MOVZX ESI,CL */
    c->eip = 0x84e87fau; recomp_jump(c, 0x84e87fdu); return;
return; }
case 0x84e87fdu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e87fd FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e87fdu; recomp_jump(c, 0x84e8800u); return;
return; }
case 0x84e8800u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 084e8800 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x84e8800u; recomp_jump(c, 0x84e8803u); return;
return; }
case 0x84e8803u: {
    {   /* 084e8803 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e8803u; recomp_jump(c, 0x84e8804u); return;
return; }
case 0x84e8804u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8804 FMUL ST1 */
    c->eip = 0x84e8804u; recomp_jump(c, 0x84e8806u); return;
return; }
case 0x84e8806u: {
    {   /* 084e8806 FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8806u; recomp_jump(c, 0x84e8809u); return;
return; }
case 0x84e8809u: {
    {   /* 084e8809 FIMUL dword ptr [EBP + -0x4] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8809u; recomp_jump(c, 0x84e880cu); return;
return; }
case 0x84e880cu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x84e880cu; recomp_jump(c, 0x84e8843u); return; }  /* 084e880c JBE 0x84e8843 */
    c->eip = 0x84e880cu; recomp_jump(c, 0x84e880eu); return;
return; }
case 0x84e880eu: {
    {   /* 084e880e PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e880eu; recomp_jump(c, 0x84e8810u); return;
return; }
case 0x84e8810u: {
    {   /* 084e8810 DEC EDX */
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
    c->eip = 0x84e8810u; recomp_jump(c, 0x84e8811u); return;
return; }
case 0x84e8811u: {
    {   /* 084e8811 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0x84e8811u; recomp_jump(c, 0x84e8812u); return;
return; }
case 0x84e8812u: {
    {   /* 084e8812 SUB EAX,EDX */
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
    c->eip = 0x84e8812u; recomp_jump(c, 0x84e8814u); return;
return; }
case 0x84e8814u: {
    {   /* 084e8814 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8814u; recomp_jump(c, 0x84e8816u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8816(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8816u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8816 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8816u; recomp_jump(c, 0x84e8819u); return;
return; }
case 0x84e8819u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e8819 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e8819u; recomp_jump(c, 0x84e881cu); return;
return; }
case 0x84e881cu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e881cu; recomp_jump(c, 0x84e8824u); return; }  /* 084e881c JGE 0x84e8824 */
    c->eip = 0x84e881cu; recomp_jump(c, 0x84e881eu); return;
return; }
case 0x84e881eu: {
    {   /* 084e881e FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e881eu; recomp_jump(c, 0x84e8824u); return;
return; }
case 0x84e8824u: {
    {   /* 084e8824 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8824u; recomp_jump(c, 0x84e8826u); return;
return; }
case 0x84e8826u: {
    {   /* 084e8826 FMUL float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8826u; recomp_jump(c, 0x84e8829u); return;
return; }
case 0x84e8829u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 084e8829 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x84e8829u; recomp_jump(c, 0x84e882cu); return;
return; }
case 0x84e882cu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e882c FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e882cu; recomp_jump(c, 0x84e882fu); return;
return; }
case 0x84e882fu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e882fu; recomp_jump(c, 0x84e8837u); return; }  /* 084e882f JGE 0x84e8837 */
    c->eip = 0x84e882fu; recomp_jump(c, 0x84e8831u); return;
return; }
case 0x84e8831u: {
    {   /* 084e8831 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8831u; recomp_jump(c, 0x84e8837u); return;
return; }
case 0x84e8837u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 084e8837 FMUL ST2 */
    c->eip = 0x84e8837u; recomp_jump(c, 0x84e8839u); return;
return; }
case 0x84e8839u: {
    {   /* 084e8839 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8839u; recomp_jump(c, 0x84e883bu); return;
return; }
case 0x84e883bu: {
    {   /* 084e883b FMUL float ptr [0x8405320] */
        double v_ = (double)rdf32(0x8405320u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e883bu; recomp_jump(c, 0x84e8841u); return;
return; }
case 0x84e8841u: {
    c->eip = 0x84e8841u; recomp_jump(c, 0x84e8894u); return;  /* 084e8841 JMP 0x84e8894 */
return; }
case 0x84e8843u: {
    {   /* 084e8843 CMP EDX,0x6 */
        uint32_t a_ = c->r[2], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8843u; recomp_jump(c, 0x84e8846u); return;
return; }
case 0x84e8846u: {
    if (!c->eflags_zf) { c->eip = 0x84e8846u; recomp_jump(c, 0x84e8852u); return; }  /* 084e8846 JNE 0x84e8852 */
    c->eip = 0x84e8846u; recomp_jump(c, 0x84e8848u); return;
return; }
case 0x84e8848u: {
    fdrop(c);  /* 084e8848 FSTP ST0 */
    c->eip = 0x84e8848u; recomp_jump(c, 0x84e884au); return;
return; }
case 0x84e884au: {
    fpush(c, (double)rdf32(0x8401310u));  /* 084e884a FLD float ptr [0x8401310] */
    c->eip = 0x84e884au; recomp_jump(c, 0x84e8850u); return;
return; }
case 0x84e8850u: {
    c->eip = 0x84e8850u; recomp_jump(c, 0x84e8896u); return;  /* 084e8850 JMP 0x84e8896 */
return; }
case 0x84e8852u: {
    {   /* 084e8852 CMP EDX,0x7 */
        uint32_t a_ = c->r[2], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8852u; recomp_jump(c, 0x84e8855u); return;
return; }
case 0x84e8855u: {
    if (!c->eflags_zf) { c->eip = 0x84e8855u; recomp_jump(c, 0x84e8861u); return; }  /* 084e8855 JNE 0x84e8861 */
    c->eip = 0x84e8855u; recomp_jump(c, 0x84e8857u); return;
return; }
case 0x84e8857u: {
    fdrop(c);  /* 084e8857 FSTP ST0 */
    c->eip = 0x84e8857u; recomp_jump(c, 0x84e8859u); return;
return; }
case 0x84e8859u: {
    fpush(c, (double)rdf32(0x8401304u));  /* 084e8859 FLD float ptr [0x8401304] */
    c->eip = 0x84e8859u; recomp_jump(c, 0x84e885fu); return;
return; }
case 0x84e885fu: {
    c->eip = 0x84e885fu; recomp_jump(c, 0x84e8896u); return;  /* 084e885f JMP 0x84e8896 */
return; }
case 0x84e8861u: {
    {   /* 084e8861 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8861u; recomp_jump(c, 0x84e8863u); return;
return; }
case 0x84e8863u: {
    {   /* 084e8863 DEC EDX */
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
    c->eip = 0x84e8863u; recomp_jump(c, 0x84e8864u); return;
return; }
case 0x84e8864u: {
    {   /* 084e8864 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0x84e8864u; recomp_jump(c, 0x84e8865u); return;
return; }
case 0x84e8865u: {
    {   /* 084e8865 SUB EAX,EDX */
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
    c->eip = 0x84e8865u; recomp_jump(c, 0x84e8867u); return;
return; }
case 0x84e8867u: {
    {   /* 084e8867 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8867u; recomp_jump(c, 0x84e8869u); return;
return; }
case 0x84e8869u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8869 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8869u; recomp_jump(c, 0x84e886cu); return;
return; }
case 0x84e886cu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e886c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e886cu; recomp_jump(c, 0x84e886fu); return;
return; }
case 0x84e886fu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e886fu; recomp_jump(c, 0x84e8877u); return; }  /* 084e886f JGE 0x84e8877 */
    c->eip = 0x84e886fu; recomp_jump(c, 0x84e8871u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8871(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8871u: {
    {   /* 084e8871 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8871u; recomp_jump(c, 0x84e8877u); return;
return; }
case 0x84e8877u: {
    {   /* 084e8877 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8877u; recomp_jump(c, 0x84e8879u); return;
return; }
case 0x84e8879u: {
    {   /* 084e8879 FMUL float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8879u; recomp_jump(c, 0x84e887cu); return;
return; }
case 0x84e887cu: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 084e887c MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x84e887cu; recomp_jump(c, 0x84e887fu); return;
return; }
case 0x84e887fu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e887f FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e887fu; recomp_jump(c, 0x84e8882u); return;
return; }
case 0x84e8882u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e8882u; recomp_jump(c, 0x84e888au); return; }  /* 084e8882 JGE 0x84e888a */
    c->eip = 0x84e8882u; recomp_jump(c, 0x84e8884u); return;
return; }
case 0x84e8884u: {
    {   /* 084e8884 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8884u; recomp_jump(c, 0x84e888au); return;
return; }
case 0x84e888au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 084e888a FMUL ST2 */
    c->eip = 0x84e888au; recomp_jump(c, 0x84e888cu); return;
return; }
case 0x84e888cu: {
    {   /* 084e888c FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e888cu; recomp_jump(c, 0x84e888eu); return;
return; }
case 0x84e888eu: {
    {   /* 084e888e FMUL float ptr [0x8405358] */
        double v_ = (double)rdf32(0x8405358u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e888eu; recomp_jump(c, 0x84e8894u); return;
return; }
case 0x84e8894u: {
    {   /* 084e8894 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    c->eip = 0x84e8894u; recomp_jump(c, 0x84e8896u); return;
return; }
case 0x84e8896u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8896 LEAVE */
    c->eip = 0x84e8896u; recomp_jump(c, 0x84e8897u); return;
return; }
case 0x84e8897u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 084e8897 RET 0x4 */
return; }
case 0x84e889fu: {
    c->r[7] = c->r[7];  /* 084e889f MOV EDI,EDI */
    c->eip = 0x84e889fu; recomp_jump(c, 0x84e88a1u); return;
return; }
case 0x84e88a1u: {
    {   /* 084e88a1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e88a1u; recomp_jump(c, 0x84e88a2u); return;
return; }
case 0x84e88a2u: {
    c->r[5] = c->r[4];  /* 084e88a2 MOV EBP,ESP */
    c->eip = 0x84e88a2u; recomp_jump(c, 0x84e88a4u); return;
return; }
case 0x84e88a4u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 084e88a4 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e88a4u; recomp_jump(c, 0x84e88a7u); return;
return; }
case 0x84e88a7u: {
    c->r[0] = c->r[2];  /* 084e88a7 MOV EAX,EDX */
    c->eip = 0x84e88a7u; recomp_jump(c, 0x84e88a9u); return;
return; }
case 0x84e88a9u: {
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 084e88a9 SHR EAX,0x3 */
    c->eip = 0x84e88a9u; recomp_jump(c, 0x84e88acu); return;
return; }
case 0x84e88acu: {
    {   /* 084e88ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e88acu; recomp_jump(c, 0x84e88adu); return;
return; }
case 0x84e88adu: {
    c->r[6] = (c->r[1] + c->r[0] * 2u);  /* 084e88ad LEA ESI,dword ptr [ECX + EAX*0x2] */
    c->eip = 0x84e88adu; recomp_jump(c, 0x84e88b0u); return;
return; }
case 0x84e88b0u: {
    c->r[0] = rd32((c->r[0] + c->r[6] + 0x2u));  /* 084e88b0 MOV EAX,dword ptr [EAX + ESI*0x1 + 0x2] */
    c->eip = 0x84e88b0u; recomp_jump(c, 0x84e88b4u); return;
return; }
case 0x84e88b4u: {
    {   /* 084e88b4 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e88b4u; recomp_jump(c, 0x84e88b7u); return;
return; }
case 0x84e88b7u: {
    c->r[1] = (c->r[2] + c->r[2] * 2u);  /* 084e88b7 LEA ECX,dword ptr [EDX + EDX*0x2] */
    c->eip = 0x84e88b7u; recomp_jump(c, 0x84e88bau); return;
return; }
case 0x84e88bau: {
    c->r[0] = shr32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 084e88ba SHR EAX,CL */
    c->eip = 0x84e88bau; recomp_jump(c, 0x84e88bcu); return;
return; }
case 0x84e88bcu: {
    {   /* 084e88bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e88bcu; recomp_jump(c, 0x84e88bdu); return;
return; }
case 0x84e88bdu: {
    {   /* 084e88bd AND EAX,0x7 */
        uint32_t r_ = (c->r[0] & 0x7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e88bdu; recomp_jump(c, 0x84e88c0u); return;
return; }
case 0x84e88c0u: {
    {   /* 084e88c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84e88c0u; recomp_jump(c, 0x84e88c1u); return;
return; }
case 0x84e88c1u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 084e88c1 RET 0x4 */
return; }
case 0x84e88c9u: {
    c->r[7] = c->r[7];  /* 084e88c9 MOV EDI,EDI */
    c->eip = 0x84e88c9u; recomp_jump(c, 0x84e88cbu); return;
return; }
case 0x84e88cbu: {
    {   /* 084e88cb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e88cbu; recomp_jump(c, 0x84e88ccu); return;
return; }
case 0x84e88ccu: {
    c->r[5] = c->r[4];  /* 084e88cc MOV EBP,ESP */
    c->eip = 0x84e88ccu; recomp_jump(c, 0x84e88ceu); return;
return; }
default: __builtin_trap(); } }
void fn_084e88ce(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e88ceu: {
    {   /* 084e88ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e88ceu; recomp_jump(c, 0x84e88cfu); return;
return; }
case 0x84e88cfu: {
    {   /* 084e88cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e88cfu; recomp_jump(c, 0x84e88d0u); return;
return; }
case 0x84e88d0u: {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 084e88d0 MOV BL,byte ptr [ECX] */
    c->eip = 0x84e88d0u; recomp_jump(c, 0x84e88d2u); return;
return; }
case 0x84e88d2u: {
    c->r[0] = (uint32_t)((uint8_t)c->r[3]);  /* 084e88d2 MOVZX EAX,BL */
    c->eip = 0x84e88d2u; recomp_jump(c, 0x84e88d5u); return;
return; }
case 0x84e88d5u: {
    {   /* 084e88d5 CMP EAX,-0x80 */
        uint32_t a_ = c->r[0], b_ = 0xffffff80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e88d5u; recomp_jump(c, 0x84e88d8u); return;
return; }
case 0x84e88d8u: {
    {   /* 084e88d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e88d8u; recomp_jump(c, 0x84e88d9u); return;
return; }
case 0x84e88d9u: {
    if (!c->eflags_zf) { c->eip = 0x84e88d9u; recomp_jump(c, 0x84e88ddu); return; }  /* 084e88d9 JNE 0x84e88dd */
    c->eip = 0x84e88d9u; recomp_jump(c, 0x84e88dbu); return;
return; }
case 0x84e88dbu: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x81u) & 0xffu);  /* 084e88db MOV AL,0x81 */
    c->eip = 0x84e88dbu; recomp_jump(c, 0x84e88ddu); return;
return; }
case 0x84e88ddu: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[1] + 0x1u))) & 0xffu);  /* 084e88dd MOV CL,byte ptr [ECX + 0x1] */
    c->eip = 0x84e88ddu; recomp_jump(c, 0x84e88e0u); return;
return; }
case 0x84e88e0u: {
    c->r[2] = (uint32_t)((uint8_t)c->r[1]);  /* 084e88e0 MOVZX EDX,CL */
    c->eip = 0x84e88e0u; recomp_jump(c, 0x84e88e3u); return;
return; }
case 0x84e88e3u: {
    {   /* 084e88e3 CMP EDX,-0x80 */
        uint32_t a_ = c->r[2], b_ = 0xffffff80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e88e3u; recomp_jump(c, 0x84e88e6u); return;
return; }
case 0x84e88e6u: {
    if (!c->eflags_zf) { c->eip = 0x84e88e6u; recomp_jump(c, 0x84e88eau); return; }  /* 084e88e6 JNE 0x84e88ea */
    c->eip = 0x84e88e6u; recomp_jump(c, 0x84e88e8u); return;
return; }
case 0x84e88e8u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x81u) & 0xffu);  /* 084e88e8 MOV DL,0x81 */
    c->eip = 0x84e88e8u; recomp_jump(c, 0x84e88eau); return;
return; }
case 0x84e88eau: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e88ea MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e88eau; recomp_jump(c, 0x84e88edu); return;
return; }
case 0x84e88edu: {
    {   /* 084e88ed TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e88edu; recomp_jump(c, 0x84e88efu); return;
return; }
case 0x84e88efu: {
    if (!c->eflags_zf) { c->eip = 0x84e88efu; recomp_jump(c, 0x84e8905u); return; }  /* 084e88ef JNE 0x84e8905 */
    c->eip = 0x84e88efu; recomp_jump(c, 0x84e88f1u); return;
return; }
case 0x84e88f1u: {
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 084e88f1 MOVSX EAX,AL */
    c->eip = 0x84e88f1u; recomp_jump(c, 0x84e88f4u); return;
return; }
case 0x84e88f4u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084e88f4 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84e88f4u; recomp_jump(c, 0x84e88f7u); return;
return; }
case 0x84e88f7u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e88f7 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e88f7u; recomp_jump(c, 0x84e88fau); return;
return; }
case 0x84e88fau: {
    {   /* 084e88fa FMUL float ptr [0x84073d0] */
        double v_ = (double)rdf32(0x84073d0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e88fau; recomp_jump(c, 0x84e8900u); return;
return; }
case 0x84e8900u: {
    c->eip = 0x84e8900u; recomp_jump(c, 0x84e89beu); return;  /* 084e8900 JMP 0x84e89be */
return; }
case 0x84e8905u: {
    {   /* 084e8905 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8905u; recomp_jump(c, 0x84e8908u); return;
return; }
case 0x84e8908u: {
    if (!c->eflags_zf) { c->eip = 0x84e8908u; recomp_jump(c, 0x84e8915u); return; }  /* 084e8908 JNE 0x84e8915 */
    c->eip = 0x84e8908u; recomp_jump(c, 0x84e890au); return;
return; }
case 0x84e890au: {
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 084e890a MOVSX EAX,DL */
    c->eip = 0x84e890au; recomp_jump(c, 0x84e890du); return;
return; }
case 0x84e890du: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084e890d MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84e890du; recomp_jump(c, 0x84e8910u); return;
return; }
case 0x84e8910u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e8910 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e8910u; recomp_jump(c, 0x84e8913u); return;
return; }
case 0x84e8913u: {
    c->eip = 0x84e8913u; recomp_jump(c, 0x84e88fau); return;  /* 084e8913 JMP 0x84e88fa */
return; }
case 0x84e8915u: {
    {   /* 084e8915 CMP BL,CL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8915u; recomp_jump(c, 0x84e8917u); return;
return; }
case 0x84e8917u: {
    fpush(c, (double)rdf32(0x84073d0u));  /* 084e8917 FLD float ptr [0x84073d0] */
    c->eip = 0x84e8917u; recomp_jump(c, 0x84e891du); return;
return; }
case 0x84e891du: {
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 084e891d MOVSX EAX,AL */
    c->eip = 0x84e891du; recomp_jump(c, 0x84e8920u); return;
return; }
case 0x84e8920u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084e8920 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84e8920u; recomp_jump(c, 0x84e8923u); return;
return; }
case 0x84e8923u: {
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 084e8923 MOVSX EAX,DL */
    c->eip = 0x84e8923u; recomp_jump(c, 0x84e8926u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8926(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8926u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e8926 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e8926u; recomp_jump(c, 0x84e8929u); return;
return; }
case 0x84e8929u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8929 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8929u; recomp_jump(c, 0x84e892cu); return;
return; }
case 0x84e892cu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e892c FMUL ST1 */
    c->eip = 0x84e892cu; recomp_jump(c, 0x84e892eu); return;
return; }
case 0x84e892eu: {
    {   /* 084e892e FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e892eu; recomp_jump(c, 0x84e8931u); return;
return; }
case 0x84e8931u: {
    {   /* 084e8931 FIMUL dword ptr [EBP + -0x4] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8931u; recomp_jump(c, 0x84e8934u); return;
return; }
case 0x84e8934u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x84e8934u; recomp_jump(c, 0x84e896bu); return; }  /* 084e8934 JBE 0x84e896b */
    c->eip = 0x84e8934u; recomp_jump(c, 0x84e8936u); return;
return; }
case 0x84e8936u: {
    {   /* 084e8936 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8936u; recomp_jump(c, 0x84e8938u); return;
return; }
case 0x84e8938u: {
    {   /* 084e8938 DEC ESI */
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
    c->eip = 0x84e8938u; recomp_jump(c, 0x84e8939u); return;
return; }
case 0x84e8939u: {
    {   /* 084e8939 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0x84e8939u; recomp_jump(c, 0x84e893au); return;
return; }
case 0x84e893au: {
    {   /* 084e893a SUB EAX,ESI */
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
    c->eip = 0x84e893au; recomp_jump(c, 0x84e893cu); return;
return; }
case 0x84e893cu: {
    {   /* 084e893c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e893cu; recomp_jump(c, 0x84e893eu); return;
return; }
case 0x84e893eu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e893e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e893eu; recomp_jump(c, 0x84e8941u); return;
return; }
case 0x84e8941u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e8941 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e8941u; recomp_jump(c, 0x84e8944u); return;
return; }
case 0x84e8944u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e8944u; recomp_jump(c, 0x84e894cu); return; }  /* 084e8944 JGE 0x84e894c */
    c->eip = 0x84e8944u; recomp_jump(c, 0x84e8946u); return;
return; }
case 0x84e8946u: {
    {   /* 084e8946 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8946u; recomp_jump(c, 0x84e894cu); return;
return; }
case 0x84e894cu: {
    {   /* 084e894c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e894cu; recomp_jump(c, 0x84e894eu); return;
return; }
case 0x84e894eu: {
    {   /* 084e894e FMUL float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e894eu; recomp_jump(c, 0x84e8951u); return;
return; }
case 0x84e8951u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 084e8951 MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x84e8951u; recomp_jump(c, 0x84e8954u); return;
return; }
case 0x84e8954u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e8954 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e8954u; recomp_jump(c, 0x84e8957u); return;
return; }
case 0x84e8957u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e8957u; recomp_jump(c, 0x84e895fu); return; }  /* 084e8957 JGE 0x84e895f */
    c->eip = 0x84e8957u; recomp_jump(c, 0x84e8959u); return;
return; }
case 0x84e8959u: {
    {   /* 084e8959 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8959u; recomp_jump(c, 0x84e895fu); return;
return; }
case 0x84e895fu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 084e895f FMUL ST2 */
    c->eip = 0x84e895fu; recomp_jump(c, 0x84e8961u); return;
return; }
case 0x84e8961u: {
    {   /* 084e8961 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8961u; recomp_jump(c, 0x84e8963u); return;
return; }
case 0x84e8963u: {
    {   /* 084e8963 FMUL float ptr [0x8405320] */
        double v_ = (double)rdf32(0x8405320u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8963u; recomp_jump(c, 0x84e8969u); return;
return; }
case 0x84e8969u: {
    c->eip = 0x84e8969u; recomp_jump(c, 0x84e89bcu); return;  /* 084e8969 JMP 0x84e89bc */
return; }
case 0x84e896bu: {
    {   /* 084e896b CMP ESI,0x6 */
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
    c->eip = 0x84e896bu; recomp_jump(c, 0x84e896eu); return;
return; }
case 0x84e896eu: {
    if (!c->eflags_zf) { c->eip = 0x84e896eu; recomp_jump(c, 0x84e897au); return; }  /* 084e896e JNE 0x84e897a */
    c->eip = 0x84e896eu; recomp_jump(c, 0x84e8970u); return;
return; }
case 0x84e8970u: {
    fdrop(c);  /* 084e8970 FSTP ST0 */
    c->eip = 0x84e8970u; recomp_jump(c, 0x84e8972u); return;
return; }
case 0x84e8972u: {
    fpush(c, (double)rdf32(0x84017b8u));  /* 084e8972 FLD float ptr [0x84017b8] */
    c->eip = 0x84e8972u; recomp_jump(c, 0x84e8978u); return;
return; }
case 0x84e8978u: {
    c->eip = 0x84e8978u; recomp_jump(c, 0x84e89beu); return;  /* 084e8978 JMP 0x84e89be */
return; }
case 0x84e897au: {
    {   /* 084e897a CMP ESI,0x7 */
        uint32_t a_ = c->r[6], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e897au; recomp_jump(c, 0x84e897du); return;
return; }
case 0x84e897du: {
    if (!c->eflags_zf) { c->eip = 0x84e897du; recomp_jump(c, 0x84e8989u); return; }  /* 084e897d JNE 0x84e8989 */
    c->eip = 0x84e897du; recomp_jump(c, 0x84e897fu); return;
return; }
default: __builtin_trap(); } }
void fn_084e897f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e897fu: {
    fdrop(c);  /* 084e897f FSTP ST0 */
    c->eip = 0x84e897fu; recomp_jump(c, 0x84e8981u); return;
return; }
case 0x84e8981u: {
    fpush(c, (double)rdf32(0x8401304u));  /* 084e8981 FLD float ptr [0x8401304] */
    c->eip = 0x84e8981u; recomp_jump(c, 0x84e8987u); return;
return; }
case 0x84e8987u: {
    c->eip = 0x84e8987u; recomp_jump(c, 0x84e89beu); return;  /* 084e8987 JMP 0x84e89be */
return; }
case 0x84e8989u: {
    {   /* 084e8989 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8989u; recomp_jump(c, 0x84e898bu); return;
return; }
case 0x84e898bu: {
    {   /* 084e898b DEC ESI */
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
    c->eip = 0x84e898bu; recomp_jump(c, 0x84e898cu); return;
return; }
case 0x84e898cu: {
    {   /* 084e898c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    c->eip = 0x84e898cu; recomp_jump(c, 0x84e898du); return;
return; }
case 0x84e898du: {
    {   /* 084e898d SUB EAX,ESI */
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
    c->eip = 0x84e898du; recomp_jump(c, 0x84e898fu); return;
return; }
case 0x84e898fu: {
    {   /* 084e898f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e898fu; recomp_jump(c, 0x84e8991u); return;
return; }
case 0x84e8991u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8991 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8991u; recomp_jump(c, 0x84e8994u); return;
return; }
case 0x84e8994u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e8994 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e8994u; recomp_jump(c, 0x84e8997u); return;
return; }
case 0x84e8997u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e8997u; recomp_jump(c, 0x84e899fu); return; }  /* 084e8997 JGE 0x84e899f */
    c->eip = 0x84e8997u; recomp_jump(c, 0x84e8999u); return;
return; }
case 0x84e8999u: {
    {   /* 084e8999 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8999u; recomp_jump(c, 0x84e899fu); return;
return; }
case 0x84e899fu: {
    {   /* 084e899f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e899fu; recomp_jump(c, 0x84e89a1u); return;
return; }
case 0x84e89a1u: {
    {   /* 084e89a1 FMUL float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e89a1u; recomp_jump(c, 0x84e89a4u); return;
return; }
case 0x84e89a4u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 084e89a4 MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x84e89a4u; recomp_jump(c, 0x84e89a7u); return;
return; }
case 0x84e89a7u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e89a7 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e89a7u; recomp_jump(c, 0x84e89aau); return;
return; }
case 0x84e89aau: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e89aau; recomp_jump(c, 0x84e89b2u); return; }  /* 084e89aa JGE 0x84e89b2 */
    c->eip = 0x84e89aau; recomp_jump(c, 0x84e89acu); return;
return; }
case 0x84e89acu: {
    {   /* 084e89ac FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e89acu; recomp_jump(c, 0x84e89b2u); return;
return; }
case 0x84e89b2u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 084e89b2 FMUL ST2 */
    c->eip = 0x84e89b2u; recomp_jump(c, 0x84e89b4u); return;
return; }
case 0x84e89b4u: {
    {   /* 084e89b4 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e89b4u; recomp_jump(c, 0x84e89b6u); return;
return; }
case 0x84e89b6u: {
    {   /* 084e89b6 FMUL float ptr [0x8405358] */
        double v_ = (double)rdf32(0x8405358u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e89b6u; recomp_jump(c, 0x84e89bcu); return;
return; }
case 0x84e89bcu: {
    {   /* 084e89bc FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    c->eip = 0x84e89bcu; recomp_jump(c, 0x84e89beu); return;
return; }
case 0x84e89beu: {
    {   /* 084e89be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e89beu; recomp_jump(c, 0x84e89bfu); return;
return; }
case 0x84e89bfu: {
    {   /* 084e89bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e89bfu; recomp_jump(c, 0x84e89c0u); return;
return; }
case 0x84e89c0u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e89c0 LEAVE */
    c->eip = 0x84e89c0u; recomp_jump(c, 0x84e89c1u); return;
return; }
case 0x84e89c1u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 084e89c1 RET 0x4 */
return; }
case 0x84e89c9u: {
    c->r[7] = c->r[7];  /* 084e89c9 MOV EDI,EDI */
    c->eip = 0x84e89c9u; recomp_jump(c, 0x84e89cbu); return;
return; }
case 0x84e89cbu: {
    {   /* 084e89cb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e89cbu; recomp_jump(c, 0x84e89ccu); return;
return; }
case 0x84e89ccu: {
    c->r[5] = c->r[4];  /* 084e89cc MOV EBP,ESP */
    c->eip = 0x84e89ccu; recomp_jump(c, 0x84e89ceu); return;
return; }
case 0x84e89ceu: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 084e89ce MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e89ceu; recomp_jump(c, 0x84e89d1u); return;
return; }
case 0x84e89d1u: {
    c->r[0] = c->r[2];  /* 084e89d1 MOV EAX,EDX */
    c->eip = 0x84e89d1u; recomp_jump(c, 0x84e89d3u); return;
return; }
case 0x84e89d3u: {
    {   /* 084e89d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e89d3u; recomp_jump(c, 0x84e89d4u); return;
return; }
default: __builtin_trap(); } }
void fn_084e89d4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e89d4u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 084e89d4 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x84e89d4u; recomp_jump(c, 0x84e89d7u); return;
return; }
case 0x84e89d7u: {
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 084e89d7 SHR EAX,0x3 */
    c->eip = 0x84e89d7u; recomp_jump(c, 0x84e89dau); return;
return; }
case 0x84e89dau: {
    {   /* 084e89da AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e89dau; recomp_jump(c, 0x84e89ddu); return;
return; }
case 0x84e89ddu: {
    c->r[1] = (c->r[1] + c->r[0] * 2u);  /* 084e89dd LEA ECX,dword ptr [ECX + EAX*0x2] */
    c->eip = 0x84e89ddu; recomp_jump(c, 0x84e89e0u); return;
return; }
case 0x84e89e0u: {
    c->r[0] = (c->r[0] + c->r[1] + 0x2u);  /* 084e89e0 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x2] */
    c->eip = 0x84e89e0u; recomp_jump(c, 0x84e89e4u); return;
return; }
case 0x84e89e4u: {
    c->r[1] = (c->r[2] + c->r[2] * 2u);  /* 084e89e4 LEA ECX,dword ptr [EDX + EDX*0x2] */
    c->eip = 0x84e89e4u; recomp_jump(c, 0x84e89e7u); return;
return; }
case 0x84e89e7u: {
    {   /* 084e89e7 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e89e7u; recomp_jump(c, 0x84e89e9u); return;
return; }
case 0x84e89e9u: {
    {   /* 084e89e9 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x84e89e9u; recomp_jump(c, 0x84e89eau); return;
return; }
case 0x84e89eau: {
    c->r[2] = shl32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 084e89ea SHL EDX,CL */
    c->eip = 0x84e89eau; recomp_jump(c, 0x84e89ecu); return;
return; }
case 0x84e89ecu: {
    c->r[6] = shl32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 084e89ec SHL ESI,CL */
    c->eip = 0x84e89ecu; recomp_jump(c, 0x84e89eeu); return;
return; }
case 0x84e89eeu: {
    c->r[2] = ~c->r[2];  /* 084e89ee NOT EDX */
    c->eip = 0x84e89eeu; recomp_jump(c, 0x84e89f0u); return;
return; }
case 0x84e89f0u: {
    {   /* 084e89f0 AND EDX,dword ptr [EAX] */
        uint32_t r_ = (c->r[2] & rd32(c->r[0])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e89f0u; recomp_jump(c, 0x84e89f2u); return;
return; }
case 0x84e89f2u: {
    {   /* 084e89f2 OR EDX,ESI */
        uint32_t r_ = (c->r[2] | c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e89f2u; recomp_jump(c, 0x84e89f4u); return;
return; }
case 0x84e89f4u: {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 084e89f4 MOV dword ptr [EAX],EDX */
    c->eip = 0x84e89f4u; recomp_jump(c, 0x84e89f6u); return;
return; }
case 0x84e89f6u: {
    {   /* 084e89f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e89f6u; recomp_jump(c, 0x84e89f7u); return;
return; }
case 0x84e89f7u: {
    {   /* 084e89f7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84e89f7u; recomp_jump(c, 0x84e89f8u); return;
return; }
case 0x84e89f8u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084e89f8 RET 0x8 */
return; }
case 0x84e8a00u: {
    c->r[7] = c->r[7];  /* 084e8a00 MOV EDI,EDI */
    c->eip = 0x84e8a00u; recomp_jump(c, 0x84e8a02u); return;
return; }
case 0x84e8a02u: {
    {   /* 084e8a02 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8a02u; recomp_jump(c, 0x84e8a03u); return;
return; }
case 0x84e8a03u: {
    c->r[5] = c->r[4];  /* 084e8a03 MOV EBP,ESP */
    c->eip = 0x84e8a03u; recomp_jump(c, 0x84e8a05u); return;
return; }
case 0x84e8a05u: {
    {   /* 084e8a05 CMP dword ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x84e8a05u; recomp_jump(c, 0x84e8a09u); return;
return; }
case 0x84e8a09u: {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 084e8a09 FLD float ptr [EBP + 0x8] */
    c->eip = 0x84e8a09u; recomp_jump(c, 0x84e8a0cu); return;
return; }
case 0x84e8a0cu: {
    if (c->eflags_zf) { c->eip = 0x84e8a0cu; recomp_jump(c, 0x84e8a1cu); return; }  /* 084e8a0c JE 0x84e8a1c */
    c->eip = 0x84e8a0cu; recomp_jump(c, 0x84e8a0eu); return;
return; }
case 0x84e8a0eu: {
    {   /* 084e8a0e FADD float ptr [0x8401304] */
        double v_ = (double)rdf32(0x8401304u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8a0eu; recomp_jump(c, 0x84e8a14u); return;
return; }
case 0x84e8a14u: {
    {   /* 084e8a14 FMUL float ptr [0x8407794] */
        double v_ = (double)rdf32(0x8407794u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8a14u; recomp_jump(c, 0x84e8a1au); return;
return; }
case 0x84e8a1au: {
    c->eip = 0x84e8a1au; recomp_jump(c, 0x84e8a22u); return;  /* 084e8a1a JMP 0x84e8a22 */
return; }
case 0x84e8a1cu: {
    {   /* 084e8a1c FMUL float ptr [0x840174c] */
        double v_ = (double)rdf32(0x840174cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8a1cu; recomp_jump(c, 0x84e8a22u); return;
return; }
case 0x84e8a22u: {
    {   /* 084e8a22 CALL 0x8609f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8a27u);
        recomp_call(c, 0x8609f80u);
    }
    c->eip = 0x84e8a22u; recomp_jump(c, 0x84e8a27u); return;
return; }
case 0x84e8a27u: {
    {   /* 084e8a27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84e8a27u; recomp_jump(c, 0x84e8a28u); return;
return; }
case 0x84e8a28u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084e8a28 RET 0x8 */
return; }
case 0x84e8a30u: {
    c->r[7] = c->r[7];  /* 084e8a30 MOV EDI,EDI */
    c->eip = 0x84e8a30u; recomp_jump(c, 0x84e8a32u); return;
return; }
case 0x84e8a32u: {
    {   /* 084e8a32 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8a32u; recomp_jump(c, 0x84e8a33u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8a33(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8a33u: {
    c->r[5] = c->r[4];  /* 084e8a33 MOV EBP,ESP */
    c->eip = 0x84e8a33u; recomp_jump(c, 0x84e8a35u); return;
return; }
case 0x84e8a35u: {
    {   /* 084e8a35 CMP dword ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x84e8a35u; recomp_jump(c, 0x84e8a39u); return;
return; }
case 0x84e8a39u: {
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0x8u)));  /* 084e8a39 MOVZX EAX,byte ptr [EBP + 0x8] */
    c->eip = 0x84e8a39u; recomp_jump(c, 0x84e8a3du); return;
return; }
case 0x84e8a3du: {
    if (c->eflags_zf) { c->eip = 0x84e8a3du; recomp_jump(c, 0x84e8a53u); return; }  /* 084e8a3d JE 0x84e8a53 */
    c->eip = 0x84e8a3du; recomp_jump(c, 0x84e8a3fu); return;
return; }
case 0x84e8a3fu: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084e8a3f MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84e8a3fu; recomp_jump(c, 0x84e8a42u); return;
return; }
case 0x84e8a42u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e8a42 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e8a42u; recomp_jump(c, 0x84e8a45u); return;
return; }
case 0x84e8a45u: {
    {   /* 084e8a45 FSUB float ptr [0x8407794] */
        double v_ = (double)rdf32(0x8407794u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e8a45u; recomp_jump(c, 0x84e8a4bu); return;
return; }
case 0x84e8a4bu: {
    {   /* 084e8a4b FMUL float ptr [0x8407798] */
        double v_ = (double)rdf32(0x8407798u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8a4bu; recomp_jump(c, 0x84e8a51u); return;
return; }
case 0x84e8a51u: {
    c->eip = 0x84e8a51u; recomp_jump(c, 0x84e8a5fu); return;  /* 084e8a51 JMP 0x84e8a5f */
return; }
case 0x84e8a53u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084e8a53 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84e8a53u; recomp_jump(c, 0x84e8a56u); return;
return; }
case 0x84e8a56u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 084e8a56 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x84e8a56u; recomp_jump(c, 0x84e8a59u); return;
return; }
case 0x84e8a59u: {
    {   /* 084e8a59 FMUL float ptr [0x8401308] */
        double v_ = (double)rdf32(0x8401308u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8a59u; recomp_jump(c, 0x84e8a5fu); return;
return; }
case 0x84e8a5fu: {
    {   /* 084e8a5f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84e8a5fu; recomp_jump(c, 0x84e8a60u); return;
return; }
case 0x84e8a60u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084e8a60 RET 0x8 */
return; }
case 0x84e8a68u: {
    c->r[7] = c->r[7];  /* 084e8a68 MOV EDI,EDI */
    c->eip = 0x84e8a68u; recomp_jump(c, 0x84e8a6au); return;
return; }
case 0x84e8a6au: {
    {   /* 084e8a6a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8a6au; recomp_jump(c, 0x84e8a6bu); return;
return; }
case 0x84e8a6bu: {
    c->r[5] = c->r[4];  /* 084e8a6b MOV EBP,ESP */
    c->eip = 0x84e8a6bu; recomp_jump(c, 0x84e8a6du); return;
return; }
case 0x84e8a6du: {
    {   /* 084e8a6d SUB ESP,0x24 */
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
    c->eip = 0x84e8a6du; recomp_jump(c, 0x84e8a70u); return;
return; }
case 0x84e8a70u: {
    {   /* 084e8a70 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8a70u; recomp_jump(c, 0x84e8a73u); return;
return; }
case 0x84e8a73u: {
    {   /* 084e8a73 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8a73u; recomp_jump(c, 0x84e8a76u); return;
return; }
case 0x84e8a76u: {
    {   /* 084e8a76 CALL 0x84e8a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8a7bu);
        recomp_call(c, 0x84e8a30u);
    }
    c->eip = 0x84e8a76u; recomp_jump(c, 0x84e8a7bu); return;
return; }
case 0x84e8a7bu: {
    {   /* 084e8a7b FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8a7bu; recomp_jump(c, 0x84e8a7eu); return;
return; }
case 0x84e8a7eu: {
    {   /* 084e8a7e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8a7eu; recomp_jump(c, 0x84e8a81u); return;
return; }
case 0x84e8a81u: {
    {   /* 084e8a81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8a81u; recomp_jump(c, 0x84e8a82u); return;
return; }
case 0x84e8a82u: {
    {   /* 084e8a82 CALL 0x84e8a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8a87u);
        recomp_call(c, 0x84e8a30u);
    }
    c->eip = 0x84e8a82u; recomp_jump(c, 0x84e8a87u); return;
return; }
case 0x84e8a87u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e8a87 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e8a87u; recomp_jump(c, 0x84e8a8au); return;
return; }
case 0x84e8a8au: {
    {   /* 084e8a8a CMP byte ptr [EBP + 0x10],CL */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8a8au; recomp_jump(c, 0x84e8a8du); return;
return; }
case 0x84e8a8du: {
    wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));  /* 084e8a8d FST float ptr [EBP + -0x24] */
    c->eip = 0x84e8a8du; recomp_jump(c, 0x84e8a90u); return;
return; }
case 0x84e8a90u: {
    fpush_st(c, 1);  /* 084e8a90 FLD ST1 */
    c->eip = 0x84e8a90u; recomp_jump(c, 0x84e8a92u); return;
return; }
case 0x84e8a92u: {
    {   /* 084e8a92 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8a92u; recomp_jump(c, 0x84e8a95u); return;
return; }
case 0x84e8a95u: {
    if (!c->eflags_cf) { c->eip = 0x84e8a95u; recomp_jump(c, 0x84e8b1bu); return; }  /* 084e8a95 JAE 0x84e8b1b */
    c->eip = 0x84e8a95u; recomp_jump(c, 0x84e8a9bu); return;
return; }
case 0x84e8a9bu: {
    fpush(c, (double)rdf32(0x8405320u));  /* 084e8a9b FLD float ptr [0x8405320] */
    c->eip = 0x84e8a9bu; recomp_jump(c, 0x84e8aa1u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8aa1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8aa1u: {
    fpush_st(c, 1);  /* 084e8aa1 FLD ST1 */
    c->eip = 0x84e8aa1u; recomp_jump(c, 0x84e8aa3u); return;
return; }
case 0x84e8aa3u: {
    {   /* 084e8aa3 FMUL float ptr [0x8405278] */
        double v_ = (double)rdf32(0x8405278u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8aa3u; recomp_jump(c, 0x84e8aa9u); return;
return; }
case 0x84e8aa9u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 3)));  /* 084e8aa9 FADD ST3 */
    c->eip = 0x84e8aa9u; recomp_jump(c, 0x84e8aabu); return;
return; }
case 0x84e8aabu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8aab FMUL ST1 */
    c->eip = 0x84e8aabu; recomp_jump(c, 0x84e8aadu); return;
return; }
case 0x84e8aadu: {
    {   /* 084e8aad FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8aadu; recomp_jump(c, 0x84e8ab0u); return;
return; }
case 0x84e8ab0u: {
    fpush_st(c, 2);  /* 084e8ab0 FLD ST2 */
    c->eip = 0x84e8ab0u; recomp_jump(c, 0x84e8ab2u); return;
return; }
case 0x84e8ab2u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 084e8ab2 FADD ST0,ST0 */
    c->eip = 0x84e8ab2u; recomp_jump(c, 0x84e8ab4u); return;
return; }
case 0x84e8ab4u: {
    fpush_st(c, 2);  /* 084e8ab4 FLD ST2 */
    c->eip = 0x84e8ab4u; recomp_jump(c, 0x84e8ab6u); return;
return; }
case 0x84e8ab6u: {
    {   /* 084e8ab6 FMUL float ptr [0x84051bc] */
        double v_ = (double)rdf32(0x84051bcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8ab6u; recomp_jump(c, 0x84e8abcu); return;
return; }
case 0x84e8abcu: {
    {   /* 084e8abc FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8abcu; recomp_jump(c, 0x84e8abeu); return;
return; }
case 0x84e8abeu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8abe FMUL ST1 */
    c->eip = 0x84e8abeu; recomp_jump(c, 0x84e8ac0u); return;
return; }
case 0x84e8ac0u: {
    {   /* 084e8ac0 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8ac0u; recomp_jump(c, 0x84e8ac3u); return;
return; }
case 0x84e8ac3u: {
    fpush_st(c, 2);  /* 084e8ac3 FLD ST2 */
    c->eip = 0x84e8ac3u; recomp_jump(c, 0x84e8ac5u); return;
return; }
case 0x84e8ac5u: {
    {   /* 084e8ac5 FMUL float ptr [0x8401c80] */
        double v_ = (double)rdf32(0x8401c80u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8ac5u; recomp_jump(c, 0x84e8acbu); return;
return; }
case 0x84e8acbu: {
    fpush_st(c, 2);  /* 084e8acb FLD ST2 */
    c->eip = 0x84e8acbu; recomp_jump(c, 0x84e8acdu); return;
return; }
case 0x84e8acdu: {
    {   /* 084e8acd FMUL float ptr [0x84051b8] */
        double v_ = (double)rdf32(0x84051b8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8acdu; recomp_jump(c, 0x84e8ad3u); return;
return; }
case 0x84e8ad3u: {
    {   /* 084e8ad3 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8ad3u; recomp_jump(c, 0x84e8ad5u); return;
return; }
case 0x84e8ad5u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8ad5 FMUL ST1 */
    c->eip = 0x84e8ad5u; recomp_jump(c, 0x84e8ad7u); return;
return; }
case 0x84e8ad7u: {
    {   /* 084e8ad7 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8ad7u; recomp_jump(c, 0x84e8adau); return;
return; }
case 0x84e8adau: {
    fpush_st(c, 2);  /* 084e8ada FLD ST2 */
    c->eip = 0x84e8adau; recomp_jump(c, 0x84e8adcu); return;
return; }
case 0x84e8adcu: {
    {   /* 084e8adc FMUL float ptr [0x84051b8] */
        double v_ = (double)rdf32(0x84051b8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8adcu; recomp_jump(c, 0x84e8ae2u); return;
return; }
case 0x84e8ae2u: {
    fpush_st(c, 2);  /* 084e8ae2 FLD ST2 */
    c->eip = 0x84e8ae2u; recomp_jump(c, 0x84e8ae4u); return;
return; }
case 0x84e8ae4u: {
    {   /* 084e8ae4 FMUL float ptr [0x8401c80] */
        double v_ = (double)rdf32(0x8401c80u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8ae4u; recomp_jump(c, 0x84e8aeau); return;
return; }
case 0x84e8aeau: {
    {   /* 084e8aea FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8aeau; recomp_jump(c, 0x84e8aecu); return;
return; }
case 0x84e8aecu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8aec FMUL ST1 */
    c->eip = 0x84e8aecu; recomp_jump(c, 0x84e8aeeu); return;
return; }
case 0x84e8aeeu: {
    {   /* 084e8aee FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8aeeu; recomp_jump(c, 0x84e8af1u); return;
return; }
case 0x84e8af1u: {
    fpush_st(c, 2);  /* 084e8af1 FLD ST2 */
    c->eip = 0x84e8af1u; recomp_jump(c, 0x84e8af3u); return;
return; }
case 0x84e8af3u: {
    {   /* 084e8af3 FMUL float ptr [0x84051bc] */
        double v_ = (double)rdf32(0x84051bcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8af3u; recomp_jump(c, 0x84e8af9u); return;
return; }
case 0x84e8af9u: {
    fpush_st(c, 2);  /* 084e8af9 FLD ST2 */
    c->eip = 0x84e8af9u; recomp_jump(c, 0x84e8afbu); return;
return; }
case 0x84e8afbu: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 084e8afb FADD ST0,ST0 */
    c->eip = 0x84e8afbu; recomp_jump(c, 0x84e8afdu); return;
return; }
case 0x84e8afdu: {
    {   /* 084e8afd FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8afdu; recomp_jump(c, 0x84e8affu); return;
return; }
case 0x84e8affu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8aff FMUL ST1 */
    c->eip = 0x84e8affu; recomp_jump(c, 0x84e8b01u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8b01(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8b01u: {
    {   /* 084e8b01 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b01u; recomp_jump(c, 0x84e8b04u); return;
return; }
case 0x84e8b04u: {
    fpush_st(c, 2);  /* 084e8b04 FLD ST2 */
    c->eip = 0x84e8b04u; recomp_jump(c, 0x84e8b06u); return;
return; }
case 0x84e8b06u: {
    {   /* 084e8b06 FMUL float ptr [0x8405278] */
        double v_ = (double)rdf32(0x8405278u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8b06u; recomp_jump(c, 0x84e8b0cu); return;
return; }
case 0x84e8b0cu: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 2)));  /* 084e8b0c FADD ST2 */
    c->eip = 0x84e8b0cu; recomp_jump(c, 0x84e8b0eu); return;
return; }
case 0x84e8b0eu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8b0e FMUL ST1 */
    c->eip = 0x84e8b0eu; recomp_jump(c, 0x84e8b10u); return;
return; }
case 0x84e8b10u: {
    {   /* 084e8b10 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b10u; recomp_jump(c, 0x84e8b13u); return;
return; }
case 0x84e8b13u: {
    fdrop(c);  /* 084e8b13 FSTP ST0 */
    c->eip = 0x84e8b13u; recomp_jump(c, 0x84e8b15u); return;
return; }
case 0x84e8b15u: {
    fdrop(c);  /* 084e8b15 FSTP ST0 */
    c->eip = 0x84e8b15u; recomp_jump(c, 0x84e8b17u); return;
return; }
case 0x84e8b17u: {
    fdrop(c);  /* 084e8b17 FSTP ST0 */
    c->eip = 0x84e8b17u; recomp_jump(c, 0x84e8b19u); return;
return; }
case 0x84e8b19u: {
    c->eip = 0x84e8b19u; recomp_jump(c, 0x84e8b84u); return;  /* 084e8b19 JMP 0x84e8b84 */
return; }
case 0x84e8b1bu: {
    {   /* 084e8b1b CMP dword ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x84e8b1bu; recomp_jump(c, 0x84e8b1fu); return;
return; }
case 0x84e8b1fu: {
    fpush(c, (double)rdf32(0x8405358u));  /* 084e8b1f FLD float ptr [0x8405358] */
    c->eip = 0x84e8b1fu; recomp_jump(c, 0x84e8b25u); return;
return; }
case 0x84e8b25u: {
    fpush_st(c, 1);  /* 084e8b25 FLD ST1 */
    c->eip = 0x84e8b25u; recomp_jump(c, 0x84e8b27u); return;
return; }
case 0x84e8b27u: {
    {   /* 084e8b27 FMUL float ptr [0x84051b8] */
        double v_ = (double)rdf32(0x84051b8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8b27u; recomp_jump(c, 0x84e8b2du); return;
return; }
case 0x84e8b2du: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 3)));  /* 084e8b2d FADD ST3 */
    c->eip = 0x84e8b2du; recomp_jump(c, 0x84e8b2fu); return;
return; }
case 0x84e8b2fu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8b2f FMUL ST1 */
    c->eip = 0x84e8b2fu; recomp_jump(c, 0x84e8b31u); return;
return; }
case 0x84e8b31u: {
    {   /* 084e8b31 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b31u; recomp_jump(c, 0x84e8b34u); return;
return; }
case 0x84e8b34u: {
    fpush_st(c, 2);  /* 084e8b34 FLD ST2 */
    c->eip = 0x84e8b34u; recomp_jump(c, 0x84e8b36u); return;
return; }
case 0x84e8b36u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 084e8b36 FADD ST0,ST0 */
    c->eip = 0x84e8b36u; recomp_jump(c, 0x84e8b38u); return;
return; }
case 0x84e8b38u: {
    fpush_st(c, 2);  /* 084e8b38 FLD ST2 */
    c->eip = 0x84e8b38u; recomp_jump(c, 0x84e8b3au); return;
return; }
case 0x84e8b3au: {
    {   /* 084e8b3a FMUL float ptr [0x8401c80] */
        double v_ = (double)rdf32(0x8401c80u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8b3au; recomp_jump(c, 0x84e8b40u); return;
return; }
case 0x84e8b40u: {
    {   /* 084e8b40 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b40u; recomp_jump(c, 0x84e8b42u); return;
return; }
case 0x84e8b42u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8b42 FMUL ST1 */
    c->eip = 0x84e8b42u; recomp_jump(c, 0x84e8b44u); return;
return; }
case 0x84e8b44u: {
    {   /* 084e8b44 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b44u; recomp_jump(c, 0x84e8b47u); return;
return; }
case 0x84e8b47u: {
    fpush_st(c, 2);  /* 084e8b47 FLD ST2 */
    c->eip = 0x84e8b47u; recomp_jump(c, 0x84e8b49u); return;
return; }
case 0x84e8b49u: {
    {   /* 084e8b49 FMUL float ptr [0x8401c80] */
        double v_ = (double)rdf32(0x8401c80u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8b49u; recomp_jump(c, 0x84e8b4fu); return;
return; }
case 0x84e8b4fu: {
    fpush_st(c, 2);  /* 084e8b4f FLD ST2 */
    c->eip = 0x84e8b4fu; recomp_jump(c, 0x84e8b51u); return;
return; }
case 0x84e8b51u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 084e8b51 FADD ST0,ST0 */
    c->eip = 0x84e8b51u; recomp_jump(c, 0x84e8b53u); return;
return; }
case 0x84e8b53u: {
    {   /* 084e8b53 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b53u; recomp_jump(c, 0x84e8b55u); return;
return; }
case 0x84e8b55u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8b55 FMUL ST1 */
    c->eip = 0x84e8b55u; recomp_jump(c, 0x84e8b57u); return;
return; }
case 0x84e8b57u: {
    {   /* 084e8b57 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b57u; recomp_jump(c, 0x84e8b5au); return;
return; }
case 0x84e8b5au: {
    fpush_st(c, 2);  /* 084e8b5a FLD ST2 */
    c->eip = 0x84e8b5au; recomp_jump(c, 0x84e8b5cu); return;
return; }
default: __builtin_trap(); } }
void fn_084e8b5c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8b5cu: {
    {   /* 084e8b5c FMUL float ptr [0x84051b8] */
        double v_ = (double)rdf32(0x84051b8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e8b5cu; recomp_jump(c, 0x84e8b62u); return;
return; }
case 0x84e8b62u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 2)));  /* 084e8b62 FADD ST2 */
    c->eip = 0x84e8b62u; recomp_jump(c, 0x84e8b64u); return;
return; }
case 0x84e8b64u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8b64 FMUL ST1 */
    c->eip = 0x84e8b64u; recomp_jump(c, 0x84e8b66u); return;
return; }
case 0x84e8b66u: {
    {   /* 084e8b66 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b66u; recomp_jump(c, 0x84e8b69u); return;
return; }
case 0x84e8b69u: {
    fdrop(c);  /* 084e8b69 FSTP ST0 */
    c->eip = 0x84e8b69u; recomp_jump(c, 0x84e8b6bu); return;
return; }
case 0x84e8b6bu: {
    fdrop(c);  /* 084e8b6b FSTP ST0 */
    c->eip = 0x84e8b6bu; recomp_jump(c, 0x84e8b6du); return;
return; }
case 0x84e8b6du: {
    fdrop(c);  /* 084e8b6d FSTP ST0 */
    c->eip = 0x84e8b6du; recomp_jump(c, 0x84e8b6fu); return;
return; }
case 0x84e8b6fu: {
    if (c->eflags_zf) { c->eip = 0x84e8b6fu; recomp_jump(c, 0x84e8b7au); return; }  /* 084e8b6f JE 0x84e8b7a */
    c->eip = 0x84e8b6fu; recomp_jump(c, 0x84e8b71u); return;
return; }
case 0x84e8b71u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xbf800000u));  /* 084e8b71 MOV dword ptr [EBP + -0xc],0xbf800000 */
    c->eip = 0x84e8b71u; recomp_jump(c, 0x84e8b78u); return;
return; }
case 0x84e8b78u: {
    c->eip = 0x84e8b78u; recomp_jump(c, 0x84e8b7fu); return;  /* 084e8b78 JMP 0x84e8b7f */
return; }
case 0x84e8b7au: {
    fpush(c, 0.0);  /* 084e8b7a FLDZ */
    c->eip = 0x84e8b7au; recomp_jump(c, 0x84e8b7cu); return;
return; }
case 0x84e8b7cu: {
    {   /* 084e8b7c FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b7cu; recomp_jump(c, 0x84e8b7fu); return;
return; }
case 0x84e8b7fu: {
    fpush(c, 1.0);  /* 084e8b7f FLD1 */
    c->eip = 0x84e8b7fu; recomp_jump(c, 0x84e8b81u); return;
return; }
case 0x84e8b81u: {
    {   /* 084e8b81 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b81u; recomp_jump(c, 0x84e8b84u); return;
return; }
case 0x84e8b84u: {
    fpush(c, 0.0);  /* 084e8b84 FLDZ */
    c->eip = 0x84e8b84u; recomp_jump(c, 0x84e8b86u); return;
return; }
case 0x84e8b86u: {
    {   /* 084e8b86 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8b86u; recomp_jump(c, 0x84e8b88u); return;
return; }
case 0x84e8b88u: {
    {   /* 084e8b88 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b88u; recomp_jump(c, 0x84e8b8au); return;
return; }
case 0x84e8b8au: {
    fpush(c, (double)rdf32(0x8405c74u));  /* 084e8b8a FLD float ptr [0x8405c74] */
    c->eip = 0x84e8b8au; recomp_jump(c, 0x84e8b90u); return;
return; }
case 0x84e8b90u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e8b90 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8b90u; recomp_jump(c, 0x84e8b93u); return;
return; }
case 0x84e8b93u: {
    fpush_st(c, 0);  /* 084e8b93 FLD ST0 */
    c->eip = 0x84e8b93u; recomp_jump(c, 0x84e8b95u); return;
return; }
case 0x84e8b95u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[1] * 4u)));  /* 084e8b95 FLD float ptr [EAX + ECX*0x4] */
    c->eip = 0x84e8b95u; recomp_jump(c, 0x84e8b98u); return;
return; }
case 0x84e8b98u: {
    {   /* 084e8b98 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8b98u; recomp_jump(c, 0x84e8b9au); return;
return; }
case 0x84e8b9au: {
    {   /* 084e8b9a FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8b9au; recomp_jump(c, 0x84e8b9du); return;
return; }
case 0x84e8b9du: {
    fpush(c, (double)rdf32((c->r[5] + c->r[2] * 4u + 0xffffffdcu)));  /* 084e8b9d FLD float ptr [EBP + EDX*0x4 + -0x24] */
    c->eip = 0x84e8b9du; recomp_jump(c, 0x84e8ba1u); return;
return; }
case 0x84e8ba1u: {
    {   /* 084e8ba1 FSUB float ptr [EBP + 0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e8ba1u; recomp_jump(c, 0x84e8ba4u); return;
return; }
case 0x84e8ba4u: {
    fset(c, 0, fabs(ST(c, 0)));  /* 084e8ba4 FABS */
    c->eip = 0x84e8ba4u; recomp_jump(c, 0x84e8ba6u); return;
return; }
case 0x84e8ba6u: {
    wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));  /* 084e8ba6 FST float ptr [EBP + 0x10] */
    c->eip = 0x84e8ba6u; recomp_jump(c, 0x84e8ba9u); return;
return; }
case 0x84e8ba9u: {
    {   /* 084e8ba9 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x84e8ba9u; recomp_jump(c, 0x84e8babu); return;
return; }
case 0x84e8babu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8bab FNSTSW AX */
    c->eip = 0x84e8babu; recomp_jump(c, 0x84e8badu); return;
return; }
case 0x84e8badu: {
    {   /* 084e8bad TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8badu; recomp_jump(c, 0x84e8bb0u); return;
return; }
case 0x84e8bb0u: {
    if (c->eflags_pf) { c->eip = 0x84e8bb0u; recomp_jump(c, 0x84e8bb7u); return; }  /* 084e8bb0 JP 0x84e8bb7 */
    c->eip = 0x84e8bb0u; recomp_jump(c, 0x84e8bb2u); return;
return; }
case 0x84e8bb2u: {
    fdrop(c);  /* 084e8bb2 FSTP ST0 */
    c->eip = 0x84e8bb2u; recomp_jump(c, 0x84e8bb4u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8bb4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8bb4u: {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 084e8bb4 FLD float ptr [EBP + 0x10] */
    c->eip = 0x84e8bb4u; recomp_jump(c, 0x84e8bb7u); return;
return; }
case 0x84e8bb7u: {
    {   /* 084e8bb7 INC EDX */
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
    c->eip = 0x84e8bb7u; recomp_jump(c, 0x84e8bb8u); return;
return; }
case 0x84e8bb8u: {
    {   /* 084e8bb8 CMP EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8bb8u; recomp_jump(c, 0x84e8bbbu); return;
return; }
case 0x84e8bbbu: {
    if (c->eflags_cf) { c->eip = 0x84e8bbbu; recomp_jump(c, 0x84e8b9du); return; }  /* 084e8bbb JB 0x84e8b9d */
    c->eip = 0x84e8bbbu; recomp_jump(c, 0x84e8bbdu); return;
return; }
case 0x84e8bbdu: {
    fpush_st(c, 0);  /* 084e8bbd FLD ST0 */
    c->eip = 0x84e8bbdu; recomp_jump(c, 0x84e8bbfu); return;
return; }
case 0x84e8bbfu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e8bbf FMUL ST1 */
    c->eip = 0x84e8bbfu; recomp_jump(c, 0x84e8bc1u); return;
return; }
case 0x84e8bc1u: {
    {   /* 084e8bc1 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e8bc1u; recomp_jump(c, 0x84e8bc3u); return;
return; }
case 0x84e8bc3u: {
    {   /* 084e8bc3 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    c->eip = 0x84e8bc3u; recomp_jump(c, 0x84e8bc5u); return;
return; }
case 0x84e8bc5u: {
    wrf32(c->r[6], fto_float(c, ST(c, 0)));  /* 084e8bc5 FST float ptr [ESI] */
    c->eip = 0x84e8bc5u; recomp_jump(c, 0x84e8bc7u); return;
return; }
case 0x84e8bc7u: {
    {   /* 084e8bc7 FCOMP float ptr [EBP + 0x14] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0x14u)));
        fdrop(c);
    }
    c->eip = 0x84e8bc7u; recomp_jump(c, 0x84e8bcau); return;
return; }
case 0x84e8bcau: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8bca FNSTSW AX */
    c->eip = 0x84e8bcau; recomp_jump(c, 0x84e8bccu); return;
return; }
case 0x84e8bccu: {
    {   /* 084e8bcc TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8bccu; recomp_jump(c, 0x84e8bcfu); return;
return; }
case 0x84e8bcfu: {
    if (c->eflags_zf) { c->eip = 0x84e8bcfu; recomp_jump(c, 0x84e8be0u); return; }  /* 084e8bcf JE 0x84e8be0 */
    c->eip = 0x84e8bcfu; recomp_jump(c, 0x84e8bd1u); return;
return; }
case 0x84e8bd1u: {
    {   /* 084e8bd1 INC ECX */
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
    c->eip = 0x84e8bd1u; recomp_jump(c, 0x84e8bd2u); return;
return; }
case 0x84e8bd2u: {
    {   /* 084e8bd2 CMP ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8bd2u; recomp_jump(c, 0x84e8bd5u); return;
return; }
case 0x84e8bd5u: {
    if (c->eflags_cf) { c->eip = 0x84e8bd5u; recomp_jump(c, 0x84e8b90u); return; }  /* 084e8bd5 JB 0x84e8b90 */
    c->eip = 0x84e8bd5u; recomp_jump(c, 0x84e8bd7u); return;
return; }
case 0x84e8bd7u: {
    {   /* 084e8bd7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8bd7u; recomp_jump(c, 0x84e8bd9u); return;
return; }
case 0x84e8bd9u: {
    fdrop(c);  /* 084e8bd9 FSTP ST0 */
    c->eip = 0x84e8bd9u; recomp_jump(c, 0x84e8bdbu); return;
return; }
case 0x84e8bdbu: {
    {   /* 084e8bdb INC EAX */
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
    c->eip = 0x84e8bdbu; recomp_jump(c, 0x84e8bdcu); return;
return; }
case 0x84e8bdcu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8bdc LEAVE */
    c->eip = 0x84e8bdcu; recomp_jump(c, 0x84e8bddu); return;
return; }
case 0x84e8bddu: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 084e8bdd RET 0x10 */
return; }
case 0x84e8be0u: {
    {   /* 084e8be0 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8be0u; recomp_jump(c, 0x84e8be2u); return;
return; }
case 0x84e8be2u: {
    {   /* 084e8be2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8be2u; recomp_jump(c, 0x84e8be4u); return;
return; }
case 0x84e8be4u: {
    c->eip = 0x84e8be4u; recomp_jump(c, 0x84e8bdcu); return;  /* 084e8be4 JMP 0x84e8bdc */
return; }
case 0x84e8bebu: {
    c->r[7] = c->r[7];  /* 084e8beb MOV EDI,EDI */
    c->eip = 0x84e8bebu; recomp_jump(c, 0x84e8bedu); return;
return; }
case 0x84e8bedu: {
    {   /* 084e8bed PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8bedu; recomp_jump(c, 0x84e8beeu); return;
return; }
case 0x84e8beeu: {
    c->r[5] = c->r[4];  /* 084e8bee MOV EBP,ESP */
    c->eip = 0x84e8beeu; recomp_jump(c, 0x84e8bf0u); return;
return; }
case 0x84e8bf0u: {
    {   /* 084e8bf0 SUB ESP,0x20 */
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
    c->eip = 0x84e8bf0u; recomp_jump(c, 0x84e8bf3u); return;
return; }
case 0x84e8bf3u: {
    {   /* 084e8bf3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8bf3u; recomp_jump(c, 0x84e8bf4u); return;
return; }
case 0x84e8bf4u: {
    {   /* 084e8bf4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8bf4u; recomp_jump(c, 0x84e8bf6u); return;
return; }
case 0x84e8bf6u: {
    {   /* 084e8bf6 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x84e8bf6u; recomp_jump(c, 0x84e8bf9u); return;
return; }
case 0x84e8bf9u: {
    {   /* 084e8bf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8bf9u; recomp_jump(c, 0x84e8bfau); return;
return; }
default: __builtin_trap(); } }
void fn_084e8bfa(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8bfau: {
    {   /* 084e8bfa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8bfau; recomp_jump(c, 0x84e8bfbu); return;
return; }
case 0x84e8bfbu: {
    if (c->eflags_zf) { c->eip = 0x84e8bfbu; recomp_jump(c, 0x84e8c06u); return; }  /* 084e8bfb JE 0x84e8c06 */
    c->eip = 0x84e8bfbu; recomp_jump(c, 0x84e8bfdu); return;
return; }
case 0x84e8bfdu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0xbf800000u));  /* 084e8bfd MOV dword ptr [EBP + -0x8],0xbf800000 */
    c->eip = 0x84e8bfdu; recomp_jump(c, 0x84e8c04u); return;
return; }
case 0x84e8c04u: {
    c->eip = 0x84e8c04u; recomp_jump(c, 0x84e8c0bu); return;  /* 084e8c04 JMP 0x84e8c0b */
return; }
case 0x84e8c06u: {
    fpush(c, 0.0);  /* 084e8c06 FLDZ */
    c->eip = 0x84e8c06u; recomp_jump(c, 0x84e8c08u); return;
return; }
case 0x84e8c08u: {
    {   /* 084e8c08 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8c08u; recomp_jump(c, 0x84e8c0bu); return;
return; }
case 0x84e8c0bu: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e8c0b MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8c0bu; recomp_jump(c, 0x84e8c0eu); return;
return; }
case 0x84e8c0eu: {
    c->r[0] = rd32(c->r[6]);  /* 084e8c0e MOV EAX,dword ptr [ESI] */
    c->eip = 0x84e8c0eu; recomp_jump(c, 0x84e8c10u); return;
return; }
case 0x84e8c10u: {
    fpush(c, (double)rdf32(c->r[6]));  /* 084e8c10 FLD float ptr [ESI] */
    c->eip = 0x84e8c10u; recomp_jump(c, 0x84e8c12u); return;
return; }
case 0x84e8c12u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8c12 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8c12u; recomp_jump(c, 0x84e8c15u); return;
return; }
case 0x84e8c15u: {
    {   /* 084e8c15 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c15u; recomp_jump(c, 0x84e8c17u); return;
return; }
case 0x84e8c17u: {
    c->r[1] = (c->r[6] + c->r[2] * 4u);  /* 084e8c17 LEA ECX,dword ptr [ESI + EDX*0x4] */
    c->eip = 0x84e8c17u; recomp_jump(c, 0x84e8c1au); return;
return; }
case 0x84e8c1au: {
    fcom(c, ST(c, 0), (double)rdf32(c->r[1]));  /* 084e8c1a FCOM float ptr [ECX] */
    c->eip = 0x84e8c1au; recomp_jump(c, 0x84e8c1cu); return;
return; }
case 0x84e8c1cu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8c1c FNSTSW AX */
    c->eip = 0x84e8c1cu; recomp_jump(c, 0x84e8c1eu); return;
return; }
case 0x84e8c1eu: {
    {   /* 084e8c1e TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c1eu; recomp_jump(c, 0x84e8c21u); return;
return; }
case 0x84e8c21u: {
    if (!c->eflags_zf) { c->eip = 0x84e8c21u; recomp_jump(c, 0x84e8c29u); return; }  /* 084e8c21 JNE 0x84e8c29 */
    c->eip = 0x84e8c21u; recomp_jump(c, 0x84e8c23u); return;
return; }
case 0x84e8c23u: {
    fdrop(c);  /* 084e8c23 FSTP ST0 */
    c->eip = 0x84e8c23u; recomp_jump(c, 0x84e8c25u); return;
return; }
case 0x84e8c25u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e8c25 FLD float ptr [ECX] */
    c->eip = 0x84e8c25u; recomp_jump(c, 0x84e8c27u); return;
return; }
case 0x84e8c27u: {
    c->eip = 0x84e8c27u; recomp_jump(c, 0x84e8c3au); return;  /* 084e8c27 JMP 0x84e8c3a */
return; }
case 0x84e8c29u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e8c29 FLD float ptr [ECX] */
    c->eip = 0x84e8c29u; recomp_jump(c, 0x84e8c2bu); return;
return; }
case 0x84e8c2bu: {
    {   /* 084e8c2b FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x84e8c2bu; recomp_jump(c, 0x84e8c2eu); return;
return; }
case 0x84e8c2eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8c2e FNSTSW AX */
    c->eip = 0x84e8c2eu; recomp_jump(c, 0x84e8c30u); return;
return; }
case 0x84e8c30u: {
    {   /* 084e8c30 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c30u; recomp_jump(c, 0x84e8c33u); return;
return; }
case 0x84e8c33u: {
    if (!c->eflags_zf) { c->eip = 0x84e8c33u; recomp_jump(c, 0x84e8c3au); return; }  /* 084e8c33 JNE 0x84e8c3a */
    c->eip = 0x84e8c33u; recomp_jump(c, 0x84e8c35u); return;
return; }
case 0x84e8c35u: {
    c->r[0] = rd32(c->r[1]);  /* 084e8c35 MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e8c35u; recomp_jump(c, 0x84e8c37u); return;
return; }
case 0x84e8c37u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8c37 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8c37u; recomp_jump(c, 0x84e8c3au); return;
return; }
case 0x84e8c3au: {
    {   /* 084e8c3a INC EDX */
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
    c->eip = 0x84e8c3au; recomp_jump(c, 0x84e8c3bu); return;
return; }
case 0x84e8c3bu: {
    {   /* 084e8c3b CMP EDX,0x10 */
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
    c->eip = 0x84e8c3bu; recomp_jump(c, 0x84e8c3eu); return;
return; }
case 0x84e8c3eu: {
    if (c->eflags_cf) { c->eip = 0x84e8c3eu; recomp_jump(c, 0x84e8c17u); return; }  /* 084e8c3e JB 0x84e8c17 */
    c->eip = 0x84e8c3eu; recomp_jump(c, 0x84e8c40u); return;
return; }
case 0x84e8c40u: {
    fpush_st(c, 0);  /* 084e8c40 FLD ST0 */
    c->eip = 0x84e8c40u; recomp_jump(c, 0x84e8c42u); return;
return; }
case 0x84e8c42u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e8c42 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e8c42u; recomp_jump(c, 0x84e8c45u); return;
return; }
case 0x84e8c45u: {
    {   /* 084e8c45 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x84e8c45u; recomp_jump(c, 0x84e8c47u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8c47(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8c47u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8c47 FNSTSW AX */
    c->eip = 0x84e8c47u; recomp_jump(c, 0x84e8c49u); return;
return; }
case 0x84e8c49u: {
    {   /* 084e8c49 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c49u; recomp_jump(c, 0x84e8c4cu); return;
return; }
case 0x84e8c4cu: {
    if (!c->eflags_pf) { c->eip = 0x84e8c4cu; recomp_jump(c, 0x84e8c65u); return; }  /* 084e8c4c JNP 0x84e8c65 */
    c->eip = 0x84e8c4cu; recomp_jump(c, 0x84e8c4eu); return;
return; }
case 0x84e8c4eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e8c4e FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e8c4eu; recomp_jump(c, 0x84e8c51u); return;
return; }
case 0x84e8c51u: {
    fpush(c, (double)rdf32(0x8401304u));  /* 084e8c51 FLD float ptr [0x8401304] */
    c->eip = 0x84e8c51u; recomp_jump(c, 0x84e8c57u); return;
return; }
case 0x84e8c57u: {
    {   /* 084e8c57 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x84e8c57u; recomp_jump(c, 0x84e8c59u); return;
return; }
case 0x84e8c59u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8c59 FNSTSW AX */
    c->eip = 0x84e8c59u; recomp_jump(c, 0x84e8c5bu); return;
return; }
case 0x84e8c5bu: {
    {   /* 084e8c5b TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c5bu; recomp_jump(c, 0x84e8c5eu); return;
return; }
case 0x84e8c5eu: {
    if (!c->eflags_pf) { c->eip = 0x84e8c5eu; recomp_jump(c, 0x84e8c65u); return; }  /* 084e8c5e JNP 0x84e8c65 */
    c->eip = 0x84e8c5eu; recomp_jump(c, 0x84e8c60u); return;
return; }
case 0x84e8c60u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 084e8c60 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x84e8c60u; recomp_jump(c, 0x84e8c63u); return;
return; }
case 0x84e8c63u: {
    c->eip = 0x84e8c63u; recomp_jump(c, 0x84e8cbau); return;  /* 084e8c63 JMP 0x84e8cba */
return; }
case 0x84e8c65u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 084e8c65 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e8c65u; recomp_jump(c, 0x84e8c68u); return;
return; }
case 0x84e8c68u: {
    fdrop(c);  /* 084e8c68 FSTP ST0 */
    c->eip = 0x84e8c68u; recomp_jump(c, 0x84e8c6au); return;
return; }
case 0x84e8c6au: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 084e8c6a MOV dword ptr [EBP + -0x18],0x1 */
    c->eip = 0x84e8c6au; recomp_jump(c, 0x84e8c71u); return;
return; }
case 0x84e8c71u: {
    fpush(c, 1.0);  /* 084e8c71 FLD1 */
    c->eip = 0x84e8c71u; recomp_jump(c, 0x84e8c73u); return;
return; }
case 0x84e8c73u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8c73 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8c73u; recomp_jump(c, 0x84e8c76u); return;
return; }
case 0x84e8c76u: {
    {   /* 084e8c76 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c76u; recomp_jump(c, 0x84e8c78u); return;
return; }
case 0x84e8c78u: {
    c->r[1] = (c->r[6] + c->r[2] * 4u);  /* 084e8c78 LEA ECX,dword ptr [ESI + EDX*0x4] */
    c->eip = 0x84e8c78u; recomp_jump(c, 0x84e8c7bu); return;
return; }
case 0x84e8c7bu: {
    fcom(c, ST(c, 0), (double)rdf32(c->r[1]));  /* 084e8c7b FCOM float ptr [ECX] */
    c->eip = 0x84e8c7bu; recomp_jump(c, 0x84e8c7du); return;
return; }
case 0x84e8c7du: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8c7d FNSTSW AX */
    c->eip = 0x84e8c7du; recomp_jump(c, 0x84e8c7fu); return;
return; }
case 0x84e8c7fu: {
    {   /* 084e8c7f TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c7fu; recomp_jump(c, 0x84e8c82u); return;
return; }
case 0x84e8c82u: {
    if (!c->eflags_zf) { c->eip = 0x84e8c82u; recomp_jump(c, 0x84e8c94u); return; }  /* 084e8c82 JNE 0x84e8c94 */
    c->eip = 0x84e8c82u; recomp_jump(c, 0x84e8c84u); return;
return; }
case 0x84e8c84u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e8c84 FLD float ptr [ECX] */
    c->eip = 0x84e8c84u; recomp_jump(c, 0x84e8c86u); return;
return; }
case 0x84e8c86u: {
    {   /* 084e8c86 FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x84e8c86u; recomp_jump(c, 0x84e8c89u); return;
return; }
case 0x84e8c89u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8c89 FNSTSW AX */
    c->eip = 0x84e8c89u; recomp_jump(c, 0x84e8c8bu); return;
return; }
case 0x84e8c8bu: {
    {   /* 084e8c8b TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c8bu; recomp_jump(c, 0x84e8c8eu); return;
return; }
case 0x84e8c8eu: {
    if (!c->eflags_zf) { c->eip = 0x84e8c8eu; recomp_jump(c, 0x84e8c94u); return; }  /* 084e8c8e JNE 0x84e8c94 */
    c->eip = 0x84e8c8eu; recomp_jump(c, 0x84e8c90u); return;
return; }
case 0x84e8c90u: {
    fdrop(c);  /* 084e8c90 FSTP ST0 */
    c->eip = 0x84e8c90u; recomp_jump(c, 0x84e8c92u); return;
return; }
case 0x84e8c92u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e8c92 FLD float ptr [ECX] */
    c->eip = 0x84e8c92u; recomp_jump(c, 0x84e8c94u); return;
return; }
case 0x84e8c94u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e8c94 FLD float ptr [ECX] */
    c->eip = 0x84e8c94u; recomp_jump(c, 0x84e8c96u); return;
return; }
case 0x84e8c96u: {
    {   /* 084e8c96 FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x84e8c96u; recomp_jump(c, 0x84e8c99u); return;
return; }
case 0x84e8c99u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8c99 FNSTSW AX */
    c->eip = 0x84e8c99u; recomp_jump(c, 0x84e8c9bu); return;
return; }
default: __builtin_trap(); } }
void fn_084e8c9b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8c9bu: {
    {   /* 084e8c9b TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8c9bu; recomp_jump(c, 0x84e8c9eu); return;
return; }
case 0x84e8c9eu: {
    if (!c->eflags_zf) { c->eip = 0x84e8c9eu; recomp_jump(c, 0x84e8cb4u); return; }  /* 084e8c9e JNE 0x84e8cb4 */
    c->eip = 0x84e8c9eu; recomp_jump(c, 0x84e8ca0u); return;
return; }
case 0x84e8ca0u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e8ca0 FLD float ptr [ECX] */
    c->eip = 0x84e8ca0u; recomp_jump(c, 0x84e8ca2u); return;
return; }
case 0x84e8ca2u: {
    {   /* 084e8ca2 FCOMP float ptr [0x8401304] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401304u));
        fdrop(c);
    }
    c->eip = 0x84e8ca2u; recomp_jump(c, 0x84e8ca8u); return;
return; }
case 0x84e8ca8u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8ca8 FNSTSW AX */
    c->eip = 0x84e8ca8u; recomp_jump(c, 0x84e8caau); return;
return; }
case 0x84e8caau: {
    {   /* 084e8caa TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8caau; recomp_jump(c, 0x84e8cadu); return;
return; }
case 0x84e8cadu: {
    if (c->eflags_pf) { c->eip = 0x84e8cadu; recomp_jump(c, 0x84e8cb4u); return; }  /* 084e8cad JP 0x84e8cb4 */
    c->eip = 0x84e8cadu; recomp_jump(c, 0x84e8cafu); return;
return; }
case 0x84e8cafu: {
    c->r[0] = rd32(c->r[1]);  /* 084e8caf MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e8cafu; recomp_jump(c, 0x84e8cb1u); return;
return; }
case 0x84e8cb1u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8cb1 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8cb1u; recomp_jump(c, 0x84e8cb4u); return;
return; }
case 0x84e8cb4u: {
    {   /* 084e8cb4 INC EDX */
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
    c->eip = 0x84e8cb4u; recomp_jump(c, 0x84e8cb5u); return;
return; }
case 0x84e8cb5u: {
    {   /* 084e8cb5 CMP EDX,0x10 */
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
    c->eip = 0x84e8cb5u; recomp_jump(c, 0x84e8cb8u); return;
return; }
case 0x84e8cb8u: {
    if (c->eflags_cf) { c->eip = 0x84e8cb8u; recomp_jump(c, 0x84e8c78u); return; }  /* 084e8cb8 JB 0x84e8c78 */
    c->eip = 0x84e8cb8u; recomp_jump(c, 0x84e8cbau); return;
return; }
case 0x84e8cbau: {
    {   /* 084e8cba PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8cbau; recomp_jump(c, 0x84e8cbdu); return;
return; }
case 0x84e8cbdu: {
    {   /* 084e8cbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8cbdu; recomp_jump(c, 0x84e8cbeu); return;
return; }
case 0x84e8cbeu: {
    {   /* 084e8cbe FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8cbeu; recomp_jump(c, 0x84e8cc1u); return;
return; }
case 0x84e8cc1u: {
    {   /* 084e8cc1 CALL 0x84e8a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8cc6u);
        recomp_call(c, 0x84e8a00u);
    }
    c->eip = 0x84e8cc1u; recomp_jump(c, 0x84e8cc6u); return;
return; }
case 0x84e8cc6u: {
    {   /* 084e8cc6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8cc6u; recomp_jump(c, 0x84e8cc9u); return;
return; }
case 0x84e8cc9u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e8cc9 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e8cc9u; recomp_jump(c, 0x84e8cccu); return;
return; }
case 0x84e8cccu: {
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 084e8ccc MOVZX ESI,AL */
    c->eip = 0x84e8cccu; recomp_jump(c, 0x84e8ccfu); return;
return; }
case 0x84e8ccfu: {
    {   /* 084e8ccf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ccfu; recomp_jump(c, 0x84e8cd0u); return;
return; }
case 0x84e8cd0u: {
    {   /* 084e8cd0 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8cd0u; recomp_jump(c, 0x84e8cd3u); return;
return; }
case 0x84e8cd3u: {
    {   /* 084e8cd3 CALL 0x84e8a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8cd8u);
        recomp_call(c, 0x84e8a00u);
    }
    c->eip = 0x84e8cd3u; recomp_jump(c, 0x84e8cd8u); return;
return; }
case 0x84e8cd8u: {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 084e8cd8 MOVZX ECX,AL */
    c->eip = 0x84e8cd8u; recomp_jump(c, 0x84e8cdbu); return;
return; }
case 0x84e8cdbu: {
    c->r[0] = c->r[1];  /* 084e8cdb MOV EAX,ECX */
    c->eip = 0x84e8cdbu; recomp_jump(c, 0x84e8cddu); return;
return; }
case 0x84e8cddu: {
    {   /* 084e8cdd SUB EAX,ESI */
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
    c->eip = 0x84e8cddu; recomp_jump(c, 0x84e8cdfu); return;
return; }
case 0x84e8cdfu: {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 084e8cdf CDQ */
    c->eip = 0x84e8cdfu; recomp_jump(c, 0x84e8ce0u); return;
return; }
case 0x84e8ce0u: {
    {   /* 084e8ce0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ce0u; recomp_jump(c, 0x84e8ce2u); return;
return; }
case 0x84e8ce2u: {
    {   /* 084e8ce2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e8ce2u; recomp_jump(c, 0x84e8ce3u); return;
return; }
case 0x84e8ce3u: {
    idiv32(c, (uint32_t)(c->r[7]), 0x84e8ce3u);  /* 084e8ce3 IDIV EDI */
    c->eip = 0x84e8ce3u; recomp_jump(c, 0x84e8ce5u); return;
return; }
case 0x84e8ce5u: {
    c->r[2] = c->r[6];  /* 084e8ce5 MOV EDX,ESI */
    c->eip = 0x84e8ce5u; recomp_jump(c, 0x84e8ce7u); return;
return; }
case 0x84e8ce7u: {
    {   /* 084e8ce7 INC EAX */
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
    c->eip = 0x84e8ce7u; recomp_jump(c, 0x84e8ce8u); return;
return; }
case 0x84e8ce8u: {
    {   /* 084e8ce8 SUB EDX,EAX */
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
    c->eip = 0x84e8ce8u; recomp_jump(c, 0x84e8ceau); return;
return; }
default: __builtin_trap(); } }
void fn_084e8cea(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8ceau: {
    if (c->eflags_sf) { c->eip = 0x84e8ceau; recomp_jump(c, 0x84e8ceeu); return; }  /* 084e8cea JS 0x84e8cee */
    c->eip = 0x84e8ceau; recomp_jump(c, 0x84e8cecu); return;
return; }
case 0x84e8cecu: {
    c->r[3] = c->r[2];  /* 084e8cec MOV EBX,EDX */
    c->eip = 0x84e8cecu; recomp_jump(c, 0x84e8ceeu); return;
return; }
case 0x84e8ceeu: {
    c->r[2] = (c->r[0] + c->r[6]);  /* 084e8cee LEA EDX,dword ptr [EAX + ESI*0x1] */
    c->eip = 0x84e8ceeu; recomp_jump(c, 0x84e8cf1u); return;
return; }
case 0x84e8cf1u: {
    {   /* 084e8cf1 CMP ECX,EDX */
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
    c->eip = 0x84e8cf1u; recomp_jump(c, 0x84e8cf3u); return;
return; }
case 0x84e8cf3u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 084e8cf3 MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x84e8cf3u; recomp_jump(c, 0x84e8cf6u); return;
return; }
case 0x84e8cf6u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84e8cf6u; recomp_jump(c, 0x84e8cfbu); return; }  /* 084e8cf6 JL 0x84e8cfb */
    c->eip = 0x84e8cf6u; recomp_jump(c, 0x84e8cf8u); return;
return; }
case 0x84e8cf8u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 084e8cf8 MOV dword ptr [EBP + -0x10],EDX */
    c->eip = 0x84e8cf8u; recomp_jump(c, 0x84e8cfbu); return;
return; }
case 0x84e8cfbu: {
    c->r[2] = c->r[1];  /* 084e8cfb MOV EDX,ECX */
    c->eip = 0x84e8cfbu; recomp_jump(c, 0x84e8cfdu); return;
return; }
case 0x84e8cfdu: {
    {   /* 084e8cfd SUB EDX,EAX */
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
    c->eip = 0x84e8cfdu; recomp_jump(c, 0x84e8cffu); return;
return; }
case 0x84e8cffu: {
    {   /* 084e8cff CMP ESI,EDX */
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
    c->eip = 0x84e8cffu; recomp_jump(c, 0x84e8d01u); return;
return; }
case 0x84e8d01u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 084e8d01 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x84e8d01u; recomp_jump(c, 0x84e8d04u); return;
return; }
case 0x84e8d04u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x84e8d04u; recomp_jump(c, 0x84e8d09u); return; }  /* 084e8d04 JG 0x84e8d09 */
    c->eip = 0x84e8d04u; recomp_jump(c, 0x84e8d06u); return;
return; }
case 0x84e8d06u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 084e8d06 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x84e8d06u; recomp_jump(c, 0x84e8d09u); return;
return; }
case 0x84e8d09u: {
    {   /* 084e8d09 ADD ECX,EAX */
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
    c->eip = 0x84e8d09u; recomp_jump(c, 0x84e8d0bu); return;
return; }
case 0x84e8d0bu: {
    c->r[0] = 0xffu;  /* 084e8d0b MOV EAX,0xff */
    c->eip = 0x84e8d0bu; recomp_jump(c, 0x84e8d10u); return;
return; }
case 0x84e8d10u: {
    {   /* 084e8d10 CMP ECX,EAX */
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
    c->eip = 0x84e8d10u; recomp_jump(c, 0x84e8d12u); return;
return; }
case 0x84e8d12u: {
    c->r[7] = c->r[0];  /* 084e8d12 MOV EDI,EAX */
    c->eip = 0x84e8d12u; recomp_jump(c, 0x84e8d14u); return;
return; }
case 0x84e8d14u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x84e8d14u; recomp_jump(c, 0x84e8d18u); return; }  /* 084e8d14 JG 0x84e8d18 */
    c->eip = 0x84e8d14u; recomp_jump(c, 0x84e8d16u); return;
return; }
case 0x84e8d16u: {
    c->r[7] = c->r[1];  /* 084e8d16 MOV EDI,ECX */
    c->eip = 0x84e8d16u; recomp_jump(c, 0x84e8d18u); return;
return; }
case 0x84e8d18u: {
    {   /* 084e8d18 CMP EBX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8d18u; recomp_jump(c, 0x84e8d1bu); return;
return; }
case 0x84e8d1bu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x7f7fffffu));  /* 084e8d1b MOV dword ptr [EBP + -0x1c],0x7f7fffff */
    c->eip = 0x84e8d1bu; recomp_jump(c, 0x84e8d22u); return;
return; }
case 0x84e8d22u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 084e8d22 MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x84e8d22u; recomp_jump(c, 0x84e8d25u); return;
return; }
case 0x84e8d25u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x84e8d25u; recomp_jump(c, 0x84e8d91u); return; }  /* 084e8d25 JG 0x84e8d91 */
    c->eip = 0x84e8d25u; recomp_jump(c, 0x84e8d27u); return;
return; }
case 0x84e8d27u: {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 084e8d27 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x84e8d27u; recomp_jump(c, 0x84e8d2au); return;
return; }
case 0x84e8d2au: {
    {   /* 084e8d2a CMP EAX,EDI */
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
    c->eip = 0x84e8d2au; recomp_jump(c, 0x84e8d2cu); return;
return; }
case 0x84e8d2cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e8d2c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e8d2cu; recomp_jump(c, 0x84e8d2fu); return;
return; }
case 0x84e8d2fu: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x84e8d2fu; recomp_jump(c, 0x84e8d86u); return; }  /* 084e8d2f JG 0x84e8d86 */
    c->eip = 0x84e8d2fu; recomp_jump(c, 0x84e8d31u); return;
return; }
case 0x84e8d31u: {
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 084e8d31 MOV EBX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e8d31u; recomp_jump(c, 0x84e8d34u); return;
return; }
case 0x84e8d34u: {
    {   /* 084e8d34 CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8d34u; recomp_jump(c, 0x84e8d37u); return;
return; }
case 0x84e8d37u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x84e8d37u; recomp_jump(c, 0x84e8d7eu); return; }  /* 084e8d37 JG 0x84e8d7e */
    c->eip = 0x84e8d37u; recomp_jump(c, 0x84e8d39u); return;
return; }
case 0x84e8d39u: {
    {   /* 084e8d39 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    c->eip = 0x84e8d39u; recomp_jump(c, 0x84e8d3du); return;
return; }
case 0x84e8d3du: {
    if (c->eflags_zf) { c->eip = 0x84e8d3du; recomp_jump(c, 0x84e8d47u); return; }  /* 084e8d3d JE 0x84e8d47 */
    c->eip = 0x84e8d3du; recomp_jump(c, 0x84e8d3fu); return;
return; }
default: __builtin_trap(); } }
void fn_084e8d3f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8d3fu: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffffcu))) & 0xffu);  /* 084e8d3f MOV AL,byte ptr [EBP + -0x4] */
    c->eip = 0x84e8d3fu; recomp_jump(c, 0x84e8d42u); return;
return; }
case 0x84e8d42u: {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)((uint8_t)c->r[0]));  /* 084e8d42 MOV byte ptr [EBP + -0xc],AL */
    c->eip = 0x84e8d42u; recomp_jump(c, 0x84e8d45u); return;
return; }
case 0x84e8d45u: {
    c->eip = 0x84e8d45u; recomp_jump(c, 0x84e8d4du); return;  /* 084e8d45 JMP 0x84e8d4d */
return; }
case 0x84e8d47u: {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)((uint8_t)c->r[3]));  /* 084e8d47 MOV byte ptr [EBP + -0xc],BL */
    c->eip = 0x84e8d47u; recomp_jump(c, 0x84e8d4au); return;
return; }
case 0x84e8d4au: {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffffcu))) & 0xffu);  /* 084e8d4a MOV BL,byte ptr [EBP + -0x4] */
    c->eip = 0x84e8d4au; recomp_jump(c, 0x84e8d4du); return;
return; }
case 0x84e8d4du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 084e8d4d FLD float ptr [EBP + -0x1c] */
    c->eip = 0x84e8d4du; recomp_jump(c, 0x84e8d50u); return;
return; }
case 0x84e8d50u: {
    {   /* 084e8d50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8d50u; recomp_jump(c, 0x84e8d51u); return;
return; }
case 0x84e8d51u: {
    {   /* 084e8d51 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8d51u; recomp_jump(c, 0x84e8d54u); return;
return; }
case 0x84e8d54u: {
    {   /* 084e8d54 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8d54u; recomp_jump(c, 0x84e8d57u); return;
return; }
case 0x84e8d57u: {
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 084e8d57 LEA ESI,dword ptr [EBP + -0x20] */
    c->eip = 0x84e8d57u; recomp_jump(c, 0x84e8d5au); return;
return; }
case 0x84e8d5au: {
    {   /* 084e8d5a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8d5au; recomp_jump(c, 0x84e8d5du); return;
return; }
case 0x84e8d5du: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 084e8d5d MOV CL,BL */
    c->eip = 0x84e8d5du; recomp_jump(c, 0x84e8d5fu); return;
return; }
case 0x84e8d5fu: {
    {   /* 084e8d5f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8d5fu; recomp_jump(c, 0x84e8d62u); return;
return; }
case 0x84e8d62u: {
    {   /* 084e8d62 CALL 0x84e8a68 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8d67u);
        recomp_call(c, 0x84e8a68u);
    }
    c->eip = 0x84e8d62u; recomp_jump(c, 0x84e8d67u); return;
return; }
case 0x84e8d67u: {
    {   /* 084e8d67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8d67u; recomp_jump(c, 0x84e8d69u); return;
return; }
case 0x84e8d69u: {
    if (c->eflags_zf) { c->eip = 0x84e8d69u; recomp_jump(c, 0x84e8d7eu); return; }  /* 084e8d69 JE 0x84e8d7e */
    c->eip = 0x84e8d69u; recomp_jump(c, 0x84e8d6bu); return;
return; }
case 0x84e8d6bu: {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 084e8d6b MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x84e8d6bu; recomp_jump(c, 0x84e8d6eu); return;
return; }
case 0x84e8d6eu: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff4u))) & 0xffu);  /* 084e8d6e MOV CL,byte ptr [EBP + -0xc] */
    c->eip = 0x84e8d6eu; recomp_jump(c, 0x84e8d71u); return;
return; }
case 0x84e8d71u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 084e8d71 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x84e8d71u; recomp_jump(c, 0x84e8d74u); return;
return; }
case 0x84e8d74u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e8d74 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e8d74u; recomp_jump(c, 0x84e8d77u); return;
return; }
case 0x84e8d77u: {
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 084e8d77 MOV byte ptr [EAX],CL */
    c->eip = 0x84e8d77u; recomp_jump(c, 0x84e8d79u); return;
return; }
case 0x84e8d79u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 084e8d79 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e8d79u; recomp_jump(c, 0x84e8d7cu); return;
return; }
case 0x84e8d7cu: {
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 084e8d7c MOV byte ptr [EAX],BL */
    c->eip = 0x84e8d7cu; recomp_jump(c, 0x84e8d7eu); return;
return; }
case 0x84e8d7eu: {
    {   /* 084e8d7e INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x84e8d7eu; recomp_jump(c, 0x84e8d81u); return;
return; }
case 0x84e8d81u: {
    {   /* 084e8d81 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x84e8d81u; recomp_jump(c, 0x84e8d84u); return;
return; }
case 0x84e8d84u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x84e8d84u; recomp_jump(c, 0x84e8d31u); return; }  /* 084e8d84 JLE 0x84e8d31 */
    c->eip = 0x84e8d84u; recomp_jump(c, 0x84e8d86u); return;
return; }
case 0x84e8d86u: {
    {   /* 084e8d86 INC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x84e8d86u; recomp_jump(c, 0x84e8d89u); return;
return; }
case 0x84e8d89u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 084e8d89 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e8d89u; recomp_jump(c, 0x84e8d8cu); return;
return; }
case 0x84e8d8cu: {
    {   /* 084e8d8c CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8d8cu; recomp_jump(c, 0x84e8d8fu); return;
return; }
case 0x84e8d8fu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x84e8d8fu; recomp_jump(c, 0x84e8d27u); return; }  /* 084e8d8f JLE 0x84e8d27 */
    c->eip = 0x84e8d8fu; recomp_jump(c, 0x84e8d91u); return;
return; }
case 0x84e8d91u: {
    {   /* 084e8d91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e8d91u; recomp_jump(c, 0x84e8d92u); return;
return; }
case 0x84e8d92u: {
    {   /* 084e8d92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e8d92u; recomp_jump(c, 0x84e8d93u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8d93(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8d93u: {
    {   /* 084e8d93 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e8d93u; recomp_jump(c, 0x84e8d94u); return;
return; }
case 0x84e8d94u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8d94 LEAVE */
    c->eip = 0x84e8d94u; recomp_jump(c, 0x84e8d95u); return;
return; }
case 0x84e8d95u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 084e8d95 RET 0x10 */
return; }
case 0x84e8d9du: {
    c->r[7] = c->r[7];  /* 084e8d9d MOV EDI,EDI */
    c->eip = 0x84e8d9du; recomp_jump(c, 0x84e8d9fu); return;
return; }
case 0x84e8d9fu: {
    {   /* 084e8d9f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8d9fu; recomp_jump(c, 0x84e8da0u); return;
return; }
case 0x84e8da0u: {
    c->r[5] = c->r[4];  /* 084e8da0 MOV EBP,ESP */
    c->eip = 0x84e8da0u; recomp_jump(c, 0x84e8da2u); return;
return; }
case 0x84e8da2u: {
    {   /* 084e8da2 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8da2u; recomp_jump(c, 0x84e8da5u); return;
return; }
case 0x84e8da5u: {
    {   /* 084e8da5 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8da5u; recomp_jump(c, 0x84e8da8u); return;
return; }
case 0x84e8da8u: {
    {   /* 084e8da8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8da8u; recomp_jump(c, 0x84e8dabu); return;
return; }
case 0x84e8dabu: {
    {   /* 084e8dab PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8dabu; recomp_jump(c, 0x84e8daeu); return;
return; }
case 0x84e8daeu: {
    {   /* 084e8dae CALL 0x84e8beb */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8db3u);
        recomp_call(c, 0x84e8bebu);
    }
    c->eip = 0x84e8daeu; recomp_jump(c, 0x84e8db3u); return;
return; }
case 0x84e8db3u: {
    {   /* 084e8db3 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8db3u; recomp_jump(c, 0x84e8db6u); return;
return; }
case 0x84e8db6u: {
    {   /* 084e8db6 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8db6u; recomp_jump(c, 0x84e8db9u); return;
return; }
case 0x84e8db9u: {
    {   /* 084e8db9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8db9u; recomp_jump(c, 0x84e8dbcu); return;
return; }
case 0x84e8dbcu: {
    {   /* 084e8dbc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8dbcu; recomp_jump(c, 0x84e8dbfu); return;
return; }
case 0x84e8dbfu: {
    {   /* 084e8dbf CALL 0x84e8beb */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8dc4u);
        recomp_call(c, 0x84e8bebu);
    }
    c->eip = 0x84e8dbfu; recomp_jump(c, 0x84e8dc4u); return;
return; }
case 0x84e8dc4u: {
    {   /* 084e8dc4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84e8dc4u; recomp_jump(c, 0x84e8dc5u); return;
return; }
case 0x84e8dc5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 084e8dc5 RET 0x1c */
return; }
case 0x84e8dcdu: {
    c->r[7] = c->r[7];  /* 084e8dcd MOV EDI,EDI */
    c->eip = 0x84e8dcdu; recomp_jump(c, 0x84e8dcfu); return;
return; }
case 0x84e8dcfu: {
    {   /* 084e8dcf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8dcfu; recomp_jump(c, 0x84e8dd0u); return;
return; }
case 0x84e8dd0u: {
    c->r[5] = c->r[4];  /* 084e8dd0 MOV EBP,ESP */
    c->eip = 0x84e8dd0u; recomp_jump(c, 0x84e8dd2u); return;
return; }
case 0x84e8dd2u: {
    {   /* 084e8dd2 SUB ESP,0x28 */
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
    c->eip = 0x84e8dd2u; recomp_jump(c, 0x84e8dd5u); return;
return; }
case 0x84e8dd5u: {
    {   /* 084e8dd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8dd5u; recomp_jump(c, 0x84e8dd6u); return;
return; }
case 0x84e8dd6u: {
    {   /* 084e8dd6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8dd6u; recomp_jump(c, 0x84e8dd8u); return;
return; }
case 0x84e8dd8u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 084e8dd8 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8dd8u; recomp_jump(c, 0x84e8ddbu); return;
return; }
case 0x84e8ddbu: {
    {   /* 084e8ddb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ddbu; recomp_jump(c, 0x84e8ddcu); return;
return; }
case 0x84e8ddcu: {
    {   /* 084e8ddc CALL 0x84e87b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8de1u);
        recomp_call(c, 0x84e87b4u);
    }
    c->eip = 0x84e8ddcu; recomp_jump(c, 0x84e8de1u); return;
return; }
case 0x84e8de1u: {
    {   /* 084e8de1 FSTP float ptr [EBP + ESI*0x4 + -0x28] */
        wrf32((c->r[5] + c->r[6] * 4u + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8de1u; recomp_jump(c, 0x84e8de5u); return;
return; }
case 0x84e8de5u: {
    {   /* 084e8de5 INC ESI */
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
    c->eip = 0x84e8de5u; recomp_jump(c, 0x84e8de6u); return;
return; }
case 0x84e8de6u: {
    {   /* 084e8de6 CMP ESI,0x8 */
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
    c->eip = 0x84e8de6u; recomp_jump(c, 0x84e8de9u); return;
return; }
case 0x84e8de9u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84e8de9u; recomp_jump(c, 0x84e8dd8u); return; }  /* 084e8de9 JL 0x84e8dd8 */
    c->eip = 0x84e8de9u; recomp_jump(c, 0x84e8debu); return;
return; }
case 0x84e8debu: {
    {   /* 084e8deb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8debu; recomp_jump(c, 0x84e8dedu); return;
return; }
default: __builtin_trap(); } }
void fn_084e8ded(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8dedu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e8ded MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e8dedu; recomp_jump(c, 0x84e8df0u); return;
return; }
case 0x84e8df0u: {
    fpush(c, (double)rdf32((c->r[0] + c->r[6] * 4u)));  /* 084e8df0 FLD float ptr [EAX + ESI*0x4] */
    c->eip = 0x84e8df0u; recomp_jump(c, 0x84e8df3u); return;
return; }
case 0x84e8df3u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x47c35000u));  /* 084e8df3 MOV dword ptr [EBP + -0x4],0x47c35000 */
    c->eip = 0x84e8df3u; recomp_jump(c, 0x84e8dfau); return;
return; }
case 0x84e8dfau: {
    {   /* 084e8dfa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8dfau; recomp_jump(c, 0x84e8dfcu); return;
return; }
case 0x84e8dfcu: {
    fpush(c, (double)rdf32((c->r[5] + c->r[1] * 4u + 0xffffffd8u)));  /* 084e8dfc FLD float ptr [EBP + ECX*0x4 + -0x28] */
    c->eip = 0x84e8dfcu; recomp_jump(c, 0x84e8e00u); return;
return; }
case 0x84e8e00u: {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 084e8e00 FSUB ST1 */
    c->eip = 0x84e8e00u; recomp_jump(c, 0x84e8e02u); return;
return; }
case 0x84e8e02u: {
    fset(c, 0, fabs(ST(c, 0)));  /* 084e8e02 FABS */
    c->eip = 0x84e8e02u; recomp_jump(c, 0x84e8e04u); return;
return; }
case 0x84e8e04u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e8e04 FCOM float ptr [EBP + -0x4] */
    c->eip = 0x84e8e04u; recomp_jump(c, 0x84e8e07u); return;
return; }
case 0x84e8e07u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8e07 FNSTSW AX */
    c->eip = 0x84e8e07u; recomp_jump(c, 0x84e8e09u); return;
return; }
case 0x84e8e09u: {
    {   /* 084e8e09 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8e09u; recomp_jump(c, 0x84e8e0cu); return;
return; }
case 0x84e8e0cu: {
    if (c->eflags_pf) { c->eip = 0x84e8e0cu; recomp_jump(c, 0x84e8e16u); return; }  /* 084e8e0c JP 0x84e8e16 */
    c->eip = 0x84e8e0cu; recomp_jump(c, 0x84e8e0eu); return;
return; }
case 0x84e8e0eu: {
    {   /* 084e8e0e FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8e0eu; recomp_jump(c, 0x84e8e11u); return;
return; }
case 0x84e8e11u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 084e8e11 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x84e8e11u; recomp_jump(c, 0x84e8e14u); return;
return; }
case 0x84e8e14u: {
    c->eip = 0x84e8e14u; recomp_jump(c, 0x84e8e18u); return;  /* 084e8e14 JMP 0x84e8e18 */
return; }
case 0x84e8e16u: {
    fdrop(c);  /* 084e8e16 FSTP ST0 */
    c->eip = 0x84e8e16u; recomp_jump(c, 0x84e8e18u); return;
return; }
case 0x84e8e18u: {
    {   /* 084e8e18 INC ECX */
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
    c->eip = 0x84e8e18u; recomp_jump(c, 0x84e8e19u); return;
return; }
case 0x84e8e19u: {
    {   /* 084e8e19 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8e19u; recomp_jump(c, 0x84e8e1cu); return;
return; }
case 0x84e8e1cu: {
    if (c->eflags_cf) { c->eip = 0x84e8e1cu; recomp_jump(c, 0x84e8dfcu); return; }  /* 084e8e1c JB 0x84e8dfc */
    c->eip = 0x84e8e1cu; recomp_jump(c, 0x84e8e1eu); return;
return; }
case 0x84e8e1eu: {
    {   /* 084e8e1e PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8e1eu; recomp_jump(c, 0x84e8e21u); return;
return; }
case 0x84e8e21u: {
    fdrop(c);  /* 084e8e21 FSTP ST0 */
    c->eip = 0x84e8e21u; recomp_jump(c, 0x84e8e23u); return;
return; }
case 0x84e8e23u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 084e8e23 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8e23u; recomp_jump(c, 0x84e8e26u); return;
return; }
case 0x84e8e26u: {
    {   /* 084e8e26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8e26u; recomp_jump(c, 0x84e8e27u); return;
return; }
case 0x84e8e27u: {
    {   /* 084e8e27 CALL 0x84e89c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8e2cu);
        recomp_call(c, 0x84e89c9u);
    }
    c->eip = 0x84e8e27u; recomp_jump(c, 0x84e8e2cu); return;
return; }
case 0x84e8e2cu: {
    {   /* 084e8e2c INC ESI */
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
    c->eip = 0x84e8e2cu; recomp_jump(c, 0x84e8e2du); return;
return; }
case 0x84e8e2du: {
    {   /* 084e8e2d CMP ESI,0x10 */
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
    c->eip = 0x84e8e2du; recomp_jump(c, 0x84e8e30u); return;
return; }
case 0x84e8e30u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84e8e30u; recomp_jump(c, 0x84e8dedu); return; }  /* 084e8e30 JL 0x84e8ded */
    c->eip = 0x84e8e30u; recomp_jump(c, 0x84e8e32u); return;
return; }
case 0x84e8e32u: {
    {   /* 084e8e32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e8e32u; recomp_jump(c, 0x84e8e33u); return;
return; }
case 0x84e8e33u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8e33 LEAVE */
    c->eip = 0x84e8e33u; recomp_jump(c, 0x84e8e34u); return;
return; }
case 0x84e8e34u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084e8e34 RET 0x8 */
return; }
case 0x84e8e3cu: {
    c->r[7] = c->r[7];  /* 084e8e3c MOV EDI,EDI */
    c->eip = 0x84e8e3cu; recomp_jump(c, 0x84e8e3eu); return;
return; }
case 0x84e8e3eu: {
    {   /* 084e8e3e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8e3eu; recomp_jump(c, 0x84e8e3fu); return;
return; }
case 0x84e8e3fu: {
    c->r[5] = c->r[4];  /* 084e8e3f MOV EBP,ESP */
    c->eip = 0x84e8e3fu; recomp_jump(c, 0x84e8e41u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8e41(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8e41u: {
    {   /* 084e8e41 SUB ESP,0x28 */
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
    c->eip = 0x84e8e41u; recomp_jump(c, 0x84e8e44u); return;
return; }
case 0x84e8e44u: {
    {   /* 084e8e44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8e44u; recomp_jump(c, 0x84e8e45u); return;
return; }
case 0x84e8e45u: {
    {   /* 084e8e45 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8e45u; recomp_jump(c, 0x84e8e47u); return;
return; }
case 0x84e8e47u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 084e8e47 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8e47u; recomp_jump(c, 0x84e8e4au); return;
return; }
case 0x84e8e4au: {
    {   /* 084e8e4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8e4au; recomp_jump(c, 0x84e8e4bu); return;
return; }
case 0x84e8e4bu: {
    {   /* 084e8e4b CALL 0x84e88c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8e50u);
        recomp_call(c, 0x84e88c9u);
    }
    c->eip = 0x84e8e4bu; recomp_jump(c, 0x84e8e50u); return;
return; }
case 0x84e8e50u: {
    {   /* 084e8e50 FSTP float ptr [EBP + ESI*0x4 + -0x28] */
        wrf32((c->r[5] + c->r[6] * 4u + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8e50u; recomp_jump(c, 0x84e8e54u); return;
return; }
case 0x84e8e54u: {
    {   /* 084e8e54 INC ESI */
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
    c->eip = 0x84e8e54u; recomp_jump(c, 0x84e8e55u); return;
return; }
case 0x84e8e55u: {
    {   /* 084e8e55 CMP ESI,0x8 */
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
    c->eip = 0x84e8e55u; recomp_jump(c, 0x84e8e58u); return;
return; }
case 0x84e8e58u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84e8e58u; recomp_jump(c, 0x84e8e47u); return; }  /* 084e8e58 JL 0x84e8e47 */
    c->eip = 0x84e8e58u; recomp_jump(c, 0x84e8e5au); return;
return; }
case 0x84e8e5au: {
    {   /* 084e8e5a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8e5au; recomp_jump(c, 0x84e8e5cu); return;
return; }
case 0x84e8e5cu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e8e5c MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e8e5cu; recomp_jump(c, 0x84e8e5fu); return;
return; }
case 0x84e8e5fu: {
    fpush(c, (double)rdf32((c->r[0] + c->r[6] * 4u)));  /* 084e8e5f FLD float ptr [EAX + ESI*0x4] */
    c->eip = 0x84e8e5fu; recomp_jump(c, 0x84e8e62u); return;
return; }
case 0x84e8e62u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x47c35000u));  /* 084e8e62 MOV dword ptr [EBP + -0x4],0x47c35000 */
    c->eip = 0x84e8e62u; recomp_jump(c, 0x84e8e69u); return;
return; }
case 0x84e8e69u: {
    {   /* 084e8e69 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8e69u; recomp_jump(c, 0x84e8e6bu); return;
return; }
case 0x84e8e6bu: {
    fpush(c, (double)rdf32((c->r[5] + c->r[1] * 4u + 0xffffffd8u)));  /* 084e8e6b FLD float ptr [EBP + ECX*0x4 + -0x28] */
    c->eip = 0x84e8e6bu; recomp_jump(c, 0x84e8e6fu); return;
return; }
case 0x84e8e6fu: {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 084e8e6f FSUB ST1 */
    c->eip = 0x84e8e6fu; recomp_jump(c, 0x84e8e71u); return;
return; }
case 0x84e8e71u: {
    fset(c, 0, fabs(ST(c, 0)));  /* 084e8e71 FABS */
    c->eip = 0x84e8e71u; recomp_jump(c, 0x84e8e73u); return;
return; }
case 0x84e8e73u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e8e73 FCOM float ptr [EBP + -0x4] */
    c->eip = 0x84e8e73u; recomp_jump(c, 0x84e8e76u); return;
return; }
case 0x84e8e76u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e8e76 FNSTSW AX */
    c->eip = 0x84e8e76u; recomp_jump(c, 0x84e8e78u); return;
return; }
case 0x84e8e78u: {
    {   /* 084e8e78 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8e78u; recomp_jump(c, 0x84e8e7bu); return;
return; }
case 0x84e8e7bu: {
    if (c->eflags_pf) { c->eip = 0x84e8e7bu; recomp_jump(c, 0x84e8e85u); return; }  /* 084e8e7b JP 0x84e8e85 */
    c->eip = 0x84e8e7bu; recomp_jump(c, 0x84e8e7du); return;
return; }
case 0x84e8e7du: {
    {   /* 084e8e7d FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8e7du; recomp_jump(c, 0x84e8e80u); return;
return; }
case 0x84e8e80u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 084e8e80 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x84e8e80u; recomp_jump(c, 0x84e8e83u); return;
return; }
case 0x84e8e83u: {
    c->eip = 0x84e8e83u; recomp_jump(c, 0x84e8e87u); return;  /* 084e8e83 JMP 0x84e8e87 */
return; }
case 0x84e8e85u: {
    fdrop(c);  /* 084e8e85 FSTP ST0 */
    c->eip = 0x84e8e85u; recomp_jump(c, 0x84e8e87u); return;
return; }
case 0x84e8e87u: {
    {   /* 084e8e87 INC ECX */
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
    c->eip = 0x84e8e87u; recomp_jump(c, 0x84e8e88u); return;
return; }
case 0x84e8e88u: {
    {   /* 084e8e88 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8e88u; recomp_jump(c, 0x84e8e8bu); return;
return; }
case 0x84e8e8bu: {
    if (c->eflags_cf) { c->eip = 0x84e8e8bu; recomp_jump(c, 0x84e8e6bu); return; }  /* 084e8e8b JB 0x84e8e6b */
    c->eip = 0x84e8e8bu; recomp_jump(c, 0x84e8e8du); return;
return; }
case 0x84e8e8du: {
    {   /* 084e8e8d PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8e8du; recomp_jump(c, 0x84e8e90u); return;
return; }
case 0x84e8e90u: {
    fdrop(c);  /* 084e8e90 FSTP ST0 */
    c->eip = 0x84e8e90u; recomp_jump(c, 0x84e8e92u); return;
return; }
case 0x84e8e92u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 084e8e92 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8e92u; recomp_jump(c, 0x84e8e95u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8e95(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8e95u: {
    {   /* 084e8e95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8e95u; recomp_jump(c, 0x84e8e96u); return;
return; }
case 0x84e8e96u: {
    {   /* 084e8e96 CALL 0x84e89c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8e9bu);
        recomp_call(c, 0x84e89c9u);
    }
    c->eip = 0x84e8e96u; recomp_jump(c, 0x84e8e9bu); return;
return; }
case 0x84e8e9bu: {
    {   /* 084e8e9b INC ESI */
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
    c->eip = 0x84e8e9bu; recomp_jump(c, 0x84e8e9cu); return;
return; }
case 0x84e8e9cu: {
    {   /* 084e8e9c CMP ESI,0x10 */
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
    c->eip = 0x84e8e9cu; recomp_jump(c, 0x84e8e9fu); return;
return; }
case 0x84e8e9fu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84e8e9fu; recomp_jump(c, 0x84e8e5cu); return; }  /* 084e8e9f JL 0x84e8e5c */
    c->eip = 0x84e8e9fu; recomp_jump(c, 0x84e8ea1u); return;
return; }
case 0x84e8ea1u: {
    {   /* 084e8ea1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e8ea1u; recomp_jump(c, 0x84e8ea2u); return;
return; }
case 0x84e8ea2u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8ea2 LEAVE */
    c->eip = 0x84e8ea2u; recomp_jump(c, 0x84e8ea3u); return;
return; }
case 0x84e8ea3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084e8ea3 RET 0x8 */
return; }
case 0x84e8eabu: {
    c->r[7] = c->r[7];  /* 084e8eab MOV EDI,EDI */
    c->eip = 0x84e8eabu; recomp_jump(c, 0x84e8eadu); return;
return; }
case 0x84e8eadu: {
    {   /* 084e8ead PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8eadu; recomp_jump(c, 0x84e8eaeu); return;
return; }
case 0x84e8eaeu: {
    c->r[5] = c->r[4];  /* 084e8eae MOV EBP,ESP */
    c->eip = 0x84e8eaeu; recomp_jump(c, 0x84e8eb0u); return;
return; }
case 0x84e8eb0u: {
    {   /* 084e8eb0 SUB ESP,0x40 */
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
    c->eip = 0x84e8eb0u; recomp_jump(c, 0x84e8eb3u); return;
return; }
case 0x84e8eb3u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e8eb3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e8eb3u; recomp_jump(c, 0x84e8eb6u); return;
return; }
case 0x84e8eb6u: {
    {   /* 084e8eb6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8eb6u; recomp_jump(c, 0x84e8eb8u); return;
return; }
case 0x84e8eb8u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084e8eb8 FLD float ptr [EAX] */
    c->eip = 0x84e8eb8u; recomp_jump(c, 0x84e8ebau); return;
return; }
case 0x84e8ebau: {
    {   /* 084e8eba INC ECX */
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
    c->eip = 0x84e8ebau; recomp_jump(c, 0x84e8ebbu); return;
return; }
case 0x84e8ebbu: {
    {   /* 084e8ebb FSTP float ptr [EBP + ECX*0x4 + -0x44] */
        wrf32((c->r[5] + c->r[1] * 4u + 0xffffffbcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8ebbu; recomp_jump(c, 0x84e8ebfu); return;
return; }
case 0x84e8ebfu: {
    {   /* 084e8ebf ADD EAX,0x10 */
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
    c->eip = 0x84e8ebfu; recomp_jump(c, 0x84e8ec2u); return;
return; }
case 0x84e8ec2u: {
    {   /* 084e8ec2 CMP ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8ec2u; recomp_jump(c, 0x84e8ec5u); return;
return; }
case 0x84e8ec5u: {
    if (c->eflags_cf) { c->eip = 0x84e8ec5u; recomp_jump(c, 0x84e8eb8u); return; }  /* 084e8ec5 JB 0x84e8eb8 */
    c->eip = 0x84e8ec5u; recomp_jump(c, 0x84e8ec7u); return;
return; }
case 0x84e8ec7u: {
    {   /* 084e8ec7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ec7u; recomp_jump(c, 0x84e8ec8u); return;
return; }
case 0x84e8ec8u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e8ec8 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8ec8u; recomp_jump(c, 0x84e8ecbu); return;
return; }
case 0x84e8ecbu: {
    c->r[0] = (c->r[6] + 0x1u);  /* 084e8ecb LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x84e8ecbu; recomp_jump(c, 0x84e8eceu); return;
return; }
case 0x84e8eceu: {
    {   /* 084e8ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8eceu; recomp_jump(c, 0x84e8ecfu); return;
return; }
case 0x84e8ecfu: {
    {   /* 084e8ecf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ecfu; recomp_jump(c, 0x84e8ed0u); return;
return; }
case 0x84e8ed0u: {
    {   /* 084e8ed0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ed0u; recomp_jump(c, 0x84e8ed2u); return;
return; }
case 0x84e8ed2u: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8ed2 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8ed2u; recomp_jump(c, 0x84e8ed5u); return;
return; }
case 0x84e8ed5u: {
    {   /* 084e8ed5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ed5u; recomp_jump(c, 0x84e8ed6u); return;
return; }
case 0x84e8ed6u: {
    {   /* 084e8ed6 CALL 0x84e8beb */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8edbu);
        recomp_call(c, 0x84e8bebu);
    }
    c->eip = 0x84e8ed6u; recomp_jump(c, 0x84e8edbu); return;
return; }
case 0x84e8edbu: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8edb LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8edbu; recomp_jump(c, 0x84e8edeu); return;
return; }
case 0x84e8edeu: {
    {   /* 084e8ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8edeu; recomp_jump(c, 0x84e8edfu); return;
return; }
case 0x84e8edfu: {
    {   /* 084e8edf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8edfu; recomp_jump(c, 0x84e8ee0u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8ee0(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8ee0u: {
    {   /* 084e8ee0 CALL 0x84e8dcd */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8ee5u);
        recomp_call(c, 0x84e8dcdu);
    }
    c->eip = 0x84e8ee0u; recomp_jump(c, 0x84e8ee5u); return;
return; }
case 0x84e8ee5u: {
    {   /* 084e8ee5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8ee5u; recomp_jump(c, 0x84e8ee7u); return;
return; }
case 0x84e8ee7u: {
    {   /* 084e8ee7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e8ee7u; recomp_jump(c, 0x84e8ee8u); return;
return; }
case 0x84e8ee8u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8ee8 LEAVE */
    c->eip = 0x84e8ee8u; recomp_jump(c, 0x84e8ee9u); return;
return; }
case 0x84e8ee9u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 084e8ee9 RET 0xc */
return; }
case 0x84e8ef1u: {
    c->r[7] = c->r[7];  /* 084e8ef1 MOV EDI,EDI */
    c->eip = 0x84e8ef1u; recomp_jump(c, 0x84e8ef3u); return;
return; }
case 0x84e8ef3u: {
    {   /* 084e8ef3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ef3u; recomp_jump(c, 0x84e8ef4u); return;
return; }
case 0x84e8ef4u: {
    c->r[5] = c->r[4];  /* 084e8ef4 MOV EBP,ESP */
    c->eip = 0x84e8ef4u; recomp_jump(c, 0x84e8ef6u); return;
return; }
case 0x84e8ef6u: {
    {   /* 084e8ef6 SUB ESP,0x40 */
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
    c->eip = 0x84e8ef6u; recomp_jump(c, 0x84e8ef9u); return;
return; }
case 0x84e8ef9u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e8ef9 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e8ef9u; recomp_jump(c, 0x84e8efcu); return;
return; }
case 0x84e8efcu: {
    {   /* 084e8efc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8efcu; recomp_jump(c, 0x84e8efeu); return;
return; }
case 0x84e8efeu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084e8efe FLD float ptr [EAX] */
    c->eip = 0x84e8efeu; recomp_jump(c, 0x84e8f00u); return;
return; }
case 0x84e8f00u: {
    {   /* 084e8f00 INC ECX */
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
    c->eip = 0x84e8f00u; recomp_jump(c, 0x84e8f01u); return;
return; }
case 0x84e8f01u: {
    {   /* 084e8f01 FSTP float ptr [EBP + ECX*0x4 + -0x44] */
        wrf32((c->r[5] + c->r[1] * 4u + 0xffffffbcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8f01u; recomp_jump(c, 0x84e8f05u); return;
return; }
case 0x84e8f05u: {
    {   /* 084e8f05 ADD EAX,0x10 */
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
    c->eip = 0x84e8f05u; recomp_jump(c, 0x84e8f08u); return;
return; }
case 0x84e8f08u: {
    {   /* 084e8f08 CMP ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8f08u; recomp_jump(c, 0x84e8f0bu); return;
return; }
case 0x84e8f0bu: {
    if (c->eflags_cf) { c->eip = 0x84e8f0bu; recomp_jump(c, 0x84e8efeu); return; }  /* 084e8f0b JB 0x84e8efe */
    c->eip = 0x84e8f0bu; recomp_jump(c, 0x84e8f0du); return;
return; }
case 0x84e8f0du: {
    {   /* 084e8f0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f0du; recomp_jump(c, 0x84e8f0eu); return;
return; }
case 0x84e8f0eu: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e8f0e MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8f0eu; recomp_jump(c, 0x84e8f11u); return;
return; }
case 0x84e8f11u: {
    c->r[0] = (c->r[6] + 0x1u);  /* 084e8f11 LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x84e8f11u; recomp_jump(c, 0x84e8f14u); return;
return; }
case 0x84e8f14u: {
    {   /* 084e8f14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f14u; recomp_jump(c, 0x84e8f15u); return;
return; }
case 0x84e8f15u: {
    {   /* 084e8f15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f15u; recomp_jump(c, 0x84e8f16u); return;
return; }
case 0x84e8f16u: {
    {   /* 084e8f16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f16u; recomp_jump(c, 0x84e8f18u); return;
return; }
case 0x84e8f18u: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8f18 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8f18u; recomp_jump(c, 0x84e8f1bu); return;
return; }
case 0x84e8f1bu: {
    {   /* 084e8f1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f1bu; recomp_jump(c, 0x84e8f1cu); return;
return; }
case 0x84e8f1cu: {
    {   /* 084e8f1c CALL 0x84e8beb */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8f21u);
        recomp_call(c, 0x84e8bebu);
    }
    c->eip = 0x84e8f1cu; recomp_jump(c, 0x84e8f21u); return;
return; }
case 0x84e8f21u: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8f21 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8f21u; recomp_jump(c, 0x84e8f24u); return;
return; }
case 0x84e8f24u: {
    {   /* 084e8f24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f24u; recomp_jump(c, 0x84e8f25u); return;
return; }
case 0x84e8f25u: {
    {   /* 084e8f25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f25u; recomp_jump(c, 0x84e8f26u); return;
return; }
case 0x84e8f26u: {
    {   /* 084e8f26 CALL 0x84e8e3c */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8f2bu);
        recomp_call(c, 0x84e8e3cu);
    }
    c->eip = 0x84e8f26u; recomp_jump(c, 0x84e8f2bu); return;
return; }
case 0x84e8f2bu: {
    {   /* 084e8f2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8f2bu; recomp_jump(c, 0x84e8f2du); return;
return; }
case 0x84e8f2du: {
    {   /* 084e8f2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e8f2du; recomp_jump(c, 0x84e8f2eu); return;
return; }
default: __builtin_trap(); } }
void fn_084e8f2e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8f2eu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8f2e LEAVE */
    c->eip = 0x84e8f2eu; recomp_jump(c, 0x84e8f2fu); return;
return; }
case 0x84e8f2fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 084e8f2f RET 0xc */
return; }
case 0x84e8f37u: {
    c->r[7] = c->r[7];  /* 084e8f37 MOV EDI,EDI */
    c->eip = 0x84e8f37u; recomp_jump(c, 0x84e8f39u); return;
return; }
case 0x84e8f39u: {
    {   /* 084e8f39 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f39u; recomp_jump(c, 0x84e8f3au); return;
return; }
case 0x84e8f3au: {
    c->r[5] = c->r[4];  /* 084e8f3a MOV EBP,ESP */
    c->eip = 0x84e8f3au; recomp_jump(c, 0x84e8f3cu); return;
return; }
case 0x84e8f3cu: {
    {   /* 084e8f3c SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8f3cu; recomp_jump(c, 0x84e8f42u); return;
return; }
case 0x84e8f42u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e8f42 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e8f42u; recomp_jump(c, 0x84e8f45u); return;
return; }
case 0x84e8f45u: {
    {   /* 084e8f45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f45u; recomp_jump(c, 0x84e8f46u); return;
return; }
case 0x84e8f46u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e8f46 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8f46u; recomp_jump(c, 0x84e8f49u); return;
return; }
case 0x84e8f49u: {
    {   /* 084e8f49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f49u; recomp_jump(c, 0x84e8f4au); return;
return; }
case 0x84e8f4au: {
    c->r[7] = (c->r[6] + 0x8u);  /* 084e8f4a LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x84e8f4au; recomp_jump(c, 0x84e8f4du); return;
return; }
case 0x84e8f4du: {
    {   /* 084e8f4d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8f4du; recomp_jump(c, 0x84e8f4fu); return;
return; }
case 0x84e8f4fu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084e8f4f FLD float ptr [EAX] */
    c->eip = 0x84e8f4fu; recomp_jump(c, 0x84e8f51u); return;
return; }
case 0x84e8f51u: {
    {   /* 084e8f51 ADD ECX,0x4 */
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
    c->eip = 0x84e8f51u; recomp_jump(c, 0x84e8f54u); return;
return; }
case 0x84e8f54u: {
    {   /* 084e8f54 FSTP float ptr [EBP + ECX*0x1 + -0x44] */
        wrf32((c->r[5] + c->r[1] + 0xffffffbcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8f54u; recomp_jump(c, 0x84e8f58u); return;
return; }
case 0x84e8f58u: {
    {   /* 084e8f58 ADD EAX,0x10 */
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
    c->eip = 0x84e8f58u; recomp_jump(c, 0x84e8f5bu); return;
return; }
case 0x84e8f5bu: {
    {   /* 084e8f5b CMP ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8f5bu; recomp_jump(c, 0x84e8f5eu); return;
return; }
case 0x84e8f5eu: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff4u)));  /* 084e8f5e FLD float ptr [EAX + -0xc] */
    c->eip = 0x84e8f5eu; recomp_jump(c, 0x84e8f61u); return;
return; }
case 0x84e8f61u: {
    {   /* 084e8f61 FSTP float ptr [EBP + ECX*0x1 + -0x84] */
        wrf32((c->r[5] + c->r[1] + 0xffffff7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8f61u; recomp_jump(c, 0x84e8f68u); return;
return; }
case 0x84e8f68u: {
    if (c->eflags_cf) { c->eip = 0x84e8f68u; recomp_jump(c, 0x84e8f4fu); return; }  /* 084e8f68 JB 0x84e8f4f */
    c->eip = 0x84e8f68u; recomp_jump(c, 0x84e8f6au); return;
return; }
case 0x84e8f6au: {
    c->r[0] = (c->r[7] + 0x1u);  /* 084e8f6a LEA EAX,dword ptr [EDI + 0x1] */
    c->eip = 0x84e8f6au; recomp_jump(c, 0x84e8f6du); return;
return; }
case 0x84e8f6du: {
    {   /* 084e8f6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f6du; recomp_jump(c, 0x84e8f6eu); return;
return; }
case 0x84e8f6eu: {
    {   /* 084e8f6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f6eu; recomp_jump(c, 0x84e8f6fu); return;
return; }
case 0x84e8f6fu: {
    c->r[0] = (c->r[6] + 0x1u);  /* 084e8f6f LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x84e8f6fu; recomp_jump(c, 0x84e8f72u); return;
return; }
case 0x84e8f72u: {
    {   /* 084e8f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f72u; recomp_jump(c, 0x84e8f73u); return;
return; }
case 0x84e8f73u: {
    {   /* 084e8f73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f73u; recomp_jump(c, 0x84e8f74u); return;
return; }
case 0x84e8f74u: {
    {   /* 084e8f74 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f74u; recomp_jump(c, 0x84e8f76u); return;
return; }
case 0x84e8f76u: {
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 084e8f76 LEA EAX,dword ptr [EBP + -0x80] */
    c->eip = 0x84e8f76u; recomp_jump(c, 0x84e8f79u); return;
return; }
case 0x84e8f79u: {
    {   /* 084e8f79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f79u; recomp_jump(c, 0x84e8f7au); return;
return; }
case 0x84e8f7au: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8f7a LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8f7au; recomp_jump(c, 0x84e8f7du); return;
return; }
case 0x84e8f7du: {
    {   /* 084e8f7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f7du; recomp_jump(c, 0x84e8f7eu); return;
return; }
case 0x84e8f7eu: {
    {   /* 084e8f7e CALL 0x84e8d9d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8f83u);
        recomp_call(c, 0x84e8d9du);
    }
    c->eip = 0x84e8f7eu; recomp_jump(c, 0x84e8f83u); return;
return; }
default: __builtin_trap(); } }
void fn_084e8f83(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8f83u: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8f83 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8f83u; recomp_jump(c, 0x84e8f86u); return;
return; }
case 0x84e8f86u: {
    {   /* 084e8f86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f86u; recomp_jump(c, 0x84e8f87u); return;
return; }
case 0x84e8f87u: {
    {   /* 084e8f87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f87u; recomp_jump(c, 0x84e8f88u); return;
return; }
case 0x84e8f88u: {
    {   /* 084e8f88 CALL 0x84e8dcd */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8f8du);
        recomp_call(c, 0x84e8dcdu);
    }
    c->eip = 0x84e8f88u; recomp_jump(c, 0x84e8f8du); return;
return; }
case 0x84e8f8du: {
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 084e8f8d LEA EAX,dword ptr [EBP + -0x80] */
    c->eip = 0x84e8f8du; recomp_jump(c, 0x84e8f90u); return;
return; }
case 0x84e8f90u: {
    {   /* 084e8f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f90u; recomp_jump(c, 0x84e8f91u); return;
return; }
case 0x84e8f91u: {
    {   /* 084e8f91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8f91u; recomp_jump(c, 0x84e8f92u); return;
return; }
case 0x84e8f92u: {
    {   /* 084e8f92 CALL 0x84e8dcd */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8f97u);
        recomp_call(c, 0x84e8dcdu);
    }
    c->eip = 0x84e8f92u; recomp_jump(c, 0x84e8f97u); return;
return; }
case 0x84e8f97u: {
    {   /* 084e8f97 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e8f97u; recomp_jump(c, 0x84e8f98u); return;
return; }
case 0x84e8f98u: {
    {   /* 084e8f98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8f98u; recomp_jump(c, 0x84e8f9au); return;
return; }
case 0x84e8f9au: {
    {   /* 084e8f9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e8f9au; recomp_jump(c, 0x84e8f9bu); return;
return; }
case 0x84e8f9bu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e8f9b LEAVE */
    c->eip = 0x84e8f9bu; recomp_jump(c, 0x84e8f9cu); return;
return; }
case 0x84e8f9cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 084e8f9c RET 0xc */
return; }
case 0x84e8fa4u: {
    c->r[7] = c->r[7];  /* 084e8fa4 MOV EDI,EDI */
    c->eip = 0x84e8fa4u; recomp_jump(c, 0x84e8fa6u); return;
return; }
case 0x84e8fa6u: {
    {   /* 084e8fa6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fa6u; recomp_jump(c, 0x84e8fa7u); return;
return; }
case 0x84e8fa7u: {
    c->r[5] = c->r[4];  /* 084e8fa7 MOV EBP,ESP */
    c->eip = 0x84e8fa7u; recomp_jump(c, 0x84e8fa9u); return;
return; }
case 0x84e8fa9u: {
    {   /* 084e8fa9 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8fa9u; recomp_jump(c, 0x84e8fafu); return;
return; }
case 0x84e8fafu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e8faf MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e8fafu; recomp_jump(c, 0x84e8fb2u); return;
return; }
case 0x84e8fb2u: {
    {   /* 084e8fb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fb2u; recomp_jump(c, 0x84e8fb3u); return;
return; }
case 0x84e8fb3u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e8fb3 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e8fb3u; recomp_jump(c, 0x84e8fb6u); return;
return; }
case 0x84e8fb6u: {
    {   /* 084e8fb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fb6u; recomp_jump(c, 0x84e8fb7u); return;
return; }
case 0x84e8fb7u: {
    c->r[7] = (c->r[6] + 0x8u);  /* 084e8fb7 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x84e8fb7u; recomp_jump(c, 0x84e8fbau); return;
return; }
case 0x84e8fbau: {
    {   /* 084e8fba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8fbau; recomp_jump(c, 0x84e8fbcu); return;
return; }
case 0x84e8fbcu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084e8fbc FLD float ptr [EAX] */
    c->eip = 0x84e8fbcu; recomp_jump(c, 0x84e8fbeu); return;
return; }
case 0x84e8fbeu: {
    {   /* 084e8fbe ADD ECX,0x4 */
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
    c->eip = 0x84e8fbeu; recomp_jump(c, 0x84e8fc1u); return;
return; }
case 0x84e8fc1u: {
    {   /* 084e8fc1 FSTP float ptr [EBP + ECX*0x1 + -0x44] */
        wrf32((c->r[5] + c->r[1] + 0xffffffbcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8fc1u; recomp_jump(c, 0x84e8fc5u); return;
return; }
case 0x84e8fc5u: {
    {   /* 084e8fc5 ADD EAX,0x10 */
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
    c->eip = 0x84e8fc5u; recomp_jump(c, 0x84e8fc8u); return;
return; }
case 0x84e8fc8u: {
    {   /* 084e8fc8 CMP ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e8fc8u; recomp_jump(c, 0x84e8fcbu); return;
return; }
case 0x84e8fcbu: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff4u)));  /* 084e8fcb FLD float ptr [EAX + -0xc] */
    c->eip = 0x84e8fcbu; recomp_jump(c, 0x84e8fceu); return;
return; }
case 0x84e8fceu: {
    {   /* 084e8fce FSTP float ptr [EBP + ECX*0x1 + -0x84] */
        wrf32((c->r[5] + c->r[1] + 0xffffff7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e8fceu; recomp_jump(c, 0x84e8fd5u); return;
return; }
case 0x84e8fd5u: {
    if (c->eflags_cf) { c->eip = 0x84e8fd5u; recomp_jump(c, 0x84e8fbcu); return; }  /* 084e8fd5 JB 0x84e8fbc */
    c->eip = 0x84e8fd5u; recomp_jump(c, 0x84e8fd7u); return;
return; }
case 0x84e8fd7u: {
    c->r[0] = (c->r[7] + 0x1u);  /* 084e8fd7 LEA EAX,dword ptr [EDI + 0x1] */
    c->eip = 0x84e8fd7u; recomp_jump(c, 0x84e8fdau); return;
return; }
default: __builtin_trap(); } }
void fn_084e8fda(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e8fdau: {
    {   /* 084e8fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fdau; recomp_jump(c, 0x84e8fdbu); return;
return; }
case 0x84e8fdbu: {
    {   /* 084e8fdb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fdbu; recomp_jump(c, 0x84e8fdcu); return;
return; }
case 0x84e8fdcu: {
    c->r[0] = (c->r[6] + 0x1u);  /* 084e8fdc LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x84e8fdcu; recomp_jump(c, 0x84e8fdfu); return;
return; }
case 0x84e8fdfu: {
    {   /* 084e8fdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fdfu; recomp_jump(c, 0x84e8fe0u); return;
return; }
case 0x84e8fe0u: {
    {   /* 084e8fe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fe0u; recomp_jump(c, 0x84e8fe1u); return;
return; }
case 0x84e8fe1u: {
    {   /* 084e8fe1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fe1u; recomp_jump(c, 0x84e8fe3u); return;
return; }
case 0x84e8fe3u: {
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 084e8fe3 LEA EAX,dword ptr [EBP + -0x80] */
    c->eip = 0x84e8fe3u; recomp_jump(c, 0x84e8fe6u); return;
return; }
case 0x84e8fe6u: {
    {   /* 084e8fe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8fe6u; recomp_jump(c, 0x84e8fe7u); return;
return; }
case 0x84e8fe7u: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8fe7 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8fe7u; recomp_jump(c, 0x84e8feau); return;
return; }
case 0x84e8feau: {
    {   /* 084e8fea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8feau; recomp_jump(c, 0x84e8febu); return;
return; }
case 0x84e8febu: {
    {   /* 084e8feb CALL 0x84e8d9d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8ff0u);
        recomp_call(c, 0x84e8d9du);
    }
    c->eip = 0x84e8febu; recomp_jump(c, 0x84e8ff0u); return;
return; }
case 0x84e8ff0u: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e8ff0 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e8ff0u; recomp_jump(c, 0x84e8ff3u); return;
return; }
case 0x84e8ff3u: {
    {   /* 084e8ff3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ff3u; recomp_jump(c, 0x84e8ff4u); return;
return; }
case 0x84e8ff4u: {
    {   /* 084e8ff4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ff4u; recomp_jump(c, 0x84e8ff5u); return;
return; }
case 0x84e8ff5u: {
    {   /* 084e8ff5 CALL 0x84e8e3c */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8ffau);
        recomp_call(c, 0x84e8e3cu);
    }
    c->eip = 0x84e8ff5u; recomp_jump(c, 0x84e8ffau); return;
return; }
case 0x84e8ffau: {
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 084e8ffa LEA EAX,dword ptr [EBP + -0x80] */
    c->eip = 0x84e8ffau; recomp_jump(c, 0x84e8ffdu); return;
return; }
case 0x84e8ffdu: {
    {   /* 084e8ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ffdu; recomp_jump(c, 0x84e8ffeu); return;
return; }
case 0x84e8ffeu: {
    {   /* 084e8ffe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e8ffeu; recomp_jump(c, 0x84e8fffu); return;
return; }
case 0x84e8fffu: {
    {   /* 084e8fff CALL 0x84e8e3c */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9004u);
        recomp_call(c, 0x84e8e3cu);
    }
    c->eip = 0x84e8fffu; recomp_jump(c, 0x84e9004u); return;
return; }
case 0x84e9004u: {
    {   /* 084e9004 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e9004u; recomp_jump(c, 0x84e9005u); return;
return; }
case 0x84e9005u: {
    {   /* 084e9005 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9005u; recomp_jump(c, 0x84e9007u); return;
return; }
case 0x84e9007u: {
    {   /* 084e9007 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e9007u; recomp_jump(c, 0x84e9008u); return;
return; }
case 0x84e9008u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e9008 LEAVE */
    c->eip = 0x84e9008u; recomp_jump(c, 0x84e9009u); return;
return; }
case 0x84e9009u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 084e9009 RET 0xc */
return; }
case 0x84e9011u: {
    c->r[7] = c->r[7];  /* 084e9011 MOV EDI,EDI */
    c->eip = 0x84e9011u; recomp_jump(c, 0x84e9013u); return;
return; }
case 0x84e9013u: {
    {   /* 084e9013 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9013u; recomp_jump(c, 0x84e9014u); return;
return; }
case 0x84e9014u: {
    c->r[5] = c->r[4];  /* 084e9014 MOV EBP,ESP */
    c->eip = 0x84e9014u; recomp_jump(c, 0x84e9016u); return;
return; }
case 0x84e9016u: {
    {   /* 084e9016 SUB ESP,0x1c */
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
    c->eip = 0x84e9016u; recomp_jump(c, 0x84e9019u); return;
return; }
case 0x84e9019u: {
    fpush(c, (double)rdf32(0x8401310u));  /* 084e9019 FLD float ptr [0x8401310] */
    c->eip = 0x84e9019u; recomp_jump(c, 0x84e901fu); return;
return; }
case 0x84e901fu: {
    fcom(c, ST(c, 0), (double)rdf32(c->r[1]));  /* 084e901f FCOM float ptr [ECX] */
    c->eip = 0x84e901fu; recomp_jump(c, 0x84e9021u); return;
return; }
case 0x84e9021u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9021 FNSTSW AX */
    c->eip = 0x84e9021u; recomp_jump(c, 0x84e9023u); return;
return; }
case 0x84e9023u: {
    {   /* 084e9023 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9023u; recomp_jump(c, 0x84e9026u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9026(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9026u: {
    if (!c->eflags_zf) { c->eip = 0x84e9026u; recomp_jump(c, 0x84e902fu); return; }  /* 084e9026 JNE 0x84e902f */
    c->eip = 0x84e9026u; recomp_jump(c, 0x84e9028u); return;
return; }
case 0x84e9028u: {
    fpush(c, 0.0);  /* 084e9028 FLDZ */
    c->eip = 0x84e9028u; recomp_jump(c, 0x84e902au); return;
return; }
case 0x84e902au: {
    {   /* 084e902a FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e902au; recomp_jump(c, 0x84e902du); return;
return; }
case 0x84e902du: {
    c->eip = 0x84e902du; recomp_jump(c, 0x84e9047u); return;  /* 084e902d JMP 0x84e9047 */
return; }
case 0x84e902fu: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e902f FLD float ptr [ECX] */
    c->eip = 0x84e902fu; recomp_jump(c, 0x84e9031u); return;
return; }
case 0x84e9031u: {
    {   /* 084e9031 FCOMP float ptr [0x8401304] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401304u));
        fdrop(c);
    }
    c->eip = 0x84e9031u; recomp_jump(c, 0x84e9037u); return;
return; }
case 0x84e9037u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9037 FNSTSW AX */
    c->eip = 0x84e9037u; recomp_jump(c, 0x84e9039u); return;
return; }
case 0x84e9039u: {
    {   /* 084e9039 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9039u; recomp_jump(c, 0x84e903cu); return;
return; }
case 0x84e903cu: {
    if (!c->eflags_zf) { c->eip = 0x84e903cu; recomp_jump(c, 0x84e9042u); return; }  /* 084e903c JNE 0x84e9042 */
    c->eip = 0x84e903cu; recomp_jump(c, 0x84e903eu); return;
return; }
case 0x84e903eu: {
    fpush(c, 1.0);  /* 084e903e FLD1 */
    c->eip = 0x84e903eu; recomp_jump(c, 0x84e9040u); return;
return; }
case 0x84e9040u: {
    c->eip = 0x84e9040u; recomp_jump(c, 0x84e902au); return;  /* 084e9040 JMP 0x84e902a */
return; }
case 0x84e9042u: {
    c->r[0] = rd32(c->r[1]);  /* 084e9042 MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e9042u; recomp_jump(c, 0x84e9044u); return;
return; }
case 0x84e9044u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 084e9044 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x84e9044u; recomp_jump(c, 0x84e9047u); return;
return; }
case 0x84e9047u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0x4u)));  /* 084e9047 FCOM float ptr [ECX + 0x4] */
    c->eip = 0x84e9047u; recomp_jump(c, 0x84e904au); return;
return; }
case 0x84e904au: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e904a FNSTSW AX */
    c->eip = 0x84e904au; recomp_jump(c, 0x84e904cu); return;
return; }
case 0x84e904cu: {
    {   /* 084e904c TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e904cu; recomp_jump(c, 0x84e904fu); return;
return; }
case 0x84e904fu: {
    if (!c->eflags_zf) { c->eip = 0x84e904fu; recomp_jump(c, 0x84e9058u); return; }  /* 084e904f JNE 0x84e9058 */
    c->eip = 0x84e904fu; recomp_jump(c, 0x84e9051u); return;
return; }
case 0x84e9051u: {
    fpush(c, 0.0);  /* 084e9051 FLDZ */
    c->eip = 0x84e9051u; recomp_jump(c, 0x84e9053u); return;
return; }
case 0x84e9053u: {
    {   /* 084e9053 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9053u; recomp_jump(c, 0x84e9056u); return;
return; }
case 0x84e9056u: {
    c->eip = 0x84e9056u; recomp_jump(c, 0x84e9072u); return;  /* 084e9056 JMP 0x84e9072 */
return; }
case 0x84e9058u: {
    fpush(c, (double)rdf32((c->r[1] + 0x4u)));  /* 084e9058 FLD float ptr [ECX + 0x4] */
    c->eip = 0x84e9058u; recomp_jump(c, 0x84e905bu); return;
return; }
case 0x84e905bu: {
    {   /* 084e905b FCOMP float ptr [0x8401304] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401304u));
        fdrop(c);
    }
    c->eip = 0x84e905bu; recomp_jump(c, 0x84e9061u); return;
return; }
case 0x84e9061u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9061 FNSTSW AX */
    c->eip = 0x84e9061u; recomp_jump(c, 0x84e9063u); return;
return; }
case 0x84e9063u: {
    {   /* 084e9063 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9063u; recomp_jump(c, 0x84e9066u); return;
return; }
case 0x84e9066u: {
    if (!c->eflags_zf) { c->eip = 0x84e9066u; recomp_jump(c, 0x84e906cu); return; }  /* 084e9066 JNE 0x84e906c */
    c->eip = 0x84e9066u; recomp_jump(c, 0x84e9068u); return;
return; }
case 0x84e9068u: {
    fpush(c, 1.0);  /* 084e9068 FLD1 */
    c->eip = 0x84e9068u; recomp_jump(c, 0x84e906au); return;
return; }
case 0x84e906au: {
    c->eip = 0x84e906au; recomp_jump(c, 0x84e9053u); return;  /* 084e906a JMP 0x84e9053 */
return; }
case 0x84e906cu: {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 084e906c MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x84e906cu; recomp_jump(c, 0x84e906fu); return;
return; }
case 0x84e906fu: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 084e906f MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x84e906fu; recomp_jump(c, 0x84e9072u); return;
return; }
case 0x84e9072u: {
    {   /* 084e9072 FCOMP float ptr [ECX + 0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0x8u)));
        fdrop(c);
    }
    c->eip = 0x84e9072u; recomp_jump(c, 0x84e9075u); return;
return; }
case 0x84e9075u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9075 FNSTSW AX */
    c->eip = 0x84e9075u; recomp_jump(c, 0x84e9077u); return;
return; }
case 0x84e9077u: {
    {   /* 084e9077 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9077u; recomp_jump(c, 0x84e907au); return;
return; }
default: __builtin_trap(); } }
void fn_084e907a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e907au: {
    if (!c->eflags_zf) { c->eip = 0x84e907au; recomp_jump(c, 0x84e9083u); return; }  /* 084e907a JNE 0x84e9083 */
    c->eip = 0x84e907au; recomp_jump(c, 0x84e907cu); return;
return; }
case 0x84e907cu: {
    fpush(c, 0.0);  /* 084e907c FLDZ */
    c->eip = 0x84e907cu; recomp_jump(c, 0x84e907eu); return;
return; }
case 0x84e907eu: {
    {   /* 084e907e FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e907eu; recomp_jump(c, 0x84e9081u); return;
return; }
case 0x84e9081u: {
    c->eip = 0x84e9081u; recomp_jump(c, 0x84e909du); return;  /* 084e9081 JMP 0x84e909d */
return; }
case 0x84e9083u: {
    fpush(c, (double)rdf32((c->r[1] + 0x8u)));  /* 084e9083 FLD float ptr [ECX + 0x8] */
    c->eip = 0x84e9083u; recomp_jump(c, 0x84e9086u); return;
return; }
case 0x84e9086u: {
    {   /* 084e9086 FCOMP float ptr [0x8401304] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401304u));
        fdrop(c);
    }
    c->eip = 0x84e9086u; recomp_jump(c, 0x84e908cu); return;
return; }
case 0x84e908cu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e908c FNSTSW AX */
    c->eip = 0x84e908cu; recomp_jump(c, 0x84e908eu); return;
return; }
case 0x84e908eu: {
    {   /* 084e908e TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e908eu; recomp_jump(c, 0x84e9091u); return;
return; }
case 0x84e9091u: {
    if (!c->eflags_zf) { c->eip = 0x84e9091u; recomp_jump(c, 0x84e9097u); return; }  /* 084e9091 JNE 0x84e9097 */
    c->eip = 0x84e9091u; recomp_jump(c, 0x84e9093u); return;
return; }
case 0x84e9093u: {
    fpush(c, 1.0);  /* 084e9093 FLD1 */
    c->eip = 0x84e9093u; recomp_jump(c, 0x84e9095u); return;
return; }
case 0x84e9095u: {
    c->eip = 0x84e9095u; recomp_jump(c, 0x84e907eu); return;  /* 084e9095 JMP 0x84e907e */
return; }
case 0x84e9097u: {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 084e9097 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x84e9097u; recomp_jump(c, 0x84e909au); return;
return; }
case 0x84e909au: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 084e909a MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x84e909au; recomp_jump(c, 0x84e909du); return;
return; }
case 0x84e909du: {
    wr16((c->r[5] + 0xfffffffcu), c->fpu_cw);  /* 084e909d FNSTCW word ptr [EBP + -0x4] */
    c->eip = 0x84e909du; recomp_jump(c, 0x84e90a0u); return;
return; }
case 0x84e90a0u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084e90a0 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e90a0u; recomp_jump(c, 0x84e90a3u); return;
return; }
case 0x84e90a3u: {
    {   /* 084e90a3 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e90a3u; recomp_jump(c, 0x84e90a8u); return;
return; }
case 0x84e90a8u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084e90a8 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84e90a8u; recomp_jump(c, 0x84e90abu); return;
return; }
case 0x84e90abu: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 084e90ab FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x84e90abu; recomp_jump(c, 0x84e90aeu); return;
return; }
case 0x84e90aeu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 084e90ae FLD float ptr [EBP + -0x1c] */
    c->eip = 0x84e90aeu; recomp_jump(c, 0x84e90b1u); return;
return; }
case 0x84e90b1u: {
    {   /* 084e90b1 FMUL float ptr [0x84073b4] */
        double v_ = (double)rdf32(0x84073b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e90b1u; recomp_jump(c, 0x84e90b7u); return;
return; }
case 0x84e90b7u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084e90b7 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e90b7u; recomp_jump(c, 0x84e90bau); return;
return; }
case 0x84e90bau: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 084e90ba MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x84e90bau; recomp_jump(c, 0x84e90bdu); return;
return; }
case 0x84e90bdu: {
    {   /* 084e90bd FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e90bdu; recomp_jump(c, 0x84e90c3u); return;
return; }
case 0x84e90c3u: {
    {   /* 084e90c3 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e90c3u; recomp_jump(c, 0x84e90c6u); return;
return; }
case 0x84e90c6u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e90c6 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e90c6u; recomp_jump(c, 0x84e90c9u); return;
return; }
case 0x84e90c9u: {
    {   /* 084e90c9 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e90c9u; recomp_jump(c, 0x84e90ccu); return;
return; }
case 0x84e90ccu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e90cc FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e90ccu; recomp_jump(c, 0x84e90cfu); return;
return; }
case 0x84e90cfu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084e90cf MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e90cfu; recomp_jump(c, 0x84e90d2u); return;
return; }
case 0x84e90d2u: {
    {   /* 084e90d2 FMUL float ptr [0x8405370] */
        double v_ = (double)rdf32(0x8405370u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e90d2u; recomp_jump(c, 0x84e90d8u); return;
return; }
case 0x84e90d8u: {
    {   /* 084e90d8 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e90d8u; recomp_jump(c, 0x84e90deu); return;
return; }
case 0x84e90deu: {
    {   /* 084e90de FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e90deu; recomp_jump(c, 0x84e90e1u); return;
return; }
case 0x84e90e1u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e90e1 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e90e1u; recomp_jump(c, 0x84e90e4u); return;
return; }
default: __builtin_trap(); } }
void fn_084e90e4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e90e4u: {
    {   /* 084e90e4 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e90e4u; recomp_jump(c, 0x84e90e7u); return;
return; }
case 0x84e90e7u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084e90e7 FLD float ptr [EBP + -0x14] */
    c->eip = 0x84e90e7u; recomp_jump(c, 0x84e90eau); return;
return; }
case 0x84e90eau: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 084e90ea MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e90eau; recomp_jump(c, 0x84e90edu); return;
return; }
case 0x84e90edu: {
    {   /* 084e90ed FMUL float ptr [0x84073b4] */
        double v_ = (double)rdf32(0x84073b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e90edu; recomp_jump(c, 0x84e90f3u); return;
return; }
case 0x84e90f3u: {
    {   /* 084e90f3 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e90f3u; recomp_jump(c, 0x84e90f9u); return;
return; }
case 0x84e90f9u: {
    {   /* 084e90f9 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e90f9u; recomp_jump(c, 0x84e90fcu); return;
return; }
case 0x84e90fcu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e90fc FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e90fcu; recomp_jump(c, 0x84e90ffu); return;
return; }
case 0x84e90ffu: {
    {   /* 084e90ff FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e90ffu; recomp_jump(c, 0x84e9102u); return;
return; }
case 0x84e9102u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 084e9102 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x84e9102u; recomp_jump(c, 0x84e9105u); return;
return; }
case 0x84e9105u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff4u)));  /* 084e9105 FLDCW word ptr [EBP + -0xc] */
    c->eip = 0x84e9105u; recomp_jump(c, 0x84e9108u); return;
return; }
case 0x84e9108u: {
    c->r[0] = shl32_f(c, c->r[0], 0x6u);  /* 084e9108 SHL EAX,0x6 */
    c->eip = 0x84e9108u; recomp_jump(c, 0x84e910bu); return;
return; }
case 0x84e910bu: {
    {   /* 084e910b OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e910bu; recomp_jump(c, 0x84e910du); return;
return; }
case 0x84e910du: {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 084e910d SHL EAX,0x5 */
    c->eip = 0x84e910du; recomp_jump(c, 0x84e9110u); return;
return; }
case 0x84e9110u: {
    {   /* 084e9110 OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9110u; recomp_jump(c, 0x84e9112u); return;
return; }
case 0x84e9112u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e9112 LEAVE */
    c->eip = 0x84e9112u; recomp_jump(c, 0x84e9113u); return;
return; }
case 0x84e9113u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 084e9113 RET */
return; }
case 0x84e9119u: {
    c->r[7] = c->r[7];  /* 084e9119 MOV EDI,EDI */
    c->eip = 0x84e9119u; recomp_jump(c, 0x84e911bu); return;
return; }
case 0x84e911bu: {
    {   /* 084e911b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e911bu; recomp_jump(c, 0x84e911cu); return;
return; }
case 0x84e911cu: {
    c->r[5] = c->r[4];  /* 084e911c MOV EBP,ESP */
    c->eip = 0x84e911cu; recomp_jump(c, 0x84e911eu); return;
return; }
case 0x84e911eu: {
    {   /* 084e911e SUB ESP,0x54 */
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
    c->eip = 0x84e911eu; recomp_jump(c, 0x84e9121u); return;
return; }
case 0x84e9121u: {
    {   /* 084e9121 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9121u; recomp_jump(c, 0x84e9122u); return;
return; }
case 0x84e9122u: {
    {   /* 084e9122 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9122u; recomp_jump(c, 0x84e9123u); return;
return; }
case 0x84e9123u: {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 084e9123 MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x84e9123u; recomp_jump(c, 0x84e9126u); return;
return; }
case 0x84e9126u: {
    {   /* 084e9126 CMP ESI,0x6 */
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
    c->eip = 0x84e9126u; recomp_jump(c, 0x84e9129u); return;
return; }
case 0x84e9129u: {
    {   /* 084e9129 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9129u; recomp_jump(c, 0x84e912au); return;
return; }
case 0x84e912au: {
    if (!c->eflags_zf) { c->eip = 0x84e912au; recomp_jump(c, 0x84e913au); return; }  /* 084e912a JNE 0x84e913a */
    c->eip = 0x84e912au; recomp_jump(c, 0x84e912cu); return;
return; }
case 0x84e912cu: {
    c->r[3] = 0x84077f8u;  /* 084e912c MOV EBX,0x84077f8 */
    c->eip = 0x84e912cu; recomp_jump(c, 0x84e9131u); return;
return; }
case 0x84e9131u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x84077e0u));  /* 084e9131 MOV dword ptr [EBP + -0x1c],0x84077e0 */
    c->eip = 0x84e9131u; recomp_jump(c, 0x84e9138u); return;
return; }
case 0x84e9138u: {
    c->eip = 0x84e9138u; recomp_jump(c, 0x84e9146u); return;  /* 084e9138 JMP 0x84e9146 */
return; }
case 0x84e913au: {
    c->r[3] = 0x84077c0u;  /* 084e913a MOV EBX,0x84077c0 */
    c->eip = 0x84e913au; recomp_jump(c, 0x84e913fu); return;
return; }
case 0x84e913fu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x84077a0u));  /* 084e913f MOV dword ptr [EBP + -0x1c],0x84077a0 */
    c->eip = 0x84e913fu; recomp_jump(c, 0x84e9146u); return;
return; }
case 0x84e9146u: {
    fpush(c, 1.0);  /* 084e9146 FLD1 */
    c->eip = 0x84e9146u; recomp_jump(c, 0x84e9148u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9148(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9148u: {
    {   /* 084e9148 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9148u; recomp_jump(c, 0x84e914au); return;
return; }
case 0x84e914au: {
    {   /* 084e914a CMP ESI,0x8 */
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
    c->eip = 0x84e914au; recomp_jump(c, 0x84e914du); return;
return; }
case 0x84e914du: {
    {   /* 084e914d FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e914du; recomp_jump(c, 0x84e9150u); return;
return; }
case 0x84e9150u: {
    fpush(c, 0.0);  /* 084e9150 FLDZ */
    c->eip = 0x84e9150u; recomp_jump(c, 0x84e9152u); return;
return; }
case 0x84e9152u: {
    {   /* 084e9152 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9152u; recomp_jump(c, 0x84e9155u); return;
return; }
case 0x84e9155u: {
    if (!c->eflags_zf) { c->eip = 0x84e9155u; recomp_jump(c, 0x84e9187u); return; }  /* 084e9155 JNE 0x84e9187 */
    c->eip = 0x84e9155u; recomp_jump(c, 0x84e9157u); return;
return; }
case 0x84e9157u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e9157 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e9157u; recomp_jump(c, 0x84e915au); return;
return; }
case 0x84e915au: {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 084e915a LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x84e915au; recomp_jump(c, 0x84e915du); return;
return; }
case 0x84e915du: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e915d FLD float ptr [ECX] */
    c->eip = 0x84e915du; recomp_jump(c, 0x84e915fu); return;
return; }
case 0x84e915fu: {
    {   /* 084e915f FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x84e915fu; recomp_jump(c, 0x84e9162u); return;
return; }
case 0x84e9162u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9162 FNSTSW AX */
    c->eip = 0x84e9162u; recomp_jump(c, 0x84e9164u); return;
return; }
case 0x84e9164u: {
    {   /* 084e9164 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9164u; recomp_jump(c, 0x84e9167u); return;
return; }
case 0x84e9167u: {
    if (c->eflags_pf) { c->eip = 0x84e9167u; recomp_jump(c, 0x84e916eu); return; }  /* 084e9167 JP 0x84e916e */
    c->eip = 0x84e9167u; recomp_jump(c, 0x84e9169u); return;
return; }
case 0x84e9169u: {
    c->r[0] = rd32(c->r[1]);  /* 084e9169 MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e9169u; recomp_jump(c, 0x84e916bu); return;
return; }
case 0x84e916bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e916b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e916bu; recomp_jump(c, 0x84e916eu); return;
return; }
case 0x84e916eu: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e916e FLD float ptr [ECX] */
    c->eip = 0x84e916eu; recomp_jump(c, 0x84e9170u); return;
return; }
case 0x84e9170u: {
    {   /* 084e9170 FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x84e9170u; recomp_jump(c, 0x84e9173u); return;
return; }
case 0x84e9173u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9173 FNSTSW AX */
    c->eip = 0x84e9173u; recomp_jump(c, 0x84e9175u); return;
return; }
case 0x84e9175u: {
    {   /* 084e9175 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9175u; recomp_jump(c, 0x84e9178u); return;
return; }
case 0x84e9178u: {
    if (!c->eflags_zf) { c->eip = 0x84e9178u; recomp_jump(c, 0x84e917fu); return; }  /* 084e9178 JNE 0x84e917f */
    c->eip = 0x84e9178u; recomp_jump(c, 0x84e917au); return;
return; }
case 0x84e917au: {
    c->r[0] = rd32(c->r[1]);  /* 084e917a MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e917au; recomp_jump(c, 0x84e917cu); return;
return; }
case 0x84e917cu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084e917c MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84e917cu; recomp_jump(c, 0x84e917fu); return;
return; }
case 0x84e917fu: {
    {   /* 084e917f INC EDX */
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
    c->eip = 0x84e917fu; recomp_jump(c, 0x84e9180u); return;
return; }
case 0x84e9180u: {
    {   /* 084e9180 CMP EDX,0x10 */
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
    c->eip = 0x84e9180u; recomp_jump(c, 0x84e9183u); return;
return; }
case 0x84e9183u: {
    if (c->eflags_cf) { c->eip = 0x84e9183u; recomp_jump(c, 0x84e9157u); return; }  /* 084e9183 JB 0x84e9157 */
    c->eip = 0x84e9183u; recomp_jump(c, 0x84e9185u); return;
return; }
case 0x84e9185u: {
    c->eip = 0x84e9185u; recomp_jump(c, 0x84e91e7u); return;  /* 084e9185 JMP 0x84e91e7 */
return; }
case 0x84e9187u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e9187 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e9187u; recomp_jump(c, 0x84e918au); return;
return; }
case 0x84e918au: {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 084e918a LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x84e918au; recomp_jump(c, 0x84e918du); return;
return; }
case 0x84e918du: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e918d FLD float ptr [ECX] */
    c->eip = 0x84e918du; recomp_jump(c, 0x84e918fu); return;
return; }
case 0x84e918fu: {
    {   /* 084e918f FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x84e918fu; recomp_jump(c, 0x84e9192u); return;
return; }
case 0x84e9192u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9192 FNSTSW AX */
    c->eip = 0x84e9192u; recomp_jump(c, 0x84e9194u); return;
return; }
case 0x84e9194u: {
    {   /* 084e9194 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9194u; recomp_jump(c, 0x84e9197u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9197(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9197u: {
    if (c->eflags_pf) { c->eip = 0x84e9197u; recomp_jump(c, 0x84e91adu); return; }  /* 084e9197 JP 0x84e91ad */
    c->eip = 0x84e9197u; recomp_jump(c, 0x84e9199u); return;
return; }
case 0x84e9199u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e9199 FLD float ptr [ECX] */
    c->eip = 0x84e9199u; recomp_jump(c, 0x84e919bu); return;
return; }
case 0x84e919bu: {
    {   /* 084e919b FCOMP float ptr [0x8401310] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401310u));
        fdrop(c);
    }
    c->eip = 0x84e919bu; recomp_jump(c, 0x84e91a1u); return;
return; }
case 0x84e91a1u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e91a1 FNSTSW AX */
    c->eip = 0x84e91a1u; recomp_jump(c, 0x84e91a3u); return;
return; }
case 0x84e91a3u: {
    {   /* 084e91a3 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e91a3u; recomp_jump(c, 0x84e91a6u); return;
return; }
case 0x84e91a6u: {
    if (!c->eflags_zf) { c->eip = 0x84e91a6u; recomp_jump(c, 0x84e91adu); return; }  /* 084e91a6 JNE 0x84e91ad */
    c->eip = 0x84e91a6u; recomp_jump(c, 0x84e91a8u); return;
return; }
case 0x84e91a8u: {
    c->r[0] = rd32(c->r[1]);  /* 084e91a8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e91a8u; recomp_jump(c, 0x84e91aau); return;
return; }
case 0x84e91aau: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e91aa MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e91aau; recomp_jump(c, 0x84e91adu); return;
return; }
case 0x84e91adu: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e91ad FLD float ptr [ECX] */
    c->eip = 0x84e91adu; recomp_jump(c, 0x84e91afu); return;
return; }
case 0x84e91afu: {
    {   /* 084e91af FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x84e91afu; recomp_jump(c, 0x84e91b2u); return;
return; }
case 0x84e91b2u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e91b2 FNSTSW AX */
    c->eip = 0x84e91b2u; recomp_jump(c, 0x84e91b4u); return;
return; }
case 0x84e91b4u: {
    {   /* 084e91b4 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e91b4u; recomp_jump(c, 0x84e91b7u); return;
return; }
case 0x84e91b7u: {
    if (!c->eflags_zf) { c->eip = 0x84e91b7u; recomp_jump(c, 0x84e91cdu); return; }  /* 084e91b7 JNE 0x84e91cd */
    c->eip = 0x84e91b7u; recomp_jump(c, 0x84e91b9u); return;
return; }
case 0x84e91b9u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e91b9 FLD float ptr [ECX] */
    c->eip = 0x84e91b9u; recomp_jump(c, 0x84e91bbu); return;
return; }
case 0x84e91bbu: {
    {   /* 084e91bb FCOMP float ptr [0x8401304] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401304u));
        fdrop(c);
    }
    c->eip = 0x84e91bbu; recomp_jump(c, 0x84e91c1u); return;
return; }
case 0x84e91c1u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e91c1 FNSTSW AX */
    c->eip = 0x84e91c1u; recomp_jump(c, 0x84e91c3u); return;
return; }
case 0x84e91c3u: {
    {   /* 084e91c3 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e91c3u; recomp_jump(c, 0x84e91c6u); return;
return; }
case 0x84e91c6u: {
    if (c->eflags_pf) { c->eip = 0x84e91c6u; recomp_jump(c, 0x84e91cdu); return; }  /* 084e91c6 JP 0x84e91cd */
    c->eip = 0x84e91c6u; recomp_jump(c, 0x84e91c8u); return;
return; }
case 0x84e91c8u: {
    c->r[0] = rd32(c->r[1]);  /* 084e91c8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e91c8u; recomp_jump(c, 0x84e91cau); return;
return; }
case 0x84e91cau: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084e91ca MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84e91cau; recomp_jump(c, 0x84e91cdu); return;
return; }
case 0x84e91cdu: {
    {   /* 084e91cd INC EDX */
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
    c->eip = 0x84e91cdu; recomp_jump(c, 0x84e91ceu); return;
return; }
case 0x84e91ceu: {
    {   /* 084e91ce CMP EDX,0x10 */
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
    c->eip = 0x84e91ceu; recomp_jump(c, 0x84e91d1u); return;
return; }
case 0x84e91d1u: {
    if (c->eflags_cf) { c->eip = 0x84e91d1u; recomp_jump(c, 0x84e9187u); return; }  /* 084e91d1 JB 0x84e9187 */
    c->eip = 0x84e91d1u; recomp_jump(c, 0x84e91d3u); return;
return; }
case 0x84e91d3u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e91d3 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e91d3u; recomp_jump(c, 0x84e91d6u); return;
return; }
case 0x84e91d6u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e91d6 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e91d6u; recomp_jump(c, 0x84e91d9u); return;
return; }
case 0x84e91d9u: {
    {   /* 084e91d9 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x84e91d9u; recomp_jump(c, 0x84e91dbu); return;
return; }
case 0x84e91dbu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e91db FNSTSW AX */
    c->eip = 0x84e91dbu; recomp_jump(c, 0x84e91ddu); return;
return; }
case 0x84e91ddu: {
    {   /* 084e91dd TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e91ddu; recomp_jump(c, 0x84e91e0u); return;
return; }
case 0x84e91e0u: {
    if (c->eflags_pf) { c->eip = 0x84e91e0u; recomp_jump(c, 0x84e91e7u); return; }  /* 084e91e0 JP 0x84e91e7 */
    c->eip = 0x84e91e0u; recomp_jump(c, 0x84e91e2u); return;
return; }
case 0x84e91e2u: {
    fpush(c, 1.0);  /* 084e91e2 FLD1 */
    c->eip = 0x84e91e2u; recomp_jump(c, 0x84e91e4u); return;
return; }
case 0x84e91e4u: {
    {   /* 084e91e4 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e91e4u; recomp_jump(c, 0x84e91e7u); return;
return; }
case 0x84e91e7u: {
    c->r[7] = (c->r[6] + 0xffffffffu);  /* 084e91e7 LEA EDI,dword ptr [ESI + -0x1] */
    c->eip = 0x84e91e7u; recomp_jump(c, 0x84e91eau); return;
return; }
default: __builtin_trap(); } }
void fn_084e91ea(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e91eau: {
    {   /* 084e91ea TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e91eau; recomp_jump(c, 0x84e91ecu); return;
return; }
case 0x84e91ecu: {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 084e91ec MOV dword ptr [EBP + -0x34],EDI */
    c->eip = 0x84e91ecu; recomp_jump(c, 0x84e91efu); return;
return; }
case 0x84e91efu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 084e91ef FILD dword ptr [EBP + -0x34] */
    c->eip = 0x84e91efu; recomp_jump(c, 0x84e91f2u); return;
return; }
case 0x84e91f2u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e91f2u; recomp_jump(c, 0x84e91fau); return; }  /* 084e91f2 JGE 0x84e91fa */
    c->eip = 0x84e91f2u; recomp_jump(c, 0x84e91f4u); return;
return; }
case 0x84e91f4u: {
    {   /* 084e91f4 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e91f4u; recomp_jump(c, 0x84e91fau); return;
return; }
case 0x84e91fau: {
    {   /* 084e91fa FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e91fau; recomp_jump(c, 0x84e91fdu); return;
return; }
case 0x84e91fdu: {
    wr16((c->r[5] + 0xffffffe0u), c->fpu_cw);  /* 084e91fd FNSTCW word ptr [EBP + -0x20] */
    c->eip = 0x84e91fdu; recomp_jump(c, 0x84e9200u); return;
return; }
case 0x84e9200u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 084e9200 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x84e9200u; recomp_jump(c, 0x84e9203u); return;
return; }
case 0x84e9203u: {
    {   /* 084e9203 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9203u; recomp_jump(c, 0x84e9208u); return;
return; }
case 0x84e9208u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 084e9208 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x84e9208u; recomp_jump(c, 0x84e920bu); return;
return; }
case 0x84e920bu: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffe8u)));  /* 084e920b FLDCW word ptr [EBP + -0x18] */
    c->eip = 0x84e920bu; recomp_jump(c, 0x84e920eu); return;
return; }
case 0x84e920eu: {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 084e920e MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x84e920eu; recomp_jump(c, 0x84e9211u); return;
return; }
case 0x84e9211u: {
    {   /* 084e9211 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9211u; recomp_jump(c, 0x84e9215u); return;
return; }
case 0x84e9215u: {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 084e9215 MOV dword ptr [EBP + -0x34],EAX */
    c->eip = 0x84e9215u; recomp_jump(c, 0x84e9218u); return;
return; }
case 0x84e9218u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e9218 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e9218u; recomp_jump(c, 0x84e921bu); return;
return; }
case 0x84e921bu: {
    {   /* 084e921b FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e921bu; recomp_jump(c, 0x84e921eu); return;
return; }
case 0x84e921eu: {
    fcom(c, ST(c, 0), (double)rdf32(0x840779cu));  /* 084e921e FCOM float ptr [0x840779c] */
    c->eip = 0x84e921eu; recomp_jump(c, 0x84e9224u); return;
return; }
case 0x84e9224u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9224 FNSTSW AX */
    c->eip = 0x84e9224u; recomp_jump(c, 0x84e9226u); return;
return; }
case 0x84e9226u: {
    {   /* 084e9226 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9226u; recomp_jump(c, 0x84e9229u); return;
return; }
case 0x84e9229u: {
    if (!c->eflags_pf) { c->eip = 0x84e9229u; recomp_jump(c, 0x84e93d4u); return; }  /* 084e9229 JNP 0x84e93d4 */
    c->eip = 0x84e9229u; recomp_jump(c, 0x84e922fu); return;
return; }
case 0x84e922fu: {
    {   /* 084e922f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e922fu; recomp_jump(c, 0x84e9231u); return;
return; }
case 0x84e9231u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffdcu)));  /* 084e9231 FLD float ptr [EBP + -0x24] */
    c->eip = 0x84e9231u; recomp_jump(c, 0x84e9234u); return;
return; }
case 0x84e9234u: {
    fset(c, 0, fx87(c, fdivz(c, ST(c, 0), ST(c, 1))));  /* 084e9234 FDIV ST1 */
    c->eip = 0x84e9234u; recomp_jump(c, 0x84e9236u); return;
return; }
case 0x84e9236u: {
    {   /* 084e9236 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9236u; recomp_jump(c, 0x84e9239u); return;
return; }
case 0x84e9239u: {
    fdrop(c);  /* 084e9239 FSTP ST0 */
    c->eip = 0x84e9239u; recomp_jump(c, 0x84e923bu); return;
return; }
case 0x84e923bu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x84e923bu; recomp_jump(c, 0x84e9262u); return; }  /* 084e923b JBE 0x84e9262 */
    c->eip = 0x84e923bu; recomp_jump(c, 0x84e923du); return;
return; }
case 0x84e923du: {
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 084e923d MOV EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x84e923du; recomp_jump(c, 0x84e9240u); return;
return; }
case 0x84e9240u: {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 084e9240 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x84e9240u; recomp_jump(c, 0x84e9243u); return;
return; }
case 0x84e9243u: {
    {   /* 084e9243 SUB EDX,EBX */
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
    c->eip = 0x84e9243u; recomp_jump(c, 0x84e9245u); return;
return; }
case 0x84e9245u: {
    c->r[0] = c->r[3];  /* 084e9245 MOV EAX,EBX */
    c->eip = 0x84e9245u; recomp_jump(c, 0x84e9247u); return;
return; }
case 0x84e9247u: {
    {   /* 084e9247 SUB ECX,EBX */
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
    c->eip = 0x84e9247u; recomp_jump(c, 0x84e9249u); return;
return; }
case 0x84e9249u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e9249 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e9249u; recomp_jump(c, 0x84e924cu); return;
return; }
default: __builtin_trap(); } }
void fn_084e924c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e924cu: {
    {   /* 084e924c FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e924cu; recomp_jump(c, 0x84e924fu); return;
return; }
case 0x84e924fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e924f FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e924fu; recomp_jump(c, 0x84e9252u); return;
return; }
case 0x84e9252u: {
    {   /* 084e9252 FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9252u; recomp_jump(c, 0x84e9254u); return;
return; }
case 0x84e9254u: {
    {   /* 084e9254 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9254u; recomp_jump(c, 0x84e9256u); return;
return; }
case 0x84e9256u: {
    {   /* 084e9256 FSTP float ptr [ECX + EAX*0x1] */
        wrf32((c->r[1] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9256u; recomp_jump(c, 0x84e9259u); return;
return; }
case 0x84e9259u: {
    {   /* 084e9259 ADD EAX,0x4 */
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
    c->eip = 0x84e9259u; recomp_jump(c, 0x84e925cu); return;
return; }
case 0x84e925cu: {
    {   /* 084e925c DEC ESI */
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
    c->eip = 0x84e925cu; recomp_jump(c, 0x84e925du); return;
return; }
case 0x84e925du: {
    if (!c->eflags_zf) { c->eip = 0x84e925du; recomp_jump(c, 0x84e9249u); return; }  /* 084e925d JNE 0x84e9249 */
    c->eip = 0x84e925du; recomp_jump(c, 0x84e925fu); return;
return; }
case 0x84e925fu: {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 084e925f MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x84e925fu; recomp_jump(c, 0x84e9262u); return;
return; }
case 0x84e9262u: {
    {   /* 084e9262 CMP ESI,0x6 */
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
    c->eip = 0x84e9262u; recomp_jump(c, 0x84e9265u); return;
return; }
case 0x84e9265u: {
    if (!c->eflags_zf) { c->eip = 0x84e9265u; recomp_jump(c, 0x84e9271u); return; }  /* 084e9265 JNE 0x84e9271 */
    c->eip = 0x84e9265u; recomp_jump(c, 0x84e9267u); return;
return; }
case 0x84e9267u: {
    fpush(c, 0.0);  /* 084e9267 FLDZ */
    c->eip = 0x84e9267u; recomp_jump(c, 0x84e9269u); return;
return; }
case 0x84e9269u: {
    {   /* 084e9269 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9269u; recomp_jump(c, 0x84e926cu); return;
return; }
case 0x84e926cu: {
    fpush(c, 1.0);  /* 084e926c FLD1 */
    c->eip = 0x84e926cu; recomp_jump(c, 0x84e926eu); return;
return; }
case 0x84e926eu: {
    {   /* 084e926e FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e926eu; recomp_jump(c, 0x84e9271u); return;
return; }
case 0x84e9271u: {
    fpush(c, 0.0);  /* 084e9271 FLDZ */
    c->eip = 0x84e9271u; recomp_jump(c, 0x84e9273u); return;
return; }
case 0x84e9273u: {
    {   /* 084e9273 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9273u; recomp_jump(c, 0x84e9275u); return;
return; }
case 0x84e9275u: {
    {   /* 084e9275 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9275u; recomp_jump(c, 0x84e9278u); return;
return; }
case 0x84e9278u: {
    fpush(c, 0.0);  /* 084e9278 FLDZ */
    c->eip = 0x84e9278u; recomp_jump(c, 0x84e927au); return;
return; }
case 0x84e927au: {
    {   /* 084e927a FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e927au; recomp_jump(c, 0x84e927du); return;
return; }
case 0x84e927du: {
    fpush(c, 0.0);  /* 084e927d FLDZ */
    c->eip = 0x84e927du; recomp_jump(c, 0x84e927fu); return;
return; }
case 0x84e927fu: {
    {   /* 084e927f FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e927fu; recomp_jump(c, 0x84e9282u); return;
return; }
case 0x84e9282u: {
    fpush(c, 0.0);  /* 084e9282 FLDZ */
    c->eip = 0x84e9282u; recomp_jump(c, 0x84e9284u); return;
return; }
case 0x84e9284u: {
    {   /* 084e9284 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9284u; recomp_jump(c, 0x84e9287u); return;
return; }
case 0x84e9287u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 084e9287 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x84e9287u; recomp_jump(c, 0x84e928au); return;
return; }
case 0x84e928au: {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 084e928a LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x84e928au; recomp_jump(c, 0x84e928du); return;
return; }
case 0x84e928du: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e928d FLD float ptr [ECX] */
    c->eip = 0x84e928du; recomp_jump(c, 0x84e928fu); return;
return; }
case 0x84e928fu: {
    {   /* 084e928f FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e928fu; recomp_jump(c, 0x84e9292u); return;
return; }
case 0x84e9292u: {
    {   /* 084e9292 FMUL float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9292u; recomp_jump(c, 0x84e9295u); return;
return; }
case 0x84e9295u: {
    fcom(c, ST(c, 0), (double)rdf32(0x8401310u));  /* 084e9295 FCOM float ptr [0x8401310] */
    c->eip = 0x84e9295u; recomp_jump(c, 0x84e929bu); return;
return; }
case 0x84e929bu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e929b FNSTSW AX */
    c->eip = 0x84e929bu; recomp_jump(c, 0x84e929du); return;
return; }
case 0x84e929du: {
    {   /* 084e929d TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e929du; recomp_jump(c, 0x84e92a0u); return;
return; }
default: __builtin_trap(); } }
void fn_084e92a0(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e92a0u: {
    if (c->eflags_pf) { c->eip = 0x84e92a0u; recomp_jump(c, 0x84e92c3u); return; }  /* 084e92a0 JP 0x84e92c3 */
    c->eip = 0x84e92a0u; recomp_jump(c, 0x84e92a2u); return;
return; }
case 0x84e92a2u: {
    {   /* 084e92a2 CMP ESI,0x6 */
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
    c->eip = 0x84e92a2u; recomp_jump(c, 0x84e92a5u); return;
return; }
case 0x84e92a5u: {
    fdrop(c);  /* 084e92a5 FSTP ST0 */
    c->eip = 0x84e92a5u; recomp_jump(c, 0x84e92a7u); return;
return; }
case 0x84e92a7u: {
    if (!c->eflags_zf) { c->eip = 0x84e92a7u; recomp_jump(c, 0x84e92bfu); return; }  /* 084e92a7 JNE 0x84e92bf */
    c->eip = 0x84e92a7u; recomp_jump(c, 0x84e92a9u); return;
return; }
case 0x84e92a9u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e92a9 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e92a9u; recomp_jump(c, 0x84e92acu); return;
return; }
case 0x84e92acu: {
    {   /* 084e92ac FMUL float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e92acu; recomp_jump(c, 0x84e92b2u); return;
return; }
case 0x84e92b2u: {
    {   /* 084e92b2 FCOMP float ptr [ECX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[1]));
        fdrop(c);
    }
    c->eip = 0x84e92b2u; recomp_jump(c, 0x84e92b4u); return;
return; }
case 0x84e92b4u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e92b4 FNSTSW AX */
    c->eip = 0x84e92b4u; recomp_jump(c, 0x84e92b6u); return;
return; }
case 0x84e92b6u: {
    {   /* 084e92b6 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e92b6u; recomp_jump(c, 0x84e92b9u); return;
return; }
case 0x84e92b9u: {
    if (c->eflags_zf) { c->eip = 0x84e92b9u; recomp_jump(c, 0x84e9344u); return; }  /* 084e92b9 JE 0x84e9344 */
    c->eip = 0x84e92b9u; recomp_jump(c, 0x84e92bfu); return;
return; }
case 0x84e92bfu: {
    {   /* 084e92bf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e92bfu; recomp_jump(c, 0x84e92c1u); return;
return; }
case 0x84e92c1u: {
    c->eip = 0x84e92c1u; recomp_jump(c, 0x84e9302u); return;  /* 084e92c1 JMP 0x84e9302 */
return; }
case 0x84e92c3u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffdcu)));  /* 084e92c3 FCOM float ptr [EBP + -0x24] */
    c->eip = 0x84e92c3u; recomp_jump(c, 0x84e92c6u); return;
return; }
case 0x84e92c6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e92c6 FNSTSW AX */
    c->eip = 0x84e92c6u; recomp_jump(c, 0x84e92c8u); return;
return; }
case 0x84e92c8u: {
    {   /* 084e92c8 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e92c8u; recomp_jump(c, 0x84e92cbu); return;
return; }
case 0x84e92cbu: {
    if (!c->eflags_zf) { c->eip = 0x84e92cbu; recomp_jump(c, 0x84e92f0u); return; }  /* 084e92cb JNE 0x84e92f0 */
    c->eip = 0x84e92cbu; recomp_jump(c, 0x84e92cdu); return;
return; }
case 0x84e92cdu: {
    {   /* 084e92cd CMP ESI,0x6 */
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
    c->eip = 0x84e92cdu; recomp_jump(c, 0x84e92d0u); return;
return; }
case 0x84e92d0u: {
    fdrop(c);  /* 084e92d0 FSTP ST0 */
    c->eip = 0x84e92d0u; recomp_jump(c, 0x84e92d2u); return;
return; }
case 0x84e92d2u: {
    if (!c->eflags_zf) { c->eip = 0x84e92d2u; recomp_jump(c, 0x84e92ecu); return; }  /* 084e92d2 JNE 0x84e92ec */
    c->eip = 0x84e92d2u; recomp_jump(c, 0x84e92d4u); return;
return; }
case 0x84e92d4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e92d4 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e92d4u; recomp_jump(c, 0x84e92d7u); return;
return; }
case 0x84e92d7u: {
    {   /* 084e92d7 FADD float ptr [0x8401304] */
        double v_ = (double)rdf32(0x8401304u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e92d7u; recomp_jump(c, 0x84e92ddu); return;
return; }
case 0x84e92ddu: {
    {   /* 084e92dd FMUL float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e92ddu; recomp_jump(c, 0x84e92e3u); return;
return; }
case 0x84e92e3u: {
    {   /* 084e92e3 FCOMP float ptr [ECX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[1]));
        fdrop(c);
    }
    c->eip = 0x84e92e3u; recomp_jump(c, 0x84e92e5u); return;
return; }
case 0x84e92e5u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e92e5 FNSTSW AX */
    c->eip = 0x84e92e5u; recomp_jump(c, 0x84e92e7u); return;
return; }
case 0x84e92e7u: {
    {   /* 084e92e7 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e92e7u; recomp_jump(c, 0x84e92eau); return;
return; }
case 0x84e92eau: {
    if (!c->eflags_pf) { c->eip = 0x84e92eau; recomp_jump(c, 0x84e9344u); return; }  /* 084e92ea JNP 0x84e9344 */
    c->eip = 0x84e92eau; recomp_jump(c, 0x84e92ecu); return;
return; }
case 0x84e92ecu: {
    c->r[0] = c->r[7];  /* 084e92ec MOV EAX,EDI */
    c->eip = 0x84e92ecu; recomp_jump(c, 0x84e92eeu); return;
return; }
case 0x84e92eeu: {
    c->eip = 0x84e92eeu; recomp_jump(c, 0x84e9302u); return;  /* 084e92ee JMP 0x84e9302 */
return; }
case 0x84e92f0u: {
    {   /* 084e92f0 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e92f0u; recomp_jump(c, 0x84e92f6u); return;
return; }
case 0x84e92f6u: {
    {   /* 084e92f6 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e92f6u; recomp_jump(c, 0x84e92f9u); return;
return; }
case 0x84e92f9u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 084e92f9 FLD float ptr [EBP + -0x2c] */
    c->eip = 0x84e92f9u; recomp_jump(c, 0x84e92fcu); return;
return; }
case 0x84e92fcu: {
    {   /* 084e92fc FISTP dword ptr [EBP + -0x30] */
        wr32((c->r[5] + 0xffffffd0u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e92fcu; recomp_jump(c, 0x84e92ffu); return;
return; }
default: __builtin_trap(); } }
void fn_084e92ff(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e92ffu: {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 084e92ff MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x84e92ffu; recomp_jump(c, 0x84e9302u); return;
return; }
case 0x84e9302u: {
    {   /* 084e9302 CMP EAX,ESI */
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
    c->eip = 0x84e9302u; recomp_jump(c, 0x84e9304u); return;
return; }
case 0x84e9304u: {
    if (!c->eflags_cf) { c->eip = 0x84e9304u; recomp_jump(c, 0x84e9344u); return; }  /* 084e9304 JAE 0x84e9344 */
    c->eip = 0x84e9304u; recomp_jump(c, 0x84e9306u); return;
return; }
case 0x84e9306u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e9306 FLD float ptr [ECX] */
    c->eip = 0x84e9306u; recomp_jump(c, 0x84e9308u); return;
return; }
case 0x84e9308u: {
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 084e9308 SHL EAX,0x2 */
    c->eip = 0x84e9308u; recomp_jump(c, 0x84e930bu); return;
return; }
case 0x84e930bu: {
    {   /* 084e930b FSUB float ptr [EBP + EAX*0x1 + -0x54] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e930bu; recomp_jump(c, 0x84e930fu); return;
return; }
case 0x84e930fu: {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 084e930f MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x84e930fu; recomp_jump(c, 0x84e9312u); return;
return; }
case 0x84e9312u: {
    fpush_st(c, 0);  /* 084e9312 FLD ST0 */
    c->eip = 0x84e9312u; recomp_jump(c, 0x84e9314u); return;
return; }
case 0x84e9314u: {
    {   /* 084e9314 FMUL float ptr [EAX + EBX*0x1] */
        double v_ = (double)rdf32((c->r[0] + c->r[3]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9314u; recomp_jump(c, 0x84e9317u); return;
return; }
case 0x84e9317u: {
    {   /* 084e9317 FADD float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9317u; recomp_jump(c, 0x84e931au); return;
return; }
case 0x84e931au: {
    {   /* 084e931a FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e931au; recomp_jump(c, 0x84e931du); return;
return; }
case 0x84e931du: {
    fpush(c, (double)rdf32((c->r[0] + c->r[3])));  /* 084e931d FLD float ptr [EAX + EBX*0x1] */
    c->eip = 0x84e931du; recomp_jump(c, 0x84e9320u); return;
return; }
case 0x84e9320u: {
    {   /* 084e9320 ADD EAX,ECX */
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
    c->eip = 0x84e9320u; recomp_jump(c, 0x84e9322u); return;
return; }
case 0x84e9322u: {
    fpush_st(c, 0);  /* 084e9322 FLD ST0 */
    c->eip = 0x84e9322u; recomp_jump(c, 0x84e9324u); return;
return; }
case 0x84e9324u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9324 FMUL ST1 */
    c->eip = 0x84e9324u; recomp_jump(c, 0x84e9326u); return;
return; }
case 0x84e9326u: {
    {   /* 084e9326 FADD float ptr [EBP + -0x14] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9326u; recomp_jump(c, 0x84e9329u); return;
return; }
case 0x84e9329u: {
    {   /* 084e9329 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9329u; recomp_jump(c, 0x84e932cu); return;
return; }
case 0x84e932cu: {
    fdrop(c);  /* 084e932c FSTP ST0 */
    c->eip = 0x84e932cu; recomp_jump(c, 0x84e932eu); return;
return; }
case 0x84e932eu: {
    {   /* 084e932e FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e932eu; recomp_jump(c, 0x84e9330u); return;
return; }
case 0x84e9330u: {
    {   /* 084e9330 FADD float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9330u; recomp_jump(c, 0x84e9333u); return;
return; }
case 0x84e9333u: {
    {   /* 084e9333 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9333u; recomp_jump(c, 0x84e9336u); return;
return; }
case 0x84e9336u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084e9336 FLD float ptr [EAX] */
    c->eip = 0x84e9336u; recomp_jump(c, 0x84e9338u); return;
return; }
case 0x84e9338u: {
    fpush_st(c, 0);  /* 084e9338 FLD ST0 */
    c->eip = 0x84e9338u; recomp_jump(c, 0x84e933au); return;
return; }
case 0x84e933au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e933a FMUL ST1 */
    c->eip = 0x84e933au; recomp_jump(c, 0x84e933cu); return;
return; }
case 0x84e933cu: {
    {   /* 084e933c FADD float ptr [EBP + -0x18] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e933cu; recomp_jump(c, 0x84e933fu); return;
return; }
case 0x84e933fu: {
    {   /* 084e933f FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e933fu; recomp_jump(c, 0x84e9342u); return;
return; }
case 0x84e9342u: {
    fdrop(c);  /* 084e9342 FSTP ST0 */
    c->eip = 0x84e9342u; recomp_jump(c, 0x84e9344u); return;
return; }
case 0x84e9344u: {
    {   /* 084e9344 INC EDX */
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
    c->eip = 0x84e9344u; recomp_jump(c, 0x84e9345u); return;
return; }
case 0x84e9345u: {
    {   /* 084e9345 CMP EDX,0x10 */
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
    c->eip = 0x84e9345u; recomp_jump(c, 0x84e9348u); return;
return; }
case 0x84e9348u: {
    if (c->eflags_cf) { c->eip = 0x84e9348u; recomp_jump(c, 0x84e9287u); return; }  /* 084e9348 JB 0x84e9287 */
    c->eip = 0x84e9348u; recomp_jump(c, 0x84e934eu); return;
return; }
case 0x84e934eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084e934e FLD float ptr [EBP + -0x14] */
    c->eip = 0x84e934eu; recomp_jump(c, 0x84e9351u); return;
return; }
case 0x84e9351u: {
    {   /* 084e9351 FCOMP float ptr [0x8401310] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401310u));
        fdrop(c);
    }
    c->eip = 0x84e9351u; recomp_jump(c, 0x84e9357u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9357(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9357u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9357 FNSTSW AX */
    c->eip = 0x84e9357u; recomp_jump(c, 0x84e9359u); return;
return; }
case 0x84e9359u: {
    {   /* 084e9359 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9359u; recomp_jump(c, 0x84e935cu); return;
return; }
case 0x84e935cu: {
    if (!c->eflags_zf) { c->eip = 0x84e935cu; recomp_jump(c, 0x84e936au); return; }  /* 084e935c JNE 0x84e936a */
    c->eip = 0x84e935cu; recomp_jump(c, 0x84e935eu); return;
return; }
case 0x84e935eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 084e935e FLD float ptr [EBP + -0xc] */
    c->eip = 0x84e935eu; recomp_jump(c, 0x84e9361u); return;
return; }
case 0x84e9361u: {
    {   /* 084e9361 FDIV float ptr [EBP + -0x14] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x84e9361u; recomp_jump(c, 0x84e9364u); return;
return; }
case 0x84e9364u: {
    {   /* 084e9364 FSUBR float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x84e9364u; recomp_jump(c, 0x84e9367u); return;
return; }
case 0x84e9367u: {
    {   /* 084e9367 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9367u; recomp_jump(c, 0x84e936au); return;
return; }
case 0x84e936au: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e936a FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e936au; recomp_jump(c, 0x84e936du); return;
return; }
case 0x84e936du: {
    {   /* 084e936d FCOMP float ptr [0x8401310] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401310u));
        fdrop(c);
    }
    c->eip = 0x84e936du; recomp_jump(c, 0x84e9373u); return;
return; }
case 0x84e9373u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9373 FNSTSW AX */
    c->eip = 0x84e9373u; recomp_jump(c, 0x84e9375u); return;
return; }
case 0x84e9375u: {
    {   /* 084e9375 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9375u; recomp_jump(c, 0x84e9378u); return;
return; }
case 0x84e9378u: {
    if (!c->eflags_zf) { c->eip = 0x84e9378u; recomp_jump(c, 0x84e9386u); return; }  /* 084e9378 JNE 0x84e9386 */
    c->eip = 0x84e9378u; recomp_jump(c, 0x84e937au); return;
return; }
case 0x84e937au: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084e937a FLD float ptr [EBP + -0x10] */
    c->eip = 0x84e937au; recomp_jump(c, 0x84e937du); return;
return; }
case 0x84e937du: {
    {   /* 084e937d FDIV float ptr [EBP + -0x18] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x84e937du; recomp_jump(c, 0x84e9380u); return;
return; }
case 0x84e9380u: {
    {   /* 084e9380 FSUBR float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x84e9380u; recomp_jump(c, 0x84e9383u); return;
return; }
case 0x84e9383u: {
    {   /* 084e9383 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9383u; recomp_jump(c, 0x84e9386u); return;
return; }
case 0x84e9386u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e9386 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e9386u; recomp_jump(c, 0x84e9389u); return;
return; }
case 0x84e9389u: {
    {   /* 084e9389 FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x84e9389u; recomp_jump(c, 0x84e938cu); return;
return; }
case 0x84e938cu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e938c FNSTSW AX */
    c->eip = 0x84e938cu; recomp_jump(c, 0x84e938eu); return;
return; }
case 0x84e938eu: {
    {   /* 084e938e TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e938eu; recomp_jump(c, 0x84e9391u); return;
return; }
case 0x84e9391u: {
    if (!c->eflags_zf) { c->eip = 0x84e9391u; recomp_jump(c, 0x84e939fu); return; }  /* 084e9391 JNE 0x84e939f */
    c->eip = 0x84e9391u; recomp_jump(c, 0x84e9393u); return;
return; }
case 0x84e9393u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e9393 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e9393u; recomp_jump(c, 0x84e9396u); return;
return; }
case 0x84e9396u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 084e9396 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e9396u; recomp_jump(c, 0x84e9399u); return;
return; }
case 0x84e9399u: {
    {   /* 084e9399 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9399u; recomp_jump(c, 0x84e939cu); return;
return; }
case 0x84e939cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084e939c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84e939cu; recomp_jump(c, 0x84e939fu); return;
return; }
case 0x84e939fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 084e939f FLD float ptr [EBP + -0xc] */
    c->eip = 0x84e939fu; recomp_jump(c, 0x84e93a2u); return;
return; }
case 0x84e93a2u: {
    {   /* 084e93a2 FMUL float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e93a2u; recomp_jump(c, 0x84e93a5u); return;
return; }
case 0x84e93a5u: {
    {   /* 084e93a5 FCOMP float ptr [0x8401828] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401828u));
        fdrop(c);
    }
    c->eip = 0x84e93a5u; recomp_jump(c, 0x84e93abu); return;
return; }
case 0x84e93abu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e93ab FNSTSW AX */
    c->eip = 0x84e93abu; recomp_jump(c, 0x84e93adu); return;
return; }
case 0x84e93adu: {
    {   /* 084e93ad TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e93adu; recomp_jump(c, 0x84e93b0u); return;
return; }
case 0x84e93b0u: {
    if (c->eflags_pf) { c->eip = 0x84e93b0u; recomp_jump(c, 0x84e93c5u); return; }  /* 084e93b0 JP 0x84e93c5 */
    c->eip = 0x84e93b0u; recomp_jump(c, 0x84e93b2u); return;
return; }
case 0x84e93b2u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084e93b2 FLD float ptr [EBP + -0x10] */
    c->eip = 0x84e93b2u; recomp_jump(c, 0x84e93b5u); return;
return; }
default: __builtin_trap(); } }
void fn_084e93b5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e93b5u: {
    {   /* 084e93b5 FMUL float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e93b5u; recomp_jump(c, 0x84e93b8u); return;
return; }
case 0x84e93b8u: {
    {   /* 084e93b8 FCOMP float ptr [0x8401828] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401828u));
        fdrop(c);
    }
    c->eip = 0x84e93b8u; recomp_jump(c, 0x84e93beu); return;
return; }
case 0x84e93beu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e93be FNSTSW AX */
    c->eip = 0x84e93beu; recomp_jump(c, 0x84e93c0u); return;
return; }
case 0x84e93c0u: {
    {   /* 084e93c0 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e93c0u; recomp_jump(c, 0x84e93c3u); return;
return; }
case 0x84e93c3u: {
    if (!c->eflags_pf) { c->eip = 0x84e93c3u; recomp_jump(c, 0x84e93d6u); return; }  /* 084e93c3 JNP 0x84e93d6 */
    c->eip = 0x84e93c3u; recomp_jump(c, 0x84e93c5u); return;
return; }
case 0x84e93c5u: {
    {   /* 084e93c5 INC dword ptr [EBP + -0x20] */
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
    c->eip = 0x84e93c5u; recomp_jump(c, 0x84e93c8u); return;
return; }
case 0x84e93c8u: {
    {   /* 084e93c8 CMP dword ptr [EBP + -0x20],0x8 */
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
    c->eip = 0x84e93c8u; recomp_jump(c, 0x84e93ccu); return;
return; }
case 0x84e93ccu: {
    if (c->eflags_cf) { c->eip = 0x84e93ccu; recomp_jump(c, 0x84e9218u); return; }  /* 084e93cc JB 0x84e9218 */
    c->eip = 0x84e93ccu; recomp_jump(c, 0x84e93d2u); return;
return; }
case 0x84e93d2u: {
    c->eip = 0x84e93d2u; recomp_jump(c, 0x84e93d6u); return;  /* 084e93d2 JMP 0x84e93d6 */
return; }
case 0x84e93d4u: {
    fdrop(c);  /* 084e93d4 FSTP ST0 */
    c->eip = 0x84e93d4u; recomp_jump(c, 0x84e93d6u); return;
return; }
case 0x84e93d6u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffccu)));  /* 084e93d6 FLDCW word ptr [EBP + -0x34] */
    c->eip = 0x84e93d6u; recomp_jump(c, 0x84e93d9u); return;
return; }
case 0x84e93d9u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e93d9 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e93d9u; recomp_jump(c, 0x84e93dcu); return;
return; }
case 0x84e93dcu: {
    {   /* 084e93dc FCOMP float ptr [0x8401310] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401310u));
        fdrop(c);
    }
    c->eip = 0x84e93dcu; recomp_jump(c, 0x84e93e2u); return;
return; }
case 0x84e93e2u: {
    {   /* 084e93e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e93e2u; recomp_jump(c, 0x84e93e3u); return;
return; }
case 0x84e93e3u: {
    {   /* 084e93e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e93e3u; recomp_jump(c, 0x84e93e4u); return;
return; }
case 0x84e93e4u: {
    {   /* 084e93e4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e93e4u; recomp_jump(c, 0x84e93e5u); return;
return; }
case 0x84e93e5u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e93e5 FNSTSW AX */
    c->eip = 0x84e93e5u; recomp_jump(c, 0x84e93e7u); return;
return; }
case 0x84e93e7u: {
    {   /* 084e93e7 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e93e7u; recomp_jump(c, 0x84e93eau); return;
return; }
case 0x84e93eau: {
    if (c->eflags_pf) { c->eip = 0x84e93eau; recomp_jump(c, 0x84e93f0u); return; }  /* 084e93ea JP 0x84e93f0 */
    c->eip = 0x84e93eau; recomp_jump(c, 0x84e93ecu); return;
return; }
case 0x84e93ecu: {
    fpush(c, 0.0);  /* 084e93ec FLDZ */
    c->eip = 0x84e93ecu; recomp_jump(c, 0x84e93eeu); return;
return; }
case 0x84e93eeu: {
    c->eip = 0x84e93eeu; recomp_jump(c, 0x84e9407u); return;  /* 084e93ee JMP 0x84e9407 */
return; }
case 0x84e93f0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e93f0 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e93f0u; recomp_jump(c, 0x84e93f3u); return;
return; }
case 0x84e93f3u: {
    {   /* 084e93f3 FCOMP float ptr [0x8401304] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401304u));
        fdrop(c);
    }
    c->eip = 0x84e93f3u; recomp_jump(c, 0x84e93f9u); return;
return; }
case 0x84e93f9u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e93f9 FNSTSW AX */
    c->eip = 0x84e93f9u; recomp_jump(c, 0x84e93fbu); return;
return; }
case 0x84e93fbu: {
    {   /* 084e93fb TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e93fbu; recomp_jump(c, 0x84e93feu); return;
return; }
case 0x84e93feu: {
    if (!c->eflags_zf) { c->eip = 0x84e93feu; recomp_jump(c, 0x84e9404u); return; }  /* 084e93fe JNE 0x84e9404 */
    c->eip = 0x84e93feu; recomp_jump(c, 0x84e9400u); return;
return; }
case 0x84e9400u: {
    fpush(c, 1.0);  /* 084e9400 FLD1 */
    c->eip = 0x84e9400u; recomp_jump(c, 0x84e9402u); return;
return; }
case 0x84e9402u: {
    c->eip = 0x84e9402u; recomp_jump(c, 0x84e9407u); return;  /* 084e9402 JMP 0x84e9407 */
return; }
case 0x84e9404u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e9404 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e9404u; recomp_jump(c, 0x84e9407u); return;
return; }
case 0x84e9407u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e9407 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e9407u; recomp_jump(c, 0x84e940au); return;
return; }
case 0x84e940au: {
    {   /* 084e940a FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e940au; recomp_jump(c, 0x84e940cu); return;
return; }
case 0x84e940cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e940c FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e940cu; recomp_jump(c, 0x84e940fu); return;
return; }
default: __builtin_trap(); } }
void fn_084e940f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e940fu: {
    {   /* 084e940f FCOMP float ptr [0x8401310] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401310u));
        fdrop(c);
    }
    c->eip = 0x84e940fu; recomp_jump(c, 0x84e9415u); return;
return; }
case 0x84e9415u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9415 FNSTSW AX */
    c->eip = 0x84e9415u; recomp_jump(c, 0x84e9417u); return;
return; }
case 0x84e9417u: {
    {   /* 084e9417 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9417u; recomp_jump(c, 0x84e941au); return;
return; }
case 0x84e941au: {
    if (c->eflags_pf) { c->eip = 0x84e941au; recomp_jump(c, 0x84e9420u); return; }  /* 084e941a JP 0x84e9420 */
    c->eip = 0x84e941au; recomp_jump(c, 0x84e941cu); return;
return; }
case 0x84e941cu: {
    fpush(c, 0.0);  /* 084e941c FLDZ */
    c->eip = 0x84e941cu; recomp_jump(c, 0x84e941eu); return;
return; }
case 0x84e941eu: {
    c->eip = 0x84e941eu; recomp_jump(c, 0x84e9437u); return;  /* 084e941e JMP 0x84e9437 */
return; }
case 0x84e9420u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e9420 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e9420u; recomp_jump(c, 0x84e9423u); return;
return; }
case 0x84e9423u: {
    {   /* 084e9423 FCOMP float ptr [0x8401304] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401304u));
        fdrop(c);
    }
    c->eip = 0x84e9423u; recomp_jump(c, 0x84e9429u); return;
return; }
case 0x84e9429u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9429 FNSTSW AX */
    c->eip = 0x84e9429u; recomp_jump(c, 0x84e942bu); return;
return; }
case 0x84e942bu: {
    {   /* 084e942b TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e942bu; recomp_jump(c, 0x84e942eu); return;
return; }
case 0x84e942eu: {
    if (!c->eflags_zf) { c->eip = 0x84e942eu; recomp_jump(c, 0x84e9434u); return; }  /* 084e942e JNE 0x84e9434 */
    c->eip = 0x84e942eu; recomp_jump(c, 0x84e9430u); return;
return; }
case 0x84e9430u: {
    fpush(c, 1.0);  /* 084e9430 FLD1 */
    c->eip = 0x84e9430u; recomp_jump(c, 0x84e9432u); return;
return; }
case 0x84e9432u: {
    c->eip = 0x84e9432u; recomp_jump(c, 0x84e9437u); return;  /* 084e9432 JMP 0x84e9437 */
return; }
case 0x84e9434u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e9434 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e9434u; recomp_jump(c, 0x84e9437u); return;
return; }
case 0x84e9437u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e9437 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e9437u; recomp_jump(c, 0x84e943au); return;
return; }
case 0x84e943au: {
    {   /* 084e943a FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e943au; recomp_jump(c, 0x84e943cu); return;
return; }
case 0x84e943cu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e943c LEAVE */
    c->eip = 0x84e943cu; recomp_jump(c, 0x84e943du); return;
return; }
case 0x84e943du: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 084e943d RET 0x10 */
return; }
case 0x84e9445u: {
    c->r[7] = c->r[7];  /* 084e9445 MOV EDI,EDI */
    c->eip = 0x84e9445u; recomp_jump(c, 0x84e9447u); return;
return; }
case 0x84e9447u: {
    {   /* 084e9447 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9447u; recomp_jump(c, 0x84e9448u); return;
return; }
case 0x84e9448u: {
    c->r[5] = c->r[4];  /* 084e9448 MOV EBP,ESP */
    c->eip = 0x84e9448u; recomp_jump(c, 0x84e944au); return;
return; }
case 0x84e944au: {
    {   /* 084e944a SUB ESP,0xc0 */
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
    c->eip = 0x84e944au; recomp_jump(c, 0x84e9450u); return;
return; }
case 0x84e9450u: {
    {   /* 084e9450 CMP dword ptr [EBP + 0x14],0x3 */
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
    c->eip = 0x84e9450u; recomp_jump(c, 0x84e9454u); return;
return; }
case 0x84e9454u: {
    if (!c->eflags_zf) { c->eip = 0x84e9454u; recomp_jump(c, 0x84e9466u); return; }  /* 084e9454 JNE 0x84e9466 */
    c->eip = 0x84e9454u; recomp_jump(c, 0x84e9456u); return;
return; }
case 0x84e9456u: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x8407840u));  /* 084e9456 MOV dword ptr [EBP + -0x58],0x8407840 */
    c->eip = 0x84e9456u; recomp_jump(c, 0x84e945du); return;
return; }
case 0x84e945du: {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x8407834u));  /* 084e945d MOV dword ptr [EBP + -0x64],0x8407834 */
    c->eip = 0x84e945du; recomp_jump(c, 0x84e9464u); return;
return; }
case 0x84e9464u: {
    c->eip = 0x84e9464u; recomp_jump(c, 0x84e9474u); return;  /* 084e9464 JMP 0x84e9474 */
return; }
case 0x84e9466u: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x8407824u));  /* 084e9466 MOV dword ptr [EBP + -0x58],0x8407824 */
    c->eip = 0x84e9466u; recomp_jump(c, 0x84e946du); return;
return; }
case 0x84e946du: {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x8407814u));  /* 084e946d MOV dword ptr [EBP + -0x64],0x8407814 */
    c->eip = 0x84e946du; recomp_jump(c, 0x84e9474u); return;
return; }
case 0x84e9474u: {
    {   /* 084e9474 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9474u; recomp_jump(c, 0x84e9475u); return;
return; }
case 0x84e9475u: {
    fpush(c, 0.0);  /* 084e9475 FLDZ */
    c->eip = 0x84e9475u; recomp_jump(c, 0x84e9477u); return;
return; }
case 0x84e9477u: {
    {   /* 084e9477 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9477u; recomp_jump(c, 0x84e9478u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9478(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9478u: {
    {   /* 084e9478 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9478u; recomp_jump(c, 0x84e947bu); return;
return; }
case 0x84e947bu: {
    c->r[6] = 0x861de44u;  /* 084e947b MOV ESI,0x861de44 */
    c->eip = 0x84e947bu; recomp_jump(c, 0x84e9480u); return;
return; }
case 0x84e9480u: {
    fpush(c, 0.0);  /* 084e9480 FLDZ */
    c->eip = 0x84e9480u; recomp_jump(c, 0x84e9482u); return;
return; }
case 0x84e9482u: {
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 084e9482 LEA EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x84e9482u; recomp_jump(c, 0x84e9485u); return;
return; }
case 0x84e9485u: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 084e9485 FST float ptr [EBP + -0x1c] */
    c->eip = 0x84e9485u; recomp_jump(c, 0x84e9488u); return;
return; }
case 0x84e9488u: {
    movsd(c);  /* 084e9488 MOVSD */
    c->eip = 0x84e9488u; recomp_jump(c, 0x84e9489u); return;
return; }
case 0x84e9489u: {
    fpush(c, 0.0);  /* 084e9489 FLDZ */
    c->eip = 0x84e9489u; recomp_jump(c, 0x84e948bu); return;
return; }
case 0x84e948bu: {
    movsd(c);  /* 084e948b MOVSD */
    c->eip = 0x84e948bu; recomp_jump(c, 0x84e948cu); return;
return; }
case 0x84e948cu: {
    {   /* 084e948c FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e948cu; recomp_jump(c, 0x84e948fu); return;
return; }
case 0x84e948fu: {
    movsd(c);  /* 084e948f MOVSD */
    c->eip = 0x84e948fu; recomp_jump(c, 0x84e9490u); return;
return; }
case 0x84e9490u: {
    movsd(c);  /* 084e9490 MOVSD */
    c->eip = 0x84e9490u; recomp_jump(c, 0x84e9491u); return;
return; }
case 0x84e9491u: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 084e9491 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x84e9491u; recomp_jump(c, 0x84e9494u); return;
return; }
case 0x84e9494u: {
    {   /* 084e9494 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9494u; recomp_jump(c, 0x84e9496u); return;
return; }
case 0x84e9496u: {
    {   /* 084e9496 ADD ESI,0x8 */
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
    c->eip = 0x84e9496u; recomp_jump(c, 0x84e9499u); return;
return; }
case 0x84e9499u: {
    {   /* 084e9499 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e9499u; recomp_jump(c, 0x84e949au); return;
return; }
case 0x84e949au: {
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[6]));  /* 084e949a MOV dword ptr [EBP + -0x7c],ESI */
    c->eip = 0x84e949au; recomp_jump(c, 0x84e949du); return;
return; }
case 0x84e949du: {
    c->r[1] = c->r[6];  /* 084e949d MOV ECX,ESI */
    c->eip = 0x84e949du; recomp_jump(c, 0x84e949fu); return;
return; }
case 0x84e949fu: {
    c->r[2] = c->r[7];  /* 084e949f MOV EDX,EDI */
    c->eip = 0x84e949fu; recomp_jump(c, 0x84e94a1u); return;
return; }
case 0x84e94a1u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff8u)));  /* 084e94a1 FLD float ptr [ECX + -0x8] */
    c->eip = 0x84e94a1u; recomp_jump(c, 0x84e94a4u); return;
return; }
case 0x84e94a4u: {
    {   /* 084e94a4 FCOMP float ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    c->eip = 0x84e94a4u; recomp_jump(c, 0x84e94a7u); return;
return; }
case 0x84e94a7u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e94a7 FNSTSW AX */
    c->eip = 0x84e94a7u; recomp_jump(c, 0x84e94a9u); return;
return; }
case 0x84e94a9u: {
    {   /* 084e94a9 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e94a9u; recomp_jump(c, 0x84e94acu); return;
return; }
case 0x84e94acu: {
    if (c->eflags_pf) { c->eip = 0x84e94acu; recomp_jump(c, 0x84e94b4u); return; }  /* 084e94ac JP 0x84e94b4 */
    c->eip = 0x84e94acu; recomp_jump(c, 0x84e94aeu); return;
return; }
case 0x84e94aeu: {
    c->r[0] = rd32((c->r[1] + 0xfffffff8u));  /* 084e94ae MOV EAX,dword ptr [ECX + -0x8] */
    c->eip = 0x84e94aeu; recomp_jump(c, 0x84e94b1u); return;
return; }
case 0x84e94b1u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 084e94b1 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x84e94b1u; recomp_jump(c, 0x84e94b4u); return;
return; }
case 0x84e94b4u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 084e94b4 FLD float ptr [ECX + -0x4] */
    c->eip = 0x84e94b4u; recomp_jump(c, 0x84e94b7u); return;
return; }
case 0x84e94b7u: {
    {   /* 084e94b7 FCOMP float ptr [EBP + -0xc] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff4u)));
        fdrop(c);
    }
    c->eip = 0x84e94b7u; recomp_jump(c, 0x84e94bau); return;
return; }
case 0x84e94bau: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e94ba FNSTSW AX */
    c->eip = 0x84e94bau; recomp_jump(c, 0x84e94bcu); return;
return; }
case 0x84e94bcu: {
    {   /* 084e94bc TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e94bcu; recomp_jump(c, 0x84e94bfu); return;
return; }
case 0x84e94bfu: {
    if (c->eflags_pf) { c->eip = 0x84e94bfu; recomp_jump(c, 0x84e94c7u); return; }  /* 084e94bf JP 0x84e94c7 */
    c->eip = 0x84e94bfu; recomp_jump(c, 0x84e94c1u); return;
return; }
case 0x84e94c1u: {
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 084e94c1 MOV EAX,dword ptr [ECX + -0x4] */
    c->eip = 0x84e94c1u; recomp_jump(c, 0x84e94c4u); return;
return; }
case 0x84e94c4u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 084e94c4 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x84e94c4u; recomp_jump(c, 0x84e94c7u); return;
return; }
default: __builtin_trap(); } }
void fn_084e94c7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e94c7u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e94c7 FLD float ptr [ECX] */
    c->eip = 0x84e94c7u; recomp_jump(c, 0x84e94c9u); return;
return; }
case 0x84e94c9u: {
    {   /* 084e94c9 FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x84e94c9u; recomp_jump(c, 0x84e94ccu); return;
return; }
case 0x84e94ccu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e94cc FNSTSW AX */
    c->eip = 0x84e94ccu; recomp_jump(c, 0x84e94ceu); return;
return; }
case 0x84e94ceu: {
    {   /* 084e94ce TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e94ceu; recomp_jump(c, 0x84e94d1u); return;
return; }
case 0x84e94d1u: {
    if (c->eflags_pf) { c->eip = 0x84e94d1u; recomp_jump(c, 0x84e94d8u); return; }  /* 084e94d1 JP 0x84e94d8 */
    c->eip = 0x84e94d1u; recomp_jump(c, 0x84e94d3u); return;
return; }
case 0x84e94d3u: {
    c->r[0] = rd32(c->r[1]);  /* 084e94d3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e94d3u; recomp_jump(c, 0x84e94d5u); return;
return; }
case 0x84e94d5u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084e94d5 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84e94d5u; recomp_jump(c, 0x84e94d8u); return;
return; }
case 0x84e94d8u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff8u)));  /* 084e94d8 FLD float ptr [ECX + -0x8] */
    c->eip = 0x84e94d8u; recomp_jump(c, 0x84e94dbu); return;
return; }
case 0x84e94dbu: {
    {   /* 084e94db FCOMP float ptr [EBP + -0x20] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffe0u)));
        fdrop(c);
    }
    c->eip = 0x84e94dbu; recomp_jump(c, 0x84e94deu); return;
return; }
case 0x84e94deu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e94de FNSTSW AX */
    c->eip = 0x84e94deu; recomp_jump(c, 0x84e94e0u); return;
return; }
case 0x84e94e0u: {
    {   /* 084e94e0 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e94e0u; recomp_jump(c, 0x84e94e3u); return;
return; }
case 0x84e94e3u: {
    if (!c->eflags_zf) { c->eip = 0x84e94e3u; recomp_jump(c, 0x84e94ebu); return; }  /* 084e94e3 JNE 0x84e94eb */
    c->eip = 0x84e94e3u; recomp_jump(c, 0x84e94e5u); return;
return; }
case 0x84e94e5u: {
    c->r[0] = rd32((c->r[1] + 0xfffffff8u));  /* 084e94e5 MOV EAX,dword ptr [ECX + -0x8] */
    c->eip = 0x84e94e5u; recomp_jump(c, 0x84e94e8u); return;
return; }
case 0x84e94e8u: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 084e94e8 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x84e94e8u; recomp_jump(c, 0x84e94ebu); return;
return; }
case 0x84e94ebu: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 084e94eb FCOM float ptr [ECX + -0x4] */
    c->eip = 0x84e94ebu; recomp_jump(c, 0x84e94eeu); return;
return; }
case 0x84e94eeu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e94ee FNSTSW AX */
    c->eip = 0x84e94eeu; recomp_jump(c, 0x84e94f0u); return;
return; }
case 0x84e94f0u: {
    {   /* 084e94f0 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e94f0u; recomp_jump(c, 0x84e94f3u); return;
return; }
case 0x84e94f3u: {
    if (c->eflags_pf) { c->eip = 0x84e94f3u; recomp_jump(c, 0x84e94fau); return; }  /* 084e94f3 JP 0x84e94fa */
    c->eip = 0x84e94f3u; recomp_jump(c, 0x84e94f5u); return;
return; }
case 0x84e94f5u: {
    fdrop(c);  /* 084e94f5 FSTP ST0 */
    c->eip = 0x84e94f5u; recomp_jump(c, 0x84e94f7u); return;
return; }
case 0x84e94f7u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 084e94f7 FLD float ptr [ECX + -0x4] */
    c->eip = 0x84e94f7u; recomp_jump(c, 0x84e94fau); return;
return; }
case 0x84e94fau: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e94fa FLD float ptr [ECX] */
    c->eip = 0x84e94fau; recomp_jump(c, 0x84e94fcu); return;
return; }
case 0x84e94fcu: {
    {   /* 084e94fc FCOMP float ptr [EBP + -0x18] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffe8u)));
        fdrop(c);
    }
    c->eip = 0x84e94fcu; recomp_jump(c, 0x84e94ffu); return;
return; }
case 0x84e94ffu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e94ff FNSTSW AX */
    c->eip = 0x84e94ffu; recomp_jump(c, 0x84e9501u); return;
return; }
case 0x84e9501u: {
    {   /* 084e9501 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9501u; recomp_jump(c, 0x84e9504u); return;
return; }
case 0x84e9504u: {
    if (!c->eflags_zf) { c->eip = 0x84e9504u; recomp_jump(c, 0x84e950bu); return; }  /* 084e9504 JNE 0x84e950b */
    c->eip = 0x84e9504u; recomp_jump(c, 0x84e9506u); return;
return; }
case 0x84e9506u: {
    c->r[0] = rd32(c->r[1]);  /* 084e9506 MOV EAX,dword ptr [ECX] */
    c->eip = 0x84e9506u; recomp_jump(c, 0x84e9508u); return;
return; }
case 0x84e9508u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 084e9508 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x84e9508u; recomp_jump(c, 0x84e950bu); return;
return; }
case 0x84e950bu: {
    {   /* 084e950b ADD ECX,EDI */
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
    c->eip = 0x84e950bu; recomp_jump(c, 0x84e950du); return;
return; }
case 0x84e950du: {
    {   /* 084e950d DEC EDX */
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
    c->eip = 0x84e950du; recomp_jump(c, 0x84e950eu); return;
return; }
case 0x84e950eu: {
    if (!c->eflags_zf) { c->eip = 0x84e950eu; recomp_jump(c, 0x84e94a1u); return; }  /* 084e950e JNE 0x84e94a1 */
    c->eip = 0x84e950eu; recomp_jump(c, 0x84e9510u); return;
return; }
case 0x84e9510u: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 084e9510 FST float ptr [EBP + -0x1c] */
    c->eip = 0x84e9510u; recomp_jump(c, 0x84e9513u); return;
return; }
case 0x84e9513u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 084e9513 FLD float ptr [EBP + -0x20] */
    c->eip = 0x84e9513u; recomp_jump(c, 0x84e9516u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9516(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9516u: {
    {   /* 084e9516 FSUB float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9516u; recomp_jump(c, 0x84e9519u); return;
return; }
case 0x84e9519u: {
    {   /* 084e9519 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9519u; recomp_jump(c, 0x84e951cu); return;
return; }
case 0x84e951cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 084e951c FLD float ptr [EBP + -0xc] */
    c->eip = 0x84e951cu; recomp_jump(c, 0x84e951fu); return;
return; }
case 0x84e951fu: {
    fset(c, 0, fx87(c, ST(c, 1) - ST(c, 0)));  /* 084e951f FSUBR ST1 */
    c->eip = 0x84e951fu; recomp_jump(c, 0x84e9521u); return;
return; }
case 0x84e9521u: {
    {   /* 084e9521 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9521u; recomp_jump(c, 0x84e9524u); return;
return; }
case 0x84e9524u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e9524 FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e9524u; recomp_jump(c, 0x84e9527u); return;
return; }
case 0x84e9527u: {
    {   /* 084e9527 FSUB float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9527u; recomp_jump(c, 0x84e952au); return;
return; }
case 0x84e952au: {
    fpush_st(c, 0);  /* 084e952a FLD ST0 */
    c->eip = 0x84e952au; recomp_jump(c, 0x84e952cu); return;
return; }
case 0x84e952cu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e952c FMUL ST1 */
    c->eip = 0x84e952cu; recomp_jump(c, 0x84e952eu); return;
return; }
case 0x84e952eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e952e FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e952eu; recomp_jump(c, 0x84e9531u); return;
return; }
case 0x84e9531u: {
    {   /* 084e9531 FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9531u; recomp_jump(c, 0x84e9534u); return;
return; }
case 0x84e9534u: {
    {   /* 084e9534 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9534u; recomp_jump(c, 0x84e9536u); return;
return; }
case 0x84e9536u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 084e9536 FLD float ptr [EBP + -0x40] */
    c->eip = 0x84e9536u; recomp_jump(c, 0x84e9539u); return;
return; }
case 0x84e9539u: {
    {   /* 084e9539 FMUL float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9539u; recomp_jump(c, 0x84e953cu); return;
return; }
case 0x84e953cu: {
    {   /* 084e953c FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e953cu; recomp_jump(c, 0x84e953eu); return;
return; }
case 0x84e953eu: {
    fcom(c, ST(c, 0), (double)rdf32(0x84051c0u));  /* 084e953e FCOM float ptr [0x84051c0] */
    c->eip = 0x84e953eu; recomp_jump(c, 0x84e9544u); return;
return; }
case 0x84e9544u: {
    wrf32((c->r[5] + 0xffffffacu), fto_float(c, ST(c, 0)));  /* 084e9544 FST float ptr [EBP + -0x54] */
    c->eip = 0x84e9544u; recomp_jump(c, 0x84e9547u); return;
return; }
case 0x84e9547u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9547 FNSTSW AX */
    c->eip = 0x84e9547u; recomp_jump(c, 0x84e9549u); return;
return; }
case 0x84e9549u: {
    {   /* 084e9549 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9549u; recomp_jump(c, 0x84e954cu); return;
return; }
case 0x84e954cu: {
    if (c->eflags_pf) { c->eip = 0x84e954cu; recomp_jump(c, 0x84e9576u); return; }  /* 084e954c JP 0x84e9576 */
    c->eip = 0x84e954cu; recomp_jump(c, 0x84e954eu); return;
return; }
case 0x84e954eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e954e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e954eu; recomp_jump(c, 0x84e9551u); return;
return; }
case 0x84e9551u: {
    fdrop(c);  /* 084e9551 FSTP ST0 */
    c->eip = 0x84e9551u; recomp_jump(c, 0x84e9553u); return;
return; }
case 0x84e9553u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 084e9553 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x84e9553u; recomp_jump(c, 0x84e9556u); return;
return; }
case 0x84e9556u: {
    fdrop(c);  /* 084e9556 FSTP ST0 */
    c->eip = 0x84e9556u; recomp_jump(c, 0x84e9558u); return;
return; }
case 0x84e9558u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 084e9558 MOV dword ptr [EAX],ECX */
    c->eip = 0x84e9558u; recomp_jump(c, 0x84e955au); return;
return; }
case 0x84e955au: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 084e955a MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x84e955au; recomp_jump(c, 0x84e955du); return;
return; }
case 0x84e955du: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 084e955d MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x84e955du; recomp_jump(c, 0x84e9560u); return;
return; }
case 0x84e9560u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 084e9560 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e9560u; recomp_jump(c, 0x84e9563u); return;
return; }
case 0x84e9563u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 084e9563 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x84e9563u; recomp_jump(c, 0x84e9566u); return;
return; }
case 0x84e9566u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e9566 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e9566u; recomp_jump(c, 0x84e9569u); return;
return; }
case 0x84e9569u: {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 084e9569 MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x84e9569u; recomp_jump(c, 0x84e956cu); return;
return; }
case 0x84e956cu: {
    {   /* 084e956c FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e956cu; recomp_jump(c, 0x84e956fu); return;
return; }
default: __builtin_trap(); } }
void fn_084e956f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e956fu: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 084e956f MOV dword ptr [EAX],ECX */
    c->eip = 0x84e956fu; recomp_jump(c, 0x84e9571u); return;
return; }
case 0x84e9571u: {
    c->eip = 0x84e9571u; recomp_jump(c, 0x84e99b9u); return;  /* 084e9571 JMP 0x84e99b9 */
return; }
case 0x84e9576u: {
    fpush(c, 1.0);  /* 084e9576 FLD1 */
    c->eip = 0x84e9576u; recomp_jump(c, 0x84e9578u); return;
return; }
case 0x84e9578u: {
    c->r[0] = c->r[6];  /* 084e9578 MOV EAX,ESI */
    c->eip = 0x84e9578u; recomp_jump(c, 0x84e957au); return;
return; }
case 0x84e957au: {
    {   /* 084e957a FDIVRP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 0), ST(c, 1))));
        fdrop(c);
    }
    c->eip = 0x84e957au; recomp_jump(c, 0x84e957cu); return;
return; }
case 0x84e957cu: {
    c->r[1] = c->r[7];  /* 084e957c MOV ECX,EDI */
    c->eip = 0x84e957cu; recomp_jump(c, 0x84e957eu); return;
return; }
case 0x84e957eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 084e957e FLD float ptr [EBP + -0x40] */
    c->eip = 0x84e957eu; recomp_jump(c, 0x84e9581u); return;
return; }
case 0x84e9581u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9581 FMUL ST1 */
    c->eip = 0x84e9581u; recomp_jump(c, 0x84e9583u); return;
return; }
case 0x84e9583u: {
    {   /* 084e9583 FSTP float ptr [EBP + -0x74] */
        wrf32((c->r[5] + 0xffffff8cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9583u; recomp_jump(c, 0x84e9586u); return;
return; }
case 0x84e9586u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e9586 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e9586u; recomp_jump(c, 0x84e9589u); return;
return; }
case 0x84e9589u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9589 FMUL ST1 */
    c->eip = 0x84e9589u; recomp_jump(c, 0x84e958bu); return;
return; }
case 0x84e958bu: {
    {   /* 084e958b FSTP float ptr [EBP + -0x70] */
        wrf32((c->r[5] + 0xffffff90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e958bu; recomp_jump(c, 0x84e958eu); return;
return; }
case 0x84e958eu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e958e FMUL ST1 */
    c->eip = 0x84e958eu; recomp_jump(c, 0x84e9590u); return;
return; }
case 0x84e9590u: {
    {   /* 084e9590 FSTP float ptr [EBP + -0x6c] */
        wrf32((c->r[5] + 0xffffff94u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9590u; recomp_jump(c, 0x84e9593u); return;
return; }
case 0x84e9593u: {
    fdrop(c);  /* 084e9593 FSTP ST0 */
    c->eip = 0x84e9593u; recomp_jump(c, 0x84e9595u); return;
return; }
case 0x84e9595u: {
    fpush(c, (double)rdf32(0x84012fcu));  /* 084e9595 FLD float ptr [0x84012fc] */
    c->eip = 0x84e9595u; recomp_jump(c, 0x84e959bu); return;
return; }
case 0x84e959bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 084e959b FLD float ptr [EBP + -0x20] */
    c->eip = 0x84e959bu; recomp_jump(c, 0x84e959eu); return;
return; }
case 0x84e959eu: {
    {   /* 084e959e FADD float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e959eu; recomp_jump(c, 0x84e95a1u); return;
return; }
case 0x84e95a1u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e95a1 FMUL ST1 */
    c->eip = 0x84e95a1u; recomp_jump(c, 0x84e95a3u); return;
return; }
case 0x84e95a3u: {
    {   /* 084e95a3 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95a3u; recomp_jump(c, 0x84e95a6u); return;
return; }
case 0x84e95a6u: {
    fpush_st(c, 1);  /* 084e95a6 FLD ST1 */
    c->eip = 0x84e95a6u; recomp_jump(c, 0x84e95a8u); return;
return; }
case 0x84e95a8u: {
    {   /* 084e95a8 FADD float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e95a8u; recomp_jump(c, 0x84e95abu); return;
return; }
case 0x84e95abu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e95ab FMUL ST1 */
    c->eip = 0x84e95abu; recomp_jump(c, 0x84e95adu); return;
return; }
case 0x84e95adu: {
    {   /* 084e95ad FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95adu; recomp_jump(c, 0x84e95b0u); return;
return; }
case 0x84e95b0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e95b0 FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e95b0u; recomp_jump(c, 0x84e95b3u); return;
return; }
case 0x84e95b3u: {
    {   /* 084e95b3 FADD float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e95b3u; recomp_jump(c, 0x84e95b6u); return;
return; }
case 0x84e95b6u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e95b6 FMUL ST1 */
    c->eip = 0x84e95b6u; recomp_jump(c, 0x84e95b8u); return;
return; }
case 0x84e95b8u: {
    {   /* 084e95b8 FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95b8u; recomp_jump(c, 0x84e95bbu); return;
return; }
case 0x84e95bbu: {
    fdrop(c);  /* 084e95bb FSTP ST0 */
    c->eip = 0x84e95bbu; recomp_jump(c, 0x84e95bdu); return;
return; }
case 0x84e95bdu: {
    fpush(c, 0.0);  /* 084e95bd FLDZ */
    c->eip = 0x84e95bdu; recomp_jump(c, 0x84e95bfu); return;
return; }
case 0x84e95bfu: {
    {   /* 084e95bf FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95bfu; recomp_jump(c, 0x84e95c2u); return;
return; }
case 0x84e95c2u: {
    fpush(c, 0.0);  /* 084e95c2 FLDZ */
    c->eip = 0x84e95c2u; recomp_jump(c, 0x84e95c4u); return;
return; }
default: __builtin_trap(); } }
void fn_084e95c4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e95c4u: {
    {   /* 084e95c4 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95c4u; recomp_jump(c, 0x84e95c7u); return;
return; }
case 0x84e95c7u: {
    fpush(c, 0.0);  /* 084e95c7 FLDZ */
    c->eip = 0x84e95c7u; recomp_jump(c, 0x84e95c9u); return;
return; }
case 0x84e95c9u: {
    {   /* 084e95c9 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95c9u; recomp_jump(c, 0x84e95ccu); return;
return; }
case 0x84e95ccu: {
    fpush(c, 0.0);  /* 084e95cc FLDZ */
    c->eip = 0x84e95ccu; recomp_jump(c, 0x84e95ceu); return;
return; }
case 0x84e95ceu: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffff8u)));  /* 084e95ce FLD float ptr [EAX + -0x8] */
    c->eip = 0x84e95ceu; recomp_jump(c, 0x84e95d1u); return;
return; }
case 0x84e95d1u: {
    {   /* 084e95d1 FSUB float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e95d1u; recomp_jump(c, 0x84e95d4u); return;
return; }
case 0x84e95d4u: {
    {   /* 084e95d4 FMUL float ptr [EBP + -0x74] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff8cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e95d4u; recomp_jump(c, 0x84e95d7u); return;
return; }
case 0x84e95d7u: {
    {   /* 084e95d7 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95d7u; recomp_jump(c, 0x84e95dau); return;
return; }
case 0x84e95dau: {
    fpush(c, (double)rdf32((c->r[0] + 0xfffffffcu)));  /* 084e95da FLD float ptr [EAX + -0x4] */
    c->eip = 0x84e95dau; recomp_jump(c, 0x84e95ddu); return;
return; }
case 0x84e95ddu: {
    {   /* 084e95dd FSUB float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e95ddu; recomp_jump(c, 0x84e95e0u); return;
return; }
case 0x84e95e0u: {
    {   /* 084e95e0 FMUL float ptr [EBP + -0x70] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff90u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e95e0u; recomp_jump(c, 0x84e95e3u); return;
return; }
case 0x84e95e3u: {
    {   /* 084e95e3 FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95e3u; recomp_jump(c, 0x84e95e6u); return;
return; }
case 0x84e95e6u: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084e95e6 FLD float ptr [EAX] */
    c->eip = 0x84e95e6u; recomp_jump(c, 0x84e95e8u); return;
return; }
case 0x84e95e8u: {
    {   /* 084e95e8 ADD EAX,EDI */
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
    c->eip = 0x84e95e8u; recomp_jump(c, 0x84e95eau); return;
return; }
case 0x84e95eau: {
    {   /* 084e95ea DEC ECX */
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
    c->eip = 0x84e95eau; recomp_jump(c, 0x84e95ebu); return;
return; }
case 0x84e95ebu: {
    {   /* 084e95eb FSUB float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e95ebu; recomp_jump(c, 0x84e95eeu); return;
return; }
case 0x84e95eeu: {
    {   /* 084e95ee FMUL float ptr [EBP + -0x6c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff94u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e95eeu; recomp_jump(c, 0x84e95f1u); return;
return; }
case 0x84e95f1u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e95f1 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e95f1u; recomp_jump(c, 0x84e95f4u); return;
return; }
case 0x84e95f4u: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 084e95f4 FADD ST1 */
    c->eip = 0x84e95f4u; recomp_jump(c, 0x84e95f6u); return;
return; }
case 0x84e95f6u: {
    {   /* 084e95f6 FADD float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e95f6u; recomp_jump(c, 0x84e95f9u); return;
return; }
case 0x84e95f9u: {
    fpush_st(c, 0);  /* 084e95f9 FLD ST0 */
    c->eip = 0x84e95f9u; recomp_jump(c, 0x84e95fbu); return;
return; }
case 0x84e95fbu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e95fb FMUL ST1 */
    c->eip = 0x84e95fbu; recomp_jump(c, 0x84e95fdu); return;
return; }
case 0x84e95fdu: {
    {   /* 084e95fd FADDP ST3 */
        fset(c, 3, fx87(c, ST(c, 3) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e95fdu; recomp_jump(c, 0x84e95ffu); return;
return; }
case 0x84e95ffu: {
    fdrop(c);  /* 084e95ff FSTP ST0 */
    c->eip = 0x84e95ffu; recomp_jump(c, 0x84e9601u); return;
return; }
case 0x84e9601u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e9601 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e9601u; recomp_jump(c, 0x84e9604u); return;
return; }
case 0x84e9604u: {
    {   /* 084e9604 FADD float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9604u; recomp_jump(c, 0x84e9607u); return;
return; }
case 0x84e9607u: {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 084e9607 FSUB ST1 */
    c->eip = 0x84e9607u; recomp_jump(c, 0x84e9609u); return;
return; }
case 0x84e9609u: {
    fpush_st(c, 0);  /* 084e9609 FLD ST0 */
    c->eip = 0x84e9609u; recomp_jump(c, 0x84e960bu); return;
return; }
case 0x84e960bu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e960b FMUL ST1 */
    c->eip = 0x84e960bu; recomp_jump(c, 0x84e960du); return;
return; }
case 0x84e960du: {
    {   /* 084e960d FADD float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e960du; recomp_jump(c, 0x84e9610u); return;
return; }
case 0x84e9610u: {
    {   /* 084e9610 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9610u; recomp_jump(c, 0x84e9613u); return;
return; }
case 0x84e9613u: {
    fdrop(c);  /* 084e9613 FSTP ST0 */
    c->eip = 0x84e9613u; recomp_jump(c, 0x84e9615u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9615(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9615u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 084e9615 FLD float ptr [EBP + -0x40] */
    c->eip = 0x84e9615u; recomp_jump(c, 0x84e9618u); return;
return; }
case 0x84e9618u: {
    {   /* 084e9618 FSUB float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9618u; recomp_jump(c, 0x84e961bu); return;
return; }
case 0x84e961bu: {
    fpush_st(c, 0);  /* 084e961b FLD ST0 */
    c->eip = 0x84e961bu; recomp_jump(c, 0x84e961du); return;
return; }
case 0x84e961du: {
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 2)));  /* 084e961d FADD ST2 */
    c->eip = 0x84e961du; recomp_jump(c, 0x84e961fu); return;
return; }
case 0x84e961fu: {
    fpush_st(c, 0);  /* 084e961f FLD ST0 */
    c->eip = 0x84e961fu; recomp_jump(c, 0x84e9621u); return;
return; }
case 0x84e9621u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9621 FMUL ST1 */
    c->eip = 0x84e9621u; recomp_jump(c, 0x84e9623u); return;
return; }
case 0x84e9623u: {
    {   /* 084e9623 FADD float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9623u; recomp_jump(c, 0x84e9626u); return;
return; }
case 0x84e9626u: {
    {   /* 084e9626 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9626u; recomp_jump(c, 0x84e9629u); return;
return; }
case 0x84e9629u: {
    fdrop(c);  /* 084e9629 FSTP ST0 */
    c->eip = 0x84e9629u; recomp_jump(c, 0x84e962bu); return;
return; }
case 0x84e962bu: {
    {   /* 084e962b FSUBRP ST1 */
        fset(c, 1, fx87(c, ST(c, 0) - ST(c, 1)));
        fdrop(c);
    }
    c->eip = 0x84e962bu; recomp_jump(c, 0x84e962du); return;
return; }
case 0x84e962du: {
    fpush_st(c, 0);  /* 084e962d FLD ST0 */
    c->eip = 0x84e962du; recomp_jump(c, 0x84e962fu); return;
return; }
case 0x84e962fu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e962f FMUL ST1 */
    c->eip = 0x84e962fu; recomp_jump(c, 0x84e9631u); return;
return; }
case 0x84e9631u: {
    {   /* 084e9631 FADD float ptr [EBP + -0x24] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9631u; recomp_jump(c, 0x84e9634u); return;
return; }
case 0x84e9634u: {
    {   /* 084e9634 FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9634u; recomp_jump(c, 0x84e9637u); return;
return; }
case 0x84e9637u: {
    fdrop(c);  /* 084e9637 FSTP ST0 */
    c->eip = 0x84e9637u; recomp_jump(c, 0x84e9639u); return;
return; }
case 0x84e9639u: {
    if (!c->eflags_zf) { c->eip = 0x84e9639u; recomp_jump(c, 0x84e95ceu); return; }  /* 084e9639 JNE 0x84e95ce */
    c->eip = 0x84e9639u; recomp_jump(c, 0x84e963bu); return;
return; }
case 0x84e963bu: {
    {   /* 084e963b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e963bu; recomp_jump(c, 0x84e963cu); return;
return; }
case 0x84e963cu: {
    wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));  /* 084e963c FST float ptr [EBP + -0x30] */
    c->eip = 0x84e963cu; recomp_jump(c, 0x84e963fu); return;
return; }
case 0x84e963fu: {
    {   /* 084e963f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e963fu; recomp_jump(c, 0x84e9641u); return;
return; }
case 0x84e9641u: {
    {   /* 084e9641 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9641u; recomp_jump(c, 0x84e9643u); return;
return; }
case 0x84e9643u: {
    {   /* 084e9643 INC EDX */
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
    c->eip = 0x84e9643u; recomp_jump(c, 0x84e9644u); return;
return; }
case 0x84e9644u: {
    c->r[1] = (c->r[5] + c->r[2] * 4u + 0xffffffd0u);  /* 084e9644 LEA ECX,dword ptr [EBP + EDX*0x4 + -0x30] */
    c->eip = 0x84e9644u; recomp_jump(c, 0x84e9648u); return;
return; }
case 0x84e9648u: {
    fcom(c, ST(c, 0), (double)rdf32(c->r[1]));  /* 084e9648 FCOM float ptr [ECX] */
    c->eip = 0x84e9648u; recomp_jump(c, 0x84e964au); return;
return; }
case 0x84e964au: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e964a FNSTSW AX */
    c->eip = 0x84e964au; recomp_jump(c, 0x84e964cu); return;
return; }
case 0x84e964cu: {
    {   /* 084e964c TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e964cu; recomp_jump(c, 0x84e964fu); return;
return; }
case 0x84e964fu: {
    if (c->eflags_pf) { c->eip = 0x84e964fu; recomp_jump(c, 0x84e9657u); return; }  /* 084e964f JP 0x84e9657 */
    c->eip = 0x84e964fu; recomp_jump(c, 0x84e9651u); return;
return; }
case 0x84e9651u: {
    fdrop(c);  /* 084e9651 FSTP ST0 */
    c->eip = 0x84e9651u; recomp_jump(c, 0x84e9653u); return;
return; }
case 0x84e9653u: {
    c->r[3] = c->r[2];  /* 084e9653 MOV EBX,EDX */
    c->eip = 0x84e9653u; recomp_jump(c, 0x84e9655u); return;
return; }
case 0x84e9655u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e9655 FLD float ptr [ECX] */
    c->eip = 0x84e9655u; recomp_jump(c, 0x84e9657u); return;
return; }
case 0x84e9657u: {
    {   /* 084e9657 INC EDX */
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
    c->eip = 0x84e9657u; recomp_jump(c, 0x84e9658u); return;
return; }
case 0x84e9658u: {
    {   /* 084e9658 CMP EDX,0x4 */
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
    c->eip = 0x84e9658u; recomp_jump(c, 0x84e965bu); return;
return; }
case 0x84e965bu: {
    if (c->eflags_cf) { c->eip = 0x84e965bu; recomp_jump(c, 0x84e9644u); return; }  /* 084e965b JB 0x84e9644 */
    c->eip = 0x84e965bu; recomp_jump(c, 0x84e965du); return;
return; }
default: __builtin_trap(); } }
void fn_084e965d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e965du: {
    {   /* 084e965d TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e965du; recomp_jump(c, 0x84e9660u); return;
return; }
case 0x84e9660u: {
    fdrop(c);  /* 084e9660 FSTP ST0 */
    c->eip = 0x84e9660u; recomp_jump(c, 0x84e9662u); return;
return; }
case 0x84e9662u: {
    if (c->eflags_zf) { c->eip = 0x84e9662u; recomp_jump(c, 0x84e9673u); return; }  /* 084e9662 JE 0x84e9673 */
    c->eip = 0x84e9662u; recomp_jump(c, 0x84e9664u); return;
return; }
case 0x84e9664u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 084e9664 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x84e9664u; recomp_jump(c, 0x84e9667u); return;
return; }
case 0x84e9667u: {
    {   /* 084e9667 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9667u; recomp_jump(c, 0x84e966au); return;
return; }
case 0x84e966au: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 084e966a MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x84e966au; recomp_jump(c, 0x84e966du); return;
return; }
case 0x84e966du: {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 084e966d FLD float ptr [EBP + 0x10] */
    c->eip = 0x84e966du; recomp_jump(c, 0x84e9670u); return;
return; }
case 0x84e9670u: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 084e9670 FST float ptr [EBP + -0x1c] */
    c->eip = 0x84e9670u; recomp_jump(c, 0x84e9673u); return;
return; }
case 0x84e9673u: {
    {   /* 084e9673 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9673u; recomp_jump(c, 0x84e9676u); return;
return; }
case 0x84e9676u: {
    if (c->eflags_zf) { c->eip = 0x84e9676u; recomp_jump(c, 0x84e9684u); return; }  /* 084e9676 JE 0x84e9684 */
    c->eip = 0x84e9676u; recomp_jump(c, 0x84e9678u); return;
return; }
case 0x84e9678u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e9678 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e9678u; recomp_jump(c, 0x84e967bu); return;
return; }
case 0x84e967bu: {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 084e967b MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x84e967bu; recomp_jump(c, 0x84e967eu); return;
return; }
case 0x84e967eu: {
    {   /* 084e967e FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e967eu; recomp_jump(c, 0x84e9681u); return;
return; }
case 0x84e9681u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084e9681 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84e9681u; recomp_jump(c, 0x84e9684u); return;
return; }
case 0x84e9684u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffacu)));  /* 084e9684 FLD float ptr [EBP + -0x54] */
    c->eip = 0x84e9684u; recomp_jump(c, 0x84e9687u); return;
return; }
case 0x84e9687u: {
    {   /* 084e9687 FCOMP float ptr [0x8407810] */
        fcom(c, ST(c, 0), (double)rdf32(0x8407810u));
        fdrop(c);
    }
    c->eip = 0x84e9687u; recomp_jump(c, 0x84e968du); return;
return; }
case 0x84e968du: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e968d FNSTSW AX */
    c->eip = 0x84e968du; recomp_jump(c, 0x84e968fu); return;
return; }
case 0x84e968fu: {
    {   /* 084e968f TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e968fu; recomp_jump(c, 0x84e9692u); return;
return; }
case 0x84e9692u: {
    if (c->eflags_pf) { c->eip = 0x84e9692u; recomp_jump(c, 0x84e96b8u); return; }  /* 084e9692 JP 0x84e96b8 */
    c->eip = 0x84e9692u; recomp_jump(c, 0x84e9694u); return;
return; }
case 0x84e9694u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e9694 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e9694u; recomp_jump(c, 0x84e9697u); return;
return; }
case 0x84e9697u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 084e9697 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x84e9697u; recomp_jump(c, 0x84e969au); return;
return; }
case 0x84e969au: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 084e969a MOV dword ptr [EAX],ECX */
    c->eip = 0x84e969au; recomp_jump(c, 0x84e969cu); return;
return; }
case 0x84e969cu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 084e969c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x84e969cu; recomp_jump(c, 0x84e969fu); return;
return; }
case 0x84e969fu: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 084e969f MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x84e969fu; recomp_jump(c, 0x84e96a2u); return;
return; }
case 0x84e96a2u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 084e96a2 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e96a2u; recomp_jump(c, 0x84e96a5u); return;
return; }
case 0x84e96a5u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 084e96a5 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x84e96a5u; recomp_jump(c, 0x84e96a8u); return;
return; }
case 0x84e96a8u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e96a8 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e96a8u; recomp_jump(c, 0x84e96abu); return;
return; }
case 0x84e96abu: {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 084e96ab MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x84e96abu; recomp_jump(c, 0x84e96aeu); return;
return; }
case 0x84e96aeu: {
    {   /* 084e96ae FSTP float ptr [EAX + 0x4] */
        wrf32((c->r[0] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e96aeu; recomp_jump(c, 0x84e96b1u); return;
return; }
case 0x84e96b1u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 084e96b1 MOV dword ptr [EAX],ECX */
    c->eip = 0x84e96b1u; recomp_jump(c, 0x84e96b3u); return;
return; }
case 0x84e96b3u: {
    c->eip = 0x84e96b3u; recomp_jump(c, 0x84e99b8u); return;  /* 084e96b3 JMP 0x84e99b8 */
return; }
case 0x84e96b8u: {
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 084e96b8 MOV EBX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e96b8u; recomp_jump(c, 0x84e96bbu); return;
return; }
default: __builtin_trap(); } }
void fn_084e96bb(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e96bbu: {
    fdrop(c);  /* 084e96bb FSTP ST0 */
    c->eip = 0x84e96bbu; recomp_jump(c, 0x84e96bdu); return;
return; }
case 0x84e96bdu: {
    c->r[0] = (c->r[3] + 0xffffffffu);  /* 084e96bd LEA EAX,dword ptr [EBX + -0x1] */
    c->eip = 0x84e96bdu; recomp_jump(c, 0x84e96c0u); return;
return; }
case 0x84e96c0u: {
    {   /* 084e96c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e96c0u; recomp_jump(c, 0x84e96c2u); return;
return; }
case 0x84e96c2u: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 084e96c2 MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x84e96c2u; recomp_jump(c, 0x84e96c5u); return;
return; }
case 0x84e96c5u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 084e96c5 FILD dword ptr [EBP + 0x14] */
    c->eip = 0x84e96c5u; recomp_jump(c, 0x84e96c8u); return;
return; }
case 0x84e96c8u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84e96c8u; recomp_jump(c, 0x84e96d0u); return; }  /* 084e96c8 JGE 0x84e96d0 */
    c->eip = 0x84e96c8u; recomp_jump(c, 0x84e96cau); return;
return; }
case 0x84e96cau: {
    {   /* 084e96ca FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e96cau; recomp_jump(c, 0x84e96d0u); return;
return; }
case 0x84e96d0u: {
    {   /* 084e96d0 FSTP float ptr [EBP + -0x54] */
        wrf32((c->r[5] + 0xffffffacu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e96d0u; recomp_jump(c, 0x84e96d3u); return;
return; }
case 0x84e96d3u: {
    wr16((c->r[5] + 0x14u), c->fpu_cw);  /* 084e96d3 FNSTCW word ptr [EBP + 0x14] */
    c->eip = 0x84e96d3u; recomp_jump(c, 0x84e96d6u); return;
return; }
case 0x84e96d6u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 084e96d6 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e96d6u; recomp_jump(c, 0x84e96d9u); return;
return; }
case 0x84e96d9u: {
    {   /* 084e96d9 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e96d9u; recomp_jump(c, 0x84e96deu); return;
return; }
case 0x84e96deu: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 084e96de MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x84e96deu; recomp_jump(c, 0x84e96e1u); return;
return; }
case 0x84e96e1u: {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 084e96e1 FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x84e96e1u; recomp_jump(c, 0x84e96e4u); return;
return; }
case 0x84e96e4u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 084e96e4 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x84e96e4u; recomp_jump(c, 0x84e96e7u); return;
return; }
case 0x84e96e7u: {
    fpush(c, (double)rdf32(0x8406014u));  /* 084e96e7 FLD float ptr [0x8406014] */
    c->eip = 0x84e96e7u; recomp_jump(c, 0x84e96edu); return;
return; }
case 0x84e96edu: {
    {   /* 084e96ed AND dword ptr [EBP + -0x60],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e96edu; recomp_jump(c, 0x84e96f1u); return;
return; }
case 0x84e96f1u: {
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 084e96f1 MOV dword ptr [EBP + -0x78],EAX */
    c->eip = 0x84e96f1u; recomp_jump(c, 0x84e96f4u); return;
return; }
case 0x84e96f4u: {
    {   /* 084e96f4 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e96f4u; recomp_jump(c, 0x84e96f6u); return;
return; }
case 0x84e96f6u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x84e96f6u; recomp_jump(c, 0x84e973fu); return; }  /* 084e96f6 JBE 0x84e973f */
    c->eip = 0x84e96f6u; recomp_jump(c, 0x84e96f8u); return;
return; }
case 0x84e96f8u: {
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 084e96f8 MOV EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x84e96f8u; recomp_jump(c, 0x84e96fbu); return;
return; }
case 0x84e96fbu: {
    c->r[2] = rd32((c->r[5] + 0xffffff9cu));  /* 084e96fb MOV EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x84e96fbu; recomp_jump(c, 0x84e96feu); return;
return; }
case 0x84e96feu: {
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 084e96fe LEA ECX,dword ptr [EBP + -0xbc] */
    c->eip = 0x84e96feu; recomp_jump(c, 0x84e9704u); return;
return; }
case 0x84e9704u: {
    {   /* 084e9704 SUB EDX,EAX */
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
    c->eip = 0x84e9704u; recomp_jump(c, 0x84e9706u); return;
return; }
case 0x84e9706u: {
    c->r[6] = c->r[3];  /* 084e9706 MOV ESI,EBX */
    c->eip = 0x84e9706u; recomp_jump(c, 0x84e9708u); return;
return; }
case 0x84e9708u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084e9708 FLD float ptr [EBP + -0x10] */
    c->eip = 0x84e9708u; recomp_jump(c, 0x84e970bu); return;
return; }
case 0x84e970bu: {
    {   /* 084e970b FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e970bu; recomp_jump(c, 0x84e970du); return;
return; }
case 0x84e970du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 084e970d FLD float ptr [EBP + -0x20] */
    c->eip = 0x84e970du; recomp_jump(c, 0x84e9710u); return;
return; }
case 0x84e9710u: {
    {   /* 084e9710 FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9710u; recomp_jump(c, 0x84e9713u); return;
return; }
case 0x84e9713u: {
    {   /* 084e9713 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9713u; recomp_jump(c, 0x84e9715u); return;
return; }
case 0x84e9715u: {
    {   /* 084e9715 FSTP float ptr [ECX + -0x4] */
        wrf32((c->r[1] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9715u; recomp_jump(c, 0x84e9718u); return;
return; }
case 0x84e9718u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 084e9718 FLD float ptr [EBP + -0xc] */
    c->eip = 0x84e9718u; recomp_jump(c, 0x84e971bu); return;
return; }
case 0x84e971bu: {
    {   /* 084e971b FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e971bu; recomp_jump(c, 0x84e971du); return;
return; }
default: __builtin_trap(); } }
void fn_084e971d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e971du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 084e971d FLD float ptr [EBP + -0x1c] */
    c->eip = 0x84e971du; recomp_jump(c, 0x84e9720u); return;
return; }
case 0x84e9720u: {
    {   /* 084e9720 FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9720u; recomp_jump(c, 0x84e9723u); return;
return; }
case 0x84e9723u: {
    {   /* 084e9723 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9723u; recomp_jump(c, 0x84e9725u); return;
return; }
case 0x84e9725u: {
    {   /* 084e9725 FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9725u; recomp_jump(c, 0x84e9727u); return;
return; }
case 0x84e9727u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e9727 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e9727u; recomp_jump(c, 0x84e972au); return;
return; }
case 0x84e972au: {
    {   /* 084e972a FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e972au; recomp_jump(c, 0x84e972cu); return;
return; }
case 0x84e972cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e972c FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e972cu; recomp_jump(c, 0x84e972fu); return;
return; }
case 0x84e972fu: {
    {   /* 084e972f FMUL float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e972fu; recomp_jump(c, 0x84e9732u); return;
return; }
case 0x84e9732u: {
    {   /* 084e9732 ADD EAX,0x4 */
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
    c->eip = 0x84e9732u; recomp_jump(c, 0x84e9735u); return;
return; }
case 0x84e9735u: {
    {   /* 084e9735 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9735u; recomp_jump(c, 0x84e9737u); return;
return; }
case 0x84e9737u: {
    {   /* 084e9737 FSTP float ptr [ECX + 0x4] */
        wrf32((c->r[1] + 0x4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9737u; recomp_jump(c, 0x84e973au); return;
return; }
case 0x84e973au: {
    {   /* 084e973a ADD ECX,EDI */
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
    c->eip = 0x84e973au; recomp_jump(c, 0x84e973cu); return;
return; }
case 0x84e973cu: {
    {   /* 084e973c DEC ESI */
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
    c->eip = 0x84e973cu; recomp_jump(c, 0x84e973du); return;
return; }
case 0x84e973du: {
    if (!c->eflags_zf) { c->eip = 0x84e973du; recomp_jump(c, 0x84e9708u); return; }  /* 084e973d JNE 0x84e9708 */
    c->eip = 0x84e973du; recomp_jump(c, 0x84e973fu); return;
return; }
case 0x84e973fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 084e973f FLD float ptr [EBP + -0x20] */
    c->eip = 0x84e973fu; recomp_jump(c, 0x84e9742u); return;
return; }
case 0x84e9742u: {
    {   /* 084e9742 FSUB float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9742u; recomp_jump(c, 0x84e9745u); return;
return; }
case 0x84e9745u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 084e9745 FLD float ptr [EBP + -0x1c] */
    c->eip = 0x84e9745u; recomp_jump(c, 0x84e9748u); return;
return; }
case 0x84e9748u: {
    {   /* 084e9748 FSUB float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9748u; recomp_jump(c, 0x84e974bu); return;
return; }
case 0x84e974bu: {
    {   /* 084e974b FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e974bu; recomp_jump(c, 0x84e974eu); return;
return; }
case 0x84e974eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e974e FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e974eu; recomp_jump(c, 0x84e9751u); return;
return; }
case 0x84e9751u: {
    {   /* 084e9751 FSUB float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9751u; recomp_jump(c, 0x84e9754u); return;
return; }
case 0x84e9754u: {
    fpush_st(c, 0);  /* 084e9754 FLD ST0 */
    c->eip = 0x84e9754u; recomp_jump(c, 0x84e9756u); return;
return; }
case 0x84e9756u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9756 FMUL ST1 */
    c->eip = 0x84e9756u; recomp_jump(c, 0x84e9758u); return;
return; }
case 0x84e9758u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e9758 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e9758u; recomp_jump(c, 0x84e975bu); return;
return; }
case 0x84e975bu: {
    {   /* 084e975b FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e975bu; recomp_jump(c, 0x84e975eu); return;
return; }
case 0x84e975eu: {
    {   /* 084e975e FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e975eu; recomp_jump(c, 0x84e9760u); return;
return; }
case 0x84e9760u: {
    fpush_st(c, 2);  /* 084e9760 FLD ST2 */
    c->eip = 0x84e9760u; recomp_jump(c, 0x84e9762u); return;
return; }
case 0x84e9762u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 084e9762 FMUL ST3 */
    c->eip = 0x84e9762u; recomp_jump(c, 0x84e9764u); return;
return; }
case 0x84e9764u: {
    {   /* 084e9764 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9764u; recomp_jump(c, 0x84e9766u); return;
return; }
case 0x84e9766u: {
    fcom(c, ST(c, 0), (double)rdf32(0x8407810u));  /* 084e9766 FCOM float ptr [0x8407810] */
    c->eip = 0x84e9766u; recomp_jump(c, 0x84e976cu); return;
return; }
case 0x84e976cu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e976c FNSTSW AX */
    c->eip = 0x84e976cu; recomp_jump(c, 0x84e976eu); return;
return; }
case 0x84e976eu: {
    {   /* 084e976e TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e976eu; recomp_jump(c, 0x84e9771u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9771(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9771u: {
    if (!c->eflags_pf) { c->eip = 0x84e9771u; recomp_jump(c, 0x84e998bu); return; }  /* 084e9771 JNP 0x84e998b */
    c->eip = 0x84e9771u; recomp_jump(c, 0x84e9777u); return;
return; }
case 0x84e9777u: {
    {   /* 084e9777 FDIVR float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x84e9777u; recomp_jump(c, 0x84e977au); return;
return; }
case 0x84e977au: {
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 084e977a MOV ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x84e977au; recomp_jump(c, 0x84e977du); return;
return; }
case 0x84e977du: {
    c->r[6] = c->r[7];  /* 084e977d MOV ESI,EDI */
    c->eip = 0x84e977du; recomp_jump(c, 0x84e977fu); return;
return; }
case 0x84e977fu: {
    fpush_st(c, 0);  /* 084e977f FLD ST0 */
    c->eip = 0x84e977fu; recomp_jump(c, 0x84e9781u); return;
return; }
case 0x84e9781u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 084e9781 FMUL ST3 */
    c->eip = 0x84e9781u; recomp_jump(c, 0x84e9783u); return;
return; }
case 0x84e9783u: {
    {   /* 084e9783 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9783u; recomp_jump(c, 0x84e9786u); return;
return; }
case 0x84e9786u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e9786 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e9786u; recomp_jump(c, 0x84e9789u); return;
return; }
case 0x84e9789u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9789 FMUL ST1 */
    c->eip = 0x84e9789u; recomp_jump(c, 0x84e978bu); return;
return; }
case 0x84e978bu: {
    {   /* 084e978b FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e978bu; recomp_jump(c, 0x84e978eu); return;
return; }
case 0x84e978eu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e978e FMUL ST1 */
    c->eip = 0x84e978eu; recomp_jump(c, 0x84e9790u); return;
return; }
case 0x84e9790u: {
    {   /* 084e9790 FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9790u; recomp_jump(c, 0x84e9793u); return;
return; }
case 0x84e9793u: {
    fdrop(c);  /* 084e9793 FSTP ST0 */
    c->eip = 0x84e9793u; recomp_jump(c, 0x84e9795u); return;
return; }
case 0x84e9795u: {
    fdrop(c);  /* 084e9795 FSTP ST0 */
    c->eip = 0x84e9795u; recomp_jump(c, 0x84e9797u); return;
return; }
case 0x84e9797u: {
    fpush(c, 0.0);  /* 084e9797 FLDZ */
    c->eip = 0x84e9797u; recomp_jump(c, 0x84e9799u); return;
return; }
case 0x84e9799u: {
    {   /* 084e9799 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9799u; recomp_jump(c, 0x84e979cu); return;
return; }
case 0x84e979cu: {
    fpush(c, 0.0);  /* 084e979c FLDZ */
    c->eip = 0x84e979cu; recomp_jump(c, 0x84e979eu); return;
return; }
case 0x84e979eu: {
    {   /* 084e979e FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e979eu; recomp_jump(c, 0x84e97a1u); return;
return; }
case 0x84e97a1u: {
    fpush(c, 0.0);  /* 084e97a1 FLDZ */
    c->eip = 0x84e97a1u; recomp_jump(c, 0x84e97a3u); return;
return; }
case 0x84e97a3u: {
    {   /* 084e97a3 FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97a3u; recomp_jump(c, 0x84e97a6u); return;
return; }
case 0x84e97a6u: {
    fpush(c, 0.0);  /* 084e97a6 FLDZ */
    c->eip = 0x84e97a6u; recomp_jump(c, 0x84e97a8u); return;
return; }
case 0x84e97a8u: {
    {   /* 084e97a8 FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97a8u; recomp_jump(c, 0x84e97abu); return;
return; }
case 0x84e97abu: {
    fpush(c, 0.0);  /* 084e97ab FLDZ */
    c->eip = 0x84e97abu; recomp_jump(c, 0x84e97adu); return;
return; }
case 0x84e97adu: {
    {   /* 084e97ad FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97adu; recomp_jump(c, 0x84e97b0u); return;
return; }
case 0x84e97b0u: {
    fpush(c, 0.0);  /* 084e97b0 FLDZ */
    c->eip = 0x84e97b0u; recomp_jump(c, 0x84e97b2u); return;
return; }
case 0x84e97b2u: {
    {   /* 084e97b2 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97b2u; recomp_jump(c, 0x84e97b5u); return;
return; }
case 0x84e97b5u: {
    fpush(c, 0.0);  /* 084e97b5 FLDZ */
    c->eip = 0x84e97b5u; recomp_jump(c, 0x84e97b7u); return;
return; }
case 0x84e97b7u: {
    {   /* 084e97b7 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97b7u; recomp_jump(c, 0x84e97bau); return;
return; }
case 0x84e97bau: {
    fpush(c, 0.0);  /* 084e97ba FLDZ */
    c->eip = 0x84e97bau; recomp_jump(c, 0x84e97bcu); return;
return; }
case 0x84e97bcu: {
    {   /* 084e97bc FSTP float ptr [EBP + 0x14] */
        wrf32((c->r[5] + 0x14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97bcu; recomp_jump(c, 0x84e97bfu); return;
return; }
case 0x84e97bfu: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffffcu)));  /* 084e97bf FLD float ptr [ECX + -0x4] */
    c->eip = 0x84e97bfu; recomp_jump(c, 0x84e97c2u); return;
return; }
case 0x84e97c2u: {
    {   /* 084e97c2 FSUB float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e97c2u; recomp_jump(c, 0x84e97c5u); return;
return; }
default: __builtin_trap(); } }
void fn_084e97c5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e97c5u: {
    {   /* 084e97c5 FMUL float ptr [EBP + -0x3c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e97c5u; recomp_jump(c, 0x84e97c8u); return;
return; }
case 0x84e97c8u: {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff8u)));  /* 084e97c8 FLD float ptr [ECX + -0x8] */
    c->eip = 0x84e97c8u; recomp_jump(c, 0x84e97cbu); return;
return; }
case 0x84e97cbu: {
    {   /* 084e97cb FSUB float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e97cbu; recomp_jump(c, 0x84e97ceu); return;
return; }
case 0x84e97ceu: {
    {   /* 084e97ce FMUL float ptr [EBP + -0x40] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e97ceu; recomp_jump(c, 0x84e97d1u); return;
return; }
case 0x84e97d1u: {
    {   /* 084e97d1 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97d1u; recomp_jump(c, 0x84e97d3u); return;
return; }
case 0x84e97d3u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e97d3 FLD float ptr [ECX] */
    c->eip = 0x84e97d3u; recomp_jump(c, 0x84e97d5u); return;
return; }
case 0x84e97d5u: {
    {   /* 084e97d5 FSUB float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e97d5u; recomp_jump(c, 0x84e97d8u); return;
return; }
case 0x84e97d8u: {
    {   /* 084e97d8 FMUL float ptr [EBP + -0x38] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e97d8u; recomp_jump(c, 0x84e97dbu); return;
return; }
case 0x84e97dbu: {
    {   /* 084e97db FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97dbu; recomp_jump(c, 0x84e97ddu); return;
return; }
case 0x84e97ddu: {
    wrf32((c->r[5] + 0xffffffa4u), fto_float(c, ST(c, 0)));  /* 084e97dd FST float ptr [EBP + -0x5c] */
    c->eip = 0x84e97ddu; recomp_jump(c, 0x84e97e0u); return;
return; }
case 0x84e97e0u: {
    {   /* 084e97e0 FCOMP float ptr [EBP + -0x54] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffacu)));
        fdrop(c);
    }
    c->eip = 0x84e97e0u; recomp_jump(c, 0x84e97e3u); return;
return; }
case 0x84e97e3u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e97e3 FNSTSW AX */
    c->eip = 0x84e97e3u; recomp_jump(c, 0x84e97e5u); return;
return; }
case 0x84e97e5u: {
    {   /* 084e97e5 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e97e5u; recomp_jump(c, 0x84e97e8u); return;
return; }
case 0x84e97e8u: {
    if (!c->eflags_zf) { c->eip = 0x84e97e8u; recomp_jump(c, 0x84e97efu); return; }  /* 084e97e8 JNE 0x84e97ef */
    c->eip = 0x84e97e8u; recomp_jump(c, 0x84e97eau); return;
return; }
case 0x84e97eau: {
    c->r[2] = (c->r[3] + 0xffffffffu);  /* 084e97ea LEA EDX,dword ptr [EBX + -0x1] */
    c->eip = 0x84e97eau; recomp_jump(c, 0x84e97edu); return;
return; }
case 0x84e97edu: {
    c->eip = 0x84e97edu; recomp_jump(c, 0x84e980cu); return;  /* 084e97ed JMP 0x84e980c */
return; }
case 0x84e97efu: {
    fdrop(c);  /* 084e97ef FSTP ST0 */
    c->eip = 0x84e97efu; recomp_jump(c, 0x84e97f1u); return;
return; }
case 0x84e97f1u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffa4u)));  /* 084e97f1 FLD float ptr [EBP + -0x5c] */
    c->eip = 0x84e97f1u; recomp_jump(c, 0x84e97f4u); return;
return; }
case 0x84e97f4u: {
    {   /* 084e97f4 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e97f4u; recomp_jump(c, 0x84e97fau); return;
return; }
case 0x84e97fau: {
    {   /* 084e97fa FSTP float ptr [EBP + -0x5c] */
        wrf32((c->r[5] + 0xffffffa4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e97fau; recomp_jump(c, 0x84e97fdu); return;
return; }
case 0x84e97fdu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffa4u)));  /* 084e97fd FLD float ptr [EBP + -0x5c] */
    c->eip = 0x84e97fdu; recomp_jump(c, 0x84e9800u); return;
return; }
case 0x84e9800u: {
    {   /* 084e9800 FISTP dword ptr [EBP + -0x80] */
        wr32((c->r[5] + 0xffffff80u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e9800u; recomp_jump(c, 0x84e9803u); return;
return; }
case 0x84e9803u: {
    c->r[2] = rd32((c->r[5] + 0xffffff80u));  /* 084e9803 MOV EDX,dword ptr [EBP + -0x80] */
    c->eip = 0x84e9803u; recomp_jump(c, 0x84e9806u); return;
return; }
case 0x84e9806u: {
    fpush(c, (double)rdf32(0x8406014u));  /* 084e9806 FLD float ptr [0x8406014] */
    c->eip = 0x84e9806u; recomp_jump(c, 0x84e980cu); return;
return; }
case 0x84e980cu: {
    c->r[7] = rd32((c->r[5] + 0xffffff9cu));  /* 084e980c MOV EDI,dword ptr [EBP + -0x64] */
    c->eip = 0x84e980cu; recomp_jump(c, 0x84e980fu); return;
return; }
case 0x84e980fu: {
    c->r[0] = c->r[2];  /* 084e980f MOV EAX,EDX */
    c->eip = 0x84e980fu; recomp_jump(c, 0x84e9811u); return;
return; }
case 0x84e9811u: {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 084e9811 SHL EAX,0x4 */
    c->eip = 0x84e9811u; recomp_jump(c, 0x84e9814u); return;
return; }
case 0x84e9814u: {
    fpush(c, (double)rdf32((c->r[5] + c->r[0] + 0xffffff40u)));  /* 084e9814 FLD float ptr [EBP + EAX*0x1 + -0xc0] */
    c->eip = 0x84e9814u; recomp_jump(c, 0x84e981bu); return;
return; }
case 0x84e981bu: {
    {   /* 084e981b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e981bu; recomp_jump(c, 0x84e981du); return;
return; }
case 0x84e981du: {
    {   /* 084e981d FSUB float ptr [ECX + -0x8] */
        double v_ = (double)rdf32((c->r[1] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e981du; recomp_jump(c, 0x84e9820u); return;
return; }
case 0x84e9820u: {
    fpush(c, (double)rdf32((c->r[5] + c->r[0] + 0xffffff44u)));  /* 084e9820 FLD float ptr [EBP + EAX*0x1 + -0xbc] */
    c->eip = 0x84e9820u; recomp_jump(c, 0x84e9827u); return;
return; }
case 0x84e9827u: {
    {   /* 084e9827 FSUB float ptr [ECX + -0x4] */
        double v_ = (double)rdf32((c->r[1] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9827u; recomp_jump(c, 0x84e982au); return;
return; }
default: __builtin_trap(); } }
void fn_084e982a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e982au: {
    {   /* 084e982a FSTP float ptr [EBP + -0x70] */
        wrf32((c->r[5] + 0xffffff90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e982au; recomp_jump(c, 0x84e982du); return;
return; }
case 0x84e982du: {
    fpush(c, (double)rdf32((c->r[5] + c->r[0] + 0xffffff48u)));  /* 084e982d FLD float ptr [EBP + EAX*0x1 + -0xb8] */
    c->eip = 0x84e982du; recomp_jump(c, 0x84e9834u); return;
return; }
case 0x84e9834u: {
    c->r[0] = c->r[2];  /* 084e9834 MOV EAX,EDX */
    c->eip = 0x84e9834u; recomp_jump(c, 0x84e9836u); return;
return; }
case 0x84e9836u: {
    {   /* 084e9836 FSUB float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9836u; recomp_jump(c, 0x84e9838u); return;
return; }
case 0x84e9838u: {
    c->r[2] = rd32((c->r[5] + 0xffffffa8u));  /* 084e9838 MOV EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x84e9838u; recomp_jump(c, 0x84e983bu); return;
return; }
case 0x84e983bu: {
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 084e983b SHL EAX,0x2 */
    c->eip = 0x84e983bu; recomp_jump(c, 0x84e983eu); return;
return; }
case 0x84e983eu: {
    {   /* 084e983e ADD EDX,EAX */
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
    c->eip = 0x84e983eu; recomp_jump(c, 0x84e9840u); return;
return; }
case 0x84e9840u: {
    fpush(c, (double)rdf32(c->r[2]));  /* 084e9840 FLD float ptr [EDX] */
    c->eip = 0x84e9840u; recomp_jump(c, 0x84e9842u); return;
return; }
case 0x84e9842u: {
    {   /* 084e9842 ADD EAX,EDI */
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
    c->eip = 0x84e9842u; recomp_jump(c, 0x84e9844u); return;
return; }
case 0x84e9844u: {
    {   /* 084e9844 FMUL float ptr [0x8405298] */
        double v_ = (double)rdf32(0x8405298u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9844u; recomp_jump(c, 0x84e984au); return;
return; }
case 0x84e984au: {
    {   /* 084e984a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e984au; recomp_jump(c, 0x84e984bu); return;
return; }
case 0x84e984bu: {
    fpush(c, (double)rdf32(c->r[0]));  /* 084e984b FLD float ptr [EAX] */
    c->eip = 0x84e984bu; recomp_jump(c, 0x84e984du); return;
return; }
case 0x84e984du: {
    {   /* 084e984d ADD ECX,EDI */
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
    c->eip = 0x84e984du; recomp_jump(c, 0x84e984fu); return;
return; }
case 0x84e984fu: {
    {   /* 084e984f DEC ESI */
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
    c->eip = 0x84e984fu; recomp_jump(c, 0x84e9850u); return;
return; }
case 0x84e9850u: {
    {   /* 084e9850 FMUL float ptr [0x8405298] */
        double v_ = (double)rdf32(0x8405298u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9850u; recomp_jump(c, 0x84e9856u); return;
return; }
case 0x84e9856u: {
    fpush_st(c, 1);  /* 084e9856 FLD ST1 */
    c->eip = 0x84e9856u; recomp_jump(c, 0x84e9858u); return;
return; }
case 0x84e9858u: {
    {   /* 084e9858 FMUL float ptr [EDX] */
        double v_ = (double)rdf32(c->r[2]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9858u; recomp_jump(c, 0x84e985au); return;
return; }
case 0x84e985au: {
    {   /* 084e985a FADD float ptr [EBP + 0x14] */
        double v_ = (double)rdf32((c->r[5] + 0x14u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e985au; recomp_jump(c, 0x84e985du); return;
return; }
case 0x84e985du: {
    {   /* 084e985d FSTP float ptr [EBP + 0x14] */
        wrf32((c->r[5] + 0x14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e985du; recomp_jump(c, 0x84e9860u); return;
return; }
case 0x84e9860u: {
    fpush_st(c, 1);  /* 084e9860 FLD ST1 */
    c->eip = 0x84e9860u; recomp_jump(c, 0x84e9862u); return;
return; }
case 0x84e9862u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 4)));  /* 084e9862 FMUL ST4 */
    c->eip = 0x84e9862u; recomp_jump(c, 0x84e9864u); return;
return; }
case 0x84e9864u: {
    {   /* 084e9864 FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9864u; recomp_jump(c, 0x84e9867u); return;
return; }
case 0x84e9867u: {
    {   /* 084e9867 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9867u; recomp_jump(c, 0x84e986au); return;
return; }
case 0x84e986au: {
    fpush_st(c, 1);  /* 084e986a FLD ST1 */
    c->eip = 0x84e986au; recomp_jump(c, 0x84e986cu); return;
return; }
case 0x84e986cu: {
    {   /* 084e986c FMUL float ptr [EBP + -0x70] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff90u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e986cu; recomp_jump(c, 0x84e986fu); return;
return; }
case 0x84e986fu: {
    {   /* 084e986f FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e986fu; recomp_jump(c, 0x84e9872u); return;
return; }
case 0x84e9872u: {
    {   /* 084e9872 FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9872u; recomp_jump(c, 0x84e9875u); return;
return; }
case 0x84e9875u: {
    fpush_st(c, 1);  /* 084e9875 FLD ST1 */
    c->eip = 0x84e9875u; recomp_jump(c, 0x84e9877u); return;
return; }
case 0x84e9877u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 084e9877 FMUL ST3 */
    c->eip = 0x84e9877u; recomp_jump(c, 0x84e9879u); return;
return; }
case 0x84e9879u: {
    {   /* 084e9879 FADD float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9879u; recomp_jump(c, 0x84e987cu); return;
return; }
case 0x84e987cu: {
    {   /* 084e987c FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e987cu; recomp_jump(c, 0x84e987fu); return;
return; }
case 0x84e987fu: {
    fpush_st(c, 0);  /* 084e987f FLD ST0 */
    c->eip = 0x84e987fu; recomp_jump(c, 0x84e9881u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9881(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9881u: {
    {   /* 084e9881 FMUL float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9881u; recomp_jump(c, 0x84e9883u); return;
return; }
case 0x84e9883u: {
    {   /* 084e9883 FADD float ptr [EBP + 0x10] */
        double v_ = (double)rdf32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9883u; recomp_jump(c, 0x84e9886u); return;
return; }
case 0x84e9886u: {
    {   /* 084e9886 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9886u; recomp_jump(c, 0x84e9889u); return;
return; }
case 0x84e9889u: {
    fpush_st(c, 0);  /* 084e9889 FLD ST0 */
    c->eip = 0x84e9889u; recomp_jump(c, 0x84e988bu); return;
return; }
case 0x84e988bu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 4)));  /* 084e988b FMUL ST4 */
    c->eip = 0x84e988bu; recomp_jump(c, 0x84e988du); return;
return; }
case 0x84e988du: {
    {   /* 084e988d FADD float ptr [EBP + -0x30] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e988du; recomp_jump(c, 0x84e9890u); return;
return; }
case 0x84e9890u: {
    {   /* 084e9890 FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9890u; recomp_jump(c, 0x84e9893u); return;
return; }
case 0x84e9893u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff90u)));  /* 084e9893 FLD float ptr [EBP + -0x70] */
    c->eip = 0x84e9893u; recomp_jump(c, 0x84e9896u); return;
return; }
case 0x84e9896u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9896 FMUL ST1 */
    c->eip = 0x84e9896u; recomp_jump(c, 0x84e9898u); return;
return; }
case 0x84e9898u: {
    {   /* 084e9898 FADD float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9898u; recomp_jump(c, 0x84e989bu); return;
return; }
case 0x84e989bu: {
    {   /* 084e989b FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e989bu; recomp_jump(c, 0x84e989eu); return;
return; }
case 0x84e989eu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 084e989e FMUL ST2 */
    c->eip = 0x84e989eu; recomp_jump(c, 0x84e98a0u); return;
return; }
case 0x84e98a0u: {
    {   /* 084e98a0 FADD float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e98a0u; recomp_jump(c, 0x84e98a3u); return;
return; }
case 0x84e98a3u: {
    {   /* 084e98a3 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e98a3u; recomp_jump(c, 0x84e98a6u); return;
return; }
case 0x84e98a6u: {
    fdrop(c);  /* 084e98a6 FSTP ST0 */
    c->eip = 0x84e98a6u; recomp_jump(c, 0x84e98a8u); return;
return; }
case 0x84e98a8u: {
    fdrop(c);  /* 084e98a8 FSTP ST0 */
    c->eip = 0x84e98a8u; recomp_jump(c, 0x84e98aau); return;
return; }
case 0x84e98aau: {
    fdrop(c);  /* 084e98aa FSTP ST0 */
    c->eip = 0x84e98aau; recomp_jump(c, 0x84e98acu); return;
return; }
case 0x84e98acu: {
    if (!c->eflags_zf) { c->eip = 0x84e98acu; recomp_jump(c, 0x84e97bfu); return; }  /* 084e98ac JNE 0x84e97bf */
    c->eip = 0x84e98acu; recomp_jump(c, 0x84e98b2u); return;
return; }
case 0x84e98b2u: {
    fpush(c, (double)rdf32((c->r[5] + 0x14u)));  /* 084e98b2 FLD float ptr [EBP + 0x14] */
    c->eip = 0x84e98b2u; recomp_jump(c, 0x84e98b5u); return;
return; }
case 0x84e98b5u: {
    {   /* 084e98b5 FCOMP float ptr [0x8401310] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401310u));
        fdrop(c);
    }
    c->eip = 0x84e98b5u; recomp_jump(c, 0x84e98bbu); return;
return; }
case 0x84e98bbu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e98bb FNSTSW AX */
    c->eip = 0x84e98bbu; recomp_jump(c, 0x84e98bdu); return;
return; }
case 0x84e98bdu: {
    {   /* 084e98bd TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e98bdu; recomp_jump(c, 0x84e98c0u); return;
return; }
case 0x84e98c0u: {
    if (!c->eflags_zf) { c->eip = 0x84e98c0u; recomp_jump(c, 0x84e98eau); return; }  /* 084e98c0 JNE 0x84e98ea */
    c->eip = 0x84e98c0u; recomp_jump(c, 0x84e98c2u); return;
return; }
case 0x84e98c2u: {
    fpush(c, (double)rdf32(0x84017b8u));  /* 084e98c2 FLD float ptr [0x84017b8] */
    c->eip = 0x84e98c2u; recomp_jump(c, 0x84e98c8u); return;
return; }
case 0x84e98c8u: {
    {   /* 084e98c8 FDIV float ptr [EBP + 0x14] */
        double v_ = (double)rdf32((c->r[5] + 0x14u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x84e98c8u; recomp_jump(c, 0x84e98cbu); return;
return; }
case 0x84e98cbu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 084e98cb FLD float ptr [EBP + -0x50] */
    c->eip = 0x84e98cbu; recomp_jump(c, 0x84e98ceu); return;
return; }
case 0x84e98ceu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e98ce FMUL ST1 */
    c->eip = 0x84e98ceu; recomp_jump(c, 0x84e98d0u); return;
return; }
case 0x84e98d0u: {
    {   /* 084e98d0 FADD float ptr [EBP + -0x10] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e98d0u; recomp_jump(c, 0x84e98d3u); return;
return; }
case 0x84e98d3u: {
    {   /* 084e98d3 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e98d3u; recomp_jump(c, 0x84e98d6u); return;
return; }
case 0x84e98d6u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb4u)));  /* 084e98d6 FLD float ptr [EBP + -0x4c] */
    c->eip = 0x84e98d6u; recomp_jump(c, 0x84e98d9u); return;
return; }
case 0x84e98d9u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e98d9 FMUL ST1 */
    c->eip = 0x84e98d9u; recomp_jump(c, 0x84e98dbu); return;
return; }
case 0x84e98dbu: {
    {   /* 084e98db FADD float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e98dbu; recomp_jump(c, 0x84e98deu); return;
return; }
default: __builtin_trap(); } }
void fn_084e98de(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e98deu: {
    {   /* 084e98de FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e98deu; recomp_jump(c, 0x84e98e1u); return;
return; }
case 0x84e98e1u: {
    {   /* 084e98e1 FMUL float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e98e1u; recomp_jump(c, 0x84e98e4u); return;
return; }
case 0x84e98e4u: {
    {   /* 084e98e4 FADD float ptr [EBP + -0x8] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e98e4u; recomp_jump(c, 0x84e98e7u); return;
return; }
case 0x84e98e7u: {
    {   /* 084e98e7 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e98e7u; recomp_jump(c, 0x84e98eau); return;
return; }
case 0x84e98eau: {
    fpush(c, (double)rdf32((c->r[5] + 0x10u)));  /* 084e98ea FLD float ptr [EBP + 0x10] */
    c->eip = 0x84e98eau; recomp_jump(c, 0x84e98edu); return;
return; }
case 0x84e98edu: {
    {   /* 084e98ed FCOMP float ptr [0x8401310] */
        fcom(c, ST(c, 0), (double)rdf32(0x8401310u));
        fdrop(c);
    }
    c->eip = 0x84e98edu; recomp_jump(c, 0x84e98f3u); return;
return; }
case 0x84e98f3u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e98f3 FNSTSW AX */
    c->eip = 0x84e98f3u; recomp_jump(c, 0x84e98f5u); return;
return; }
case 0x84e98f5u: {
    {   /* 084e98f5 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e98f5u; recomp_jump(c, 0x84e98f8u); return;
return; }
case 0x84e98f8u: {
    if (!c->eflags_zf) { c->eip = 0x84e98f8u; recomp_jump(c, 0x84e9922u); return; }  /* 084e98f8 JNE 0x84e9922 */
    c->eip = 0x84e98f8u; recomp_jump(c, 0x84e98fau); return;
return; }
case 0x84e98fau: {
    fpush(c, (double)rdf32(0x84017b8u));  /* 084e98fa FLD float ptr [0x84017b8] */
    c->eip = 0x84e98fau; recomp_jump(c, 0x84e9900u); return;
return; }
case 0x84e9900u: {
    {   /* 084e9900 FDIV float ptr [EBP + 0x10] */
        double v_ = (double)rdf32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x84e9900u; recomp_jump(c, 0x84e9903u); return;
return; }
case 0x84e9903u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd0u)));  /* 084e9903 FLD float ptr [EBP + -0x30] */
    c->eip = 0x84e9903u; recomp_jump(c, 0x84e9906u); return;
return; }
case 0x84e9906u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9906 FMUL ST1 */
    c->eip = 0x84e9906u; recomp_jump(c, 0x84e9908u); return;
return; }
case 0x84e9908u: {
    {   /* 084e9908 FADD float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9908u; recomp_jump(c, 0x84e990bu); return;
return; }
case 0x84e990bu: {
    {   /* 084e990b FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e990bu; recomp_jump(c, 0x84e990eu); return;
return; }
case 0x84e990eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 084e990e FLD float ptr [EBP + -0x2c] */
    c->eip = 0x84e990eu; recomp_jump(c, 0x84e9911u); return;
return; }
case 0x84e9911u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9911 FMUL ST1 */
    c->eip = 0x84e9911u; recomp_jump(c, 0x84e9913u); return;
return; }
case 0x84e9913u: {
    {   /* 084e9913 FADD float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9913u; recomp_jump(c, 0x84e9916u); return;
return; }
case 0x84e9916u: {
    {   /* 084e9916 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9916u; recomp_jump(c, 0x84e9919u); return;
return; }
case 0x84e9919u: {
    {   /* 084e9919 FMUL float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9919u; recomp_jump(c, 0x84e991cu); return;
return; }
case 0x84e991cu: {
    {   /* 084e991c FADD float ptr [EBP + -0x18] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e991cu; recomp_jump(c, 0x84e991fu); return;
return; }
case 0x84e991fu: {
    {   /* 084e991f FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e991fu; recomp_jump(c, 0x84e9922u); return;
return; }
case 0x84e9922u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 084e9922 FLD float ptr [EBP + -0x50] */
    c->eip = 0x84e9922u; recomp_jump(c, 0x84e9925u); return;
return; }
case 0x84e9925u: {
    {   /* 084e9925 FMUL float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9925u; recomp_jump(c, 0x84e9928u); return;
return; }
case 0x84e9928u: {
    {   /* 084e9928 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x84e9928u; recomp_jump(c, 0x84e992au); return;
return; }
case 0x84e992au: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e992a FNSTSW AX */
    c->eip = 0x84e992au; recomp_jump(c, 0x84e992cu); return;
return; }
case 0x84e992cu: {
    {   /* 084e992c TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e992cu; recomp_jump(c, 0x84e992fu); return;
return; }
case 0x84e992fu: {
    if (c->eflags_pf) { c->eip = 0x84e992fu; recomp_jump(c, 0x84e997cu); return; }  /* 084e992f JP 0x84e997c */
    c->eip = 0x84e992fu; recomp_jump(c, 0x84e9931u); return;
return; }
case 0x84e9931u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb4u)));  /* 084e9931 FLD float ptr [EBP + -0x4c] */
    c->eip = 0x84e9931u; recomp_jump(c, 0x84e9934u); return;
return; }
case 0x84e9934u: {
    {   /* 084e9934 FMUL float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9934u; recomp_jump(c, 0x84e9937u); return;
return; }
case 0x84e9937u: {
    {   /* 084e9937 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x84e9937u; recomp_jump(c, 0x84e9939u); return;
return; }
case 0x84e9939u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9939 FNSTSW AX */
    c->eip = 0x84e9939u; recomp_jump(c, 0x84e993bu); return;
return; }
default: __builtin_trap(); } }
void fn_084e993b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e993bu: {
    {   /* 084e993b TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e993bu; recomp_jump(c, 0x84e993eu); return;
return; }
case 0x84e993eu: {
    if (c->eflags_pf) { c->eip = 0x84e993eu; recomp_jump(c, 0x84e997cu); return; }  /* 084e993e JP 0x84e997c */
    c->eip = 0x84e993eu; recomp_jump(c, 0x84e9940u); return;
return; }
case 0x84e9940u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 084e9940 FLD float ptr [EBP + -0x48] */
    c->eip = 0x84e9940u; recomp_jump(c, 0x84e9943u); return;
return; }
case 0x84e9943u: {
    {   /* 084e9943 FMUL float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9943u; recomp_jump(c, 0x84e9946u); return;
return; }
case 0x84e9946u: {
    {   /* 084e9946 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x84e9946u; recomp_jump(c, 0x84e9948u); return;
return; }
case 0x84e9948u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9948 FNSTSW AX */
    c->eip = 0x84e9948u; recomp_jump(c, 0x84e994au); return;
return; }
case 0x84e994au: {
    {   /* 084e994a TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e994au; recomp_jump(c, 0x84e994du); return;
return; }
case 0x84e994du: {
    if (c->eflags_pf) { c->eip = 0x84e994du; recomp_jump(c, 0x84e997cu); return; }  /* 084e994d JP 0x84e997c */
    c->eip = 0x84e994du; recomp_jump(c, 0x84e994fu); return;
return; }
case 0x84e994fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd0u)));  /* 084e994f FLD float ptr [EBP + -0x30] */
    c->eip = 0x84e994fu; recomp_jump(c, 0x84e9952u); return;
return; }
case 0x84e9952u: {
    {   /* 084e9952 FMUL float ptr [EBP + -0x30] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9952u; recomp_jump(c, 0x84e9955u); return;
return; }
case 0x84e9955u: {
    {   /* 084e9955 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x84e9955u; recomp_jump(c, 0x84e9957u); return;
return; }
case 0x84e9957u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9957 FNSTSW AX */
    c->eip = 0x84e9957u; recomp_jump(c, 0x84e9959u); return;
return; }
case 0x84e9959u: {
    {   /* 084e9959 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9959u; recomp_jump(c, 0x84e995cu); return;
return; }
case 0x84e995cu: {
    if (c->eflags_pf) { c->eip = 0x84e995cu; recomp_jump(c, 0x84e997cu); return; }  /* 084e995c JP 0x84e997c */
    c->eip = 0x84e995cu; recomp_jump(c, 0x84e995eu); return;
return; }
case 0x84e995eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 084e995e FLD float ptr [EBP + -0x2c] */
    c->eip = 0x84e995eu; recomp_jump(c, 0x84e9961u); return;
return; }
case 0x84e9961u: {
    {   /* 084e9961 FMUL float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9961u; recomp_jump(c, 0x84e9964u); return;
return; }
case 0x84e9964u: {
    {   /* 084e9964 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x84e9964u; recomp_jump(c, 0x84e9966u); return;
return; }
case 0x84e9966u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9966 FNSTSW AX */
    c->eip = 0x84e9966u; recomp_jump(c, 0x84e9968u); return;
return; }
case 0x84e9968u: {
    {   /* 084e9968 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9968u; recomp_jump(c, 0x84e996bu); return;
return; }
case 0x84e996bu: {
    if (c->eflags_pf) { c->eip = 0x84e996bu; recomp_jump(c, 0x84e997cu); return; }  /* 084e996b JP 0x84e997c */
    c->eip = 0x84e996bu; recomp_jump(c, 0x84e996du); return;
return; }
case 0x84e996du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 084e996d FLD float ptr [EBP + -0x28] */
    c->eip = 0x84e996du; recomp_jump(c, 0x84e9970u); return;
return; }
case 0x84e9970u: {
    {   /* 084e9970 FMUL float ptr [EBP + -0x28] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9970u; recomp_jump(c, 0x84e9973u); return;
return; }
case 0x84e9973u: {
    {   /* 084e9973 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x84e9973u; recomp_jump(c, 0x84e9975u); return;
return; }
case 0x84e9975u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e9975 FNSTSW AX */
    c->eip = 0x84e9975u; recomp_jump(c, 0x84e9977u); return;
return; }
case 0x84e9977u: {
    {   /* 084e9977 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9977u; recomp_jump(c, 0x84e997au); return;
return; }
case 0x84e997au: {
    if (!c->eflags_pf) { c->eip = 0x84e997au; recomp_jump(c, 0x84e9991u); return; }  /* 084e997a JNP 0x84e9991 */
    c->eip = 0x84e997au; recomp_jump(c, 0x84e997cu); return;
return; }
case 0x84e997cu: {
    {   /* 084e997c INC dword ptr [EBP + -0x60] */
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
    c->eip = 0x84e997cu; recomp_jump(c, 0x84e997fu); return;
return; }
case 0x84e997fu: {
    {   /* 084e997f CMP dword ptr [EBP + -0x60],0x8 */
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
    c->eip = 0x84e997fu; recomp_jump(c, 0x84e9983u); return;
return; }
case 0x84e9983u: {
    if (c->eflags_cf) { c->eip = 0x84e9983u; recomp_jump(c, 0x84e96f4u); return; }  /* 084e9983 JB 0x84e96f4 */
    c->eip = 0x84e9983u; recomp_jump(c, 0x84e9989u); return;
return; }
case 0x84e9989u: {
    c->eip = 0x84e9989u; recomp_jump(c, 0x84e9991u); return;  /* 084e9989 JMP 0x84e9991 */
return; }
case 0x84e998bu: {
    fdrop(c);  /* 084e998b FSTP ST0 */
    c->eip = 0x84e998bu; recomp_jump(c, 0x84e998du); return;
return; }
case 0x84e998du: {
    fdrop(c);  /* 084e998d FSTP ST0 */
    c->eip = 0x84e998du; recomp_jump(c, 0x84e998fu); return;
return; }
default: __builtin_trap(); } }
void fn_084e998f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e998fu: {
    fdrop(c);  /* 084e998f FSTP ST0 */
    c->eip = 0x84e998fu; recomp_jump(c, 0x84e9991u); return;
return; }
case 0x84e9991u: {
    fdrop(c);  /* 084e9991 FSTP ST0 */
    c->eip = 0x84e9991u; recomp_jump(c, 0x84e9993u); return;
return; }
case 0x84e9993u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffff88u)));  /* 084e9993 FLDCW word ptr [EBP + -0x78] */
    c->eip = 0x84e9993u; recomp_jump(c, 0x84e9996u); return;
return; }
case 0x84e9996u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e9996 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e9996u; recomp_jump(c, 0x84e9999u); return;
return; }
case 0x84e9999u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 084e9999 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x84e9999u; recomp_jump(c, 0x84e999cu); return;
return; }
case 0x84e999cu: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 084e999c MOV dword ptr [EAX],ECX */
    c->eip = 0x84e999cu; recomp_jump(c, 0x84e999eu); return;
return; }
case 0x84e999eu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 084e999e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x84e999eu; recomp_jump(c, 0x84e99a1u); return;
return; }
case 0x84e99a1u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 084e99a1 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x84e99a1u; recomp_jump(c, 0x84e99a4u); return;
return; }
case 0x84e99a4u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 084e99a4 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x84e99a4u; recomp_jump(c, 0x84e99a7u); return;
return; }
case 0x84e99a7u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 084e99a7 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x84e99a7u; recomp_jump(c, 0x84e99aau); return;
return; }
case 0x84e99aau: {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 084e99aa MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x84e99aau; recomp_jump(c, 0x84e99adu); return;
return; }
case 0x84e99adu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e99ad MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e99adu; recomp_jump(c, 0x84e99b0u); return;
return; }
case 0x84e99b0u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 084e99b0 MOV dword ptr [EAX],ECX */
    c->eip = 0x84e99b0u; recomp_jump(c, 0x84e99b2u); return;
return; }
case 0x84e99b2u: {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 084e99b2 MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x84e99b2u; recomp_jump(c, 0x84e99b5u); return;
return; }
case 0x84e99b5u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 084e99b5 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x84e99b5u; recomp_jump(c, 0x84e99b8u); return;
return; }
case 0x84e99b8u: {
    {   /* 084e99b8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84e99b8u; recomp_jump(c, 0x84e99b9u); return;
return; }
case 0x84e99b9u: {
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 084e99b9 MOV ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x84e99b9u; recomp_jump(c, 0x84e99bcu); return;
return; }
case 0x84e99bcu: {
    {   /* 084e99bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e99bcu; recomp_jump(c, 0x84e99bdu); return;
return; }
case 0x84e99bdu: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 084e99bd MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x84e99bdu; recomp_jump(c, 0x84e99c0u); return;
return; }
case 0x84e99c0u: {
    {   /* 084e99c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84e99c0u; recomp_jump(c, 0x84e99c1u); return;
return; }
case 0x84e99c1u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084e99c1 LEAVE */
    c->eip = 0x84e99c1u; recomp_jump(c, 0x84e99c2u); return;
return; }
case 0x84e99c2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 084e99c2 RET 0x10 */
return; }
case 0x84e99cau: {
    c->r[7] = c->r[7];  /* 084e99ca MOV EDI,EDI */
    c->eip = 0x84e99cau; recomp_jump(c, 0x84e99ccu); return;
return; }
case 0x84e99ccu: {
    {   /* 084e99cc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e99ccu; recomp_jump(c, 0x84e99cdu); return;
return; }
case 0x84e99cdu: {
    c->r[5] = c->r[4];  /* 084e99cd MOV EBP,ESP */
    c->eip = 0x84e99cdu; recomp_jump(c, 0x84e99cfu); return;
return; }
case 0x84e99cfu: {
    {   /* 084e99cf SUB ESP,0x2dc */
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
    c->eip = 0x84e99cfu; recomp_jump(c, 0x84e99d5u); return;
return; }
case 0x84e99d5u: {
    {   /* 084e99d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e99d5u; recomp_jump(c, 0x84e99d6u); return;
return; }
case 0x84e99d6u: {
    {   /* 084e99d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e99d6u; recomp_jump(c, 0x84e99d7u); return;
return; }
case 0x84e99d7u: {
    {   /* 084e99d7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e99d7u; recomp_jump(c, 0x84e99d9u); return;
return; }
case 0x84e99d9u: {
    {   /* 084e99d9 CMP dword ptr [EBP + 0xc],ESI */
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
    c->eip = 0x84e99d9u; recomp_jump(c, 0x84e99dcu); return;
return; }
case 0x84e99dcu: {
    {   /* 084e99dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e99dcu; recomp_jump(c, 0x84e99ddu); return;
return; }
case 0x84e99ddu: {
    c->r[3] = c->r[0];  /* 084e99dd MOV EBX,EAX */
    c->eip = 0x84e99ddu; recomp_jump(c, 0x84e99dfu); return;
return; }
default: __builtin_trap(); } }
void fn_084e99df(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e99dfu: {
    if (c->eflags_zf) { c->eip = 0x84e99dfu; recomp_jump(c, 0x84e9a27u); return; }  /* 084e99df JE 0x84e9a27 */
    c->eip = 0x84e99dfu; recomp_jump(c, 0x84e99e1u); return;
return; }
case 0x84e99e1u: {
    {   /* 084e99e1 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e99e1u; recomp_jump(c, 0x84e99e3u); return;
return; }
case 0x84e99e3u: {
    {   /* 084e99e3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e99e3u; recomp_jump(c, 0x84e99e5u); return;
return; }
case 0x84e99e5u: {
    c->r[1] = (c->r[3] + 0xcu);  /* 084e99e5 LEA ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x84e99e5u; recomp_jump(c, 0x84e99e8u); return;
return; }
case 0x84e99e8u: {
    {   /* 084e99e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84e99e8u; recomp_jump(c, 0x84e99e9u); return;
return; }
case 0x84e99e9u: {
    fpush(c, (double)rdf32(c->r[1]));  /* 084e99e9 FLD float ptr [ECX] */
    c->eip = 0x84e99e9u; recomp_jump(c, 0x84e99ebu); return;
return; }
case 0x84e99ebu: {
    {   /* 084e99eb FCOMP float ptr [0x84012fc] */
        fcom(c, ST(c, 0), (double)rdf32(0x84012fcu));
        fdrop(c);
    }
    c->eip = 0x84e99ebu; recomp_jump(c, 0x84e99f1u); return;
return; }
case 0x84e99f1u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084e99f1 FNSTSW AX */
    c->eip = 0x84e99f1u; recomp_jump(c, 0x84e99f3u); return;
return; }
case 0x84e99f3u: {
    {   /* 084e99f3 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e99f3u; recomp_jump(c, 0x84e99f6u); return;
return; }
case 0x84e99f6u: {
    if (c->eflags_pf) { c->eip = 0x84e99f6u; recomp_jump(c, 0x84e99f9u); return; }  /* 084e99f6 JP 0x84e99f9 */
    c->eip = 0x84e99f6u; recomp_jump(c, 0x84e99f8u); return;
return; }
case 0x84e99f8u: {
    {   /* 084e99f8 INC EDX */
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
    c->eip = 0x84e99f8u; recomp_jump(c, 0x84e99f9u); return;
return; }
case 0x84e99f9u: {
    {   /* 084e99f9 ADD ECX,0x10 */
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
    c->eip = 0x84e99f9u; recomp_jump(c, 0x84e99fcu); return;
return; }
case 0x84e99fcu: {
    {   /* 084e99fc DEC EDI */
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
    c->eip = 0x84e99fcu; recomp_jump(c, 0x84e99fdu); return;
return; }
case 0x84e99fdu: {
    if (!c->eflags_zf) { c->eip = 0x84e99fdu; recomp_jump(c, 0x84e99e9u); return; }  /* 084e99fd JNE 0x84e99e9 */
    c->eip = 0x84e99fdu; recomp_jump(c, 0x84e99ffu); return;
return; }
case 0x84e99ffu: {
    {   /* 084e99ff CMP EDX,0x10 */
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
    c->eip = 0x84e99ffu; recomp_jump(c, 0x84e9a02u); return;
return; }
case 0x84e9a02u: {
    if (!c->eflags_zf) { c->eip = 0x84e9a02u; recomp_jump(c, 0x84e9a19u); return; }  /* 084e9a02 JNE 0x84e9a19 */
    c->eip = 0x84e9a02u; recomp_jump(c, 0x84e9a04u); return;
return; }
case 0x84e9a04u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e9a04 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e9a04u; recomp_jump(c, 0x84e9a07u); return;
return; }
case 0x84e9a07u: {
    {   /* 084e9a07 OR word ptr [EAX + 0x2],0xffff */
        uint32_t ad_ = (c->r[0] + 0x2u);
        uint32_t r_ = (rd16(ad_) | 0xffffu) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9a07u; recomp_jump(c, 0x84e9a0du); return;
return; }
case 0x84e9a0du: {
    {   /* 084e9a0d OR dword ptr [EAX + 0x4],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9a0du; recomp_jump(c, 0x84e9a11u); return;
return; }
case 0x84e9a11u: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[6]));  /* 084e9a11 MOV word ptr [EAX],SI */
    c->eip = 0x84e9a11u; recomp_jump(c, 0x84e9a14u); return;
return; }
case 0x84e9a14u: {
    c->eip = 0x84e9a14u; recomp_jump(c, 0x84ea314u); return;  /* 084e9a14 JMP 0x84ea314 */
return; }
case 0x84e9a19u: {
    {   /* 084e9a19 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9a19u; recomp_jump(c, 0x84e9a1bu); return;
return; }
case 0x84e9a1bu: {
    {   /* 084e9a1b CMP EAX,EDX */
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
    c->eip = 0x84e9a1bu; recomp_jump(c, 0x84e9a1du); return;
return; }
case 0x84e9a1du: {
    {   /* 084e9a1d SBB EAX,EAX */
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
    c->eip = 0x84e9a1du; recomp_jump(c, 0x84e9a1fu); return;
return; }
case 0x84e9a1fu: {
    {   /* 084e9a1f ADD EAX,0x4 */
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
    c->eip = 0x84e9a1fu; recomp_jump(c, 0x84e9a22u); return;
return; }
case 0x84e9a22u: {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 084e9a22 MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x84e9a22u; recomp_jump(c, 0x84e9a25u); return;
return; }
case 0x84e9a25u: {
    c->eip = 0x84e9a25u; recomp_jump(c, 0x84e9a2eu); return;  /* 084e9a25 JMP 0x84e9a2e */
return; }
case 0x84e9a27u: {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x4u));  /* 084e9a27 MOV dword ptr [EBP + -0x24],0x4 */
    c->eip = 0x84e9a27u; recomp_jump(c, 0x84e9a2eu); return;
return; }
case 0x84e9a2eu: {
    {   /* 084e9a2e CMP dword ptr [EBP + 0x10],ESI */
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
    c->eip = 0x84e9a2eu; recomp_jump(c, 0x84e9a31u); return;
return; }
case 0x84e9a31u: {
    if (c->eflags_zf) { c->eip = 0x84e9a31u; recomp_jump(c, 0x84e9a40u); return; }  /* 084e9a31 JE 0x84e9a40 */
    c->eip = 0x84e9a31u; recomp_jump(c, 0x84e9a33u); return;
return; }
case 0x84e9a33u: {
    {   /* 084e9a33 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9a33u; recomp_jump(c, 0x84e9a35u); return;
return; }
case 0x84e9a35u: {
    {   /* 084e9a35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84e9a35u; recomp_jump(c, 0x84e9a36u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9a36(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9a36u: {
    {   /* 084e9a36 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9a36u; recomp_jump(c, 0x84e9a38u); return;
return; }
case 0x84e9a38u: {
    c->r[7] = (c->r[5] + 0xfffffe24u);  /* 084e9a38 LEA EDI,dword ptr [EBP + -0x1dc] */
    c->eip = 0x84e9a38u; recomp_jump(c, 0x84e9a3eu); return;
return; }
case 0x84e9a3eu: {
    rep_stosd(c);  /* 084e9a3e STOSD.REP */
    c->eip = 0x84e9a3eu; recomp_jump(c, 0x84e9a40u); return;
return; }
case 0x84e9a40u: {
    wr16((c->r[5] + 0xcu), c->fpu_cw);  /* 084e9a40 FNSTCW word ptr [EBP + 0xc] */
    c->eip = 0x84e9a40u; recomp_jump(c, 0x84e9a43u); return;
return; }
case 0x84e9a43u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e9a43 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e9a43u; recomp_jump(c, 0x84e9a46u); return;
return; }
case 0x84e9a46u: {
    {   /* 084e9a46 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9a46u; recomp_jump(c, 0x84e9a4bu); return;
return; }
case 0x84e9a4bu: {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 084e9a4b MOV dword ptr [EBP + -0x30],EAX */
    c->eip = 0x84e9a4bu; recomp_jump(c, 0x84e9a4eu); return;
return; }
case 0x84e9a4eu: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffd0u)));  /* 084e9a4e FLDCW word ptr [EBP + -0x30] */
    c->eip = 0x84e9a4eu; recomp_jump(c, 0x84e9a51u); return;
return; }
case 0x84e9a51u: {
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 084e9a51 LEA ECX,dword ptr [EBP + -0x1dc] */
    c->eip = 0x84e9a51u; recomp_jump(c, 0x84e9a57u); return;
return; }
case 0x84e9a57u: {
    {   /* 084e9a57 SUB ECX,EBX */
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
    c->eip = 0x84e9a57u; recomp_jump(c, 0x84e9a59u); return;
return; }
case 0x84e9a59u: {
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[1]));  /* 084e9a59 MOV dword ptr [EBP + -0xb4],ECX */
    c->eip = 0x84e9a59u; recomp_jump(c, 0x84e9a5fu); return;
return; }
case 0x84e9a5fu: {
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 084e9a5f LEA ECX,dword ptr [EBP + -0x2d8] */
    c->eip = 0x84e9a5fu; recomp_jump(c, 0x84e9a65u); return;
return; }
case 0x84e9a65u: {
    {   /* 084e9a65 SUB ECX,EBX */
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
    c->eip = 0x84e9a65u; recomp_jump(c, 0x84e9a67u); return;
return; }
case 0x84e9a67u: {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[1]));  /* 084e9a67 MOV dword ptr [EBP + -0x60],ECX */
    c->eip = 0x84e9a67u; recomp_jump(c, 0x84e9a6au); return;
return; }
case 0x84e9a6au: {
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 084e9a6a LEA ECX,dword ptr [EBP + -0x1d4] */
    c->eip = 0x84e9a6au; recomp_jump(c, 0x84e9a70u); return;
return; }
case 0x84e9a70u: {
    {   /* 084e9a70 SUB ECX,EBX */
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
    c->eip = 0x84e9a70u; recomp_jump(c, 0x84e9a72u); return;
return; }
case 0x84e9a72u: {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[1]));  /* 084e9a72 MOV dword ptr [EBP + -0x54],ECX */
    c->eip = 0x84e9a72u; recomp_jump(c, 0x84e9a75u); return;
return; }
case 0x84e9a75u: {
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 084e9a75 LEA ECX,dword ptr [EBP + -0x1d0] */
    c->eip = 0x84e9a75u; recomp_jump(c, 0x84e9a7bu); return;
return; }
case 0x84e9a7bu: {
    {   /* 084e9a7b SUB ECX,EBX */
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
    c->eip = 0x84e9a7bu; recomp_jump(c, 0x84e9a7du); return;
return; }
case 0x84e9a7du: {
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[1]));  /* 084e9a7d MOV dword ptr [EBP + -0xbc],ECX */
    c->eip = 0x84e9a7du; recomp_jump(c, 0x84e9a83u); return;
return; }
case 0x84e9a83u: {
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 084e9a83 LEA ECX,dword ptr [EBP + -0x1cc] */
    c->eip = 0x84e9a83u; recomp_jump(c, 0x84e9a89u); return;
return; }
case 0x84e9a89u: {
    {   /* 084e9a89 SUB ECX,EBX */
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
    c->eip = 0x84e9a89u; recomp_jump(c, 0x84e9a8bu); return;
return; }
case 0x84e9a8bu: {
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[1]));  /* 084e9a8b MOV dword ptr [EBP + -0xb0],ECX */
    c->eip = 0x84e9a8bu; recomp_jump(c, 0x84e9a91u); return;
return; }
case 0x84e9a91u: {
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 084e9a91 LEA ECX,dword ptr [EBP + -0x1b4] */
    c->eip = 0x84e9a91u; recomp_jump(c, 0x84e9a97u); return;
return; }
case 0x84e9a97u: {
    {   /* 084e9a97 SUB ECX,EBX */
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
    c->eip = 0x84e9a97u; recomp_jump(c, 0x84e9a99u); return;
return; }
case 0x84e9a99u: {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[1]));  /* 084e9a99 MOV dword ptr [EBP + -0x5c],ECX */
    c->eip = 0x84e9a99u; recomp_jump(c, 0x84e9a9cu); return;
return; }
case 0x84e9a9cu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084e9a9c MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84e9a9cu; recomp_jump(c, 0x84e9a9fu); return;
return; }
case 0x84e9a9fu: {
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 084e9a9f LEA ECX,dword ptr [EBP + -0x1b0] */
    c->eip = 0x84e9a9fu; recomp_jump(c, 0x84e9aa5u); return;
return; }
case 0x84e9aa5u: {
    {   /* 084e9aa5 SUB ECX,EBX */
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
    c->eip = 0x84e9aa5u; recomp_jump(c, 0x84e9aa7u); return;
return; }
case 0x84e9aa7u: {
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[1]));  /* 084e9aa7 MOV dword ptr [EBP + -0xb8],ECX */
    c->eip = 0x84e9aa7u; recomp_jump(c, 0x84e9aadu); return;
return; }
case 0x84e9aadu: {
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 084e9aad LEA ECX,dword ptr [EBP + -0x1ac] */
    c->eip = 0x84e9aadu; recomp_jump(c, 0x84e9ab3u); return;
return; }
case 0x84e9ab3u: {
    {   /* 084e9ab3 SUB ECX,EBX */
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
    c->eip = 0x84e9ab3u; recomp_jump(c, 0x84e9ab5u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9ab5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9ab5u: {
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[1]));  /* 084e9ab5 MOV dword ptr [EBP + -0xac],ECX */
    c->eip = 0x84e9ab5u; recomp_jump(c, 0x84e9abbu); return;
return; }
case 0x84e9abbu: {
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 084e9abb LEA ECX,dword ptr [EBP + -0x1a4] */
    c->eip = 0x84e9abbu; recomp_jump(c, 0x84e9ac1u); return;
return; }
case 0x84e9ac1u: {
    {   /* 084e9ac1 SUB ECX,EBX */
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
    c->eip = 0x84e9ac1u; recomp_jump(c, 0x84e9ac3u); return;
return; }
case 0x84e9ac3u: {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 084e9ac3 MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x84e9ac3u; recomp_jump(c, 0x84e9ac6u); return;
return; }
case 0x84e9ac6u: {
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 084e9ac6 LEA ECX,dword ptr [EBP + -0x194] */
    c->eip = 0x84e9ac6u; recomp_jump(c, 0x84e9accu); return;
return; }
case 0x84e9accu: {
    {   /* 084e9acc SUB ECX,EBX */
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
    c->eip = 0x84e9accu; recomp_jump(c, 0x84e9aceu); return;
return; }
case 0x84e9aceu: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 084e9ace MOV dword ptr [EBP + -0x20],ECX */
    c->eip = 0x84e9aceu; recomp_jump(c, 0x84e9ad1u); return;
return; }
case 0x84e9ad1u: {
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 084e9ad1 LEA ECX,dword ptr [EBP + -0x190] */
    c->eip = 0x84e9ad1u; recomp_jump(c, 0x84e9ad7u); return;
return; }
case 0x84e9ad7u: {
    {   /* 084e9ad7 SUB ECX,EBX */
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
    c->eip = 0x84e9ad7u; recomp_jump(c, 0x84e9ad9u); return;
return; }
case 0x84e9ad9u: {
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[1]));  /* 084e9ad9 MOV dword ptr [EBP + -0xa8],ECX */
    c->eip = 0x84e9ad9u; recomp_jump(c, 0x84e9adfu); return;
return; }
case 0x84e9adfu: {
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 084e9adf LEA ECX,dword ptr [EBP + -0x18c] */
    c->eip = 0x84e9adfu; recomp_jump(c, 0x84e9ae5u); return;
return; }
case 0x84e9ae5u: {
    {   /* 084e9ae5 SUB ECX,EBX */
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
    c->eip = 0x84e9ae5u; recomp_jump(c, 0x84e9ae7u); return;
return; }
case 0x84e9ae7u: {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 084e9ae7 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x84e9ae7u; recomp_jump(c, 0x84e9aeau); return;
return; }
case 0x84e9aeau: {
    c->r[1] = (c->r[5] + 0xfffffd24u);  /* 084e9aea LEA ECX,dword ptr [EBP + -0x2dc] */
    c->eip = 0x84e9aeau; recomp_jump(c, 0x84e9af0u); return;
return; }
case 0x84e9af0u: {
    c->r[2] = (c->r[5] + 0xfffffe60u);  /* 084e9af0 LEA EDX,dword ptr [EBP + -0x1a0] */
    c->eip = 0x84e9af0u; recomp_jump(c, 0x84e9af6u); return;
return; }
case 0x84e9af6u: {
    c->r[7] = (c->r[5] + 0xfffffe64u);  /* 084e9af6 LEA EDI,dword ptr [EBP + -0x19c] */
    c->eip = 0x84e9af6u; recomp_jump(c, 0x84e9afcu); return;
return; }
case 0x84e9afcu: {
    {   /* 084e9afc SUB ECX,EBX */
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
    c->eip = 0x84e9afcu; recomp_jump(c, 0x84e9afeu); return;
return; }
case 0x84e9afeu: {
    {   /* 084e9afe SUB EDX,EBX */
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
    c->eip = 0x84e9afeu; recomp_jump(c, 0x84e9b00u); return;
return; }
case 0x84e9b00u: {
    {   /* 084e9b00 SUB EDI,EBX */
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
    c->eip = 0x84e9b00u; recomp_jump(c, 0x84e9b02u); return;
return; }
case 0x84e9b02u: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 084e9b02 MOV dword ptr [EBP + -0x58],EAX */
    c->eip = 0x84e9b02u; recomp_jump(c, 0x84e9b05u); return;
return; }
case 0x84e9b05u: {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 084e9b05 MOV dword ptr [EBP + -0x2c],ECX */
    c->eip = 0x84e9b05u; recomp_jump(c, 0x84e9b08u); return;
return; }
case 0x84e9b08u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 084e9b08 MOV dword ptr [EBP + 0xc],ESI */
    c->eip = 0x84e9b08u; recomp_jump(c, 0x84e9b0bu); return;
return; }
case 0x84e9b0bu: {
    c->r[0] = (c->r[3] + 0x8u);  /* 084e9b0b LEA EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x84e9b0bu; recomp_jump(c, 0x84e9b0eu); return;
return; }
case 0x84e9b0eu: {
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[2]));  /* 084e9b0e MOV dword ptr [EBP + -0xdc],EDX */
    c->eip = 0x84e9b0eu; recomp_jump(c, 0x84e9b14u); return;
return; }
case 0x84e9b14u: {
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[7]));  /* 084e9b14 MOV dword ptr [EBP + -0xc4],EDI */
    c->eip = 0x84e9b14u; recomp_jump(c, 0x84e9b1au); return;
return; }
case 0x84e9b1au: {
    {   /* 084e9b1a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9b1au; recomp_jump(c, 0x84e9b1cu); return;
return; }
case 0x84e9b1cu: {
    {   /* 084e9b1c CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84e9b1cu; recomp_jump(c, 0x84e9b20u); return;
return; }
case 0x84e9b20u: {
    c->r[6] = rd32((c->r[0] + 0xfffffff8u));  /* 084e9b20 MOV ESI,dword ptr [EAX + -0x8] */
    c->eip = 0x84e9b20u; recomp_jump(c, 0x84e9b23u); return;
return; }
case 0x84e9b23u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 084e9b23 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x84e9b23u; recomp_jump(c, 0x84e9b26u); return;
return; }
case 0x84e9b26u: {
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 084e9b26 MOV ESI,dword ptr [EAX + -0x4] */
    c->eip = 0x84e9b26u; recomp_jump(c, 0x84e9b29u); return;
return; }
case 0x84e9b29u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 084e9b29 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x84e9b29u; recomp_jump(c, 0x84e9b2cu); return;
return; }
case 0x84e9b2cu: {
    c->r[6] = rd32(c->r[0]);  /* 084e9b2c MOV ESI,dword ptr [EAX] */
    c->eip = 0x84e9b2cu; recomp_jump(c, 0x84e9b2eu); return;
return; }
default: __builtin_trap(); } }
void fn_084e9b2e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9b2eu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 084e9b2e MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x84e9b2eu; recomp_jump(c, 0x84e9b31u); return;
return; }
case 0x84e9b31u: {
    if (c->eflags_zf) { c->eip = 0x84e9b31u; recomp_jump(c, 0x84e9b5cu); return; }  /* 084e9b31 JE 0x84e9b5c */
    c->eip = 0x84e9b31u; recomp_jump(c, 0x84e9b33u); return;
return; }
case 0x84e9b33u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e9b33 FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e9b33u; recomp_jump(c, 0x84e9b36u); return;
return; }
case 0x84e9b36u: {
    c->r[6] = rd32((c->r[5] + 0xffffff4cu));  /* 084e9b36 MOV ESI,dword ptr [EBP + -0xb4] */
    c->eip = 0x84e9b36u; recomp_jump(c, 0x84e9b3cu); return;
return; }
case 0x84e9b3cu: {
    {   /* 084e9b3c FADD float ptr [EBP + ECX*0x1 + -0x1dc] */
        double v_ = (double)rdf32((c->r[5] + c->r[1] + 0xfffffe24u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9b3cu; recomp_jump(c, 0x84e9b43u); return;
return; }
case 0x84e9b43u: {
    {   /* 084e9b43 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9b43u; recomp_jump(c, 0x84e9b46u); return;
return; }
case 0x84e9b46u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084e9b46 FLD float ptr [EBP + -0x14] */
    c->eip = 0x84e9b46u; recomp_jump(c, 0x84e9b49u); return;
return; }
case 0x84e9b49u: {
    {   /* 084e9b49 FADD float ptr [EBP + ECX*0x1 + -0x1d8] */
        double v_ = (double)rdf32((c->r[5] + c->r[1] + 0xfffffe28u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9b49u; recomp_jump(c, 0x84e9b50u); return;
return; }
case 0x84e9b50u: {
    {   /* 084e9b50 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9b50u; recomp_jump(c, 0x84e9b53u); return;
return; }
case 0x84e9b53u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084e9b53 FLD float ptr [EBP + -0x10] */
    c->eip = 0x84e9b53u; recomp_jump(c, 0x84e9b56u); return;
return; }
case 0x84e9b56u: {
    {   /* 084e9b56 FADD float ptr [ESI + EAX*0x1] */
        double v_ = (double)rdf32((c->r[6] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9b56u; recomp_jump(c, 0x84e9b59u); return;
return; }
case 0x84e9b59u: {
    {   /* 084e9b59 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9b59u; recomp_jump(c, 0x84e9b5cu); return;
return; }
case 0x84e9b5cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e9b5c FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e9b5cu; recomp_jump(c, 0x84e9b5fu); return;
return; }
case 0x84e9b5fu: {
    {   /* 084e9b5f FMUL float ptr [0x84073b4] */
        double v_ = (double)rdf32(0x84073b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9b5fu; recomp_jump(c, 0x84e9b65u); return;
return; }
case 0x84e9b65u: {
    {   /* 084e9b65 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9b65u; recomp_jump(c, 0x84e9b6bu); return;
return; }
case 0x84e9b6bu: {
    {   /* 084e9b6b FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9b6bu; recomp_jump(c, 0x84e9b6eu); return;
return; }
case 0x84e9b6eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e9b6e FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e9b6eu; recomp_jump(c, 0x84e9b71u); return;
return; }
case 0x84e9b71u: {
    {   /* 084e9b71 FISTP dword ptr [EBP + -0xc8] */
        wr32((c->r[5] + 0xffffff38u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e9b71u; recomp_jump(c, 0x84e9b77u); return;
return; }
case 0x84e9b77u: {
    c->r[6] = rd32((c->r[5] + 0xffffff38u));  /* 084e9b77 MOV ESI,dword ptr [EBP + -0xc8] */
    c->eip = 0x84e9b77u; recomp_jump(c, 0x84e9b7du); return;
return; }
case 0x84e9b7du: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 084e9b7d MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x84e9b7du; recomp_jump(c, 0x84e9b80u); return;
return; }
case 0x84e9b80u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e9b80 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e9b80u; recomp_jump(c, 0x84e9b83u); return;
return; }
case 0x84e9b83u: {
    {   /* 084e9b83 FMUL float ptr [0x84073b0] */
        double v_ = (double)rdf32(0x84073b0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9b83u; recomp_jump(c, 0x84e9b89u); return;
return; }
case 0x84e9b89u: {
    wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));  /* 084e9b89 FST float ptr [EBP + -0x1c] */
    c->eip = 0x84e9b89u; recomp_jump(c, 0x84e9b8cu); return;
return; }
case 0x84e9b8cu: {
    {   /* 084e9b8c FSTP float ptr [EBP + ECX*0x1 + -0x2dc] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd24u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9b8cu; recomp_jump(c, 0x84e9b93u); return;
return; }
case 0x84e9b93u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084e9b93 FLD float ptr [EBP + -0x14] */
    c->eip = 0x84e9b93u; recomp_jump(c, 0x84e9b96u); return;
return; }
case 0x84e9b96u: {
    {   /* 084e9b96 FMUL float ptr [0x8405370] */
        double v_ = (double)rdf32(0x8405370u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9b96u; recomp_jump(c, 0x84e9b9cu); return;
return; }
case 0x84e9b9cu: {
    {   /* 084e9b9c FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9b9cu; recomp_jump(c, 0x84e9ba2u); return;
return; }
case 0x84e9ba2u: {
    {   /* 084e9ba2 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9ba2u; recomp_jump(c, 0x84e9ba5u); return;
return; }
case 0x84e9ba5u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e9ba5 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e9ba5u; recomp_jump(c, 0x84e9ba8u); return;
return; }
case 0x84e9ba8u: {
    {   /* 084e9ba8 FISTP dword ptr [EBP + -0xc0] */
        wr32((c->r[5] + 0xffffff40u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e9ba8u; recomp_jump(c, 0x84e9baeu); return;
return; }
case 0x84e9baeu: {
    c->r[6] = rd32((c->r[5] + 0xffffff40u));  /* 084e9bae MOV ESI,dword ptr [EBP + -0xc0] */
    c->eip = 0x84e9baeu; recomp_jump(c, 0x84e9bb4u); return;
return; }
case 0x84e9bb4u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 084e9bb4 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x84e9bb4u; recomp_jump(c, 0x84e9bb7u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9bb7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9bb7u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 084e9bb7 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x84e9bb7u; recomp_jump(c, 0x84e9bbau); return;
return; }
case 0x84e9bbau: {
    {   /* 084e9bba FMUL float ptr [0x84073ac] */
        double v_ = (double)rdf32(0x84073acu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9bbau; recomp_jump(c, 0x84e9bc0u); return;
return; }
case 0x84e9bc0u: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 084e9bc0 FST float ptr [EBP + -0x4] */
    c->eip = 0x84e9bc0u; recomp_jump(c, 0x84e9bc3u); return;
return; }
case 0x84e9bc3u: {
    {   /* 084e9bc3 FSTP float ptr [EBP + ECX*0x1 + -0x2d8] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd28u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9bc3u; recomp_jump(c, 0x84e9bcau); return;
return; }
case 0x84e9bcau: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084e9bca FLD float ptr [EBP + -0x10] */
    c->eip = 0x84e9bcau; recomp_jump(c, 0x84e9bcdu); return;
return; }
case 0x84e9bcdu: {
    {   /* 084e9bcd FMUL float ptr [0x84073b4] */
        double v_ = (double)rdf32(0x84073b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9bcdu; recomp_jump(c, 0x84e9bd3u); return;
return; }
case 0x84e9bd3u: {
    {   /* 084e9bd3 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9bd3u; recomp_jump(c, 0x84e9bd9u); return;
return; }
case 0x84e9bd9u: {
    {   /* 084e9bd9 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9bd9u; recomp_jump(c, 0x84e9bdcu); return;
return; }
case 0x84e9bdcu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084e9bdc FLD float ptr [EBP + -0x8] */
    c->eip = 0x84e9bdcu; recomp_jump(c, 0x84e9bdfu); return;
return; }
case 0x84e9bdfu: {
    {   /* 084e9bdf FISTP dword ptr [EBP + -0x64] */
        wr32((c->r[5] + 0xffffff9cu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84e9bdfu; recomp_jump(c, 0x84e9be2u); return;
return; }
case 0x84e9be2u: {
    {   /* 084e9be2 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84e9be2u; recomp_jump(c, 0x84e9be6u); return;
return; }
case 0x84e9be6u: {
    c->r[6] = rd32((c->r[5] + 0xffffff9cu));  /* 084e9be6 MOV ESI,dword ptr [EBP + -0x64] */
    c->eip = 0x84e9be6u; recomp_jump(c, 0x84e9be9u); return;
return; }
case 0x84e9be9u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 084e9be9 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x84e9be9u; recomp_jump(c, 0x84e9becu); return;
return; }
case 0x84e9becu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 084e9bec FILD dword ptr [EBP + -0x8] */
    c->eip = 0x84e9becu; recomp_jump(c, 0x84e9befu); return;
return; }
case 0x84e9befu: {
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 084e9bef MOV ESI,dword ptr [EBP + -0x2c] */
    c->eip = 0x84e9befu; recomp_jump(c, 0x84e9bf2u); return;
return; }
case 0x84e9bf2u: {
    {   /* 084e9bf2 FMUL float ptr [0x84073b0] */
        double v_ = (double)rdf32(0x84073b0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9bf2u; recomp_jump(c, 0x84e9bf8u); return;
return; }
case 0x84e9bf8u: {
    fpush_st(c, 0);  /* 084e9bf8 FLD ST0 */
    c->eip = 0x84e9bf8u; recomp_jump(c, 0x84e9bfau); return;
return; }
case 0x84e9bfau: {
    {   /* 084e9bfa FSTP float ptr [ESI + EAX*0x1] */
        wrf32((c->r[6] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9bfau; recomp_jump(c, 0x84e9bfdu); return;
return; }
case 0x84e9bfdu: {
    c->r[6] = rd32((c->r[5] + 0xffffffa0u));  /* 084e9bfd MOV ESI,dword ptr [EBP + -0x60] */
    c->eip = 0x84e9bfdu; recomp_jump(c, 0x84e9c00u); return;
return; }
case 0x84e9c00u: {
    fpush(c, 1.0);  /* 084e9c00 FLD1 */
    c->eip = 0x84e9c00u; recomp_jump(c, 0x84e9c02u); return;
return; }
case 0x84e9c02u: {
    {   /* 084e9c02 FSTP float ptr [ESI + EAX*0x1] */
        wrf32((c->r[6] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9c02u; recomp_jump(c, 0x84e9c05u); return;
return; }
case 0x84e9c05u: {
    if (c->eflags_zf) { c->eip = 0x84e9c05u; recomp_jump(c, 0x84e9d1du); return; }  /* 084e9c05 JE 0x84e9d1d */
    c->eip = 0x84e9c05u; recomp_jump(c, 0x84e9c0bu); return;
return; }
case 0x84e9c0bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e9c0b FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e9c0bu; recomp_jump(c, 0x84e9c0eu); return;
return; }
case 0x84e9c0eu: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 084e9c0e MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x84e9c0eu; recomp_jump(c, 0x84e9c11u); return;
return; }
case 0x84e9c11u: {
    {   /* 084e9c11 FSUB float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9c11u; recomp_jump(c, 0x84e9c14u); return;
return; }
case 0x84e9c14u: {
    {   /* 084e9c14 AND ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9c14u; recomp_jump(c, 0x84e9c17u); return;
return; }
case 0x84e9c17u: {
    {   /* 084e9c17 CMP ESI,0x3 */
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
    c->eip = 0x84e9c17u; recomp_jump(c, 0x84e9c1au); return;
return; }
case 0x84e9c1au: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084e9c1a FLD float ptr [EBP + -0x14] */
    c->eip = 0x84e9c1au; recomp_jump(c, 0x84e9c1du); return;
return; }
case 0x84e9c1du: {
    {   /* 084e9c1d FSUB float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9c1du; recomp_jump(c, 0x84e9c20u); return;
return; }
case 0x84e9c20u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 084e9c20 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x84e9c20u; recomp_jump(c, 0x84e9c23u); return;
return; }
case 0x84e9c23u: {
    wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));  /* 084e9c23 FST float ptr [EBP + -0x3c] */
    c->eip = 0x84e9c23u; recomp_jump(c, 0x84e9c26u); return;
return; }
case 0x84e9c26u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084e9c26 FLD float ptr [EBP + -0x10] */
    c->eip = 0x84e9c26u; recomp_jump(c, 0x84e9c29u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9c29(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9c29u: {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 3)));  /* 084e9c29 FSUB ST3 */
    c->eip = 0x84e9c29u; recomp_jump(c, 0x84e9c2bu); return;
return; }
case 0x84e9c2bu: {
    wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));  /* 084e9c2b FST float ptr [EBP + -0x38] */
    c->eip = 0x84e9c2bu; recomp_jump(c, 0x84e9c2eu); return;
return; }
case 0x84e9c2eu: {
    if (c->eflags_zf) { c->eip = 0x84e9c2eu; recomp_jump(c, 0x84e9c65u); return; }  /* 084e9c2e JE 0x84e9c65 */
    c->eip = 0x84e9c2eu; recomp_jump(c, 0x84e9c30u); return;
return; }
case 0x84e9c30u: {
    fpush(c, (double)rdf32(0x840786cu));  /* 084e9c30 FLD float ptr [0x840786c] */
    c->eip = 0x84e9c30u; recomp_jump(c, 0x84e9c36u); return;
return; }
case 0x84e9c36u: {
    c->r[6] = rd32((c->r[5] + 0xffffffacu));  /* 084e9c36 MOV ESI,dword ptr [EBP + -0x54] */
    c->eip = 0x84e9c36u; recomp_jump(c, 0x84e9c39u); return;
return; }
case 0x84e9c39u: {
    {   /* 084e9c39 ADD ESI,EAX */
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
    c->eip = 0x84e9c39u; recomp_jump(c, 0x84e9c3bu); return;
return; }
case 0x84e9c3bu: {
    fpush_st(c, 3);  /* 084e9c3b FLD ST3 */
    c->eip = 0x84e9c3bu; recomp_jump(c, 0x84e9c3du); return;
return; }
case 0x84e9c3du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9c3d FMUL ST1 */
    c->eip = 0x84e9c3du; recomp_jump(c, 0x84e9c3fu); return;
return; }
case 0x84e9c3fu: {
    {   /* 084e9c3f FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9c3fu; recomp_jump(c, 0x84e9c41u); return;
return; }
case 0x84e9c41u: {
    {   /* 084e9c41 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9c41u; recomp_jump(c, 0x84e9c43u); return;
return; }
case 0x84e9c43u: {
    c->r[6] = rd32((c->r[5] + 0xffffff44u));  /* 084e9c43 MOV ESI,dword ptr [EBP + -0xbc] */
    c->eip = 0x84e9c43u; recomp_jump(c, 0x84e9c49u); return;
return; }
case 0x84e9c49u: {
    fpush_st(c, 2);  /* 084e9c49 FLD ST2 */
    c->eip = 0x84e9c49u; recomp_jump(c, 0x84e9c4bu); return;
return; }
case 0x84e9c4bu: {
    {   /* 084e9c4b ADD ESI,EAX */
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
    c->eip = 0x84e9c4bu; recomp_jump(c, 0x84e9c4du); return;
return; }
case 0x84e9c4du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9c4d FMUL ST1 */
    c->eip = 0x84e9c4du; recomp_jump(c, 0x84e9c4fu); return;
return; }
case 0x84e9c4fu: {
    {   /* 084e9c4f FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9c4fu; recomp_jump(c, 0x84e9c51u); return;
return; }
case 0x84e9c51u: {
    {   /* 084e9c51 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9c51u; recomp_jump(c, 0x84e9c53u); return;
return; }
case 0x84e9c53u: {
    c->r[6] = rd32((c->r[5] + 0xffffff50u));  /* 084e9c53 MOV ESI,dword ptr [EBP + -0xb0] */
    c->eip = 0x84e9c53u; recomp_jump(c, 0x84e9c59u); return;
return; }
case 0x84e9c59u: {
    fpush_st(c, 1);  /* 084e9c59 FLD ST1 */
    c->eip = 0x84e9c59u; recomp_jump(c, 0x84e9c5bu); return;
return; }
case 0x84e9c5bu: {
    {   /* 084e9c5b ADD ESI,EAX */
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
    c->eip = 0x84e9c5bu; recomp_jump(c, 0x84e9c5du); return;
return; }
case 0x84e9c5du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9c5d FMUL ST1 */
    c->eip = 0x84e9c5du; recomp_jump(c, 0x84e9c5fu); return;
return; }
case 0x84e9c5fu: {
    {   /* 084e9c5f FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9c5fu; recomp_jump(c, 0x84e9c61u); return;
return; }
case 0x84e9c61u: {
    {   /* 084e9c61 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9c61u; recomp_jump(c, 0x84e9c63u); return;
return; }
case 0x84e9c63u: {
    fdrop(c);  /* 084e9c63 FSTP ST0 */
    c->eip = 0x84e9c63u; recomp_jump(c, 0x84e9c65u); return;
return; }
case 0x84e9c65u: {
    {   /* 084e9c65 CMP ECX,0xc0 */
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
    c->eip = 0x84e9c65u; recomp_jump(c, 0x84e9c6bu); return;
return; }
case 0x84e9c6bu: {
    if (!c->eflags_cf) { c->eip = 0x84e9c6bu; recomp_jump(c, 0x84e9d17u); return; }  /* 084e9c6b JAE 0x84e9d17 */
    c->eip = 0x84e9c6bu; recomp_jump(c, 0x84e9c71u); return;
return; }
case 0x84e9c71u: {
    {   /* 084e9c71 CMP dword ptr [EBP + -0x8],0x0 */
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
    c->eip = 0x84e9c71u; recomp_jump(c, 0x84e9c75u); return;
return; }
case 0x84e9c75u: {
    if (c->eflags_zf) { c->eip = 0x84e9c75u; recomp_jump(c, 0x84e9cacu); return; }  /* 084e9c75 JE 0x84e9cac */
    c->eip = 0x84e9c75u; recomp_jump(c, 0x84e9c77u); return;
return; }
case 0x84e9c77u: {
    fpush(c, (double)rdf32(0x840538cu));  /* 084e9c77 FLD float ptr [0x840538c] */
    c->eip = 0x84e9c77u; recomp_jump(c, 0x84e9c7du); return;
return; }
case 0x84e9c7du: {
    c->r[6] = rd32((c->r[5] + 0xffffffa4u));  /* 084e9c7d MOV ESI,dword ptr [EBP + -0x5c] */
    c->eip = 0x84e9c7du; recomp_jump(c, 0x84e9c80u); return;
return; }
case 0x84e9c80u: {
    {   /* 084e9c80 ADD ESI,EAX */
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
    c->eip = 0x84e9c80u; recomp_jump(c, 0x84e9c82u); return;
return; }
case 0x84e9c82u: {
    fpush_st(c, 3);  /* 084e9c82 FLD ST3 */
    c->eip = 0x84e9c82u; recomp_jump(c, 0x84e9c84u); return;
return; }
case 0x84e9c84u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9c84 FMUL ST1 */
    c->eip = 0x84e9c84u; recomp_jump(c, 0x84e9c86u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9c86(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9c86u: {
    {   /* 084e9c86 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9c86u; recomp_jump(c, 0x84e9c88u); return;
return; }
case 0x84e9c88u: {
    {   /* 084e9c88 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9c88u; recomp_jump(c, 0x84e9c8au); return;
return; }
case 0x84e9c8au: {
    c->r[6] = rd32((c->r[5] + 0xffffff48u));  /* 084e9c8a MOV ESI,dword ptr [EBP + -0xb8] */
    c->eip = 0x84e9c8au; recomp_jump(c, 0x84e9c90u); return;
return; }
case 0x84e9c90u: {
    fpush_st(c, 2);  /* 084e9c90 FLD ST2 */
    c->eip = 0x84e9c90u; recomp_jump(c, 0x84e9c92u); return;
return; }
case 0x84e9c92u: {
    {   /* 084e9c92 ADD ESI,EAX */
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
    c->eip = 0x84e9c92u; recomp_jump(c, 0x84e9c94u); return;
return; }
case 0x84e9c94u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9c94 FMUL ST1 */
    c->eip = 0x84e9c94u; recomp_jump(c, 0x84e9c96u); return;
return; }
case 0x84e9c96u: {
    {   /* 084e9c96 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9c96u; recomp_jump(c, 0x84e9c98u); return;
return; }
case 0x84e9c98u: {
    {   /* 084e9c98 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9c98u; recomp_jump(c, 0x84e9c9au); return;
return; }
case 0x84e9c9au: {
    c->r[6] = rd32((c->r[5] + 0xffffff54u));  /* 084e9c9a MOV ESI,dword ptr [EBP + -0xac] */
    c->eip = 0x84e9c9au; recomp_jump(c, 0x84e9ca0u); return;
return; }
case 0x84e9ca0u: {
    fpush_st(c, 1);  /* 084e9ca0 FLD ST1 */
    c->eip = 0x84e9ca0u; recomp_jump(c, 0x84e9ca2u); return;
return; }
case 0x84e9ca2u: {
    {   /* 084e9ca2 ADD ESI,EAX */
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
    c->eip = 0x84e9ca2u; recomp_jump(c, 0x84e9ca4u); return;
return; }
case 0x84e9ca4u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9ca4 FMUL ST1 */
    c->eip = 0x84e9ca4u; recomp_jump(c, 0x84e9ca6u); return;
return; }
case 0x84e9ca6u: {
    {   /* 084e9ca6 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9ca6u; recomp_jump(c, 0x84e9ca8u); return;
return; }
case 0x84e9ca8u: {
    {   /* 084e9ca8 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9ca8u; recomp_jump(c, 0x84e9caau); return;
return; }
case 0x84e9caau: {
    fdrop(c);  /* 084e9caa FSTP ST0 */
    c->eip = 0x84e9caau; recomp_jump(c, 0x84e9cacu); return;
return; }
case 0x84e9cacu: {
    fpush(c, (double)rdf32(0x84054ccu));  /* 084e9cac FLD float ptr [0x84054cc] */
    c->eip = 0x84e9cacu; recomp_jump(c, 0x84e9cb2u); return;
return; }
case 0x84e9cb2u: {
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 084e9cb2 MOV ESI,dword ptr [EBP + -0x28] */
    c->eip = 0x84e9cb2u; recomp_jump(c, 0x84e9cb5u); return;
return; }
case 0x84e9cb5u: {
    fpush_st(c, 3);  /* 084e9cb5 FLD ST3 */
    c->eip = 0x84e9cb5u; recomp_jump(c, 0x84e9cb7u); return;
return; }
case 0x84e9cb7u: {
    {   /* 084e9cb7 ADD ESI,EAX */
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
    c->eip = 0x84e9cb7u; recomp_jump(c, 0x84e9cb9u); return;
return; }
case 0x84e9cb9u: {
    {   /* 084e9cb9 CMP dword ptr [EBP + -0x8],0x3 */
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
    c->eip = 0x84e9cb9u; recomp_jump(c, 0x84e9cbdu); return;
return; }
case 0x84e9cbdu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9cbd FMUL ST1 */
    c->eip = 0x84e9cbdu; recomp_jump(c, 0x84e9cbfu); return;
return; }
case 0x84e9cbfu: {
    {   /* 084e9cbf FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9cbfu; recomp_jump(c, 0x84e9cc1u); return;
return; }
case 0x84e9cc1u: {
    {   /* 084e9cc1 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9cc1u; recomp_jump(c, 0x84e9cc3u); return;
return; }
case 0x84e9cc3u: {
    fpush_st(c, 2);  /* 084e9cc3 FLD ST2 */
    c->eip = 0x84e9cc3u; recomp_jump(c, 0x84e9cc5u); return;
return; }
case 0x84e9cc5u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9cc5 FMUL ST1 */
    c->eip = 0x84e9cc5u; recomp_jump(c, 0x84e9cc7u); return;
return; }
case 0x84e9cc7u: {
    {   /* 084e9cc7 FADD float ptr [EDX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9cc7u; recomp_jump(c, 0x84e9ccau); return;
return; }
case 0x84e9ccau: {
    {   /* 084e9cca FSTP float ptr [EDX + EAX*0x1] */
        wrf32((c->r[2] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9ccau; recomp_jump(c, 0x84e9ccdu); return;
return; }
case 0x84e9ccdu: {
    fpush_st(c, 1);  /* 084e9ccd FLD ST1 */
    c->eip = 0x84e9ccdu; recomp_jump(c, 0x84e9ccfu); return;
return; }
case 0x84e9ccfu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9ccf FMUL ST1 */
    c->eip = 0x84e9ccfu; recomp_jump(c, 0x84e9cd1u); return;
return; }
case 0x84e9cd1u: {
    {   /* 084e9cd1 FADD float ptr [EDI + EAX*0x1] */
        double v_ = (double)rdf32((c->r[7] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9cd1u; recomp_jump(c, 0x84e9cd4u); return;
return; }
case 0x84e9cd4u: {
    {   /* 084e9cd4 FSTP float ptr [EDI + EAX*0x1] */
        wrf32((c->r[7] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9cd4u; recomp_jump(c, 0x84e9cd7u); return;
return; }
case 0x84e9cd7u: {
    fdrop(c);  /* 084e9cd7 FSTP ST0 */
    c->eip = 0x84e9cd7u; recomp_jump(c, 0x84e9cd9u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9cd9(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9cd9u: {
    fdrop(c);  /* 084e9cd9 FSTP ST0 */
    c->eip = 0x84e9cd9u; recomp_jump(c, 0x84e9cdbu); return;
return; }
case 0x84e9cdbu: {
    fdrop(c);  /* 084e9cdb FSTP ST0 */
    c->eip = 0x84e9cdbu; recomp_jump(c, 0x84e9cddu); return;
return; }
case 0x84e9cddu: {
    if (c->eflags_zf) { c->eip = 0x84e9cddu; recomp_jump(c, 0x84e9d1bu); return; }  /* 084e9cdd JE 0x84e9d1b */
    c->eip = 0x84e9cddu; recomp_jump(c, 0x84e9cdfu); return;
return; }
case 0x84e9cdfu: {
    {   /* 084e9cdf FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9cdfu; recomp_jump(c, 0x84e9ce5u); return;
return; }
case 0x84e9ce5u: {
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 084e9ce5 MOV ESI,dword ptr [EBP + -0x20] */
    c->eip = 0x84e9ce5u; recomp_jump(c, 0x84e9ce8u); return;
return; }
case 0x84e9ce8u: {
    {   /* 084e9ce8 ADD ESI,EAX */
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
    c->eip = 0x84e9ce8u; recomp_jump(c, 0x84e9ceau); return;
return; }
case 0x84e9ceau: {
    {   /* 084e9cea FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9ceau; recomp_jump(c, 0x84e9cecu); return;
return; }
case 0x84e9cecu: {
    {   /* 084e9cec FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9cecu; recomp_jump(c, 0x84e9ceeu); return;
return; }
case 0x84e9ceeu: {
    c->r[6] = rd32((c->r[5] + 0xffffff58u));  /* 084e9cee MOV ESI,dword ptr [EBP + -0xa8] */
    c->eip = 0x84e9ceeu; recomp_jump(c, 0x84e9cf4u); return;
return; }
case 0x84e9cf4u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e9cf4 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e9cf4u; recomp_jump(c, 0x84e9cf7u); return;
return; }
case 0x84e9cf7u: {
    {   /* 084e9cf7 ADD ESI,EAX */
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
    c->eip = 0x84e9cf7u; recomp_jump(c, 0x84e9cf9u); return;
return; }
case 0x84e9cf9u: {
    {   /* 084e9cf9 FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9cf9u; recomp_jump(c, 0x84e9cffu); return;
return; }
case 0x84e9cffu: {
    {   /* 084e9cff FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9cffu; recomp_jump(c, 0x84e9d01u); return;
return; }
case 0x84e9d01u: {
    {   /* 084e9d01 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9d01u; recomp_jump(c, 0x84e9d03u); return;
return; }
case 0x84e9d03u: {
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 084e9d03 MOV ESI,dword ptr [EBP + -0x30] */
    c->eip = 0x84e9d03u; recomp_jump(c, 0x84e9d06u); return;
return; }
case 0x84e9d06u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 084e9d06 FLD float ptr [EBP + -0x38] */
    c->eip = 0x84e9d06u; recomp_jump(c, 0x84e9d09u); return;
return; }
case 0x84e9d09u: {
    {   /* 084e9d09 ADD ESI,EAX */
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
    c->eip = 0x84e9d09u; recomp_jump(c, 0x84e9d0bu); return;
return; }
case 0x84e9d0bu: {
    {   /* 084e9d0b FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9d0bu; recomp_jump(c, 0x84e9d11u); return;
return; }
case 0x84e9d11u: {
    {   /* 084e9d11 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9d11u; recomp_jump(c, 0x84e9d13u); return;
return; }
case 0x84e9d13u: {
    {   /* 084e9d13 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9d13u; recomp_jump(c, 0x84e9d15u); return;
return; }
case 0x84e9d15u: {
    c->eip = 0x84e9d15u; recomp_jump(c, 0x84e9d1du); return;  /* 084e9d15 JMP 0x84e9d1d */
return; }
case 0x84e9d17u: {
    fdrop(c);  /* 084e9d17 FSTP ST0 */
    c->eip = 0x84e9d17u; recomp_jump(c, 0x84e9d19u); return;
return; }
case 0x84e9d19u: {
    fdrop(c);  /* 084e9d19 FSTP ST0 */
    c->eip = 0x84e9d19u; recomp_jump(c, 0x84e9d1bu); return;
return; }
case 0x84e9d1bu: {
    fdrop(c);  /* 084e9d1b FSTP ST0 */
    c->eip = 0x84e9d1bu; recomp_jump(c, 0x84e9d1du); return;
return; }
case 0x84e9d1du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe4u)));  /* 084e9d1d FLD float ptr [EBP + -0x1c] */
    c->eip = 0x84e9d1du; recomp_jump(c, 0x84e9d20u); return;
return; }
case 0x84e9d20u: {
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 084e9d20 MOV ESI,dword ptr [EBP + -0x2c] */
    c->eip = 0x84e9d20u; recomp_jump(c, 0x84e9d23u); return;
return; }
case 0x84e9d23u: {
    {   /* 084e9d23 FMUL float ptr [0x861de44] */
        double v_ = (double)rdf32(0x861de44u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9d23u; recomp_jump(c, 0x84e9d29u); return;
return; }
case 0x84e9d29u: {
    {   /* 084e9d29 INC dword ptr [EBP + 0xc] */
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
    c->eip = 0x84e9d29u; recomp_jump(c, 0x84e9d2cu); return;
return; }
case 0x84e9d2cu: {
    {   /* 084e9d2c ADD ECX,0x10 */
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
    c->eip = 0x84e9d2cu; recomp_jump(c, 0x84e9d2fu); return;
return; }
case 0x84e9d2fu: {
    {   /* 084e9d2f FSTP float ptr [EBP + ECX*0x1 + -0x2ec] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd14u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9d2fu; recomp_jump(c, 0x84e9d36u); return;
return; }
case 0x84e9d36u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084e9d36 FLD float ptr [EBP + -0x4] */
    c->eip = 0x84e9d36u; recomp_jump(c, 0x84e9d39u); return;
return; }
case 0x84e9d39u: {
    {   /* 084e9d39 FMUL float ptr [0x861de48] */
        double v_ = (double)rdf32(0x861de48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9d39u; recomp_jump(c, 0x84e9d3fu); return;
return; }
default: __builtin_trap(); } }
void fn_084e9d3f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9d3fu: {
    {   /* 084e9d3f FSTP float ptr [EBP + ECX*0x1 + -0x2e8] */
        wrf32((c->r[5] + c->r[1] + 0xfffffd18u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9d3fu; recomp_jump(c, 0x84e9d46u); return;
return; }
case 0x84e9d46u: {
    {   /* 084e9d46 FMUL float ptr [0x861de4c] */
        double v_ = (double)rdf32(0x861de4cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9d46u; recomp_jump(c, 0x84e9d4cu); return;
return; }
case 0x84e9d4cu: {
    {   /* 084e9d4c FSTP float ptr [ESI + EAX*0x1] */
        wrf32((c->r[6] + c->r[0]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9d4cu; recomp_jump(c, 0x84e9d4fu); return;
return; }
case 0x84e9d4fu: {
    {   /* 084e9d4f ADD EAX,0x10 */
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
    c->eip = 0x84e9d4fu; recomp_jump(c, 0x84e9d52u); return;
return; }
case 0x84e9d52u: {
    {   /* 084e9d52 CMP ECX,0x100 */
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
    c->eip = 0x84e9d52u; recomp_jump(c, 0x84e9d58u); return;
return; }
case 0x84e9d58u: {
    if (c->eflags_cf) { c->eip = 0x84e9d58u; recomp_jump(c, 0x84e9b1cu); return; }  /* 084e9d58 JB 0x84e9b1c */
    c->eip = 0x84e9d58u; recomp_jump(c, 0x84e9d5eu); return;
return; }
case 0x84e9d5eu: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffa8u)));  /* 084e9d5e FLDCW word ptr [EBP + -0x58] */
    c->eip = 0x84e9d5eu; recomp_jump(c, 0x84e9d61u); return;
return; }
case 0x84e9d61u: {
    {   /* 084e9d61 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9d61u; recomp_jump(c, 0x84e9d64u); return;
return; }
case 0x84e9d64u: {
    c->r[0] = (c->r[5] + 0xfffffd24u);  /* 084e9d64 LEA EAX,dword ptr [EBP + -0x2dc] */
    c->eip = 0x84e9d64u; recomp_jump(c, 0x84e9d6au); return;
return; }
case 0x84e9d6au: {
    {   /* 084e9d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9d6au; recomp_jump(c, 0x84e9d6bu); return;
return; }
case 0x84e9d6bu: {
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 084e9d6b LEA EAX,dword ptr [EBP + -0x50] */
    c->eip = 0x84e9d6bu; recomp_jump(c, 0x84e9d6eu); return;
return; }
case 0x84e9d6eu: {
    {   /* 084e9d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9d6eu; recomp_jump(c, 0x84e9d6fu); return;
return; }
case 0x84e9d6fu: {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 084e9d6f LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x84e9d6fu; recomp_jump(c, 0x84e9d72u); return;
return; }
case 0x84e9d72u: {
    {   /* 084e9d72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e9d72u; recomp_jump(c, 0x84e9d73u); return;
return; }
case 0x84e9d73u: {
    {   /* 084e9d73 CALL 0x84e9445 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9d78u);
        recomp_call(c, 0x84e9445u);
    }
    c->eip = 0x84e9d73u; recomp_jump(c, 0x84e9d78u); return;
return; }
case 0x84e9d78u: {
    fpush(c, (double)rdf32(0x861de54u));  /* 084e9d78 FLD float ptr [0x861de54] */
    c->eip = 0x84e9d78u; recomp_jump(c, 0x84e9d7eu); return;
return; }
case 0x84e9d7eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084e9d7e FLD float ptr [EBP + -0x18] */
    c->eip = 0x84e9d7eu; recomp_jump(c, 0x84e9d81u); return;
return; }
case 0x84e9d81u: {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 084e9d81 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x84e9d81u; recomp_jump(c, 0x84e9d87u); return;
return; }
case 0x84e9d87u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9d87 FMUL ST1 */
    c->eip = 0x84e9d87u; recomp_jump(c, 0x84e9d89u); return;
return; }
case 0x84e9d89u: {
    {   /* 084e9d89 FSTP float ptr [EBP + -0xd8] */
        wrf32((c->r[5] + 0xffffff28u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9d89u; recomp_jump(c, 0x84e9d8fu); return;
return; }
case 0x84e9d8fu: {
    fpush(c, (double)rdf32(0x861de58u));  /* 084e9d8f FLD float ptr [0x861de58] */
    c->eip = 0x84e9d8fu; recomp_jump(c, 0x84e9d95u); return;
return; }
case 0x84e9d95u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084e9d95 FLD float ptr [EBP + -0x14] */
    c->eip = 0x84e9d95u; recomp_jump(c, 0x84e9d98u); return;
return; }
case 0x84e9d98u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9d98 FMUL ST1 */
    c->eip = 0x84e9d98u; recomp_jump(c, 0x84e9d9au); return;
return; }
case 0x84e9d9au: {
    {   /* 084e9d9a FSTP float ptr [EBP + -0xd4] */
        wrf32((c->r[5] + 0xffffff2cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9d9au; recomp_jump(c, 0x84e9da0u); return;
return; }
case 0x84e9da0u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084e9da0 FLD float ptr [EBP + -0x10] */
    c->eip = 0x84e9da0u; recomp_jump(c, 0x84e9da3u); return;
return; }
case 0x84e9da3u: {
    {   /* 084e9da3 FMUL float ptr [0x861de5c] */
        double v_ = (double)rdf32(0x861de5cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9da3u; recomp_jump(c, 0x84e9da9u); return;
return; }
case 0x84e9da9u: {
    {   /* 084e9da9 FSTP float ptr [EBP + -0xd0] */
        wrf32((c->r[5] + 0xffffff30u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9da9u; recomp_jump(c, 0x84e9dafu); return;
return; }
case 0x84e9dafu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 084e9daf FLD float ptr [EBP + -0x50] */
    c->eip = 0x84e9dafu; recomp_jump(c, 0x84e9db2u); return;
return; }
case 0x84e9db2u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 084e9db2 FMUL ST2 */
    c->eip = 0x84e9db2u; recomp_jump(c, 0x84e9db4u); return;
return; }
case 0x84e9db4u: {
    {   /* 084e9db4 FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9db4u; recomp_jump(c, 0x84e9db7u); return;
return; }
case 0x84e9db7u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb4u)));  /* 084e9db7 FLD float ptr [EBP + -0x4c] */
    c->eip = 0x84e9db7u; recomp_jump(c, 0x84e9dbau); return;
return; }
case 0x84e9dbau: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9dba FMUL ST1 */
    c->eip = 0x84e9dbau; recomp_jump(c, 0x84e9dbcu); return;
return; }
default: __builtin_trap(); } }
void fn_084e9dbc(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9dbcu: {
    {   /* 084e9dbc FSTP float ptr [EBP + -0x3c] */
        wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9dbcu; recomp_jump(c, 0x84e9dbfu); return;
return; }
case 0x84e9dbfu: {
    fdrop(c);  /* 084e9dbf FSTP ST0 */
    c->eip = 0x84e9dbfu; recomp_jump(c, 0x84e9dc1u); return;
return; }
case 0x84e9dc1u: {
    fdrop(c);  /* 084e9dc1 FSTP ST0 */
    c->eip = 0x84e9dc1u; recomp_jump(c, 0x84e9dc3u); return;
return; }
case 0x84e9dc3u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 084e9dc3 FLD float ptr [EBP + -0x48] */
    c->eip = 0x84e9dc3u; recomp_jump(c, 0x84e9dc6u); return;
return; }
case 0x84e9dc6u: {
    {   /* 084e9dc6 FMUL float ptr [0x861de5c] */
        double v_ = (double)rdf32(0x861de5cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9dc6u; recomp_jump(c, 0x84e9dccu); return;
return; }
case 0x84e9dccu: {
    {   /* 084e9dcc FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9dccu; recomp_jump(c, 0x84e9dcfu); return;
return; }
case 0x84e9dcfu: {
    {   /* 084e9dcf CALL 0x84e9011 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9dd4u);
        recomp_call(c, 0x84e9011u);
    }
    c->eip = 0x84e9dcfu; recomp_jump(c, 0x84e9dd4u); return;
return; }
case 0x84e9dd4u: {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 084e9dd4 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e9dd4u; recomp_jump(c, 0x84e9dd7u); return;
return; }
case 0x84e9dd7u: {
    c->r[6] = c->r[0];  /* 084e9dd7 MOV ESI,EAX */
    c->eip = 0x84e9dd7u; recomp_jump(c, 0x84e9dd9u); return;
return; }
case 0x84e9dd9u: {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 084e9dd9 MOV dword ptr [EBP + -0x28],ESI */
    c->eip = 0x84e9dd9u; recomp_jump(c, 0x84e9ddcu); return;
return; }
case 0x84e9ddcu: {
    {   /* 084e9ddc CALL 0x84e9011 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9de1u);
        recomp_call(c, 0x84e9011u);
    }
    c->eip = 0x84e9ddcu; recomp_jump(c, 0x84e9de1u); return;
return; }
case 0x84e9de1u: {
    {   /* 084e9de1 CMP dword ptr [EBP + -0x24],0x4 */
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
    c->eip = 0x84e9de1u; recomp_jump(c, 0x84e9de5u); return;
return; }
case 0x84e9de5u: {
    c->r[7] = c->r[0];  /* 084e9de5 MOV EDI,EAX */
    c->eip = 0x84e9de5u; recomp_jump(c, 0x84e9de7u); return;
return; }
case 0x84e9de7u: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 084e9de7 MOV dword ptr [EBP + -0x20],EDI */
    c->eip = 0x84e9de7u; recomp_jump(c, 0x84e9deau); return;
return; }
case 0x84e9deau: {
    if (!c->eflags_zf) { c->eip = 0x84e9deau; recomp_jump(c, 0x84e9e04u); return; }  /* 084e9dea JNE 0x84e9e04 */
    c->eip = 0x84e9deau; recomp_jump(c, 0x84e9decu); return;
return; }
case 0x84e9decu: {
    {   /* 084e9dec CMP SI,DI */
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
    c->eip = 0x84e9decu; recomp_jump(c, 0x84e9defu); return;
return; }
case 0x84e9defu: {
    if (!c->eflags_zf) { c->eip = 0x84e9defu; recomp_jump(c, 0x84e9e04u); return; }  /* 084e9def JNE 0x84e9e04 */
    c->eip = 0x84e9defu; recomp_jump(c, 0x84e9df1u); return;
return; }
case 0x84e9df1u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e9df1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e9df1u; recomp_jump(c, 0x84e9df4u); return;
return; }
case 0x84e9df4u: {
    {   /* 084e9df4 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9df4u; recomp_jump(c, 0x84e9df8u); return;
return; }
case 0x84e9df8u: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[6]));  /* 084e9df8 MOV word ptr [EAX],SI */
    c->eip = 0x84e9df8u; recomp_jump(c, 0x84e9dfbu); return;
return; }
case 0x84e9dfbu: {
    wr16((c->r[0] + 0x2u), (uint16_t)((uint16_t)c->r[7]));  /* 084e9dfb MOV word ptr [EAX + 0x2],DI */
    c->eip = 0x84e9dfbu; recomp_jump(c, 0x84e9dffu); return;
return; }
case 0x84e9dffu: {
    c->eip = 0x84e9dffu; recomp_jump(c, 0x84ea314u); return;  /* 084e9dff JMP 0x84ea314 */
return; }
case 0x84e9e04u: {
    c->r[1] = c->r[6];  /* 084e9e04 MOV ECX,ESI */
    c->eip = 0x84e9e04u; recomp_jump(c, 0x84e9e06u); return;
return; }
case 0x84e9e06u: {
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 084e9e06 LEA EAX,dword ptr [EBP + -0xd8] */
    c->eip = 0x84e9e06u; recomp_jump(c, 0x84e9e0cu); return;
return; }
case 0x84e9e0cu: {
    {   /* 084e9e0c CALL 0x84e86a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9e11u);
        recomp_call(c, 0x84e86a3u);
    }
    c->eip = 0x84e9e0cu; recomp_jump(c, 0x84e9e11u); return;
return; }
case 0x84e9e11u: {
    c->r[1] = c->r[7];  /* 084e9e11 MOV ECX,EDI */
    c->eip = 0x84e9e11u; recomp_jump(c, 0x84e9e13u); return;
return; }
case 0x84e9e13u: {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 084e9e13 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x84e9e13u; recomp_jump(c, 0x84e9e16u); return;
return; }
case 0x84e9e16u: {
    {   /* 084e9e16 CALL 0x84e86a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9e1bu);
        recomp_call(c, 0x84e86a3u);
    }
    c->eip = 0x84e9e16u; recomp_jump(c, 0x84e9e1bu); return;
return; }
case 0x84e9e1bu: {
    fpush(c, (double)rdf32(0x861de44u));  /* 084e9e1b FLD float ptr [0x861de44] */
    c->eip = 0x84e9e1bu; recomp_jump(c, 0x84e9e21u); return;
return; }
case 0x84e9e21u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff28u)));  /* 084e9e21 FLD float ptr [EBP + -0xd8] */
    c->eip = 0x84e9e21u; recomp_jump(c, 0x84e9e27u); return;
return; }
case 0x84e9e27u: {
    {   /* 084e9e27 CMP DI,SI */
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
    c->eip = 0x84e9e27u; recomp_jump(c, 0x84e9e2au); return;
return; }
case 0x84e9e2au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9e2a FMUL ST1 */
    c->eip = 0x84e9e2au; recomp_jump(c, 0x84e9e2cu); return;
return; }
default: __builtin_trap(); } }
void fn_084e9e2c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9e2cu: {
    {   /* 084e9e2c SBB EAX,EAX */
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
    c->eip = 0x84e9e2cu; recomp_jump(c, 0x84e9e2eu); return;
return; }
case 0x84e9e2eu: {
    {   /* 084e9e2e INC EAX */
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
    c->eip = 0x84e9e2eu; recomp_jump(c, 0x84e9e2fu); return;
return; }
case 0x84e9e2fu: {
    {   /* 084e9e2f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9e2fu; recomp_jump(c, 0x84e9e31u); return;
return; }
case 0x84e9e31u: {
    {   /* 084e9e31 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9e31u; recomp_jump(c, 0x84e9e34u); return;
return; }
case 0x84e9e34u: {
    {   /* 084e9e34 CMP dword ptr [EBP + -0x24],0x3 */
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
    c->eip = 0x84e9e34u; recomp_jump(c, 0x84e9e38u); return;
return; }
case 0x84e9e38u: {
    fpush(c, (double)rdf32(0x861de48u));  /* 084e9e38 FLD float ptr [0x861de48] */
    c->eip = 0x84e9e38u; recomp_jump(c, 0x84e9e3eu); return;
return; }
case 0x84e9e3eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff2cu)));  /* 084e9e3e FLD float ptr [EBP + -0xd4] */
    c->eip = 0x84e9e3eu; recomp_jump(c, 0x84e9e44u); return;
return; }
case 0x84e9e44u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 084e9e44 SETE CL */
    c->eip = 0x84e9e44u; recomp_jump(c, 0x84e9e47u); return;
return; }
case 0x84e9e47u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9e47 FMUL ST1 */
    c->eip = 0x84e9e47u; recomp_jump(c, 0x84e9e49u); return;
return; }
case 0x84e9e49u: {
    {   /* 084e9e49 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9e49u; recomp_jump(c, 0x84e9e4cu); return;
return; }
case 0x84e9e4cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff30u)));  /* 084e9e4c FLD float ptr [EBP + -0xd0] */
    c->eip = 0x84e9e4cu; recomp_jump(c, 0x84e9e52u); return;
return; }
case 0x84e9e52u: {
    {   /* 084e9e52 FMUL float ptr [0x861de4c] */
        double v_ = (double)rdf32(0x861de4cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9e52u; recomp_jump(c, 0x84e9e58u); return;
return; }
case 0x84e9e58u: {
    {   /* 084e9e58 CMP ECX,EAX */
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
    c->eip = 0x84e9e58u; recomp_jump(c, 0x84e9e5au); return;
return; }
case 0x84e9e5au: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e9e5a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e9e5au; recomp_jump(c, 0x84e9e5du); return;
return; }
case 0x84e9e5du: {
    {   /* 084e9e5d FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9e5du; recomp_jump(c, 0x84e9e60u); return;
return; }
case 0x84e9e60u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 084e9e60 FLD float ptr [EBP + -0x40] */
    c->eip = 0x84e9e60u; recomp_jump(c, 0x84e9e63u); return;
return; }
case 0x84e9e63u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 084e9e63 FMUL ST2 */
    c->eip = 0x84e9e63u; recomp_jump(c, 0x84e9e65u); return;
return; }
case 0x84e9e65u: {
    {   /* 084e9e65 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9e65u; recomp_jump(c, 0x84e9e68u); return;
return; }
case 0x84e9e68u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084e9e68 FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84e9e68u; recomp_jump(c, 0x84e9e6bu); return;
return; }
case 0x84e9e6bu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9e6b FMUL ST1 */
    c->eip = 0x84e9e6bu; recomp_jump(c, 0x84e9e6du); return;
return; }
case 0x84e9e6du: {
    {   /* 084e9e6d FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9e6du; recomp_jump(c, 0x84e9e70u); return;
return; }
case 0x84e9e70u: {
    fdrop(c);  /* 084e9e70 FSTP ST0 */
    c->eip = 0x84e9e70u; recomp_jump(c, 0x84e9e72u); return;
return; }
case 0x84e9e72u: {
    fdrop(c);  /* 084e9e72 FSTP ST0 */
    c->eip = 0x84e9e72u; recomp_jump(c, 0x84e9e74u); return;
return; }
case 0x84e9e74u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 084e9e74 FLD float ptr [EBP + -0x38] */
    c->eip = 0x84e9e74u; recomp_jump(c, 0x84e9e77u); return;
return; }
case 0x84e9e77u: {
    {   /* 084e9e77 FMUL float ptr [0x861de4c] */
        double v_ = (double)rdf32(0x861de4cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84e9e77u; recomp_jump(c, 0x84e9e7du); return;
return; }
case 0x84e9e7du: {
    {   /* 084e9e7d FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9e7du; recomp_jump(c, 0x84e9e80u); return;
return; }
case 0x84e9e80u: {
    if (!c->eflags_zf) { c->eip = 0x84e9e80u; recomp_jump(c, 0x84e9e9bu); return; }  /* 084e9e80 JNE 0x84e9e9b */
    c->eip = 0x84e9e80u; recomp_jump(c, 0x84e9e82u); return;
return; }
case 0x84e9e82u: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[6]));  /* 084e9e82 MOV word ptr [EAX],SI */
    c->eip = 0x84e9e82u; recomp_jump(c, 0x84e9e85u); return;
return; }
case 0x84e9e85u: {
    wr16((c->r[0] + 0x2u), (uint16_t)((uint16_t)c->r[7]));  /* 084e9e85 MOV word ptr [EAX + 0x2],DI */
    c->eip = 0x84e9e85u; recomp_jump(c, 0x84e9e89u); return;
return; }
case 0x84e9e89u: {
    c->r[6] = (c->r[5] + 0xffffffe8u);  /* 084e9e89 LEA ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x84e9e89u; recomp_jump(c, 0x84e9e8cu); return;
return; }
case 0x84e9e8cu: {
    c->r[7] = (c->r[5] + 0xffffff5cu);  /* 084e9e8c LEA EDI,dword ptr [EBP + -0xa4] */
    c->eip = 0x84e9e8cu; recomp_jump(c, 0x84e9e92u); return;
return; }
case 0x84e9e92u: {
    movsd(c);  /* 084e9e92 MOVSD */
    c->eip = 0x84e9e92u; recomp_jump(c, 0x84e9e93u); return;
return; }
default: __builtin_trap(); } }
void fn_084e9e93(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9e93u: {
    movsd(c);  /* 084e9e93 MOVSD */
    c->eip = 0x84e9e93u; recomp_jump(c, 0x84e9e94u); return;
return; }
case 0x84e9e94u: {
    movsd(c);  /* 084e9e94 MOVSD */
    c->eip = 0x84e9e94u; recomp_jump(c, 0x84e9e95u); return;
return; }
case 0x84e9e95u: {
    movsd(c);  /* 084e9e95 MOVSD */
    c->eip = 0x84e9e95u; recomp_jump(c, 0x84e9e96u); return;
return; }
case 0x84e9e96u: {
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 084e9e96 LEA ESI,dword ptr [EBP + -0x50] */
    c->eip = 0x84e9e96u; recomp_jump(c, 0x84e9e99u); return;
return; }
case 0x84e9e99u: {
    c->eip = 0x84e9e99u; recomp_jump(c, 0x84e9eb2u); return;  /* 084e9e99 JMP 0x84e9eb2 */
return; }
case 0x84e9e9bu: {
    wr16((c->r[0] + 0x2u), (uint16_t)((uint16_t)c->r[6]));  /* 084e9e9b MOV word ptr [EAX + 0x2],SI */
    c->eip = 0x84e9e9bu; recomp_jump(c, 0x84e9e9fu); return;
return; }
case 0x84e9e9fu: {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[7]));  /* 084e9e9f MOV word ptr [EAX],DI */
    c->eip = 0x84e9e9fu; recomp_jump(c, 0x84e9ea2u); return;
return; }
case 0x84e9ea2u: {
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 084e9ea2 LEA ESI,dword ptr [EBP + -0x50] */
    c->eip = 0x84e9ea2u; recomp_jump(c, 0x84e9ea5u); return;
return; }
case 0x84e9ea5u: {
    c->r[7] = (c->r[5] + 0xffffff5cu);  /* 084e9ea5 LEA EDI,dword ptr [EBP + -0xa4] */
    c->eip = 0x84e9ea5u; recomp_jump(c, 0x84e9eabu); return;
return; }
case 0x84e9eabu: {
    movsd(c);  /* 084e9eab MOVSD */
    c->eip = 0x84e9eabu; recomp_jump(c, 0x84e9eacu); return;
return; }
case 0x84e9eacu: {
    movsd(c);  /* 084e9eac MOVSD */
    c->eip = 0x84e9eacu; recomp_jump(c, 0x84e9eadu); return;
return; }
case 0x84e9eadu: {
    movsd(c);  /* 084e9ead MOVSD */
    c->eip = 0x84e9eadu; recomp_jump(c, 0x84e9eaeu); return;
return; }
case 0x84e9eaeu: {
    movsd(c);  /* 084e9eae MOVSD */
    c->eip = 0x84e9eaeu; recomp_jump(c, 0x84e9eafu); return;
return; }
case 0x84e9eafu: {
    c->r[6] = (c->r[5] + 0xffffffe8u);  /* 084e9eaf LEA ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x84e9eafu; recomp_jump(c, 0x84e9eb2u); return;
return; }
case 0x84e9eb2u: {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 084e9eb2 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x84e9eb2u; recomp_jump(c, 0x84e9eb5u); return;
return; }
case 0x84e9eb5u: {
    {   /* 084e9eb5 CMP EAX,0x3 */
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
    c->eip = 0x84e9eb5u; recomp_jump(c, 0x84e9eb8u); return;
return; }
case 0x84e9eb8u: {
    c->r[7] = (c->r[5] + 0xffffff6cu);  /* 084e9eb8 LEA EDI,dword ptr [EBP + -0x94] */
    c->eip = 0x84e9eb8u; recomp_jump(c, 0x84e9ebeu); return;
return; }
case 0x84e9ebeu: {
    movsd(c);  /* 084e9ebe MOVSD */
    c->eip = 0x84e9ebeu; recomp_jump(c, 0x84e9ebfu); return;
return; }
case 0x84e9ebfu: {
    movsd(c);  /* 084e9ebf MOVSD */
    c->eip = 0x84e9ebfu; recomp_jump(c, 0x84e9ec0u); return;
return; }
case 0x84e9ec0u: {
    movsd(c);  /* 084e9ec0 MOVSD */
    c->eip = 0x84e9ec0u; recomp_jump(c, 0x84e9ec1u); return;
return; }
case 0x84e9ec1u: {
    movsd(c);  /* 084e9ec1 MOVSD */
    c->eip = 0x84e9ec1u; recomp_jump(c, 0x84e9ec2u); return;
return; }
case 0x84e9ec2u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff6cu)));  /* 084e9ec2 FLD float ptr [EBP + -0x94] */
    c->eip = 0x84e9ec2u; recomp_jump(c, 0x84e9ec8u); return;
return; }
case 0x84e9ec8u: {
    {   /* 084e9ec8 FSUB float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9ec8u; recomp_jump(c, 0x84e9eceu); return;
return; }
case 0x84e9eceu: {
    if (!c->eflags_zf) { c->eip = 0x84e9eceu; recomp_jump(c, 0x84e9f40u); return; }  /* 084e9ece JNE 0x84e9f40 */
    c->eip = 0x84e9eceu; recomp_jump(c, 0x84e9ed0u); return;
return; }
case 0x84e9ed0u: {
    fpush(c, (double)rdf32(0x84012fcu));  /* 084e9ed0 FLD float ptr [0x84012fc] */
    c->eip = 0x84e9ed0u; recomp_jump(c, 0x84e9ed6u); return;
return; }
case 0x84e9ed6u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8407860u));  /* 084e9ed6 MOV dword ptr [EBP + -0x4],0x8407860 */
    c->eip = 0x84e9ed6u; recomp_jump(c, 0x84e9eddu); return;
return; }
case 0x84e9eddu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9edd FMUL ST1 */
    c->eip = 0x84e9eddu; recomp_jump(c, 0x84e9edfu); return;
return; }
case 0x84e9edfu: {
    {   /* 084e9edf FADD float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9edfu; recomp_jump(c, 0x84e9ee5u); return;
return; }
case 0x84e9ee5u: {
    {   /* 084e9ee5 FSTP float ptr [EBP + -0x84] */
        wrf32((c->r[5] + 0xffffff7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9ee5u; recomp_jump(c, 0x84e9eebu); return;
return; }
case 0x84e9eebu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff70u)));  /* 084e9eeb FLD float ptr [EBP + -0x90] */
    c->eip = 0x84e9eebu; recomp_jump(c, 0x84e9ef1u); return;
return; }
case 0x84e9ef1u: {
    {   /* 084e9ef1 FSUB float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9ef1u; recomp_jump(c, 0x84e9ef7u); return;
return; }
case 0x84e9ef7u: {
    fpush(c, (double)rdf32(0x84012fcu));  /* 084e9ef7 FLD float ptr [0x84012fc] */
    c->eip = 0x84e9ef7u; recomp_jump(c, 0x84e9efdu); return;
return; }
default: __builtin_trap(); } }
void fn_084e9efd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9efdu: {
    fpush_st(c, 1);  /* 084e9efd FLD ST1 */
    c->eip = 0x84e9efdu; recomp_jump(c, 0x84e9effu); return;
return; }
case 0x84e9effu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9eff FMUL ST1 */
    c->eip = 0x84e9effu; recomp_jump(c, 0x84e9f01u); return;
return; }
case 0x84e9f01u: {
    {   /* 084e9f01 FADD float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9f01u; recomp_jump(c, 0x84e9f07u); return;
return; }
case 0x84e9f07u: {
    {   /* 084e9f07 FSTP float ptr [EBP + -0x80] */
        wrf32((c->r[5] + 0xffffff80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9f07u; recomp_jump(c, 0x84e9f0au); return;
return; }
case 0x84e9f0au: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff74u)));  /* 084e9f0a FLD float ptr [EBP + -0x8c] */
    c->eip = 0x84e9f0au; recomp_jump(c, 0x84e9f10u); return;
return; }
case 0x84e9f10u: {
    {   /* 084e9f10 FSUB float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9f10u; recomp_jump(c, 0x84e9f16u); return;
return; }
case 0x84e9f16u: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 084e9f16 FST float ptr [EBP + 0xc] */
    c->eip = 0x84e9f16u; recomp_jump(c, 0x84e9f19u); return;
return; }
case 0x84e9f19u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9f19 FMUL ST1 */
    c->eip = 0x84e9f19u; recomp_jump(c, 0x84e9f1bu); return;
return; }
case 0x84e9f1bu: {
    {   /* 084e9f1b FADD float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9f1bu; recomp_jump(c, 0x84e9f21u); return;
return; }
case 0x84e9f21u: {
    {   /* 084e9f21 FSTP float ptr [EBP + -0x7c] */
        wrf32((c->r[5] + 0xffffff84u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9f21u; recomp_jump(c, 0x84e9f24u); return;
return; }
case 0x84e9f24u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff78u)));  /* 084e9f24 FLD float ptr [EBP + -0x88] */
    c->eip = 0x84e9f24u; recomp_jump(c, 0x84e9f2au); return;
return; }
case 0x84e9f2au: {
    {   /* 084e9f2a FSUB float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9f2au; recomp_jump(c, 0x84e9f30u); return;
return; }
case 0x84e9f30u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9f30 FMUL ST1 */
    c->eip = 0x84e9f30u; recomp_jump(c, 0x84e9f32u); return;
return; }
case 0x84e9f32u: {
    {   /* 084e9f32 FADD float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9f32u; recomp_jump(c, 0x84e9f38u); return;
return; }
case 0x84e9f38u: {
    {   /* 084e9f38 FSTP float ptr [EBP + -0x78] */
        wrf32((c->r[5] + 0xffffff88u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9f38u; recomp_jump(c, 0x84e9f3bu); return;
return; }
case 0x84e9f3bu: {
    c->eip = 0x84e9f3bu; recomp_jump(c, 0x84e9ff3u); return;  /* 084e9f3b JMP 0x84e9ff3 */
return; }
case 0x84e9f40u: {
    fpush(c, (double)rdf32(0x840545cu));  /* 084e9f40 FLD float ptr [0x840545c] */
    c->eip = 0x84e9f40u; recomp_jump(c, 0x84e9f46u); return;
return; }
case 0x84e9f46u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8407850u));  /* 084e9f46 MOV dword ptr [EBP + -0x4],0x8407850 */
    c->eip = 0x84e9f46u; recomp_jump(c, 0x84e9f4du); return;
return; }
case 0x84e9f4du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9f4d FMUL ST1 */
    c->eip = 0x84e9f4du; recomp_jump(c, 0x84e9f4fu); return;
return; }
case 0x84e9f4fu: {
    {   /* 084e9f4f FADD float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9f4fu; recomp_jump(c, 0x84e9f55u); return;
return; }
case 0x84e9f55u: {
    {   /* 084e9f55 FSTP float ptr [EBP + -0x84] */
        wrf32((c->r[5] + 0xffffff7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9f55u; recomp_jump(c, 0x84e9f5bu); return;
return; }
case 0x84e9f5bu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff70u)));  /* 084e9f5b FLD float ptr [EBP + -0x90] */
    c->eip = 0x84e9f5bu; recomp_jump(c, 0x84e9f61u); return;
return; }
case 0x84e9f61u: {
    {   /* 084e9f61 FSUB float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9f61u; recomp_jump(c, 0x84e9f67u); return;
return; }
case 0x84e9f67u: {
    fpush(c, (double)rdf32(0x840545cu));  /* 084e9f67 FLD float ptr [0x840545c] */
    c->eip = 0x84e9f67u; recomp_jump(c, 0x84e9f6du); return;
return; }
case 0x84e9f6du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9f6d FMUL ST1 */
    c->eip = 0x84e9f6du; recomp_jump(c, 0x84e9f6fu); return;
return; }
case 0x84e9f6fu: {
    {   /* 084e9f6f FADD float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9f6fu; recomp_jump(c, 0x84e9f75u); return;
return; }
case 0x84e9f75u: {
    {   /* 084e9f75 FSTP float ptr [EBP + -0x80] */
        wrf32((c->r[5] + 0xffffff80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9f75u; recomp_jump(c, 0x84e9f78u); return;
return; }
case 0x84e9f78u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff74u)));  /* 084e9f78 FLD float ptr [EBP + -0x8c] */
    c->eip = 0x84e9f78u; recomp_jump(c, 0x84e9f7eu); return;
return; }
case 0x84e9f7eu: {
    {   /* 084e9f7e FSUB float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9f7eu; recomp_jump(c, 0x84e9f84u); return;
return; }
case 0x84e9f84u: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 084e9f84 FST float ptr [EBP + 0xc] */
    c->eip = 0x84e9f84u; recomp_jump(c, 0x84e9f87u); return;
return; }
case 0x84e9f87u: {
    fpush(c, (double)rdf32(0x840545cu));  /* 084e9f87 FLD float ptr [0x840545c] */
    c->eip = 0x84e9f87u; recomp_jump(c, 0x84e9f8du); return;
return; }
case 0x84e9f8du: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9f8d FMUL ST1 */
    c->eip = 0x84e9f8du; recomp_jump(c, 0x84e9f8fu); return;
return; }
default: __builtin_trap(); } }
void fn_084e9f8f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9f8fu: {
    {   /* 084e9f8f FADD float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9f8fu; recomp_jump(c, 0x84e9f95u); return;
return; }
case 0x84e9f95u: {
    {   /* 084e9f95 FSTP float ptr [EBP + -0x7c] */
        wrf32((c->r[5] + 0xffffff84u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9f95u; recomp_jump(c, 0x84e9f98u); return;
return; }
case 0x84e9f98u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffff78u)));  /* 084e9f98 FLD float ptr [EBP + -0x88] */
    c->eip = 0x84e9f98u; recomp_jump(c, 0x84e9f9eu); return;
return; }
case 0x84e9f9eu: {
    {   /* 084e9f9e FSUB float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84e9f9eu; recomp_jump(c, 0x84e9fa4u); return;
return; }
case 0x84e9fa4u: {
    fpush(c, (double)rdf32(0x840545cu));  /* 084e9fa4 FLD float ptr [0x840545c] */
    c->eip = 0x84e9fa4u; recomp_jump(c, 0x84e9faau); return;
return; }
case 0x84e9faau: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9faa FMUL ST1 */
    c->eip = 0x84e9faau; recomp_jump(c, 0x84e9facu); return;
return; }
case 0x84e9facu: {
    {   /* 084e9fac FADD float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9facu; recomp_jump(c, 0x84e9fb2u); return;
return; }
case 0x84e9fb2u: {
    {   /* 084e9fb2 FSTP float ptr [EBP + -0x78] */
        wrf32((c->r[5] + 0xffffff88u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9fb2u; recomp_jump(c, 0x84e9fb5u); return;
return; }
case 0x84e9fb5u: {
    fpush(c, (double)rdf32(0x840784cu));  /* 084e9fb5 FLD float ptr [0x840784c] */
    c->eip = 0x84e9fb5u; recomp_jump(c, 0x84e9fbbu); return;
return; }
case 0x84e9fbbu: {
    fpush_st(c, 4);  /* 084e9fbb FLD ST4 */
    c->eip = 0x84e9fbbu; recomp_jump(c, 0x84e9fbdu); return;
return; }
case 0x84e9fbdu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9fbd FMUL ST1 */
    c->eip = 0x84e9fbdu; recomp_jump(c, 0x84e9fbfu); return;
return; }
case 0x84e9fbfu: {
    {   /* 084e9fbf FADD float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9fbfu; recomp_jump(c, 0x84e9fc5u); return;
return; }
case 0x84e9fc5u: {
    {   /* 084e9fc5 FSTP float ptr [EBP + -0x74] */
        wrf32((c->r[5] + 0xffffff8cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9fc5u; recomp_jump(c, 0x84e9fc8u); return;
return; }
case 0x84e9fc8u: {
    fpush_st(c, 3);  /* 084e9fc8 FLD ST3 */
    c->eip = 0x84e9fc8u; recomp_jump(c, 0x84e9fcau); return;
return; }
case 0x84e9fcau: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9fca FMUL ST1 */
    c->eip = 0x84e9fcau; recomp_jump(c, 0x84e9fccu); return;
return; }
case 0x84e9fccu: {
    {   /* 084e9fcc FADD float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9fccu; recomp_jump(c, 0x84e9fd2u); return;
return; }
case 0x84e9fd2u: {
    {   /* 084e9fd2 FSTP float ptr [EBP + -0x70] */
        wrf32((c->r[5] + 0xffffff90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9fd2u; recomp_jump(c, 0x84e9fd5u); return;
return; }
case 0x84e9fd5u: {
    fpush_st(c, 2);  /* 084e9fd5 FLD ST2 */
    c->eip = 0x84e9fd5u; recomp_jump(c, 0x84e9fd7u); return;
return; }
case 0x84e9fd7u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9fd7 FMUL ST1 */
    c->eip = 0x84e9fd7u; recomp_jump(c, 0x84e9fd9u); return;
return; }
case 0x84e9fd9u: {
    {   /* 084e9fd9 FADD float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9fd9u; recomp_jump(c, 0x84e9fdfu); return;
return; }
case 0x84e9fdfu: {
    {   /* 084e9fdf FSTP float ptr [EBP + -0x6c] */
        wrf32((c->r[5] + 0xffffff94u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9fdfu; recomp_jump(c, 0x84e9fe2u); return;
return; }
case 0x84e9fe2u: {
    fpush_st(c, 1);  /* 084e9fe2 FLD ST1 */
    c->eip = 0x84e9fe2u; recomp_jump(c, 0x84e9fe4u); return;
return; }
case 0x84e9fe4u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084e9fe4 FMUL ST1 */
    c->eip = 0x84e9fe4u; recomp_jump(c, 0x84e9fe6u); return;
return; }
case 0x84e9fe6u: {
    {   /* 084e9fe6 FADD float ptr [EBP + -0x98] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff68u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84e9fe6u; recomp_jump(c, 0x84e9fecu); return;
return; }
case 0x84e9fecu: {
    {   /* 084e9fec FSTP float ptr [EBP + -0x68] */
        wrf32((c->r[5] + 0xffffff98u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9fecu; recomp_jump(c, 0x84e9fefu); return;
return; }
case 0x84e9fefu: {
    fdrop(c);  /* 084e9fef FSTP ST0 */
    c->eip = 0x84e9fefu; recomp_jump(c, 0x84e9ff1u); return;
return; }
case 0x84e9ff1u: {
    fdrop(c);  /* 084e9ff1 FSTP ST0 */
    c->eip = 0x84e9ff1u; recomp_jump(c, 0x84e9ff3u); return;
return; }
case 0x84e9ff3u: {
    fdrop(c);  /* 084e9ff3 FSTP ST0 */
    c->eip = 0x84e9ff3u; recomp_jump(c, 0x84e9ff5u); return;
return; }
case 0x84e9ff5u: {
    {   /* 084e9ff5 DEC EAX */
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
    c->eip = 0x84e9ff5u; recomp_jump(c, 0x84e9ff6u); return;
return; }
case 0x84e9ff6u: {
    {   /* 084e9ff6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e9ff6u; recomp_jump(c, 0x84e9ff8u); return;
return; }
case 0x84e9ff8u: {
    fpush_st(c, 1);  /* 084e9ff8 FLD ST1 */
    c->eip = 0x84e9ff8u; recomp_jump(c, 0x84e9ffau); return;
return; }
case 0x84e9ffau: {
    {   /* 084e9ffa FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84e9ffau; recomp_jump(c, 0x84e9ffdu); return;
return; }
default: __builtin_trap(); } }
void fn_084e9ffd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e9ffdu: {
    fcopy(c, 1, 0);  /* 084e9ffd FST ST1 */
    c->eip = 0x84e9ffdu; recomp_jump(c, 0x84e9fffu); return;
return; }
case 0x84e9fffu: {
    fdrop(c);  /* 084e9fff FSTP ST0 */
    c->eip = 0x84e9fffu; recomp_jump(c, 0x84ea001u); return;
return; }
case 0x84ea001u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 084ea001 FLD float ptr [EBP + 0xc] */
    c->eip = 0x84ea001u; recomp_jump(c, 0x84ea004u); return;
return; }
case 0x84ea004u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 084ea004 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x84ea004u; recomp_jump(c, 0x84ea007u); return;
return; }
case 0x84ea007u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea007 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea007u; recomp_jump(c, 0x84ea00au); return;
return; }
case 0x84ea00au: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea00au; recomp_jump(c, 0x84ea012u); return; }  /* 084ea00a JGE 0x84ea012 */
    c->eip = 0x84ea00au; recomp_jump(c, 0x84ea00cu); return;
return; }
case 0x84ea00cu: {
    {   /* 084ea00c FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea00cu; recomp_jump(c, 0x84ea012u); return;
return; }
case 0x84ea012u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xffffffe0u))) & 0xffffu);  /* 084ea012 MOV AX,word ptr [EBP + -0x20] */
    c->eip = 0x84ea012u; recomp_jump(c, 0x84ea016u); return;
return; }
case 0x84ea016u: {
    {   /* 084ea016 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea016u; recomp_jump(c, 0x84ea019u); return;
return; }
case 0x84ea019u: {
    {   /* 084ea019 CMP word ptr [EBP + -0x28],AX */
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
    c->eip = 0x84ea019u; recomp_jump(c, 0x84ea01du); return;
return; }
case 0x84ea01du: {
    if (c->eflags_zf) { c->eip = 0x84ea01du; recomp_jump(c, 0x84ea036u); return; }  /* 084ea01d JE 0x84ea036 */
    c->eip = 0x84ea01du; recomp_jump(c, 0x84ea01fu); return;
return; }
case 0x84ea01fu: {
    fpush_st(c, 0);  /* 084ea01f FLD ST0 */
    c->eip = 0x84ea01fu; recomp_jump(c, 0x84ea021u); return;
return; }
case 0x84ea021u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea021 FMUL ST1 */
    c->eip = 0x84ea021u; recomp_jump(c, 0x84ea023u); return;
return; }
case 0x84ea023u: {
    fpush_st(c, 2);  /* 084ea023 FLD ST2 */
    c->eip = 0x84ea023u; recomp_jump(c, 0x84ea025u); return;
return; }
case 0x84ea025u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 084ea025 FMUL ST3 */
    c->eip = 0x84ea025u; recomp_jump(c, 0x84ea027u); return;
return; }
case 0x84ea027u: {
    {   /* 084ea027 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea027u; recomp_jump(c, 0x84ea029u); return;
return; }
case 0x84ea029u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 084ea029 FLD float ptr [EBP + -0x50] */
    c->eip = 0x84ea029u; recomp_jump(c, 0x84ea02cu); return;
return; }
case 0x84ea02cu: {
    {   /* 084ea02c FMUL float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea02cu; recomp_jump(c, 0x84ea02fu); return;
return; }
case 0x84ea02fu: {
    {   /* 084ea02f FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea02fu; recomp_jump(c, 0x84ea031u); return;
return; }
case 0x84ea031u: {
    {   /* 084ea031 FDIVR float ptr [EBP + -0x2c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x84ea031u; recomp_jump(c, 0x84ea034u); return;
return; }
case 0x84ea034u: {
    c->eip = 0x84ea034u; recomp_jump(c, 0x84ea038u); return;  /* 084ea034 JMP 0x84ea038 */
return; }
case 0x84ea036u: {
    fpush(c, 0.0);  /* 084ea036 FLDZ */
    c->eip = 0x84ea036u; recomp_jump(c, 0x84ea038u); return;
return; }
case 0x84ea038u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb0u)));  /* 084ea038 FLD float ptr [EBP + -0x50] */
    c->eip = 0x84ea038u; recomp_jump(c, 0x84ea03bu); return;
return; }
case 0x84ea03bu: {
    {   /* 084ea03b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea03bu; recomp_jump(c, 0x84ea03du); return;
return; }
case 0x84ea03du: {
    {   /* 084ea03d CMP dword ptr [EBP + 0x10],EDX */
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
    c->eip = 0x84ea03du; recomp_jump(c, 0x84ea040u); return;
return; }
case 0x84ea040u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea040 FMUL ST1 */
    c->eip = 0x84ea040u; recomp_jump(c, 0x84ea042u); return;
return; }
case 0x84ea042u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 084ea042 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x84ea042u; recomp_jump(c, 0x84ea045u); return;
return; }
case 0x84ea045u: {
    {   /* 084ea045 FSTP float ptr [EBP + -0x50] */
        wrf32((c->r[5] + 0xffffffb0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea045u; recomp_jump(c, 0x84ea048u); return;
return; }
case 0x84ea048u: {
    fpush_st(c, 0);  /* 084ea048 FLD ST0 */
    c->eip = 0x84ea048u; recomp_jump(c, 0x84ea04au); return;
return; }
case 0x84ea04au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 3)));  /* 084ea04a FMUL ST3 */
    c->eip = 0x84ea04au; recomp_jump(c, 0x84ea04cu); return;
return; }
case 0x84ea04cu: {
    {   /* 084ea04c FSTP float ptr [EBP + -0x4c] */
        wrf32((c->r[5] + 0xffffffb4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea04cu; recomp_jump(c, 0x84ea04fu); return;
return; }
case 0x84ea04fu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea04f FMUL ST1 */
    c->eip = 0x84ea04fu; recomp_jump(c, 0x84ea051u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea051(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea051u: {
    {   /* 084ea051 FSTP float ptr [EBP + -0x48] */
        wrf32((c->r[5] + 0xffffffb8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea051u; recomp_jump(c, 0x84ea054u); return;
return; }
case 0x84ea054u: {
    fdrop(c);  /* 084ea054 FSTP ST0 */
    c->eip = 0x84ea054u; recomp_jump(c, 0x84ea056u); return;
return; }
case 0x84ea056u: {
    fdrop(c);  /* 084ea056 FSTP ST0 */
    c->eip = 0x84ea056u; recomp_jump(c, 0x84ea058u); return;
return; }
case 0x84ea058u: {
    if (c->eflags_zf) { c->eip = 0x84ea058u; recomp_jump(c, 0x84ea067u); return; }  /* 084ea058 JE 0x84ea067 */
    c->eip = 0x84ea058u; recomp_jump(c, 0x84ea05au); return;
return; }
case 0x84ea05au: {
    {   /* 084ea05a PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea05au; recomp_jump(c, 0x84ea05cu); return;
return; }
case 0x84ea05cu: {
    {   /* 084ea05c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea05cu; recomp_jump(c, 0x84ea05du); return;
return; }
case 0x84ea05du: {
    {   /* 084ea05d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea05du; recomp_jump(c, 0x84ea05fu); return;
return; }
case 0x84ea05fu: {
    c->r[7] = (c->r[5] + 0xfffffe24u);  /* 084ea05f LEA EDI,dword ptr [EBP + -0x1dc] */
    c->eip = 0x84ea05fu; recomp_jump(c, 0x84ea065u); return;
return; }
case 0x84ea065u: {
    rep_stosd(c);  /* 084ea065 STOSD.REP */
    c->eip = 0x84ea065u; recomp_jump(c, 0x84ea067u); return;
return; }
case 0x84ea067u: {
    wr16((c->r[5] + 0xcu), c->fpu_cw);  /* 084ea067 FNSTCW word ptr [EBP + 0xc] */
    c->eip = 0x84ea067u; recomp_jump(c, 0x84ea06au); return;
return; }
case 0x84ea06au: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ea06a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea06au; recomp_jump(c, 0x84ea06du); return;
return; }
case 0x84ea06du: {
    {   /* 084ea06d OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea06du; recomp_jump(c, 0x84ea072u); return;
return; }
case 0x84ea072u: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 084ea072 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x84ea072u; recomp_jump(c, 0x84ea075u); return;
return; }
case 0x84ea075u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffe0u)));  /* 084ea075 FLDCW word ptr [EBP + -0x20] */
    c->eip = 0x84ea075u; recomp_jump(c, 0x84ea078u); return;
return; }
case 0x84ea078u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ea078 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea078u; recomp_jump(c, 0x84ea07bu); return;
return; }
case 0x84ea07bu: {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 084ea07b MOV dword ptr [EBP + -0x58],EAX */
    c->eip = 0x84ea07bu; recomp_jump(c, 0x84ea07eu); return;
return; }
case 0x84ea07eu: {
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 084ea07e LEA EAX,dword ptr [EBP + -0x1dc] */
    c->eip = 0x84ea07eu; recomp_jump(c, 0x84ea084u); return;
return; }
case 0x84ea084u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084ea084 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84ea084u; recomp_jump(c, 0x84ea087u); return;
return; }
case 0x84ea087u: {
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 084ea087 LEA EAX,dword ptr [EBP + -0x1c8] */
    c->eip = 0x84ea087u; recomp_jump(c, 0x84ea08du); return;
return; }
case 0x84ea08du: {
    {   /* 084ea08d SUB EAX,EBX */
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
    c->eip = 0x84ea08du; recomp_jump(c, 0x84ea08fu); return;
return; }
case 0x84ea08fu: {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 084ea08f MOV dword ptr [EBP + -0x54],EAX */
    c->eip = 0x84ea08fu; recomp_jump(c, 0x84ea092u); return;
return; }
case 0x84ea092u: {
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 084ea092 LEA EAX,dword ptr [EBP + -0x1a8] */
    c->eip = 0x84ea092u; recomp_jump(c, 0x84ea098u); return;
return; }
case 0x84ea098u: {
    {   /* 084ea098 SUB EAX,EBX */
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
    c->eip = 0x84ea098u; recomp_jump(c, 0x84ea09au); return;
return; }
case 0x84ea09au: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 084ea09a MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x84ea09au; recomp_jump(c, 0x84ea09du); return;
return; }
case 0x84ea09du: {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 084ea09d MOV dword ptr [EBP + -0x60],EAX */
    c->eip = 0x84ea09du; recomp_jump(c, 0x84ea0a0u); return;
return; }
case 0x84ea0a0u: {
    c->r[6] = (c->r[5] + 0xfffffe28u);  /* 084ea0a0 LEA ESI,dword ptr [EBP + -0x1d8] */
    c->eip = 0x84ea0a0u; recomp_jump(c, 0x84ea0a6u); return;
return; }
case 0x84ea0a6u: {
    c->r[2] = (c->r[5] + 0xfffffd2cu);  /* 084ea0a6 LEA EDX,dword ptr [EBP + -0x2d4] */
    c->eip = 0x84ea0a6u; recomp_jump(c, 0x84ea0acu); return;
return; }
case 0x84ea0acu: {
    c->r[7] = (c->r[5] + 0xfffffe68u);  /* 084ea0ac LEA EDI,dword ptr [EBP + -0x198] */
    c->eip = 0x84ea0acu; recomp_jump(c, 0x84ea0b2u); return;
return; }
case 0x84ea0b2u: {
    {   /* 084ea0b2 SUB ESI,EBX */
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
    c->eip = 0x84ea0b2u; recomp_jump(c, 0x84ea0b4u); return;
return; }
case 0x84ea0b4u: {
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 084ea0b4 LEA EAX,dword ptr [EBP + -0x188] */
    c->eip = 0x84ea0b4u; recomp_jump(c, 0x84ea0bau); return;
return; }
case 0x84ea0bau: {
    {   /* 084ea0ba SUB EDX,EBX */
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
    c->eip = 0x84ea0bau; recomp_jump(c, 0x84ea0bcu); return;
return; }
case 0x84ea0bcu: {
    {   /* 084ea0bc SUB EDI,EBX */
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
    c->eip = 0x84ea0bcu; recomp_jump(c, 0x84ea0beu); return;
return; }
default: __builtin_trap(); } }
void fn_084ea0be(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea0beu: {
    {   /* 084ea0be SUB EAX,EBX */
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
    c->eip = 0x84ea0beu; recomp_jump(c, 0x84ea0c0u); return;
return; }
case 0x84ea0c0u: {
    c->r[1] = (c->r[3] + 0x4u);  /* 084ea0c0 LEA ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x84ea0c0u; recomp_jump(c, 0x84ea0c3u); return;
return; }
case 0x84ea0c3u: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 084ea0c3 MOV dword ptr [EBP + -0x20],ESI */
    c->eip = 0x84ea0c3u; recomp_jump(c, 0x84ea0c6u); return;
return; }
case 0x84ea0c6u: {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 084ea0c6 MOV dword ptr [EBP + -0x64],EAX */
    c->eip = 0x84ea0c6u; recomp_jump(c, 0x84ea0c9u); return;
return; }
case 0x84ea0c9u: {
    c->eip = 0x84ea0c9u; recomp_jump(c, 0x84ea0ceu); return;  /* 084ea0c9 JMP 0x84ea0ce */
return; }
case 0x84ea0cbu: {
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 084ea0cb MOV ESI,dword ptr [EBP + -0x20] */
    c->eip = 0x84ea0cbu; recomp_jump(c, 0x84ea0ceu); return;
return; }
case 0x84ea0ceu: {
    {   /* 084ea0ce CMP dword ptr [EBP + -0x24],0x3 */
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
    c->eip = 0x84ea0ceu; recomp_jump(c, 0x84ea0d2u); return;
return; }
case 0x84ea0d2u: {
    if (!c->eflags_zf) { c->eip = 0x84ea0d2u; recomp_jump(c, 0x84ea0f7u); return; }  /* 084ea0d2 JNE 0x84ea0f7 */
    c->eip = 0x84ea0d2u; recomp_jump(c, 0x84ea0d4u); return;
return; }
case 0x84ea0d4u: {
    fpush(c, (double)rdf32((c->r[1] + 0x8u)));  /* 084ea0d4 FLD float ptr [ECX + 0x8] */
    c->eip = 0x84ea0d4u; recomp_jump(c, 0x84ea0d7u); return;
return; }
case 0x84ea0d7u: {
    {   /* 084ea0d7 FCOMP float ptr [0x84012fc] */
        fcom(c, ST(c, 0), (double)rdf32(0x84012fcu));
        fdrop(c);
    }
    c->eip = 0x84ea0d7u; recomp_jump(c, 0x84ea0ddu); return;
return; }
case 0x84ea0ddu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084ea0dd FNSTSW AX */
    c->eip = 0x84ea0ddu; recomp_jump(c, 0x84ea0dfu); return;
return; }
case 0x84ea0dfu: {
    {   /* 084ea0df TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea0dfu; recomp_jump(c, 0x84ea0e2u); return;
return; }
case 0x84ea0e2u: {
    if (c->eflags_pf) { c->eip = 0x84ea0e2u; recomp_jump(c, 0x84ea0f7u); return; }  /* 084ea0e2 JP 0x84ea0f7 */
    c->eip = 0x84ea0e2u; recomp_jump(c, 0x84ea0e4u); return;
return; }
case 0x84ea0e4u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 084ea0e4 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x84ea0e4u; recomp_jump(c, 0x84ea0e7u); return;
return; }
case 0x84ea0e7u: {
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 084ea0e7 SHR EAX,0x2 */
    c->eip = 0x84ea0e7u; recomp_jump(c, 0x84ea0eau); return;
return; }
case 0x84ea0eau: {
    {   /* 084ea0ea OR EAX,0xc0000000 */
        uint32_t r_ = (c->r[0] | 0xc0000000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea0eau; recomp_jump(c, 0x84ea0efu); return;
return; }
case 0x84ea0efu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 084ea0ef MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x84ea0efu; recomp_jump(c, 0x84ea0f2u); return;
return; }
case 0x84ea0f2u: {
    c->eip = 0x84ea0f2u; recomp_jump(c, 0x84ea2f4u); return;  /* 084ea0f2 JMP 0x84ea2f4 */
return; }
case 0x84ea0f7u: {
    {   /* 084ea0f7 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84ea0f7u; recomp_jump(c, 0x84ea0fbu); return;
return; }
case 0x84ea0fbu: {
    fpush(c, (double)rdf32(0x861de44u));  /* 084ea0fb FLD float ptr [0x861de44] */
    c->eip = 0x84ea0fbu; recomp_jump(c, 0x84ea101u); return;
return; }
case 0x84ea101u: {
    {   /* 084ea101 FMUL float ptr [ECX + -0x4] */
        double v_ = (double)rdf32((c->r[1] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea101u; recomp_jump(c, 0x84ea104u); return;
return; }
case 0x84ea104u: {
    {   /* 084ea104 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea104u; recomp_jump(c, 0x84ea107u); return;
return; }
case 0x84ea107u: {
    fpush(c, (double)rdf32(0x861de48u));  /* 084ea107 FLD float ptr [0x861de48] */
    c->eip = 0x84ea107u; recomp_jump(c, 0x84ea10du); return;
return; }
case 0x84ea10du: {
    {   /* 084ea10d FMUL float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea10du; recomp_jump(c, 0x84ea10fu); return;
return; }
case 0x84ea10fu: {
    {   /* 084ea10f FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea10fu; recomp_jump(c, 0x84ea112u); return;
return; }
case 0x84ea112u: {
    fpush(c, (double)rdf32(0x861de4cu));  /* 084ea112 FLD float ptr [0x861de4c] */
    c->eip = 0x84ea112u; recomp_jump(c, 0x84ea118u); return;
return; }
case 0x84ea118u: {
    {   /* 084ea118 FMUL float ptr [ECX + 0x4] */
        double v_ = (double)rdf32((c->r[1] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea118u; recomp_jump(c, 0x84ea11bu); return;
return; }
case 0x84ea11bu: {
    {   /* 084ea11b FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea11bu; recomp_jump(c, 0x84ea11eu); return;
return; }
case 0x84ea11eu: {
    if (c->eflags_zf) { c->eip = 0x84ea11eu; recomp_jump(c, 0x84ea143u); return; }  /* 084ea11e JE 0x84ea143 */
    c->eip = 0x84ea11eu; recomp_jump(c, 0x84ea120u); return;
return; }
case 0x84ea120u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084ea120 FLD float ptr [EBP + -0x18] */
    c->eip = 0x84ea120u; recomp_jump(c, 0x84ea123u); return;
return; }
case 0x84ea123u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 084ea123 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x84ea123u; recomp_jump(c, 0x84ea126u); return;
return; }
case 0x84ea126u: {
    {   /* 084ea126 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea126u; recomp_jump(c, 0x84ea128u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea128(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea128u: {
    c->r[0] = rd32((c->r[5] + 0xffffff4cu));  /* 084ea128 MOV EAX,dword ptr [EBP + -0xb4] */
    c->eip = 0x84ea128u; recomp_jump(c, 0x84ea12eu); return;
return; }
case 0x84ea12eu: {
    {   /* 084ea12e FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea12eu; recomp_jump(c, 0x84ea131u); return;
return; }
case 0x84ea131u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084ea131 FLD float ptr [EBP + -0x14] */
    c->eip = 0x84ea131u; recomp_jump(c, 0x84ea134u); return;
return; }
case 0x84ea134u: {
    {   /* 084ea134 FADD float ptr [ECX + EAX*0x1] */
        double v_ = (double)rdf32((c->r[1] + c->r[0]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea134u; recomp_jump(c, 0x84ea137u); return;
return; }
case 0x84ea137u: {
    {   /* 084ea137 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea137u; recomp_jump(c, 0x84ea13au); return;
return; }
case 0x84ea13au: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084ea13a FLD float ptr [EBP + -0x10] */
    c->eip = 0x84ea13au; recomp_jump(c, 0x84ea13du); return;
return; }
case 0x84ea13du: {
    {   /* 084ea13d FADD float ptr [ESI + ECX*0x1] */
        double v_ = (double)rdf32((c->r[6] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea13du; recomp_jump(c, 0x84ea140u); return;
return; }
case 0x84ea140u: {
    {   /* 084ea140 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea140u; recomp_jump(c, 0x84ea143u); return;
return; }
case 0x84ea143u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084ea143 FLD float ptr [EBP + -0x10] */
    c->eip = 0x84ea143u; recomp_jump(c, 0x84ea146u); return;
return; }
case 0x84ea146u: {
    {   /* 084ea146 FSUB float ptr [EBP + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea146u; recomp_jump(c, 0x84ea14cu); return;
return; }
case 0x84ea14cu: {
    {   /* 084ea14c FMUL float ptr [EBP + -0x48] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea14cu; recomp_jump(c, 0x84ea14fu); return;
return; }
case 0x84ea14fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084ea14f FLD float ptr [EBP + -0x14] */
    c->eip = 0x84ea14fu; recomp_jump(c, 0x84ea152u); return;
return; }
case 0x84ea152u: {
    {   /* 084ea152 FSUB float ptr [EBP + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea152u; recomp_jump(c, 0x84ea158u); return;
return; }
case 0x84ea158u: {
    {   /* 084ea158 FMUL float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea158u; recomp_jump(c, 0x84ea15bu); return;
return; }
case 0x84ea15bu: {
    {   /* 084ea15b FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea15bu; recomp_jump(c, 0x84ea15du); return;
return; }
case 0x84ea15du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084ea15d FLD float ptr [EBP + -0x18] */
    c->eip = 0x84ea15du; recomp_jump(c, 0x84ea160u); return;
return; }
case 0x84ea160u: {
    {   /* 084ea160 FSUB float ptr [EBP + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea160u; recomp_jump(c, 0x84ea166u); return;
return; }
case 0x84ea166u: {
    {   /* 084ea166 FMUL float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea166u; recomp_jump(c, 0x84ea169u); return;
return; }
case 0x84ea169u: {
    {   /* 084ea169 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea169u; recomp_jump(c, 0x84ea16bu); return;
return; }
case 0x84ea16bu: {
    fcom(c, ST(c, 0), (double)rdf32(0x8401310u));  /* 084ea16b FCOM float ptr [0x8401310] */
    c->eip = 0x84ea16bu; recomp_jump(c, 0x84ea171u); return;
return; }
case 0x84ea171u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084ea171 FNSTSW AX */
    c->eip = 0x84ea171u; recomp_jump(c, 0x84ea173u); return;
return; }
case 0x84ea173u: {
    {   /* 084ea173 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea173u; recomp_jump(c, 0x84ea176u); return;
return; }
case 0x84ea176u: {
    if (c->eflags_pf) { c->eip = 0x84ea176u; recomp_jump(c, 0x84ea17eu); return; }  /* 084ea176 JP 0x84ea17e */
    c->eip = 0x84ea176u; recomp_jump(c, 0x84ea178u); return;
return; }
case 0x84ea178u: {
    fdrop(c);  /* 084ea178 FSTP ST0 */
    c->eip = 0x84ea178u; recomp_jump(c, 0x84ea17au); return;
return; }
case 0x84ea17au: {
    {   /* 084ea17a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea17au; recomp_jump(c, 0x84ea17cu); return;
return; }
case 0x84ea17cu: {
    c->eip = 0x84ea17cu; recomp_jump(c, 0x84ea1a7u); return;  /* 084ea17c JMP 0x84ea1a7 */
return; }
case 0x84ea17eu: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffd4u)));  /* 084ea17e FCOM float ptr [EBP + -0x2c] */
    c->eip = 0x84ea17eu; recomp_jump(c, 0x84ea181u); return;
return; }
case 0x84ea181u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084ea181 FNSTSW AX */
    c->eip = 0x84ea181u; recomp_jump(c, 0x84ea183u); return;
return; }
case 0x84ea183u: {
    {   /* 084ea183 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea183u; recomp_jump(c, 0x84ea186u); return;
return; }
case 0x84ea186u: {
    if (!c->eflags_zf) { c->eip = 0x84ea186u; recomp_jump(c, 0x84ea18fu); return; }  /* 084ea186 JNE 0x84ea18f */
    c->eip = 0x84ea186u; recomp_jump(c, 0x84ea188u); return;
return; }
case 0x84ea188u: {
    {   /* 084ea188 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea188u; recomp_jump(c, 0x84ea18au); return;
return; }
case 0x84ea18au: {
    fdrop(c);  /* 084ea18a FSTP ST0 */
    c->eip = 0x84ea18au; recomp_jump(c, 0x84ea18cu); return;
return; }
default: __builtin_trap(); } }
void fn_084ea18c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea18cu: {
    {   /* 084ea18c INC EAX */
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
    c->eip = 0x84ea18cu; recomp_jump(c, 0x84ea18du); return;
return; }
case 0x84ea18du: {
    c->eip = 0x84ea18du; recomp_jump(c, 0x84ea1a7u); return;  /* 084ea18d JMP 0x84ea1a7 */
return; }
case 0x84ea18fu: {
    {   /* 084ea18f FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea18fu; recomp_jump(c, 0x84ea195u); return;
return; }
case 0x84ea195u: {
    {   /* 084ea195 FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea195u; recomp_jump(c, 0x84ea198u); return;
return; }
case 0x84ea198u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 084ea198 FLD float ptr [EBP + -0x28] */
    c->eip = 0x84ea198u; recomp_jump(c, 0x84ea19bu); return;
return; }
case 0x84ea19bu: {
    {   /* 084ea19b FISTP dword ptr [EBP + -0x5c] */
        wr32((c->r[5] + 0xffffffa4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84ea19bu; recomp_jump(c, 0x84ea19eu); return;
return; }
case 0x84ea19eu: {
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 084ea19e MOV EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x84ea19eu; recomp_jump(c, 0x84ea1a1u); return;
return; }
case 0x84ea1a1u: {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 084ea1a1 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x84ea1a1u; recomp_jump(c, 0x84ea1a4u); return;
return; }
case 0x84ea1a4u: {
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u));  /* 084ea1a4 MOV EAX,dword ptr [ESI + EAX*0x4] */
    c->eip = 0x84ea1a4u; recomp_jump(c, 0x84ea1a7u); return;
return; }
case 0x84ea1a7u: {
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 084ea1a7 MOV EBX,dword ptr [EBP + -0x1c] */
    c->eip = 0x84ea1a7u; recomp_jump(c, 0x84ea1aau); return;
return; }
case 0x84ea1aau: {
    c->r[6] = c->r[0];  /* 084ea1aa MOV ESI,EAX */
    c->eip = 0x84ea1aau; recomp_jump(c, 0x84ea1acu); return;
return; }
case 0x84ea1acu: {
    c->r[6] = shl32_f(c, c->r[6], 0x1eu);  /* 084ea1ac SHL ESI,0x1e */
    c->eip = 0x84ea1acu; recomp_jump(c, 0x84ea1afu); return;
return; }
case 0x84ea1afu: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 084ea1af SHR EBX,0x2 */
    c->eip = 0x84ea1afu; recomp_jump(c, 0x84ea1b2u); return;
return; }
case 0x84ea1b2u: {
    {   /* 084ea1b2 OR ESI,EBX */
        uint32_t r_ = (c->r[6] | c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea1b2u; recomp_jump(c, 0x84ea1b4u); return;
return; }
case 0x84ea1b4u: {
    {   /* 084ea1b4 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84ea1b4u; recomp_jump(c, 0x84ea1b8u); return;
return; }
case 0x84ea1b8u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 084ea1b8 MOV dword ptr [EBP + -0x1c],ESI */
    c->eip = 0x84ea1b8u; recomp_jump(c, 0x84ea1bbu); return;
return; }
case 0x84ea1bbu: {
    if (c->eflags_zf) { c->eip = 0x84ea1bbu; recomp_jump(c, 0x84ea2f4u); return; }  /* 084ea1bb JE 0x84ea2f4 */
    c->eip = 0x84ea1bbu; recomp_jump(c, 0x84ea1c1u); return;
return; }
case 0x84ea1c1u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 084ea1c1 FLD float ptr [EBP + -0x18] */
    c->eip = 0x84ea1c1u; recomp_jump(c, 0x84ea1c4u); return;
return; }
case 0x84ea1c4u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 084ea1c4 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea1c4u; recomp_jump(c, 0x84ea1c7u); return;
return; }
case 0x84ea1c7u: {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 084ea1c7 SHL EAX,0x4 */
    c->eip = 0x84ea1c7u; recomp_jump(c, 0x84ea1cau); return;
return; }
case 0x84ea1cau: {
    {   /* 084ea1ca FSUB float ptr [EBP + EAX*0x1 + -0xa4] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffff5cu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea1cau; recomp_jump(c, 0x84ea1d1u); return;
return; }
case 0x84ea1d1u: {
    {   /* 084ea1d1 AND ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea1d1u; recomp_jump(c, 0x84ea1d4u); return;
return; }
case 0x84ea1d4u: {
    {   /* 084ea1d4 CMP ESI,0x3 */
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
    c->eip = 0x84ea1d4u; recomp_jump(c, 0x84ea1d7u); return;
return; }
case 0x84ea1d7u: {
    {   /* 084ea1d7 FMUL float ptr [EDX + ECX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea1d7u; recomp_jump(c, 0x84ea1dau); return;
return; }
case 0x84ea1dau: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffecu)));  /* 084ea1da FLD float ptr [EBP + -0x14] */
    c->eip = 0x84ea1dau; recomp_jump(c, 0x84ea1ddu); return;
return; }
case 0x84ea1ddu: {
    {   /* 084ea1dd FSUB float ptr [EBP + EAX*0x1 + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea1ddu; recomp_jump(c, 0x84ea1e4u); return;
return; }
case 0x84ea1e4u: {
    {   /* 084ea1e4 FMUL float ptr [EDX + ECX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea1e4u; recomp_jump(c, 0x84ea1e7u); return;
return; }
case 0x84ea1e7u: {
    wrf32((c->r[5] + 0xffffffc4u), fto_float(c, ST(c, 0)));  /* 084ea1e7 FST float ptr [EBP + -0x3c] */
    c->eip = 0x84ea1e7u; recomp_jump(c, 0x84ea1eau); return;
return; }
case 0x84ea1eau: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084ea1ea FLD float ptr [EBP + -0x10] */
    c->eip = 0x84ea1eau; recomp_jump(c, 0x84ea1edu); return;
return; }
case 0x84ea1edu: {
    {   /* 084ea1ed FSUB float ptr [EBP + EAX*0x1 + -0x9c] */
        double v_ = (double)rdf32((c->r[5] + c->r[0] + 0xffffff64u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea1edu; recomp_jump(c, 0x84ea1f4u); return;
return; }
case 0x84ea1f4u: {
    {   /* 084ea1f4 FMUL float ptr [EDX + ECX*0x1] */
        double v_ = (double)rdf32((c->r[2] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea1f4u; recomp_jump(c, 0x84ea1f7u); return;
return; }
case 0x84ea1f7u: {
    {   /* 084ea1f7 FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea1f7u; recomp_jump(c, 0x84ea1fau); return;
return; }
default: __builtin_trap(); } }
void fn_084ea1fa(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea1fau: {
    if (c->eflags_zf) { c->eip = 0x84ea1fau; recomp_jump(c, 0x84ea236u); return; }  /* 084ea1fa JE 0x84ea236 */
    c->eip = 0x84ea1fau; recomp_jump(c, 0x84ea1fcu); return;
return; }
case 0x84ea1fcu: {
    c->r[0] = rd32((c->r[5] + 0xffffff44u));  /* 084ea1fc MOV EAX,dword ptr [EBP + -0xbc] */
    c->eip = 0x84ea1fcu; recomp_jump(c, 0x84ea202u); return;
return; }
case 0x84ea202u: {
    fpush_st(c, 1);  /* 084ea202 FLD ST1 */
    c->eip = 0x84ea202u; recomp_jump(c, 0x84ea204u); return;
return; }
case 0x84ea204u: {
    {   /* 084ea204 FMUL float ptr [0x840786c] */
        double v_ = (double)rdf32(0x840786cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea204u; recomp_jump(c, 0x84ea20au); return;
return; }
case 0x84ea20au: {
    {   /* 084ea20a ADD EAX,ECX */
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
    c->eip = 0x84ea20au; recomp_jump(c, 0x84ea20cu); return;
return; }
case 0x84ea20cu: {
    {   /* 084ea20c FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea20cu; recomp_jump(c, 0x84ea20eu); return;
return; }
case 0x84ea20eu: {
    {   /* 084ea20e FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea20eu; recomp_jump(c, 0x84ea210u); return;
return; }
case 0x84ea210u: {
    c->r[0] = rd32((c->r[5] + 0xffffff50u));  /* 084ea210 MOV EAX,dword ptr [EBP + -0xb0] */
    c->eip = 0x84ea210u; recomp_jump(c, 0x84ea216u); return;
return; }
case 0x84ea216u: {
    fpush(c, (double)rdf32(0x840786cu));  /* 084ea216 FLD float ptr [0x840786c] */
    c->eip = 0x84ea216u; recomp_jump(c, 0x84ea21cu); return;
return; }
case 0x84ea21cu: {
    {   /* 084ea21c ADD EAX,ECX */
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
    c->eip = 0x84ea21cu; recomp_jump(c, 0x84ea21eu); return;
return; }
case 0x84ea21eu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea21e FMUL ST1 */
    c->eip = 0x84ea21eu; recomp_jump(c, 0x84ea220u); return;
return; }
case 0x84ea220u: {
    {   /* 084ea220 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea220u; recomp_jump(c, 0x84ea222u); return;
return; }
case 0x84ea222u: {
    {   /* 084ea222 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea222u; recomp_jump(c, 0x84ea224u); return;
return; }
case 0x84ea224u: {
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 084ea224 MOV EAX,dword ptr [EBP + -0x54] */
    c->eip = 0x84ea224u; recomp_jump(c, 0x84ea227u); return;
return; }
case 0x84ea227u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 084ea227 FLD float ptr [EBP + -0x38] */
    c->eip = 0x84ea227u; recomp_jump(c, 0x84ea22au); return;
return; }
case 0x84ea22au: {
    {   /* 084ea22a ADD EAX,ECX */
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
    c->eip = 0x84ea22au; recomp_jump(c, 0x84ea22cu); return;
return; }
case 0x84ea22cu: {
    {   /* 084ea22c FMUL float ptr [0x840786c] */
        double v_ = (double)rdf32(0x840786cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea22cu; recomp_jump(c, 0x84ea232u); return;
return; }
case 0x84ea232u: {
    {   /* 084ea232 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea232u; recomp_jump(c, 0x84ea234u); return;
return; }
case 0x84ea234u: {
    {   /* 084ea234 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea234u; recomp_jump(c, 0x84ea236u); return;
return; }
case 0x84ea236u: {
    {   /* 084ea236 CMP dword ptr [EBP + 0xc],0xc */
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
    c->eip = 0x84ea236u; recomp_jump(c, 0x84ea23au); return;
return; }
case 0x84ea23au: {
    if (!c->eflags_cf) { c->eip = 0x84ea23au; recomp_jump(c, 0x84ea2f0u); return; }  /* 084ea23a JAE 0x84ea2f0 */
    c->eip = 0x84ea23au; recomp_jump(c, 0x84ea240u); return;
return; }
case 0x84ea240u: {
    {   /* 084ea240 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea240u; recomp_jump(c, 0x84ea242u); return;
return; }
case 0x84ea242u: {
    if (c->eflags_zf) { c->eip = 0x84ea242u; recomp_jump(c, 0x84ea27eu); return; }  /* 084ea242 JE 0x84ea27e */
    c->eip = 0x84ea242u; recomp_jump(c, 0x84ea244u); return;
return; }
case 0x84ea244u: {
    c->r[0] = rd32((c->r[5] + 0xffffff48u));  /* 084ea244 MOV EAX,dword ptr [EBP + -0xb8] */
    c->eip = 0x84ea244u; recomp_jump(c, 0x84ea24au); return;
return; }
case 0x84ea24au: {
    fpush_st(c, 1);  /* 084ea24a FLD ST1 */
    c->eip = 0x84ea24au; recomp_jump(c, 0x84ea24cu); return;
return; }
case 0x84ea24cu: {
    {   /* 084ea24c FMUL float ptr [0x840538c] */
        double v_ = (double)rdf32(0x840538cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea24cu; recomp_jump(c, 0x84ea252u); return;
return; }
case 0x84ea252u: {
    {   /* 084ea252 ADD EAX,ECX */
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
    c->eip = 0x84ea252u; recomp_jump(c, 0x84ea254u); return;
return; }
case 0x84ea254u: {
    {   /* 084ea254 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea254u; recomp_jump(c, 0x84ea256u); return;
return; }
case 0x84ea256u: {
    {   /* 084ea256 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea256u; recomp_jump(c, 0x84ea258u); return;
return; }
case 0x84ea258u: {
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 084ea258 MOV EAX,dword ptr [EBP + -0xac] */
    c->eip = 0x84ea258u; recomp_jump(c, 0x84ea25eu); return;
return; }
case 0x84ea25eu: {
    fpush(c, (double)rdf32(0x840538cu));  /* 084ea25e FLD float ptr [0x840538c] */
    c->eip = 0x84ea25eu; recomp_jump(c, 0x84ea264u); return;
return; }
case 0x84ea264u: {
    {   /* 084ea264 ADD EAX,ECX */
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
    c->eip = 0x84ea264u; recomp_jump(c, 0x84ea266u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea266(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea266u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea266 FMUL ST1 */
    c->eip = 0x84ea266u; recomp_jump(c, 0x84ea268u); return;
return; }
case 0x84ea268u: {
    {   /* 084ea268 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea268u; recomp_jump(c, 0x84ea26au); return;
return; }
case 0x84ea26au: {
    {   /* 084ea26a FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea26au; recomp_jump(c, 0x84ea26cu); return;
return; }
case 0x84ea26cu: {
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 084ea26c MOV EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x84ea26cu; recomp_jump(c, 0x84ea26fu); return;
return; }
case 0x84ea26fu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 084ea26f FLD float ptr [EBP + -0x38] */
    c->eip = 0x84ea26fu; recomp_jump(c, 0x84ea272u); return;
return; }
case 0x84ea272u: {
    {   /* 084ea272 ADD EAX,ECX */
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
    c->eip = 0x84ea272u; recomp_jump(c, 0x84ea274u); return;
return; }
case 0x84ea274u: {
    {   /* 084ea274 FMUL float ptr [0x840538c] */
        double v_ = (double)rdf32(0x840538cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea274u; recomp_jump(c, 0x84ea27au); return;
return; }
case 0x84ea27au: {
    {   /* 084ea27a FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea27au; recomp_jump(c, 0x84ea27cu); return;
return; }
case 0x84ea27cu: {
    {   /* 084ea27c FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea27cu; recomp_jump(c, 0x84ea27eu); return;
return; }
case 0x84ea27eu: {
    c->r[0] = rd32((c->r[5] + 0xffffff24u));  /* 084ea27e MOV EAX,dword ptr [EBP + -0xdc] */
    c->eip = 0x84ea27eu; recomp_jump(c, 0x84ea284u); return;
return; }
case 0x84ea284u: {
    fpush_st(c, 1);  /* 084ea284 FLD ST1 */
    c->eip = 0x84ea284u; recomp_jump(c, 0x84ea286u); return;
return; }
case 0x84ea286u: {
    {   /* 084ea286 FMUL float ptr [0x84054cc] */
        double v_ = (double)rdf32(0x84054ccu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea286u; recomp_jump(c, 0x84ea28cu); return;
return; }
case 0x84ea28cu: {
    {   /* 084ea28c ADD EAX,ECX */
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
    c->eip = 0x84ea28cu; recomp_jump(c, 0x84ea28eu); return;
return; }
case 0x84ea28eu: {
    {   /* 084ea28e FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea28eu; recomp_jump(c, 0x84ea290u); return;
return; }
case 0x84ea290u: {
    {   /* 084ea290 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea290u; recomp_jump(c, 0x84ea292u); return;
return; }
case 0x84ea292u: {
    c->r[0] = rd32((c->r[5] + 0xffffff3cu));  /* 084ea292 MOV EAX,dword ptr [EBP + -0xc4] */
    c->eip = 0x84ea292u; recomp_jump(c, 0x84ea298u); return;
return; }
case 0x84ea298u: {
    {   /* 084ea298 ADD EAX,ECX */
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
    c->eip = 0x84ea298u; recomp_jump(c, 0x84ea29au); return;
return; }
case 0x84ea29au: {
    {   /* 084ea29a CMP ESI,0x3 */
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
    c->eip = 0x84ea29au; recomp_jump(c, 0x84ea29du); return;
return; }
case 0x84ea29du: {
    {   /* 084ea29d FMUL float ptr [0x84054cc] */
        double v_ = (double)rdf32(0x84054ccu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea29du; recomp_jump(c, 0x84ea2a3u); return;
return; }
case 0x84ea2a3u: {
    {   /* 084ea2a3 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea2a3u; recomp_jump(c, 0x84ea2a5u); return;
return; }
case 0x84ea2a5u: {
    {   /* 084ea2a5 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea2a5u; recomp_jump(c, 0x84ea2a7u); return;
return; }
case 0x84ea2a7u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 084ea2a7 FLD float ptr [EBP + -0x38] */
    c->eip = 0x84ea2a7u; recomp_jump(c, 0x84ea2aau); return;
return; }
case 0x84ea2aau: {
    {   /* 084ea2aa FMUL float ptr [0x84054cc] */
        double v_ = (double)rdf32(0x84054ccu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea2aau; recomp_jump(c, 0x84ea2b0u); return;
return; }
case 0x84ea2b0u: {
    {   /* 084ea2b0 FADD float ptr [EDI + ECX*0x1] */
        double v_ = (double)rdf32((c->r[7] + c->r[1]));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea2b0u; recomp_jump(c, 0x84ea2b3u); return;
return; }
case 0x84ea2b3u: {
    {   /* 084ea2b3 FSTP float ptr [EDI + ECX*0x1] */
        wrf32((c->r[7] + c->r[1]), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea2b3u; recomp_jump(c, 0x84ea2b6u); return;
return; }
case 0x84ea2b6u: {
    if (c->eflags_zf) { c->eip = 0x84ea2b6u; recomp_jump(c, 0x84ea2f2u); return; }  /* 084ea2b6 JE 0x84ea2f2 */
    c->eip = 0x84ea2b6u; recomp_jump(c, 0x84ea2b8u); return;
return; }
case 0x84ea2b8u: {
    {   /* 084ea2b8 FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea2b8u; recomp_jump(c, 0x84ea2beu); return;
return; }
case 0x84ea2beu: {
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 084ea2be MOV EAX,dword ptr [EBP + -0xa8] */
    c->eip = 0x84ea2beu; recomp_jump(c, 0x84ea2c4u); return;
return; }
case 0x84ea2c4u: {
    {   /* 084ea2c4 ADD EAX,ECX */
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
    c->eip = 0x84ea2c4u; recomp_jump(c, 0x84ea2c6u); return;
return; }
case 0x84ea2c6u: {
    {   /* 084ea2c6 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea2c6u; recomp_jump(c, 0x84ea2c8u); return;
return; }
case 0x84ea2c8u: {
    {   /* 084ea2c8 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea2c8u; recomp_jump(c, 0x84ea2cau); return;
return; }
case 0x84ea2cau: {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 084ea2ca MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x84ea2cau; recomp_jump(c, 0x84ea2cdu); return;
return; }
default: __builtin_trap(); } }
void fn_084ea2cd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea2cdu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084ea2cd FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84ea2cdu; recomp_jump(c, 0x84ea2d0u); return;
return; }
case 0x84ea2d0u: {
    {   /* 084ea2d0 ADD EAX,ECX */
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
    c->eip = 0x84ea2d0u; recomp_jump(c, 0x84ea2d2u); return;
return; }
case 0x84ea2d2u: {
    {   /* 084ea2d2 FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea2d2u; recomp_jump(c, 0x84ea2d8u); return;
return; }
case 0x84ea2d8u: {
    {   /* 084ea2d8 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea2d8u; recomp_jump(c, 0x84ea2dau); return;
return; }
case 0x84ea2dau: {
    {   /* 084ea2da FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea2dau; recomp_jump(c, 0x84ea2dcu); return;
return; }
case 0x84ea2dcu: {
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 084ea2dc MOV EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x84ea2dcu; recomp_jump(c, 0x84ea2dfu); return;
return; }
case 0x84ea2dfu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc8u)));  /* 084ea2df FLD float ptr [EBP + -0x38] */
    c->eip = 0x84ea2dfu; recomp_jump(c, 0x84ea2e2u); return;
return; }
case 0x84ea2e2u: {
    {   /* 084ea2e2 ADD EAX,ECX */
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
    c->eip = 0x84ea2e2u; recomp_jump(c, 0x84ea2e4u); return;
return; }
case 0x84ea2e4u: {
    {   /* 084ea2e4 FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea2e4u; recomp_jump(c, 0x84ea2eau); return;
return; }
case 0x84ea2eau: {
    {   /* 084ea2ea FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea2eau; recomp_jump(c, 0x84ea2ecu); return;
return; }
case 0x84ea2ecu: {
    {   /* 084ea2ec FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea2ecu; recomp_jump(c, 0x84ea2eeu); return;
return; }
case 0x84ea2eeu: {
    c->eip = 0x84ea2eeu; recomp_jump(c, 0x84ea2f4u); return;  /* 084ea2ee JMP 0x84ea2f4 */
return; }
case 0x84ea2f0u: {
    fdrop(c);  /* 084ea2f0 FSTP ST0 */
    c->eip = 0x84ea2f0u; recomp_jump(c, 0x84ea2f2u); return;
return; }
case 0x84ea2f2u: {
    fdrop(c);  /* 084ea2f2 FSTP ST0 */
    c->eip = 0x84ea2f2u; recomp_jump(c, 0x84ea2f4u); return;
return; }
case 0x84ea2f4u: {
    {   /* 084ea2f4 INC dword ptr [EBP + 0xc] */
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
    c->eip = 0x84ea2f4u; recomp_jump(c, 0x84ea2f7u); return;
return; }
case 0x84ea2f7u: {
    {   /* 084ea2f7 ADD dword ptr [EBP + -0x8],0x10 */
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
    c->eip = 0x84ea2f7u; recomp_jump(c, 0x84ea2fbu); return;
return; }
case 0x84ea2fbu: {
    {   /* 084ea2fb ADD ECX,0x10 */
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
    c->eip = 0x84ea2fbu; recomp_jump(c, 0x84ea2feu); return;
return; }
case 0x84ea2feu: {
    {   /* 084ea2fe CMP dword ptr [EBP + 0xc],0x10 */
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
    c->eip = 0x84ea2feu; recomp_jump(c, 0x84ea302u); return;
return; }
case 0x84ea302u: {
    if (c->eflags_cf) { c->eip = 0x84ea302u; recomp_jump(c, 0x84ea0cbu); return; }  /* 084ea302 JB 0x84ea0cb */
    c->eip = 0x84ea302u; recomp_jump(c, 0x84ea308u); return;
return; }
case 0x84ea308u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffa8u)));  /* 084ea308 FLDCW word ptr [EBP + -0x58] */
    c->eip = 0x84ea308u; recomp_jump(c, 0x84ea30bu); return;
return; }
case 0x84ea30bu: {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 084ea30b MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x84ea30bu; recomp_jump(c, 0x84ea30eu); return;
return; }
case 0x84ea30eu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 084ea30e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea30eu; recomp_jump(c, 0x84ea311u); return;
return; }
case 0x84ea311u: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 084ea311 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x84ea311u; recomp_jump(c, 0x84ea314u); return;
return; }
case 0x84ea314u: {
    {   /* 084ea314 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84ea314u; recomp_jump(c, 0x84ea315u); return;
return; }
case 0x84ea315u: {
    {   /* 084ea315 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ea315u; recomp_jump(c, 0x84ea316u); return;
return; }
case 0x84ea316u: {
    {   /* 084ea316 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea316u; recomp_jump(c, 0x84ea318u); return;
return; }
case 0x84ea318u: {
    {   /* 084ea318 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84ea318u; recomp_jump(c, 0x84ea319u); return;
return; }
case 0x84ea319u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084ea319 LEAVE */
    c->eip = 0x84ea319u; recomp_jump(c, 0x84ea31au); return;
return; }
case 0x84ea31au: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 084ea31a RET 0xc */
return; }
case 0x84ea322u: {
    c->r[7] = c->r[7];  /* 084ea322 MOV EDI,EDI */
    c->eip = 0x84ea322u; recomp_jump(c, 0x84ea324u); return;
return; }
case 0x84ea324u: {
    {   /* 084ea324 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea324u; recomp_jump(c, 0x84ea325u); return;
return; }
case 0x84ea325u: {
    c->r[5] = c->r[4];  /* 084ea325 MOV EBP,ESP */
    c->eip = 0x84ea325u; recomp_jump(c, 0x84ea327u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea327(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea327u: {
    {   /* 084ea327 SUB ESP,0x58 */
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
    c->eip = 0x84ea327u; recomp_jump(c, 0x84ea32au); return;
return; }
case 0x84ea32au: {
    {   /* 084ea32a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea32au; recomp_jump(c, 0x84ea32bu); return;
return; }
case 0x84ea32bu: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 084ea32b MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea32bu; recomp_jump(c, 0x84ea32eu); return;
return; }
case 0x84ea32eu: {
    {   /* 084ea32e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea32eu; recomp_jump(c, 0x84ea32fu); return;
return; }
case 0x84ea32fu: {
    {   /* 084ea32f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea32fu; recomp_jump(c, 0x84ea331u); return;
return; }
case 0x84ea331u: {
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[3])) & 0xffffu);  /* 084ea331 MOV SI,word ptr [EBX] */
    c->eip = 0x84ea331u; recomp_jump(c, 0x84ea334u); return;
return; }
case 0x84ea334u: {
    {   /* 084ea334 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea334u; recomp_jump(c, 0x84ea335u); return;
return; }
case 0x84ea335u: {
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 084ea335 LEA EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x84ea335u; recomp_jump(c, 0x84ea338u); return;
return; }
case 0x84ea338u: {
    c->r[1] = c->r[6];  /* 084ea338 MOV ECX,ESI */
    c->eip = 0x84ea338u; recomp_jump(c, 0x84ea33au); return;
return; }
case 0x84ea33au: {
    {   /* 084ea33a CALL 0x84e86a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea33fu);
        recomp_call(c, 0x84e86a3u);
    }
    c->eip = 0x84ea33au; recomp_jump(c, 0x84ea33fu); return;
return; }
case 0x84ea33fu: {
    {   /* 084ea33f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea33fu; recomp_jump(c, 0x84ea341u); return;
return; }
case 0x84ea341u: {
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16((c->r[3] + 0x2u))) & 0xffffu);  /* 084ea341 MOV DI,word ptr [EBX + 0x2] */
    c->eip = 0x84ea341u; recomp_jump(c, 0x84ea345u); return;
return; }
case 0x84ea345u: {
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 084ea345 LEA EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x84ea345u; recomp_jump(c, 0x84ea348u); return;
return; }
case 0x84ea348u: {
    c->r[1] = c->r[7];  /* 084ea348 MOV ECX,EDI */
    c->eip = 0x84ea348u; recomp_jump(c, 0x84ea34au); return;
return; }
case 0x84ea34au: {
    {   /* 084ea34a CALL 0x84e86a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea34fu);
        recomp_call(c, 0x84e86a3u);
    }
    c->eip = 0x84ea34au; recomp_jump(c, 0x84ea34fu); return;
return; }
case 0x84ea34fu: {
    {   /* 084ea34f CMP SI,DI */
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
    c->eip = 0x84ea34fu; recomp_jump(c, 0x84ea352u); return;
return; }
case 0x84ea352u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x84ea352u; recomp_jump(c, 0x84ea3b7u); return; }  /* 084ea352 JA 0x84ea3b7 */
    c->eip = 0x84ea352u; recomp_jump(c, 0x84ea354u); return;
return; }
case 0x84ea354u: {
    fpush(c, (double)rdf32(0x84012fcu));  /* 084ea354 FLD float ptr [0x84012fc] */
    c->eip = 0x84ea354u; recomp_jump(c, 0x84ea35au); return;
return; }
case 0x84ea35au: {
    c->r[6] = (c->r[5] + 0xffffffe8u);  /* 084ea35a LEA ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x84ea35au; recomp_jump(c, 0x84ea35du); return;
return; }
case 0x84ea35du: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 084ea35d FLD float ptr [EBP + -0x48] */
    c->eip = 0x84ea35du; recomp_jump(c, 0x84ea360u); return;
return; }
case 0x84ea360u: {
    c->r[7] = (c->r[5] + 0xffffffd8u);  /* 084ea360 LEA EDI,dword ptr [EBP + -0x28] */
    c->eip = 0x84ea360u; recomp_jump(c, 0x84ea363u); return;
return; }
case 0x84ea363u: {
    {   /* 084ea363 FSUB float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea363u; recomp_jump(c, 0x84ea366u); return;
return; }
case 0x84ea366u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea366 FMUL ST1 */
    c->eip = 0x84ea366u; recomp_jump(c, 0x84ea368u); return;
return; }
case 0x84ea368u: {
    {   /* 084ea368 FADD float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea368u; recomp_jump(c, 0x84ea36bu); return;
return; }
case 0x84ea36bu: {
    {   /* 084ea36b FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea36bu; recomp_jump(c, 0x84ea36eu); return;
return; }
case 0x84ea36eu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffbcu)));  /* 084ea36e FLD float ptr [EBP + -0x44] */
    c->eip = 0x84ea36eu; recomp_jump(c, 0x84ea371u); return;
return; }
case 0x84ea371u: {
    {   /* 084ea371 FSUB float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea371u; recomp_jump(c, 0x84ea374u); return;
return; }
case 0x84ea374u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea374 FMUL ST1 */
    c->eip = 0x84ea374u; recomp_jump(c, 0x84ea376u); return;
return; }
case 0x84ea376u: {
    {   /* 084ea376 FADD float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea376u; recomp_jump(c, 0x84ea379u); return;
return; }
case 0x84ea379u: {
    {   /* 084ea379 FSTP float ptr [EBP + -0x34] */
        wrf32((c->r[5] + 0xffffffccu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea379u; recomp_jump(c, 0x84ea37cu); return;
return; }
case 0x84ea37cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 084ea37c FLD float ptr [EBP + -0x40] */
    c->eip = 0x84ea37cu; recomp_jump(c, 0x84ea37fu); return;
return; }
case 0x84ea37fu: {
    {   /* 084ea37f FSUB float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea37fu; recomp_jump(c, 0x84ea382u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea382(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea382u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea382 FMUL ST1 */
    c->eip = 0x84ea382u; recomp_jump(c, 0x84ea384u); return;
return; }
case 0x84ea384u: {
    {   /* 084ea384 FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea384u; recomp_jump(c, 0x84ea387u); return;
return; }
case 0x84ea387u: {
    {   /* 084ea387 FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea387u; recomp_jump(c, 0x84ea38au); return;
return; }
case 0x84ea38au: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084ea38a FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84ea38au; recomp_jump(c, 0x84ea38du); return;
return; }
case 0x84ea38du: {
    {   /* 084ea38d FSUB float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea38du; recomp_jump(c, 0x84ea390u); return;
return; }
case 0x84ea390u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea390 FMUL ST1 */
    c->eip = 0x84ea390u; recomp_jump(c, 0x84ea392u); return;
return; }
case 0x84ea392u: {
    {   /* 084ea392 FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea392u; recomp_jump(c, 0x84ea395u); return;
return; }
case 0x84ea395u: {
    {   /* 084ea395 FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea395u; recomp_jump(c, 0x84ea398u); return;
return; }
case 0x84ea398u: {
    fdrop(c);  /* 084ea398 FSTP ST0 */
    c->eip = 0x84ea398u; recomp_jump(c, 0x84ea39au); return;
return; }
case 0x84ea39au: {
    fpush(c, 0.0);  /* 084ea39a FLDZ */
    c->eip = 0x84ea39au; recomp_jump(c, 0x84ea39cu); return;
return; }
case 0x84ea39cu: {
    {   /* 084ea39c FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea39cu; recomp_jump(c, 0x84ea39fu); return;
return; }
case 0x84ea39fu: {
    fpush(c, 0.0);  /* 084ea39f FLDZ */
    c->eip = 0x84ea39fu; recomp_jump(c, 0x84ea3a1u); return;
return; }
case 0x84ea3a1u: {
    {   /* 084ea3a1 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea3a1u; recomp_jump(c, 0x84ea3a4u); return;
return; }
case 0x84ea3a4u: {
    fpush(c, 0.0);  /* 084ea3a4 FLDZ */
    c->eip = 0x84ea3a4u; recomp_jump(c, 0x84ea3a6u); return;
return; }
case 0x84ea3a6u: {
    {   /* 084ea3a6 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea3a6u; recomp_jump(c, 0x84ea3a9u); return;
return; }
case 0x84ea3a9u: {
    fpush(c, 0.0);  /* 084ea3a9 FLDZ */
    c->eip = 0x84ea3a9u; recomp_jump(c, 0x84ea3abu); return;
return; }
case 0x84ea3abu: {
    {   /* 084ea3ab FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea3abu; recomp_jump(c, 0x84ea3aeu); return;
return; }
case 0x84ea3aeu: {
    movsd(c);  /* 084ea3ae MOVSD */
    c->eip = 0x84ea3aeu; recomp_jump(c, 0x84ea3afu); return;
return; }
case 0x84ea3afu: {
    movsd(c);  /* 084ea3af MOVSD */
    c->eip = 0x84ea3afu; recomp_jump(c, 0x84ea3b0u); return;
return; }
case 0x84ea3b0u: {
    movsd(c);  /* 084ea3b0 MOVSD */
    c->eip = 0x84ea3b0u; recomp_jump(c, 0x84ea3b1u); return;
return; }
case 0x84ea3b1u: {
    movsd(c);  /* 084ea3b1 MOVSD */
    c->eip = 0x84ea3b1u; recomp_jump(c, 0x84ea3b2u); return;
return; }
case 0x84ea3b2u: {
    c->eip = 0x84ea3b2u; recomp_jump(c, 0x84ea437u); return;  /* 084ea3b2 JMP 0x84ea437 */
return; }
case 0x84ea3b7u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffb8u)));  /* 084ea3b7 FLD float ptr [EBP + -0x48] */
    c->eip = 0x84ea3b7u; recomp_jump(c, 0x84ea3bau); return;
return; }
case 0x84ea3bau: {
    {   /* 084ea3ba FSUB float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea3bau; recomp_jump(c, 0x84ea3bdu); return;
return; }
case 0x84ea3bdu: {
    fpush(c, (double)rdf32(0x840545cu));  /* 084ea3bd FLD float ptr [0x840545c] */
    c->eip = 0x84ea3bdu; recomp_jump(c, 0x84ea3c3u); return;
return; }
case 0x84ea3c3u: {
    fpush_st(c, 1);  /* 084ea3c3 FLD ST1 */
    c->eip = 0x84ea3c3u; recomp_jump(c, 0x84ea3c5u); return;
return; }
case 0x84ea3c5u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea3c5 FMUL ST1 */
    c->eip = 0x84ea3c5u; recomp_jump(c, 0x84ea3c7u); return;
return; }
case 0x84ea3c7u: {
    {   /* 084ea3c7 FADD float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea3c7u; recomp_jump(c, 0x84ea3cau); return;
return; }
case 0x84ea3cau: {
    {   /* 084ea3ca FSTP float ptr [EBP + -0x38] */
        wrf32((c->r[5] + 0xffffffc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea3cau; recomp_jump(c, 0x84ea3cdu); return;
return; }
case 0x84ea3cdu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffbcu)));  /* 084ea3cd FLD float ptr [EBP + -0x44] */
    c->eip = 0x84ea3cdu; recomp_jump(c, 0x84ea3d0u); return;
return; }
case 0x84ea3d0u: {
    {   /* 084ea3d0 FSUB float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea3d0u; recomp_jump(c, 0x84ea3d3u); return;
return; }
case 0x84ea3d3u: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 084ea3d3 FST float ptr [EBP + 0xc] */
    c->eip = 0x84ea3d3u; recomp_jump(c, 0x84ea3d6u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea3d6(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea3d6u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea3d6 FMUL ST1 */
    c->eip = 0x84ea3d6u; recomp_jump(c, 0x84ea3d8u); return;
return; }
case 0x84ea3d8u: {
    {   /* 084ea3d8 FADD float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea3d8u; recomp_jump(c, 0x84ea3dbu); return;
return; }
case 0x84ea3dbu: {
    {   /* 084ea3db FSTP float ptr [EBP + -0x34] */
        wrf32((c->r[5] + 0xffffffccu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea3dbu; recomp_jump(c, 0x84ea3deu); return;
return; }
case 0x84ea3deu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc0u)));  /* 084ea3de FLD float ptr [EBP + -0x40] */
    c->eip = 0x84ea3deu; recomp_jump(c, 0x84ea3e1u); return;
return; }
case 0x84ea3e1u: {
    {   /* 084ea3e1 FSUB float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea3e1u; recomp_jump(c, 0x84ea3e4u); return;
return; }
case 0x84ea3e4u: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 084ea3e4 FST float ptr [EBP + -0x4] */
    c->eip = 0x84ea3e4u; recomp_jump(c, 0x84ea3e7u); return;
return; }
case 0x84ea3e7u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea3e7 FMUL ST1 */
    c->eip = 0x84ea3e7u; recomp_jump(c, 0x84ea3e9u); return;
return; }
case 0x84ea3e9u: {
    {   /* 084ea3e9 FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea3e9u; recomp_jump(c, 0x84ea3ecu); return;
return; }
case 0x84ea3ecu: {
    {   /* 084ea3ec FSTP float ptr [EBP + -0x30] */
        wrf32((c->r[5] + 0xffffffd0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea3ecu; recomp_jump(c, 0x84ea3efu); return;
return; }
case 0x84ea3efu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffc4u)));  /* 084ea3ef FLD float ptr [EBP + -0x3c] */
    c->eip = 0x84ea3efu; recomp_jump(c, 0x84ea3f2u); return;
return; }
case 0x84ea3f2u: {
    {   /* 084ea3f2 FSUB float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x84ea3f2u; recomp_jump(c, 0x84ea3f5u); return;
return; }
case 0x84ea3f5u: {
    wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));  /* 084ea3f5 FST float ptr [EBP + -0x8] */
    c->eip = 0x84ea3f5u; recomp_jump(c, 0x84ea3f8u); return;
return; }
case 0x84ea3f8u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea3f8 FMUL ST1 */
    c->eip = 0x84ea3f8u; recomp_jump(c, 0x84ea3fau); return;
return; }
case 0x84ea3fau: {
    {   /* 084ea3fa FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea3fau; recomp_jump(c, 0x84ea3fdu); return;
return; }
case 0x84ea3fdu: {
    {   /* 084ea3fd FSTP float ptr [EBP + -0x2c] */
        wrf32((c->r[5] + 0xffffffd4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea3fdu; recomp_jump(c, 0x84ea400u); return;
return; }
case 0x84ea400u: {
    fdrop(c);  /* 084ea400 FSTP ST0 */
    c->eip = 0x84ea400u; recomp_jump(c, 0x84ea402u); return;
return; }
case 0x84ea402u: {
    fpush(c, (double)rdf32(0x840784cu));  /* 084ea402 FLD float ptr [0x840784c] */
    c->eip = 0x84ea402u; recomp_jump(c, 0x84ea408u); return;
return; }
case 0x84ea408u: {
    fpush_st(c, 1);  /* 084ea408 FLD ST1 */
    c->eip = 0x84ea408u; recomp_jump(c, 0x84ea40au); return;
return; }
case 0x84ea40au: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea40a FMUL ST1 */
    c->eip = 0x84ea40au; recomp_jump(c, 0x84ea40cu); return;
return; }
case 0x84ea40cu: {
    {   /* 084ea40c FADD float ptr [EBP + -0x58] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea40cu; recomp_jump(c, 0x84ea40fu); return;
return; }
case 0x84ea40fu: {
    {   /* 084ea40f FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea40fu; recomp_jump(c, 0x84ea412u); return;
return; }
case 0x84ea412u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 084ea412 FLD float ptr [EBP + 0xc] */
    c->eip = 0x84ea412u; recomp_jump(c, 0x84ea415u); return;
return; }
case 0x84ea415u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea415 FMUL ST1 */
    c->eip = 0x84ea415u; recomp_jump(c, 0x84ea417u); return;
return; }
case 0x84ea417u: {
    {   /* 084ea417 FADD float ptr [EBP + -0x54] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea417u; recomp_jump(c, 0x84ea41au); return;
return; }
case 0x84ea41au: {
    {   /* 084ea41a FSTP float ptr [EBP + -0x24] */
        wrf32((c->r[5] + 0xffffffdcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea41au; recomp_jump(c, 0x84ea41du); return;
return; }
case 0x84ea41du: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084ea41d FLD float ptr [EBP + -0x4] */
    c->eip = 0x84ea41du; recomp_jump(c, 0x84ea420u); return;
return; }
case 0x84ea420u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea420 FMUL ST1 */
    c->eip = 0x84ea420u; recomp_jump(c, 0x84ea422u); return;
return; }
case 0x84ea422u: {
    {   /* 084ea422 FADD float ptr [EBP + -0x50] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea422u; recomp_jump(c, 0x84ea425u); return;
return; }
case 0x84ea425u: {
    {   /* 084ea425 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea425u; recomp_jump(c, 0x84ea428u); return;
return; }
case 0x84ea428u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084ea428 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84ea428u; recomp_jump(c, 0x84ea42bu); return;
return; }
case 0x84ea42bu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea42b FMUL ST1 */
    c->eip = 0x84ea42bu; recomp_jump(c, 0x84ea42du); return;
return; }
case 0x84ea42du: {
    {   /* 084ea42d FADD float ptr [EBP + -0x4c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea42du; recomp_jump(c, 0x84ea430u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea430(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea430u: {
    {   /* 084ea430 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea430u; recomp_jump(c, 0x84ea433u); return;
return; }
case 0x84ea433u: {
    fdrop(c);  /* 084ea433 FSTP ST0 */
    c->eip = 0x84ea433u; recomp_jump(c, 0x84ea435u); return;
return; }
case 0x84ea435u: {
    fdrop(c);  /* 084ea435 FSTP ST0 */
    c->eip = 0x84ea435u; recomp_jump(c, 0x84ea437u); return;
return; }
case 0x84ea437u: {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 084ea437 MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x84ea437u; recomp_jump(c, 0x84ea43au); return;
return; }
case 0x84ea43au: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084ea43a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea43au; recomp_jump(c, 0x84ea43du); return;
return; }
case 0x84ea43du: {
    {   /* 084ea43d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea43du; recomp_jump(c, 0x84ea43fu); return;
return; }
case 0x84ea43fu: {
    {   /* 084ea43f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea43fu; recomp_jump(c, 0x84ea440u); return;
return; }
case 0x84ea440u: {
    c->r[2] = c->r[3];  /* 084ea440 MOV EDX,EBX */
    c->eip = 0x84ea440u; recomp_jump(c, 0x84ea442u); return;
return; }
case 0x84ea442u: {
    {   /* 084ea442 AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea442u; recomp_jump(c, 0x84ea445u); return;
return; }
case 0x84ea445u: {
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 084ea445 SHL EDX,0x4 */
    c->eip = 0x84ea445u; recomp_jump(c, 0x84ea448u); return;
return; }
case 0x84ea448u: {
    c->r[7] = c->r[0];  /* 084ea448 MOV EDI,EAX */
    c->eip = 0x84ea448u; recomp_jump(c, 0x84ea44au); return;
return; }
case 0x84ea44au: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffa8u);  /* 084ea44a LEA ESI,dword ptr [EBP + EDX*0x1 + -0x58] */
    c->eip = 0x84ea44au; recomp_jump(c, 0x84ea44eu); return;
return; }
case 0x84ea44eu: {
    movsd(c);  /* 084ea44e MOVSD */
    c->eip = 0x84ea44eu; recomp_jump(c, 0x84ea44fu); return;
return; }
case 0x84ea44fu: {
    movsd(c);  /* 084ea44f MOVSD */
    c->eip = 0x84ea44fu; recomp_jump(c, 0x84ea450u); return;
return; }
case 0x84ea450u: {
    movsd(c);  /* 084ea450 MOVSD */
    c->eip = 0x84ea450u; recomp_jump(c, 0x84ea451u); return;
return; }
case 0x84ea451u: {
    {   /* 084ea451 ADD EAX,0x10 */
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
    c->eip = 0x84ea451u; recomp_jump(c, 0x84ea454u); return;
return; }
case 0x84ea454u: {
    c->r[3] = shr32_f(c, c->r[3], 0x2u);  /* 084ea454 SHR EBX,0x2 */
    c->eip = 0x84ea454u; recomp_jump(c, 0x84ea457u); return;
return; }
case 0x84ea457u: {
    {   /* 084ea457 DEC ECX */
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
    c->eip = 0x84ea457u; recomp_jump(c, 0x84ea458u); return;
return; }
case 0x84ea458u: {
    movsd(c);  /* 084ea458 MOVSD */
    c->eip = 0x84ea458u; recomp_jump(c, 0x84ea459u); return;
return; }
case 0x84ea459u: {
    if (!c->eflags_zf) { c->eip = 0x84ea459u; recomp_jump(c, 0x84ea440u); return; }  /* 084ea459 JNE 0x84ea440 */
    c->eip = 0x84ea459u; recomp_jump(c, 0x84ea45bu); return;
return; }
case 0x84ea45bu: {
    {   /* 084ea45b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84ea45bu; recomp_jump(c, 0x84ea45cu); return;
return; }
case 0x84ea45cu: {
    {   /* 084ea45c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ea45cu; recomp_jump(c, 0x84ea45du); return;
return; }
case 0x84ea45du: {
    {   /* 084ea45d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea45du; recomp_jump(c, 0x84ea45fu); return;
return; }
case 0x84ea45fu: {
    {   /* 084ea45f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84ea45fu; recomp_jump(c, 0x84ea460u); return;
return; }
case 0x84ea460u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084ea460 LEAVE */
    c->eip = 0x84ea460u; recomp_jump(c, 0x84ea461u); return;
return; }
case 0x84ea461u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084ea461 RET 0x8 */
return; }
case 0x84ea469u: {
    c->r[7] = c->r[7];  /* 084ea469 MOV EDI,EDI */
    c->eip = 0x84ea469u; recomp_jump(c, 0x84ea46bu); return;
return; }
case 0x84ea46bu: {
    {   /* 084ea46b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea46bu; recomp_jump(c, 0x84ea46cu); return;
return; }
case 0x84ea46cu: {
    c->r[5] = c->r[4];  /* 084ea46c MOV EBP,ESP */
    c->eip = 0x84ea46cu; recomp_jump(c, 0x84ea46eu); return;
return; }
case 0x84ea46eu: {
    {   /* 084ea46e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea46eu; recomp_jump(c, 0x84ea46fu); return;
return; }
case 0x84ea46fu: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 084ea46f MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea46fu; recomp_jump(c, 0x84ea472u); return;
return; }
case 0x84ea472u: {
    {   /* 084ea472 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea472u; recomp_jump(c, 0x84ea473u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea473(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea473u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 084ea473 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea473u; recomp_jump(c, 0x84ea476u); return;
return; }
case 0x84ea476u: {
    c->r[0] = (c->r[6] + 0x8u);  /* 084ea476 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x84ea476u; recomp_jump(c, 0x84ea479u); return;
return; }
case 0x84ea479u: {
    {   /* 084ea479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea479u; recomp_jump(c, 0x84ea47au); return;
return; }
case 0x84ea47au: {
    {   /* 084ea47a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea47au; recomp_jump(c, 0x84ea47bu); return;
return; }
case 0x84ea47bu: {
    {   /* 084ea47b CALL 0x84ea322 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea480u);
        recomp_call(c, 0x84ea322u);
    }
    c->eip = 0x84ea47bu; recomp_jump(c, 0x84ea480u); return;
return; }
case 0x84ea480u: {
    {   /* 084ea480 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea480u; recomp_jump(c, 0x84ea482u); return;
return; }
case 0x84ea482u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84ea482u; recomp_jump(c, 0x84ea4e8u); return; }  /* 084ea482 JL 0x84ea4e8 */
    c->eip = 0x84ea482u; recomp_jump(c, 0x84ea484u); return;
return; }
case 0x84ea484u: {
    c->r[1] = rd32(c->r[6]);  /* 084ea484 MOV ECX,dword ptr [ESI] */
    c->eip = 0x84ea484u; recomp_jump(c, 0x84ea486u); return;
return; }
case 0x84ea486u: {
    fpush(c, (double)rdf32(0x8405548u));  /* 084ea486 FLD float ptr [0x8405548] */
    c->eip = 0x84ea486u; recomp_jump(c, 0x84ea48cu); return;
return; }
case 0x84ea48cu: {
    {   /* 084ea48c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea48cu; recomp_jump(c, 0x84ea48eu); return;
return; }
case 0x84ea48eu: {
    {   /* 084ea48e POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x84ea48eu; recomp_jump(c, 0x84ea48fu); return;
return; }
case 0x84ea48fu: {
    c->r[0] = (c->r[7] + 0xcu);  /* 084ea48f LEA EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x84ea48fu; recomp_jump(c, 0x84ea492u); return;
return; }
case 0x84ea492u: {
    {   /* 084ea492 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea492u; recomp_jump(c, 0x84ea493u); return;
return; }
case 0x84ea493u: {
    c->r[3] = c->r[1];  /* 084ea493 MOV EBX,ECX */
    c->eip = 0x84ea493u; recomp_jump(c, 0x84ea495u); return;
return; }
case 0x84ea495u: {
    {   /* 084ea495 AND EBX,0xf */
        uint32_t r_ = (c->r[3] & 0xfu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea495u; recomp_jump(c, 0x84ea498u); return;
return; }
case 0x84ea498u: {
    {   /* 084ea498 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea498u; recomp_jump(c, 0x84ea49au); return;
return; }
case 0x84ea49au: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 084ea49a MOV dword ptr [EBP + 0xc],EBX */
    c->eip = 0x84ea49au; recomp_jump(c, 0x84ea49du); return;
return; }
case 0x84ea49du: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea49d FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea49du; recomp_jump(c, 0x84ea4a0u); return;
return; }
case 0x84ea4a0u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea4a0u; recomp_jump(c, 0x84ea4a8u); return; }  /* 084ea4a0 JGE 0x84ea4a8 */
    c->eip = 0x84ea4a0u; recomp_jump(c, 0x84ea4a2u); return;
return; }
case 0x84ea4a2u: {
    {   /* 084ea4a2 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea4a2u; recomp_jump(c, 0x84ea4a8u); return;
return; }
case 0x84ea4a8u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea4a8 FMUL ST1 */
    c->eip = 0x84ea4a8u; recomp_jump(c, 0x84ea4aau); return;
return; }
case 0x84ea4aau: {
    c->r[1] = shr32_f(c, c->r[1], 0x4u);  /* 084ea4aa SHR ECX,0x4 */
    c->eip = 0x84ea4aau; recomp_jump(c, 0x84ea4adu); return;
return; }
case 0x84ea4adu: {
    {   /* 084ea4ad FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea4adu; recomp_jump(c, 0x84ea4afu); return;
return; }
case 0x84ea4afu: {
    {   /* 084ea4af ADD EAX,0x10 */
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
    c->eip = 0x84ea4afu; recomp_jump(c, 0x84ea4b2u); return;
return; }
case 0x84ea4b2u: {
    {   /* 084ea4b2 DEC EDX */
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
    c->eip = 0x84ea4b2u; recomp_jump(c, 0x84ea4b3u); return;
return; }
case 0x84ea4b3u: {
    if (!c->eflags_zf) { c->eip = 0x84ea4b3u; recomp_jump(c, 0x84ea493u); return; }  /* 084ea4b3 JNE 0x84ea493 */
    c->eip = 0x84ea4b3u; recomp_jump(c, 0x84ea4b5u); return;
return; }
case 0x84ea4b5u: {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 084ea4b5 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x84ea4b5u; recomp_jump(c, 0x84ea4b8u); return;
return; }
case 0x84ea4b8u: {
    {   /* 084ea4b8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea4b8u; recomp_jump(c, 0x84ea4bau); return;
return; }
case 0x84ea4bau: {
    {   /* 084ea4ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea4bau; recomp_jump(c, 0x84ea4bbu); return;
return; }
case 0x84ea4bbu: {
    c->r[0] = (c->r[7] + 0x8cu);  /* 084ea4bb LEA EAX,dword ptr [EDI + 0x8c] */
    c->eip = 0x84ea4bbu; recomp_jump(c, 0x84ea4c1u); return;
return; }
case 0x84ea4c1u: {
    {   /* 084ea4c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84ea4c1u; recomp_jump(c, 0x84ea4c2u); return;
return; }
case 0x84ea4c2u: {
    c->r[2] = c->r[6];  /* 084ea4c2 MOV EDX,ESI */
    c->eip = 0x84ea4c2u; recomp_jump(c, 0x84ea4c4u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea4c4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea4c4u: {
    {   /* 084ea4c4 AND EDX,0xf */
        uint32_t r_ = (c->r[2] & 0xfu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea4c4u; recomp_jump(c, 0x84ea4c7u); return;
return; }
case 0x84ea4c7u: {
    {   /* 084ea4c7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea4c7u; recomp_jump(c, 0x84ea4c9u); return;
return; }
case 0x84ea4c9u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 084ea4c9 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x84ea4c9u; recomp_jump(c, 0x84ea4ccu); return;
return; }
case 0x84ea4ccu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea4cc FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea4ccu; recomp_jump(c, 0x84ea4cfu); return;
return; }
case 0x84ea4cfu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea4cfu; recomp_jump(c, 0x84ea4d7u); return; }  /* 084ea4cf JGE 0x84ea4d7 */
    c->eip = 0x84ea4cfu; recomp_jump(c, 0x84ea4d1u); return;
return; }
case 0x84ea4d1u: {
    {   /* 084ea4d1 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea4d1u; recomp_jump(c, 0x84ea4d7u); return;
return; }
case 0x84ea4d7u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea4d7 FMUL ST1 */
    c->eip = 0x84ea4d7u; recomp_jump(c, 0x84ea4d9u); return;
return; }
case 0x84ea4d9u: {
    c->r[6] = shr32_f(c, c->r[6], 0x4u);  /* 084ea4d9 SHR ESI,0x4 */
    c->eip = 0x84ea4d9u; recomp_jump(c, 0x84ea4dcu); return;
return; }
case 0x84ea4dcu: {
    {   /* 084ea4dc FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea4dcu; recomp_jump(c, 0x84ea4deu); return;
return; }
case 0x84ea4deu: {
    {   /* 084ea4de ADD EAX,0x10 */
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
    c->eip = 0x84ea4deu; recomp_jump(c, 0x84ea4e1u); return;
return; }
case 0x84ea4e1u: {
    {   /* 084ea4e1 DEC ECX */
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
    c->eip = 0x84ea4e1u; recomp_jump(c, 0x84ea4e2u); return;
return; }
case 0x84ea4e2u: {
    if (!c->eflags_zf) { c->eip = 0x84ea4e2u; recomp_jump(c, 0x84ea4c2u); return; }  /* 084ea4e2 JNE 0x84ea4c2 */
    c->eip = 0x84ea4e2u; recomp_jump(c, 0x84ea4e4u); return;
return; }
case 0x84ea4e4u: {
    fdrop(c);  /* 084ea4e4 FSTP ST0 */
    c->eip = 0x84ea4e4u; recomp_jump(c, 0x84ea4e6u); return;
return; }
case 0x84ea4e6u: {
    {   /* 084ea4e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea4e6u; recomp_jump(c, 0x84ea4e8u); return;
return; }
case 0x84ea4e8u: {
    {   /* 084ea4e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84ea4e8u; recomp_jump(c, 0x84ea4e9u); return;
return; }
case 0x84ea4e9u: {
    {   /* 084ea4e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ea4e9u; recomp_jump(c, 0x84ea4eau); return;
return; }
case 0x84ea4eau: {
    {   /* 084ea4ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84ea4eau; recomp_jump(c, 0x84ea4ebu); return;
return; }
case 0x84ea4ebu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084ea4eb RET 0x8 */
return; }
case 0x84ea4f3u: {
    c->r[7] = c->r[7];  /* 084ea4f3 MOV EDI,EDI */
    c->eip = 0x84ea4f3u; recomp_jump(c, 0x84ea4f5u); return;
return; }
case 0x84ea4f5u: {
    {   /* 084ea4f5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea4f5u; recomp_jump(c, 0x84ea4f6u); return;
return; }
case 0x84ea4f6u: {
    c->r[5] = c->r[4];  /* 084ea4f6 MOV EBP,ESP */
    c->eip = 0x84ea4f6u; recomp_jump(c, 0x84ea4f8u); return;
return; }
case 0x84ea4f8u: {
    {   /* 084ea4f8 SUB ESP,0x20 */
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
    c->eip = 0x84ea4f8u; recomp_jump(c, 0x84ea4fbu); return;
return; }
case 0x84ea4fbu: {
    {   /* 084ea4fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea4fbu; recomp_jump(c, 0x84ea4fcu); return;
return; }
case 0x84ea4fcu: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 084ea4fc MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea4fcu; recomp_jump(c, 0x84ea4ffu); return;
return; }
case 0x84ea4ffu: {
    {   /* 084ea4ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea4ffu; recomp_jump(c, 0x84ea500u); return;
return; }
case 0x84ea500u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 084ea500 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea500u; recomp_jump(c, 0x84ea503u); return;
return; }
case 0x84ea503u: {
    c->r[0] = (c->r[6] + 0x8u);  /* 084ea503 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x84ea503u; recomp_jump(c, 0x84ea506u); return;
return; }
case 0x84ea506u: {
    {   /* 084ea506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea506u; recomp_jump(c, 0x84ea507u); return;
return; }
case 0x84ea507u: {
    {   /* 084ea507 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea507u; recomp_jump(c, 0x84ea508u); return;
return; }
case 0x84ea508u: {
    {   /* 084ea508 CALL 0x84ea322 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea50du);
        recomp_call(c, 0x84ea322u);
    }
    c->eip = 0x84ea508u; recomp_jump(c, 0x84ea50du); return;
return; }
case 0x84ea50du: {
    {   /* 084ea50d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea50du; recomp_jump(c, 0x84ea50fu); return;
return; }
case 0x84ea50fu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84ea50fu; recomp_jump(c, 0x84ea62bu); return; }  /* 084ea50f JL 0x84ea62b */
    c->eip = 0x84ea50fu; recomp_jump(c, 0x84ea515u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea515(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea515u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 084ea515 MOV AL,byte ptr [ESI] */
    c->eip = 0x84ea515u; recomp_jump(c, 0x84ea517u); return;
return; }
case 0x84ea517u: {
    fpush(c, (double)rdf32(0x8401308u));  /* 084ea517 FLD float ptr [0x8401308] */
    c->eip = 0x84ea517u; recomp_jump(c, 0x84ea51du); return;
return; }
case 0x84ea51du: {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 084ea51d MOVZX ECX,AL */
    c->eip = 0x84ea51du; recomp_jump(c, 0x84ea520u); return;
return; }
case 0x84ea520u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 084ea520 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x84ea520u; recomp_jump(c, 0x84ea523u); return;
return; }
case 0x84ea523u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 084ea523 MOV CL,byte ptr [ESI + 0x1] */
    c->eip = 0x84ea523u; recomp_jump(c, 0x84ea526u); return;
return; }
case 0x84ea526u: {
    {   /* 084ea526 CMP AL,CL */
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
    c->eip = 0x84ea526u; recomp_jump(c, 0x84ea528u); return;
return; }
case 0x84ea528u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea528 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea528u; recomp_jump(c, 0x84ea52bu); return;
return; }
case 0x84ea52bu: {
    c->r[2] = (uint32_t)((uint8_t)c->r[1]);  /* 084ea52b MOVZX EDX,CL */
    c->eip = 0x84ea52bu; recomp_jump(c, 0x84ea52eu); return;
return; }
case 0x84ea52eu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 084ea52e MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x84ea52eu; recomp_jump(c, 0x84ea531u); return;
return; }
case 0x84ea531u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea531 FMUL ST1 */
    c->eip = 0x84ea531u; recomp_jump(c, 0x84ea533u); return;
return; }
case 0x84ea533u: {
    {   /* 084ea533 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea533u; recomp_jump(c, 0x84ea536u); return;
return; }
case 0x84ea536u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea536 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea536u; recomp_jump(c, 0x84ea539u); return;
return; }
case 0x84ea539u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea539 FMUL ST1 */
    c->eip = 0x84ea539u; recomp_jump(c, 0x84ea53bu); return;
return; }
case 0x84ea53bu: {
    {   /* 084ea53b FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea53bu; recomp_jump(c, 0x84ea53eu); return;
return; }
case 0x84ea53eu: {
    fdrop(c);  /* 084ea53e FSTP ST0 */
    c->eip = 0x84ea53eu; recomp_jump(c, 0x84ea540u); return;
return; }
case 0x84ea540u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x84ea540u; recomp_jump(c, 0x84ea584u); return; }  /* 084ea540 JBE 0x84ea584 */
    c->eip = 0x84ea540u; recomp_jump(c, 0x84ea542u); return;
return; }
case 0x84ea542u: {
    {   /* 084ea542 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea542u; recomp_jump(c, 0x84ea544u); return;
return; }
case 0x84ea544u: {
    {   /* 084ea544 INC EAX */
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
    c->eip = 0x84ea544u; recomp_jump(c, 0x84ea545u); return;
return; }
case 0x84ea545u: {
    {   /* 084ea545 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea545u; recomp_jump(c, 0x84ea547u); return;
return; }
case 0x84ea547u: {
    {   /* 084ea547 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea547u; recomp_jump(c, 0x84ea548u); return;
return; }
case 0x84ea548u: {
    {   /* 084ea548 SUB ECX,EAX */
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
    c->eip = 0x84ea548u; recomp_jump(c, 0x84ea54au); return;
return; }
case 0x84ea54au: {
    {   /* 084ea54a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea54au; recomp_jump(c, 0x84ea54cu); return;
return; }
case 0x84ea54cu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 084ea54c MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x84ea54cu; recomp_jump(c, 0x84ea54fu); return;
return; }
case 0x84ea54fu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea54f FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea54fu; recomp_jump(c, 0x84ea552u); return;
return; }
case 0x84ea552u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea552u; recomp_jump(c, 0x84ea55au); return; }  /* 084ea552 JGE 0x84ea55a */
    c->eip = 0x84ea552u; recomp_jump(c, 0x84ea554u); return;
return; }
case 0x84ea554u: {
    {   /* 084ea554 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea554u; recomp_jump(c, 0x84ea55au); return;
return; }
case 0x84ea55au: {
    {   /* 084ea55a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea55au; recomp_jump(c, 0x84ea55cu); return;
return; }
case 0x84ea55cu: {
    {   /* 084ea55c FMUL float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea55cu; recomp_jump(c, 0x84ea55fu); return;
return; }
case 0x84ea55fu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 084ea55f MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x84ea55fu; recomp_jump(c, 0x84ea562u); return;
return; }
case 0x84ea562u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea562 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea562u; recomp_jump(c, 0x84ea565u); return;
return; }
case 0x84ea565u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea565u; recomp_jump(c, 0x84ea56du); return; }  /* 084ea565 JGE 0x84ea56d */
    c->eip = 0x84ea565u; recomp_jump(c, 0x84ea567u); return;
return; }
case 0x84ea567u: {
    {   /* 084ea567 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea567u; recomp_jump(c, 0x84ea56du); return;
return; }
default: __builtin_trap(); } }
void fn_084ea56d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea56du: {
    {   /* 084ea56d FMUL float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea56du; recomp_jump(c, 0x84ea570u); return;
return; }
case 0x84ea570u: {
    {   /* 084ea570 INC EAX */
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
    c->eip = 0x84ea570u; recomp_jump(c, 0x84ea571u); return;
return; }
case 0x84ea571u: {
    {   /* 084ea571 CMP EAX,0x7 */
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
    c->eip = 0x84ea571u; recomp_jump(c, 0x84ea574u); return;
return; }
case 0x84ea574u: {
    {   /* 084ea574 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea574u; recomp_jump(c, 0x84ea576u); return;
return; }
case 0x84ea576u: {
    {   /* 084ea576 FMUL float ptr [0x8405320] */
        double v_ = (double)rdf32(0x8405320u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea576u; recomp_jump(c, 0x84ea57cu); return;
return; }
case 0x84ea57cu: {
    {   /* 084ea57c FSTP float ptr [EBP + EAX*0x4 + -0x20] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea57cu; recomp_jump(c, 0x84ea580u); return;
return; }
case 0x84ea580u: {
    if (c->eflags_cf) { c->eip = 0x84ea580u; recomp_jump(c, 0x84ea545u); return; }  /* 084ea580 JB 0x84ea545 */
    c->eip = 0x84ea580u; recomp_jump(c, 0x84ea582u); return;
return; }
case 0x84ea582u: {
    c->eip = 0x84ea582u; recomp_jump(c, 0x84ea5ceu); return;  /* 084ea582 JMP 0x84ea5ce */
return; }
case 0x84ea584u: {
    {   /* 084ea584 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea584u; recomp_jump(c, 0x84ea586u); return;
return; }
case 0x84ea586u: {
    {   /* 084ea586 INC EAX */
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
    c->eip = 0x84ea586u; recomp_jump(c, 0x84ea587u); return;
return; }
case 0x84ea587u: {
    {   /* 084ea587 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea587u; recomp_jump(c, 0x84ea589u); return;
return; }
case 0x84ea589u: {
    {   /* 084ea589 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea589u; recomp_jump(c, 0x84ea58au); return;
return; }
case 0x84ea58au: {
    {   /* 084ea58a SUB ECX,EAX */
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
    c->eip = 0x84ea58au; recomp_jump(c, 0x84ea58cu); return;
return; }
case 0x84ea58cu: {
    {   /* 084ea58c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea58cu; recomp_jump(c, 0x84ea58eu); return;
return; }
case 0x84ea58eu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 084ea58e MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x84ea58eu; recomp_jump(c, 0x84ea591u); return;
return; }
case 0x84ea591u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea591 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea591u; recomp_jump(c, 0x84ea594u); return;
return; }
case 0x84ea594u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea594u; recomp_jump(c, 0x84ea59cu); return; }  /* 084ea594 JGE 0x84ea59c */
    c->eip = 0x84ea594u; recomp_jump(c, 0x84ea596u); return;
return; }
case 0x84ea596u: {
    {   /* 084ea596 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea596u; recomp_jump(c, 0x84ea59cu); return;
return; }
case 0x84ea59cu: {
    {   /* 084ea59c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea59cu; recomp_jump(c, 0x84ea59eu); return;
return; }
case 0x84ea59eu: {
    {   /* 084ea59e FMUL float ptr [EBP + -0x20] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea59eu; recomp_jump(c, 0x84ea5a1u); return;
return; }
case 0x84ea5a1u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 084ea5a1 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x84ea5a1u; recomp_jump(c, 0x84ea5a4u); return;
return; }
case 0x84ea5a4u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea5a4 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea5a4u; recomp_jump(c, 0x84ea5a7u); return;
return; }
case 0x84ea5a7u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea5a7u; recomp_jump(c, 0x84ea5afu); return; }  /* 084ea5a7 JGE 0x84ea5af */
    c->eip = 0x84ea5a7u; recomp_jump(c, 0x84ea5a9u); return;
return; }
case 0x84ea5a9u: {
    {   /* 084ea5a9 FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea5a9u; recomp_jump(c, 0x84ea5afu); return;
return; }
case 0x84ea5afu: {
    {   /* 084ea5af FMUL float ptr [EBP + -0x1c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea5afu; recomp_jump(c, 0x84ea5b2u); return;
return; }
case 0x84ea5b2u: {
    {   /* 084ea5b2 INC EAX */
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
    c->eip = 0x84ea5b2u; recomp_jump(c, 0x84ea5b3u); return;
return; }
case 0x84ea5b3u: {
    {   /* 084ea5b3 CMP EAX,0x5 */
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
    c->eip = 0x84ea5b3u; recomp_jump(c, 0x84ea5b6u); return;
return; }
case 0x84ea5b6u: {
    {   /* 084ea5b6 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea5b6u; recomp_jump(c, 0x84ea5b8u); return;
return; }
case 0x84ea5b8u: {
    {   /* 084ea5b8 FMUL float ptr [0x8405358] */
        double v_ = (double)rdf32(0x8405358u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea5b8u; recomp_jump(c, 0x84ea5beu); return;
return; }
case 0x84ea5beu: {
    {   /* 084ea5be FSTP float ptr [EBP + EAX*0x4 + -0x20] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea5beu; recomp_jump(c, 0x84ea5c2u); return;
return; }
case 0x84ea5c2u: {
    if (c->eflags_cf) { c->eip = 0x84ea5c2u; recomp_jump(c, 0x84ea587u); return; }  /* 084ea5c2 JB 0x84ea587 */
    c->eip = 0x84ea5c2u; recomp_jump(c, 0x84ea5c4u); return;
return; }
case 0x84ea5c4u: {
    fpush(c, 0.0);  /* 084ea5c4 FLDZ */
    c->eip = 0x84ea5c4u; recomp_jump(c, 0x84ea5c6u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea5c6(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea5c6u: {
    {   /* 084ea5c6 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea5c6u; recomp_jump(c, 0x84ea5c9u); return;
return; }
case 0x84ea5c9u: {
    fpush(c, 1.0);  /* 084ea5c9 FLD1 */
    c->eip = 0x84ea5c9u; recomp_jump(c, 0x84ea5cbu); return;
return; }
case 0x84ea5cbu: {
    {   /* 084ea5cb FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea5cbu; recomp_jump(c, 0x84ea5ceu); return;
return; }
case 0x84ea5ceu: {
    c->r[0] = (uint32_t)(rd8((c->r[6] + 0x2u)));  /* 084ea5ce MOVZX EAX,byte ptr [ESI + 0x2] */
    c->eip = 0x84ea5ceu; recomp_jump(c, 0x84ea5d2u); return;
return; }
case 0x84ea5d2u: {
    {   /* 084ea5d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea5d2u; recomp_jump(c, 0x84ea5d4u); return;
return; }
case 0x84ea5d4u: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8((c->r[6] + 0x4u))) & 0xffu) << 8);  /* 084ea5d4 MOV CH,byte ptr [ESI + 0x4] */
    c->eip = 0x84ea5d4u; recomp_jump(c, 0x84ea5d7u); return;
return; }
case 0x84ea5d7u: {
    {   /* 084ea5d7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea5d7u; recomp_jump(c, 0x84ea5d9u); return;
return; }
case 0x84ea5d9u: {
    {   /* 084ea5d9 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x84ea5d9u; recomp_jump(c, 0x84ea5dau); return;
return; }
case 0x84ea5dau: {
    {   /* 084ea5da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea5dau; recomp_jump(c, 0x84ea5dbu); return;
return; }
case 0x84ea5dbu: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 084ea5db MOV CL,byte ptr [ESI + 0x3] */
    c->eip = 0x84ea5dbu; recomp_jump(c, 0x84ea5deu); return;
return; }
case 0x84ea5deu: {
    c->r[1] = shl32_f(c, c->r[1], 0x8u);  /* 084ea5de SHL ECX,0x8 */
    c->eip = 0x84ea5deu; recomp_jump(c, 0x84ea5e1u); return;
return; }
case 0x84ea5e1u: {
    {   /* 084ea5e1 OR ECX,EAX */
        uint32_t r_ = (c->r[1] | c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea5e1u; recomp_jump(c, 0x84ea5e3u); return;
return; }
case 0x84ea5e3u: {
    c->r[0] = (c->r[7] + 0xcu);  /* 084ea5e3 LEA EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x84ea5e3u; recomp_jump(c, 0x84ea5e6u); return;
return; }
case 0x84ea5e6u: {
    c->r[3] = c->r[1];  /* 084ea5e6 MOV EBX,ECX */
    c->eip = 0x84ea5e6u; recomp_jump(c, 0x84ea5e8u); return;
return; }
case 0x84ea5e8u: {
    {   /* 084ea5e8 AND EBX,0x7 */
        uint32_t r_ = (c->r[3] & 0x7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea5e8u; recomp_jump(c, 0x84ea5ebu); return;
return; }
case 0x84ea5ebu: {
    fpush(c, (double)rdf32((c->r[5] + c->r[3] * 4u + 0xffffffe0u)));  /* 084ea5eb FLD float ptr [EBP + EBX*0x4 + -0x20] */
    c->eip = 0x84ea5ebu; recomp_jump(c, 0x84ea5efu); return;
return; }
case 0x84ea5efu: {
    c->r[1] = shr32_f(c, c->r[1], 0x3u);  /* 084ea5ef SHR ECX,0x3 */
    c->eip = 0x84ea5efu; recomp_jump(c, 0x84ea5f2u); return;
return; }
case 0x84ea5f2u: {
    {   /* 084ea5f2 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea5f2u; recomp_jump(c, 0x84ea5f4u); return;
return; }
case 0x84ea5f4u: {
    {   /* 084ea5f4 ADD EAX,0x10 */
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
    c->eip = 0x84ea5f4u; recomp_jump(c, 0x84ea5f7u); return;
return; }
case 0x84ea5f7u: {
    {   /* 084ea5f7 DEC EDX */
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
    c->eip = 0x84ea5f7u; recomp_jump(c, 0x84ea5f8u); return;
return; }
case 0x84ea5f8u: {
    if (!c->eflags_zf) { c->eip = 0x84ea5f8u; recomp_jump(c, 0x84ea5e6u); return; }  /* 084ea5f8 JNE 0x84ea5e6 */
    c->eip = 0x84ea5f8u; recomp_jump(c, 0x84ea5fau); return;
return; }
case 0x84ea5fau: {
    c->r[0] = (uint32_t)(rd8((c->r[6] + 0x5u)));  /* 084ea5fa MOVZX EAX,byte ptr [ESI + 0x5] */
    c->eip = 0x84ea5fau; recomp_jump(c, 0x84ea5feu); return;
return; }
case 0x84ea5feu: {
    {   /* 084ea5fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea5feu; recomp_jump(c, 0x84ea600u); return;
return; }
case 0x84ea600u: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8((c->r[6] + 0x7u))) & 0xffu) << 8);  /* 084ea600 MOV CH,byte ptr [ESI + 0x7] */
    c->eip = 0x84ea600u; recomp_jump(c, 0x84ea603u); return;
return; }
case 0x84ea603u: {
    {   /* 084ea603 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea603u; recomp_jump(c, 0x84ea605u); return;
return; }
case 0x84ea605u: {
    {   /* 084ea605 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    c->eip = 0x84ea605u; recomp_jump(c, 0x84ea606u); return;
return; }
case 0x84ea606u: {
    {   /* 084ea606 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84ea606u; recomp_jump(c, 0x84ea607u); return;
return; }
case 0x84ea607u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x6u))) & 0xffu);  /* 084ea607 MOV CL,byte ptr [ESI + 0x6] */
    c->eip = 0x84ea607u; recomp_jump(c, 0x84ea60au); return;
return; }
case 0x84ea60au: {
    c->r[1] = shl32_f(c, c->r[1], 0x8u);  /* 084ea60a SHL ECX,0x8 */
    c->eip = 0x84ea60au; recomp_jump(c, 0x84ea60du); return;
return; }
case 0x84ea60du: {
    {   /* 084ea60d OR ECX,EAX */
        uint32_t r_ = (c->r[1] | c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea60du; recomp_jump(c, 0x84ea60fu); return;
return; }
case 0x84ea60fu: {
    c->r[0] = (c->r[7] + 0x8cu);  /* 084ea60f LEA EAX,dword ptr [EDI + 0x8c] */
    c->eip = 0x84ea60fu; recomp_jump(c, 0x84ea615u); return;
return; }
case 0x84ea615u: {
    c->r[6] = c->r[1];  /* 084ea615 MOV ESI,ECX */
    c->eip = 0x84ea615u; recomp_jump(c, 0x84ea617u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea617(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea617u: {
    {   /* 084ea617 AND ESI,0x7 */
        uint32_t r_ = (c->r[6] & 0x7u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea617u; recomp_jump(c, 0x84ea61au); return;
return; }
case 0x84ea61au: {
    fpush(c, (double)rdf32((c->r[5] + c->r[6] * 4u + 0xffffffe0u)));  /* 084ea61a FLD float ptr [EBP + ESI*0x4 + -0x20] */
    c->eip = 0x84ea61au; recomp_jump(c, 0x84ea61eu); return;
return; }
case 0x84ea61eu: {
    c->r[1] = shr32_f(c, c->r[1], 0x3u);  /* 084ea61e SHR ECX,0x3 */
    c->eip = 0x84ea61eu; recomp_jump(c, 0x84ea621u); return;
return; }
case 0x84ea621u: {
    {   /* 084ea621 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea621u; recomp_jump(c, 0x84ea623u); return;
return; }
case 0x84ea623u: {
    {   /* 084ea623 ADD EAX,0x10 */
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
    c->eip = 0x84ea623u; recomp_jump(c, 0x84ea626u); return;
return; }
case 0x84ea626u: {
    {   /* 084ea626 DEC EDX */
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
    c->eip = 0x84ea626u; recomp_jump(c, 0x84ea627u); return;
return; }
case 0x84ea627u: {
    if (!c->eflags_zf) { c->eip = 0x84ea627u; recomp_jump(c, 0x84ea615u); return; }  /* 084ea627 JNE 0x84ea615 */
    c->eip = 0x84ea627u; recomp_jump(c, 0x84ea629u); return;
return; }
case 0x84ea629u: {
    {   /* 084ea629 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea629u; recomp_jump(c, 0x84ea62bu); return;
return; }
case 0x84ea62bu: {
    {   /* 084ea62b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84ea62bu; recomp_jump(c, 0x84ea62cu); return;
return; }
case 0x84ea62cu: {
    {   /* 084ea62c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ea62cu; recomp_jump(c, 0x84ea62du); return;
return; }
case 0x84ea62du: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084ea62d LEAVE */
    c->eip = 0x84ea62du; recomp_jump(c, 0x84ea62eu); return;
return; }
case 0x84ea62eu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 084ea62e RET 0x8 */
return; }
case 0x84ea636u: {
    c->r[7] = c->r[7];  /* 084ea636 MOV EDI,EDI */
    c->eip = 0x84ea636u; recomp_jump(c, 0x84ea638u); return;
return; }
case 0x84ea638u: {
    {   /* 084ea638 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea638u; recomp_jump(c, 0x84ea639u); return;
return; }
case 0x84ea639u: {
    c->r[5] = c->r[4];  /* 084ea639 MOV EBP,ESP */
    c->eip = 0x84ea639u; recomp_jump(c, 0x84ea63bu); return;
return; }
case 0x84ea63bu: {
    {   /* 084ea63b SUB ESP,0x14c */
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
    c->eip = 0x84ea63bu; recomp_jump(c, 0x84ea641u); return;
return; }
case 0x84ea641u: {
    {   /* 084ea641 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84ea641u; recomp_jump(c, 0x84ea645u); return;
return; }
case 0x84ea645u: {
    if (c->eflags_zf) { c->eip = 0x84ea645u; recomp_jump(c, 0x84ea740u); return; }  /* 084ea645 JE 0x84ea740 */
    c->eip = 0x84ea645u; recomp_jump(c, 0x84ea64bu); return;
return; }
case 0x84ea64bu: {
    {   /* 084ea64b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea64bu; recomp_jump(c, 0x84ea64cu); return;
return; }
case 0x84ea64cu: {
    {   /* 084ea64c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea64cu; recomp_jump(c, 0x84ea64du); return;
return; }
case 0x84ea64du: {
    {   /* 084ea64d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea64du; recomp_jump(c, 0x84ea64eu); return;
return; }
case 0x84ea64eu: {
    {   /* 084ea64e PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea64eu; recomp_jump(c, 0x84ea650u); return;
return; }
case 0x84ea650u: {
    {   /* 084ea650 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea650u; recomp_jump(c, 0x84ea651u); return;
return; }
case 0x84ea651u: {
    {   /* 084ea651 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea651u; recomp_jump(c, 0x84ea653u); return;
return; }
case 0x84ea653u: {
    c->r[7] = (c->r[5] + 0xffffffb4u);  /* 084ea653 LEA EDI,dword ptr [EBP + -0x4c] */
    c->eip = 0x84ea653u; recomp_jump(c, 0x84ea656u); return;
return; }
case 0x84ea656u: {
    rep_stosd(c);  /* 084ea656 STOSD.REP */
    c->eip = 0x84ea656u; recomp_jump(c, 0x84ea658u); return;
return; }
case 0x84ea658u: {
    wr16((c->r[5] + 0xfffffffcu), c->fpu_cw);  /* 084ea658 FNSTCW word ptr [EBP + -0x4] */
    c->eip = 0x84ea658u; recomp_jump(c, 0x84ea65bu); return;
return; }
case 0x84ea65bu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084ea65b MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84ea65bu; recomp_jump(c, 0x84ea65eu); return;
return; }
case 0x84ea65eu: {
    {   /* 084ea65e OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea65eu; recomp_jump(c, 0x84ea663u); return;
return; }
case 0x84ea663u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084ea663 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84ea663u; recomp_jump(c, 0x84ea666u); return;
return; }
case 0x84ea666u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 084ea666 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x84ea666u; recomp_jump(c, 0x84ea669u); return;
return; }
case 0x84ea669u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084ea669 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84ea669u; recomp_jump(c, 0x84ea66cu); return;
return; }
default: __builtin_trap(); } }
void fn_084ea66c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea66cu: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 084ea66c MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea66cu; recomp_jump(c, 0x84ea66fu); return;
return; }
case 0x84ea66fu: {
    c->r[3] = (c->r[5] + 0xfffffeb4u);  /* 084ea66f LEA EBX,dword ptr [EBP + -0x14c] */
    c->eip = 0x84ea66fu; recomp_jump(c, 0x84ea675u); return;
return; }
case 0x84ea675u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 084ea675 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x84ea675u; recomp_jump(c, 0x84ea678u); return;
return; }
case 0x84ea678u: {
    {   /* 084ea678 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea678u; recomp_jump(c, 0x84ea67au); return;
return; }
case 0x84ea67au: {
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 084ea67a LEA ECX,dword ptr [EBP + -0x148] */
    c->eip = 0x84ea67au; recomp_jump(c, 0x84ea680u); return;
return; }
case 0x84ea680u: {
    c->r[0] = (c->r[2] + 0xcu);  /* 084ea680 LEA EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x84ea680u; recomp_jump(c, 0x84ea683u); return;
return; }
case 0x84ea683u: {
    {   /* 084ea683 SUB EBX,EDX */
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
    c->eip = 0x84ea683u; recomp_jump(c, 0x84ea685u); return;
return; }
case 0x84ea685u: {
    c->r[6] = rd32((c->r[0] + 0xfffffff4u));  /* 084ea685 MOV ESI,dword ptr [EAX + -0xc] */
    c->eip = 0x84ea685u; recomp_jump(c, 0x84ea688u); return;
return; }
case 0x84ea688u: {
    c->r[2] = c->r[7];  /* 084ea688 MOV EDX,EDI */
    c->eip = 0x84ea688u; recomp_jump(c, 0x84ea68au); return;
return; }
case 0x84ea68au: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 084ea68a SHL EDX,0x2 */
    c->eip = 0x84ea68au; recomp_jump(c, 0x84ea68du); return;
return; }
case 0x84ea68du: {
    fpush(c, (double)rdf32((c->r[5] + c->r[2] + 0xffffffb4u)));  /* 084ea68d FLD float ptr [EBP + EDX*0x1 + -0x4c] */
    c->eip = 0x84ea68du; recomp_jump(c, 0x84ea691u); return;
return; }
case 0x84ea691u: {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 084ea691 MOV dword ptr [ECX + -0x4],ESI */
    c->eip = 0x84ea691u; recomp_jump(c, 0x84ea694u); return;
return; }
case 0x84ea694u: {
    {   /* 084ea694 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea694u; recomp_jump(c, 0x84ea696u); return;
return; }
case 0x84ea696u: {
    c->r[6] = rd32((c->r[0] + 0xfffffff8u));  /* 084ea696 MOV ESI,dword ptr [EAX + -0x8] */
    c->eip = 0x84ea696u; recomp_jump(c, 0x84ea699u); return;
return; }
case 0x84ea699u: {
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 084ea699 MOV dword ptr [ECX],ESI */
    c->eip = 0x84ea699u; recomp_jump(c, 0x84ea69bu); return;
return; }
case 0x84ea69bu: {
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 084ea69b MOV ESI,dword ptr [EAX + -0x4] */
    c->eip = 0x84ea69bu; recomp_jump(c, 0x84ea69eu); return;
return; }
case 0x84ea69eu: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 084ea69e FST float ptr [EBP + -0x4] */
    c->eip = 0x84ea69eu; recomp_jump(c, 0x84ea6a1u); return;
return; }
case 0x84ea6a1u: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[6]));  /* 084ea6a1 MOV dword ptr [ECX + 0x4],ESI */
    c->eip = 0x84ea6a1u; recomp_jump(c, 0x84ea6a4u); return;
return; }
case 0x84ea6a4u: {
    {   /* 084ea6a4 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea6a4u; recomp_jump(c, 0x84ea6aau); return;
return; }
case 0x84ea6aau: {
    {   /* 084ea6aa FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea6aau; recomp_jump(c, 0x84ea6adu); return;
return; }
case 0x84ea6adu: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 084ea6ad FLD float ptr [EBP + 0xc] */
    c->eip = 0x84ea6adu; recomp_jump(c, 0x84ea6b0u); return;
return; }
case 0x84ea6b0u: {
    {   /* 084ea6b0 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84ea6b0u; recomp_jump(c, 0x84ea6b3u); return;
return; }
case 0x84ea6b3u: {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 084ea6b3 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x84ea6b3u; recomp_jump(c, 0x84ea6b6u); return;
return; }
case 0x84ea6b6u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 084ea6b6 MOV dword ptr [EBP + 0xc],ESI */
    c->eip = 0x84ea6b6u; recomp_jump(c, 0x84ea6b9u); return;
return; }
case 0x84ea6b9u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084ea6b9 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84ea6b9u; recomp_jump(c, 0x84ea6bcu); return;
return; }
case 0x84ea6bcu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 084ea6bc MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x84ea6bcu; recomp_jump(c, 0x84ea6bfu); return;
return; }
case 0x84ea6bfu: {
    {   /* 084ea6bf AND dword ptr [EBP + 0xc],0x3 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x3u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea6bfu; recomp_jump(c, 0x84ea6c3u); return;
return; }
case 0x84ea6c3u: {
    {   /* 084ea6c3 CMP dword ptr [EBP + 0xc],0x3 */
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
    c->eip = 0x84ea6c3u; recomp_jump(c, 0x84ea6c7u); return;
return; }
case 0x84ea6c7u: {
    wrf32((c->r[3] + c->r[0]), fto_float(c, ST(c, 0)));  /* 084ea6c7 FST float ptr [EBX + EAX*0x1] */
    c->eip = 0x84ea6c7u; recomp_jump(c, 0x84ea6cau); return;
return; }
case 0x84ea6cau: {
    {   /* 084ea6ca FSUBR float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x84ea6cau; recomp_jump(c, 0x84ea6cdu); return;
return; }
case 0x84ea6cdu: {
    if (c->eflags_zf) { c->eip = 0x84ea6cdu; recomp_jump(c, 0x84ea6dfu); return; }  /* 084ea6cd JE 0x84ea6df */
    c->eip = 0x84ea6cdu; recomp_jump(c, 0x84ea6cfu); return;
return; }
case 0x84ea6cfu: {
    fpush(c, (double)rdf32(0x840786cu));  /* 084ea6cf FLD float ptr [0x840786c] */
    c->eip = 0x84ea6cfu; recomp_jump(c, 0x84ea6d5u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea6d5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea6d5u: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffb8u);  /* 084ea6d5 LEA ESI,dword ptr [EBP + EDX*0x1 + -0x48] */
    c->eip = 0x84ea6d5u; recomp_jump(c, 0x84ea6d9u); return;
return; }
case 0x84ea6d9u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea6d9 FMUL ST1 */
    c->eip = 0x84ea6d9u; recomp_jump(c, 0x84ea6dbu); return;
return; }
case 0x84ea6dbu: {
    {   /* 084ea6db FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea6dbu; recomp_jump(c, 0x84ea6ddu); return;
return; }
case 0x84ea6ddu: {
    {   /* 084ea6dd FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea6ddu; recomp_jump(c, 0x84ea6dfu); return;
return; }
case 0x84ea6dfu: {
    {   /* 084ea6df CMP EDI,0xc */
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
    c->eip = 0x84ea6dfu; recomp_jump(c, 0x84ea6e2u); return;
return; }
case 0x84ea6e2u: {
    if (!c->eflags_cf) { c->eip = 0x84ea6e2u; recomp_jump(c, 0x84ea720u); return; }  /* 084ea6e2 JAE 0x84ea720 */
    c->eip = 0x84ea6e2u; recomp_jump(c, 0x84ea6e4u); return;
return; }
case 0x84ea6e4u: {
    {   /* 084ea6e4 CMP dword ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x84ea6e4u; recomp_jump(c, 0x84ea6e8u); return;
return; }
case 0x84ea6e8u: {
    if (c->eflags_zf) { c->eip = 0x84ea6e8u; recomp_jump(c, 0x84ea6fau); return; }  /* 084ea6e8 JE 0x84ea6fa */
    c->eip = 0x84ea6e8u; recomp_jump(c, 0x84ea6eau); return;
return; }
case 0x84ea6eau: {
    fpush(c, (double)rdf32(0x840538cu));  /* 084ea6ea FLD float ptr [0x840538c] */
    c->eip = 0x84ea6eau; recomp_jump(c, 0x84ea6f0u); return;
return; }
case 0x84ea6f0u: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffc0u);  /* 084ea6f0 LEA ESI,dword ptr [EBP + EDX*0x1 + -0x40] */
    c->eip = 0x84ea6f0u; recomp_jump(c, 0x84ea6f4u); return;
return; }
case 0x84ea6f4u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea6f4 FMUL ST1 */
    c->eip = 0x84ea6f4u; recomp_jump(c, 0x84ea6f6u); return;
return; }
case 0x84ea6f6u: {
    {   /* 084ea6f6 FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea6f6u; recomp_jump(c, 0x84ea6f8u); return;
return; }
case 0x84ea6f8u: {
    {   /* 084ea6f8 FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea6f8u; recomp_jump(c, 0x84ea6fau); return;
return; }
case 0x84ea6fau: {
    {   /* 084ea6fa CMP dword ptr [EBP + 0xc],0x3 */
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
    c->eip = 0x84ea6fau; recomp_jump(c, 0x84ea6feu); return;
return; }
case 0x84ea6feu: {
    fpush(c, (double)rdf32(0x84054ccu));  /* 084ea6fe FLD float ptr [0x84054cc] */
    c->eip = 0x84ea6feu; recomp_jump(c, 0x84ea704u); return;
return; }
case 0x84ea704u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea704 FMUL ST1 */
    c->eip = 0x84ea704u; recomp_jump(c, 0x84ea706u); return;
return; }
case 0x84ea706u: {
    c->r[6] = (c->r[5] + c->r[2] + 0xffffffc4u);  /* 084ea706 LEA ESI,dword ptr [EBP + EDX*0x1 + -0x3c] */
    c->eip = 0x84ea706u; recomp_jump(c, 0x84ea70au); return;
return; }
case 0x84ea70au: {
    {   /* 084ea70a FADD float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea70au; recomp_jump(c, 0x84ea70cu); return;
return; }
case 0x84ea70cu: {
    {   /* 084ea70c FSTP float ptr [ESI] */
        wrf32(c->r[6], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea70cu; recomp_jump(c, 0x84ea70eu); return;
return; }
case 0x84ea70eu: {
    if (c->eflags_zf) { c->eip = 0x84ea70eu; recomp_jump(c, 0x84ea720u); return; }  /* 084ea70e JE 0x84ea720 */
    c->eip = 0x84ea70eu; recomp_jump(c, 0x84ea710u); return;
return; }
case 0x84ea710u: {
    {   /* 084ea710 FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea710u; recomp_jump(c, 0x84ea716u); return;
return; }
case 0x84ea716u: {
    c->r[2] = (c->r[5] + c->r[2] + 0xffffffc8u);  /* 084ea716 LEA EDX,dword ptr [EBP + EDX*0x1 + -0x38] */
    c->eip = 0x84ea716u; recomp_jump(c, 0x84ea71au); return;
return; }
case 0x84ea71au: {
    {   /* 084ea71a FADD float ptr [EDX] */
        double v_ = (double)rdf32(c->r[2]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea71au; recomp_jump(c, 0x84ea71cu); return;
return; }
case 0x84ea71cu: {
    {   /* 084ea71c FSTP float ptr [EDX] */
        wrf32(c->r[2], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea71cu; recomp_jump(c, 0x84ea71eu); return;
return; }
case 0x84ea71eu: {
    c->eip = 0x84ea71eu; recomp_jump(c, 0x84ea722u); return;  /* 084ea71e JMP 0x84ea722 */
return; }
case 0x84ea720u: {
    fdrop(c);  /* 084ea720 FSTP ST0 */
    c->eip = 0x84ea720u; recomp_jump(c, 0x84ea722u); return;
return; }
case 0x84ea722u: {
    {   /* 084ea722 INC EDI */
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
    c->eip = 0x84ea722u; recomp_jump(c, 0x84ea723u); return;
return; }
case 0x84ea723u: {
    {   /* 084ea723 ADD ECX,0x10 */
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
    c->eip = 0x84ea723u; recomp_jump(c, 0x84ea726u); return;
return; }
case 0x84ea726u: {
    {   /* 084ea726 ADD EAX,0x10 */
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
    c->eip = 0x84ea726u; recomp_jump(c, 0x84ea729u); return;
return; }
case 0x84ea729u: {
    {   /* 084ea729 CMP EDI,0x10 */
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
    c->eip = 0x84ea729u; recomp_jump(c, 0x84ea72cu); return;
return; }
case 0x84ea72cu: {
    if (c->eflags_cf) { c->eip = 0x84ea72cu; recomp_jump(c, 0x84ea685u); return; }  /* 084ea72c JB 0x84ea685 */
    c->eip = 0x84ea72cu; recomp_jump(c, 0x84ea732u); return;
return; }
case 0x84ea732u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff4u)));  /* 084ea732 FLDCW word ptr [EBP + -0xc] */
    c->eip = 0x84ea732u; recomp_jump(c, 0x84ea735u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea735(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea735u: {
    {   /* 084ea735 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84ea735u; recomp_jump(c, 0x84ea736u); return;
return; }
case 0x84ea736u: {
    {   /* 084ea736 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ea736u; recomp_jump(c, 0x84ea737u); return;
return; }
case 0x84ea737u: {
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 084ea737 LEA EAX,dword ptr [EBP + -0x14c] */
    c->eip = 0x84ea737u; recomp_jump(c, 0x84ea73du); return;
return; }
case 0x84ea73du: {
    {   /* 084ea73d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84ea73du; recomp_jump(c, 0x84ea73eu); return;
return; }
case 0x84ea73eu: {
    c->eip = 0x84ea73eu; recomp_jump(c, 0x84ea743u); return;  /* 084ea73e JMP 0x84ea743 */
return; }
case 0x84ea740u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ea740 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea740u; recomp_jump(c, 0x84ea743u); return;
return; }
case 0x84ea743u: {
    {   /* 084ea743 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea743u; recomp_jump(c, 0x84ea746u); return;
return; }
case 0x84ea746u: {
    {   /* 084ea746 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea746u; recomp_jump(c, 0x84ea748u); return;
return; }
case 0x84ea748u: {
    {   /* 084ea748 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea748u; recomp_jump(c, 0x84ea74bu); return;
return; }
case 0x84ea74bu: {
    {   /* 084ea74b CALL 0x84e99ca */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea750u);
        recomp_call(c, 0x84e99cau);
    }
    c->eip = 0x84ea74bu; recomp_jump(c, 0x84ea750u); return;
return; }
case 0x84ea750u: {
    {   /* 084ea750 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea750u; recomp_jump(c, 0x84ea752u); return;
return; }
case 0x84ea752u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84ea752u; recomp_jump(c, 0x84ea756u); return; }  /* 084ea752 JL 0x84ea756 */
    c->eip = 0x84ea752u; recomp_jump(c, 0x84ea754u); return;
return; }
case 0x84ea754u: {
    {   /* 084ea754 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea754u; recomp_jump(c, 0x84ea756u); return;
return; }
case 0x84ea756u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084ea756 LEAVE */
    c->eip = 0x84ea756u; recomp_jump(c, 0x84ea757u); return;
return; }
case 0x84ea757u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 084ea757 RET 0xc */
return; }
case 0x84ea75fu: {
    c->r[7] = c->r[7];  /* 084ea75f MOV EDI,EDI */
    c->eip = 0x84ea75fu; recomp_jump(c, 0x84ea761u); return;
return; }
case 0x84ea761u: {
    {   /* 084ea761 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea761u; recomp_jump(c, 0x84ea762u); return;
return; }
case 0x84ea762u: {
    c->r[5] = c->r[4];  /* 084ea762 MOV EBP,ESP */
    c->eip = 0x84ea762u; recomp_jump(c, 0x84ea764u); return;
return; }
case 0x84ea764u: {
    {   /* 084ea764 SUB ESP,0x50 */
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
    c->eip = 0x84ea764u; recomp_jump(c, 0x84ea767u); return;
return; }
case 0x84ea767u: {
    {   /* 084ea767 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea767u; recomp_jump(c, 0x84ea768u); return;
return; }
case 0x84ea768u: {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 084ea768 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea768u; recomp_jump(c, 0x84ea76bu); return;
return; }
case 0x84ea76bu: {
    {   /* 084ea76b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea76bu; recomp_jump(c, 0x84ea76du); return;
return; }
case 0x84ea76du: {
    {   /* 084ea76d CMP dword ptr [EBP + 0x10],EDX */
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
    c->eip = 0x84ea76du; recomp_jump(c, 0x84ea770u); return;
return; }
case 0x84ea770u: {
    {   /* 084ea770 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea770u; recomp_jump(c, 0x84ea771u); return;
return; }
case 0x84ea771u: {
    {   /* 084ea771 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea771u; recomp_jump(c, 0x84ea772u); return;
return; }
case 0x84ea772u: {
    wr32(c->r[3], (uint32_t)(c->r[2]));  /* 084ea772 MOV dword ptr [EBX],EDX */
    c->eip = 0x84ea772u; recomp_jump(c, 0x84ea774u); return;
return; }
case 0x84ea774u: {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[2]));  /* 084ea774 MOV dword ptr [EBX + 0x4],EDX */
    c->eip = 0x84ea774u; recomp_jump(c, 0x84ea777u); return;
return; }
case 0x84ea777u: {
    if (c->eflags_zf) { c->eip = 0x84ea777u; recomp_jump(c, 0x84ea783u); return; }  /* 084ea777 JE 0x84ea783 */
    c->eip = 0x84ea777u; recomp_jump(c, 0x84ea779u); return;
return; }
case 0x84ea779u: {
    {   /* 084ea779 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea779u; recomp_jump(c, 0x84ea77bu); return;
return; }
case 0x84ea77bu: {
    {   /* 084ea77b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea77bu; recomp_jump(c, 0x84ea77cu); return;
return; }
case 0x84ea77cu: {
    {   /* 084ea77c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea77cu; recomp_jump(c, 0x84ea77eu); return;
return; }
case 0x84ea77eu: {
    c->r[7] = (c->r[5] + 0xffffffb0u);  /* 084ea77e LEA EDI,dword ptr [EBP + -0x50] */
    c->eip = 0x84ea77eu; recomp_jump(c, 0x84ea781u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea781(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea781u: {
    rep_stosd(c);  /* 084ea781 STOSD.REP */
    c->eip = 0x84ea781u; recomp_jump(c, 0x84ea783u); return;
return; }
case 0x84ea783u: {
    wr16((c->r[5] + 0x8u), c->fpu_cw);  /* 084ea783 FNSTCW word ptr [EBP + 0x8] */
    c->eip = 0x84ea783u; recomp_jump(c, 0x84ea786u); return;
return; }
case 0x84ea786u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084ea786 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea786u; recomp_jump(c, 0x84ea789u); return;
return; }
case 0x84ea789u: {
    {   /* 084ea789 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea789u; recomp_jump(c, 0x84ea78eu); return;
return; }
case 0x84ea78eu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084ea78e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84ea78eu; recomp_jump(c, 0x84ea791u); return;
return; }
case 0x84ea791u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffcu)));  /* 084ea791 FLDCW word ptr [EBP + -0x4] */
    c->eip = 0x84ea791u; recomp_jump(c, 0x84ea794u); return;
return; }
case 0x84ea794u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084ea794 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea794u; recomp_jump(c, 0x84ea797u); return;
return; }
case 0x84ea797u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 084ea797 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x84ea797u; recomp_jump(c, 0x84ea79au); return;
return; }
case 0x84ea79au: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ea79a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea79au; recomp_jump(c, 0x84ea79du); return;
return; }
case 0x84ea79du: {
    {   /* 084ea79d ADD EAX,0xc */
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
    c->eip = 0x84ea79du; recomp_jump(c, 0x84ea7a0u); return;
return; }
case 0x84ea7a0u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084ea7a0 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84ea7a0u; recomp_jump(c, 0x84ea7a3u); return;
return; }
case 0x84ea7a3u: {
    {   /* 084ea7a3 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84ea7a3u; recomp_jump(c, 0x84ea7a7u); return;
return; }
case 0x84ea7a7u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084ea7a7 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84ea7a7u; recomp_jump(c, 0x84ea7aau); return;
return; }
case 0x84ea7aau: {
    c->r[0] = rd32(c->r[0]);  /* 084ea7aa MOV EAX,dword ptr [EAX] */
    c->eip = 0x84ea7aau; recomp_jump(c, 0x84ea7acu); return;
return; }
case 0x84ea7acu: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 084ea7ac MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x84ea7acu; recomp_jump(c, 0x84ea7afu); return;
return; }
case 0x84ea7afu: {
    if (c->eflags_zf) { c->eip = 0x84ea7afu; recomp_jump(c, 0x84ea7bbu); return; }  /* 084ea7af JE 0x84ea7bb */
    c->eip = 0x84ea7afu; recomp_jump(c, 0x84ea7b1u); return;
return; }
case 0x84ea7b1u: {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 084ea7b1 FLD float ptr [EBP + 0x8] */
    c->eip = 0x84ea7b1u; recomp_jump(c, 0x84ea7b4u); return;
return; }
case 0x84ea7b4u: {
    {   /* 084ea7b4 FADD float ptr [EBP + EDX*0x4 + -0x50] */
        double v_ = (double)rdf32((c->r[5] + c->r[2] * 4u + 0xffffffb0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea7b4u; recomp_jump(c, 0x84ea7b8u); return;
return; }
case 0x84ea7b8u: {
    {   /* 084ea7b8 FSTP float ptr [EBP + 0x8] */
        wrf32((c->r[5] + 0x8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea7b8u; recomp_jump(c, 0x84ea7bbu); return;
return; }
case 0x84ea7bbu: {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 084ea7bb FLD float ptr [EBP + 0x8] */
    c->eip = 0x84ea7bbu; recomp_jump(c, 0x84ea7beu); return;
return; }
case 0x84ea7beu: {
    {   /* 084ea7be FMUL float ptr [0x8405368] */
        double v_ = (double)rdf32(0x8405368u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea7beu; recomp_jump(c, 0x84ea7c4u); return;
return; }
case 0x84ea7c4u: {
    {   /* 084ea7c4 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea7c4u; recomp_jump(c, 0x84ea7cau); return;
return; }
case 0x84ea7cau: {
    {   /* 084ea7ca FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea7cau; recomp_jump(c, 0x84ea7cdu); return;
return; }
case 0x84ea7cdu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084ea7cd FLD float ptr [EBP + -0x8] */
    c->eip = 0x84ea7cdu; recomp_jump(c, 0x84ea7d0u); return;
return; }
case 0x84ea7d0u: {
    {   /* 084ea7d0 FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84ea7d0u; recomp_jump(c, 0x84ea7d3u); return;
return; }
case 0x84ea7d3u: {
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 084ea7d3 MOV ESI,dword ptr [EBP + -0xc] */
    c->eip = 0x84ea7d3u; recomp_jump(c, 0x84ea7d6u); return;
return; }
case 0x84ea7d6u: {
    c->r[0] = c->r[2];  /* 084ea7d6 MOV EAX,EDX */
    c->eip = 0x84ea7d6u; recomp_jump(c, 0x84ea7d8u); return;
return; }
case 0x84ea7d8u: {
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 084ea7d8 SHR EAX,0x3 */
    c->eip = 0x84ea7d8u; recomp_jump(c, 0x84ea7dbu); return;
return; }
case 0x84ea7dbu: {
    c->r[1] = (c->r[3] + c->r[0] * 4u);  /* 084ea7db LEA ECX,dword ptr [EBX + EAX*0x4] */
    c->eip = 0x84ea7dbu; recomp_jump(c, 0x84ea7deu); return;
return; }
case 0x84ea7deu: {
    c->r[0] = rd32(c->r[1]);  /* 084ea7de MOV EAX,dword ptr [ECX] */
    c->eip = 0x84ea7deu; recomp_jump(c, 0x84ea7e0u); return;
return; }
case 0x84ea7e0u: {
    c->r[7] = c->r[6];  /* 084ea7e0 MOV EDI,ESI */
    c->eip = 0x84ea7e0u; recomp_jump(c, 0x84ea7e2u); return;
return; }
case 0x84ea7e2u: {
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 084ea7e2 SHR EAX,0x4 */
    c->eip = 0x84ea7e2u; recomp_jump(c, 0x84ea7e5u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea7e5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea7e5u: {
    c->r[7] = shl32_f(c, c->r[7], 0x1cu);  /* 084ea7e5 SHL EDI,0x1c */
    c->eip = 0x84ea7e5u; recomp_jump(c, 0x84ea7e8u); return;
return; }
case 0x84ea7e8u: {
    {   /* 084ea7e8 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea7e8u; recomp_jump(c, 0x84ea7eau); return;
return; }
case 0x84ea7eau: {
    {   /* 084ea7ea CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84ea7eau; recomp_jump(c, 0x84ea7eeu); return;
return; }
case 0x84ea7eeu: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 084ea7ee MOV dword ptr [ECX],EAX */
    c->eip = 0x84ea7eeu; recomp_jump(c, 0x84ea7f0u); return;
return; }
case 0x84ea7f0u: {
    if (c->eflags_zf) { c->eip = 0x84ea7f0u; recomp_jump(c, 0x84ea865u); return; }  /* 084ea7f0 JE 0x84ea865 */
    c->eip = 0x84ea7f0u; recomp_jump(c, 0x84ea7f2u); return;
return; }
case 0x84ea7f2u: {
    {   /* 084ea7f2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea7f2u; recomp_jump(c, 0x84ea7f4u); return;
return; }
case 0x84ea7f4u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 084ea7f4 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x84ea7f4u; recomp_jump(c, 0x84ea7f7u); return;
return; }
case 0x84ea7f7u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 084ea7f7 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x84ea7f7u; recomp_jump(c, 0x84ea7fau); return;
return; }
case 0x84ea7fau: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x84ea7fau; recomp_jump(c, 0x84ea802u); return; }  /* 084ea7fa JGE 0x84ea802 */
    c->eip = 0x84ea7fau; recomp_jump(c, 0x84ea7fcu); return;
return; }
case 0x84ea7fcu: {
    {   /* 084ea7fc FADD float ptr [0x840130c] */
        double v_ = (double)rdf32(0x840130cu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea7fcu; recomp_jump(c, 0x84ea802u); return;
return; }
case 0x84ea802u: {
    {   /* 084ea802 FMUL float ptr [0x8405548] */
        double v_ = (double)rdf32(0x8405548u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea802u; recomp_jump(c, 0x84ea808u); return;
return; }
case 0x84ea808u: {
    c->r[6] = c->r[2];  /* 084ea808 MOV ESI,EDX */
    c->eip = 0x84ea808u; recomp_jump(c, 0x84ea80au); return;
return; }
case 0x84ea80au: {
    {   /* 084ea80a AND ESI,0x3 */
        uint32_t r_ = (c->r[6] & 0x3u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea80au; recomp_jump(c, 0x84ea80du); return;
return; }
case 0x84ea80du: {
    {   /* 084ea80d CMP ESI,0x3 */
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
    c->eip = 0x84ea80du; recomp_jump(c, 0x84ea810u); return;
return; }
case 0x84ea810u: {
    {   /* 084ea810 FSUBR float ptr [EBP + 0x8] */
        double v_ = (double)rdf32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x84ea810u; recomp_jump(c, 0x84ea813u); return;
return; }
case 0x84ea813u: {
    if (c->eflags_zf) { c->eip = 0x84ea813u; recomp_jump(c, 0x84ea825u); return; }  /* 084ea813 JE 0x84ea825 */
    c->eip = 0x84ea813u; recomp_jump(c, 0x84ea815u); return;
return; }
case 0x84ea815u: {
    fpush(c, (double)rdf32(0x840786cu));  /* 084ea815 FLD float ptr [0x840786c] */
    c->eip = 0x84ea815u; recomp_jump(c, 0x84ea81bu); return;
return; }
case 0x84ea81bu: {
    c->r[0] = (c->r[5] + c->r[2] * 4u + 0xffffffb4u);  /* 084ea81b LEA EAX,dword ptr [EBP + EDX*0x4 + -0x4c] */
    c->eip = 0x84ea81bu; recomp_jump(c, 0x84ea81fu); return;
return; }
case 0x84ea81fu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea81f FMUL ST1 */
    c->eip = 0x84ea81fu; recomp_jump(c, 0x84ea821u); return;
return; }
case 0x84ea821u: {
    {   /* 084ea821 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea821u; recomp_jump(c, 0x84ea823u); return;
return; }
case 0x84ea823u: {
    {   /* 084ea823 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea823u; recomp_jump(c, 0x84ea825u); return;
return; }
case 0x84ea825u: {
    {   /* 084ea825 CMP EDX,0xc */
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
    c->eip = 0x84ea825u; recomp_jump(c, 0x84ea828u); return;
return; }
case 0x84ea828u: {
    if (!c->eflags_cf) { c->eip = 0x84ea828u; recomp_jump(c, 0x84ea863u); return; }  /* 084ea828 JAE 0x84ea863 */
    c->eip = 0x84ea828u; recomp_jump(c, 0x84ea82au); return;
return; }
case 0x84ea82au: {
    {   /* 084ea82a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea82au; recomp_jump(c, 0x84ea82cu); return;
return; }
case 0x84ea82cu: {
    if (c->eflags_zf) { c->eip = 0x84ea82cu; recomp_jump(c, 0x84ea83eu); return; }  /* 084ea82c JE 0x84ea83e */
    c->eip = 0x84ea82cu; recomp_jump(c, 0x84ea82eu); return;
return; }
case 0x84ea82eu: {
    fpush(c, (double)rdf32(0x840538cu));  /* 084ea82e FLD float ptr [0x840538c] */
    c->eip = 0x84ea82eu; recomp_jump(c, 0x84ea834u); return;
return; }
case 0x84ea834u: {
    c->r[0] = (c->r[5] + c->r[2] * 4u + 0xffffffbcu);  /* 084ea834 LEA EAX,dword ptr [EBP + EDX*0x4 + -0x44] */
    c->eip = 0x84ea834u; recomp_jump(c, 0x84ea838u); return;
return; }
case 0x84ea838u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea838 FMUL ST1 */
    c->eip = 0x84ea838u; recomp_jump(c, 0x84ea83au); return;
return; }
case 0x84ea83au: {
    {   /* 084ea83a FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea83au; recomp_jump(c, 0x84ea83cu); return;
return; }
case 0x84ea83cu: {
    {   /* 084ea83c FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea83cu; recomp_jump(c, 0x84ea83eu); return;
return; }
case 0x84ea83eu: {
    {   /* 084ea83e CMP ESI,0x3 */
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
    c->eip = 0x84ea83eu; recomp_jump(c, 0x84ea841u); return;
return; }
case 0x84ea841u: {
    fpush(c, (double)rdf32(0x84054ccu));  /* 084ea841 FLD float ptr [0x84054cc] */
    c->eip = 0x84ea841u; recomp_jump(c, 0x84ea847u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea847(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea847u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea847 FMUL ST1 */
    c->eip = 0x84ea847u; recomp_jump(c, 0x84ea849u); return;
return; }
case 0x84ea849u: {
    c->r[1] = (c->r[5] + c->r[2] * 4u + 0xffffffc0u);  /* 084ea849 LEA ECX,dword ptr [EBP + EDX*0x4 + -0x40] */
    c->eip = 0x84ea849u; recomp_jump(c, 0x84ea84du); return;
return; }
case 0x84ea84du: {
    {   /* 084ea84d FADD float ptr [ECX] */
        double v_ = (double)rdf32(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea84du; recomp_jump(c, 0x84ea84fu); return;
return; }
case 0x84ea84fu: {
    {   /* 084ea84f FSTP float ptr [ECX] */
        wrf32(c->r[1], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea84fu; recomp_jump(c, 0x84ea851u); return;
return; }
case 0x84ea851u: {
    if (c->eflags_zf) { c->eip = 0x84ea851u; recomp_jump(c, 0x84ea863u); return; }  /* 084ea851 JE 0x84ea863 */
    c->eip = 0x84ea851u; recomp_jump(c, 0x84ea853u); return;
return; }
case 0x84ea853u: {
    {   /* 084ea853 FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea853u; recomp_jump(c, 0x84ea859u); return;
return; }
case 0x84ea859u: {
    c->r[0] = (c->r[5] + c->r[2] * 4u + 0xffffffc4u);  /* 084ea859 LEA EAX,dword ptr [EBP + EDX*0x4 + -0x3c] */
    c->eip = 0x84ea859u; recomp_jump(c, 0x84ea85du); return;
return; }
case 0x84ea85du: {
    {   /* 084ea85d FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea85du; recomp_jump(c, 0x84ea85fu); return;
return; }
case 0x84ea85fu: {
    {   /* 084ea85f FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea85fu; recomp_jump(c, 0x84ea861u); return;
return; }
case 0x84ea861u: {
    c->eip = 0x84ea861u; recomp_jump(c, 0x84ea865u); return;  /* 084ea861 JMP 0x84ea865 */
return; }
case 0x84ea863u: {
    fdrop(c);  /* 084ea863 FSTP ST0 */
    c->eip = 0x84ea863u; recomp_jump(c, 0x84ea865u); return;
return; }
case 0x84ea865u: {
    {   /* 084ea865 ADD dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x84ea865u; recomp_jump(c, 0x84ea869u); return;
return; }
case 0x84ea869u: {
    {   /* 084ea869 INC EDX */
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
    c->eip = 0x84ea869u; recomp_jump(c, 0x84ea86au); return;
return; }
case 0x84ea86au: {
    {   /* 084ea86a CMP EDX,0x10 */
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
    c->eip = 0x84ea86au; recomp_jump(c, 0x84ea86du); return;
return; }
case 0x84ea86du: {
    if (c->eflags_cf) { c->eip = 0x84ea86du; recomp_jump(c, 0x84ea7a3u); return; }  /* 084ea86d JB 0x84ea7a3 */
    c->eip = 0x84ea86du; recomp_jump(c, 0x84ea873u); return;
return; }
case 0x84ea873u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff0u)));  /* 084ea873 FLDCW word ptr [EBP + -0x10] */
    c->eip = 0x84ea873u; recomp_jump(c, 0x84ea876u); return;
return; }
case 0x84ea876u: {
    {   /* 084ea876 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea876u; recomp_jump(c, 0x84ea879u); return;
return; }
case 0x84ea879u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ea879 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea879u; recomp_jump(c, 0x84ea87cu); return;
return; }
case 0x84ea87cu: {
    {   /* 084ea87c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea87cu; recomp_jump(c, 0x84ea87eu); return;
return; }
case 0x84ea87eu: {
    {   /* 084ea87e ADD EBX,0x8 */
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
    c->eip = 0x84ea87eu; recomp_jump(c, 0x84ea881u); return;
return; }
case 0x84ea881u: {
    {   /* 084ea881 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea881u; recomp_jump(c, 0x84ea882u); return;
return; }
case 0x84ea882u: {
    {   /* 084ea882 CALL 0x84e99ca */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea887u);
        recomp_call(c, 0x84e99cau);
    }
    c->eip = 0x84ea882u; recomp_jump(c, 0x84ea887u); return;
return; }
case 0x84ea887u: {
    {   /* 084ea887 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84ea887u; recomp_jump(c, 0x84ea888u); return;
return; }
case 0x84ea888u: {
    {   /* 084ea888 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x84ea888u; recomp_jump(c, 0x84ea889u); return;
return; }
case 0x84ea889u: {
    {   /* 084ea889 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x84ea889u; recomp_jump(c, 0x84ea88au); return;
return; }
case 0x84ea88au: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 084ea88a LEAVE */
    c->eip = 0x84ea88au; recomp_jump(c, 0x84ea88bu); return;
return; }
case 0x84ea88bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 084ea88b RET 0xc */
return; }
case 0x84ea893u: {
    c->r[7] = c->r[7];  /* 084ea893 MOV EDI,EDI */
    c->eip = 0x84ea893u; recomp_jump(c, 0x84ea895u); return;
return; }
case 0x84ea895u: {
    {   /* 084ea895 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea895u; recomp_jump(c, 0x84ea896u); return;
return; }
case 0x84ea896u: {
    c->r[5] = c->r[4];  /* 084ea896 MOV EBP,ESP */
    c->eip = 0x84ea896u; recomp_jump(c, 0x84ea898u); return;
return; }
case 0x84ea898u: {
    {   /* 084ea898 SUB ESP,0xa0 */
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
    c->eip = 0x84ea898u; recomp_jump(c, 0x84ea89eu); return;
return; }
case 0x84ea89eu: {
    {   /* 084ea89e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea89eu; recomp_jump(c, 0x84ea89fu); return;
return; }
default: __builtin_trap(); } }
void fn_084ea89f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea89fu: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 084ea89f MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea89fu; recomp_jump(c, 0x84ea8a2u); return;
return; }
case 0x84ea8a2u: {
    {   /* 084ea8a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea8a2u; recomp_jump(c, 0x84ea8a3u); return;
return; }
case 0x84ea8a3u: {
    c->r[2] = (c->r[3] + 0xcu);  /* 084ea8a3 LEA EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x84ea8a3u; recomp_jump(c, 0x84ea8a6u); return;
return; }
case 0x84ea8a6u: {
    c->r[0] = rd32(c->r[2]);  /* 084ea8a6 MOV EAX,dword ptr [EDX] */
    c->eip = 0x84ea8a6u; recomp_jump(c, 0x84ea8a8u); return;
return; }
case 0x84ea8a8u: {
    {   /* 084ea8a8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea8a8u; recomp_jump(c, 0x84ea8aau); return;
return; }
case 0x84ea8aau: {
    {   /* 084ea8aa CMP dword ptr [EBP + 0x10],ESI */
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
    c->eip = 0x84ea8aau; recomp_jump(c, 0x84ea8adu); return;
return; }
case 0x84ea8adu: {
    {   /* 084ea8ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea8adu; recomp_jump(c, 0x84ea8aeu); return;
return; }
case 0x84ea8aeu: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 084ea8ae MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x84ea8aeu; recomp_jump(c, 0x84ea8b1u); return;
return; }
case 0x84ea8b1u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 084ea8b1 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x84ea8b1u; recomp_jump(c, 0x84ea8b4u); return;
return; }
case 0x84ea8b4u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 084ea8b4 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x84ea8b4u; recomp_jump(c, 0x84ea8b7u); return;
return; }
case 0x84ea8b7u: {
    if (c->eflags_zf) { c->eip = 0x84ea8b7u; recomp_jump(c, 0x84ea8c6u); return; }  /* 084ea8b7 JE 0x84ea8c6 */
    c->eip = 0x84ea8b7u; recomp_jump(c, 0x84ea8b9u); return;
return; }
case 0x84ea8b9u: {
    {   /* 084ea8b9 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea8b9u; recomp_jump(c, 0x84ea8bbu); return;
return; }
case 0x84ea8bbu: {
    {   /* 084ea8bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x84ea8bbu; recomp_jump(c, 0x84ea8bcu); return;
return; }
case 0x84ea8bcu: {
    {   /* 084ea8bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea8bcu; recomp_jump(c, 0x84ea8beu); return;
return; }
case 0x84ea8beu: {
    c->r[7] = (c->r[5] + 0xffffff60u);  /* 084ea8be LEA EDI,dword ptr [EBP + -0xa0] */
    c->eip = 0x84ea8beu; recomp_jump(c, 0x84ea8c4u); return;
return; }
case 0x84ea8c4u: {
    rep_stosd(c);  /* 084ea8c4 STOSD.REP */
    c->eip = 0x84ea8c4u; recomp_jump(c, 0x84ea8c6u); return;
return; }
case 0x84ea8c6u: {
    wr16((c->r[5] + 0xcu), c->fpu_cw);  /* 084ea8c6 FNSTCW word ptr [EBP + 0xc] */
    c->eip = 0x84ea8c6u; recomp_jump(c, 0x84ea8c9u); return;
return; }
case 0x84ea8c9u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ea8c9 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea8c9u; recomp_jump(c, 0x84ea8ccu); return;
return; }
case 0x84ea8ccu: {
    {   /* 084ea8cc OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea8ccu; recomp_jump(c, 0x84ea8d1u); return;
return; }
case 0x84ea8d1u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084ea8d1 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84ea8d1u; recomp_jump(c, 0x84ea8d4u); return;
return; }
case 0x84ea8d4u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 084ea8d4 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x84ea8d4u; recomp_jump(c, 0x84ea8d7u); return;
return; }
case 0x84ea8d7u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084ea8d7 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84ea8d7u; recomp_jump(c, 0x84ea8dau); return;
return; }
case 0x84ea8dau: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 084ea8da MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x84ea8dau; recomp_jump(c, 0x84ea8ddu); return;
return; }
case 0x84ea8ddu: {
    c->r[7] = c->r[2];  /* 084ea8dd MOV EDI,EDX */
    c->eip = 0x84ea8ddu; recomp_jump(c, 0x84ea8dfu); return;
return; }
case 0x84ea8dfu: {
    {   /* 084ea8df CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84ea8dfu; recomp_jump(c, 0x84ea8e3u); return;
return; }
case 0x84ea8e3u: {
    c->r[0] = rd32(c->r[7]);  /* 084ea8e3 MOV EAX,dword ptr [EDI] */
    c->eip = 0x84ea8e3u; recomp_jump(c, 0x84ea8e5u); return;
return; }
case 0x84ea8e5u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 084ea8e5 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x84ea8e5u; recomp_jump(c, 0x84ea8e8u); return;
return; }
case 0x84ea8e8u: {
    if (c->eflags_zf) { c->eip = 0x84ea8e8u; recomp_jump(c, 0x84ea8f7u); return; }  /* 084ea8e8 JE 0x84ea8f7 */
    c->eip = 0x84ea8e8u; recomp_jump(c, 0x84ea8eau); return;
return; }
case 0x84ea8eau: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 084ea8ea FLD float ptr [EBP + 0xc] */
    c->eip = 0x84ea8eau; recomp_jump(c, 0x84ea8edu); return;
return; }
case 0x84ea8edu: {
    {   /* 084ea8ed FADD float ptr [EBP + ESI*0x4 + -0xa0] */
        double v_ = (double)rdf32((c->r[5] + c->r[6] * 4u + 0xffffff60u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea8edu; recomp_jump(c, 0x84ea8f4u); return;
return; }
case 0x84ea8f4u: {
    {   /* 084ea8f4 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea8f4u; recomp_jump(c, 0x84ea8f7u); return;
return; }
case 0x84ea8f7u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 084ea8f7 FLD float ptr [EBP + 0xc] */
    c->eip = 0x84ea8f7u; recomp_jump(c, 0x84ea8fau); return;
return; }
default: __builtin_trap(); } }
void fn_084ea8fa(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea8fau: {
    {   /* 084ea8fa FMUL float ptr [0x840174c] */
        double v_ = (double)rdf32(0x840174cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea8fau; recomp_jump(c, 0x84ea900u); return;
return; }
case 0x84ea900u: {
    {   /* 084ea900 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea900u; recomp_jump(c, 0x84ea906u); return;
return; }
case 0x84ea906u: {
    {   /* 084ea906 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea906u; recomp_jump(c, 0x84ea909u); return;
return; }
case 0x84ea909u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084ea909 FLD float ptr [EBP + -0x8] */
    c->eip = 0x84ea909u; recomp_jump(c, 0x84ea90cu); return;
return; }
case 0x84ea90cu: {
    {   /* 084ea90c FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84ea90cu; recomp_jump(c, 0x84ea90fu); return;
return; }
case 0x84ea90fu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 084ea90f MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x84ea90fu; recomp_jump(c, 0x84ea912u); return;
return; }
case 0x84ea912u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084ea912 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84ea912u; recomp_jump(c, 0x84ea915u); return;
return; }
case 0x84ea915u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 084ea915 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x84ea915u; recomp_jump(c, 0x84ea918u); return;
return; }
case 0x84ea918u: {
    c->r[1] = c->r[6];  /* 084ea918 MOV ECX,ESI */
    c->eip = 0x84ea918u; recomp_jump(c, 0x84ea91au); return;
return; }
case 0x84ea91au: {
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 084ea91a SHL ECX,0x2 */
    c->eip = 0x84ea91au; recomp_jump(c, 0x84ea91du); return;
return; }
case 0x84ea91du: {
    {   /* 084ea91d FMUL float ptr [0x8401308] */
        double v_ = (double)rdf32(0x8401308u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea91du; recomp_jump(c, 0x84ea923u); return;
return; }
case 0x84ea923u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084ea923 FCOM float ptr [EBP + -0x10] */
    c->eip = 0x84ea923u; recomp_jump(c, 0x84ea926u); return;
return; }
case 0x84ea926u: {
    wrf32((c->r[5] + c->r[1] + 0xffffffa0u), fto_float(c, ST(c, 0)));  /* 084ea926 FST float ptr [EBP + ECX*0x1 + -0x60] */
    c->eip = 0x84ea926u; recomp_jump(c, 0x84ea92au); return;
return; }
case 0x84ea92au: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084ea92a FNSTSW AX */
    c->eip = 0x84ea92au; recomp_jump(c, 0x84ea92cu); return;
return; }
case 0x84ea92cu: {
    {   /* 084ea92c TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea92cu; recomp_jump(c, 0x84ea92fu); return;
return; }
case 0x84ea92fu: {
    if (c->eflags_pf) { c->eip = 0x84ea92fu; recomp_jump(c, 0x84ea936u); return; }  /* 084ea92f JP 0x84ea936 */
    c->eip = 0x84ea92fu; recomp_jump(c, 0x84ea931u); return;
return; }
case 0x84ea931u: {
    wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));  /* 084ea931 FST float ptr [EBP + -0x10] */
    c->eip = 0x84ea931u; recomp_jump(c, 0x84ea934u); return;
return; }
case 0x84ea934u: {
    c->eip = 0x84ea934u; recomp_jump(c, 0x84ea943u); return;  /* 084ea934 JMP 0x84ea943 */
return; }
case 0x84ea936u: {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084ea936 FCOM float ptr [EBP + -0x4] */
    c->eip = 0x84ea936u; recomp_jump(c, 0x84ea939u); return;
return; }
case 0x84ea939u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084ea939 FNSTSW AX */
    c->eip = 0x84ea939u; recomp_jump(c, 0x84ea93bu); return;
return; }
case 0x84ea93bu: {
    {   /* 084ea93b TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea93bu; recomp_jump(c, 0x84ea93eu); return;
return; }
case 0x84ea93eu: {
    if (!c->eflags_zf) { c->eip = 0x84ea93eu; recomp_jump(c, 0x84ea943u); return; }  /* 084ea93e JNE 0x84ea943 */
    c->eip = 0x84ea93eu; recomp_jump(c, 0x84ea940u); return;
return; }
case 0x84ea940u: {
    wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));  /* 084ea940 FST float ptr [EBP + -0x4] */
    c->eip = 0x84ea940u; recomp_jump(c, 0x84ea943u); return;
return; }
case 0x84ea943u: {
    {   /* 084ea943 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x84ea943u; recomp_jump(c, 0x84ea947u); return;
return; }
case 0x84ea947u: {
    if (c->eflags_zf) { c->eip = 0x84ea947u; recomp_jump(c, 0x84ea9b0u); return; }  /* 084ea947 JE 0x84ea9b0 */
    c->eip = 0x84ea947u; recomp_jump(c, 0x84ea949u); return;
return; }
case 0x84ea949u: {
    {   /* 084ea949 FSUBR float ptr [EBP + 0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x84ea949u; recomp_jump(c, 0x84ea94cu); return;
return; }
case 0x84ea94cu: {
    c->r[2] = c->r[6];  /* 084ea94c MOV EDX,ESI */
    c->eip = 0x84ea94cu; recomp_jump(c, 0x84ea94eu); return;
return; }
case 0x84ea94eu: {
    {   /* 084ea94e AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea94eu; recomp_jump(c, 0x84ea951u); return;
return; }
case 0x84ea951u: {
    {   /* 084ea951 CMP EDX,0x3 */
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
    c->eip = 0x84ea951u; recomp_jump(c, 0x84ea954u); return;
return; }
case 0x84ea954u: {
    if (c->eflags_zf) { c->eip = 0x84ea954u; recomp_jump(c, 0x84ea969u); return; }  /* 084ea954 JE 0x84ea969 */
    c->eip = 0x84ea954u; recomp_jump(c, 0x84ea956u); return;
return; }
case 0x84ea956u: {
    fpush(c, (double)rdf32(0x840786cu));  /* 084ea956 FLD float ptr [0x840786c] */
    c->eip = 0x84ea956u; recomp_jump(c, 0x84ea95cu); return;
return; }
case 0x84ea95cu: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff64u);  /* 084ea95c LEA EAX,dword ptr [EBP + ECX*0x1 + -0x9c] */
    c->eip = 0x84ea95cu; recomp_jump(c, 0x84ea963u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea963(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea963u: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea963 FMUL ST1 */
    c->eip = 0x84ea963u; recomp_jump(c, 0x84ea965u); return;
return; }
case 0x84ea965u: {
    {   /* 084ea965 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea965u; recomp_jump(c, 0x84ea967u); return;
return; }
case 0x84ea967u: {
    {   /* 084ea967 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea967u; recomp_jump(c, 0x84ea969u); return;
return; }
case 0x84ea969u: {
    {   /* 084ea969 CMP ESI,0xc */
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
    c->eip = 0x84ea969u; recomp_jump(c, 0x84ea96cu); return;
return; }
case 0x84ea96cu: {
    if (!c->eflags_cf) { c->eip = 0x84ea96cu; recomp_jump(c, 0x84ea9b0u); return; }  /* 084ea96c JAE 0x84ea9b0 */
    c->eip = 0x84ea96cu; recomp_jump(c, 0x84ea96eu); return;
return; }
case 0x84ea96eu: {
    {   /* 084ea96e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea96eu; recomp_jump(c, 0x84ea970u); return;
return; }
case 0x84ea970u: {
    if (c->eflags_zf) { c->eip = 0x84ea970u; recomp_jump(c, 0x84ea985u); return; }  /* 084ea970 JE 0x84ea985 */
    c->eip = 0x84ea970u; recomp_jump(c, 0x84ea972u); return;
return; }
case 0x84ea972u: {
    fpush(c, (double)rdf32(0x840538cu));  /* 084ea972 FLD float ptr [0x840538c] */
    c->eip = 0x84ea972u; recomp_jump(c, 0x84ea978u); return;
return; }
case 0x84ea978u: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff6cu);  /* 084ea978 LEA EAX,dword ptr [EBP + ECX*0x1 + -0x94] */
    c->eip = 0x84ea978u; recomp_jump(c, 0x84ea97fu); return;
return; }
case 0x84ea97fu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea97f FMUL ST1 */
    c->eip = 0x84ea97fu; recomp_jump(c, 0x84ea981u); return;
return; }
case 0x84ea981u: {
    {   /* 084ea981 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea981u; recomp_jump(c, 0x84ea983u); return;
return; }
case 0x84ea983u: {
    {   /* 084ea983 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea983u; recomp_jump(c, 0x84ea985u); return;
return; }
case 0x84ea985u: {
    {   /* 084ea985 CMP EDX,0x3 */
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
    c->eip = 0x84ea985u; recomp_jump(c, 0x84ea988u); return;
return; }
case 0x84ea988u: {
    fpush(c, (double)rdf32(0x84054ccu));  /* 084ea988 FLD float ptr [0x84054cc] */
    c->eip = 0x84ea988u; recomp_jump(c, 0x84ea98eu); return;
return; }
case 0x84ea98eu: {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 084ea98e FMUL ST1 */
    c->eip = 0x84ea98eu; recomp_jump(c, 0x84ea990u); return;
return; }
case 0x84ea990u: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff70u);  /* 084ea990 LEA EAX,dword ptr [EBP + ECX*0x1 + -0x90] */
    c->eip = 0x84ea990u; recomp_jump(c, 0x84ea997u); return;
return; }
case 0x84ea997u: {
    {   /* 084ea997 FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea997u; recomp_jump(c, 0x84ea999u); return;
return; }
case 0x84ea999u: {
    {   /* 084ea999 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea999u; recomp_jump(c, 0x84ea99bu); return;
return; }
case 0x84ea99bu: {
    if (c->eflags_zf) { c->eip = 0x84ea99bu; recomp_jump(c, 0x84ea9b0u); return; }  /* 084ea99b JE 0x84ea9b0 */
    c->eip = 0x84ea99bu; recomp_jump(c, 0x84ea99du); return;
return; }
case 0x84ea99du: {
    {   /* 084ea99d FMUL float ptr [0x84017b4] */
        double v_ = (double)rdf32(0x84017b4u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84ea99du; recomp_jump(c, 0x84ea9a3u); return;
return; }
case 0x84ea9a3u: {
    c->r[0] = (c->r[5] + c->r[1] + 0xffffff74u);  /* 084ea9a3 LEA EAX,dword ptr [EBP + ECX*0x1 + -0x8c] */
    c->eip = 0x84ea9a3u; recomp_jump(c, 0x84ea9aau); return;
return; }
case 0x84ea9aau: {
    {   /* 084ea9aa FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84ea9aau; recomp_jump(c, 0x84ea9acu); return;
return; }
case 0x84ea9acu: {
    {   /* 084ea9ac FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84ea9acu; recomp_jump(c, 0x84ea9aeu); return;
return; }
case 0x84ea9aeu: {
    c->eip = 0x84ea9aeu; recomp_jump(c, 0x84ea9b2u); return;  /* 084ea9ae JMP 0x84ea9b2 */
return; }
case 0x84ea9b0u: {
    fdrop(c);  /* 084ea9b0 FSTP ST0 */
    c->eip = 0x84ea9b0u; recomp_jump(c, 0x84ea9b2u); return;
return; }
case 0x84ea9b2u: {
    {   /* 084ea9b2 INC ESI */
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
    c->eip = 0x84ea9b2u; recomp_jump(c, 0x84ea9b3u); return;
return; }
case 0x84ea9b3u: {
    {   /* 084ea9b3 ADD EDI,0x10 */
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
    c->eip = 0x84ea9b3u; recomp_jump(c, 0x84ea9b6u); return;
return; }
case 0x84ea9b6u: {
    {   /* 084ea9b6 CMP ESI,0x10 */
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
    c->eip = 0x84ea9b6u; recomp_jump(c, 0x84ea9b9u); return;
return; }
case 0x84ea9b9u: {
    if (c->eflags_cf) { c->eip = 0x84ea9b9u; recomp_jump(c, 0x84ea8dfu); return; }  /* 084ea9b9 JB 0x84ea8df */
    c->eip = 0x84ea9b9u; recomp_jump(c, 0x84ea9bfu); return;
return; }
case 0x84ea9bfu: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffecu)));  /* 084ea9bf FLDCW word ptr [EBP + -0x14] */
    c->eip = 0x84ea9bfu; recomp_jump(c, 0x84ea9c2u); return;
return; }
case 0x84ea9c2u: {
    {   /* 084ea9c2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea9c2u; recomp_jump(c, 0x84ea9c5u); return;
return; }
case 0x84ea9c5u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084ea9c5 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84ea9c5u; recomp_jump(c, 0x84ea9c8u); return;
return; }
default: __builtin_trap(); } }
void fn_084ea9c8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84ea9c8u: {
    {   /* 084ea9c8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea9c8u; recomp_jump(c, 0x84ea9cau); return;
return; }
case 0x84ea9cau: {
    c->r[0] = (c->r[6] + 0x8u);  /* 084ea9ca LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x84ea9cau; recomp_jump(c, 0x84ea9cdu); return;
return; }
case 0x84ea9cdu: {
    {   /* 084ea9cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84ea9cdu; recomp_jump(c, 0x84ea9ceu); return;
return; }
case 0x84ea9ceu: {
    c->r[0] = c->r[3];  /* 084ea9ce MOV EAX,EBX */
    c->eip = 0x84ea9ceu; recomp_jump(c, 0x84ea9d0u); return;
return; }
case 0x84ea9d0u: {
    {   /* 084ea9d0 CALL 0x84e99ca */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea9d5u);
        recomp_call(c, 0x84e99cau);
    }
    c->eip = 0x84ea9d0u; recomp_jump(c, 0x84ea9d5u); return;
return; }
case 0x84ea9d5u: {
    {   /* 084ea9d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea9d5u; recomp_jump(c, 0x84ea9d7u); return;
return; }
case 0x84ea9d7u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x84ea9d7u; recomp_jump(c, 0x84ead60u); return; }  /* 084ea9d7 JL 0x84ead60 */
    c->eip = 0x84ea9d7u; recomp_jump(c, 0x84ea9ddu); return;
return; }
case 0x84ea9ddu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084ea9dd FLD float ptr [EBP + -0x10] */
    c->eip = 0x84ea9ddu; recomp_jump(c, 0x84ea9e0u); return;
return; }
case 0x84ea9e0u: {
    fpush(c, (double)rdf32(0x8401304u));  /* 084ea9e0 FLD float ptr [0x8401304] */
    c->eip = 0x84ea9e0u; recomp_jump(c, 0x84ea9e6u); return;
return; }
case 0x84ea9e6u: {
    {   /* 084ea9e6 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x84ea9e6u; recomp_jump(c, 0x84ea9e8u); return;
return; }
case 0x84ea9e8u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084ea9e8 FNSTSW AX */
    c->eip = 0x84ea9e8u; recomp_jump(c, 0x84ea9eau); return;
return; }
case 0x84ea9eau: {
    {   /* 084ea9ea TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84ea9eau; recomp_jump(c, 0x84ea9edu); return;
return; }
case 0x84ea9edu: {
    if (c->eflags_pf) { c->eip = 0x84ea9edu; recomp_jump(c, 0x84ea9fbu); return; }  /* 084ea9ed JP 0x84ea9fb */
    c->eip = 0x84ea9edu; recomp_jump(c, 0x84ea9efu); return;
return; }
case 0x84ea9efu: {
    wr8(c->r[6], (uint8_t)(0xffu));  /* 084ea9ef MOV byte ptr [ESI],0xff */
    c->eip = 0x84ea9efu; recomp_jump(c, 0x84ea9f2u); return;
return; }
case 0x84ea9f2u: {
    wr8((c->r[6] + 0x1u), (uint8_t)(0xffu));  /* 084ea9f2 MOV byte ptr [ESI + 0x1],0xff */
    c->eip = 0x84ea9f2u; recomp_jump(c, 0x84ea9f6u); return;
return; }
case 0x84ea9f6u: {
    c->eip = 0x84ea9f6u; recomp_jump(c, 0x84eaac6u); return;  /* 084ea9f6 JMP 0x84eaac6 */
return; }
case 0x84ea9fbu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff0u)));  /* 084ea9fb FLD float ptr [EBP + -0x10] */
    c->eip = 0x84ea9fbu; recomp_jump(c, 0x84ea9feu); return;
return; }
case 0x84ea9feu: {
    fpush(c, (double)rdf32(0x8401310u));  /* 084ea9fe FLD float ptr [0x8401310] */
    c->eip = 0x84ea9feu; recomp_jump(c, 0x84eaa04u); return;
return; }
case 0x84eaa04u: {
    {   /* 084eaa04 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x84eaa04u; recomp_jump(c, 0x84eaa06u); return;
return; }
case 0x84eaa06u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084eaa06 FNSTSW AX */
    c->eip = 0x84eaa06u; recomp_jump(c, 0x84eaa08u); return;
return; }
case 0x84eaa08u: {
    {   /* 084eaa08 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84eaa08u; recomp_jump(c, 0x84eaa0bu); return;
return; }
case 0x84eaa0bu: {
    if (!c->eflags_pf) { c->eip = 0x84eaa0bu; recomp_jump(c, 0x84eaa27u); return; }  /* 084eaa0b JNP 0x84eaa27 */
    c->eip = 0x84eaa0bu; recomp_jump(c, 0x84eaa0du); return;
return; }
case 0x84eaa0du: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 084eaa0d FLD float ptr [EBP + -0x4] */
    c->eip = 0x84eaa0du; recomp_jump(c, 0x84eaa10u); return;
return; }
case 0x84eaa10u: {
    fpush(c, (double)rdf32(0x8401304u));  /* 084eaa10 FLD float ptr [0x8401304] */
    c->eip = 0x84eaa10u; recomp_jump(c, 0x84eaa16u); return;
return; }
case 0x84eaa16u: {
    {   /* 084eaa16 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x84eaa16u; recomp_jump(c, 0x84eaa18u); return;
return; }
case 0x84eaa18u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 084eaa18 FNSTSW AX */
    c->eip = 0x84eaa18u; recomp_jump(c, 0x84eaa1au); return;
return; }
case 0x84eaa1au: {
    {   /* 084eaa1a TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84eaa1au; recomp_jump(c, 0x84eaa1du); return;
return; }
case 0x84eaa1du: {
    if (!c->eflags_pf) { c->eip = 0x84eaa1du; recomp_jump(c, 0x84eaa27u); return; }  /* 084eaa1d JNP 0x84eaa27 */
    c->eip = 0x84eaa1du; recomp_jump(c, 0x84eaa1fu); return;
return; }
case 0x84eaa1fu: {
    {   /* 084eaa1f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84eaa1fu; recomp_jump(c, 0x84eaa21u); return;
return; }
case 0x84eaa21u: {
    {   /* 084eaa21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x84eaa21u; recomp_jump(c, 0x84eaa22u); return;
return; }
case 0x84eaa22u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 084eaa22 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x84eaa22u; recomp_jump(c, 0x84eaa25u); return;
return; }
case 0x84eaa25u: {
    c->eip = 0x84eaa25u; recomp_jump(c, 0x84eaa31u); return;  /* 084eaa25 JMP 0x84eaa31 */
return; }
default: __builtin_trap(); } }
void fn_084eaa27(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84eaa27u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x6u));  /* 084eaa27 MOV dword ptr [EBP + 0x8],0x6 */
    c->eip = 0x84eaa27u; recomp_jump(c, 0x84eaa2eu); return;
return; }
case 0x84eaa2eu: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 084eaa2e MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x84eaa2eu; recomp_jump(c, 0x84eaa31u); return;
return; }
case 0x84eaa31u: {
    {   /* 084eaa31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84eaa31u; recomp_jump(c, 0x84eaa32u); return;
return; }
case 0x84eaa32u: {
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 084eaa32 LEA EAX,dword ptr [EBP + -0x60] */
    c->eip = 0x84eaa32u; recomp_jump(c, 0x84eaa35u); return;
return; }
case 0x84eaa35u: {
    {   /* 084eaa35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84eaa35u; recomp_jump(c, 0x84eaa36u); return;
return; }
case 0x84eaa36u: {
    c->r[0] = (c->r[5] + 0xcu);  /* 084eaa36 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84eaa36u; recomp_jump(c, 0x84eaa39u); return;
return; }
case 0x84eaa39u: {
    {   /* 084eaa39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84eaa39u; recomp_jump(c, 0x84eaa3au); return;
return; }
case 0x84eaa3au: {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 084eaa3a LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x84eaa3au; recomp_jump(c, 0x84eaa3du); return;
return; }
case 0x84eaa3du: {
    {   /* 084eaa3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84eaa3du; recomp_jump(c, 0x84eaa3eu); return;
return; }
case 0x84eaa3eu: {
    {   /* 084eaa3e CALL 0x84e9119 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eaa43u);
        recomp_call(c, 0x84e9119u);
    }
    c->eip = 0x84eaa3eu; recomp_jump(c, 0x84eaa43u); return;
return; }
case 0x84eaa43u: {
    wr16((c->r[5] + 0xfffffffcu), c->fpu_cw);  /* 084eaa43 FNSTCW word ptr [EBP + -0x4] */
    c->eip = 0x84eaa43u; recomp_jump(c, 0x84eaa46u); return;
return; }
case 0x84eaa46u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084eaa46 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84eaa46u; recomp_jump(c, 0x84eaa49u); return;
return; }
case 0x84eaa49u: {
    {   /* 084eaa49 OR EAX,0xc00 */
        uint32_t r_ = (c->r[0] | 0xc00u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84eaa49u; recomp_jump(c, 0x84eaa4eu); return;
return; }
case 0x84eaa4eu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 084eaa4e MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x84eaa4eu; recomp_jump(c, 0x84eaa51u); return;
return; }
case 0x84eaa51u: {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 084eaa51 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x84eaa51u; recomp_jump(c, 0x84eaa54u); return;
return; }
case 0x84eaa54u: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 084eaa54 FLD float ptr [EBP + -0xc] */
    c->eip = 0x84eaa54u; recomp_jump(c, 0x84eaa57u); return;
return; }
case 0x84eaa57u: {
    {   /* 084eaa57 FMUL float ptr [0x840174c] */
        double v_ = (double)rdf32(0x840174cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84eaa57u; recomp_jump(c, 0x84eaa5du); return;
return; }
case 0x84eaa5du: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 084eaa5d MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x84eaa5du; recomp_jump(c, 0x84eaa60u); return;
return; }
case 0x84eaa60u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 084eaa60 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x84eaa60u; recomp_jump(c, 0x84eaa63u); return;
return; }
case 0x84eaa63u: {
    {   /* 084eaa63 FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84eaa63u; recomp_jump(c, 0x84eaa69u); return;
return; }
case 0x84eaa69u: {
    {   /* 084eaa69 FSTP float ptr [EBP + -0x8] */
        wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84eaa69u; recomp_jump(c, 0x84eaa6cu); return;
return; }
case 0x84eaa6cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff8u)));  /* 084eaa6c FLD float ptr [EBP + -0x8] */
    c->eip = 0x84eaa6cu; recomp_jump(c, 0x84eaa6fu); return;
return; }
case 0x84eaa6fu: {
    {   /* 084eaa6f FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84eaa6fu; recomp_jump(c, 0x84eaa72u); return;
return; }
case 0x84eaa72u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 084eaa72 FLD float ptr [EBP + 0xc] */
    c->eip = 0x84eaa72u; recomp_jump(c, 0x84eaa75u); return;
return; }
case 0x84eaa75u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 084eaa75 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x84eaa75u; recomp_jump(c, 0x84eaa78u); return;
return; }
case 0x84eaa78u: {
    {   /* 084eaa78 FMUL float ptr [0x840174c] */
        double v_ = (double)rdf32(0x840174cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84eaa78u; recomp_jump(c, 0x84eaa7eu); return;
return; }
case 0x84eaa7eu: {
    {   /* 084eaa7e FADD float ptr [0x84012fc] */
        double v_ = (double)rdf32(0x84012fcu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x84eaa7eu; recomp_jump(c, 0x84eaa84u); return;
return; }
case 0x84eaa84u: {
    {   /* 084eaa84 FSTP float ptr [EBP + 0xc] */
        wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84eaa84u; recomp_jump(c, 0x84eaa87u); return;
return; }
case 0x84eaa87u: {
    fpush(c, (double)rdf32((c->r[5] + 0xcu)));  /* 084eaa87 FLD float ptr [EBP + 0xc] */
    c->eip = 0x84eaa87u; recomp_jump(c, 0x84eaa8au); return;
return; }
case 0x84eaa8au: {
    {   /* 084eaa8a FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x84eaa8au; recomp_jump(c, 0x84eaa8du); return;
return; }
case 0x84eaa8du: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 084eaa8d MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x84eaa8du; recomp_jump(c, 0x84eaa90u); return;
return; }
case 0x84eaa90u: {
    x87_set_cw(c, rd16((c->r[5] + 0xffffffecu)));  /* 084eaa90 FLDCW word ptr [EBP + -0x14] */
    c->eip = 0x84eaa90u; recomp_jump(c, 0x84eaa93u); return;
return; }
default: __builtin_trap(); } }
void fn_084eaa93(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84eaa93u: {
    {   /* 084eaa93 CMP EDI,0x8 */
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
    c->eip = 0x84eaa93u; recomp_jump(c, 0x84eaa96u); return;
return; }
case 0x84eaa96u: {
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 084eaa96 MOVZX EDX,AL */
    c->eip = 0x84eaa96u; recomp_jump(c, 0x84eaa99u); return;
return; }
case 0x84eaa99u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 084eaa99 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x84eaa99u; recomp_jump(c, 0x84eaa9cu); return;
return; }
case 0x84eaa9cu: {
    c->r[2] = (uint32_t)((uint8_t)c->r[1]);  /* 084eaa9c MOVZX EDX,CL */
    c->eip = 0x84eaa9cu; recomp_jump(c, 0x84eaa9fu); return;
return; }
case 0x84eaa9fu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084eaa9f FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84eaa9fu; recomp_jump(c, 0x84eaaa2u); return;
return; }
case 0x84eaaa2u: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 084eaaa2 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x84eaaa2u; recomp_jump(c, 0x84eaaa5u); return;
return; }
case 0x84eaaa5u: {
    {   /* 084eaaa5 FMUL float ptr [0x8401308] */
        double v_ = (double)rdf32(0x8401308u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84eaaa5u; recomp_jump(c, 0x84eaaabu); return;
return; }
case 0x84eaaabu: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 084eaaab FILD dword ptr [EBP + 0xc] */
    c->eip = 0x84eaaabu; recomp_jump(c, 0x84eaaaeu); return;
return; }
case 0x84eaaaeu: {
    {   /* 084eaaae FMUL float ptr [0x8401308] */
        double v_ = (double)rdf32(0x8401308u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x84eaaaeu; recomp_jump(c, 0x84eaab4u); return;
return; }
case 0x84eaab4u: {
    wrf32((c->r[5] + 0xcu), fto_float(c, ST(c, 0)));  /* 084eaab4 FST float ptr [EBP + 0xc] */
    c->eip = 0x84eaab4u; recomp_jump(c, 0x84eaab7u); return;
return; }
case 0x84eaab7u: {
    if (!c->eflags_zf) { c->eip = 0x84eaab7u; recomp_jump(c, 0x84eaad3u); return; }  /* 084eaab7 JNE 0x84eaad3 */
    c->eip = 0x84eaab7u; recomp_jump(c, 0x84eaab9u); return;
return; }
case 0x84eaab9u: {
    {   /* 084eaab9 CMP AL,CL */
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
    c->eip = 0x84eaab9u; recomp_jump(c, 0x84eaabbu); return;
return; }
case 0x84eaabbu: {
    if (!c->eflags_zf) { c->eip = 0x84eaabbu; recomp_jump(c, 0x84eab3bu); return; }  /* 084eaabb JNE 0x84eab3b */
    c->eip = 0x84eaabbu; recomp_jump(c, 0x84eaabdu); return;
return; }
case 0x84eaabdu: {
    fdrop(c);  /* 084eaabd FSTP ST0 */
    c->eip = 0x84eaabdu; recomp_jump(c, 0x84eaabfu); return;
return; }
case 0x84eaabfu: {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 084eaabf MOV byte ptr [ESI],AL */
    c->eip = 0x84eaabfu; recomp_jump(c, 0x84eaac1u); return;
return; }
case 0x84eaac1u: {
    fdrop(c);  /* 084eaac1 FSTP ST0 */
    c->eip = 0x84eaac1u; recomp_jump(c, 0x84eaac3u); return;
return; }
case 0x84eaac3u: {
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[1]));  /* 084eaac3 MOV byte ptr [ESI + 0x1],CL */
    c->eip = 0x84eaac3u; recomp_jump(c, 0x84eaac6u); return;
return; }
case 0x84eaac6u: {
    {   /* 084eaac6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84eaac6u; recomp_jump(c, 0x84eaac8u); return;
return; }
case 0x84eaac8u: {
    c->r[7] = (c->r[6] + 0x2u);  /* 084eaac8 LEA EDI,dword ptr [ESI + 0x2] */
    c->eip = 0x84eaac8u; recomp_jump(c, 0x84eaacbu); return;
return; }
case 0x84eaacbu: {
    stosd(c);  /* 084eaacb STOSD */
    c->eip = 0x84eaacbu; recomp_jump(c, 0x84eaaccu); return;
return; }
case 0x84eaaccu: {
    stosw(c);  /* 084eaacc STOSW */
    c->eip = 0x84eaaccu; recomp_jump(c, 0x84eaaceu); return;
return; }
case 0x84eaaceu: {
    c->eip = 0x84eaaceu; recomp_jump(c, 0x84ead5eu); return;  /* 084eaace JMP 0x84ead5e */
return; }
case 0x84eaad3u: {
    {   /* 084eaad3 CMP EDI,0x6 */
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
    c->eip = 0x84eaad3u; recomp_jump(c, 0x84eaad6u); return;
return; }
case 0x84eaad6u: {
    if (!c->eflags_zf) { c->eip = 0x84eaad6u; recomp_jump(c, 0x84eab3bu); return; }  /* 084eaad6 JNE 0x84eab3b */
    c->eip = 0x84eaad6u; recomp_jump(c, 0x84eaad8u); return;
return; }
case 0x84eaad8u: {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 084eaad8 MOV byte ptr [ESI],AL */
    c->eip = 0x84eaad8u; recomp_jump(c, 0x84eaadau); return;
return; }
case 0x84eaadau: {
    fdrop(c);  /* 084eaada FSTP ST0 */
    c->eip = 0x84eaadau; recomp_jump(c, 0x84eaadcu); return;
return; }
case 0x84eaadcu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 084eaadc MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x84eaadcu; recomp_jump(c, 0x84eaadfu); return;
return; }
case 0x84eaadfu: {
    {   /* 084eaadf FSTP float ptr [EBP + -0x40] */
        wrf32((c->r[5] + 0xffffffc0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x84eaadfu; recomp_jump(c, 0x84eaae2u); return;
return; }
case 0x84eaae2u: {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 084eaae2 MOV dword ptr [EBP + -0x3c],EAX */
    c->eip = 0x84eaae2u; recomp_jump(c, 0x84eaae5u); return;
return; }
case 0x84eaae5u: {
    {   /* 084eaae5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84eaae5u; recomp_jump(c, 0x84eaae7u); return;
return; }
case 0x84eaae7u: {
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[1]));  /* 084eaae7 MOV byte ptr [ESI + 0x1],CL */
    c->eip = 0x84eaae7u; recomp_jump(c, 0x84eaaeau); return;
return; }
case 0x84eaaeau: {
    {   /* 084eaaea INC EAX */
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
    c->eip = 0x84eaaeau; recomp_jump(c, 0x84eaaebu); return;
return; }
default: __builtin_trap(); } }