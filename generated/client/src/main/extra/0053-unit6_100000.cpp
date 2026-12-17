#include "x86.h"
#include "intrinsics.h"
void fn_0609fda3(X86 *RECOMP_CTX c) {
    {   /* 0609fda3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x609fda3u; recomp_jump(c, 0x609fda4u); return;
}

void fn_0609fda4(X86 *RECOMP_CTX c) {
    {   /* 0609fda4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x609fda4u; recomp_jump(c, 0x609fda5u); return;
}

void fn_0609fda5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0609fda5 MOV ESP,EBP */
    c->eip = 0x609fda5u; recomp_jump(c, 0x609fda7u); return;
}

void fn_0609fda7(X86 *RECOMP_CTX c) {
    {   /* 0609fda7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x609fda7u; recomp_jump(c, 0x609fda8u); return;
}

void fn_0609fda8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0609fda8 RET 0x10 */
}

void fn_060a0830(X86 *RECOMP_CTX c) {
    {   /* 060a0830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0830u; recomp_jump(c, 0x60a0831u); return;
}

void fn_060a0831(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a0831 MOV EBP,ESP */
    c->eip = 0x60a0831u; recomp_jump(c, 0x60a0833u); return;
}

void fn_060a0833(X86 *RECOMP_CTX c) {
    {   /* 060a0833 SUB ESP,0x8 */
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
    c->eip = 0x60a0833u; recomp_jump(c, 0x60a0836u); return;
}

void fn_060a0836(X86 *RECOMP_CTX c) {
    {   /* 060a0836 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0836u; recomp_jump(c, 0x60a0837u); return;
}

void fn_060a0837(X86 *RECOMP_CTX c) {
    {   /* 060a0837 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0837u; recomp_jump(c, 0x60a0838u); return;
}

void fn_060a0838(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a0838 MOV ESI,ECX */
    c->eip = 0x60a0838u; recomp_jump(c, 0x60a083au); return;
}

void fn_060a083a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a083a MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a083au; recomp_jump(c, 0x60a083cu); return;
}

void fn_060a083c(X86 *RECOMP_CTX c) {
    {   /* 060a083c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a083cu; recomp_jump(c, 0x60a083eu); return;
}

void fn_060a083e(X86 *RECOMP_CTX c) {
    {   /* 060a083e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a083eu; recomp_jump(c, 0x60a083fu); return;
}

void fn_060a083f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a083fu; recomp_jump(c, 0x60a0845u); return; }  /* 060a083f JNE 0x60a0845 */
    c->eip = 0x60a083fu; recomp_jump(c, 0x60a0841u); return;
}

void fn_060a0841(X86 *RECOMP_CTX c) {
    {   /* 060a0841 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0841u; recomp_jump(c, 0x60a0843u); return;
}

void fn_060a0843(X86 *RECOMP_CTX c) {
    c->eip = 0x60a0843u; recomp_jump(c, 0x60a0858u); return;  /* 060a0843 JMP 0x60a0858 */
}

void fn_060a0845(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060a0845 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60a0845u; recomp_jump(c, 0x60a0847u); return;
}

void fn_060a0847(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060a0847 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a0847u; recomp_jump(c, 0x60a084au); return;
}

void fn_060a084a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] + 0x2u);  /* 060a084a LEA EDX,dword ptr [EAX + EAX*0x1 + 0x2] */
    c->eip = 0x60a084au; recomp_jump(c, 0x60a084eu); return;
}

void fn_060a084e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[1] * 2u);  /* 060a084e LEA EAX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x60a084eu; recomp_jump(c, 0x60a0851u); return;
}

void fn_060a0851(X86 *RECOMP_CTX c) {
    {   /* 060a0851 CMP EAX,EDX */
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
    c->eip = 0x60a0851u; recomp_jump(c, 0x60a0853u); return;
}

void fn_060a0853(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a0853u; recomp_jump(c, 0x60a085fu); return; }  /* 060a0853 JLE 0x60a085f */
    c->eip = 0x60a0853u; recomp_jump(c, 0x60a0855u); return;
}

void fn_060a0855(X86 *RECOMP_CTX c) {
    {   /* 060a0855 ADD ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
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
    c->eip = 0x60a0855u; recomp_jump(c, 0x60a0857u); return;
}

void fn_060a0857(X86 *RECOMP_CTX c) {
    {   /* 060a0857 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0857u; recomp_jump(c, 0x60a0858u); return;
}

void fn_060a0858(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a0858 MOV ECX,ESI */
    c->eip = 0x60a0858u; recomp_jump(c, 0x60a085au); return;
}

void fn_060a085a(X86 *RECOMP_CTX c) {
    {   /* 060a085a CALL 0x60a11b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a085fu);
        recomp_call(c, 0x60a11b0u);
    }
    c->eip = 0x60a085au; recomp_jump(c, 0x60a085fu); return;
}

void fn_060a085f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a085f MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a085fu; recomp_jump(c, 0x60a0861u); return;
}

void fn_060a0861(X86 *RECOMP_CTX c) {
    {   /* 060a0861 ADD dword ptr [EAX],0x1 */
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
    c->eip = 0x60a0861u; recomp_jump(c, 0x60a0864u); return;
}

void fn_060a0864(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a0864 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0864u; recomp_jump(c, 0x60a0867u); return;
}

void fn_060a0867(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)(rd16(c->r[2]));  /* 060a0867 MOVZX EDI,word ptr [EDX] */
    c->eip = 0x60a0867u; recomp_jump(c, 0x60a086au); return;
}

void fn_060a086a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060a086a MOV EDX,dword ptr [ESI] */
    c->eip = 0x60a086au; recomp_jump(c, 0x60a086cu); return;
}

void fn_060a086c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 060a086c MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x60a086cu; recomp_jump(c, 0x60a086fu); return;
}

void fn_060a086f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a086f MOV ECX,ESI */
    c->eip = 0x60a086fu; recomp_jump(c, 0x60a0871u); return;
}

void fn_060a0871(X86 *RECOMP_CTX c) {
    {   /* 060a0871 AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0871u; recomp_jump(c, 0x60a0873u); return;
}

void fn_060a0873(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060a0873 MOV EAX,ECX */
    c->eip = 0x60a0873u; recomp_jump(c, 0x60a0875u); return;
}

void fn_060a0875(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a0875 SHL EAX,0x4 */
    c->eip = 0x60a0875u; recomp_jump(c, 0x60a0878u); return;
}

void fn_060a0878(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[0] + c->r[2] + 0x8u));  /* 060a0878 MOV EBX,dword ptr [EAX + EDX*0x1 + 0x8] */
    c->eip = 0x60a0878u; recomp_jump(c, 0x60a087cu); return;
}

void fn_060a087c(X86 *RECOMP_CTX c) {
    {   /* 060a087c CMP EBX,-0x2 */
        uint32_t a_ = c->r[3], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a087cu; recomp_jump(c, 0x60a087fu); return;
}

void fn_060a087f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[2] + 0x8u);  /* 060a087f LEA EAX,dword ptr [EAX + EDX*0x1 + 0x8] */
    c->eip = 0x60a087fu; recomp_jump(c, 0x60a0883u); return;
}

void fn_060a0883(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 060a0883 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x60a0883u; recomp_jump(c, 0x60a0886u); return;
}

void fn_060a0886(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a0886u; recomp_jump(c, 0x60a08acu); return; }  /* 060a0886 JNE 0x60a08ac */
    c->eip = 0x60a0886u; recomp_jump(c, 0x60a0888u); return;
}

void fn_060a0888(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a0888 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0888u; recomp_jump(c, 0x60a088bu); return;
}

void fn_060a088b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 060a088b MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x60a088bu; recomp_jump(c, 0x60a088eu); return;
}

void fn_060a088e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0xffffffffu));  /* 060a088e MOV dword ptr [EAX],0xffffffff */
    c->eip = 0x60a088eu; recomp_jump(c, 0x60a0894u); return;
}

void fn_060a0894(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 060a0894 MOV DX,word ptr [ECX] */
    c->eip = 0x60a0894u; recomp_jump(c, 0x60a0897u); return;
}

void fn_060a0897(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060a0897 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a0897u; recomp_jump(c, 0x60a089au); return;
}

void fn_060a089a(X86 *RECOMP_CTX c) {
    {   /* 060a089a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a089au; recomp_jump(c, 0x60a089bu); return;
}

void fn_060a089b(X86 *RECOMP_CTX c) {
    wr16((c->r[0] + 0x8u), (uint16_t)((uint16_t)c->r[2]));  /* 060a089b MOV word ptr [EAX + 0x8],DX */
    c->eip = 0x60a089bu; recomp_jump(c, 0x60a089fu); return;
}

void fn_060a089f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a089f MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a089fu; recomp_jump(c, 0x60a08a1u); return;
}

void fn_060a08a1(X86 *RECOMP_CTX c) {
    {   /* 060a08a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a08a1u; recomp_jump(c, 0x60a08a2u); return;
}

void fn_060a08a2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 060a08a2 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x60a08a2u; recomp_jump(c, 0x60a08a5u); return;
}

void fn_060a08a5(X86 *RECOMP_CTX c) {
    {   /* 060a08a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a08a5u; recomp_jump(c, 0x60a08a6u); return;
}

void fn_060a08a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a08a6 MOV ESP,EBP */
    c->eip = 0x60a08a6u; recomp_jump(c, 0x60a08a8u); return;
}

void fn_060a08a8(X86 *RECOMP_CTX c) {
    {   /* 060a08a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a08a8u; recomp_jump(c, 0x60a08a9u); return;
}

void fn_060a08a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a08a9 RET 0x8 */
}

void fn_060a08ac(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060a08ac MOV EBX,ECX */
    c->eip = 0x60a08acu; recomp_jump(c, 0x60a08aeu); return;
}

void fn_060a08ae(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 060a08ae MOV EDI,EDI */
    c->eip = 0x60a08aeu; recomp_jump(c, 0x60a08b0u); return;
}

void fn_060a08b0(X86 *RECOMP_CTX c) {
    {   /* 060a08b0 ADD EBX,0x1 */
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
    c->eip = 0x60a08b0u; recomp_jump(c, 0x60a08b3u); return;
}

void fn_060a08b3(X86 *RECOMP_CTX c) {
    {   /* 060a08b3 AND EBX,ESI */
        uint32_t r_ = (c->r[3] & c->r[6]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a08b3u; recomp_jump(c, 0x60a08b5u); return;
}

void fn_060a08b5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[3];  /* 060a08b5 MOV EDI,EBX */
    c->eip = 0x60a08b5u; recomp_jump(c, 0x60a08b7u); return;
}

void fn_060a08b7(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 060a08b7 SHL EDI,0x4 */
    c->eip = 0x60a08b7u; recomp_jump(c, 0x60a08bau); return;
}

void fn_060a08ba(X86 *RECOMP_CTX c) {
    {   /* 060a08ba CMP dword ptr [EDI + EDX*0x1 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[7] + c->r[2] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a08bau; recomp_jump(c, 0x60a08bfu); return;
}

void fn_060a08bf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a08bfu; recomp_jump(c, 0x60a08b0u); return; }  /* 060a08bf JNE 0x60a08b0 */
    c->eip = 0x60a08bfu; recomp_jump(c, 0x60a08c1u); return;
}

void fn_060a08c1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[3];  /* 060a08c1 MOV EDI,EBX */
    c->eip = 0x60a08c1u; recomp_jump(c, 0x60a08c3u); return;
}

void fn_060a08c3(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 060a08c3 SHL EDI,0x4 */
    c->eip = 0x60a08c3u; recomp_jump(c, 0x60a08c6u); return;
}

void fn_060a08c6(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[7] + c->r[2] + 0x8u);  /* 060a08c6 LEA EDI,dword ptr [EDI + EDX*0x1 + 0x8] */
    c->eip = 0x60a08c6u; recomp_jump(c, 0x60a08cau); return;
}

void fn_060a08ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060a08ca MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x60a08cau; recomp_jump(c, 0x60a08cdu); return;
}

void fn_060a08cd(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 060a08cd MOV EDI,dword ptr [EAX + 0x4] */
    c->eip = 0x60a08cdu; recomp_jump(c, 0x60a08d0u); return;
}

void fn_060a08d0(X86 *RECOMP_CTX c) {
    {   /* 060a08d0 AND EDI,ESI */
        uint32_t r_ = (c->r[7] & c->r[6]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a08d0u; recomp_jump(c, 0x60a08d2u); return;
}

void fn_060a08d2(X86 *RECOMP_CTX c) {
    {   /* 060a08d2 CMP EDI,ECX */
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
    c->eip = 0x60a08d2u; recomp_jump(c, 0x60a08d4u); return;
}

void fn_060a08d4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a08d4u; recomp_jump(c, 0x60a0918u); return; }  /* 060a08d4 JNE 0x60a0918 */
    c->eip = 0x60a08d4u; recomp_jump(c, 0x60a08d6u); return;
}

void fn_060a08d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060a08d6 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a08d6u; recomp_jump(c, 0x60a08d9u); return;
}

void fn_060a08d9(X86 *RECOMP_CTX c) {
    {   /* 060a08d9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a08d9u; recomp_jump(c, 0x60a08dbu); return;
}

void fn_060a08db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a08dbu; recomp_jump(c, 0x60a08f5u); return; }  /* 060a08db JE 0x60a08f5 */
    c->eip = 0x60a08dbu; recomp_jump(c, 0x60a08ddu); return;
}

void fn_060a08dd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060a08dd MOV EDX,dword ptr [EAX] */
    c->eip = 0x60a08ddu; recomp_jump(c, 0x60a08dfu); return;
}

void fn_060a08df(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 060a08df MOV dword ptr [ECX],EDX */
    c->eip = 0x60a08dfu; recomp_jump(c, 0x60a08e1u); return;
}

void fn_060a08e1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 060a08e1 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a08e1u; recomp_jump(c, 0x60a08e4u); return;
}

void fn_060a08e4(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 060a08e4 MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x60a08e4u; recomp_jump(c, 0x60a08e7u); return;
}

void fn_060a08e7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[0] + 0x8u))) & 0xffffu);  /* 060a08e7 MOV DX,word ptr [EAX + 0x8] */
    c->eip = 0x60a08e7u; recomp_jump(c, 0x60a08ebu); return;
}

void fn_060a08eb(X86 *RECOMP_CTX c) {
    wr16((c->r[1] + 0x8u), (uint16_t)((uint16_t)c->r[2]));  /* 060a08eb MOV word ptr [ECX + 0x8],DX */
    c->eip = 0x60a08ebu; recomp_jump(c, 0x60a08efu); return;
}

void fn_060a08ef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 060a08ef MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x60a08efu; recomp_jump(c, 0x60a08f2u); return;
}

void fn_060a08f2(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 060a08f2 MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x60a08f2u; recomp_jump(c, 0x60a08f5u); return;
}

void fn_060a08f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a08f5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a08f5u; recomp_jump(c, 0x60a08f8u); return;
}

void fn_060a08f8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 060a08f8 MOV DX,word ptr [ECX] */
    c->eip = 0x60a08f8u; recomp_jump(c, 0x60a08fbu); return;
}

void fn_060a08fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060a08fb MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a08fbu; recomp_jump(c, 0x60a08feu); return;
}

void fn_060a08fe(X86 *RECOMP_CTX c) {
    {   /* 060a08fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a08feu; recomp_jump(c, 0x60a08ffu); return;
}

void fn_060a08ff(X86 *RECOMP_CTX c) {
    wr16((c->r[0] + 0x8u), (uint16_t)((uint16_t)c->r[2]));  /* 060a08ff MOV word ptr [EAX + 0x8],DX */
    c->eip = 0x60a08ffu; recomp_jump(c, 0x60a0903u); return;
}

void fn_060a0903(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a0903 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a0903u; recomp_jump(c, 0x60a0905u); return;
}

void fn_060a0905(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060a0905 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a0905u; recomp_jump(c, 0x60a0908u); return;
}

void fn_060a0908(X86 *RECOMP_CTX c) {
    {   /* 060a0908 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a0908u; recomp_jump(c, 0x60a0909u); return;
}

void fn_060a0909(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 060a0909 MOV dword ptr [EAX],EBX */
    c->eip = 0x60a0909u; recomp_jump(c, 0x60a090bu); return;
}

void fn_060a090b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 060a090b MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x60a090bu; recomp_jump(c, 0x60a090eu); return;
}

void fn_060a090e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 060a090e MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x60a090eu; recomp_jump(c, 0x60a0911u); return;
}

void fn_060a0911(X86 *RECOMP_CTX c) {
    {   /* 060a0911 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a0911u; recomp_jump(c, 0x60a0912u); return;
}

void fn_060a0912(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a0912 MOV ESP,EBP */
    c->eip = 0x60a0912u; recomp_jump(c, 0x60a0914u); return;
}

void fn_060a0914(X86 *RECOMP_CTX c) {
    {   /* 060a0914 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a0914u; recomp_jump(c, 0x60a0915u); return;
}

void fn_060a0915(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a0915 RET 0x8 */
}

void fn_060a0918(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 060a0918 SHL EDI,0x4 */
    c->eip = 0x60a0918u; recomp_jump(c, 0x60a091bu); return;
}

void fn_060a091b(X86 *RECOMP_CTX c) {
    {   /* 060a091b CMP dword ptr [EDI + EDX*0x1 + 0x8],ECX */
        uint32_t ad_ = (c->r[7] + c->r[2] + 0x8u);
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
    c->eip = 0x60a091bu; recomp_jump(c, 0x60a091fu); return;
}

void fn_060a091f(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + c->r[2] + 0x8u);  /* 060a091f LEA ESI,dword ptr [EDI + EDX*0x1 + 0x8] */
    c->eip = 0x60a091fu; recomp_jump(c, 0x60a0923u); return;
}

void fn_060a0923(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a0923u; recomp_jump(c, 0x60a0934u); return; }  /* 060a0923 JE 0x60a0934 */
    c->eip = 0x60a0923u; recomp_jump(c, 0x60a0925u); return;
}

void fn_060a0925(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 060a0925 MOV ESI,dword ptr [ESI] */
    c->eip = 0x60a0925u; recomp_jump(c, 0x60a0927u); return;
}

void fn_060a0927(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 060a0927 SHL ESI,0x4 */
    c->eip = 0x60a0927u; recomp_jump(c, 0x60a092au); return;
}

void fn_060a092a(X86 *RECOMP_CTX c) {
    {   /* 060a092a CMP dword ptr [ESI + EDX*0x1 + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + c->r[2] + 0x8u);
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
    c->eip = 0x60a092au; recomp_jump(c, 0x60a092eu); return;
}

void fn_060a092e(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[6] + c->r[2] + 0x8u);  /* 060a092e LEA ESI,dword ptr [ESI + EDX*0x1 + 0x8] */
    c->eip = 0x60a092eu; recomp_jump(c, 0x60a0932u); return;
}

void fn_060a0932(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a0932u; recomp_jump(c, 0x60a0925u); return; }  /* 060a0932 JNE 0x60a0925 */
    c->eip = 0x60a0932u; recomp_jump(c, 0x60a0934u); return;
}

void fn_060a0934(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060a0934 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a0934u; recomp_jump(c, 0x60a0937u); return;
}

void fn_060a0937(X86 *RECOMP_CTX c) {
    {   /* 060a0937 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0937u; recomp_jump(c, 0x60a0939u); return;
}

void fn_060a0939(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a0939u; recomp_jump(c, 0x60a0953u); return; }  /* 060a0939 JE 0x60a0953 */
    c->eip = 0x60a0939u; recomp_jump(c, 0x60a093bu); return;
}

void fn_060a093b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060a093b MOV EDX,dword ptr [EAX] */
    c->eip = 0x60a093bu; recomp_jump(c, 0x60a093du); return;
}

void fn_060a093d(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 060a093d MOV dword ptr [ECX],EDX */
    c->eip = 0x60a093du; recomp_jump(c, 0x60a093fu); return;
}

void fn_060a093f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 060a093f MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a093fu; recomp_jump(c, 0x60a0942u); return;
}

void fn_060a0942(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 060a0942 MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x60a0942u; recomp_jump(c, 0x60a0945u); return;
}

void fn_060a0945(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[0] + 0x8u))) & 0xffffu);  /* 060a0945 MOV DX,word ptr [EAX + 0x8] */
    c->eip = 0x60a0945u; recomp_jump(c, 0x60a0949u); return;
}

void fn_060a0949(X86 *RECOMP_CTX c) {
    wr16((c->r[1] + 0x8u), (uint16_t)((uint16_t)c->r[2]));  /* 060a0949 MOV word ptr [ECX + 0x8],DX */
    c->eip = 0x60a0949u; recomp_jump(c, 0x60a094du); return;
}

void fn_060a094d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 060a094d MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x60a094du; recomp_jump(c, 0x60a0950u); return;
}

void fn_060a0950(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 060a0950 MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x60a0950u; recomp_jump(c, 0x60a0953u); return;
}

void fn_060a0953(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a0953 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0953u; recomp_jump(c, 0x60a0956u); return;
}

void fn_060a0956(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 060a0956 MOV dword ptr [ESI],EBX */
    c->eip = 0x60a0956u; recomp_jump(c, 0x60a0958u); return;
}

void fn_060a0958(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 060a0958 MOV DX,word ptr [ECX] */
    c->eip = 0x60a0958u; recomp_jump(c, 0x60a095bu); return;
}

void fn_060a095b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060a095b MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a095bu; recomp_jump(c, 0x60a095eu); return;
}

void fn_060a095e(X86 *RECOMP_CTX c) {
    {   /* 060a095e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a095eu; recomp_jump(c, 0x60a095fu); return;
}

void fn_060a095f(X86 *RECOMP_CTX c) {
    wr16((c->r[0] + 0x8u), (uint16_t)((uint16_t)c->r[2]));  /* 060a095f MOV word ptr [EAX + 0x8],DX */
    c->eip = 0x60a095fu; recomp_jump(c, 0x60a0963u); return;
}

void fn_060a0963(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a0963 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a0963u; recomp_jump(c, 0x60a0965u); return;
}

void fn_060a0965(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060a0965 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a0965u; recomp_jump(c, 0x60a0968u); return;
}

void fn_060a0968(X86 *RECOMP_CTX c) {
    {   /* 060a0968 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a0968u; recomp_jump(c, 0x60a0969u); return;
}

void fn_060a0969(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0xffffffffu));  /* 060a0969 MOV dword ptr [EAX],0xffffffff */
    c->eip = 0x60a0969u; recomp_jump(c, 0x60a096fu); return;
}

void fn_060a096f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 060a096f MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x60a096fu; recomp_jump(c, 0x60a0972u); return;
}

void fn_060a0972(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 060a0972 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x60a0972u; recomp_jump(c, 0x60a0975u); return;
}

void fn_060a0975(X86 *RECOMP_CTX c) {
    {   /* 060a0975 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a0975u; recomp_jump(c, 0x60a0976u); return;
}

void fn_060a0976(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a0976 MOV ESP,EBP */
    c->eip = 0x60a0976u; recomp_jump(c, 0x60a0978u); return;
}

void fn_060a0978(X86 *RECOMP_CTX c) {
    {   /* 060a0978 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a0978u; recomp_jump(c, 0x60a0979u); return;
}

void fn_060a0979(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a0979 RET 0x8 */
}

void fn_060a0a50(X86 *RECOMP_CTX c) {
    {   /* 060a0a50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0a50u; recomp_jump(c, 0x60a0a51u); return;
}

void fn_060a0a51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a0a51 MOV EBP,ESP */
    c->eip = 0x60a0a51u; recomp_jump(c, 0x60a0a53u); return;
}

void fn_060a0a53(X86 *RECOMP_CTX c) {
    {   /* 060a0a53 SUB ESP,0x8 */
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
    c->eip = 0x60a0a53u; recomp_jump(c, 0x60a0a56u); return;
}

void fn_060a0a56(X86 *RECOMP_CTX c) {
    {   /* 060a0a56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0a56u; recomp_jump(c, 0x60a0a57u); return;
}

void fn_060a0a57(X86 *RECOMP_CTX c) {
    {   /* 060a0a57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0a57u; recomp_jump(c, 0x60a0a58u); return;
}

void fn_060a0a58(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a0a58 MOV ESI,ECX */
    c->eip = 0x60a0a58u; recomp_jump(c, 0x60a0a5au); return;
}

void fn_060a0a5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a0a5a MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a0a5au; recomp_jump(c, 0x60a0a5cu); return;
}

void fn_060a0a5c(X86 *RECOMP_CTX c) {
    {   /* 060a0a5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0a5cu; recomp_jump(c, 0x60a0a5eu); return;
}

void fn_060a0a5e(X86 *RECOMP_CTX c) {
    {   /* 060a0a5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0a5eu; recomp_jump(c, 0x60a0a5fu); return;
}

void fn_060a0a5f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a0a5fu; recomp_jump(c, 0x60a0a65u); return; }  /* 060a0a5f JNE 0x60a0a65 */
    c->eip = 0x60a0a5fu; recomp_jump(c, 0x60a0a61u); return;
}

void fn_060a0a61(X86 *RECOMP_CTX c) {
    {   /* 060a0a61 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0a61u; recomp_jump(c, 0x60a0a63u); return;
}

void fn_060a0a63(X86 *RECOMP_CTX c) {
    c->eip = 0x60a0a63u; recomp_jump(c, 0x60a0a78u); return;  /* 060a0a63 JMP 0x60a0a78 */
}

void fn_060a0a65(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060a0a65 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60a0a65u; recomp_jump(c, 0x60a0a67u); return;
}

void fn_060a0a67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060a0a67 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a0a67u; recomp_jump(c, 0x60a0a6au); return;
}

void fn_060a0a6a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] + 0x2u);  /* 060a0a6a LEA EDX,dword ptr [EAX + EAX*0x1 + 0x2] */
    c->eip = 0x60a0a6au; recomp_jump(c, 0x60a0a6eu); return;
}

void fn_060a0a6e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[1] * 2u);  /* 060a0a6e LEA EAX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x60a0a6eu; recomp_jump(c, 0x60a0a71u); return;
}

void fn_060a0a71(X86 *RECOMP_CTX c) {
    {   /* 060a0a71 CMP EAX,EDX */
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
    c->eip = 0x60a0a71u; recomp_jump(c, 0x60a0a73u); return;
}

void fn_060a0a73(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a0a73u; recomp_jump(c, 0x60a0a7fu); return; }  /* 060a0a73 JLE 0x60a0a7f */
    c->eip = 0x60a0a73u; recomp_jump(c, 0x60a0a75u); return;
}

void fn_060a0a75(X86 *RECOMP_CTX c) {
    {   /* 060a0a75 ADD ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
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
    c->eip = 0x60a0a75u; recomp_jump(c, 0x60a0a77u); return;
}

void fn_060a0a77(X86 *RECOMP_CTX c) {
    {   /* 060a0a77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0a77u; recomp_jump(c, 0x60a0a78u); return;
}

void fn_060a0a78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a0a78 MOV ECX,ESI */
    c->eip = 0x60a0a78u; recomp_jump(c, 0x60a0a7au); return;
}

void fn_060a0a7a(X86 *RECOMP_CTX c) {
    {   /* 060a0a7a CALL 0x60a12b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a0a7fu);
        recomp_call(c, 0x60a12b0u);
    }
    c->eip = 0x60a0a7au; recomp_jump(c, 0x60a0a7fu); return;
}

void fn_060a0a7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a0a7f MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a0a7fu; recomp_jump(c, 0x60a0a81u); return;
}

void fn_060a0a81(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a0a81 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0a81u; recomp_jump(c, 0x60a0a84u); return;
}

void fn_060a0a84(X86 *RECOMP_CTX c) {
    {   /* 060a0a84 ADD dword ptr [EAX],0x1 */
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
    c->eip = 0x60a0a84u; recomp_jump(c, 0x60a0a87u); return;
}

void fn_060a0a87(X86 *RECOMP_CTX c) {
    {   /* 060a0a87 PUSH 0x1505 */
        uint32_t v_ = 0x1505u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0a87u; recomp_jump(c, 0x60a0a8cu); return;
}

void fn_060a0a8c(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4u;  /* 060a0a8c MOV EDX,0x4 */
    c->eip = 0x60a0a8cu; recomp_jump(c, 0x60a0a91u); return;
}

void fn_060a0a91(X86 *RECOMP_CTX c) {
    {   /* 060a0a91 CALL 0x606eb30 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a0a96u);
        recomp_call(c, 0x606eb30u);
    }
    c->eip = 0x60a0a91u; recomp_jump(c, 0x60a0a96u); return;
}

void fn_060a0a96(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 060a0a96 MOV ESI,dword ptr [ESI] */
    c->eip = 0x60a0a96u; recomp_jump(c, 0x60a0a98u); return;
}

void fn_060a0a98(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 060a0a98 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x60a0a98u; recomp_jump(c, 0x60a0a9bu); return;
}

void fn_060a0a9b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 060a0a9b MOV EDX,EDI */
    c->eip = 0x60a0a9bu; recomp_jump(c, 0x60a0a9du); return;
}

void fn_060a0a9d(X86 *RECOMP_CTX c) {
    {   /* 060a0a9d AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0a9du; recomp_jump(c, 0x60a0a9fu); return;
}

void fn_060a0a9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 060a0a9f MOV ECX,EDX */
    c->eip = 0x60a0a9fu; recomp_jump(c, 0x60a0aa1u); return;
}

void fn_060a0aa1(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 060a0aa1 SHL ECX,0x4 */
    c->eip = 0x60a0aa1u; recomp_jump(c, 0x60a0aa4u); return;
}

void fn_060a0aa4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + c->r[6] + 0x8u));  /* 060a0aa4 MOV EBX,dword ptr [ECX + ESI*0x1 + 0x8] */
    c->eip = 0x60a0aa4u; recomp_jump(c, 0x60a0aa8u); return;
}

void fn_060a0aa8(X86 *RECOMP_CTX c) {
    {   /* 060a0aa8 CMP EBX,-0x2 */
        uint32_t a_ = c->r[3], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0aa8u; recomp_jump(c, 0x60a0aabu); return;
}

void fn_060a0aab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[6] + 0x8u);  /* 060a0aab LEA ECX,dword ptr [ECX + ESI*0x1 + 0x8] */
    c->eip = 0x60a0aabu; recomp_jump(c, 0x60a0aafu); return;
}

void fn_060a0aaf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 060a0aaf MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x60a0aafu; recomp_jump(c, 0x60a0ab2u); return;
}

void fn_060a0ab2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a0ab2u; recomp_jump(c, 0x60a0ad6u); return; }  /* 060a0ab2 JNE 0x60a0ad6 */
    c->eip = 0x60a0ab2u; recomp_jump(c, 0x60a0ab4u); return;
}

void fn_060a0ab4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a0ab4 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0ab4u; recomp_jump(c, 0x60a0ab7u); return;
}

void fn_060a0ab7(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0xffffffffu));  /* 060a0ab7 MOV dword ptr [ECX],0xffffffff */
    c->eip = 0x60a0ab7u; recomp_jump(c, 0x60a0abdu); return;
}

void fn_060a0abd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 060a0abd MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x60a0abdu; recomp_jump(c, 0x60a0ac0u); return;
}

void fn_060a0ac0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060a0ac0 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60a0ac0u; recomp_jump(c, 0x60a0ac2u); return;
}

void fn_060a0ac2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 060a0ac2 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a0ac2u; recomp_jump(c, 0x60a0ac5u); return;
}

void fn_060a0ac5(X86 *RECOMP_CTX c) {
    {   /* 060a0ac5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a0ac5u; recomp_jump(c, 0x60a0ac6u); return;
}

void fn_060a0ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 060a0ac6 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x60a0ac6u; recomp_jump(c, 0x60a0ac9u); return;
}

void fn_060a0ac9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060a0ac9 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60a0ac9u; recomp_jump(c, 0x60a0acbu); return;
}

void fn_060a0acb(X86 *RECOMP_CTX c) {
    {   /* 060a0acb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a0acbu; recomp_jump(c, 0x60a0accu); return;
}

void fn_060a0acc(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 060a0acc MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x60a0accu; recomp_jump(c, 0x60a0acfu); return;
}

void fn_060a0acf(X86 *RECOMP_CTX c) {
    {   /* 060a0acf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a0acfu; recomp_jump(c, 0x60a0ad0u); return;
}

void fn_060a0ad0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a0ad0 MOV ESP,EBP */
    c->eip = 0x60a0ad0u; recomp_jump(c, 0x60a0ad2u); return;
}

void fn_060a0ad2(X86 *RECOMP_CTX c) {
    {   /* 060a0ad2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a0ad2u; recomp_jump(c, 0x60a0ad3u); return;
}

void fn_060a0ad3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a0ad3 RET 0x8 */
}

void fn_060a0ad6(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 060a0ad6 MOV EBX,EDX */
    c->eip = 0x60a0ad6u; recomp_jump(c, 0x60a0ad8u); return;
}

void fn_060a0ad8(X86 *RECOMP_CTX c) {
    {   /* 060a0ad8 ADD EBX,0x1 */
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
    c->eip = 0x60a0ad8u; recomp_jump(c, 0x60a0adbu); return;
}

void fn_060a0adb(X86 *RECOMP_CTX c) {
    {   /* 060a0adb AND EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0adbu; recomp_jump(c, 0x60a0addu); return;
}

void fn_060a0add(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 060a0add MOV EAX,EBX */
    c->eip = 0x60a0addu; recomp_jump(c, 0x60a0adfu); return;
}

void fn_060a0adf(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a0adf SHL EAX,0x4 */
    c->eip = 0x60a0adfu; recomp_jump(c, 0x60a0ae2u); return;
}

void fn_060a0ae2(X86 *RECOMP_CTX c) {
    {   /* 060a0ae2 CMP dword ptr [EAX + ESI*0x1 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[0] + c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0ae2u; recomp_jump(c, 0x60a0ae7u); return;
}

void fn_060a0ae7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a0ae7u; recomp_jump(c, 0x60a0ad8u); return; }  /* 060a0ae7 JNE 0x60a0ad8 */
    c->eip = 0x60a0ae7u; recomp_jump(c, 0x60a0ae9u); return;
}

void fn_060a0ae9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 060a0ae9 MOV EAX,EBX */
    c->eip = 0x60a0ae9u; recomp_jump(c, 0x60a0aebu); return;
}

void fn_060a0aeb(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a0aeb SHL EAX,0x4 */
    c->eip = 0x60a0aebu; recomp_jump(c, 0x60a0aeeu); return;
}

void fn_060a0aee(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[6] + 0x8u);  /* 060a0aee LEA EAX,dword ptr [EAX + ESI*0x1 + 0x8] */
    c->eip = 0x60a0aeeu; recomp_jump(c, 0x60a0af2u); return;
}

void fn_060a0af2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060a0af2 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60a0af2u; recomp_jump(c, 0x60a0af5u); return;
}

void fn_060a0af5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 060a0af5 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x60a0af5u; recomp_jump(c, 0x60a0af8u); return;
}

void fn_060a0af8(X86 *RECOMP_CTX c) {
    {   /* 060a0af8 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0af8u; recomp_jump(c, 0x60a0afau); return;
}

void fn_060a0afa(X86 *RECOMP_CTX c) {
    {   /* 060a0afa CMP EAX,EDX */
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
    c->eip = 0x60a0afau; recomp_jump(c, 0x60a0afcu); return;
}

void fn_060a0afc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a0afcu; recomp_jump(c, 0x60a0b3cu); return; }  /* 060a0afc JNE 0x60a0b3c */
    c->eip = 0x60a0afcu; recomp_jump(c, 0x60a0afeu); return;
}

void fn_060a0afe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060a0afe MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a0afeu; recomp_jump(c, 0x60a0b01u); return;
}

void fn_060a0b01(X86 *RECOMP_CTX c) {
    {   /* 060a0b01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0b01u; recomp_jump(c, 0x60a0b03u); return;
}

void fn_060a0b03(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a0b03u; recomp_jump(c, 0x60a0b1bu); return; }  /* 060a0b03 JE 0x60a0b1b */
    c->eip = 0x60a0b03u; recomp_jump(c, 0x60a0b05u); return;
}

void fn_060a0b05(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a0b05 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a0b05u; recomp_jump(c, 0x60a0b07u); return;
}

void fn_060a0b07(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 060a0b07 MOV dword ptr [EAX],EDX */
    c->eip = 0x60a0b07u; recomp_jump(c, 0x60a0b09u); return;
}

void fn_060a0b09(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060a0b09 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60a0b09u; recomp_jump(c, 0x60a0b0cu); return;
}

void fn_060a0b0c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 060a0b0c MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x60a0b0cu; recomp_jump(c, 0x60a0b0fu); return;
}

void fn_060a0b0f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 060a0b0f MOV EDX,dword ptr [ECX + 0x8] */
    c->eip = 0x60a0b0fu; recomp_jump(c, 0x60a0b12u); return;
}

void fn_060a0b12(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 060a0b12 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x60a0b12u; recomp_jump(c, 0x60a0b15u); return;
}

void fn_060a0b15(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 060a0b15 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x60a0b15u; recomp_jump(c, 0x60a0b18u); return;
}

void fn_060a0b18(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 060a0b18 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x60a0b18u; recomp_jump(c, 0x60a0b1bu); return;
}

void fn_060a0b1b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a0b1b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0b1bu; recomp_jump(c, 0x60a0b1eu); return;
}

void fn_060a0b1e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060a0b1e MOV EDX,dword ptr [EAX] */
    c->eip = 0x60a0b1eu; recomp_jump(c, 0x60a0b20u); return;
}

void fn_060a0b20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a0b20 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a0b20u; recomp_jump(c, 0x60a0b23u); return;
}

void fn_060a0b23(X86 *RECOMP_CTX c) {
    {   /* 060a0b23 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a0b23u; recomp_jump(c, 0x60a0b24u); return;
}

void fn_060a0b24(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 060a0b24 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x60a0b24u; recomp_jump(c, 0x60a0b27u); return;
}

void fn_060a0b27(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060a0b27 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60a0b27u; recomp_jump(c, 0x60a0b29u); return;
}

void fn_060a0b29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 060a0b29 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a0b29u; recomp_jump(c, 0x60a0b2cu); return;
}

void fn_060a0b2c(X86 *RECOMP_CTX c) {
    {   /* 060a0b2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a0b2cu; recomp_jump(c, 0x60a0b2du); return;
}

void fn_060a0b2d(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 060a0b2d MOV dword ptr [ECX],EBX */
    c->eip = 0x60a0b2du; recomp_jump(c, 0x60a0b2fu); return;
}

void fn_060a0b2f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 060a0b2f MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x60a0b2fu; recomp_jump(c, 0x60a0b32u); return;
}

void fn_060a0b32(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 060a0b32 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x60a0b32u; recomp_jump(c, 0x60a0b35u); return;
}

void fn_060a0b35(X86 *RECOMP_CTX c) {
    {   /* 060a0b35 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a0b35u; recomp_jump(c, 0x60a0b36u); return;
}

void fn_060a0b36(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a0b36 MOV ESP,EBP */
    c->eip = 0x60a0b36u; recomp_jump(c, 0x60a0b38u); return;
}

void fn_060a0b38(X86 *RECOMP_CTX c) {
    {   /* 060a0b38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a0b38u; recomp_jump(c, 0x60a0b39u); return;
}

void fn_060a0b39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a0b39 RET 0x8 */
}

void fn_060a0b3c(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a0b3c SHL EAX,0x4 */
    c->eip = 0x60a0b3cu; recomp_jump(c, 0x60a0b3fu); return;
}

void fn_060a0b3f(X86 *RECOMP_CTX c) {
    {   /* 060a0b3f CMP dword ptr [EAX + ESI*0x1 + 0x8],EDX */
        uint32_t ad_ = (c->r[0] + c->r[6] + 0x8u);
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
    c->eip = 0x60a0b3fu; recomp_jump(c, 0x60a0b43u); return;
}

void fn_060a0b43(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[6] + 0x8u);  /* 060a0b43 LEA EAX,dword ptr [EAX + ESI*0x1 + 0x8] */
    c->eip = 0x60a0b43u; recomp_jump(c, 0x60a0b47u); return;
}

void fn_060a0b47(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a0b47u; recomp_jump(c, 0x60a0b5fu); return; }  /* 060a0b47 JE 0x60a0b5f */
    c->eip = 0x60a0b47u; recomp_jump(c, 0x60a0b49u); return;
}

void fn_060a0b49(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060a0b49 LEA ESP,dword ptr [ESP] */
    c->eip = 0x60a0b49u; recomp_jump(c, 0x60a0b50u); return;
}

void fn_060a0b50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060a0b50 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60a0b50u; recomp_jump(c, 0x60a0b52u); return;
}

void fn_060a0b52(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a0b52 SHL EAX,0x4 */
    c->eip = 0x60a0b52u; recomp_jump(c, 0x60a0b55u); return;
}

void fn_060a0b55(X86 *RECOMP_CTX c) {
    {   /* 060a0b55 CMP dword ptr [EAX + ESI*0x1 + 0x8],EDX */
        uint32_t ad_ = (c->r[0] + c->r[6] + 0x8u);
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
    c->eip = 0x60a0b55u; recomp_jump(c, 0x60a0b59u); return;
}

void fn_060a0b59(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[6] + 0x8u);  /* 060a0b59 LEA EAX,dword ptr [EAX + ESI*0x1 + 0x8] */
    c->eip = 0x60a0b59u; recomp_jump(c, 0x60a0b5du); return;
}

void fn_060a0b5d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a0b5du; recomp_jump(c, 0x60a0b50u); return; }  /* 060a0b5d JNE 0x60a0b50 */
    c->eip = 0x60a0b5du; recomp_jump(c, 0x60a0b5fu); return;
}

void fn_060a0b5f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 060a0b5f MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a0b5fu; recomp_jump(c, 0x60a0b62u); return;
}

void fn_060a0b62(X86 *RECOMP_CTX c) {
    {   /* 060a0b62 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0b62u; recomp_jump(c, 0x60a0b64u); return;
}

void fn_060a0b64(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a0b64u; recomp_jump(c, 0x60a0b7cu); return; }  /* 060a0b64 JE 0x60a0b7c */
    c->eip = 0x60a0b64u; recomp_jump(c, 0x60a0b66u); return;
}

void fn_060a0b66(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[1]);  /* 060a0b66 MOV ESI,dword ptr [ECX] */
    c->eip = 0x60a0b66u; recomp_jump(c, 0x60a0b68u); return;
}

void fn_060a0b68(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 060a0b68 MOV dword ptr [EDX],ESI */
    c->eip = 0x60a0b68u; recomp_jump(c, 0x60a0b6au); return;
}

void fn_060a0b6a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 060a0b6a MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x60a0b6au; recomp_jump(c, 0x60a0b6du); return;
}

void fn_060a0b6d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[6]));  /* 060a0b6d MOV dword ptr [EDX + 0x4],ESI */
    c->eip = 0x60a0b6du; recomp_jump(c, 0x60a0b70u); return;
}

void fn_060a0b70(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x8u));  /* 060a0b70 MOV ESI,dword ptr [ECX + 0x8] */
    c->eip = 0x60a0b70u; recomp_jump(c, 0x60a0b73u); return;
}

void fn_060a0b73(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[6]));  /* 060a0b73 MOV dword ptr [EDX + 0x8],ESI */
    c->eip = 0x60a0b73u; recomp_jump(c, 0x60a0b76u); return;
}

void fn_060a0b76(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0xcu));  /* 060a0b76 MOV ESI,dword ptr [ECX + 0xc] */
    c->eip = 0x60a0b76u; recomp_jump(c, 0x60a0b79u); return;
}

void fn_060a0b79(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[6]));  /* 060a0b79 MOV dword ptr [EDX + 0xc],ESI */
    c->eip = 0x60a0b79u; recomp_jump(c, 0x60a0b7cu); return;
}

void fn_060a0b7c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a0b7c MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0b7cu; recomp_jump(c, 0x60a0b7fu); return;
}

void fn_060a0b7f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 060a0b7f MOV dword ptr [EAX],EBX */
    c->eip = 0x60a0b7fu; recomp_jump(c, 0x60a0b81u); return;
}

void fn_060a0b81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060a0b81 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60a0b81u; recomp_jump(c, 0x60a0b83u); return;
}

void fn_060a0b83(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 060a0b83 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a0b83u; recomp_jump(c, 0x60a0b86u); return;
}

void fn_060a0b86(X86 *RECOMP_CTX c) {
    {   /* 060a0b86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a0b86u; recomp_jump(c, 0x60a0b87u); return;
}

void fn_060a0b87(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 060a0b87 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x60a0b87u; recomp_jump(c, 0x60a0b8au); return;
}

void fn_060a0b8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060a0b8a MOV EAX,dword ptr [EDX] */
    c->eip = 0x60a0b8au; recomp_jump(c, 0x60a0b8cu); return;
}

void fn_060a0b8c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 060a0b8c MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a0b8cu; recomp_jump(c, 0x60a0b8fu); return;
}

void fn_060a0b8f(X86 *RECOMP_CTX c) {
    {   /* 060a0b8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a0b8fu; recomp_jump(c, 0x60a0b90u); return;
}

void fn_060a0b90(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 060a0b90 MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x60a0b90u; recomp_jump(c, 0x60a0b93u); return;
}

void fn_060a0b93(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0xffffffffu));  /* 060a0b93 MOV dword ptr [ECX],0xffffffff */
    c->eip = 0x60a0b93u; recomp_jump(c, 0x60a0b99u); return;
}

void fn_060a0b99(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 060a0b99 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x60a0b99u; recomp_jump(c, 0x60a0b9cu); return;
}

void fn_060a0b9c(X86 *RECOMP_CTX c) {
    {   /* 060a0b9c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a0b9cu; recomp_jump(c, 0x60a0b9du); return;
}

void fn_060a0b9d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a0b9d MOV ESP,EBP */
    c->eip = 0x60a0b9du; recomp_jump(c, 0x60a0b9fu); return;
}

void fn_060a0b9f(X86 *RECOMP_CTX c) {
    {   /* 060a0b9f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a0b9fu; recomp_jump(c, 0x60a0ba0u); return;
}

void fn_060a0ba0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a0ba0 RET 0x8 */
}

void fn_060a0f80(X86 *RECOMP_CTX c) {
    {   /* 060a0f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0f80u; recomp_jump(c, 0x60a0f81u); return;
}

void fn_060a0f81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a0f81 MOV EBP,ESP */
    c->eip = 0x60a0f81u; recomp_jump(c, 0x60a0f83u); return;
}

void fn_060a0f83(X86 *RECOMP_CTX c) {
    {   /* 060a0f83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0f83u; recomp_jump(c, 0x60a0f84u); return;
}

void fn_060a0f84(X86 *RECOMP_CTX c) {
    {   /* 060a0f84 CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a0f84u; recomp_jump(c, 0x60a0f8bu); return;
}

void fn_060a0f8b(X86 *RECOMP_CTX c) {
    {   /* 060a0f8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0f8bu; recomp_jump(c, 0x60a0f8cu); return;
}

void fn_060a0f8c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 060a0f8c MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0f8cu; recomp_jump(c, 0x60a0f8fu); return;
}

void fn_060a0f8f(X86 *RECOMP_CTX c) {
    {   /* 060a0f8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0f8fu; recomp_jump(c, 0x60a0f90u); return;
}

void fn_060a0f90(X86 *RECOMP_CTX c) {
    {   /* 060a0f90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0f90u; recomp_jump(c, 0x60a0f91u); return;
}

void fn_060a0f91(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a0f91 MOV ESI,ECX */
    c->eip = 0x60a0f91u; recomp_jump(c, 0x60a0f93u); return;
}

void fn_060a0f93(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a0f93u; recomp_jump(c, 0x60a0faau); return; }  /* 060a0f93 JE 0x60a0faa */
    c->eip = 0x60a0f93u; recomp_jump(c, 0x60a0f95u); return;
}

void fn_060a0f95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a0f95 MOV ECX,EBX */
    c->eip = 0x60a0f95u; recomp_jump(c, 0x60a0f97u); return;
}

void fn_060a0f97(X86 *RECOMP_CTX c) {
    {   /* 060a0f97 CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a0f9cu);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a0f97u; recomp_jump(c, 0x60a0f9cu); return;
}

void fn_060a0f9c(X86 *RECOMP_CTX c) {
    {   /* 060a0f9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0f9cu; recomp_jump(c, 0x60a0f9du); return;
}

void fn_060a0f9d(X86 *RECOMP_CTX c) {
    {   /* 060a0f9d PUSH 0x60e2d88 */
        uint32_t v_ = 0x60e2d88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0f9du; recomp_jump(c, 0x60a0fa2u); return;
}

void fn_060a0fa2(X86 *RECOMP_CTX c) {
    {   /* 060a0fa2 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a0fa7u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a0fa2u; recomp_jump(c, 0x60a0fa7u); return;
}

void fn_060a0fa7(X86 *RECOMP_CTX c) {
    {   /* 060a0fa7 ADD ESP,0x8 */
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
    c->eip = 0x60a0fa7u; recomp_jump(c, 0x60a0faau); return;
}

void fn_060a0faa(X86 *RECOMP_CTX c) {
    {   /* 060a0faa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0faau; recomp_jump(c, 0x60a0facu); return;
}

void fn_060a0fac(X86 *RECOMP_CTX c) {
    {   /* 060a0fac CMP byte ptr [ESI + 0x32],0x0 */
        uint32_t ad_ = (c->r[6] + 0x32u);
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
    c->eip = 0x60a0facu; recomp_jump(c, 0x60a0fb0u); return;
}

void fn_060a0fb0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 060a0fb0 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x60a0fb0u; recomp_jump(c, 0x60a0fb3u); return;
}

void fn_060a0fb3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a0fb3u; recomp_jump(c, 0x60a0feeu); return; }  /* 060a0fb3 JE 0x60a0fee */
    c->eip = 0x60a0fb3u; recomp_jump(c, 0x60a0fb5u); return;
}

void fn_060a0fb5(X86 *RECOMP_CTX c) {
    {   /* 060a0fb5 CMP dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    c->eip = 0x60a0fb5u; recomp_jump(c, 0x60a0fb8u); return;
}

void fn_060a0fb8(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a0fb8u; recomp_jump(c, 0x60a101du); return; }  /* 060a0fb8 JLE 0x60a101d */
    c->eip = 0x60a0fb8u; recomp_jump(c, 0x60a0fbau); return;
}

void fn_060a0fba(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 060a0fba LEA EBX,dword ptr [EBX] */
    c->eip = 0x60a0fbau; recomp_jump(c, 0x60a0fc0u); return;
}

void fn_060a0fc0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a0fc0 MOV ECX,EBX */
    c->eip = 0x60a0fc0u; recomp_jump(c, 0x60a0fc2u); return;
}

void fn_060a0fc2(X86 *RECOMP_CTX c) {
    {   /* 060a0fc2 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a0fc7u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a0fc2u; recomp_jump(c, 0x60a0fc7u); return;
}

void fn_060a0fc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 060a0fc7 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a0fc7u; recomp_jump(c, 0x60a0fcau); return;
}

void fn_060a0fca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060a0fca MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60a0fcau; recomp_jump(c, 0x60a0fcdu); return;
}

void fn_060a0fcd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 060a0fcd LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0fcdu; recomp_jump(c, 0x60a0fd0u); return;
}

void fn_060a0fd0(X86 *RECOMP_CTX c) {
    {   /* 060a0fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0fd0u; recomp_jump(c, 0x60a0fd1u); return;
}

void fn_060a0fd1(X86 *RECOMP_CTX c) {
    {   /* 060a0fd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a0fd1u; recomp_jump(c, 0x60a0fd2u); return;
}

void fn_060a0fd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 060a0fd2 LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x60a0fd2u; recomp_jump(c, 0x60a0fd5u); return;
}

void fn_060a0fd5(X86 *RECOMP_CTX c) {
    {   /* 060a0fd5 CALL 0x60a0830 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a0fdau);
        recomp_call(c, 0x60a0830u);
    }
    c->eip = 0x60a0fd5u; recomp_jump(c, 0x60a0fdau); return;
}

void fn_060a0fda(X86 *RECOMP_CTX c) {
    {   /* 060a0fda ADD EDI,0x1 */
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
    c->eip = 0x60a0fdau; recomp_jump(c, 0x60a0fddu); return;
}

void fn_060a0fdd(X86 *RECOMP_CTX c) {
    {   /* 060a0fdd CMP EDI,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a0fddu; recomp_jump(c, 0x60a0fe0u); return;
}

void fn_060a0fe0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 060a0fe0 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x60a0fe0u; recomp_jump(c, 0x60a0fe3u); return;
}

void fn_060a0fe3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a0fe3u; recomp_jump(c, 0x60a0fc0u); return; }  /* 060a0fe3 JL 0x60a0fc0 */
    c->eip = 0x60a0fe3u; recomp_jump(c, 0x60a0fe5u); return;
}

void fn_060a0fe5(X86 *RECOMP_CTX c) {
    {   /* 060a0fe5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a0fe5u; recomp_jump(c, 0x60a0fe6u); return;
}

void fn_060a0fe6(X86 *RECOMP_CTX c) {
    {   /* 060a0fe6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a0fe6u; recomp_jump(c, 0x60a0fe7u); return;
}

void fn_060a0fe7(X86 *RECOMP_CTX c) {
    {   /* 060a0fe7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a0fe7u; recomp_jump(c, 0x60a0fe8u); return;
}

void fn_060a0fe8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a0fe8 MOV ESP,EBP */
    c->eip = 0x60a0fe8u; recomp_jump(c, 0x60a0feau); return;
}

void fn_060a0fea(X86 *RECOMP_CTX c) {
    {   /* 060a0fea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a0feau; recomp_jump(c, 0x60a0febu); return;
}

void fn_060a0feb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a0feb RET 0x4 */
}

void fn_060a0fee(X86 *RECOMP_CTX c) {
    {   /* 060a0fee CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    c->eip = 0x60a0feeu; recomp_jump(c, 0x60a0ff2u); return;
}

void fn_060a0ff2(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a0ff2u; recomp_jump(c, 0x60a101du); return; }  /* 060a0ff2 JLE 0x60a101d */
    c->eip = 0x60a0ff2u; recomp_jump(c, 0x60a0ff4u); return;
}

void fn_060a0ff4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a0ff4 MOV ECX,EBX */
    c->eip = 0x60a0ff4u; recomp_jump(c, 0x60a0ff6u); return;
}

void fn_060a0ff6(X86 *RECOMP_CTX c) {
    {   /* 060a0ff6 CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a0ffbu);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a0ff6u; recomp_jump(c, 0x60a0ffbu); return;
}

void fn_060a0ffb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 060a0ffb MOVZX DX,AL */
    c->eip = 0x60a0ffbu; recomp_jump(c, 0x60a0fffu); return;
}

void fn_060a0fff(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 060a0fff LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a0fffu; recomp_jump(c, 0x60a1002u); return;
}

void fn_060a1002(X86 *RECOMP_CTX c) {
    {   /* 060a1002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1002u; recomp_jump(c, 0x60a1003u); return;
}

void fn_060a1003(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 060a1003 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a1003u; recomp_jump(c, 0x60a1006u); return;
}

void fn_060a1006(X86 *RECOMP_CTX c) {
    {   /* 060a1006 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1006u; recomp_jump(c, 0x60a1007u); return;
}

void fn_060a1007(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 060a1007 LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x60a1007u; recomp_jump(c, 0x60a100au); return;
}

void fn_060a100a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060a100a MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60a100au; recomp_jump(c, 0x60a100du); return;
}

void fn_060a100d(X86 *RECOMP_CTX c) {
    {   /* 060a100d CALL 0x60a0830 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1012u);
        recomp_call(c, 0x60a0830u);
    }
    c->eip = 0x60a100du; recomp_jump(c, 0x60a1012u); return;
}

void fn_060a1012(X86 *RECOMP_CTX c) {
    {   /* 060a1012 ADD EDI,0x1 */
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
    c->eip = 0x60a1012u; recomp_jump(c, 0x60a1015u); return;
}

void fn_060a1015(X86 *RECOMP_CTX c) {
    {   /* 060a1015 CMP EDI,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1015u; recomp_jump(c, 0x60a1018u); return;
}

void fn_060a1018(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 060a1018 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x60a1018u; recomp_jump(c, 0x60a101bu); return;
}

void fn_060a101b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a101bu; recomp_jump(c, 0x60a0ff4u); return; }  /* 060a101b JL 0x60a0ff4 */
    c->eip = 0x60a101bu; recomp_jump(c, 0x60a101du); return;
}

void fn_060a101d(X86 *RECOMP_CTX c) {
    {   /* 060a101d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a101du; recomp_jump(c, 0x60a101eu); return;
}

void fn_060a101e(X86 *RECOMP_CTX c) {
    {   /* 060a101e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a101eu; recomp_jump(c, 0x60a101fu); return;
}

void fn_060a101f(X86 *RECOMP_CTX c) {
    {   /* 060a101f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a101fu; recomp_jump(c, 0x60a1020u); return;
}

void fn_060a1020(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a1020 MOV ESP,EBP */
    c->eip = 0x60a1020u; recomp_jump(c, 0x60a1022u); return;
}

void fn_060a1022(X86 *RECOMP_CTX c) {
    {   /* 060a1022 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1022u; recomp_jump(c, 0x60a1023u); return;
}

void fn_060a1023(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a1023 RET 0x4 */
}

void fn_060a11b0(X86 *RECOMP_CTX c) {
    {   /* 060a11b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a11b0u; recomp_jump(c, 0x60a11b1u); return;
}

void fn_060a11b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a11b1 MOV EBP,ESP */
    c->eip = 0x60a11b1u; recomp_jump(c, 0x60a11b3u); return;
}

void fn_060a11b3(X86 *RECOMP_CTX c) {
    {   /* 060a11b3 SUB ESP,0x8 */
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
    c->eip = 0x60a11b3u; recomp_jump(c, 0x60a11b6u); return;
}

void fn_060a11b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a11b6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a11b6u; recomp_jump(c, 0x60a11b9u); return;
}

void fn_060a11b9(X86 *RECOMP_CTX c) {
    {   /* 060a11b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a11b9u; recomp_jump(c, 0x60a11bbu); return;
}

void fn_060a11bb(X86 *RECOMP_CTX c) {
    {   /* 060a11bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a11bbu; recomp_jump(c, 0x60a11bcu); return;
}

void fn_060a11bc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060a11bc MOV EDI,ECX */
    c->eip = 0x60a11bcu; recomp_jump(c, 0x60a11beu); return;
}

void fn_060a11be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060a11be MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x60a11beu; recomp_jump(c, 0x60a11c1u); return;
}

void fn_060a11c1(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60a11c1u; recomp_jump(c, 0x60a11cfu); return; }  /* 060a11c1 JG 0x60a11cf */
    c->eip = 0x60a11c1u; recomp_jump(c, 0x60a11c3u); return;
}

void fn_060a11c3(X86 *RECOMP_CTX c) {
    {   /* 060a11c3 CALL 0x60a0c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a11c8u);
        recomp_call(c, 0x60a0c40u);
    }
    c->eip = 0x60a11c3u; recomp_jump(c, 0x60a11c8u); return;
}

void fn_060a11c8(X86 *RECOMP_CTX c) {
    {   /* 060a11c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a11c8u; recomp_jump(c, 0x60a11c9u); return;
}

void fn_060a11c9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a11c9 MOV ESP,EBP */
    c->eip = 0x60a11c9u; recomp_jump(c, 0x60a11cbu); return;
}

void fn_060a11cb(X86 *RECOMP_CTX c) {
    {   /* 060a11cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a11cbu; recomp_jump(c, 0x60a11ccu); return;
}

void fn_060a11cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a11cc RET 0x4 */
}

void fn_060a11cf(X86 *RECOMP_CTX c) {
    {   /* 060a11cf ADD EAX,-0x1 */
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
    c->eip = 0x60a11cfu; recomp_jump(c, 0x60a11d2u); return;
}

void fn_060a11d2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a11d2 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a11d2u; recomp_jump(c, 0x60a11d5u); return;
}

void fn_060a11d5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 060a11d5 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x60a11d5u; recomp_jump(c, 0x60a11d8u); return;
}

void fn_060a11d8(X86 *RECOMP_CTX c) {
    fpush(c, 0.69314718055994530942);  /* 060a11d8 FLDLN2 */
    c->eip = 0x60a11d8u; recomp_jump(c, 0x60a11dau); return;
}

void fn_060a11da(X86 *RECOMP_CTX c) {
    {   /* 060a11da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a11dau; recomp_jump(c, 0x60a11dbu); return;
}

void fn_060a11db(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 060a11db FXCH ST0,ST1 */
    c->eip = 0x60a11dbu; recomp_jump(c, 0x60a11ddu); return;
}

void fn_060a11dd(X86 *RECOMP_CTX c) {
    c->r[6] = 0x1u;  /* 060a11dd MOV ESI,0x1 */
    c->eip = 0x60a11ddu; recomp_jump(c, 0x60a11e2u); return;
}

void fn_060a11e2(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 060a11e2 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x60a11e2u; recomp_jump(c, 0x60a11e5u); return;
}

void fn_060a11e5(X86 *RECOMP_CTX c) {
    {   /* 060a11e5 FYL2X */
        fset(c, 1, fx87_exact(c, ST(c, 1) * log2(ST(c, 0))));
        fdrop(c);
    }
    c->eip = 0x60a11e5u; recomp_jump(c, 0x60a11e7u); return;
}

void fn_060a11e7(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 060a11e7 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x60a11e7u; recomp_jump(c, 0x60a11ebu); return;
}

void fn_060a11eb(X86 *RECOMP_CTX c) {
    {   /* 060a11eb OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a11ebu; recomp_jump(c, 0x60a11eeu); return;
}

void fn_060a11ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 060a11ee MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x60a11eeu; recomp_jump(c, 0x60a11f1u); return;
}

void fn_060a11f1(X86 *RECOMP_CTX c) {
    {   /* 060a11f1 FMUL float ptr [0x60d7e38] */
        double v_ = (double)rdf32(0x60d7e38u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x60a11f1u; recomp_jump(c, 0x60a11f7u); return;
}

void fn_060a11f7(X86 *RECOMP_CTX c) {
    {   /* 060a11f7 FADD float ptr [0x60d7ea0] */
        double v_ = (double)rdf32(0x60d7ea0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x60a11f7u; recomp_jump(c, 0x60a11fdu); return;
}

void fn_060a11fd(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 060a11fd FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x60a11fdu; recomp_jump(c, 0x60a1200u); return;
}

void fn_060a1200(X86 *RECOMP_CTX c) {
    {   /* 060a1200 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60a1200u; recomp_jump(c, 0x60a1203u); return;
}

void fn_060a1203(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff8u))) & 0xffu);  /* 060a1203 MOV CL,byte ptr [EBP + -0x8] */
    c->eip = 0x60a1203u; recomp_jump(c, 0x60a1206u); return;
}

void fn_060a1206(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 060a1206 SHL ESI,CL */
    c->eip = 0x60a1206u; recomp_jump(c, 0x60a1208u); return;
}

void fn_060a1208(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 060a1208 FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x60a1208u; recomp_jump(c, 0x60a120bu); return;
}

void fn_060a120b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a120b MOV EAX,ESI */
    c->eip = 0x60a120bu; recomp_jump(c, 0x60a120du); return;
}

void fn_060a120d(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a120d SHL EAX,0x4 */
    c->eip = 0x60a120du; recomp_jump(c, 0x60a1210u); return;
}

void fn_060a1210(X86 *RECOMP_CTX c) {
    {   /* 060a1210 ADD EAX,0x8 */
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
    c->eip = 0x60a1210u; recomp_jump(c, 0x60a1213u); return;
}

void fn_060a1213(X86 *RECOMP_CTX c) {
    {   /* 060a1213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1213u; recomp_jump(c, 0x60a1214u); return;
}

void fn_060a1214(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 060a1214 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x60a1214u; recomp_jump(c, 0x60a121bu); return;
}

void fn_060a121b(X86 *RECOMP_CTX c) {
    {   /* 060a121b CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1220u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a121bu; recomp_jump(c, 0x60a1220u); return;
}

void fn_060a1220(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a1220 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a1220u; recomp_jump(c, 0x60a1223u); return;
}

void fn_060a1223(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 060a1223 MOV dword ptr [EAX],0x0 */
    c->eip = 0x60a1223u; recomp_jump(c, 0x60a1229u); return;
}

void fn_060a1229(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a1229 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1229u; recomp_jump(c, 0x60a122cu); return;
}

void fn_060a122c(X86 *RECOMP_CTX c) {
    {   /* 060a122c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a122cu; recomp_jump(c, 0x60a122fu); return;
}

void fn_060a122f(X86 *RECOMP_CTX c) {
    {   /* 060a122f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a122fu; recomp_jump(c, 0x60a1231u); return;
}

void fn_060a1231(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xffffffffu);  /* 060a1231 LEA ECX,dword ptr [ESI + -0x1] */
    c->eip = 0x60a1231u; recomp_jump(c, 0x60a1234u); return;
}

void fn_060a1234(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 060a1234 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x60a1234u; recomp_jump(c, 0x60a1237u); return;
}

void fn_060a1237(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1237u; recomp_jump(c, 0x60a1253u); return; }  /* 060a1237 JLE 0x60a1253 */
    c->eip = 0x60a1237u; recomp_jump(c, 0x60a1239u); return;
}

void fn_060a1239(X86 *RECOMP_CTX c) {
    {   /* 060a1239 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1239u; recomp_jump(c, 0x60a123bu); return;
}

void fn_060a123b(X86 *RECOMP_CTX c) {
    c->eip = 0x60a123bu; recomp_jump(c, 0x60a1240u); return;  /* 060a123b JMP 0x60a1240 */
}

void fn_060a1240(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a1240 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1240u; recomp_jump(c, 0x60a1243u); return;
}

void fn_060a1243(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[1] + 0x8u), (uint32_t)(0xfffffffeu));  /* 060a1243 MOV dword ptr [EAX + ECX*0x1 + 0x8],0xfffffffe */
    c->eip = 0x60a1243u; recomp_jump(c, 0x60a124bu); return;
}

void fn_060a124b(X86 *RECOMP_CTX c) {
    {   /* 060a124b ADD EAX,0x10 */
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
    c->eip = 0x60a124bu; recomp_jump(c, 0x60a124eu); return;
}

void fn_060a124e(X86 *RECOMP_CTX c) {
    {   /* 060a124e SUB ESI,0x1 */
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
    c->eip = 0x60a124eu; recomp_jump(c, 0x60a1251u); return;
}

void fn_060a1251(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1251u; recomp_jump(c, 0x60a1240u); return; }  /* 060a1251 JNE 0x60a1240 */
    c->eip = 0x60a1251u; recomp_jump(c, 0x60a1253u); return;
}

void fn_060a1253(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060a1253 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60a1253u; recomp_jump(c, 0x60a1255u); return;
}

void fn_060a1255(X86 *RECOMP_CTX c) {
    {   /* 060a1255 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1255u; recomp_jump(c, 0x60a1257u); return;
}

void fn_060a1257(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1257u; recomp_jump(c, 0x60a12a3u); return; }  /* 060a1257 JE 0x60a12a3 */
    c->eip = 0x60a1257u; recomp_jump(c, 0x60a1259u); return;
}

void fn_060a1259(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060a1259 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a1259u; recomp_jump(c, 0x60a125cu); return;
}

void fn_060a125c(X86 *RECOMP_CTX c) {
    {   /* 060a125c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a125cu; recomp_jump(c, 0x60a125eu); return;
}

void fn_060a125e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a125eu; recomp_jump(c, 0x60a1298u); return; }  /* 060a125e JL 0x60a1298 */
    c->eip = 0x60a125eu; recomp_jump(c, 0x60a1260u); return;
}

void fn_060a1260(X86 *RECOMP_CTX c) {
    {   /* 060a1260 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1260u; recomp_jump(c, 0x60a1261u); return;
}

void fn_060a1261(X86 *RECOMP_CTX c) {
    {   /* 060a1261 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1261u; recomp_jump(c, 0x60a1263u); return;
}

void fn_060a1263(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x1u);  /* 060a1263 LEA EBX,dword ptr [EAX + 0x1] */
    c->eip = 0x60a1263u; recomp_jump(c, 0x60a1266u); return;
}

void fn_060a1266(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 060a1266 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a1266u; recomp_jump(c, 0x60a1269u); return;
}

void fn_060a1269(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060a1269 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60a1269u; recomp_jump(c, 0x60a126bu); return;
}

void fn_060a126b(X86 *RECOMP_CTX c) {
    {   /* 060a126b CMP dword ptr [EDI + EAX*0x1 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[7] + c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a126bu; recomp_jump(c, 0x60a1270u); return;
}

void fn_060a1270(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + c->r[0] + 0x8u);  /* 060a1270 LEA ESI,dword ptr [EDI + EAX*0x1 + 0x8] */
    c->eip = 0x60a1270u; recomp_jump(c, 0x60a1274u); return;
}

void fn_060a1274(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1274u; recomp_jump(c, 0x60a128cu); return; }  /* 060a1274 JE 0x60a128c */
    c->eip = 0x60a1274u; recomp_jump(c, 0x60a1276u); return;
}

void fn_060a1276(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 060a1276 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x60a1276u; recomp_jump(c, 0x60a1279u); return;
}

void fn_060a1279(X86 *RECOMP_CTX c) {
    {   /* 060a1279 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1279u; recomp_jump(c, 0x60a127au); return;
}

void fn_060a127a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x8u);  /* 060a127a LEA EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x60a127au; recomp_jump(c, 0x60a127du); return;
}

void fn_060a127d(X86 *RECOMP_CTX c) {
    {   /* 060a127d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a127du; recomp_jump(c, 0x60a127eu); return;
}

void fn_060a127e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 060a127e LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a127eu; recomp_jump(c, 0x60a1281u); return;
}

void fn_060a1281(X86 *RECOMP_CTX c) {
    {   /* 060a1281 CALL 0x60a0830 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1286u);
        recomp_call(c, 0x60a0830u);
    }
    c->eip = 0x60a1281u; recomp_jump(c, 0x60a1286u); return;
}

void fn_060a1286(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0xfffffffeu));  /* 060a1286 MOV dword ptr [ESI],0xfffffffe */
    c->eip = 0x60a1286u; recomp_jump(c, 0x60a128cu); return;
}

void fn_060a128c(X86 *RECOMP_CTX c) {
    {   /* 060a128c ADD EDI,0x10 */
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
    c->eip = 0x60a128cu; recomp_jump(c, 0x60a128fu); return;
}

void fn_060a128f(X86 *RECOMP_CTX c) {
    {   /* 060a128f SUB EBX,0x1 */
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
    c->eip = 0x60a128fu; recomp_jump(c, 0x60a1292u); return;
}

void fn_060a1292(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1292u; recomp_jump(c, 0x60a1266u); return; }  /* 060a1292 JNE 0x60a1266 */
    c->eip = 0x60a1292u; recomp_jump(c, 0x60a1294u); return;
}

void fn_060a1294(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 060a1294 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x60a1294u; recomp_jump(c, 0x60a1297u); return;
}

void fn_060a1297(X86 *RECOMP_CTX c) {
    {   /* 060a1297 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a1297u; recomp_jump(c, 0x60a1298u); return;
}

void fn_060a1298(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060a1298 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60a1298u; recomp_jump(c, 0x60a129au); return;
}

void fn_060a129a(X86 *RECOMP_CTX c) {
    {   /* 060a129a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a129au; recomp_jump(c, 0x60a129bu); return;
}

void fn_060a129b(X86 *RECOMP_CTX c) {
    {   /* 060a129b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a12a0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a129bu; recomp_jump(c, 0x60a12a0u); return;
}

void fn_060a12a0(X86 *RECOMP_CTX c) {
    {   /* 060a12a0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a12a0u; recomp_jump(c, 0x60a12a3u); return;
}

void fn_060a12a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a12a3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a12a3u; recomp_jump(c, 0x60a12a6u); return;
}

void fn_060a12a6(X86 *RECOMP_CTX c) {
    {   /* 060a12a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a12a6u; recomp_jump(c, 0x60a12a7u); return;
}

void fn_060a12a7(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 060a12a7 MOV dword ptr [EDI],ECX */
    c->eip = 0x60a12a7u; recomp_jump(c, 0x60a12a9u); return;
}

void fn_060a12a9(X86 *RECOMP_CTX c) {
    {   /* 060a12a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a12a9u; recomp_jump(c, 0x60a12aau); return;
}

void fn_060a12aa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a12aa MOV ESP,EBP */
    c->eip = 0x60a12aau; recomp_jump(c, 0x60a12acu); return;
}

void fn_060a12ac(X86 *RECOMP_CTX c) {
    {   /* 060a12ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a12acu; recomp_jump(c, 0x60a12adu); return;
}

void fn_060a12ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a12ad RET 0x4 */
}

void fn_060a12b0(X86 *RECOMP_CTX c) {
    {   /* 060a12b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a12b0u; recomp_jump(c, 0x60a12b1u); return;
}

void fn_060a12b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a12b1 MOV EBP,ESP */
    c->eip = 0x60a12b1u; recomp_jump(c, 0x60a12b3u); return;
}

void fn_060a12b3(X86 *RECOMP_CTX c) {
    {   /* 060a12b3 SUB ESP,0x8 */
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
    c->eip = 0x60a12b3u; recomp_jump(c, 0x60a12b6u); return;
}

void fn_060a12b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a12b6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a12b6u; recomp_jump(c, 0x60a12b9u); return;
}

void fn_060a12b9(X86 *RECOMP_CTX c) {
    {   /* 060a12b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a12b9u; recomp_jump(c, 0x60a12bbu); return;
}

void fn_060a12bb(X86 *RECOMP_CTX c) {
    {   /* 060a12bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a12bbu; recomp_jump(c, 0x60a12bcu); return;
}

void fn_060a12bc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060a12bc MOV EDI,ECX */
    c->eip = 0x60a12bcu; recomp_jump(c, 0x60a12beu); return;
}

void fn_060a12be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060a12be MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x60a12beu; recomp_jump(c, 0x60a12c1u); return;
}

void fn_060a12c1(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60a12c1u; recomp_jump(c, 0x60a12cfu); return; }  /* 060a12c1 JG 0x60a12cf */
    c->eip = 0x60a12c1u; recomp_jump(c, 0x60a12c3u); return;
}

void fn_060a12c3(X86 *RECOMP_CTX c) {
    {   /* 060a12c3 CALL 0x60a0d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a12c8u);
        recomp_call(c, 0x60a0d10u);
    }
    c->eip = 0x60a12c3u; recomp_jump(c, 0x60a12c8u); return;
}

void fn_060a12c8(X86 *RECOMP_CTX c) {
    {   /* 060a12c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a12c8u; recomp_jump(c, 0x60a12c9u); return;
}

void fn_060a12c9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a12c9 MOV ESP,EBP */
    c->eip = 0x60a12c9u; recomp_jump(c, 0x60a12cbu); return;
}

void fn_060a12cb(X86 *RECOMP_CTX c) {
    {   /* 060a12cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a12cbu; recomp_jump(c, 0x60a12ccu); return;
}

void fn_060a12cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a12cc RET 0x4 */
}

void fn_060a12cf(X86 *RECOMP_CTX c) {
    {   /* 060a12cf ADD EAX,-0x1 */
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
    c->eip = 0x60a12cfu; recomp_jump(c, 0x60a12d2u); return;
}

void fn_060a12d2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a12d2 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a12d2u; recomp_jump(c, 0x60a12d5u); return;
}

void fn_060a12d5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 060a12d5 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x60a12d5u; recomp_jump(c, 0x60a12d8u); return;
}

void fn_060a12d8(X86 *RECOMP_CTX c) {
    fpush(c, 0.69314718055994530942);  /* 060a12d8 FLDLN2 */
    c->eip = 0x60a12d8u; recomp_jump(c, 0x60a12dau); return;
}

void fn_060a12da(X86 *RECOMP_CTX c) {
    {   /* 060a12da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a12dau; recomp_jump(c, 0x60a12dbu); return;
}

void fn_060a12db(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 060a12db FXCH ST0,ST1 */
    c->eip = 0x60a12dbu; recomp_jump(c, 0x60a12ddu); return;
}

void fn_060a12dd(X86 *RECOMP_CTX c) {
    c->r[6] = 0x1u;  /* 060a12dd MOV ESI,0x1 */
    c->eip = 0x60a12ddu; recomp_jump(c, 0x60a12e2u); return;
}

void fn_060a12e2(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 060a12e2 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x60a12e2u; recomp_jump(c, 0x60a12e5u); return;
}

void fn_060a12e5(X86 *RECOMP_CTX c) {
    {   /* 060a12e5 FYL2X */
        fset(c, 1, fx87_exact(c, ST(c, 1) * log2(ST(c, 0))));
        fdrop(c);
    }
    c->eip = 0x60a12e5u; recomp_jump(c, 0x60a12e7u); return;
}

void fn_060a12e7(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 060a12e7 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x60a12e7u; recomp_jump(c, 0x60a12ebu); return;
}

void fn_060a12eb(X86 *RECOMP_CTX c) {
    {   /* 060a12eb OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a12ebu; recomp_jump(c, 0x60a12eeu); return;
}

void fn_060a12ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 060a12ee MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x60a12eeu; recomp_jump(c, 0x60a12f1u); return;
}

void fn_060a12f1(X86 *RECOMP_CTX c) {
    {   /* 060a12f1 FMUL float ptr [0x60d7e38] */
        double v_ = (double)rdf32(0x60d7e38u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x60a12f1u; recomp_jump(c, 0x60a12f7u); return;
}

void fn_060a12f7(X86 *RECOMP_CTX c) {
    {   /* 060a12f7 FADD float ptr [0x60d7ea0] */
        double v_ = (double)rdf32(0x60d7ea0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x60a12f7u; recomp_jump(c, 0x60a12fdu); return;
}

void fn_060a12fd(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 060a12fd FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x60a12fdu; recomp_jump(c, 0x60a1300u); return;
}

void fn_060a1300(X86 *RECOMP_CTX c) {
    {   /* 060a1300 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60a1300u; recomp_jump(c, 0x60a1303u); return;
}

void fn_060a1303(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff8u))) & 0xffu);  /* 060a1303 MOV CL,byte ptr [EBP + -0x8] */
    c->eip = 0x60a1303u; recomp_jump(c, 0x60a1306u); return;
}

void fn_060a1306(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 060a1306 SHL ESI,CL */
    c->eip = 0x60a1306u; recomp_jump(c, 0x60a1308u); return;
}

void fn_060a1308(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 060a1308 FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x60a1308u; recomp_jump(c, 0x60a130bu); return;
}

void fn_060a130b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a130b MOV EAX,ESI */
    c->eip = 0x60a130bu; recomp_jump(c, 0x60a130du); return;
}

void fn_060a130d(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a130d SHL EAX,0x4 */
    c->eip = 0x60a130du; recomp_jump(c, 0x60a1310u); return;
}

void fn_060a1310(X86 *RECOMP_CTX c) {
    {   /* 060a1310 ADD EAX,0x8 */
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
    c->eip = 0x60a1310u; recomp_jump(c, 0x60a1313u); return;
}

void fn_060a1313(X86 *RECOMP_CTX c) {
    {   /* 060a1313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1313u; recomp_jump(c, 0x60a1314u); return;
}

void fn_060a1314(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 060a1314 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x60a1314u; recomp_jump(c, 0x60a131bu); return;
}

void fn_060a131b(X86 *RECOMP_CTX c) {
    {   /* 060a131b CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1320u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a131bu; recomp_jump(c, 0x60a1320u); return;
}

void fn_060a1320(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a1320 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a1320u; recomp_jump(c, 0x60a1323u); return;
}

void fn_060a1323(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 060a1323 MOV dword ptr [EAX],0x0 */
    c->eip = 0x60a1323u; recomp_jump(c, 0x60a1329u); return;
}

void fn_060a1329(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a1329 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1329u; recomp_jump(c, 0x60a132cu); return;
}

void fn_060a132c(X86 *RECOMP_CTX c) {
    {   /* 060a132c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a132cu; recomp_jump(c, 0x60a132fu); return;
}

void fn_060a132f(X86 *RECOMP_CTX c) {
    {   /* 060a132f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a132fu; recomp_jump(c, 0x60a1331u); return;
}

void fn_060a1331(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xffffffffu);  /* 060a1331 LEA ECX,dword ptr [ESI + -0x1] */
    c->eip = 0x60a1331u; recomp_jump(c, 0x60a1334u); return;
}

void fn_060a1334(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 060a1334 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x60a1334u; recomp_jump(c, 0x60a1337u); return;
}

void fn_060a1337(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1337u; recomp_jump(c, 0x60a1353u); return; }  /* 060a1337 JLE 0x60a1353 */
    c->eip = 0x60a1337u; recomp_jump(c, 0x60a1339u); return;
}

void fn_060a1339(X86 *RECOMP_CTX c) {
    {   /* 060a1339 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1339u; recomp_jump(c, 0x60a133bu); return;
}

void fn_060a133b(X86 *RECOMP_CTX c) {
    c->eip = 0x60a133bu; recomp_jump(c, 0x60a1340u); return;  /* 060a133b JMP 0x60a1340 */
}

void fn_060a1340(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a1340 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1340u; recomp_jump(c, 0x60a1343u); return;
}

void fn_060a1343(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[1] + 0x8u), (uint32_t)(0xfffffffeu));  /* 060a1343 MOV dword ptr [EAX + ECX*0x1 + 0x8],0xfffffffe */
    c->eip = 0x60a1343u; recomp_jump(c, 0x60a134bu); return;
}

void fn_060a134b(X86 *RECOMP_CTX c) {
    {   /* 060a134b ADD EAX,0x10 */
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
    c->eip = 0x60a134bu; recomp_jump(c, 0x60a134eu); return;
}

void fn_060a134e(X86 *RECOMP_CTX c) {
    {   /* 060a134e SUB ESI,0x1 */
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
    c->eip = 0x60a134eu; recomp_jump(c, 0x60a1351u); return;
}

void fn_060a1351(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1351u; recomp_jump(c, 0x60a1340u); return; }  /* 060a1351 JNE 0x60a1340 */
    c->eip = 0x60a1351u; recomp_jump(c, 0x60a1353u); return;
}

void fn_060a1353(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060a1353 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60a1353u; recomp_jump(c, 0x60a1355u); return;
}

void fn_060a1355(X86 *RECOMP_CTX c) {
    {   /* 060a1355 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1355u; recomp_jump(c, 0x60a1357u); return;
}

void fn_060a1357(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1357u; recomp_jump(c, 0x60a13a3u); return; }  /* 060a1357 JE 0x60a13a3 */
    c->eip = 0x60a1357u; recomp_jump(c, 0x60a1359u); return;
}

void fn_060a1359(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060a1359 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a1359u; recomp_jump(c, 0x60a135cu); return;
}

void fn_060a135c(X86 *RECOMP_CTX c) {
    {   /* 060a135c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a135cu; recomp_jump(c, 0x60a135eu); return;
}

void fn_060a135e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a135eu; recomp_jump(c, 0x60a1398u); return; }  /* 060a135e JL 0x60a1398 */
    c->eip = 0x60a135eu; recomp_jump(c, 0x60a1360u); return;
}

void fn_060a1360(X86 *RECOMP_CTX c) {
    {   /* 060a1360 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1360u; recomp_jump(c, 0x60a1361u); return;
}

void fn_060a1361(X86 *RECOMP_CTX c) {
    {   /* 060a1361 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1361u; recomp_jump(c, 0x60a1363u); return;
}

void fn_060a1363(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x1u);  /* 060a1363 LEA EBX,dword ptr [EAX + 0x1] */
    c->eip = 0x60a1363u; recomp_jump(c, 0x60a1366u); return;
}

void fn_060a1366(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 060a1366 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a1366u; recomp_jump(c, 0x60a1369u); return;
}

void fn_060a1369(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060a1369 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60a1369u; recomp_jump(c, 0x60a136bu); return;
}

void fn_060a136b(X86 *RECOMP_CTX c) {
    {   /* 060a136b CMP dword ptr [EDI + EAX*0x1 + 0x8],-0x2 */
        uint32_t ad_ = (c->r[7] + c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a136bu; recomp_jump(c, 0x60a1370u); return;
}

void fn_060a1370(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + c->r[0] + 0x8u);  /* 060a1370 LEA ESI,dword ptr [EDI + EAX*0x1 + 0x8] */
    c->eip = 0x60a1370u; recomp_jump(c, 0x60a1374u); return;
}

void fn_060a1374(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1374u; recomp_jump(c, 0x60a138cu); return; }  /* 060a1374 JE 0x60a138c */
    c->eip = 0x60a1374u; recomp_jump(c, 0x60a1376u); return;
}

void fn_060a1376(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 060a1376 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x60a1376u; recomp_jump(c, 0x60a1379u); return;
}

void fn_060a1379(X86 *RECOMP_CTX c) {
    {   /* 060a1379 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1379u; recomp_jump(c, 0x60a137au); return;
}

void fn_060a137a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x8u);  /* 060a137a LEA EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x60a137au; recomp_jump(c, 0x60a137du); return;
}

void fn_060a137d(X86 *RECOMP_CTX c) {
    {   /* 060a137d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a137du; recomp_jump(c, 0x60a137eu); return;
}

void fn_060a137e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 060a137e LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a137eu; recomp_jump(c, 0x60a1381u); return;
}

void fn_060a1381(X86 *RECOMP_CTX c) {
    {   /* 060a1381 CALL 0x60a0a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1386u);
        recomp_call(c, 0x60a0a50u);
    }
    c->eip = 0x60a1381u; recomp_jump(c, 0x60a1386u); return;
}

void fn_060a1386(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0xfffffffeu));  /* 060a1386 MOV dword ptr [ESI],0xfffffffe */
    c->eip = 0x60a1386u; recomp_jump(c, 0x60a138cu); return;
}

void fn_060a138c(X86 *RECOMP_CTX c) {
    {   /* 060a138c ADD EDI,0x10 */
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
    c->eip = 0x60a138cu; recomp_jump(c, 0x60a138fu); return;
}

void fn_060a138f(X86 *RECOMP_CTX c) {
    {   /* 060a138f SUB EBX,0x1 */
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
    c->eip = 0x60a138fu; recomp_jump(c, 0x60a1392u); return;
}

void fn_060a1392(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1392u; recomp_jump(c, 0x60a1366u); return; }  /* 060a1392 JNE 0x60a1366 */
    c->eip = 0x60a1392u; recomp_jump(c, 0x60a1394u); return;
}

void fn_060a1394(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 060a1394 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x60a1394u; recomp_jump(c, 0x60a1397u); return;
}

void fn_060a1397(X86 *RECOMP_CTX c) {
    {   /* 060a1397 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a1397u; recomp_jump(c, 0x60a1398u); return;
}

void fn_060a1398(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060a1398 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60a1398u; recomp_jump(c, 0x60a139au); return;
}

void fn_060a139a(X86 *RECOMP_CTX c) {
    {   /* 060a139a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a139au; recomp_jump(c, 0x60a139bu); return;
}

void fn_060a139b(X86 *RECOMP_CTX c) {
    {   /* 060a139b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a13a0u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a139bu; recomp_jump(c, 0x60a13a0u); return;
}

void fn_060a13a0(X86 *RECOMP_CTX c) {
    {   /* 060a13a0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a13a0u; recomp_jump(c, 0x60a13a3u); return;
}

void fn_060a13a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a13a3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a13a3u; recomp_jump(c, 0x60a13a6u); return;
}

void fn_060a13a6(X86 *RECOMP_CTX c) {
    {   /* 060a13a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a13a6u; recomp_jump(c, 0x60a13a7u); return;
}

void fn_060a13a7(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 060a13a7 MOV dword ptr [EDI],ECX */
    c->eip = 0x60a13a7u; recomp_jump(c, 0x60a13a9u); return;
}

void fn_060a13a9(X86 *RECOMP_CTX c) {
    {   /* 060a13a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a13a9u; recomp_jump(c, 0x60a13aau); return;
}

void fn_060a13aa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a13aa MOV ESP,EBP */
    c->eip = 0x60a13aau; recomp_jump(c, 0x60a13acu); return;
}

void fn_060a13ac(X86 *RECOMP_CTX c) {
    {   /* 060a13ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a13acu; recomp_jump(c, 0x60a13adu); return;
}

void fn_060a13ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a13ad RET 0x4 */
}

void fn_060a13d0(X86 *RECOMP_CTX c) {
    {   /* 060a13d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a13d0u; recomp_jump(c, 0x60a13d1u); return;
}

void fn_060a13d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a13d1 MOV EBP,ESP */
    c->eip = 0x60a13d1u; recomp_jump(c, 0x60a13d3u); return;
}

void fn_060a13d3(X86 *RECOMP_CTX c) {
    {   /* 060a13d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a13d3u; recomp_jump(c, 0x60a13d4u); return;
}

void fn_060a13d4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a13d4 MOV ESI,ECX */
    c->eip = 0x60a13d4u; recomp_jump(c, 0x60a13d6u); return;
}

void fn_060a13d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 060a13d6 MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x60a13d6u; recomp_jump(c, 0x60a13d9u); return;
}

void fn_060a13d9(X86 *RECOMP_CTX c) {
    {   /* 060a13d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a13d9u; recomp_jump(c, 0x60a13dbu); return;
}

void fn_060a13db(X86 *RECOMP_CTX c) {
    {   /* 060a13db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a13dbu; recomp_jump(c, 0x60a13dcu); return;
}

void fn_060a13dc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a13dcu; recomp_jump(c, 0x60a13eeu); return; }  /* 060a13dc JE 0x60a13ee */
    c->eip = 0x60a13dcu; recomp_jump(c, 0x60a13deu); return;
}

void fn_060a13de(X86 *RECOMP_CTX c) {
    {   /* 060a13de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a13deu; recomp_jump(c, 0x60a13dfu); return;
}

void fn_060a13df(X86 *RECOMP_CTX c) {
    {   /* 060a13df CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a13e4u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a13dfu; recomp_jump(c, 0x60a13e4u); return;
}

void fn_060a13e4(X86 *RECOMP_CTX c) {
    {   /* 060a13e4 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a13e4u; recomp_jump(c, 0x60a13e7u); return;
}

void fn_060a13e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x0u));  /* 060a13e7 MOV dword ptr [ESI + 0x24],0x0 */
    c->eip = 0x60a13e7u; recomp_jump(c, 0x60a13eeu); return;
}

void fn_060a13ee(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a13ee MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a13eeu; recomp_jump(c, 0x60a13f1u); return;
}

void fn_060a13f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a13f1 MOV ECX,EDI */
    c->eip = 0x60a13f1u; recomp_jump(c, 0x60a13f3u); return;
}

void fn_060a13f3(X86 *RECOMP_CTX c) {
    {   /* 060a13f3 CALL 0x609d4a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a13f8u);
        recomp_call(c, 0x609d4a0u);
    }
    c->eip = 0x60a13f3u; recomp_jump(c, 0x60a13f8u); return;
}

void fn_060a13f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a13f8 MOV ECX,EDI */
    c->eip = 0x60a13f8u; recomp_jump(c, 0x60a13fau); return;
}

void fn_060a13fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 060a13fa MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x60a13fau; recomp_jump(c, 0x60a13fdu); return;
}

void fn_060a13fd(X86 *RECOMP_CTX c) {
    {   /* 060a13fd CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1402u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a13fdu; recomp_jump(c, 0x60a1402u); return;
}

void fn_060a1402(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 060a1402 MOV CL,AL */
    c->eip = 0x60a1402u; recomp_jump(c, 0x60a1404u); return;
}

void fn_060a1404(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((shr8_f(c, (uint8_t)c->r[1], 0x5u)) & 0xffu);  /* 060a1404 SHR CL,0x5 */
    c->eip = 0x60a1404u; recomp_jump(c, 0x60a1407u); return;
}

void fn_060a1407(X86 *RECOMP_CTX c) {
    {   /* 060a1407 AND CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1407u; recomp_jump(c, 0x60a140au); return;
}

void fn_060a140a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2du), (uint8_t)((uint8_t)c->r[1]));  /* 060a140a MOV byte ptr [ESI + 0x2d],CL */
    c->eip = 0x60a140au; recomp_jump(c, 0x60a140du); return;
}

void fn_060a140d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 060a140d MOV CL,AL */
    c->eip = 0x60a140du; recomp_jump(c, 0x60a140fu); return;
}

void fn_060a140f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((shr8_f(c, (uint8_t)c->r[1], 0x3u)) & 0xffu);  /* 060a140f SHR CL,0x3 */
    c->eip = 0x60a140fu; recomp_jump(c, 0x60a1412u); return;
}

void fn_060a1412(X86 *RECOMP_CTX c) {
    {   /* 060a1412 AND CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1412u; recomp_jump(c, 0x60a1415u); return;
}

void fn_060a1415(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 060a1415 MOV DL,AL */
    c->eip = 0x60a1415u; recomp_jump(c, 0x60a1417u); return;
}

void fn_060a1417(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((shr8_f(c, (uint8_t)c->r[2], 0x4u)) & 0xffu);  /* 060a1417 SHR DL,0x4 */
    c->eip = 0x60a1417u; recomp_jump(c, 0x60a141au); return;
}

void fn_060a141a(X86 *RECOMP_CTX c) {
    {   /* 060a141a AND DL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x1u) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a141au; recomp_jump(c, 0x60a141du); return;
}

void fn_060a141d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2fu), (uint8_t)((uint8_t)c->r[1]));  /* 060a141d MOV byte ptr [ESI + 0x2f],CL */
    c->eip = 0x60a141du; recomp_jump(c, 0x60a1420u); return;
}

void fn_060a1420(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 060a1420 MOV CL,AL */
    c->eip = 0x60a1420u; recomp_jump(c, 0x60a1422u); return;
}

void fn_060a1422(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2eu), (uint8_t)((uint8_t)c->r[2]));  /* 060a1422 MOV byte ptr [ESI + 0x2e],DL */
    c->eip = 0x60a1422u; recomp_jump(c, 0x60a1425u); return;
}

void fn_060a1425(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 060a1425 MOV DL,AL */
    c->eip = 0x60a1425u; recomp_jump(c, 0x60a1427u); return;
}

void fn_060a1427(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((shr8_f(c, (uint8_t)c->r[1], 0x1u)) & 0xffu);  /* 060a1427 SHR CL,0x1 */
    c->eip = 0x60a1427u; recomp_jump(c, 0x60a1429u); return;
}

void fn_060a1429(X86 *RECOMP_CTX c) {
    {   /* 060a1429 AND CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1429u; recomp_jump(c, 0x60a142cu); return;
}

void fn_060a142c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((shr8_f(c, (uint8_t)c->r[2], 0x2u)) & 0xffu);  /* 060a142c SHR DL,0x2 */
    c->eip = 0x60a142cu; recomp_jump(c, 0x60a142fu); return;
}

void fn_060a142f(X86 *RECOMP_CTX c) {
    {   /* 060a142f AND DL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x1u) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a142fu; recomp_jump(c, 0x60a1432u); return;
}

void fn_060a1432(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x31u), (uint8_t)((uint8_t)c->r[1]));  /* 060a1432 MOV byte ptr [ESI + 0x31],CL */
    c->eip = 0x60a1432u; recomp_jump(c, 0x60a1435u); return;
}

void fn_060a1435(X86 *RECOMP_CTX c) {
    {   /* 060a1435 AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1435u; recomp_jump(c, 0x60a1437u); return;
}

void fn_060a1437(X86 *RECOMP_CTX c) {
    {   /* 060a1437 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1437u; recomp_jump(c, 0x60a1438u); return;
}

void fn_060a1438(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1438 MOV ECX,ESI */
    c->eip = 0x60a1438u; recomp_jump(c, 0x60a143au); return;
}

void fn_060a143a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[2]));  /* 060a143a MOV byte ptr [ESI + 0x30],DL */
    c->eip = 0x60a143au; recomp_jump(c, 0x60a143du); return;
}

void fn_060a143d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x32u), (uint8_t)((uint8_t)c->r[0]));  /* 060a143d MOV byte ptr [ESI + 0x32],AL */
    c->eip = 0x60a143du; recomp_jump(c, 0x60a1440u); return;
}

void fn_060a1440(X86 *RECOMP_CTX c) {
    {   /* 060a1440 CALL 0x60a0f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1445u);
        recomp_call(c, 0x60a0f80u);
    }
    c->eip = 0x60a1440u; recomp_jump(c, 0x60a1445u); return;
}

void fn_060a1445(X86 *RECOMP_CTX c) {
    {   /* 060a1445 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a1445u; recomp_jump(c, 0x60a1446u); return;
}

void fn_060a1446(X86 *RECOMP_CTX c) {
    {   /* 060a1446 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1446u; recomp_jump(c, 0x60a1447u); return;
}

void fn_060a1447(X86 *RECOMP_CTX c) {
    {   /* 060a1447 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1447u; recomp_jump(c, 0x60a1448u); return;
}

void fn_060a1448(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a1448 RET 0x4 */
}

void fn_060a14d0(X86 *RECOMP_CTX c) {
    {   /* 060a14d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a14d0u; recomp_jump(c, 0x60a14d1u); return;
}

void fn_060a14d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a14d1 MOV EBP,ESP */
    c->eip = 0x60a14d1u; recomp_jump(c, 0x60a14d3u); return;
}

void fn_060a14d3(X86 *RECOMP_CTX c) {
    {   /* 060a14d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a14d3u; recomp_jump(c, 0x60a14d4u); return;
}

void fn_060a14d4(X86 *RECOMP_CTX c) {
    {   /* 060a14d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a14d4u; recomp_jump(c, 0x60a14d5u); return;
}

void fn_060a14d5(X86 *RECOMP_CTX c) {
    {   /* 060a14d5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a14d5u; recomp_jump(c, 0x60a14d7u); return;
}

void fn_060a14d7(X86 *RECOMP_CTX c) {
    {   /* 060a14d7 CMP dword ptr [EBP + 0x8],EBX */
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
    c->eip = 0x60a14d7u; recomp_jump(c, 0x60a14dau); return;
}

void fn_060a14da(X86 *RECOMP_CTX c) {
    {   /* 060a14da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a14dau; recomp_jump(c, 0x60a14dbu); return;
}

void fn_060a14db(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a14db MOV ESI,ECX */
    c->eip = 0x60a14dbu; recomp_jump(c, 0x60a14ddu); return;
}

void fn_060a14dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a14dd MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x60a14ddu; recomp_jump(c, 0x60a14e0u); return;
}

void fn_060a14e0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a14e0u; recomp_jump(c, 0x60a14f1u); return; }  /* 060a14e0 JE 0x60a14f1 */
    c->eip = 0x60a14e0u; recomp_jump(c, 0x60a14e2u); return;
}

void fn_060a14e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 060a14e2 LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x60a14e2u; recomp_jump(c, 0x60a14e5u); return;
}

void fn_060a14e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60e2dbcu));  /* 060a14e5 MOV dword ptr [ESI + 0x4],0x60e2dbc */
    c->eip = 0x60a14e5u; recomp_jump(c, 0x60a14ecu); return;
}

void fn_060a14ec(X86 *RECOMP_CTX c) {
    {   /* 060a14ec CALL 0x606f240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a14f1u);
        recomp_call(c, 0x606f240u);
    }
    c->eip = 0x60a14ecu; recomp_jump(c, 0x60a14f1u); return;
}

void fn_060a14f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a14f1 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a14f1u; recomp_jump(c, 0x60a14f4u); return;
}

void fn_060a14f4(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60df258u));  /* 060a14f4 MOV dword ptr [ESI],0x60df258 */
    c->eip = 0x60a14f4u; recomp_jump(c, 0x60a14fau); return;
}

void fn_060a14fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a14fa MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a14fau; recomp_jump(c, 0x60a14fdu); return;
}

void fn_060a14fd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60df254u));  /* 060a14fd MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60df254 */
    c->eip = 0x60a14fdu; recomp_jump(c, 0x60a1505u); return;
}

void fn_060a1505(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 060a1505 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a1505u; recomp_jump(c, 0x60a1508u); return;
}

void fn_060a1508(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60e2db0u));  /* 060a1508 MOV dword ptr [ESI],0x60e2db0 */
    c->eip = 0x60a1508u; recomp_jump(c, 0x60a150eu); return;
}

void fn_060a150e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 060a150e MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x60a150eu; recomp_jump(c, 0x60a1511u); return;
}

void fn_060a1511(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[6] + 0x4u), (uint32_t)(0x60e2dacu));  /* 060a1511 MOV dword ptr [EAX + ESI*0x1 + 0x4],0x60e2dac */
    c->eip = 0x60a1511u; recomp_jump(c, 0x60a1519u); return;
}

void fn_060a1519(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 060a1519 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x60a1519u; recomp_jump(c, 0x60a151cu); return;
}

void fn_060a151c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 060a151c MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x60a151cu; recomp_jump(c, 0x60a151fu); return;
}

void fn_060a151f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 060a151f MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x60a151fu; recomp_jump(c, 0x60a1522u); return;
}

void fn_060a1522(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 060a1522 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x60a1522u; recomp_jump(c, 0x60a1525u); return;
}

void fn_060a1525(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 060a1525 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x60a1525u; recomp_jump(c, 0x60a1528u); return;
}

void fn_060a1528(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 060a1528 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x60a1528u; recomp_jump(c, 0x60a152bu); return;
}

void fn_060a152b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 060a152b MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x60a152bu; recomp_jump(c, 0x60a152eu); return;
}

void fn_060a152e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 060a152e MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x60a152eu; recomp_jump(c, 0x60a1531u); return;
}

void fn_060a1531(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2du), (uint8_t)((uint8_t)c->r[3]));  /* 060a1531 MOV byte ptr [ESI + 0x2d],BL */
    c->eip = 0x60a1531u; recomp_jump(c, 0x60a1534u); return;
}

void fn_060a1534(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2eu), (uint8_t)((uint8_t)c->r[3]));  /* 060a1534 MOV byte ptr [ESI + 0x2e],BL */
    c->eip = 0x60a1534u; recomp_jump(c, 0x60a1537u); return;
}

void fn_060a1537(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[3]));  /* 060a1537 MOV byte ptr [ESI + 0x30],BL */
    c->eip = 0x60a1537u; recomp_jump(c, 0x60a153au); return;
}

void fn_060a153a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x31u), (uint8_t)((uint8_t)c->r[3]));  /* 060a153a MOV byte ptr [ESI + 0x31],BL */
    c->eip = 0x60a153au; recomp_jump(c, 0x60a153du); return;
}

void fn_060a153d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x32u), (uint8_t)((uint8_t)c->r[3]));  /* 060a153d MOV byte ptr [ESI + 0x32],BL */
    c->eip = 0x60a153du; recomp_jump(c, 0x60a1540u); return;
}

void fn_060a1540(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x60u));  /* 060a1540 MOV dword ptr [ESI + 0x20],0x60 */
    c->eip = 0x60a1540u; recomp_jump(c, 0x60a1547u); return;
}

void fn_060a1547(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2fu), (uint8_t)(0x1u));  /* 060a1547 MOV byte ptr [ESI + 0x2f],0x1 */
    c->eip = 0x60a1547u; recomp_jump(c, 0x60a154bu); return;
}

void fn_060a154b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 060a154b MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x60a154bu; recomp_jump(c, 0x60a154eu); return;
}

void fn_060a154e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 060a154e MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x60a154eu; recomp_jump(c, 0x60a1551u); return;
}

void fn_060a1551(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 060a1551 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x60a1551u; recomp_jump(c, 0x60a1554u); return;
}

void fn_060a1554(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 060a1554 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x60a1554u; recomp_jump(c, 0x60a1557u); return;
}

void fn_060a1557(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 060a1557 MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x60a1557u; recomp_jump(c, 0x60a155au); return;
}

void fn_060a155a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 060a155a MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x60a155au; recomp_jump(c, 0x60a155du); return;
}

void fn_060a155d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 060a155d MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x60a155du; recomp_jump(c, 0x60a1560u); return;
}

void fn_060a1560(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 060a1560 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x60a1560u; recomp_jump(c, 0x60a1563u); return;
}

void fn_060a1563(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a1563 MOV EAX,ESI */
    c->eip = 0x60a1563u; recomp_jump(c, 0x60a1565u); return;
}

void fn_060a1565(X86 *RECOMP_CTX c) {
    {   /* 060a1565 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1565u; recomp_jump(c, 0x60a1566u); return;
}

void fn_060a1566(X86 *RECOMP_CTX c) {
    {   /* 060a1566 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a1566u; recomp_jump(c, 0x60a1567u); return;
}

void fn_060a1567(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a1567 MOV ESP,EBP */
    c->eip = 0x60a1567u; recomp_jump(c, 0x60a1569u); return;
}

void fn_060a1569(X86 *RECOMP_CTX c) {
    {   /* 060a1569 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1569u; recomp_jump(c, 0x60a156au); return;
}

void fn_060a156a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a156a RET 0x4 */
}

void fn_060a1610(X86 *RECOMP_CTX c) {
    {   /* 060a1610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1610u; recomp_jump(c, 0x60a1611u); return;
}

void fn_060a1611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a1611 MOV EBP,ESP */
    c->eip = 0x60a1611u; recomp_jump(c, 0x60a1613u); return;
}

void fn_060a1613(X86 *RECOMP_CTX c) {
    {   /* 060a1613 SUB ESP,0x2c */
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
    c->eip = 0x60a1613u; recomp_jump(c, 0x60a1616u); return;
}

void fn_060a1616(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060a1616 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a1616u; recomp_jump(c, 0x60a1619u); return;
}

void fn_060a1619(X86 *RECOMP_CTX c) {
    {   /* 060a1619 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1619u; recomp_jump(c, 0x60a161au); return;
}

void fn_060a161a(X86 *RECOMP_CTX c) {
    {   /* 060a161a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a161au; recomp_jump(c, 0x60a161bu); return;
}

void fn_060a161b(X86 *RECOMP_CTX c) {
    {   /* 060a161b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a161bu; recomp_jump(c, 0x60a161cu); return;
}

void fn_060a161c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060a161c MOV EDI,ECX */
    c->eip = 0x60a161cu; recomp_jump(c, 0x60a161eu); return;
}

void fn_060a161e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 060a161e MOV dword ptr [EDI + 0x28],EAX */
    c->eip = 0x60a161eu; recomp_jump(c, 0x60a1621u); return;
}

void fn_060a1621(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a1621 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a1621u; recomp_jump(c, 0x60a1624u); return;
}

void fn_060a1624(X86 *RECOMP_CTX c) {
    {   /* 060a1624 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1624u; recomp_jump(c, 0x60a1627u); return;
}

void fn_060a1627(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 060a1627 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x60a1627u; recomp_jump(c, 0x60a162au); return;
}

void fn_060a162a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a162au; recomp_jump(c, 0x60a17f0u); return; }  /* 060a162a JNE 0x60a17f0 */
    c->eip = 0x60a162au; recomp_jump(c, 0x60a1630u); return;
}

void fn_060a1630(X86 *RECOMP_CTX c) {
    {   /* 060a1630 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1630u; recomp_jump(c, 0x60a1632u); return;
}

void fn_060a1632(X86 *RECOMP_CTX c) {
    {   /* 060a1632 CMP byte ptr [0x60f8c87],BL */
        uint32_t ad_ = 0x60f8c87u;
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
    c->eip = 0x60a1632u; recomp_jump(c, 0x60a1638u); return;
}

void fn_060a1638(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1638u; recomp_jump(c, 0x60a1647u); return; }  /* 060a1638 JE 0x60a1647 */
    c->eip = 0x60a1638u; recomp_jump(c, 0x60a163au); return;
}

void fn_060a163a(X86 *RECOMP_CTX c) {
    {   /* 060a163a PUSH 0x60e2e00 */
        uint32_t v_ = 0x60e2e00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a163au; recomp_jump(c, 0x60a163fu); return;
}

void fn_060a163f(X86 *RECOMP_CTX c) {
    {   /* 060a163f CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1644u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a163fu; recomp_jump(c, 0x60a1644u); return;
}

void fn_060a1644(X86 *RECOMP_CTX c) {
    {   /* 060a1644 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1644u; recomp_jump(c, 0x60a1647u); return;
}

void fn_060a1647(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060a1647 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1647u; recomp_jump(c, 0x60a164au); return;
}

void fn_060a164a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a164a MOV ECX,ESI */
    c->eip = 0x60a164au; recomp_jump(c, 0x60a164cu); return;
}

void fn_060a164c(X86 *RECOMP_CTX c) {
    {   /* 060a164c CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1651u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a164cu; recomp_jump(c, 0x60a1651u); return;
}

void fn_060a1651(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1651 MOV ECX,ESI */
    c->eip = 0x60a1651u; recomp_jump(c, 0x60a1653u); return;
}

void fn_060a1653(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 060a1653 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x60a1653u; recomp_jump(c, 0x60a1656u); return;
}

void fn_060a1656(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 060a1656 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x60a1656u; recomp_jump(c, 0x60a1659u); return;
}

void fn_060a1659(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 060a1659 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x60a1659u; recomp_jump(c, 0x60a165cu); return;
}

void fn_060a165c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 060a165c MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x60a165cu; recomp_jump(c, 0x60a165fu); return;
}

void fn_060a165f(X86 *RECOMP_CTX c) {
    {   /* 060a165f CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1664u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a165fu; recomp_jump(c, 0x60a1664u); return;
}

void fn_060a1664(X86 *RECOMP_CTX c) {
    {   /* 060a1664 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1664u; recomp_jump(c, 0x60a1666u); return;
}

void fn_060a1666(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060a1666 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a1666u; recomp_jump(c, 0x60a1669u); return;
}

void fn_060a1669(X86 *RECOMP_CTX c) {
    c->r[6] = (uint32_t)((uint16_t)c->r[0]);  /* 060a1669 MOVZX ESI,AX */
    c->eip = 0x60a1669u; recomp_jump(c, 0x60a166cu); return;
}

void fn_060a166c(X86 *RECOMP_CTX c) {
    {   /* 060a166c CALL 0x6072290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1671u);
        recomp_call(c, 0x6072290u);
    }
    c->eip = 0x60a166cu; recomp_jump(c, 0x60a1671u); return;
}

void fn_060a1671(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 060a1671 MOV EBX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a1671u; recomp_jump(c, 0x60a1674u); return;
}

void fn_060a1674(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 060a1674 MOV dword ptr [EBX],ESI */
    c->eip = 0x60a1674u; recomp_jump(c, 0x60a1676u); return;
}

void fn_060a1676(X86 *RECOMP_CTX c) {
    {   /* 060a1676 CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a1676u; recomp_jump(c, 0x60a167du); return;
}

void fn_060a167d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a167du; recomp_jump(c, 0x60a168fu); return; }  /* 060a167d JE 0x60a168f */
    c->eip = 0x60a167du; recomp_jump(c, 0x60a167fu); return;
}

void fn_060a167f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a167f MOV ECX,ESI */
    c->eip = 0x60a167fu; recomp_jump(c, 0x60a1681u); return;
}

void fn_060a1681(X86 *RECOMP_CTX c) {
    {   /* 060a1681 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1681u; recomp_jump(c, 0x60a1682u); return;
}

void fn_060a1682(X86 *RECOMP_CTX c) {
    {   /* 060a1682 PUSH 0x60e2df0 */
        uint32_t v_ = 0x60e2df0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1682u; recomp_jump(c, 0x60a1687u); return;
}

void fn_060a1687(X86 *RECOMP_CTX c) {
    {   /* 060a1687 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a168cu);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a1687u; recomp_jump(c, 0x60a168cu); return;
}

void fn_060a168c(X86 *RECOMP_CTX c) {
    {   /* 060a168c ADD ESP,0x8 */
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
    c->eip = 0x60a168cu; recomp_jump(c, 0x60a168fu); return;
}

void fn_060a168f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060a168f MOV EAX,dword ptr [EBX] */
    c->eip = 0x60a168fu; recomp_jump(c, 0x60a1691u); return;
}

void fn_060a1691(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 060a1691 SAR EAX,0x1 */
    c->eip = 0x60a1691u; recomp_jump(c, 0x60a1693u); return;
}

void fn_060a1693(X86 *RECOMP_CTX c) {
    {   /* 060a1693 CMP EAX,0x1 */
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
    c->eip = 0x60a1693u; recomp_jump(c, 0x60a1696u); return;
}

void fn_060a1696(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a1696 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a1696u; recomp_jump(c, 0x60a1699u); return;
}

void fn_060a1699(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 060a1699 MOV dword ptr [EBP + -0x4],0x1 */
    c->eip = 0x60a1699u; recomp_jump(c, 0x60a16a0u); return;
}

void fn_060a16a0(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a16a0u; recomp_jump(c, 0x60a16ecu); return; }  /* 060a16a0 JLE 0x60a16ec */
    c->eip = 0x60a16a0u; recomp_jump(c, 0x60a16a2u); return;
}

void fn_060a16a2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a16a2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a16a2u; recomp_jump(c, 0x60a16a5u); return;
}

void fn_060a16a5(X86 *RECOMP_CTX c) {
    {   /* 060a16a5 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a16aau);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a16a5u; recomp_jump(c, 0x60a16aau); return;
}

void fn_060a16aa(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 060a16aa MOV ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x60a16aau; recomp_jump(c, 0x60a16adu); return;
}

void fn_060a16ad(X86 *RECOMP_CTX c) {
    {   /* 060a16ad ADD ESI,0x1 */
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
    c->eip = 0x60a16adu; recomp_jump(c, 0x60a16b0u); return;
}

void fn_060a16b0(X86 *RECOMP_CTX c) {
    {   /* 060a16b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a16b0u; recomp_jump(c, 0x60a16b1u); return;
}

void fn_060a16b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060a16b1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a16b1u; recomp_jump(c, 0x60a16b4u); return;
}

void fn_060a16b4(X86 *RECOMP_CTX c) {
    c->r[3] = (uint32_t)((uint16_t)c->r[0]);  /* 060a16b4 MOVZX EBX,AX */
    c->eip = 0x60a16b4u; recomp_jump(c, 0x60a16b7u); return;
}

void fn_060a16b7(X86 *RECOMP_CTX c) {
    {   /* 060a16b7 CALL 0x6072290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a16bcu);
        recomp_call(c, 0x6072290u);
    }
    c->eip = 0x60a16b7u; recomp_jump(c, 0x60a16bcu); return;
}

void fn_060a16bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 060a16bc MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a16bcu; recomp_jump(c, 0x60a16bfu); return;
}

void fn_060a16bf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[6] * 4u + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a16bf MOV dword ptr [EAX + ESI*0x4 + -0x4],EBX */
    c->eip = 0x60a16bfu; recomp_jump(c, 0x60a16c3u); return;
}

void fn_060a16c3(X86 *RECOMP_CTX c) {
    {   /* 060a16c3 CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a16c3u; recomp_jump(c, 0x60a16cau); return;
}

void fn_060a16ca(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 060a16ca MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x60a16cau; recomp_jump(c, 0x60a16cdu); return;
}

void fn_060a16cd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a16cdu; recomp_jump(c, 0x60a16e1u); return; }  /* 060a16cd JE 0x60a16e1 */
    c->eip = 0x60a16cdu; recomp_jump(c, 0x60a16cfu); return;
}

void fn_060a16cf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + c->r[6] * 4u));  /* 060a16cf MOV EDX,dword ptr [EAX + ESI*0x4] */
    c->eip = 0x60a16cfu; recomp_jump(c, 0x60a16d2u); return;
}

void fn_060a16d2(X86 *RECOMP_CTX c) {
    {   /* 060a16d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a16d2u; recomp_jump(c, 0x60a16d3u); return;
}

void fn_060a16d3(X86 *RECOMP_CTX c) {
    {   /* 060a16d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a16d3u; recomp_jump(c, 0x60a16d4u); return;
}

void fn_060a16d4(X86 *RECOMP_CTX c) {
    {   /* 060a16d4 PUSH 0x60e2ddc */
        uint32_t v_ = 0x60e2ddcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a16d4u; recomp_jump(c, 0x60a16d9u); return;
}

void fn_060a16d9(X86 *RECOMP_CTX c) {
    {   /* 060a16d9 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a16deu);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a16d9u; recomp_jump(c, 0x60a16deu); return;
}

void fn_060a16de(X86 *RECOMP_CTX c) {
    {   /* 060a16de ADD ESP,0xc */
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
    c->eip = 0x60a16deu; recomp_jump(c, 0x60a16e1u); return;
}

void fn_060a16e1(X86 *RECOMP_CTX c) {
    {   /* 060a16e1 ADD ESI,0x1 */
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
    c->eip = 0x60a16e1u; recomp_jump(c, 0x60a16e4u); return;
}

void fn_060a16e4(X86 *RECOMP_CTX c) {
    {   /* 060a16e4 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a16e4u; recomp_jump(c, 0x60a16e7u); return;
}

void fn_060a16e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 060a16e7 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x60a16e7u; recomp_jump(c, 0x60a16eau); return;
}

void fn_060a16ea(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a16eau; recomp_jump(c, 0x60a16a2u); return; }  /* 060a16ea JL 0x60a16a2 */
    c->eip = 0x60a16eau; recomp_jump(c, 0x60a16ecu); return;
}

void fn_060a16ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a16ec MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a16ecu; recomp_jump(c, 0x60a16efu); return;
}

void fn_060a16ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x8u);  /* 060a16ef LEA ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x60a16efu; recomp_jump(c, 0x60a16f2u); return;
}

void fn_060a16f2(X86 *RECOMP_CTX c) {
    {   /* 060a16f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a16f2u; recomp_jump(c, 0x60a16f3u); return;
}

void fn_060a16f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 060a16f3 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x60a16f3u; recomp_jump(c, 0x60a16f6u); return;
}

void fn_060a16f6(X86 *RECOMP_CTX c) {
    {   /* 060a16f6 CALL 0x60a1030 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a16fbu);
        recomp_call(c, 0x60a1030u);
    }
    c->eip = 0x60a16f6u; recomp_jump(c, 0x60a16fbu); return;
}

void fn_060a16fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 060a16fb MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x60a16fbu; recomp_jump(c, 0x60a16feu); return;
}

void fn_060a16fe(X86 *RECOMP_CTX c) {
    {   /* 060a16fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a16feu; recomp_jump(c, 0x60a16ffu); return;
}

void fn_060a16ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x14u);  /* 060a16ff LEA ECX,dword ptr [EDI + 0x14] */
    c->eip = 0x60a16ffu; recomp_jump(c, 0x60a1702u); return;
}

void fn_060a1702(X86 *RECOMP_CTX c) {
    {   /* 060a1702 CALL 0x60a0760 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1707u);
        recomp_call(c, 0x60a0760u);
    }
    c->eip = 0x60a1702u; recomp_jump(c, 0x60a1707u); return;
}

void fn_060a1707(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a1707 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a1707u; recomp_jump(c, 0x60a170au); return;
}

void fn_060a170a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a170a MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a170au; recomp_jump(c, 0x60a170cu); return;
}

void fn_060a170c(X86 *RECOMP_CTX c) {
    {   /* 060a170c CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a1712u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a170cu; recomp_jump(c, 0x60a1712u); return;
}

void fn_060a1712(X86 *RECOMP_CTX c) {
    {   /* 060a1712 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1712u; recomp_jump(c, 0x60a1714u); return;
}

void fn_060a1714(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1714u; recomp_jump(c, 0x60a17b9u); return; }  /* 060a1714 JNE 0x60a17b9 */
    c->eip = 0x60a1714u; recomp_jump(c, 0x60a171au); return;
}

void fn_060a171a(X86 *RECOMP_CTX c) {
    {   /* 060a171a CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x60a171au; recomp_jump(c, 0x60a171du); return;
}

void fn_060a171d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060a171d MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60a171du; recomp_jump(c, 0x60a1720u); return;
}

void fn_060a1720(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1720u; recomp_jump(c, 0x60a17b9u); return; }  /* 060a1720 JLE 0x60a17b9 */
    c->eip = 0x60a1720u; recomp_jump(c, 0x60a1726u); return;
}

void fn_060a1726(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 060a1726 MOV EBX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a1726u; recomp_jump(c, 0x60a1729u); return;
}

void fn_060a1729(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 060a1729 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a1729u; recomp_jump(c, 0x60a172cu); return;
}

void fn_060a172c(X86 *RECOMP_CTX c) {
    {   /* 060a172c ADD EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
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
    c->eip = 0x60a172cu; recomp_jump(c, 0x60a172eu); return;
}

void fn_060a172e(X86 *RECOMP_CTX c) {
    {   /* 060a172e ADD EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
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
    c->eip = 0x60a172eu; recomp_jump(c, 0x60a1730u); return;
}

void fn_060a1730(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + c->r[0]));  /* 060a1730 MOV ECX,dword ptr [EBX + EAX*0x1] */
    c->eip = 0x60a1730u; recomp_jump(c, 0x60a1733u); return;
}

void fn_060a1733(X86 *RECOMP_CTX c) {
    {   /* 060a1733 ADD ECX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    c->eip = 0x60a1733u; recomp_jump(c, 0x60a1736u); return;
}

void fn_060a1736(X86 *RECOMP_CTX c) {
    {   /* 060a1736 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1736u; recomp_jump(c, 0x60a1737u); return;
}

void fn_060a1737(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a1737 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1737u; recomp_jump(c, 0x60a173au); return;
}

void fn_060a173a(X86 *RECOMP_CTX c) {
    {   /* 060a173a CALL 0x609d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a173fu);
        recomp_call(c, 0x609d540u);
    }
    c->eip = 0x60a173au; recomp_jump(c, 0x60a173fu); return;
}

void fn_060a173f(X86 *RECOMP_CTX c) {
    {   /* 060a173f PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a173fu; recomp_jump(c, 0x60a1741u); return;
}

void fn_060a1741(X86 *RECOMP_CTX c) {
    {   /* 060a1741 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1746u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a1741u; recomp_jump(c, 0x60a1746u); return;
}

void fn_060a1746(X86 *RECOMP_CTX c) {
    {   /* 060a1746 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1746u; recomp_jump(c, 0x60a1749u); return;
}

void fn_060a1749(X86 *RECOMP_CTX c) {
    {   /* 060a1749 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1749u; recomp_jump(c, 0x60a174bu); return;
}

void fn_060a174b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a174bu; recomp_jump(c, 0x60a175cu); return; }  /* 060a174b JE 0x60a175c */
    c->eip = 0x60a174bu; recomp_jump(c, 0x60a174du); return;
}

void fn_060a174d(X86 *RECOMP_CTX c) {
    {   /* 060a174d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a174du; recomp_jump(c, 0x60a174fu); return;
}

void fn_060a174f(X86 *RECOMP_CTX c) {
    {   /* 060a174f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a174fu; recomp_jump(c, 0x60a1751u); return;
}

void fn_060a1751(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a1751 MOV ECX,EAX */
    c->eip = 0x60a1751u; recomp_jump(c, 0x60a1753u); return;
}

void fn_060a1753(X86 *RECOMP_CTX c) {
    {   /* 060a1753 CALL 0x60991e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1758u);
        recomp_call(c, 0x60991e0u);
    }
    c->eip = 0x60a1753u; recomp_jump(c, 0x60a1758u); return;
}

void fn_060a1758(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060a1758 MOV EDI,EAX */
    c->eip = 0x60a1758u; recomp_jump(c, 0x60a175au); return;
}

void fn_060a175a(X86 *RECOMP_CTX c) {
    c->eip = 0x60a175au; recomp_jump(c, 0x60a175eu); return;  /* 060a175a JMP 0x60a175e */
}

void fn_060a175c(X86 *RECOMP_CTX c) {
    {   /* 060a175c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a175cu; recomp_jump(c, 0x60a175eu); return;
}

void fn_060a175e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 060a175e MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a175eu; recomp_jump(c, 0x60a1761u); return;
}

void fn_060a1761(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a1761 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1761u; recomp_jump(c, 0x60a1764u); return;
}

void fn_060a1764(X86 *RECOMP_CTX c) {
    {   /* 060a1764 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1764u; recomp_jump(c, 0x60a1765u); return;
}

void fn_060a1765(X86 *RECOMP_CTX c) {
    {   /* 060a1765 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1765u; recomp_jump(c, 0x60a1767u); return;
}

void fn_060a1767(X86 *RECOMP_CTX c) {
    {   /* 060a1767 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1767u; recomp_jump(c, 0x60a1769u); return;
}

void fn_060a1769(X86 *RECOMP_CTX c) {
    {   /* 060a1769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1769u; recomp_jump(c, 0x60a176au); return;
}

void fn_060a176a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a176a MOV ECX,EDI */
    c->eip = 0x60a176au; recomp_jump(c, 0x60a176cu); return;
}

void fn_060a176c(X86 *RECOMP_CTX c) {
    {   /* 060a176c CALL 0x6098b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1771u);
        recomp_call(c, 0x6098b50u);
    }
    c->eip = 0x60a176cu; recomp_jump(c, 0x60a1771u); return;
}

void fn_060a1771(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060a1771 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60a1771u; recomp_jump(c, 0x60a1774u); return;
}

void fn_060a1774(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[1]);  /* 060a1774 MOV ESI,dword ptr [ECX] */
    c->eip = 0x60a1774u; recomp_jump(c, 0x60a1776u); return;
}

void fn_060a1776(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + c->r[3]));  /* 060a1776 MOV EAX,dword ptr [ESI + EBX*0x1] */
    c->eip = 0x60a1776u; recomp_jump(c, 0x60a1779u); return;
}

void fn_060a1779(X86 *RECOMP_CTX c) {
    {   /* 060a1779 ADD ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    c->eip = 0x60a1779u; recomp_jump(c, 0x60a177bu); return;
}

void fn_060a177b(X86 *RECOMP_CTX c) {
    {   /* 060a177b CMP EDI,EAX */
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
    c->eip = 0x60a177bu; recomp_jump(c, 0x60a177du); return;
}

void fn_060a177d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a177du; recomp_jump(c, 0x60a17a7u); return; }  /* 060a177d JE 0x60a17a7 */
    c->eip = 0x60a177du; recomp_jump(c, 0x60a177fu); return;
}

void fn_060a177f(X86 *RECOMP_CTX c) {
    {   /* 060a177f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a177fu; recomp_jump(c, 0x60a1781u); return;
}

void fn_060a1781(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1781u; recomp_jump(c, 0x60a1792u); return; }  /* 060a1781 JE 0x60a1792 */
    c->eip = 0x60a1781u; recomp_jump(c, 0x60a1783u); return;
}

void fn_060a1783(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 060a1783 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a1783u; recomp_jump(c, 0x60a1786u); return;
}

void fn_060a1786(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 060a1786 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x60a1786u; recomp_jump(c, 0x60a1789u); return;
}

void fn_060a1789(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[0] + 0x4u);  /* 060a1789 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x4] */
    c->eip = 0x60a1789u; recomp_jump(c, 0x60a178du); return;
}

void fn_060a178d(X86 *RECOMP_CTX c) {
    {   /* 060a178d CALL 0x606f2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1792u);
        recomp_call(c, 0x606f2a0u);
    }
    c->eip = 0x60a178du; recomp_jump(c, 0x60a1792u); return;
}

void fn_060a1792(X86 *RECOMP_CTX c) {
    {   /* 060a1792 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1792u; recomp_jump(c, 0x60a1794u); return;
}

void fn_060a1794(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 060a1794 MOV dword ptr [ESI],EDI */
    c->eip = 0x60a1794u; recomp_jump(c, 0x60a1796u); return;
}

void fn_060a1796(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1796u; recomp_jump(c, 0x60a17a7u); return; }  /* 060a1796 JE 0x60a17a7 */
    c->eip = 0x60a1796u; recomp_jump(c, 0x60a1798u); return;
}

void fn_060a1798(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 060a1798 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x60a1798u; recomp_jump(c, 0x60a179bu); return;
}

void fn_060a179b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 060a179b MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x60a179bu; recomp_jump(c, 0x60a179eu); return;
}

void fn_060a179e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[7] + 0x4u);  /* 060a179e LEA ECX,dword ptr [EAX + EDI*0x1 + 0x4] */
    c->eip = 0x60a179eu; recomp_jump(c, 0x60a17a2u); return;
}

void fn_060a17a2(X86 *RECOMP_CTX c) {
    {   /* 060a17a2 CALL 0x606f290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a17a7u);
        recomp_call(c, 0x606f290u);
    }
    c->eip = 0x60a17a2u; recomp_jump(c, 0x60a17a7u); return;
}

void fn_060a17a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060a17a7 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a17a7u; recomp_jump(c, 0x60a17aau); return;
}

void fn_060a17aa(X86 *RECOMP_CTX c) {
    {   /* 060a17aa ADD EAX,0x1 */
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
    c->eip = 0x60a17aau; recomp_jump(c, 0x60a17adu); return;
}

void fn_060a17ad(X86 *RECOMP_CTX c) {
    {   /* 060a17ad CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a17adu; recomp_jump(c, 0x60a17b0u); return;
}

void fn_060a17b0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060a17b0 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60a17b0u; recomp_jump(c, 0x60a17b3u); return;
}

void fn_060a17b3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a17b3u; recomp_jump(c, 0x60a1726u); return; }  /* 060a17b3 JL 0x60a1726 */
    c->eip = 0x60a17b3u; recomp_jump(c, 0x60a17b9u); return;
}

void fn_060a17b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 060a17b9 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a17b9u; recomp_jump(c, 0x60a17bcu); return;
}

void fn_060a17bc(X86 *RECOMP_CTX c) {
    {   /* 060a17bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a17bcu; recomp_jump(c, 0x60a17beu); return;
}

void fn_060a17be(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a17beu; recomp_jump(c, 0x60a17c9u); return; }  /* 060a17be JE 0x60a17c9 */
    c->eip = 0x60a17beu; recomp_jump(c, 0x60a17c0u); return;
}

void fn_060a17c0(X86 *RECOMP_CTX c) {
    {   /* 060a17c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a17c0u; recomp_jump(c, 0x60a17c1u); return;
}

void fn_060a17c1(X86 *RECOMP_CTX c) {
    {   /* 060a17c1 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a17c6u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a17c1u; recomp_jump(c, 0x60a17c6u); return;
}

void fn_060a17c6(X86 *RECOMP_CTX c) {
    {   /* 060a17c6 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a17c6u; recomp_jump(c, 0x60a17c9u); return;
}

void fn_060a17c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060a17c9 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60a17c9u; recomp_jump(c, 0x60a17ccu); return;
}

void fn_060a17cc(X86 *RECOMP_CTX c) {
    {   /* 060a17cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a17ccu; recomp_jump(c, 0x60a17ceu); return;
}

void fn_060a17ce(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a17ceu; recomp_jump(c, 0x60a1ba5u); return; }  /* 060a17ce JGE 0x60a1ba5 */
    c->eip = 0x60a17ceu; recomp_jump(c, 0x60a17d4u); return;
}

void fn_060a17d4(X86 *RECOMP_CTX c) {
    {   /* 060a17d4 ADD EAX,EAX */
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
    c->eip = 0x60a17d4u; recomp_jump(c, 0x60a17d6u); return;
}

void fn_060a17d6(X86 *RECOMP_CTX c) {
    {   /* 060a17d6 ADD EAX,EAX */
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
    c->eip = 0x60a17d6u; recomp_jump(c, 0x60a17d8u); return;
}

void fn_060a17d8(X86 *RECOMP_CTX c) {
    {   /* 060a17d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a17d8u; recomp_jump(c, 0x60a17dau); return;
}

void fn_060a17da(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a17dau; recomp_jump(c, 0x60a17e2u); return; }  /* 060a17da JE 0x60a17e2 */
    c->eip = 0x60a17dau; recomp_jump(c, 0x60a17dcu); return;
}

void fn_060a17dc(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 060a17dc MOV dword ptr [EAX],0x0 */
    c->eip = 0x60a17dcu; recomp_jump(c, 0x60a17e2u); return;
}

void fn_060a17e2(X86 *RECOMP_CTX c) {
    {   /* 060a17e2 ADD EAX,0x4 */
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
    c->eip = 0x60a17e2u; recomp_jump(c, 0x60a17e5u); return;
}

void fn_060a17e5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x60a17e5u; recomp_jump(c, 0x60a17d8u); return; }  /* 060a17e5 JS 0x60a17d8 */
    c->eip = 0x60a17e5u; recomp_jump(c, 0x60a17e7u); return;
}

void fn_060a17e7(X86 *RECOMP_CTX c) {
    {   /* 060a17e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a17e7u; recomp_jump(c, 0x60a17e8u); return;
}

void fn_060a17e8(X86 *RECOMP_CTX c) {
    {   /* 060a17e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a17e8u; recomp_jump(c, 0x60a17e9u); return;
}

void fn_060a17e9(X86 *RECOMP_CTX c) {
    {   /* 060a17e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a17e9u; recomp_jump(c, 0x60a17eau); return;
}

void fn_060a17ea(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a17ea MOV ESP,EBP */
    c->eip = 0x60a17eau; recomp_jump(c, 0x60a17ecu); return;
}

void fn_060a17ec(X86 *RECOMP_CTX c) {
    {   /* 060a17ec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a17ecu; recomp_jump(c, 0x60a17edu); return;
}

void fn_060a17ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a17ed RET 0xc */
}

void fn_060a17f0(X86 *RECOMP_CTX c) {
    {   /* 060a17f0 CMP EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a17f0u; recomp_jump(c, 0x60a17f3u); return;
}

void fn_060a17f3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a17f3u; recomp_jump(c, 0x60a1ba5u); return; }  /* 060a17f3 JNE 0x60a1ba5 */
    c->eip = 0x60a17f3u; recomp_jump(c, 0x60a17f9u); return;
}

void fn_060a17f9(X86 *RECOMP_CTX c) {
    {   /* 060a17f9 CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a17f9u; recomp_jump(c, 0x60a1800u); return;
}

void fn_060a1800(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1800u; recomp_jump(c, 0x60a180fu); return; }  /* 060a1800 JE 0x60a180f */
    c->eip = 0x60a1800u; recomp_jump(c, 0x60a1802u); return;
}

void fn_060a1802(X86 *RECOMP_CTX c) {
    {   /* 060a1802 PUSH 0x60e2dc4 */
        uint32_t v_ = 0x60e2dc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1802u; recomp_jump(c, 0x60a1807u); return;
}

void fn_060a1807(X86 *RECOMP_CTX c) {
    {   /* 060a1807 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a180cu);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a1807u; recomp_jump(c, 0x60a180cu); return;
}

void fn_060a180c(X86 *RECOMP_CTX c) {
    {   /* 060a180c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a180cu; recomp_jump(c, 0x60a180fu); return;
}

void fn_060a180f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060a180f MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a180fu; recomp_jump(c, 0x60a1812u); return;
}

void fn_060a1812(X86 *RECOMP_CTX c) {
    {   /* 060a1812 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1812u; recomp_jump(c, 0x60a1814u); return;
}

void fn_060a1814(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1814 MOV ECX,ESI */
    c->eip = 0x60a1814u; recomp_jump(c, 0x60a1816u); return;
}

void fn_060a1816(X86 *RECOMP_CTX c) {
    {   /* 060a1816 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a181bu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1816u; recomp_jump(c, 0x60a181bu); return;
}

void fn_060a181b(X86 *RECOMP_CTX c) {
    {   /* 060a181b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a181bu; recomp_jump(c, 0x60a181du); return;
}

void fn_060a181d(X86 *RECOMP_CTX c) {
    {   /* 060a181d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a181du; recomp_jump(c, 0x60a181fu); return;
}

void fn_060a181f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a181f MOV ECX,ESI */
    c->eip = 0x60a181fu; recomp_jump(c, 0x60a1821u); return;
}

void fn_060a1821(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 060a1821 SETNE byte ptr [EBP + 0xb] */
    c->eip = 0x60a1821u; recomp_jump(c, 0x60a1825u); return;
}

void fn_060a1825(X86 *RECOMP_CTX c) {
    {   /* 060a1825 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a182au);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1825u; recomp_jump(c, 0x60a182au); return;
}

void fn_060a182a(X86 *RECOMP_CTX c) {
    {   /* 060a182a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a182au; recomp_jump(c, 0x60a182cu); return;
}

void fn_060a182c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a182c SETNE CL */
    c->eip = 0x60a182cu; recomp_jump(c, 0x60a182fu); return;
}

void fn_060a182f(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x2eu), (uint8_t)((uint8_t)c->r[1]));  /* 060a182f MOV byte ptr [EDI + 0x2e],CL */
    c->eip = 0x60a182fu; recomp_jump(c, 0x60a1832u); return;
}

void fn_060a1832(X86 *RECOMP_CTX c) {
    {   /* 060a1832 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1832u; recomp_jump(c, 0x60a1834u); return;
}

void fn_060a1834(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1834 MOV ECX,ESI */
    c->eip = 0x60a1834u; recomp_jump(c, 0x60a1836u); return;
}

void fn_060a1836(X86 *RECOMP_CTX c) {
    {   /* 060a1836 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a183bu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1836u; recomp_jump(c, 0x60a183bu); return;
}

void fn_060a183b(X86 *RECOMP_CTX c) {
    {   /* 060a183b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a183bu; recomp_jump(c, 0x60a183du); return;
}

void fn_060a183d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a183d SETNE DL */
    c->eip = 0x60a183du; recomp_jump(c, 0x60a1840u); return;
}

void fn_060a1840(X86 *RECOMP_CTX c) {
    {   /* 060a1840 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1840u; recomp_jump(c, 0x60a1842u); return;
}

void fn_060a1842(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1842 MOV ECX,ESI */
    c->eip = 0x60a1842u; recomp_jump(c, 0x60a1844u); return;
}

void fn_060a1844(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 060a1844 MOV byte ptr [EDI + 0x2d],DL */
    c->eip = 0x60a1844u; recomp_jump(c, 0x60a1847u); return;
}

void fn_060a1847(X86 *RECOMP_CTX c) {
    {   /* 060a1847 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a184cu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1847u; recomp_jump(c, 0x60a184cu); return;
}

void fn_060a184c(X86 *RECOMP_CTX c) {
    {   /* 060a184c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a184cu; recomp_jump(c, 0x60a184eu); return;
}

void fn_060a184e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a184e SETNE AL */
    c->eip = 0x60a184eu; recomp_jump(c, 0x60a1851u); return;
}

void fn_060a1851(X86 *RECOMP_CTX c) {
    {   /* 060a1851 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1851u; recomp_jump(c, 0x60a1853u); return;
}

void fn_060a1853(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1853 MOV ECX,ESI */
    c->eip = 0x60a1853u; recomp_jump(c, 0x60a1855u); return;
}

void fn_060a1855(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x2fu), (uint8_t)((uint8_t)c->r[0]));  /* 060a1855 MOV byte ptr [EDI + 0x2f],AL */
    c->eip = 0x60a1855u; recomp_jump(c, 0x60a1858u); return;
}

void fn_060a1858(X86 *RECOMP_CTX c) {
    {   /* 060a1858 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a185du);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1858u; recomp_jump(c, 0x60a185du); return;
}

void fn_060a185d(X86 *RECOMP_CTX c) {
    {   /* 060a185d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a185du; recomp_jump(c, 0x60a185fu); return;
}

void fn_060a185f(X86 *RECOMP_CTX c) {
    {   /* 060a185f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a185fu; recomp_jump(c, 0x60a1861u); return;
}

void fn_060a1861(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1861 MOV ECX,ESI */
    c->eip = 0x60a1861u; recomp_jump(c, 0x60a1863u); return;
}

void fn_060a1863(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a1863 SETNE BL */
    c->eip = 0x60a1863u; recomp_jump(c, 0x60a1866u); return;
}

void fn_060a1866(X86 *RECOMP_CTX c) {
    {   /* 060a1866 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a186bu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1866u; recomp_jump(c, 0x60a186bu); return;
}

void fn_060a186b(X86 *RECOMP_CTX c) {
    {   /* 060a186b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a186bu; recomp_jump(c, 0x60a186du); return;
}

void fn_060a186d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a186d SETNE CL */
    c->eip = 0x60a186du; recomp_jump(c, 0x60a1870u); return;
}

void fn_060a1870(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x32u), (uint8_t)((uint8_t)c->r[1]));  /* 060a1870 MOV byte ptr [EDI + 0x32],CL */
    c->eip = 0x60a1870u; recomp_jump(c, 0x60a1873u); return;
}

void fn_060a1873(X86 *RECOMP_CTX c) {
    {   /* 060a1873 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1873u; recomp_jump(c, 0x60a1875u); return;
}

void fn_060a1875(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1875 MOV ECX,ESI */
    c->eip = 0x60a1875u; recomp_jump(c, 0x60a1877u); return;
}

void fn_060a1877(X86 *RECOMP_CTX c) {
    {   /* 060a1877 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a187cu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1877u; recomp_jump(c, 0x60a187cu); return;
}

void fn_060a187c(X86 *RECOMP_CTX c) {
    {   /* 060a187c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a187cu; recomp_jump(c, 0x60a187eu); return;
}

void fn_060a187e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a187e SETNE DL */
    c->eip = 0x60a187eu; recomp_jump(c, 0x60a1881u); return;
}

void fn_060a1881(X86 *RECOMP_CTX c) {
    {   /* 060a1881 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1881u; recomp_jump(c, 0x60a1883u); return;
}

void fn_060a1883(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1883 MOV ECX,ESI */
    c->eip = 0x60a1883u; recomp_jump(c, 0x60a1885u); return;
}

void fn_060a1885(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x30u), (uint8_t)((uint8_t)c->r[2]));  /* 060a1885 MOV byte ptr [EDI + 0x30],DL */
    c->eip = 0x60a1885u; recomp_jump(c, 0x60a1888u); return;
}

void fn_060a1888(X86 *RECOMP_CTX c) {
    {   /* 060a1888 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a188du);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a1888u; recomp_jump(c, 0x60a188du); return;
}

void fn_060a188d(X86 *RECOMP_CTX c) {
    {   /* 060a188d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a188du; recomp_jump(c, 0x60a188fu); return;
}

void fn_060a188f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a188f SETNE AL */
    c->eip = 0x60a188fu; recomp_jump(c, 0x60a1892u); return;
}

void fn_060a1892(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1892 MOV ECX,ESI */
    c->eip = 0x60a1892u; recomp_jump(c, 0x60a1894u); return;
}

void fn_060a1894(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x31u), (uint8_t)((uint8_t)c->r[0]));  /* 060a1894 MOV byte ptr [EDI + 0x31],AL */
    c->eip = 0x60a1894u; recomp_jump(c, 0x60a1897u); return;
}

void fn_060a1897(X86 *RECOMP_CTX c) {
    {   /* 060a1897 CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a189cu);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a1897u; recomp_jump(c, 0x60a189cu); return;
}

void fn_060a189c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a189c MOV ECX,ESI */
    c->eip = 0x60a189cu; recomp_jump(c, 0x60a189eu); return;
}

void fn_060a189e(X86 *RECOMP_CTX c) {
    {   /* 060a189e CALL 0x609d4a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a18a3u);
        recomp_call(c, 0x609d4a0u);
    }
    c->eip = 0x60a189eu; recomp_jump(c, 0x60a18a3u); return;
}

void fn_060a18a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a18a3 MOV ECX,ESI */
    c->eip = 0x60a18a3u; recomp_jump(c, 0x60a18a5u); return;
}

void fn_060a18a5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 060a18a5 MOV dword ptr [EDI + 0x24],EAX */
    c->eip = 0x60a18a5u; recomp_jump(c, 0x60a18a8u); return;
}

void fn_060a18a8(X86 *RECOMP_CTX c) {
    {   /* 060a18a8 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a18adu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a18a8u; recomp_jump(c, 0x60a18adu); return;
}

void fn_060a18ad(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[0]);  /* 060a18ad MOVZX EDI,AX */
    c->eip = 0x60a18adu; recomp_jump(c, 0x60a18b0u); return;
}

void fn_060a18b0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a18b0 MOV ECX,ESI */
    c->eip = 0x60a18b0u; recomp_jump(c, 0x60a18b2u); return;
}

void fn_060a18b2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060a18b2 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x60a18b2u; recomp_jump(c, 0x60a18b5u); return;
}

void fn_060a18b5(X86 *RECOMP_CTX c) {
    {   /* 060a18b5 CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a18bau);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a18b5u; recomp_jump(c, 0x60a18bau); return;
}

void fn_060a18ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 060a18ba MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x60a18bau; recomp_jump(c, 0x60a18bdu); return;
}

void fn_060a18bd(X86 *RECOMP_CTX c) {
    {   /* 060a18bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a18bdu; recomp_jump(c, 0x60a18bfu); return;
}

void fn_060a18bf(X86 *RECOMP_CTX c) {
    {   /* 060a18bf TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a18bfu; recomp_jump(c, 0x60a18c1u); return;
}

void fn_060a18c1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 060a18c1 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x60a18c1u; recomp_jump(c, 0x60a18c4u); return;
}

void fn_060a18c4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 060a18c4 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x60a18c4u; recomp_jump(c, 0x60a18c7u); return;
}

void fn_060a18c7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 060a18c7 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x60a18c7u; recomp_jump(c, 0x60a18cau); return;
}

void fn_060a18ca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a18cau; recomp_jump(c, 0x60a1906u); return; }  /* 060a18ca JE 0x60a1906 */
    c->eip = 0x60a18cau; recomp_jump(c, 0x60a18ccu); return;
}

void fn_060a18cc(X86 *RECOMP_CTX c) {
    {   /* 060a18cc CMP EDI,EAX */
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
    c->eip = 0x60a18ccu; recomp_jump(c, 0x60a18ceu); return;
}

void fn_060a18ce(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a18ceu; recomp_jump(c, 0x60a18fau); return; }  /* 060a18ce JLE 0x60a18fa */
    c->eip = 0x60a18ceu; recomp_jump(c, 0x60a18d0u); return;
}

void fn_060a18d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a18d0 MOV ECX,EDI */
    c->eip = 0x60a18d0u; recomp_jump(c, 0x60a18d2u); return;
}

void fn_060a18d2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 060a18d2 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x60a18d2u; recomp_jump(c, 0x60a18d5u); return;
}

void fn_060a18d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a18d5 MOV ECX,ESI */
    c->eip = 0x60a18d5u; recomp_jump(c, 0x60a18d7u); return;
}

void fn_060a18d7(X86 *RECOMP_CTX c) {
    {   /* 060a18d7 CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a18dcu);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x60a18d7u; recomp_jump(c, 0x60a18dcu); return;
}

void fn_060a18dc(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 060a18dc MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x60a18dcu; recomp_jump(c, 0x60a18dfu); return;
}

void fn_060a18df(X86 *RECOMP_CTX c) {
    {   /* 060a18df ADD EDI,0x1 */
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
    c->eip = 0x60a18dfu; recomp_jump(c, 0x60a18e2u); return;
}

void fn_060a18e2(X86 *RECOMP_CTX c) {
    {   /* 060a18e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a18e2u; recomp_jump(c, 0x60a18e3u); return;
}

void fn_060a18e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060a18e3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a18e3u; recomp_jump(c, 0x60a18e6u); return;
}

void fn_060a18e6(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060a18e6 MOV EBX,EAX */
    c->eip = 0x60a18e6u; recomp_jump(c, 0x60a18e8u); return;
}

void fn_060a18e8(X86 *RECOMP_CTX c) {
    {   /* 060a18e8 CALL 0x6072290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a18edu);
        recomp_call(c, 0x6072290u);
    }
    c->eip = 0x60a18e8u; recomp_jump(c, 0x60a18edu); return;
}

void fn_060a18ed(X86 *RECOMP_CTX c) {
    {   /* 060a18ed SUB dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x60a18edu; recomp_jump(c, 0x60a18f1u); return;
}

void fn_060a18f1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 060a18f1 MOV EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a18f1u; recomp_jump(c, 0x60a18f4u); return;
}

void fn_060a18f4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[7] * 4u + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a18f4 MOV dword ptr [EDX + EDI*0x4 + -0x4],EBX */
    c->eip = 0x60a18f4u; recomp_jump(c, 0x60a18f8u); return;
}

void fn_060a18f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a18f8u; recomp_jump(c, 0x60a18d5u); return; }  /* 060a18f8 JNE 0x60a18d5 */
    c->eip = 0x60a18f8u; recomp_jump(c, 0x60a18fau); return;
}

void fn_060a18fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a18fa MOV ECX,ESI */
    c->eip = 0x60a18fau; recomp_jump(c, 0x60a18fcu); return;
}

void fn_060a18fc(X86 *RECOMP_CTX c) {
    {   /* 060a18fc CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1901u);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x60a18fcu; recomp_jump(c, 0x60a1901u); return;
}

void fn_060a1901(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 060a1901 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x60a1901u; recomp_jump(c, 0x60a1904u); return;
}

void fn_060a1904(X86 *RECOMP_CTX c) {
    c->eip = 0x60a1904u; recomp_jump(c, 0x60a1943u); return;  /* 060a1904 JMP 0x60a1943 */
}

void fn_060a1906(X86 *RECOMP_CTX c) {
    {   /* 060a1906 CMP EDI,EAX */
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
    c->eip = 0x60a1906u; recomp_jump(c, 0x60a1908u); return;
}

void fn_060a1908(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1908u; recomp_jump(c, 0x60a1936u); return; }  /* 060a1908 JLE 0x60a1936 */
    c->eip = 0x60a1908u; recomp_jump(c, 0x60a190au); return;
}

void fn_060a190a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060a190a MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a190au; recomp_jump(c, 0x60a190du); return;
}

void fn_060a190d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a190d MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a190du; recomp_jump(c, 0x60a1910u); return;
}

void fn_060a1910(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1910 MOV ECX,ESI */
    c->eip = 0x60a1910u; recomp_jump(c, 0x60a1912u); return;
}

void fn_060a1912(X86 *RECOMP_CTX c) {
    {   /* 060a1912 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1917u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a1912u; recomp_jump(c, 0x60a1917u); return;
}

void fn_060a1917(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 060a1917 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x60a1917u; recomp_jump(c, 0x60a191au); return;
}

void fn_060a191a(X86 *RECOMP_CTX c) {
    {   /* 060a191a ADD EDI,0x1 */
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
    c->eip = 0x60a191au; recomp_jump(c, 0x60a191du); return;
}

void fn_060a191d(X86 *RECOMP_CTX c) {
    {   /* 060a191d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a191du; recomp_jump(c, 0x60a191eu); return;
}

void fn_060a191e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060a191e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a191eu; recomp_jump(c, 0x60a1921u); return;
}

void fn_060a1921(X86 *RECOMP_CTX c) {
    c->r[3] = (uint32_t)((uint16_t)c->r[0]);  /* 060a1921 MOVZX EBX,AX */
    c->eip = 0x60a1921u; recomp_jump(c, 0x60a1924u); return;
}

void fn_060a1924(X86 *RECOMP_CTX c) {
    {   /* 060a1924 CALL 0x6072290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1929u);
        recomp_call(c, 0x6072290u);
    }
    c->eip = 0x60a1924u; recomp_jump(c, 0x60a1929u); return;
}

void fn_060a1929(X86 *RECOMP_CTX c) {
    {   /* 060a1929 SUB dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x60a1929u; recomp_jump(c, 0x60a192du); return;
}

void fn_060a192d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 060a192d MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a192du; recomp_jump(c, 0x60a1930u); return;
}

void fn_060a1930(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[7] * 4u + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a1930 MOV dword ptr [ECX + EDI*0x4 + -0x4],EBX */
    c->eip = 0x60a1930u; recomp_jump(c, 0x60a1934u); return;
}

void fn_060a1934(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1934u; recomp_jump(c, 0x60a1910u); return; }  /* 060a1934 JNE 0x60a1910 */
    c->eip = 0x60a1934u; recomp_jump(c, 0x60a1936u); return;
}

void fn_060a1936(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1936 MOV ECX,ESI */
    c->eip = 0x60a1936u; recomp_jump(c, 0x60a1938u); return;
}

void fn_060a1938(X86 *RECOMP_CTX c) {
    {   /* 060a1938 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a193du);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a1938u; recomp_jump(c, 0x60a193du); return;
}

void fn_060a193d(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint16_t)c->r[0]);  /* 060a193d MOVZX EDX,AX */
    c->eip = 0x60a193du; recomp_jump(c, 0x60a1940u); return;
}

void fn_060a1940(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 060a1940 MOV dword ptr [EBP + -0x10],EDX */
    c->eip = 0x60a1940u; recomp_jump(c, 0x60a1943u); return;
}

void fn_060a1943(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 060a1943 MOV EBX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a1943u; recomp_jump(c, 0x60a1946u); return;
}

void fn_060a1946(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 060a1946 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x60a1946u; recomp_jump(c, 0x60a1949u); return;
}

void fn_060a1949(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x8u);  /* 060a1949 LEA ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x60a1949u; recomp_jump(c, 0x60a194cu); return;
}

void fn_060a194c(X86 *RECOMP_CTX c) {
    {   /* 060a194c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a194cu; recomp_jump(c, 0x60a194du); return;
}

void fn_060a194d(X86 *RECOMP_CTX c) {
    {   /* 060a194d CALL 0x60a1030 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1952u);
        recomp_call(c, 0x60a1030u);
    }
    c->eip = 0x60a194du; recomp_jump(c, 0x60a1952u); return;
}

void fn_060a1952(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 060a1952 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x60a1952u; recomp_jump(c, 0x60a1955u); return;
}

void fn_060a1955(X86 *RECOMP_CTX c) {
    {   /* 060a1955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1955u; recomp_jump(c, 0x60a1956u); return;
}

void fn_060a1956(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x14u);  /* 060a1956 LEA ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60a1956u; recomp_jump(c, 0x60a1959u); return;
}

void fn_060a1959(X86 *RECOMP_CTX c) {
    {   /* 060a1959 CALL 0x60a0760 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a195eu);
        recomp_call(c, 0x60a0760u);
    }
    c->eip = 0x60a1959u; recomp_jump(c, 0x60a195eu); return;
}

void fn_060a195e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a195e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a195eu; recomp_jump(c, 0x60a1961u); return;
}

void fn_060a1961(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a1961 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a1961u; recomp_jump(c, 0x60a1963u); return;
}

void fn_060a1963(X86 *RECOMP_CTX c) {
    {   /* 060a1963 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a1969u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a1963u; recomp_jump(c, 0x60a1969u); return;
}

void fn_060a1969(X86 *RECOMP_CTX c) {
    {   /* 060a1969 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1969u; recomp_jump(c, 0x60a196bu); return;
}

void fn_060a196b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a196bu; recomp_jump(c, 0x60a1a40u); return; }  /* 060a196b JNE 0x60a1a40 */
    c->eip = 0x60a196bu; recomp_jump(c, 0x60a1971u); return;
}

void fn_060a1971(X86 *RECOMP_CTX c) {
    {   /* 060a1971 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1971u; recomp_jump(c, 0x60a1973u); return;
}

void fn_060a1973(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a1973 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a1973u; recomp_jump(c, 0x60a1976u); return;
}

void fn_060a1976(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1976u; recomp_jump(c, 0x60a1a1cu); return; }  /* 060a1976 JLE 0x60a1a1c */
    c->eip = 0x60a1976u; recomp_jump(c, 0x60a197cu); return;
}

void fn_060a197c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060a197c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60a197cu; recomp_jump(c, 0x60a1980u); return;
}

void fn_060a1980(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a1980 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a1980u; recomp_jump(c, 0x60a1983u); return;
}

void fn_060a1983(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 060a1983 MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a1983u; recomp_jump(c, 0x60a1986u); return;
}

void fn_060a1986(X86 *RECOMP_CTX c) {
    {   /* 060a1986 ADD EAX,EAX */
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
    c->eip = 0x60a1986u; recomp_jump(c, 0x60a1988u); return;
}

void fn_060a1988(X86 *RECOMP_CTX c) {
    {   /* 060a1988 ADD EAX,EAX */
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
    c->eip = 0x60a1988u; recomp_jump(c, 0x60a198au); return;
}

void fn_060a198a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + c->r[1]));  /* 060a198a MOV EDX,dword ptr [EAX + ECX*0x1] */
    c->eip = 0x60a198au; recomp_jump(c, 0x60a198du); return;
}

void fn_060a198d(X86 *RECOMP_CTX c) {
    {   /* 060a198d ADD EDX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff4u));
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
    c->eip = 0x60a198du; recomp_jump(c, 0x60a1990u); return;
}

void fn_060a1990(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1990 MOV ECX,ESI */
    c->eip = 0x60a1990u; recomp_jump(c, 0x60a1992u); return;
}

void fn_060a1992(X86 *RECOMP_CTX c) {
    {   /* 060a1992 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1992u; recomp_jump(c, 0x60a1993u); return;
}

void fn_060a1993(X86 *RECOMP_CTX c) {
    {   /* 060a1993 CALL 0x609d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1998u);
        recomp_call(c, 0x609d540u);
    }
    c->eip = 0x60a1993u; recomp_jump(c, 0x60a1998u); return;
}

void fn_060a1998(X86 *RECOMP_CTX c) {
    {   /* 060a1998 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1998u; recomp_jump(c, 0x60a199au); return;
}

void fn_060a199a(X86 *RECOMP_CTX c) {
    {   /* 060a199a CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a199fu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a199au; recomp_jump(c, 0x60a199fu); return;
}

void fn_060a199f(X86 *RECOMP_CTX c) {
    {   /* 060a199f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a199fu; recomp_jump(c, 0x60a19a2u); return;
}

void fn_060a19a2(X86 *RECOMP_CTX c) {
    {   /* 060a19a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a19a2u; recomp_jump(c, 0x60a19a4u); return;
}

void fn_060a19a4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a19a4u; recomp_jump(c, 0x60a19b5u); return; }  /* 060a19a4 JE 0x60a19b5 */
    c->eip = 0x60a19a4u; recomp_jump(c, 0x60a19a6u); return;
}

void fn_060a19a6(X86 *RECOMP_CTX c) {
    {   /* 060a19a6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a19a6u; recomp_jump(c, 0x60a19a8u); return;
}

void fn_060a19a8(X86 *RECOMP_CTX c) {
    {   /* 060a19a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a19a8u; recomp_jump(c, 0x60a19aau); return;
}

void fn_060a19aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a19aa MOV ECX,EAX */
    c->eip = 0x60a19aau; recomp_jump(c, 0x60a19acu); return;
}

void fn_060a19ac(X86 *RECOMP_CTX c) {
    {   /* 060a19ac CALL 0x60991e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a19b1u);
        recomp_call(c, 0x60991e0u);
    }
    c->eip = 0x60a19acu; recomp_jump(c, 0x60a19b1u); return;
}

void fn_060a19b1(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060a19b1 MOV EBX,EAX */
    c->eip = 0x60a19b1u; recomp_jump(c, 0x60a19b3u); return;
}

void fn_060a19b3(X86 *RECOMP_CTX c) {
    c->eip = 0x60a19b3u; recomp_jump(c, 0x60a19b7u); return;  /* 060a19b3 JMP 0x60a19b7 */
}

void fn_060a19b5(X86 *RECOMP_CTX c) {
    {   /* 060a19b5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a19b5u; recomp_jump(c, 0x60a19b7u); return;
}

void fn_060a19b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060a19b7 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a19b7u; recomp_jump(c, 0x60a19bau); return;
}

void fn_060a19ba(X86 *RECOMP_CTX c) {
    {   /* 060a19ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a19bau; recomp_jump(c, 0x60a19bbu); return;
}

void fn_060a19bb(X86 *RECOMP_CTX c) {
    {   /* 060a19bb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a19bbu; recomp_jump(c, 0x60a19bdu); return;
}

void fn_060a19bd(X86 *RECOMP_CTX c) {
    {   /* 060a19bd PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a19bdu; recomp_jump(c, 0x60a19bfu); return;
}

void fn_060a19bf(X86 *RECOMP_CTX c) {
    {   /* 060a19bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a19bfu; recomp_jump(c, 0x60a19c0u); return;
}

void fn_060a19c0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a19c0 MOV ECX,EBX */
    c->eip = 0x60a19c0u; recomp_jump(c, 0x60a19c2u); return;
}

void fn_060a19c2(X86 *RECOMP_CTX c) {
    {   /* 060a19c2 CALL 0x6098b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a19c7u);
        recomp_call(c, 0x6098b50u);
    }
    c->eip = 0x60a19c2u; recomp_jump(c, 0x60a19c7u); return;
}

void fn_060a19c7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 060a19c7 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a19c7u; recomp_jump(c, 0x60a19cau); return;
}

void fn_060a19ca(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[0] + 0x8u));  /* 060a19ca MOV EDI,dword ptr [EAX + 0x8] */
    c->eip = 0x60a19cau; recomp_jump(c, 0x60a19cdu); return;
}

void fn_060a19cd(X86 *RECOMP_CTX c) {
    {   /* 060a19cd ADD EAX,0x8 */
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
    c->eip = 0x60a19cdu; recomp_jump(c, 0x60a19d0u); return;
}

void fn_060a19d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a19d0 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a19d0u; recomp_jump(c, 0x60a19d3u); return;
}

void fn_060a19d3(X86 *RECOMP_CTX c) {
    {   /* 060a19d3 ADD EAX,EAX */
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
    c->eip = 0x60a19d3u; recomp_jump(c, 0x60a19d5u); return;
}

void fn_060a19d5(X86 *RECOMP_CTX c) {
    {   /* 060a19d5 ADD EAX,EAX */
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
    c->eip = 0x60a19d5u; recomp_jump(c, 0x60a19d7u); return;
}

void fn_060a19d7(X86 *RECOMP_CTX c) {
    {   /* 060a19d7 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    c->eip = 0x60a19d7u; recomp_jump(c, 0x60a19d9u); return;
}

void fn_060a19d9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060a19d9 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60a19d9u; recomp_jump(c, 0x60a19dbu); return;
}

void fn_060a19db(X86 *RECOMP_CTX c) {
    {   /* 060a19db CMP EBX,EAX */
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
    c->eip = 0x60a19dbu; recomp_jump(c, 0x60a19ddu); return;
}

void fn_060a19dd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a19ddu; recomp_jump(c, 0x60a1a07u); return; }  /* 060a19dd JE 0x60a1a07 */
    c->eip = 0x60a19ddu; recomp_jump(c, 0x60a19dfu); return;
}

void fn_060a19df(X86 *RECOMP_CTX c) {
    {   /* 060a19df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a19dfu; recomp_jump(c, 0x60a19e1u); return;
}

void fn_060a19e1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a19e1u; recomp_jump(c, 0x60a19f2u); return; }  /* 060a19e1 JE 0x60a19f2 */
    c->eip = 0x60a19e1u; recomp_jump(c, 0x60a19e3u); return;
}

void fn_060a19e3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a19e3 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a19e3u; recomp_jump(c, 0x60a19e6u); return;
}

void fn_060a19e6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060a19e6 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60a19e6u; recomp_jump(c, 0x60a19e9u); return;
}

void fn_060a19e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 060a19e9 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x60a19e9u; recomp_jump(c, 0x60a19edu); return;
}

void fn_060a19ed(X86 *RECOMP_CTX c) {
    {   /* 060a19ed CALL 0x606f2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a19f2u);
        recomp_call(c, 0x606f2a0u);
    }
    c->eip = 0x60a19edu; recomp_jump(c, 0x60a19f2u); return;
}

void fn_060a19f2(X86 *RECOMP_CTX c) {
    {   /* 060a19f2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a19f2u; recomp_jump(c, 0x60a19f4u); return;
}

void fn_060a19f4(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 060a19f4 MOV dword ptr [EDI],EBX */
    c->eip = 0x60a19f4u; recomp_jump(c, 0x60a19f6u); return;
}

void fn_060a19f6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a19f6u; recomp_jump(c, 0x60a1a07u); return; }  /* 060a19f6 JE 0x60a1a07 */
    c->eip = 0x60a19f6u; recomp_jump(c, 0x60a19f8u); return;
}

void fn_060a19f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 060a19f8 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x60a19f8u; recomp_jump(c, 0x60a19fbu); return;
}

void fn_060a19fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a19fb MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a19fbu; recomp_jump(c, 0x60a19feu); return;
}

void fn_060a19fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[3] + 0x4u);  /* 060a19fe LEA ECX,dword ptr [ECX + EBX*0x1 + 0x4] */
    c->eip = 0x60a19feu; recomp_jump(c, 0x60a1a02u); return;
}

void fn_060a1a02(X86 *RECOMP_CTX c) {
    {   /* 060a1a02 CALL 0x606f290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a07u);
        recomp_call(c, 0x606f290u);
    }
    c->eip = 0x60a1a02u; recomp_jump(c, 0x60a1a07u); return;
}

void fn_060a1a07(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a1a07 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a1a07u; recomp_jump(c, 0x60a1a0au); return;
}

void fn_060a1a0a(X86 *RECOMP_CTX c) {
    {   /* 060a1a0a ADD EAX,0x1 */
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
    c->eip = 0x60a1a0au; recomp_jump(c, 0x60a1a0du); return;
}

void fn_060a1a0d(X86 *RECOMP_CTX c) {
    {   /* 060a1a0d CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1a0du; recomp_jump(c, 0x60a1a10u); return;
}

void fn_060a1a10(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a1a10 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a1a10u; recomp_jump(c, 0x60a1a13u); return;
}

void fn_060a1a13(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a1a13u; recomp_jump(c, 0x60a1980u); return; }  /* 060a1a13 JL 0x60a1980 */
    c->eip = 0x60a1a13u; recomp_jump(c, 0x60a1a19u); return;
}

void fn_060a1a19(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 060a1a19 MOV EBX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a1a19u; recomp_jump(c, 0x60a1a1cu); return;
}

void fn_060a1a1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1a1c MOV ECX,ESI */
    c->eip = 0x60a1a1cu; recomp_jump(c, 0x60a1a1eu); return;
}

void fn_060a1a1e(X86 *RECOMP_CTX c) {
    {   /* 060a1a1e CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a23u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a1a1eu; recomp_jump(c, 0x60a1a23u); return;
}

void fn_060a1a23(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 060a1a23 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x60a1a23u; recomp_jump(c, 0x60a1a26u); return;
}

void fn_060a1a26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 060a1a26 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x60a1a26u; recomp_jump(c, 0x60a1a29u); return;
}

void fn_060a1a29(X86 *RECOMP_CTX c) {
    {   /* 060a1a29 ADD ECX,EDX */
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
    c->eip = 0x60a1a29u; recomp_jump(c, 0x60a1a2bu); return;
}

void fn_060a1a2b(X86 *RECOMP_CTX c) {
    {   /* 060a1a2b CMP ECX,EAX */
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
    c->eip = 0x60a1a2bu; recomp_jump(c, 0x60a1a2du); return;
}

void fn_060a1a2d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1a2du; recomp_jump(c, 0x60a1a5cu); return; }  /* 060a1a2d JE 0x60a1a5c */
    c->eip = 0x60a1a2du; recomp_jump(c, 0x60a1a2fu); return;
}

void fn_060a1a2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060a1a2f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a1a2fu; recomp_jump(c, 0x60a1a32u); return;
}

void fn_060a1a32(X86 *RECOMP_CTX c) {
    {   /* 060a1a32 CALL 0x6074980 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a37u);
        recomp_call(c, 0x6074980u);
    }
    c->eip = 0x60a1a32u; recomp_jump(c, 0x60a1a37u); return;
}

void fn_060a1a37(X86 *RECOMP_CTX c) {
    {   /* 060a1a37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a1a37u; recomp_jump(c, 0x60a1a38u); return;
}

void fn_060a1a38(X86 *RECOMP_CTX c) {
    {   /* 060a1a38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1a38u; recomp_jump(c, 0x60a1a39u); return;
}

void fn_060a1a39(X86 *RECOMP_CTX c) {
    {   /* 060a1a39 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a1a39u; recomp_jump(c, 0x60a1a3au); return;
}

void fn_060a1a3a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a1a3a MOV ESP,EBP */
    c->eip = 0x60a1a3au; recomp_jump(c, 0x60a1a3cu); return;
}

void fn_060a1a3c(X86 *RECOMP_CTX c) {
    {   /* 060a1a3c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1a3cu; recomp_jump(c, 0x60a1a3du); return;
}

void fn_060a1a3d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a1a3d RET 0xc */
}

void fn_060a1a40(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 060a1a40 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x60a1a40u; recomp_jump(c, 0x60a1a43u); return;
}

void fn_060a1a43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 060a1a43 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x60a1a43u; recomp_jump(c, 0x60a1a46u); return;
}

void fn_060a1a46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1a46 MOV ECX,ESI */
    c->eip = 0x60a1a46u; recomp_jump(c, 0x60a1a48u); return;
}

void fn_060a1a48(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + c->r[2]);  /* 060a1a48 LEA EDI,dword ptr [EAX + EDX*0x1] */
    c->eip = 0x60a1a48u; recomp_jump(c, 0x60a1a4bu); return;
}

void fn_060a1a4b(X86 *RECOMP_CTX c) {
    {   /* 060a1a4b CALL 0x609d560 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a50u);
        recomp_call(c, 0x609d560u);
    }
    c->eip = 0x60a1a4bu; recomp_jump(c, 0x60a1a50u); return;
}

void fn_060a1a50(X86 *RECOMP_CTX c) {
    {   /* 060a1a50 CMP EDI,EAX */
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
    c->eip = 0x60a1a50u; recomp_jump(c, 0x60a1a52u); return;
}

void fn_060a1a52(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a1a52u; recomp_jump(c, 0x60a1a2fu); return; }  /* 060a1a52 JGE 0x60a1a2f */
    c->eip = 0x60a1a52u; recomp_jump(c, 0x60a1a54u); return;
}

void fn_060a1a54(X86 *RECOMP_CTX c) {
    {   /* 060a1a54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1a54u; recomp_jump(c, 0x60a1a55u); return;
}

void fn_060a1a55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1a55 MOV ECX,ESI */
    c->eip = 0x60a1a55u; recomp_jump(c, 0x60a1a57u); return;
}

void fn_060a1a57(X86 *RECOMP_CTX c) {
    {   /* 060a1a57 CALL 0x609d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a5cu);
        recomp_call(c, 0x609d540u);
    }
    c->eip = 0x60a1a57u; recomp_jump(c, 0x60a1a5cu); return;
}

void fn_060a1a5c(X86 *RECOMP_CTX c) {
    {   /* 060a1a5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1a5cu; recomp_jump(c, 0x60a1a5du); return;
}

void fn_060a1a5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a1a5d MOV ECX,EBX */
    c->eip = 0x60a1a5du; recomp_jump(c, 0x60a1a5fu); return;
}

void fn_060a1a5f(X86 *RECOMP_CTX c) {
    {   /* 060a1a5f CALL 0x60a0f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a64u);
        recomp_call(c, 0x60a0f80u);
    }
    c->eip = 0x60a1a5fu; recomp_jump(c, 0x60a1a64u); return;
}

void fn_060a1a64(X86 *RECOMP_CTX c) {
    {   /* 060a1a64 CMP byte ptr [EBP + 0xb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    c->eip = 0x60a1a64u; recomp_jump(c, 0x60a1a68u); return;
}

void fn_060a1a68(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1a68u; recomp_jump(c, 0x60a1b7bu); return; }  /* 060a1a68 JE 0x60a1b7b */
    c->eip = 0x60a1a68u; recomp_jump(c, 0x60a1a6eu); return;
}

void fn_060a1a6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1a6e MOV ECX,ESI */
    c->eip = 0x60a1a6eu; recomp_jump(c, 0x60a1a70u); return;
}

void fn_060a1a70(X86 *RECOMP_CTX c) {
    {   /* 060a1a70 CALL 0x609d280 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a75u);
        recomp_call(c, 0x609d280u);
    }
    c->eip = 0x60a1a70u; recomp_jump(c, 0x60a1a75u); return;
}

void fn_060a1a75(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 060a1a75 MOVSX ECX,AX */
    c->eip = 0x60a1a75u; recomp_jump(c, 0x60a1a78u); return;
}

void fn_060a1a78(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 060a1a78 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x60a1a78u; recomp_jump(c, 0x60a1a7bu); return;
}

void fn_060a1a7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1a7b MOV ECX,ESI */
    c->eip = 0x60a1a7bu; recomp_jump(c, 0x60a1a7du); return;
}

void fn_060a1a7d(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 060a1a7d FILD dword ptr [EBP + 0x8] */
    c->eip = 0x60a1a7du; recomp_jump(c, 0x60a1a80u); return;
}

void fn_060a1a80(X86 *RECOMP_CTX c) {
    {   /* 060a1a80 FSTP float ptr [EBX + 0x38] */
        wrf32((c->r[3] + 0x38u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a1a80u; recomp_jump(c, 0x60a1a83u); return;
}

void fn_060a1a83(X86 *RECOMP_CTX c) {
    {   /* 060a1a83 CALL 0x609d280 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a88u);
        recomp_call(c, 0x609d280u);
    }
    c->eip = 0x60a1a83u; recomp_jump(c, 0x60a1a88u); return;
}

void fn_060a1a88(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 060a1a88 MOVSX EDX,AX */
    c->eip = 0x60a1a88u; recomp_jump(c, 0x60a1a8bu); return;
}

void fn_060a1a8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 060a1a8b MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x60a1a8bu; recomp_jump(c, 0x60a1a8eu); return;
}

void fn_060a1a8e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1a8e MOV ECX,ESI */
    c->eip = 0x60a1a8eu; recomp_jump(c, 0x60a1a90u); return;
}

void fn_060a1a90(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 060a1a90 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x60a1a90u; recomp_jump(c, 0x60a1a93u); return;
}

void fn_060a1a93(X86 *RECOMP_CTX c) {
    {   /* 060a1a93 FSTP float ptr [EBX + 0x3c] */
        wrf32((c->r[3] + 0x3cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a1a93u; recomp_jump(c, 0x60a1a96u); return;
}

void fn_060a1a96(X86 *RECOMP_CTX c) {
    {   /* 060a1a96 CALL 0x609d280 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1a9bu);
        recomp_call(c, 0x609d280u);
    }
    c->eip = 0x60a1a96u; recomp_jump(c, 0x60a1a9bu); return;
}

void fn_060a1a9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0xcu));  /* 060a1a9b MOV EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x60a1a9bu; recomp_jump(c, 0x60a1a9eu); return;
}

void fn_060a1a9e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 060a1a9e MOVSX EAX,AX */
    c->eip = 0x60a1a9eu; recomp_jump(c, 0x60a1aa1u); return;
}

void fn_060a1aa1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a1aa1 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a1aa1u; recomp_jump(c, 0x60a1aa4u); return;
}

void fn_060a1aa4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x44u);  /* 060a1aa4 LEA ECX,dword ptr [EBX + 0x44] */
    c->eip = 0x60a1aa4u; recomp_jump(c, 0x60a1aa7u); return;
}

void fn_060a1aa7(X86 *RECOMP_CTX c) {
    {   /* 060a1aa7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1aa7u; recomp_jump(c, 0x60a1aa8u); return;
}

void fn_060a1aa8(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 060a1aa8 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x60a1aa8u; recomp_jump(c, 0x60a1aabu); return;
}

void fn_060a1aab(X86 *RECOMP_CTX c) {
    {   /* 060a1aab FSTP float ptr [EBX + 0x40] */
        wrf32((c->r[3] + 0x40u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a1aabu; recomp_jump(c, 0x60a1aaeu); return;
}

void fn_060a1aae(X86 *RECOMP_CTX c) {
    {   /* 060a1aae CALL 0x60a0980 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1ab3u);
        recomp_call(c, 0x60a0980u);
    }
    c->eip = 0x60a1aaeu; recomp_jump(c, 0x60a1ab3u); return;
}

void fn_060a1ab3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x48u));  /* 060a1ab3 MOV EAX,dword ptr [EBX + 0x48] */
    c->eip = 0x60a1ab3u; recomp_jump(c, 0x60a1ab6u); return;
}

void fn_060a1ab6(X86 *RECOMP_CTX c) {
    {   /* 060a1ab6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1ab6u; recomp_jump(c, 0x60a1ab8u); return;
}

void fn_060a1ab8(X86 *RECOMP_CTX c) {
    {   /* 060a1ab8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1ab8u; recomp_jump(c, 0x60a1abau); return;
}

void fn_060a1aba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a1aba MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a1abau; recomp_jump(c, 0x60a1abdu); return;
}

void fn_060a1abd(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1abdu; recomp_jump(c, 0x60a1ae6u); return; }  /* 060a1abd JLE 0x60a1ae6 */
    c->eip = 0x60a1abdu; recomp_jump(c, 0x60a1abfu); return;
}

void fn_060a1abf(X86 *RECOMP_CTX c) {
    ;  /* 060a1abf NOP */
    c->eip = 0x60a1abfu; recomp_jump(c, 0x60a1ac0u); return;
}

void fn_060a1ac0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x44u));  /* 060a1ac0 MOV EAX,dword ptr [EBX + 0x44] */
    c->eip = 0x60a1ac0u; recomp_jump(c, 0x60a1ac3u); return;
}

void fn_060a1ac3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 060a1ac3 LEA ECX,dword ptr [EAX + EDI*0x4] */
    c->eip = 0x60a1ac3u; recomp_jump(c, 0x60a1ac6u); return;
}

void fn_060a1ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060a1ac6 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60a1ac6u; recomp_jump(c, 0x60a1ac9u); return;
}

void fn_060a1ac9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1ac9 MOV ECX,ESI */
    c->eip = 0x60a1ac9u; recomp_jump(c, 0x60a1acbu); return;
}

void fn_060a1acb(X86 *RECOMP_CTX c) {
    {   /* 060a1acb CALL 0x609d280 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1ad0u);
        recomp_call(c, 0x609d280u);
    }
    c->eip = 0x60a1acbu; recomp_jump(c, 0x60a1ad0u); return;
}

void fn_060a1ad0(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 060a1ad0 MOVSX EDX,AX */
    c->eip = 0x60a1ad0u; recomp_jump(c, 0x60a1ad3u); return;
}

void fn_060a1ad3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060a1ad3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a1ad3u; recomp_jump(c, 0x60a1ad6u); return;
}

void fn_060a1ad6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 060a1ad6 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x60a1ad6u; recomp_jump(c, 0x60a1ad9u); return;
}

void fn_060a1ad9(X86 *RECOMP_CTX c) {
    {   /* 060a1ad9 ADD EDI,0x1 */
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
    c->eip = 0x60a1ad9u; recomp_jump(c, 0x60a1adcu); return;
}

void fn_060a1adc(X86 *RECOMP_CTX c) {
    {   /* 060a1adc CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1adcu; recomp_jump(c, 0x60a1adfu); return;
}

void fn_060a1adf(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 060a1adf FILD dword ptr [EBP + 0x8] */
    c->eip = 0x60a1adfu; recomp_jump(c, 0x60a1ae2u); return;
}

void fn_060a1ae2(X86 *RECOMP_CTX c) {
    {   /* 060a1ae2 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a1ae2u; recomp_jump(c, 0x60a1ae4u); return;
}

void fn_060a1ae4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a1ae4u; recomp_jump(c, 0x60a1ac0u); return; }  /* 060a1ae4 JL 0x60a1ac0 */
    c->eip = 0x60a1ae4u; recomp_jump(c, 0x60a1ae6u); return;
}

void fn_060a1ae6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0xcu));  /* 060a1ae6 MOV EDI,dword ptr [EBX + 0xc] */
    c->eip = 0x60a1ae6u; recomp_jump(c, 0x60a1ae9u); return;
}

void fn_060a1ae9(X86 *RECOMP_CTX c) {
    {   /* 060a1ae9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1ae9u; recomp_jump(c, 0x60a1aebu); return;
}

void fn_060a1aeb(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1aebu; recomp_jump(c, 0x60a1afeu); return; }  /* 060a1aeb JLE 0x60a1afe */
    c->eip = 0x60a1aebu; recomp_jump(c, 0x60a1aedu); return;
}

void fn_060a1aed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 060a1aed LEA ECX,dword ptr [ECX] */
    c->eip = 0x60a1aedu; recomp_jump(c, 0x60a1af0u); return;
}

void fn_060a1af0(X86 *RECOMP_CTX c) {
    {   /* 060a1af0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1af0u; recomp_jump(c, 0x60a1af1u); return;
}

void fn_060a1af1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060a1af1 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60a1af1u; recomp_jump(c, 0x60a1af4u); return;
}

void fn_060a1af4(X86 *RECOMP_CTX c) {
    {   /* 060a1af4 CALL 0x609e260 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1af9u);
        recomp_call(c, 0x609e260u);
    }
    c->eip = 0x60a1af4u; recomp_jump(c, 0x60a1af9u); return;
}

void fn_060a1af9(X86 *RECOMP_CTX c) {
    {   /* 060a1af9 SUB EDI,0x1 */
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
    c->eip = 0x60a1af9u; recomp_jump(c, 0x60a1afcu); return;
}

void fn_060a1afc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1afcu; recomp_jump(c, 0x60a1af0u); return; }  /* 060a1afc JNE 0x60a1af0 */
    c->eip = 0x60a1afcu; recomp_jump(c, 0x60a1afeu); return;
}

void fn_060a1afe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1afe MOV ECX,ESI */
    c->eip = 0x60a1afeu; recomp_jump(c, 0x60a1b00u); return;
}

void fn_060a1b00(X86 *RECOMP_CTX c) {
    {   /* 060a1b00 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b05u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a1b00u; recomp_jump(c, 0x60a1b05u); return;
}

void fn_060a1b05(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 060a1b05 MOVZX EAX,AX */
    c->eip = 0x60a1b05u; recomp_jump(c, 0x60a1b08u); return;
}

void fn_060a1b08(X86 *RECOMP_CTX c) {
    {   /* 060a1b08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1b08u; recomp_jump(c, 0x60a1b0au); return;
}

void fn_060a1b0a(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a1b0au; recomp_jump(c, 0x60a1b7bu); return; }  /* 060a1b0a JLE 0x60a1b7b */
    c->eip = 0x60a1b0au; recomp_jump(c, 0x60a1b10u); return;
}

void fn_060a1b10(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a1b10 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a1b10u; recomp_jump(c, 0x60a1b13u); return;
}

void fn_060a1b13(X86 *RECOMP_CTX c) {
    {   /* 060a1b13 CMP byte ptr [EBX + 0x32],0x0 */
        uint32_t ad_ = (c->r[3] + 0x32u);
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
    c->eip = 0x60a1b13u; recomp_jump(c, 0x60a1b17u); return;
}

void fn_060a1b17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1b17 MOV ECX,ESI */
    c->eip = 0x60a1b17u; recomp_jump(c, 0x60a1b19u); return;
}

void fn_060a1b19(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1b19u; recomp_jump(c, 0x60a1b2eu); return; }  /* 060a1b19 JE 0x60a1b2e */
    c->eip = 0x60a1b19u; recomp_jump(c, 0x60a1b1bu); return;
}

void fn_060a1b1b(X86 *RECOMP_CTX c) {
    {   /* 060a1b1b CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b20u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a1b1bu; recomp_jump(c, 0x60a1b20u); return;
}

void fn_060a1b20(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1b20 MOV ECX,ESI */
    c->eip = 0x60a1b20u; recomp_jump(c, 0x60a1b22u); return;
}

void fn_060a1b22(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060a1b22 MOV EDI,EAX */
    c->eip = 0x60a1b22u; recomp_jump(c, 0x60a1b24u); return;
}

void fn_060a1b24(X86 *RECOMP_CTX c) {
    {   /* 060a1b24 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b29u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a1b24u; recomp_jump(c, 0x60a1b29u); return;
}

void fn_060a1b29(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a1b29 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a1b29u; recomp_jump(c, 0x60a1b2cu); return;
}

void fn_060a1b2c(X86 *RECOMP_CTX c) {
    c->eip = 0x60a1b2cu; recomp_jump(c, 0x60a1b46u); return;  /* 060a1b2c JMP 0x60a1b46 */
}

void fn_060a1b2e(X86 *RECOMP_CTX c) {
    {   /* 060a1b2e CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b33u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a1b2eu; recomp_jump(c, 0x60a1b33u); return;
}

void fn_060a1b33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1b33 MOV ECX,ESI */
    c->eip = 0x60a1b33u; recomp_jump(c, 0x60a1b35u); return;
}

void fn_060a1b35(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[7] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 060a1b35 MOVZX DI,AL */
    c->eip = 0x60a1b35u; recomp_jump(c, 0x60a1b39u); return;
}

void fn_060a1b39(X86 *RECOMP_CTX c) {
    {   /* 060a1b39 CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b3eu);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a1b39u; recomp_jump(c, 0x60a1b3eu); return;
}

void fn_060a1b3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 060a1b3e MOVZX CX,AL */
    c->eip = 0x60a1b3eu; recomp_jump(c, 0x60a1b42u); return;
}

void fn_060a1b42(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x8u), (uint16_t)((uint16_t)c->r[1]));  /* 060a1b42 MOV word ptr [EBP + 0x8],CX */
    c->eip = 0x60a1b42u; recomp_jump(c, 0x60a1b46u); return;
}

void fn_060a1b46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a1b46 MOV ECX,ESI */
    c->eip = 0x60a1b46u; recomp_jump(c, 0x60a1b48u); return;
}

void fn_060a1b48(X86 *RECOMP_CTX c) {
    {   /* 060a1b48 CALL 0x609d280 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b4du);
        recomp_call(c, 0x609d280u);
    }
    c->eip = 0x60a1b48u; recomp_jump(c, 0x60a1b4du); return;
}

void fn_060a1b4d(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 060a1b4d MOVSX EDX,AX */
    c->eip = 0x60a1b4du; recomp_jump(c, 0x60a1b50u); return;
}

void fn_060a1b50(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 060a1b50 MOV AX,word ptr [EBP + 0x8] */
    c->eip = 0x60a1b50u; recomp_jump(c, 0x60a1b54u); return;
}

void fn_060a1b54(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 060a1b54 MOV dword ptr [EBP + -0x10],EDX */
    c->eip = 0x60a1b54u; recomp_jump(c, 0x60a1b57u); return;
}

void fn_060a1b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 060a1b57 LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x60a1b57u; recomp_jump(c, 0x60a1b5au); return;
}

void fn_060a1b5a(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 060a1b5a FILD dword ptr [EBP + -0x10] */
    c->eip = 0x60a1b5au; recomp_jump(c, 0x60a1b5du); return;
}

void fn_060a1b5d(X86 *RECOMP_CTX c) {
    {   /* 060a1b5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1b5du; recomp_jump(c, 0x60a1b5eu); return;
}

void fn_060a1b5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x10u);  /* 060a1b5e LEA EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a1b5eu; recomp_jump(c, 0x60a1b61u); return;
}

void fn_060a1b61(X86 *RECOMP_CTX c) {
    {   /* 060a1b61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1b61u; recomp_jump(c, 0x60a1b62u); return;
}

void fn_060a1b62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x50u);  /* 060a1b62 LEA ECX,dword ptr [EBX + 0x50] */
    c->eip = 0x60a1b62u; recomp_jump(c, 0x60a1b65u); return;
}

void fn_060a1b65(X86 *RECOMP_CTX c) {
    {   /* 060a1b65 FSTP float ptr [EBP + -0x10] */
        wrf32((c->r[5] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a1b65u; recomp_jump(c, 0x60a1b68u); return;
}

void fn_060a1b68(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x10u), (uint16_t)((uint16_t)c->r[7]));  /* 060a1b68 MOV word ptr [EBP + 0x10],DI */
    c->eip = 0x60a1b68u; recomp_jump(c, 0x60a1b6cu); return;
}

void fn_060a1b6c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), (uint16_t)((uint16_t)c->r[0]));  /* 060a1b6c MOV word ptr [EBP + 0x12],AX */
    c->eip = 0x60a1b6cu; recomp_jump(c, 0x60a1b70u); return;
}

void fn_060a1b70(X86 *RECOMP_CTX c) {
    {   /* 060a1b70 CALL 0x60a0a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b75u);
        recomp_call(c, 0x60a0a50u);
    }
    c->eip = 0x60a1b70u; recomp_jump(c, 0x60a1b75u); return;
}

void fn_060a1b75(X86 *RECOMP_CTX c) {
    {   /* 060a1b75 SUB dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x60a1b75u; recomp_jump(c, 0x60a1b79u); return;
}

void fn_060a1b79(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1b79u; recomp_jump(c, 0x60a1b13u); return; }  /* 060a1b79 JNE 0x60a1b13 */
    c->eip = 0x60a1b79u; recomp_jump(c, 0x60a1b7bu); return;
}

void fn_060a1b7b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 060a1b7b MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60a1b7bu; recomp_jump(c, 0x60a1b7eu); return;
}

void fn_060a1b7e(X86 *RECOMP_CTX c) {
    {   /* 060a1b7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1b7eu; recomp_jump(c, 0x60a1b80u); return;
}

void fn_060a1b80(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1b80u; recomp_jump(c, 0x60a1b8bu); return; }  /* 060a1b80 JE 0x60a1b8b */
    c->eip = 0x60a1b80u; recomp_jump(c, 0x60a1b82u); return;
}

void fn_060a1b82(X86 *RECOMP_CTX c) {
    {   /* 060a1b82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1b82u; recomp_jump(c, 0x60a1b83u); return;
}

void fn_060a1b83(X86 *RECOMP_CTX c) {
    {   /* 060a1b83 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1b88u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a1b83u; recomp_jump(c, 0x60a1b88u); return;
}

void fn_060a1b88(X86 *RECOMP_CTX c) {
    {   /* 060a1b88 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1b88u; recomp_jump(c, 0x60a1b8bu); return;
}

void fn_060a1b8b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060a1b8b MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60a1b8bu; recomp_jump(c, 0x60a1b8eu); return;
}

void fn_060a1b8e(X86 *RECOMP_CTX c) {
    {   /* 060a1b8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1b8eu; recomp_jump(c, 0x60a1b90u); return;
}

void fn_060a1b90(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a1b90u; recomp_jump(c, 0x60a1ba5u); return; }  /* 060a1b90 JGE 0x60a1ba5 */
    c->eip = 0x60a1b90u; recomp_jump(c, 0x60a1b92u); return;
}

void fn_060a1b92(X86 *RECOMP_CTX c) {
    {   /* 060a1b92 ADD EAX,EAX */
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
    c->eip = 0x60a1b92u; recomp_jump(c, 0x60a1b94u); return;
}

void fn_060a1b94(X86 *RECOMP_CTX c) {
    {   /* 060a1b94 ADD EAX,EAX */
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
    c->eip = 0x60a1b94u; recomp_jump(c, 0x60a1b96u); return;
}

void fn_060a1b96(X86 *RECOMP_CTX c) {
    {   /* 060a1b96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1b96u; recomp_jump(c, 0x60a1b98u); return;
}

void fn_060a1b98(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1b98u; recomp_jump(c, 0x60a1ba0u); return; }  /* 060a1b98 JE 0x60a1ba0 */
    c->eip = 0x60a1b98u; recomp_jump(c, 0x60a1b9au); return;
}

void fn_060a1b9a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 060a1b9a MOV dword ptr [EAX],0x0 */
    c->eip = 0x60a1b9au; recomp_jump(c, 0x60a1ba0u); return;
}

void fn_060a1ba0(X86 *RECOMP_CTX c) {
    {   /* 060a1ba0 ADD EAX,0x4 */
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
    c->eip = 0x60a1ba0u; recomp_jump(c, 0x60a1ba3u); return;
}

void fn_060a1ba3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x60a1ba3u; recomp_jump(c, 0x60a1b96u); return; }  /* 060a1ba3 JS 0x60a1b96 */
    c->eip = 0x60a1ba3u; recomp_jump(c, 0x60a1ba5u); return;
}

void fn_060a1ba5(X86 *RECOMP_CTX c) {
    {   /* 060a1ba5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a1ba5u; recomp_jump(c, 0x60a1ba6u); return;
}

void fn_060a1ba6(X86 *RECOMP_CTX c) {
    {   /* 060a1ba6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1ba6u; recomp_jump(c, 0x60a1ba7u); return;
}

void fn_060a1ba7(X86 *RECOMP_CTX c) {
    {   /* 060a1ba7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a1ba7u; recomp_jump(c, 0x60a1ba8u); return;
}

void fn_060a1ba8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a1ba8 MOV ESP,EBP */
    c->eip = 0x60a1ba8u; recomp_jump(c, 0x60a1baau); return;
}

void fn_060a1baa(X86 *RECOMP_CTX c) {
    {   /* 060a1baa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1baau; recomp_jump(c, 0x60a1babu); return;
}

void fn_060a1bab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a1bab RET 0xc */
}

void fn_060a1be0(X86 *RECOMP_CTX c) {
    {   /* 060a1be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1be0u; recomp_jump(c, 0x60a1be1u); return;
}

void fn_060a1be1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a1be1 MOV EBP,ESP */
    c->eip = 0x60a1be1u; recomp_jump(c, 0x60a1be3u); return;
}

void fn_060a1be3(X86 *RECOMP_CTX c) {
    {   /* 060a1be3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1be3u; recomp_jump(c, 0x60a1be4u); return;
}

void fn_060a1be4(X86 *RECOMP_CTX c) {
    {   /* 060a1be4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1be4u; recomp_jump(c, 0x60a1be5u); return;
}

void fn_060a1be5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a1be5 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1be5u; recomp_jump(c, 0x60a1be8u); return;
}

void fn_060a1be8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a1be8 MOV ESI,ECX */
    c->eip = 0x60a1be8u; recomp_jump(c, 0x60a1beau); return;
}

void fn_060a1bea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a1bea MOV ECX,EDI */
    c->eip = 0x60a1beau; recomp_jump(c, 0x60a1becu); return;
}

void fn_060a1bec(X86 *RECOMP_CTX c) {
    {   /* 060a1bec CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1bf1u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a1becu; recomp_jump(c, 0x60a1bf1u); return;
}

void fn_060a1bf1(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 060a1bf1 MOVZX EAX,AL */
    c->eip = 0x60a1bf1u; recomp_jump(c, 0x60a1bf4u); return;
}

void fn_060a1bf4(X86 *RECOMP_CTX c) {
    {   /* 060a1bf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1bf4u; recomp_jump(c, 0x60a1bf6u); return;
}

void fn_060a1bf6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1bf6u; recomp_jump(c, 0x60a1c00u); return; }  /* 060a1bf6 JNE 0x60a1c00 */
    c->eip = 0x60a1bf6u; recomp_jump(c, 0x60a1bf8u); return;
}

void fn_060a1bf8(X86 *RECOMP_CTX c) {
    {   /* 060a1bf8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a1bf8u; recomp_jump(c, 0x60a1bf9u); return;
}

void fn_060a1bf9(X86 *RECOMP_CTX c) {
    {   /* 060a1bf9 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1bf9u; recomp_jump(c, 0x60a1bfbu); return;
}

void fn_060a1bfb(X86 *RECOMP_CTX c) {
    {   /* 060a1bfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1bfbu; recomp_jump(c, 0x60a1bfcu); return;
}

void fn_060a1bfc(X86 *RECOMP_CTX c) {
    {   /* 060a1bfc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1bfcu; recomp_jump(c, 0x60a1bfdu); return;
}

void fn_060a1bfd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a1bfd RET 0xc */
}

void fn_060a1c00(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a1c00 MOV ECX,EAX */
    c->eip = 0x60a1c00u; recomp_jump(c, 0x60a1c02u); return;
}

void fn_060a1c02(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x3u);  /* 060a1c02 SHR ECX,0x3 */
    c->eip = 0x60a1c02u; recomp_jump(c, 0x60a1c05u); return;
}

void fn_060a1c05(X86 *RECOMP_CTX c) {
    {   /* 060a1c05 AND CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1c05u; recomp_jump(c, 0x60a1c08u); return;
}

void fn_060a1c08(X86 *RECOMP_CTX c) {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[1]));  /* 060a1c08 MOV byte ptr [ESI],CL */
    c->eip = 0x60a1c08u; recomp_jump(c, 0x60a1c0au); return;
}

void fn_060a1c0a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a1c0a MOV ECX,EAX */
    c->eip = 0x60a1c0au; recomp_jump(c, 0x60a1c0cu); return;
}

void fn_060a1c0c(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 060a1c0c MOV EDX,EAX */
    c->eip = 0x60a1c0cu; recomp_jump(c, 0x60a1c0eu); return;
}

void fn_060a1c0e(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 060a1c0e SHR ECX,0x1 */
    c->eip = 0x60a1c0eu; recomp_jump(c, 0x60a1c10u); return;
}

void fn_060a1c10(X86 *RECOMP_CTX c) {
    {   /* 060a1c10 AND CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1c10u; recomp_jump(c, 0x60a1c13u); return;
}

void fn_060a1c13(X86 *RECOMP_CTX c) {
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 060a1c13 SHR EDX,0x2 */
    c->eip = 0x60a1c13u; recomp_jump(c, 0x60a1c16u); return;
}

void fn_060a1c16(X86 *RECOMP_CTX c) {
    {   /* 060a1c16 AND DL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x1u) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1c16u; recomp_jump(c, 0x60a1c19u); return;
}

void fn_060a1c19(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2u), (uint8_t)((uint8_t)c->r[1]));  /* 060a1c19 MOV byte ptr [ESI + 0x2],CL */
    c->eip = 0x60a1c19u; recomp_jump(c, 0x60a1c1cu); return;
}

void fn_060a1c1c(X86 *RECOMP_CTX c) {
    {   /* 060a1c1c AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1c1cu; recomp_jump(c, 0x60a1c1eu); return;
}

void fn_060a1c1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a1c1e MOV ECX,EDI */
    c->eip = 0x60a1c1eu; recomp_jump(c, 0x60a1c20u); return;
}

void fn_060a1c20(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 060a1c20 MOV byte ptr [ESI + 0x1],DL */
    c->eip = 0x60a1c20u; recomp_jump(c, 0x60a1c23u); return;
}

void fn_060a1c23(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 060a1c23 MOV byte ptr [ESI + 0x3],AL */
    c->eip = 0x60a1c23u; recomp_jump(c, 0x60a1c26u); return;
}

void fn_060a1c26(X86 *RECOMP_CTX c) {
    {   /* 060a1c26 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1c2bu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a1c26u; recomp_jump(c, 0x60a1c2bu); return;
}

void fn_060a1c2b(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint16_t)c->r[0]);  /* 060a1c2b MOVZX EDX,AX */
    c->eip = 0x60a1c2bu; recomp_jump(c, 0x60a1c2eu); return;
}

void fn_060a1c2e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a1c2e MOV ECX,EDI */
    c->eip = 0x60a1c2eu; recomp_jump(c, 0x60a1c30u); return;
}

void fn_060a1c30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 060a1c30 MOV dword ptr [ESI + 0x4],EDX */
    c->eip = 0x60a1c30u; recomp_jump(c, 0x60a1c33u); return;
}

void fn_060a1c33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 060a1c33 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x60a1c33u; recomp_jump(c, 0x60a1c3au); return;
}

void fn_060a1c3a(X86 *RECOMP_CTX c) {
    {   /* 060a1c3a CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1c3fu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a1c3au; recomp_jump(c, 0x60a1c3fu); return;
}

void fn_060a1c3f(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 060a1c3f MOVZX EAX,AX */
    c->eip = 0x60a1c3fu; recomp_jump(c, 0x60a1c42u); return;
}

void fn_060a1c42(X86 *RECOMP_CTX c) {
    {   /* 060a1c42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1c42u; recomp_jump(c, 0x60a1c43u); return;
}

void fn_060a1c43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 060a1c43 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x60a1c43u; recomp_jump(c, 0x60a1c46u); return;
}

void fn_060a1c46(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 060a1c46 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x60a1c46u; recomp_jump(c, 0x60a1c49u); return;
}

void fn_060a1c49(X86 *RECOMP_CTX c) {
    {   /* 060a1c49 CALL 0x609d960 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1c4eu);
        recomp_call(c, 0x609d960u);
    }
    c->eip = 0x60a1c49u; recomp_jump(c, 0x60a1c4eu); return;
}

void fn_060a1c4e(X86 *RECOMP_CTX c) {
    {   /* 060a1c4e CMP dword ptr [EBP + 0xc],0x22 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1c4eu; recomp_jump(c, 0x60a1c52u); return;
}

void fn_060a1c52(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1c52u; recomp_jump(c, 0x60a1c5du); return; }  /* 060a1c52 JNE 0x60a1c5d */
    c->eip = 0x60a1c52u; recomp_jump(c, 0x60a1c54u); return;
}

void fn_060a1c54(X86 *RECOMP_CTX c) {
    {   /* 060a1c54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1c54u; recomp_jump(c, 0x60a1c55u); return;
}

void fn_060a1c55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 060a1c55 LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x60a1c55u; recomp_jump(c, 0x60a1c58u); return;
}

void fn_060a1c58(X86 *RECOMP_CTX c) {
    {   /* 060a1c58 CALL 0x609e010 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1c5du);
        recomp_call(c, 0x609e010u);
    }
    c->eip = 0x60a1c58u; recomp_jump(c, 0x60a1c5du); return;
}

void fn_060a1c5d(X86 *RECOMP_CTX c) {
    {   /* 060a1c5d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a1c5du; recomp_jump(c, 0x60a1c5eu); return;
}

void fn_060a1c5e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 060a1c5e MOV AL,0x1 */
    c->eip = 0x60a1c5eu; recomp_jump(c, 0x60a1c60u); return;
}

void fn_060a1c60(X86 *RECOMP_CTX c) {
    {   /* 060a1c60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1c60u; recomp_jump(c, 0x60a1c61u); return;
}

void fn_060a1c61(X86 *RECOMP_CTX c) {
    {   /* 060a1c61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1c61u; recomp_jump(c, 0x60a1c62u); return;
}

void fn_060a1c62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a1c62 RET 0xc */
}

void fn_060a1df0(X86 *RECOMP_CTX c) {
    {   /* 060a1df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1df0u; recomp_jump(c, 0x60a1df1u); return;
}

void fn_060a1df1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a1df1 MOV EBP,ESP */
    c->eip = 0x60a1df1u; recomp_jump(c, 0x60a1df3u); return;
}

void fn_060a1df3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a1df3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a1df3u; recomp_jump(c, 0x60a1df6u); return;
}

void fn_060a1df6(X86 *RECOMP_CTX c) {
    {   /* 060a1df6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1df6u; recomp_jump(c, 0x60a1df8u); return;
}

void fn_060a1df8(X86 *RECOMP_CTX c) {
    {   /* 060a1df8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1df8u; recomp_jump(c, 0x60a1df9u); return;
}

void fn_060a1df9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a1df9 MOV ESI,ECX */
    c->eip = 0x60a1df9u; recomp_jump(c, 0x60a1dfbu); return;
}

void fn_060a1dfb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 060a1dfb MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x60a1dfbu; recomp_jump(c, 0x60a1dfeu); return;
}

void fn_060a1dfe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 060a1dfe MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x60a1dfeu; recomp_jump(c, 0x60a1e01u); return;
}

void fn_060a1e01(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a1e01u; recomp_jump(c, 0x60a1e1du); return; }  /* 060a1e01 JNE 0x60a1e1d */
    c->eip = 0x60a1e01u; recomp_jump(c, 0x60a1e03u); return;
}

void fn_060a1e03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a1e03 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a1e03u; recomp_jump(c, 0x60a1e05u); return;
}

void fn_060a1e05(X86 *RECOMP_CTX c) {
    {   /* 060a1e05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1e05u; recomp_jump(c, 0x60a1e07u); return;
}

void fn_060a1e07(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1e07u; recomp_jump(c, 0x60a1e12u); return; }  /* 060a1e07 JE 0x60a1e12 */
    c->eip = 0x60a1e07u; recomp_jump(c, 0x60a1e09u); return;
}

void fn_060a1e09(X86 *RECOMP_CTX c) {
    {   /* 060a1e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1e09u; recomp_jump(c, 0x60a1e0au); return;
}

void fn_060a1e0a(X86 *RECOMP_CTX c) {
    {   /* 060a1e0a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1e0fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a1e0au; recomp_jump(c, 0x60a1e0fu); return;
}

void fn_060a1e0f(X86 *RECOMP_CTX c) {
    {   /* 060a1e0f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1e0fu; recomp_jump(c, 0x60a1e12u); return;
}

void fn_060a1e12(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 060a1e12 MOV dword ptr [ESI],0x0 */
    c->eip = 0x60a1e12u; recomp_jump(c, 0x60a1e18u); return;
}

void fn_060a1e18(X86 *RECOMP_CTX c) {
    {   /* 060a1e18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1e18u; recomp_jump(c, 0x60a1e19u); return;
}

void fn_060a1e19(X86 *RECOMP_CTX c) {
    {   /* 060a1e19 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1e19u; recomp_jump(c, 0x60a1e1au); return;
}

void fn_060a1e1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a1e1a RET 0x4 */
}

void fn_060a1e1d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060a1e1d MOV ECX,dword ptr [ESI] */
    c->eip = 0x60a1e1du; recomp_jump(c, 0x60a1e1fu); return;
}

void fn_060a1e1f(X86 *RECOMP_CTX c) {
    {   /* 060a1e1f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1e1fu; recomp_jump(c, 0x60a1e21u); return;
}

void fn_060a1e21(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a1e21u; recomp_jump(c, 0x60a1e3du); return; }  /* 060a1e21 JE 0x60a1e3d */
    c->eip = 0x60a1e21u; recomp_jump(c, 0x60a1e23u); return;
}

void fn_060a1e23(X86 *RECOMP_CTX c) {
    {   /* 060a1e23 ADD EDX,EDX */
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
    c->eip = 0x60a1e23u; recomp_jump(c, 0x60a1e25u); return;
}

void fn_060a1e25(X86 *RECOMP_CTX c) {
    {   /* 060a1e25 ADD EDX,EDX */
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
    c->eip = 0x60a1e25u; recomp_jump(c, 0x60a1e27u); return;
}

void fn_060a1e27(X86 *RECOMP_CTX c) {
    {   /* 060a1e27 ADD EDX,EDX */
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
    c->eip = 0x60a1e27u; recomp_jump(c, 0x60a1e29u); return;
}

void fn_060a1e29(X86 *RECOMP_CTX c) {
    {   /* 060a1e29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1e29u; recomp_jump(c, 0x60a1e2au); return;
}

void fn_060a1e2a(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0] * 8u;  /* 060a1e2a LEA EDX,dword ptr [EAX*0x8] */
    c->eip = 0x60a1e2au; recomp_jump(c, 0x60a1e31u); return;
}

void fn_060a1e31(X86 *RECOMP_CTX c) {
    {   /* 060a1e31 CALL 0x60130a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1e36u);
        recomp_call(c, 0x60130a0u);
    }
    c->eip = 0x60a1e31u; recomp_jump(c, 0x60a1e36u); return;
}

void fn_060a1e36(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 060a1e36 MOV dword ptr [ESI],EAX */
    c->eip = 0x60a1e36u; recomp_jump(c, 0x60a1e38u); return;
}

void fn_060a1e38(X86 *RECOMP_CTX c) {
    {   /* 060a1e38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1e38u; recomp_jump(c, 0x60a1e39u); return;
}

void fn_060a1e39(X86 *RECOMP_CTX c) {
    {   /* 060a1e39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1e39u; recomp_jump(c, 0x60a1e3au); return;
}

void fn_060a1e3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a1e3a RET 0x4 */
}

void fn_060a1e3d(X86 *RECOMP_CTX c) {
    {   /* 060a1e3d ADD EAX,EAX */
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
    c->eip = 0x60a1e3du; recomp_jump(c, 0x60a1e3fu); return;
}

void fn_060a1e3f(X86 *RECOMP_CTX c) {
    {   /* 060a1e3f ADD EAX,EAX */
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
    c->eip = 0x60a1e3fu; recomp_jump(c, 0x60a1e41u); return;
}

void fn_060a1e41(X86 *RECOMP_CTX c) {
    {   /* 060a1e41 ADD EAX,EAX */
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
    c->eip = 0x60a1e41u; recomp_jump(c, 0x60a1e43u); return;
}

void fn_060a1e43(X86 *RECOMP_CTX c) {
    {   /* 060a1e43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a1e43u; recomp_jump(c, 0x60a1e44u); return;
}

void fn_060a1e44(X86 *RECOMP_CTX c) {
    {   /* 060a1e44 CALL 0x606db80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a1e49u);
        recomp_call(c, 0x606db80u);
    }
    c->eip = 0x60a1e44u; recomp_jump(c, 0x60a1e49u); return;
}

void fn_060a1e49(X86 *RECOMP_CTX c) {
    {   /* 060a1e49 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a1e49u; recomp_jump(c, 0x60a1e4cu); return;
}

void fn_060a1e4c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 060a1e4c MOV dword ptr [ESI],EAX */
    c->eip = 0x60a1e4cu; recomp_jump(c, 0x60a1e4eu); return;
}

void fn_060a1e4e(X86 *RECOMP_CTX c) {
    {   /* 060a1e4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a1e4eu; recomp_jump(c, 0x60a1e4fu); return;
}

void fn_060a1e4f(X86 *RECOMP_CTX c) {
    {   /* 060a1e4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a1e4fu; recomp_jump(c, 0x60a1e50u); return;
}

void fn_060a1e50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a1e50 RET 0x4 */
}

void fn_060a2010(X86 *RECOMP_CTX c) {
    {   /* 060a2010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2010u; recomp_jump(c, 0x60a2011u); return;
}

void fn_060a2011(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a2011 MOV EBP,ESP */
    c->eip = 0x60a2011u; recomp_jump(c, 0x60a2013u); return;
}

void fn_060a2013(X86 *RECOMP_CTX c) {
    {   /* 060a2013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2013u; recomp_jump(c, 0x60a2014u); return;
}

void fn_060a2014(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 060a2014 MOV EDX,dword ptr [ECX + 0x18] */
    c->eip = 0x60a2014u; recomp_jump(c, 0x60a2017u); return;
}

void fn_060a2017(X86 *RECOMP_CTX c) {
    {   /* 060a2017 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2017u; recomp_jump(c, 0x60a2019u); return;
}

void fn_060a2019(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060a2019 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60a2019u; recomp_jump(c, 0x60a201cu); return;
}

void fn_060a201c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a201cu; recomp_jump(c, 0x60a2026u); return; }  /* 060a201c JNE 0x60a2026 */
    c->eip = 0x60a201cu; recomp_jump(c, 0x60a201eu); return;
}

void fn_060a201e(X86 *RECOMP_CTX c) {
    {   /* 060a201e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a201eu; recomp_jump(c, 0x60a2020u); return;
}

void fn_060a2020(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a2020 MOV ESP,EBP */
    c->eip = 0x60a2020u; recomp_jump(c, 0x60a2022u); return;
}

void fn_060a2022(X86 *RECOMP_CTX c) {
    {   /* 060a2022 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a2022u; recomp_jump(c, 0x60a2023u); return;
}

void fn_060a2023(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a2023 RET 0x4 */
}

void fn_060a2026(X86 *RECOMP_CTX c) {
    {   /* 060a2026 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2026u; recomp_jump(c, 0x60a2027u); return;
}

void fn_060a2027(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x14u));  /* 060a2027 MOV EBX,dword ptr [ECX + 0x14] */
    c->eip = 0x60a2027u; recomp_jump(c, 0x60a202au); return;
}

void fn_060a202a(X86 *RECOMP_CTX c) {
    {   /* 060a202a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a202au; recomp_jump(c, 0x60a202bu); return;
}

void fn_060a202b(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x1u);  /* 060a202b SAR EDX,0x1 */
    c->eip = 0x60a202bu; recomp_jump(c, 0x60a202du); return;
}

void fn_060a202d(X86 *RECOMP_CTX c) {
    {   /* 060a202d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a202du; recomp_jump(c, 0x60a202eu); return;
}

void fn_060a202e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a202e MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a202eu; recomp_jump(c, 0x60a2031u); return;
}

void fn_060a2031(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 060a2031 MOV EAX,EDX */
    c->eip = 0x60a2031u; recomp_jump(c, 0x60a2033u); return;
}

void fn_060a2033(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x1u);  /* 060a2033 SAR EDX,0x1 */
    c->eip = 0x60a2033u; recomp_jump(c, 0x60a2035u); return;
}

void fn_060a2035(X86 *RECOMP_CTX c) {
    {   /* 060a2035 CMP EDX,0x1 */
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
    c->eip = 0x60a2035u; recomp_jump(c, 0x60a2038u); return;
}

void fn_060a2038(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a2038u; recomp_jump(c, 0x60a203fu); return; }  /* 060a2038 JGE 0x60a203f */
    c->eip = 0x60a2038u; recomp_jump(c, 0x60a203au); return;
}

void fn_060a203a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 060a203a MOV EDX,0x1 */
    c->eip = 0x60a203au; recomp_jump(c, 0x60a203fu); return;
}

void fn_060a203f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[0] * 8u);  /* 060a203f LEA ECX,dword ptr [EAX + EAX*0x8] */
    c->eip = 0x60a203fu; recomp_jump(c, 0x60a2042u); return;
}

void fn_060a2042(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[3] + c->r[1] * 8u);  /* 060a2042 LEA ESI,dword ptr [EBX + ECX*0x8] */
    c->eip = 0x60a2042u; recomp_jump(c, 0x60a2045u); return;
}

void fn_060a2045(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 060a2045 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x60a2045u; recomp_jump(c, 0x60a2048u); return;
}

void fn_060a2048(X86 *RECOMP_CTX c) {
    {   /* 060a2048 CMP EDI,ECX */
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
    c->eip = 0x60a2048u; recomp_jump(c, 0x60a204au); return;
}

void fn_060a204a(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a204au; recomp_jump(c, 0x60a205au); return; }  /* 060a204a JLE 0x60a205a */
    c->eip = 0x60a204au; recomp_jump(c, 0x60a204cu); return;
}

void fn_060a204c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060a204c MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a204cu; recomp_jump(c, 0x60a204fu); return;
}

void fn_060a204f(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[1] + 0xffffffffu);  /* 060a204f LEA ESI,dword ptr [ECX + -0x1] */
    c->eip = 0x60a204fu; recomp_jump(c, 0x60a2052u); return;
}

void fn_060a2052(X86 *RECOMP_CTX c) {
    {   /* 060a2052 CMP EAX,ESI */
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
    c->eip = 0x60a2052u; recomp_jump(c, 0x60a2054u); return;
}

void fn_060a2054(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a2054u; recomp_jump(c, 0x60a2069u); return; }  /* 060a2054 JE 0x60a2069 */
    c->eip = 0x60a2054u; recomp_jump(c, 0x60a2056u); return;
}

void fn_060a2056(X86 *RECOMP_CTX c) {
    {   /* 060a2056 ADD EAX,EDX */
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
    c->eip = 0x60a2056u; recomp_jump(c, 0x60a2058u); return;
}

void fn_060a2058(X86 *RECOMP_CTX c) {
    c->eip = 0x60a2058u; recomp_jump(c, 0x60a2033u); return;  /* 060a2058 JMP 0x60a2033 */
}

void fn_060a205a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a205au; recomp_jump(c, 0x60a206bu); return; }  /* 060a205a JGE 0x60a206b */
    c->eip = 0x60a205au; recomp_jump(c, 0x60a205cu); return;
}

void fn_060a205c(X86 *RECOMP_CTX c) {
    {   /* 060a205c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a205cu; recomp_jump(c, 0x60a205eu); return;
}

void fn_060a205e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a205eu; recomp_jump(c, 0x60a206bu); return; }  /* 060a205e JE 0x60a206b */
    c->eip = 0x60a205eu; recomp_jump(c, 0x60a2060u); return;
}

void fn_060a2060(X86 *RECOMP_CTX c) {
    {   /* 060a2060 CMP EDI,dword ptr [ESI + -0x3c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xffffffc4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2060u; recomp_jump(c, 0x60a2063u); return;
}

void fn_060a2063(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60a2063u; recomp_jump(c, 0x60a206bu); return; }  /* 060a2063 JG 0x60a206b */
    c->eip = 0x60a2063u; recomp_jump(c, 0x60a2065u); return;
}

void fn_060a2065(X86 *RECOMP_CTX c) {
    {   /* 060a2065 SUB EAX,EDX */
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
    c->eip = 0x60a2065u; recomp_jump(c, 0x60a2067u); return;
}

void fn_060a2067(X86 *RECOMP_CTX c) {
    c->eip = 0x60a2067u; recomp_jump(c, 0x60a2033u); return;  /* 060a2067 JMP 0x60a2033 */
}

void fn_060a2069(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060a2069 MOV EAX,ECX */
    c->eip = 0x60a2069u; recomp_jump(c, 0x60a206bu); return;
}

void fn_060a206b(X86 *RECOMP_CTX c) {
    {   /* 060a206b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a206bu; recomp_jump(c, 0x60a206cu); return;
}

void fn_060a206c(X86 *RECOMP_CTX c) {
    {   /* 060a206c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a206cu; recomp_jump(c, 0x60a206du); return;
}

void fn_060a206d(X86 *RECOMP_CTX c) {
    {   /* 060a206d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a206du; recomp_jump(c, 0x60a206eu); return;
}

void fn_060a206e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a206e MOV ESP,EBP */
    c->eip = 0x60a206eu; recomp_jump(c, 0x60a2070u); return;
}

void fn_060a2070(X86 *RECOMP_CTX c) {
    {   /* 060a2070 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a2070u; recomp_jump(c, 0x60a2071u); return;
}

void fn_060a2071(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a2071 RET 0x4 */
}

void fn_060a2080(X86 *RECOMP_CTX c) {
    {   /* 060a2080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2080u; recomp_jump(c, 0x60a2081u); return;
}

void fn_060a2081(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a2081 MOV EBP,ESP */
    c->eip = 0x60a2081u; recomp_jump(c, 0x60a2083u); return;
}

void fn_060a2083(X86 *RECOMP_CTX c) {
    {   /* 060a2083 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2083u; recomp_jump(c, 0x60a2084u); return;
}

void fn_060a2084(X86 *RECOMP_CTX c) {
    {   /* 060a2084 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2084u; recomp_jump(c, 0x60a2085u); return;
}

void fn_060a2085(X86 *RECOMP_CTX c) {
    {   /* 060a2085 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2085u; recomp_jump(c, 0x60a2086u); return;
}

void fn_060a2086(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a2086 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a2086u; recomp_jump(c, 0x60a2089u); return;
}

void fn_060a2089(X86 *RECOMP_CTX c) {
    {   /* 060a2089 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2089u; recomp_jump(c, 0x60a208bu); return;
}

void fn_060a208b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a208b MOV ESI,ECX */
    c->eip = 0x60a208bu; recomp_jump(c, 0x60a208du); return;
}

void fn_060a208d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 060a208d MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a208du; recomp_jump(c, 0x60a2090u); return;
}

void fn_060a2090(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 060a2090 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x60a2090u; recomp_jump(c, 0x60a2093u); return;
}

void fn_060a2093(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a2093u; recomp_jump(c, 0x60a20afu); return; }  /* 060a2093 JNE 0x60a20af */
    c->eip = 0x60a2093u; recomp_jump(c, 0x60a2095u); return;
}

void fn_060a2095(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a2095 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a2095u; recomp_jump(c, 0x60a2097u); return;
}

void fn_060a2097(X86 *RECOMP_CTX c) {
    {   /* 060a2097 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2097u; recomp_jump(c, 0x60a2099u); return;
}

void fn_060a2099(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 060a2099 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x60a2099u; recomp_jump(c, 0x60a209cu); return;
}

void fn_060a209c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a209cu; recomp_jump(c, 0x60a20a7u); return; }  /* 060a209c JE 0x60a20a7 */
    c->eip = 0x60a209cu; recomp_jump(c, 0x60a209eu); return;
}

void fn_060a209e(X86 *RECOMP_CTX c) {
    {   /* 060a209e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a209eu; recomp_jump(c, 0x60a209fu); return;
}

void fn_060a209f(X86 *RECOMP_CTX c) {
    {   /* 060a209f CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a20a4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a209fu; recomp_jump(c, 0x60a20a4u); return;
}

void fn_060a20a4(X86 *RECOMP_CTX c) {
    {   /* 060a20a4 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a20a4u; recomp_jump(c, 0x60a20a7u); return;
}

void fn_060a20a7(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 060a20a7 MOV dword ptr [ESI],0x0 */
    c->eip = 0x60a20a7u; recomp_jump(c, 0x60a20adu); return;
}

void fn_060a20ad(X86 *RECOMP_CTX c) {
    c->eip = 0x60a20adu; recomp_jump(c, 0x60a20cbu); return;  /* 060a20ad JMP 0x60a20cb */
}

void fn_060a20af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060a20af MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60a20afu; recomp_jump(c, 0x60a20b2u); return;
}

void fn_060a20b2(X86 *RECOMP_CTX c) {
    {   /* 060a20b2 CMP EDI,EAX */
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
    c->eip = 0x60a20b2u; recomp_jump(c, 0x60a20b4u); return;
}

void fn_060a20b4(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60a20b4u; recomp_jump(c, 0x60a20bcu); return; }  /* 060a20b4 JG 0x60a20bc */
    c->eip = 0x60a20b4u; recomp_jump(c, 0x60a20b6u); return;
}

void fn_060a20b6(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 060a20b6 SAR EAX,0x1 */
    c->eip = 0x60a20b6u; recomp_jump(c, 0x60a20b8u); return;
}

void fn_060a20b8(X86 *RECOMP_CTX c) {
    {   /* 060a20b8 CMP EDI,EAX */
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
    c->eip = 0x60a20b8u; recomp_jump(c, 0x60a20bau); return;
}

void fn_060a20ba(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60a20bau; recomp_jump(c, 0x60a20cbu); return; }  /* 060a20ba JG 0x60a20cb */
    c->eip = 0x60a20bau; recomp_jump(c, 0x60a20bcu); return;
}

void fn_060a20bc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 060a20bc MOV EAX,EDI */
    c->eip = 0x60a20bcu; recomp_jump(c, 0x60a20beu); return;
}

void fn_060a20be(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 060a20be SAR EAX,0x2 */
    c->eip = 0x60a20beu; recomp_jump(c, 0x60a20c1u); return;
}

void fn_060a20c1(X86 *RECOMP_CTX c) {
    {   /* 060a20c1 ADD EAX,EDI */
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
    c->eip = 0x60a20c1u; recomp_jump(c, 0x60a20c3u); return;
}

void fn_060a20c3(X86 *RECOMP_CTX c) {
    {   /* 060a20c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a20c3u; recomp_jump(c, 0x60a20c4u); return;
}

void fn_060a20c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a20c4 MOV ECX,ESI */
    c->eip = 0x60a20c4u; recomp_jump(c, 0x60a20c6u); return;
}

void fn_060a20c6(X86 *RECOMP_CTX c) {
    {   /* 060a20c6 CALL 0x60a1df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a20cbu);
        recomp_call(c, 0x60a1df0u);
    }
    c->eip = 0x60a20c6u; recomp_jump(c, 0x60a20cbu); return;
}

void fn_060a20cb(X86 *RECOMP_CTX c) {
    {   /* 060a20cb CMP EBX,EDI */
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
    c->eip = 0x60a20cbu; recomp_jump(c, 0x60a20cdu); return;
}

void fn_060a20cd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 060a20cd MOV EAX,EBX */
    c->eip = 0x60a20cdu; recomp_jump(c, 0x60a20cfu); return;
}

void fn_060a20cf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a20cfu; recomp_jump(c, 0x60a20e8u); return; }  /* 060a20cf JGE 0x60a20e8 */
    c->eip = 0x60a20cfu; recomp_jump(c, 0x60a20d1u); return;
}

void fn_060a20d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060a20d1 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60a20d1u; recomp_jump(c, 0x60a20d3u); return;
}

void fn_060a20d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[0] * 8u);  /* 060a20d3 LEA ECX,dword ptr [ECX + EAX*0x8] */
    c->eip = 0x60a20d3u; recomp_jump(c, 0x60a20d6u); return;
}

void fn_060a20d6(X86 *RECOMP_CTX c) {
    {   /* 060a20d6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a20d6u; recomp_jump(c, 0x60a20d8u); return;
}

void fn_060a20d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a20d8u; recomp_jump(c, 0x60a20e1u); return; }  /* 060a20d8 JE 0x60a20e1 */
    c->eip = 0x60a20d8u; recomp_jump(c, 0x60a20dau); return;
}

void fn_060a20da(X86 *RECOMP_CTX c) {
    {   /* 060a20da XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a20dau; recomp_jump(c, 0x60a20dcu); return;
}

void fn_060a20dc(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 060a20dc MOV dword ptr [ECX],EDX */
    c->eip = 0x60a20dcu; recomp_jump(c, 0x60a20deu); return;
}

void fn_060a20de(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 060a20de MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x60a20deu; recomp_jump(c, 0x60a20e1u); return;
}

void fn_060a20e1(X86 *RECOMP_CTX c) {
    {   /* 060a20e1 ADD EAX,0x1 */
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
    c->eip = 0x60a20e1u; recomp_jump(c, 0x60a20e4u); return;
}

void fn_060a20e4(X86 *RECOMP_CTX c) {
    {   /* 060a20e4 CMP EAX,EDI */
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
    c->eip = 0x60a20e4u; recomp_jump(c, 0x60a20e6u); return;
}

void fn_060a20e6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a20e6u; recomp_jump(c, 0x60a20d1u); return; }  /* 060a20e6 JL 0x60a20d1 */
    c->eip = 0x60a20e6u; recomp_jump(c, 0x60a20e8u); return;
}

void fn_060a20e8(X86 *RECOMP_CTX c) {
    {   /* 060a20e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a20e8u; recomp_jump(c, 0x60a20e9u); return;
}

void fn_060a20e9(X86 *RECOMP_CTX c) {
    {   /* 060a20e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a20e9u; recomp_jump(c, 0x60a20eau); return;
}

void fn_060a20ea(X86 *RECOMP_CTX c) {
    {   /* 060a20ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a20eau; recomp_jump(c, 0x60a20ebu); return;
}

void fn_060a20eb(X86 *RECOMP_CTX c) {
    {   /* 060a20eb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a20ebu; recomp_jump(c, 0x60a20ecu); return;
}

void fn_060a20ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a20ec RET 0x4 */
}

void fn_060a22d0(X86 *RECOMP_CTX c) {
    {   /* 060a22d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a22d0u; recomp_jump(c, 0x60a22d1u); return;
}

void fn_060a22d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a22d1 MOV EBP,ESP */
    c->eip = 0x60a22d1u; recomp_jump(c, 0x60a22d3u); return;
}

void fn_060a22d3(X86 *RECOMP_CTX c) {
    {   /* 060a22d3 SUB ESP,0xc */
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
    c->eip = 0x60a22d3u; recomp_jump(c, 0x60a22d6u); return;
}

void fn_060a22d6(X86 *RECOMP_CTX c) {
    {   /* 060a22d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a22d6u; recomp_jump(c, 0x60a22d7u); return;
}

void fn_060a22d7(X86 *RECOMP_CTX c) {
    {   /* 060a22d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a22d7u; recomp_jump(c, 0x60a22d8u); return;
}

void fn_060a22d8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060a22d8 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a22d8u; recomp_jump(c, 0x60a22dbu); return;
}

void fn_060a22db(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060a22db MOV EBX,ECX */
    c->eip = 0x60a22dbu; recomp_jump(c, 0x60a22ddu); return;
}

void fn_060a22dd(X86 *RECOMP_CTX c) {
    {   /* 060a22dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a22ddu; recomp_jump(c, 0x60a22deu); return;
}

void fn_060a22de(X86 *RECOMP_CTX c) {
    {   /* 060a22de XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a22deu; recomp_jump(c, 0x60a22e0u); return;
}

void fn_060a22e0(X86 *RECOMP_CTX c) {
    {   /* 060a22e0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a22e0u; recomp_jump(c, 0x60a22e2u); return;
}

void fn_060a22e2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a22e2 MOV ECX,ESI */
    c->eip = 0x60a22e2u; recomp_jump(c, 0x60a22e4u); return;
}

void fn_060a22e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a22e4 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x60a22e4u; recomp_jump(c, 0x60a22e7u); return;
}

void fn_060a22e7(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x10u), (uint16_t)((uint16_t)c->r[7]));  /* 060a22e7 MOV word ptr [EBX + 0x10],DI */
    c->eip = 0x60a22e7u; recomp_jump(c, 0x60a22ebu); return;
}

void fn_060a22eb(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[7]));  /* 060a22eb MOV dword ptr [EBX + 0xc],EDI */
    c->eip = 0x60a22ebu; recomp_jump(c, 0x60a22eeu); return;
}

void fn_060a22ee(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[7]));  /* 060a22ee MOV dword ptr [EBX + 0x8],EDI */
    c->eip = 0x60a22eeu; recomp_jump(c, 0x60a22f1u); return;
}

void fn_060a22f1(X86 *RECOMP_CTX c) {
    {   /* 060a22f1 CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a22f6u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a22f1u; recomp_jump(c, 0x60a22f6u); return;
}

void fn_060a22f6(X86 *RECOMP_CTX c) {
    {   /* 060a22f6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a22f6u; recomp_jump(c, 0x60a22f8u); return;
}

void fn_060a22f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a22f8 MOV ECX,ESI */
    c->eip = 0x60a22f8u; recomp_jump(c, 0x60a22fau); return;
}

void fn_060a22fa(X86 *RECOMP_CTX c) {
    {   /* 060a22fa CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a22ffu);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a22fau; recomp_jump(c, 0x60a22ffu); return;
}

void fn_060a22ff(X86 *RECOMP_CTX c) {
    {   /* 060a22ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a22ffu; recomp_jump(c, 0x60a2301u); return;
}

void fn_060a2301(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a2301 SETNE AL */
    c->eip = 0x60a2301u; recomp_jump(c, 0x60a2304u); return;
}

void fn_060a2304(X86 *RECOMP_CTX c) {
    {   /* 060a2304 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2304u; recomp_jump(c, 0x60a2306u); return;
}

void fn_060a2306(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2306 MOV ECX,ESI */
    c->eip = 0x60a2306u; recomp_jump(c, 0x60a2308u); return;
}

void fn_060a2308(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 060a2308 MOV byte ptr [EBX + 0x1],AL */
    c->eip = 0x60a2308u; recomp_jump(c, 0x60a230bu); return;
}

void fn_060a230b(X86 *RECOMP_CTX c) {
    {   /* 060a230b CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2310u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a230bu; recomp_jump(c, 0x60a2310u); return;
}

void fn_060a2310(X86 *RECOMP_CTX c) {
    {   /* 060a2310 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2310u; recomp_jump(c, 0x60a2312u); return;
}

void fn_060a2312(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a2312 SETNE CL */
    c->eip = 0x60a2312u; recomp_jump(c, 0x60a2315u); return;
}

void fn_060a2315(X86 *RECOMP_CTX c) {
    wr8(c->r[3], (uint8_t)((uint8_t)c->r[1]));  /* 060a2315 MOV byte ptr [EBX],CL */
    c->eip = 0x60a2315u; recomp_jump(c, 0x60a2317u); return;
}

void fn_060a2317(X86 *RECOMP_CTX c) {
    {   /* 060a2317 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2317u; recomp_jump(c, 0x60a2319u); return;
}

void fn_060a2319(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2319 MOV ECX,ESI */
    c->eip = 0x60a2319u; recomp_jump(c, 0x60a231bu); return;
}

void fn_060a231b(X86 *RECOMP_CTX c) {
    {   /* 060a231b CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2320u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a231bu; recomp_jump(c, 0x60a2320u); return;
}

void fn_060a2320(X86 *RECOMP_CTX c) {
    {   /* 060a2320 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2320u; recomp_jump(c, 0x60a2322u); return;
}

void fn_060a2322(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a2322 SETNE DL */
    c->eip = 0x60a2322u; recomp_jump(c, 0x60a2325u); return;
}

void fn_060a2325(X86 *RECOMP_CTX c) {
    {   /* 060a2325 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2325u; recomp_jump(c, 0x60a2327u); return;
}

void fn_060a2327(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2327 MOV ECX,ESI */
    c->eip = 0x60a2327u; recomp_jump(c, 0x60a2329u); return;
}

void fn_060a2329(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x2u), (uint8_t)((uint8_t)c->r[2]));  /* 060a2329 MOV byte ptr [EBX + 0x2],DL */
    c->eip = 0x60a2329u; recomp_jump(c, 0x60a232cu); return;
}

void fn_060a232c(X86 *RECOMP_CTX c) {
    {   /* 060a232c CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2331u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a232cu; recomp_jump(c, 0x60a2331u); return;
}

void fn_060a2331(X86 *RECOMP_CTX c) {
    {   /* 060a2331 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2331u; recomp_jump(c, 0x60a2333u); return;
}

void fn_060a2333(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a2333 SETNE AL */
    c->eip = 0x60a2333u; recomp_jump(c, 0x60a2336u); return;
}

void fn_060a2336(X86 *RECOMP_CTX c) {
    {   /* 060a2336 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2336u; recomp_jump(c, 0x60a2338u); return;
}

void fn_060a2338(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2338 MOV ECX,ESI */
    c->eip = 0x60a2338u; recomp_jump(c, 0x60a233au); return;
}

void fn_060a233a(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 060a233a MOV byte ptr [EBX + 0x3],AL */
    c->eip = 0x60a233au; recomp_jump(c, 0x60a233du); return;
}

void fn_060a233d(X86 *RECOMP_CTX c) {
    {   /* 060a233d CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2342u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a233du; recomp_jump(c, 0x60a2342u); return;
}

void fn_060a2342(X86 *RECOMP_CTX c) {
    {   /* 060a2342 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2342u; recomp_jump(c, 0x60a2344u); return;
}

void fn_060a2344(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a2344 SETNE CL */
    c->eip = 0x60a2344u; recomp_jump(c, 0x60a2347u); return;
}

void fn_060a2347(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 060a2347 MOV byte ptr [EBX + 0x4],CL */
    c->eip = 0x60a2347u; recomp_jump(c, 0x60a234au); return;
}

void fn_060a234a(X86 *RECOMP_CTX c) {
    {   /* 060a234a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a234au; recomp_jump(c, 0x60a234cu); return;
}

void fn_060a234c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a234c MOV ECX,ESI */
    c->eip = 0x60a234cu; recomp_jump(c, 0x60a234eu); return;
}

void fn_060a234e(X86 *RECOMP_CTX c) {
    {   /* 060a234e CALL 0x609d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2353u);
        recomp_call(c, 0x609d360u);
    }
    c->eip = 0x60a234eu; recomp_jump(c, 0x60a2353u); return;
}

void fn_060a2353(X86 *RECOMP_CTX c) {
    {   /* 060a2353 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2353u; recomp_jump(c, 0x60a2355u); return;
}

void fn_060a2355(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a2355 SETNE AL */
    c->eip = 0x60a2355u; recomp_jump(c, 0x60a2358u); return;
}

void fn_060a2358(X86 *RECOMP_CTX c) {
    {   /* 060a2358 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2358u; recomp_jump(c, 0x60a235au); return;
}

void fn_060a235a(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x5u), (uint8_t)((uint8_t)c->r[0]));  /* 060a235a MOV byte ptr [EBX + 0x5],AL */
    c->eip = 0x60a235au; recomp_jump(c, 0x60a235du); return;
}

void fn_060a235d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a235du; recomp_jump(c, 0x60a2369u); return; }  /* 060a235d JE 0x60a2369 */
    c->eip = 0x60a235du; recomp_jump(c, 0x60a235fu); return;
}

void fn_060a235f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a235f MOV ECX,ESI */
    c->eip = 0x60a235fu; recomp_jump(c, 0x60a2361u); return;
}

void fn_060a2361(X86 *RECOMP_CTX c) {
    {   /* 060a2361 CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2366u);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x60a2361u; recomp_jump(c, 0x60a2366u); return;
}

void fn_060a2366(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 060a2366 MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x60a2366u; recomp_jump(c, 0x60a2369u); return;
}

void fn_060a2369(X86 *RECOMP_CTX c) {
    {   /* 060a2369 CMP byte ptr [EBX + 0x4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    c->eip = 0x60a2369u; recomp_jump(c, 0x60a236du); return;
}

void fn_060a236d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a236du; recomp_jump(c, 0x60a2379u); return; }  /* 060a236d JE 0x60a2379 */
    c->eip = 0x60a236du; recomp_jump(c, 0x60a236fu); return;
}

void fn_060a236f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a236f MOV ECX,ESI */
    c->eip = 0x60a236fu; recomp_jump(c, 0x60a2371u); return;
}

void fn_060a2371(X86 *RECOMP_CTX c) {
    {   /* 060a2371 CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2376u);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x60a2371u; recomp_jump(c, 0x60a2376u); return;
}

void fn_060a2376(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 060a2376 MOV dword ptr [EBX + 0xc],EAX */
    c->eip = 0x60a2376u; recomp_jump(c, 0x60a2379u); return;
}

void fn_060a2379(X86 *RECOMP_CTX c) {
    {   /* 060a2379 CMP byte ptr [EBX + 0x3],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3u);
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
    c->eip = 0x60a2379u; recomp_jump(c, 0x60a237du); return;
}

void fn_060a237d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a237du; recomp_jump(c, 0x60a238au); return; }  /* 060a237d JE 0x60a238a */
    c->eip = 0x60a237du; recomp_jump(c, 0x60a237fu); return;
}

void fn_060a237f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a237f MOV ECX,ESI */
    c->eip = 0x60a237fu; recomp_jump(c, 0x60a2381u); return;
}

void fn_060a2381(X86 *RECOMP_CTX c) {
    {   /* 060a2381 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2386u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a2381u; recomp_jump(c, 0x60a2386u); return;
}

void fn_060a2386(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x10u), (uint16_t)((uint16_t)c->r[0]));  /* 060a2386 MOV word ptr [EBX + 0x10],AX */
    c->eip = 0x60a2386u; recomp_jump(c, 0x60a238au); return;
}

void fn_060a238a(X86 *RECOMP_CTX c) {
    {   /* 060a238a CMP byte ptr [EBX + 0x2],0x0 */
        uint32_t ad_ = (c->r[3] + 0x2u);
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
    c->eip = 0x60a238au; recomp_jump(c, 0x60a238eu); return;
}

void fn_060a238e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a238eu; recomp_jump(c, 0x60a2408u); return; }  /* 060a238e JE 0x60a2408 */
    c->eip = 0x60a238eu; recomp_jump(c, 0x60a2390u); return;
}

void fn_060a2390(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2390 MOV ECX,ESI */
    c->eip = 0x60a2390u; recomp_jump(c, 0x60a2392u); return;
}

void fn_060a2392(X86 *RECOMP_CTX c) {
    {   /* 060a2392 CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2397u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a2392u; recomp_jump(c, 0x60a2397u); return;
}

void fn_060a2397(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 060a2397 MOVZX EDI,AL */
    c->eip = 0x60a2397u; recomp_jump(c, 0x60a239au); return;
}

void fn_060a239a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x14u);  /* 060a239a LEA ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60a239au; recomp_jump(c, 0x60a239du); return;
}

void fn_060a239d(X86 *RECOMP_CTX c) {
    {   /* 060a239d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a239du; recomp_jump(c, 0x60a239eu); return;
}

void fn_060a239e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 060a239e MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x60a239eu; recomp_jump(c, 0x60a23a1u); return;
}

void fn_060a23a1(X86 *RECOMP_CTX c) {
    {   /* 060a23a1 CALL 0x60a2080 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a23a6u);
        recomp_call(c, 0x60a2080u);
    }
    c->eip = 0x60a23a1u; recomp_jump(c, 0x60a23a6u); return;
}

void fn_060a23a6(X86 *RECOMP_CTX c) {
    {   /* 060a23a6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a23a6u; recomp_jump(c, 0x60a23a8u); return;
}

void fn_060a23a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 060a23a8 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x60a23a8u; recomp_jump(c, 0x60a23afu); return;
}

void fn_060a23af(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a23afu; recomp_jump(c, 0x60a2411u); return; }  /* 060a23af JLE 0x60a2411 */
    c->eip = 0x60a23afu; recomp_jump(c, 0x60a23b1u); return;
}

void fn_060a23b1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a23b1 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a23b1u; recomp_jump(c, 0x60a23b4u); return;
}

void fn_060a23b4(X86 *RECOMP_CTX c) {
    {   /* 060a23b4 ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    c->eip = 0x60a23b4u; recomp_jump(c, 0x60a23b6u); return;
}

void fn_060a23b6(X86 *RECOMP_CTX c) {
    {   /* 060a23b6 ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    c->eip = 0x60a23b6u; recomp_jump(c, 0x60a23b9u); return;
}

void fn_060a23b9(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[3]);  /* 060a23b9 MOV EBX,dword ptr [EBX] */
    c->eip = 0x60a23b9u; recomp_jump(c, 0x60a23bbu); return;
}

void fn_060a23bb(X86 *RECOMP_CTX c) {
    {   /* 060a23bb ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    c->eip = 0x60a23bbu; recomp_jump(c, 0x60a23bdu); return;
}

void fn_060a23bd(X86 *RECOMP_CTX c) {
    {   /* 060a23bd ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    c->eip = 0x60a23bdu; recomp_jump(c, 0x60a23bfu); return;
}

void fn_060a23bf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a23bf MOV ECX,ESI */
    c->eip = 0x60a23bfu; recomp_jump(c, 0x60a23c1u); return;
}

void fn_060a23c1(X86 *RECOMP_CTX c) {
    {   /* 060a23c1 ADD EBX,EDI */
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
    c->eip = 0x60a23c1u; recomp_jump(c, 0x60a23c3u); return;
}

void fn_060a23c3(X86 *RECOMP_CTX c) {
    {   /* 060a23c3 CALL 0x609d2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a23c8u);
        recomp_call(c, 0x609d2b0u);
    }
    c->eip = 0x60a23c3u; recomp_jump(c, 0x60a23c8u); return;
}

void fn_060a23c8(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 060a23c8 MOV dword ptr [EBX],EAX */
    c->eip = 0x60a23c8u; recomp_jump(c, 0x60a23cau); return;
}

void fn_060a23ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060a23ca MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a23cau; recomp_jump(c, 0x60a23cdu); return;
}

void fn_060a23cd(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[0] + 0x14u));  /* 060a23cd MOV EBX,dword ptr [EAX + 0x14] */
    c->eip = 0x60a23cdu; recomp_jump(c, 0x60a23d0u); return;
}

void fn_060a23d0(X86 *RECOMP_CTX c) {
    {   /* 060a23d0 ADD EAX,0x14 */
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
    c->eip = 0x60a23d0u; recomp_jump(c, 0x60a23d3u); return;
}

void fn_060a23d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a23d3 MOV ECX,ESI */
    c->eip = 0x60a23d3u; recomp_jump(c, 0x60a23d5u); return;
}

void fn_060a23d5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 060a23d5 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x60a23d5u; recomp_jump(c, 0x60a23d8u); return;
}

void fn_060a23d8(X86 *RECOMP_CTX c) {
    {   /* 060a23d8 ADD EBX,EDI */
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
    c->eip = 0x60a23d8u; recomp_jump(c, 0x60a23dau); return;
}

void fn_060a23da(X86 *RECOMP_CTX c) {
    {   /* 060a23da CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a23dfu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a23dau; recomp_jump(c, 0x60a23dfu); return;
}

void fn_060a23df(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 060a23df MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a23dfu; recomp_jump(c, 0x60a23e2u); return;
}

void fn_060a23e2(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x4u), (uint16_t)((uint16_t)c->r[0]));  /* 060a23e2 MOV word ptr [EBX + 0x4],AX */
    c->eip = 0x60a23e2u; recomp_jump(c, 0x60a23e6u); return;
}

void fn_060a23e6(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[2]);  /* 060a23e6 MOV EBX,dword ptr [EDX] */
    c->eip = 0x60a23e6u; recomp_jump(c, 0x60a23e8u); return;
}

void fn_060a23e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a23e8 MOV ECX,ESI */
    c->eip = 0x60a23e8u; recomp_jump(c, 0x60a23eau); return;
}

void fn_060a23ea(X86 *RECOMP_CTX c) {
    {   /* 060a23ea ADD EBX,EDI */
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
    c->eip = 0x60a23eau; recomp_jump(c, 0x60a23ecu); return;
}

void fn_060a23ec(X86 *RECOMP_CTX c) {
    {   /* 060a23ec CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a23f1u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a23ecu; recomp_jump(c, 0x60a23f1u); return;
}

void fn_060a23f1(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0x6u), (uint16_t)((uint16_t)c->r[0]));  /* 060a23f1 MOV word ptr [EBX + 0x6],AX */
    c->eip = 0x60a23f1u; recomp_jump(c, 0x60a23f5u); return;
}

void fn_060a23f5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a23f5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a23f5u; recomp_jump(c, 0x60a23f8u); return;
}

void fn_060a23f8(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 060a23f8 MOV EBX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a23f8u; recomp_jump(c, 0x60a23fbu); return;
}

void fn_060a23fb(X86 *RECOMP_CTX c) {
    {   /* 060a23fb ADD EAX,0x1 */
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
    c->eip = 0x60a23fbu; recomp_jump(c, 0x60a23feu); return;
}

void fn_060a23fe(X86 *RECOMP_CTX c) {
    {   /* 060a23fe CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a23feu; recomp_jump(c, 0x60a2401u); return;
}

void fn_060a2401(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a2401 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a2401u; recomp_jump(c, 0x60a2404u); return;
}

void fn_060a2404(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a2404u; recomp_jump(c, 0x60a23b1u); return; }  /* 060a2404 JL 0x60a23b1 */
    c->eip = 0x60a2404u; recomp_jump(c, 0x60a2406u); return;
}

void fn_060a2406(X86 *RECOMP_CTX c) {
    c->eip = 0x60a2406u; recomp_jump(c, 0x60a2411u); return;  /* 060a2406 JMP 0x60a2411 */
}

void fn_060a2408(X86 *RECOMP_CTX c) {
    {   /* 060a2408 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2408u; recomp_jump(c, 0x60a2409u); return;
}

void fn_060a2409(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x14u);  /* 060a2409 LEA ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60a2409u; recomp_jump(c, 0x60a240cu); return;
}

void fn_060a240c(X86 *RECOMP_CTX c) {
    {   /* 060a240c CALL 0x60a2080 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2411u);
        recomp_call(c, 0x60a2080u);
    }
    c->eip = 0x60a240cu; recomp_jump(c, 0x60a2411u); return;
}

void fn_060a2411(X86 *RECOMP_CTX c) {
    {   /* 060a2411 CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a2411u; recomp_jump(c, 0x60a2418u); return;
}

void fn_060a2418(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a2418u; recomp_jump(c, 0x60a2492u); return; }  /* 060a2418 JE 0x60a2492 */
    c->eip = 0x60a2418u; recomp_jump(c, 0x60a241au); return;
}

void fn_060a241a(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[3] + 0x2u)));  /* 060a241a MOVZX EAX,byte ptr [EBX + 0x2] */
    c->eip = 0x60a241au; recomp_jump(c, 0x60a241eu); return;
}

void fn_060a241e(X86 *RECOMP_CTX c) {
    {   /* 060a241e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a241eu; recomp_jump(c, 0x60a241fu); return;
}

void fn_060a241f(X86 *RECOMP_CTX c) {
    {   /* 060a241f PUSH 0x60e2ea8 */
        uint32_t v_ = 0x60e2ea8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a241fu; recomp_jump(c, 0x60a2424u); return;
}

void fn_060a2424(X86 *RECOMP_CTX c) {
    {   /* 060a2424 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2429u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a2424u; recomp_jump(c, 0x60a2429u); return;
}

void fn_060a2429(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(rd8((c->r[3] + 0x3u)));  /* 060a2429 MOVZX ECX,byte ptr [EBX + 0x3] */
    c->eip = 0x60a2429u; recomp_jump(c, 0x60a242du); return;
}

void fn_060a242d(X86 *RECOMP_CTX c) {
    {   /* 060a242d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a242du; recomp_jump(c, 0x60a242eu); return;
}

void fn_060a242e(X86 *RECOMP_CTX c) {
    {   /* 060a242e PUSH 0x60e2e94 */
        uint32_t v_ = 0x60e2e94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a242eu; recomp_jump(c, 0x60a2433u); return;
}

void fn_060a2433(X86 *RECOMP_CTX c) {
    {   /* 060a2433 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2438u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a2433u; recomp_jump(c, 0x60a2438u); return;
}

void fn_060a2438(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd8((c->r[3] + 0x4u)));  /* 060a2438 MOVZX EDX,byte ptr [EBX + 0x4] */
    c->eip = 0x60a2438u; recomp_jump(c, 0x60a243cu); return;
}

void fn_060a243c(X86 *RECOMP_CTX c) {
    {   /* 060a243c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a243cu; recomp_jump(c, 0x60a243du); return;
}

void fn_060a243d(X86 *RECOMP_CTX c) {
    {   /* 060a243d PUSH 0x60e2e7c */
        uint32_t v_ = 0x60e2e7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a243du; recomp_jump(c, 0x60a2442u); return;
}

void fn_060a2442(X86 *RECOMP_CTX c) {
    {   /* 060a2442 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2447u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a2442u; recomp_jump(c, 0x60a2447u); return;
}

void fn_060a2447(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[3] + 0x5u)));  /* 060a2447 MOVZX EAX,byte ptr [EBX + 0x5] */
    c->eip = 0x60a2447u; recomp_jump(c, 0x60a244bu); return;
}

void fn_060a244b(X86 *RECOMP_CTX c) {
    {   /* 060a244b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a244bu; recomp_jump(c, 0x60a244cu); return;
}

void fn_060a244c(X86 *RECOMP_CTX c) {
    {   /* 060a244c PUSH 0x60e2e68 */
        uint32_t v_ = 0x60e2e68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a244cu; recomp_jump(c, 0x60a2451u); return;
}

void fn_060a2451(X86 *RECOMP_CTX c) {
    {   /* 060a2451 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2456u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a2451u; recomp_jump(c, 0x60a2456u); return;
}

void fn_060a2456(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 060a2456 MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x60a2456u; recomp_jump(c, 0x60a2459u); return;
}

void fn_060a2459(X86 *RECOMP_CTX c) {
    {   /* 060a2459 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2459u; recomp_jump(c, 0x60a245au); return;
}

void fn_060a245a(X86 *RECOMP_CTX c) {
    {   /* 060a245a PUSH 0x60e2e58 */
        uint32_t v_ = 0x60e2e58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a245au; recomp_jump(c, 0x60a245fu); return;
}

void fn_060a245f(X86 *RECOMP_CTX c) {
    {   /* 060a245f CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2464u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a245fu; recomp_jump(c, 0x60a2464u); return;
}

void fn_060a2464(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0xcu));  /* 060a2464 MOV EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x60a2464u; recomp_jump(c, 0x60a2467u); return;
}

void fn_060a2467(X86 *RECOMP_CTX c) {
    {   /* 060a2467 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2467u; recomp_jump(c, 0x60a2468u); return;
}

void fn_060a2468(X86 *RECOMP_CTX c) {
    {   /* 060a2468 PUSH 0x60e2e44 */
        uint32_t v_ = 0x60e2e44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2468u; recomp_jump(c, 0x60a246du); return;
}

void fn_060a246d(X86 *RECOMP_CTX c) {
    {   /* 060a246d CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2472u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a246du; recomp_jump(c, 0x60a2472u); return;
}

void fn_060a2472(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[3] + 0x10u)));  /* 060a2472 MOVZX EAX,word ptr [EBX + 0x10] */
    c->eip = 0x60a2472u; recomp_jump(c, 0x60a2476u); return;
}

void fn_060a2476(X86 *RECOMP_CTX c) {
    {   /* 060a2476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2476u; recomp_jump(c, 0x60a2477u); return;
}

void fn_060a2477(X86 *RECOMP_CTX c) {
    {   /* 060a2477 PUSH 0x60e2e30 */
        uint32_t v_ = 0x60e2e30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2477u; recomp_jump(c, 0x60a247cu); return;
}

void fn_060a247c(X86 *RECOMP_CTX c) {
    {   /* 060a247c CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2481u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a247cu; recomp_jump(c, 0x60a2481u); return;
}

void fn_060a2481(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x18u));  /* 060a2481 MOV ECX,dword ptr [EBX + 0x18] */
    c->eip = 0x60a2481u; recomp_jump(c, 0x60a2484u); return;
}

void fn_060a2484(X86 *RECOMP_CTX c) {
    {   /* 060a2484 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2484u; recomp_jump(c, 0x60a2485u); return;
}

void fn_060a2485(X86 *RECOMP_CTX c) {
    {   /* 060a2485 PUSH 0x60e2e18 */
        uint32_t v_ = 0x60e2e18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2485u; recomp_jump(c, 0x60a248au); return;
}

void fn_060a248a(X86 *RECOMP_CTX c) {
    {   /* 060a248a CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a248fu);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a248au; recomp_jump(c, 0x60a248fu); return;
}

void fn_060a248f(X86 *RECOMP_CTX c) {
    {   /* 060a248f ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a248fu; recomp_jump(c, 0x60a2492u); return;
}

void fn_060a2492(X86 *RECOMP_CTX c) {
    {   /* 060a2492 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a2492u; recomp_jump(c, 0x60a2493u); return;
}

void fn_060a2493(X86 *RECOMP_CTX c) {
    {   /* 060a2493 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a2493u; recomp_jump(c, 0x60a2494u); return;
}

void fn_060a2494(X86 *RECOMP_CTX c) {
    {   /* 060a2494 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a2494u; recomp_jump(c, 0x60a2495u); return;
}

void fn_060a2495(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a2495 MOV ESP,EBP */
    c->eip = 0x60a2495u; recomp_jump(c, 0x60a2497u); return;
}

void fn_060a2497(X86 *RECOMP_CTX c) {
    {   /* 060a2497 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a2497u; recomp_jump(c, 0x60a2498u); return;
}

void fn_060a2498(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a2498 RET 0x4 */
}

void fn_060a24e0(X86 *RECOMP_CTX c) {
    {   /* 060a24e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a24e0u; recomp_jump(c, 0x60a24e1u); return;
}

void fn_060a24e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a24e1 MOV EBP,ESP */
    c->eip = 0x60a24e1u; recomp_jump(c, 0x60a24e3u); return;
}

void fn_060a24e3(X86 *RECOMP_CTX c) {
    {   /* 060a24e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a24e3u; recomp_jump(c, 0x60a24e4u); return;
}

void fn_060a24e4(X86 *RECOMP_CTX c) {
    {   /* 060a24e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a24e4u; recomp_jump(c, 0x60a24e5u); return;
}

void fn_060a24e5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060a24e5 MOV EDI,ECX */
    c->eip = 0x60a24e5u; recomp_jump(c, 0x60a24e7u); return;
}

void fn_060a24e7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060a24e7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60a24e7u; recomp_jump(c, 0x60a24eau); return;
}

void fn_060a24ea(X86 *RECOMP_CTX c) {
    {   /* 060a24ea ADD EAX,0x1 */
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
    c->eip = 0x60a24eau; recomp_jump(c, 0x60a24edu); return;
}

void fn_060a24ed(X86 *RECOMP_CTX c) {
    {   /* 060a24ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a24edu; recomp_jump(c, 0x60a24eeu); return;
}

void fn_060a24ee(X86 *RECOMP_CTX c) {
    {   /* 060a24ee CALL 0x60a2230 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a24f3u);
        recomp_call(c, 0x60a2230u);
    }
    c->eip = 0x60a24eeu; recomp_jump(c, 0x60a24f3u); return;
}

void fn_060a24f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060a24f3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60a24f3u; recomp_jump(c, 0x60a24f6u); return;
}

void fn_060a24f6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060a24f6 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a24f6u; recomp_jump(c, 0x60a24f9u); return;
}

void fn_060a24f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 060a24f9 LEA ECX,dword ptr [EAX + -0x1] */
    c->eip = 0x60a24f9u; recomp_jump(c, 0x60a24fcu); return;
}

void fn_060a24fc(X86 *RECOMP_CTX c) {
    {   /* 060a24fc CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a24fcu; recomp_jump(c, 0x60a24feu); return;
}

void fn_060a24fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a24feu; recomp_jump(c, 0x60a2525u); return; }  /* 060a24fe JGE 0x60a2525 */
    c->eip = 0x60a24feu; recomp_jump(c, 0x60a2500u); return;
}

void fn_060a2500(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060a2500 MOV ECX,dword ptr [EDI] */
    c->eip = 0x60a2500u; recomp_jump(c, 0x60a2502u); return;
}

void fn_060a2502(X86 *RECOMP_CTX c) {
    {   /* 060a2502 SUB EAX,ESI */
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
    c->eip = 0x60a2502u; recomp_jump(c, 0x60a2504u); return;
}

void fn_060a2504(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + c->r[6] * 8u);  /* 060a2504 LEA EDX,dword ptr [ESI + ESI*0x8] */
    c->eip = 0x60a2504u; recomp_jump(c, 0x60a2507u); return;
}

void fn_060a2507(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[2] * 8u);  /* 060a2507 LEA ECX,dword ptr [ECX + EDX*0x8] */
    c->eip = 0x60a2507u; recomp_jump(c, 0x60a250au); return;
}

void fn_060a250a(X86 *RECOMP_CTX c) {
    {   /* 060a250a SUB EAX,0x1 */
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
    c->eip = 0x60a250au; recomp_jump(c, 0x60a250du); return;
}

void fn_060a250d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 8u);  /* 060a250d LEA EDX,dword ptr [EAX + EAX*0x8] */
    c->eip = 0x60a250du; recomp_jump(c, 0x60a2510u); return;
}

void fn_060a2510(X86 *RECOMP_CTX c) {
    {   /* 060a2510 ADD EDX,EDX */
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
    c->eip = 0x60a2510u; recomp_jump(c, 0x60a2512u); return;
}

void fn_060a2512(X86 *RECOMP_CTX c) {
    {   /* 060a2512 ADD EDX,EDX */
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
    c->eip = 0x60a2512u; recomp_jump(c, 0x60a2514u); return;
}

void fn_060a2514(X86 *RECOMP_CTX c) {
    {   /* 060a2514 ADD EDX,EDX */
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
    c->eip = 0x60a2514u; recomp_jump(c, 0x60a2516u); return;
}

void fn_060a2516(X86 *RECOMP_CTX c) {
    {   /* 060a2516 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2516u; recomp_jump(c, 0x60a2517u); return;
}

void fn_060a2517(X86 *RECOMP_CTX c) {
    {   /* 060a2517 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2517u; recomp_jump(c, 0x60a2518u); return;
}

void fn_060a2518(X86 *RECOMP_CTX c) {
    {   /* 060a2518 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0x60a2518u; recomp_jump(c, 0x60a251bu); return;
}

void fn_060a251b(X86 *RECOMP_CTX c) {
    {   /* 060a251b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a251bu; recomp_jump(c, 0x60a251cu); return;
}

void fn_060a251c(X86 *RECOMP_CTX c) {
    {   /* 060a251c CALL dword ptr [0x60d72c0] */
        uint32_t t_ = rd32(0x60d72c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60a2522u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a251cu; recomp_jump(c, 0x60a2522u); return;
}

void fn_060a2522(X86 *RECOMP_CTX c) {
    {   /* 060a2522 ADD ESP,0xc */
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
    c->eip = 0x60a2522u; recomp_jump(c, 0x60a2525u); return;
}

void fn_060a2525(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060a2525 MOV ECX,dword ptr [EDI] */
    c->eip = 0x60a2525u; recomp_jump(c, 0x60a2527u); return;
}

void fn_060a2527(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[6] * 8u);  /* 060a2527 LEA EAX,dword ptr [ESI + ESI*0x8] */
    c->eip = 0x60a2527u; recomp_jump(c, 0x60a252au); return;
}

void fn_060a252a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[1] + c->r[0] * 8u);  /* 060a252a LEA EDI,dword ptr [ECX + EAX*0x8] */
    c->eip = 0x60a252au; recomp_jump(c, 0x60a252du); return;
}

void fn_060a252d(X86 *RECOMP_CTX c) {
    {   /* 060a252d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a252du; recomp_jump(c, 0x60a252fu); return;
}

void fn_060a252f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a252fu; recomp_jump(c, 0x60a253bu); return; }  /* 060a252f JE 0x60a253b */
    c->eip = 0x60a252fu; recomp_jump(c, 0x60a2531u); return;
}

void fn_060a2531(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 060a2531 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x60a2531u; recomp_jump(c, 0x60a2534u); return;
}

void fn_060a2534(X86 *RECOMP_CTX c) {
    c->r[1] = 0x12u;  /* 060a2534 MOV ECX,0x12 */
    c->eip = 0x60a2534u; recomp_jump(c, 0x60a2539u); return;
}

void fn_060a2539(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 060a2539 MOVSD.REP */
    c->eip = 0x60a2539u; recomp_jump(c, 0x60a253bu); return;
}

void fn_060a253b(X86 *RECOMP_CTX c) {
    {   /* 060a253b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a253bu; recomp_jump(c, 0x60a253cu); return;
}

void fn_060a253c(X86 *RECOMP_CTX c) {
    {   /* 060a253c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a253cu; recomp_jump(c, 0x60a253du); return;
}

void fn_060a253d(X86 *RECOMP_CTX c) {
    {   /* 060a253d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a253du; recomp_jump(c, 0x60a253eu); return;
}

void fn_060a253e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a253e RET 0x8 */
}

void fn_060a2580(X86 *RECOMP_CTX c) {
    {   /* 060a2580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2580u; recomp_jump(c, 0x60a2581u); return;
}

void fn_060a2581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a2581 MOV EBP,ESP */
    c->eip = 0x60a2581u; recomp_jump(c, 0x60a2583u); return;
}

void fn_060a2583(X86 *RECOMP_CTX c) {
    {   /* 060a2583 CMP dword ptr [EBP + 0xc],0x7 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2583u; recomp_jump(c, 0x60a2587u); return;
}

void fn_060a2587(X86 *RECOMP_CTX c) {
    {   /* 060a2587 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2587u; recomp_jump(c, 0x60a2588u); return;
}

void fn_060a2588(X86 *RECOMP_CTX c) {
    {   /* 060a2588 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2588u; recomp_jump(c, 0x60a2589u); return;
}

void fn_060a2589(X86 *RECOMP_CTX c) {
    {   /* 060a2589 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2589u; recomp_jump(c, 0x60a258au); return;
}

void fn_060a258a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a258a MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a258au; recomp_jump(c, 0x60a258du); return;
}

void fn_060a258d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a258d MOV ESI,ECX */
    c->eip = 0x60a258du; recomp_jump(c, 0x60a258fu); return;
}

void fn_060a258f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a258fu; recomp_jump(c, 0x60a2599u); return; }  /* 060a258f JNE 0x60a2599 */
    c->eip = 0x60a258fu; recomp_jump(c, 0x60a2591u); return;
}

void fn_060a2591(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8u));  /* 060a2591 MOV dword ptr [ESI],0x8 */
    c->eip = 0x60a2591u; recomp_jump(c, 0x60a2597u); return;
}

void fn_060a2597(X86 *RECOMP_CTX c) {
    c->eip = 0x60a2597u; recomp_jump(c, 0x60a25a5u); return;  /* 060a2597 JMP 0x60a25a5 */
}

void fn_060a2599(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a2599 MOV ECX,EDI */
    c->eip = 0x60a2599u; recomp_jump(c, 0x60a259bu); return;
}

void fn_060a259b(X86 *RECOMP_CTX c) {
    {   /* 060a259b CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a25a0u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a259bu; recomp_jump(c, 0x60a25a0u); return;
}

void fn_060a25a0(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 060a25a0 MOVZX EAX,AX */
    c->eip = 0x60a25a0u; recomp_jump(c, 0x60a25a3u); return;
}

void fn_060a25a3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 060a25a3 MOV dword ptr [ESI],EAX */
    c->eip = 0x60a25a3u; recomp_jump(c, 0x60a25a5u); return;
}

void fn_060a25a5(X86 *RECOMP_CTX c) {
    {   /* 060a25a5 CMP byte ptr [0x60f8c85],0x0 */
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
    c->eip = 0x60a25a5u; recomp_jump(c, 0x60a25acu); return;
}

void fn_060a25ac(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a25acu; recomp_jump(c, 0x60a25bbu); return; }  /* 060a25ac JE 0x60a25bb */
    c->eip = 0x60a25acu; recomp_jump(c, 0x60a25aeu); return;
}

void fn_060a25ae(X86 *RECOMP_CTX c) {
    {   /* 060a25ae PUSH 0x60e2ebc */
        uint32_t v_ = 0x60e2ebcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a25aeu; recomp_jump(c, 0x60a25b3u); return;
}

void fn_060a25b3(X86 *RECOMP_CTX c) {
    {   /* 060a25b3 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a25b8u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a25b3u; recomp_jump(c, 0x60a25b8u); return;
}

void fn_060a25b8(X86 *RECOMP_CTX c) {
    {   /* 060a25b8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a25b8u; recomp_jump(c, 0x60a25bbu); return;
}

void fn_060a25bb(X86 *RECOMP_CTX c) {
    {   /* 060a25bb PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a25bbu; recomp_jump(c, 0x60a25bdu); return;
}

void fn_060a25bd(X86 *RECOMP_CTX c) {
    {   /* 060a25bd CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a25c2u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a25bdu; recomp_jump(c, 0x60a25c2u); return;
}

void fn_060a25c2(X86 *RECOMP_CTX c) {
    {   /* 060a25c2 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a25c2u; recomp_jump(c, 0x60a25c5u); return;
}

void fn_060a25c5(X86 *RECOMP_CTX c) {
    {   /* 060a25c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a25c5u; recomp_jump(c, 0x60a25c7u); return;
}

void fn_060a25c7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a25c7u; recomp_jump(c, 0x60a25d4u); return; }  /* 060a25c7 JE 0x60a25d4 */
    c->eip = 0x60a25c7u; recomp_jump(c, 0x60a25c9u); return;
}

void fn_060a25c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a25c9 MOV ECX,EAX */
    c->eip = 0x60a25c9u; recomp_jump(c, 0x60a25cbu); return;
}

void fn_060a25cb(X86 *RECOMP_CTX c) {
    {   /* 060a25cb CALL 0x608d9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a25d0u);
        recomp_call(c, 0x608d9e0u);
    }
    c->eip = 0x60a25cbu; recomp_jump(c, 0x60a25d0u); return;
}

void fn_060a25d0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060a25d0 MOV EBX,EAX */
    c->eip = 0x60a25d0u; recomp_jump(c, 0x60a25d2u); return;
}

void fn_060a25d2(X86 *RECOMP_CTX c) {
    c->eip = 0x60a25d2u; recomp_jump(c, 0x60a25d6u); return;  /* 060a25d2 JMP 0x60a25d6 */
}

void fn_060a25d4(X86 *RECOMP_CTX c) {
    {   /* 060a25d4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a25d4u; recomp_jump(c, 0x60a25d6u); return;
}

void fn_060a25d6(X86 *RECOMP_CTX c) {
    {   /* 060a25d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a25d6u; recomp_jump(c, 0x60a25d7u); return;
}

void fn_060a25d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a25d7 MOV ECX,EBX */
    c->eip = 0x60a25d7u; recomp_jump(c, 0x60a25d9u); return;
}

void fn_060a25d9(X86 *RECOMP_CTX c) {
    {   /* 060a25d9 CALL 0x608d010 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a25deu);
        recomp_call(c, 0x608d010u);
    }
    c->eip = 0x60a25d9u; recomp_jump(c, 0x60a25deu); return;
}

void fn_060a25de(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 060a25de LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x60a25deu; recomp_jump(c, 0x60a25e1u); return;
}

void fn_060a25e1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 060a25e1 MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x60a25e1u; recomp_jump(c, 0x60a25e4u); return;
}

void fn_060a25e4(X86 *RECOMP_CTX c) {
    {   /* 060a25e4 ADD ESI,0x1 */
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
    c->eip = 0x60a25e4u; recomp_jump(c, 0x60a25e7u); return;
}

void fn_060a25e7(X86 *RECOMP_CTX c) {
    {   /* 060a25e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a25e7u; recomp_jump(c, 0x60a25e8u); return;
}

void fn_060a25e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a25e8 MOV ECX,EDI */
    c->eip = 0x60a25e8u; recomp_jump(c, 0x60a25eau); return;
}

void fn_060a25ea(X86 *RECOMP_CTX c) {
    {   /* 060a25ea CALL 0x6071cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a25efu);
        recomp_call(c, 0x6071cd0u);
    }
    c->eip = 0x60a25eau; recomp_jump(c, 0x60a25efu); return;
}

void fn_060a25ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060a25ef MOV ECX,dword ptr [EDI] */
    c->eip = 0x60a25efu; recomp_jump(c, 0x60a25f1u); return;
}

void fn_060a25f1(X86 *RECOMP_CTX c) {
    {   /* 060a25f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a25f1u; recomp_jump(c, 0x60a25f2u); return;
}

void fn_060a25f2(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] * 4u + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a25f2 MOV dword ptr [ECX + ESI*0x4 + -0x4],EBX */
    c->eip = 0x60a25f2u; recomp_jump(c, 0x60a25f6u); return;
}

void fn_060a25f6(X86 *RECOMP_CTX c) {
    {   /* 060a25f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a25f6u; recomp_jump(c, 0x60a25f7u); return;
}

void fn_060a25f7(X86 *RECOMP_CTX c) {
    {   /* 060a25f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a25f7u; recomp_jump(c, 0x60a25f8u); return;
}

void fn_060a25f8(X86 *RECOMP_CTX c) {
    {   /* 060a25f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a25f8u; recomp_jump(c, 0x60a25f9u); return;
}

void fn_060a25f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a25f9 RET 0x8 */
}

void fn_060a2960(X86 *RECOMP_CTX c) {
    {   /* 060a2960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2960u; recomp_jump(c, 0x60a2961u); return;
}

void fn_060a2961(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a2961 MOV EBP,ESP */
    c->eip = 0x60a2961u; recomp_jump(c, 0x60a2963u); return;
}

void fn_060a2963(X86 *RECOMP_CTX c) {
    {   /* 060a2963 SUB ESP,0x4c */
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
    c->eip = 0x60a2963u; recomp_jump(c, 0x60a2966u); return;
}

void fn_060a2966(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a2966 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a2966u; recomp_jump(c, 0x60a2969u); return;
}

void fn_060a2969(X86 *RECOMP_CTX c) {
    {   /* 060a2969 CMP EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2969u; recomp_jump(c, 0x60a296cu); return;
}

void fn_060a296c(X86 *RECOMP_CTX c) {
    {   /* 060a296c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a296cu; recomp_jump(c, 0x60a296du); return;
}

void fn_060a296d(X86 *RECOMP_CTX c) {
    {   /* 060a296d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a296du; recomp_jump(c, 0x60a296eu); return;
}

void fn_060a296e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060a296e MOV EBX,ECX */
    c->eip = 0x60a296eu; recomp_jump(c, 0x60a2970u); return;
}

void fn_060a2970(X86 *RECOMP_CTX c) {
    {   /* 060a2970 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2970u; recomp_jump(c, 0x60a2971u); return;
}

void fn_060a2971(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a2971 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x60a2971u; recomp_jump(c, 0x60a2974u); return;
}

void fn_060a2974(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a2974u; recomp_jump(c, 0x60a2a3bu); return; }  /* 060a2974 JNE 0x60a2a3b */
    c->eip = 0x60a2974u; recomp_jump(c, 0x60a297au); return;
}

void fn_060a297a(X86 *RECOMP_CTX c) {
    {   /* 060a297a PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a297au; recomp_jump(c, 0x60a297fu); return;
}

void fn_060a297f(X86 *RECOMP_CTX c) {
    {   /* 060a297f CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2984u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a297fu; recomp_jump(c, 0x60a2984u); return;
}

void fn_060a2984(X86 *RECOMP_CTX c) {
    {   /* 060a2984 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2984u; recomp_jump(c, 0x60a2986u); return;
}

void fn_060a2986(X86 *RECOMP_CTX c) {
    {   /* 060a2986 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2986u; recomp_jump(c, 0x60a2989u); return;
}

void fn_060a2989(X86 *RECOMP_CTX c) {
    {   /* 060a2989 CMP EAX,EDI */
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
    c->eip = 0x60a2989u; recomp_jump(c, 0x60a298bu); return;
}

void fn_060a298b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a298bu; recomp_jump(c, 0x60a29b9u); return; }  /* 060a298b JE 0x60a29b9 */
    c->eip = 0x60a298bu; recomp_jump(c, 0x60a298du); return;
}

void fn_060a298d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x28u);  /* 060a298d LEA ECX,dword ptr [EAX + 0x28] */
    c->eip = 0x60a298du; recomp_jump(c, 0x60a2990u); return;
}

void fn_060a2990(X86 *RECOMP_CTX c) {
    {   /* 060a2990 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    c->eip = 0x60a2990u; recomp_jump(c, 0x60a2993u); return;
}

void fn_060a2993(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[7]));  /* 060a2993 MOV dword ptr [EAX + 0x1c],EDI */
    c->eip = 0x60a2993u; recomp_jump(c, 0x60a2996u); return;
}

void fn_060a2996(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[7]));  /* 060a2996 MOV dword ptr [EAX + 0x20],EDI */
    c->eip = 0x60a2996u; recomp_jump(c, 0x60a2999u); return;
}

void fn_060a2999(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[7]));  /* 060a2999 MOV dword ptr [EAX + 0x24],EDI */
    c->eip = 0x60a2999u; recomp_jump(c, 0x60a299cu); return;
}

void fn_060a299c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 060a299c MOV dword ptr [ECX + -0xc],EDI */
    c->eip = 0x60a299cu; recomp_jump(c, 0x60a299fu); return;
}

void fn_060a299f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 060a299f MOV dword ptr [ECX + -0x8],EDI */
    c->eip = 0x60a299fu; recomp_jump(c, 0x60a29a2u); return;
}

void fn_060a29a2(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060a29a2 MOV dword ptr [ECX + -0x4],EDI */
    c->eip = 0x60a29a2u; recomp_jump(c, 0x60a29a5u); return;
}

void fn_060a29a5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[7]));  /* 060a29a5 MOV dword ptr [ECX + 0x1c],EDI */
    c->eip = 0x60a29a5u; recomp_jump(c, 0x60a29a8u); return;
}

void fn_060a29a8(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[7]));  /* 060a29a8 MOV dword ptr [ECX + 0x20],EDI */
    c->eip = 0x60a29a8u; recomp_jump(c, 0x60a29abu); return;
}

void fn_060a29ab(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[7]));  /* 060a29ab MOV dword ptr [ECX + 0x24],EDI */
    c->eip = 0x60a29abu; recomp_jump(c, 0x60a29aeu); return;
}

void fn_060a29ae(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[7]));  /* 060a29ae MOV dword ptr [ECX + 0x44],EDI */
    c->eip = 0x60a29aeu; recomp_jump(c, 0x60a29b1u); return;
}

void fn_060a29b1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x48u), (uint32_t)(c->r[7]));  /* 060a29b1 MOV dword ptr [ECX + 0x48],EDI */
    c->eip = 0x60a29b1u; recomp_jump(c, 0x60a29b4u); return;
}

void fn_060a29b4(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4cu), (uint32_t)(c->r[7]));  /* 060a29b4 MOV dword ptr [ECX + 0x4c],EDI */
    c->eip = 0x60a29b4u; recomp_jump(c, 0x60a29b7u); return;
}

void fn_060a29b7(X86 *RECOMP_CTX c) {
    c->eip = 0x60a29b7u; recomp_jump(c, 0x60a29bbu); return;  /* 060a29b7 JMP 0x60a29bb */
}

void fn_060a29b9(X86 *RECOMP_CTX c) {
    {   /* 060a29b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a29b9u; recomp_jump(c, 0x60a29bbu); return;
}

void fn_060a29bb(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x2cu), (uint32_t)(c->r[0]));  /* 060a29bb MOV dword ptr [EBX + 0x2c],EAX */
    c->eip = 0x60a29bbu; recomp_jump(c, 0x60a29beu); return;
}

void fn_060a29be(X86 *RECOMP_CTX c) {
    {   /* 060a29be CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a29beu; recomp_jump(c, 0x60a29c5u); return;
}

void fn_060a29c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a29c5u; recomp_jump(c, 0x60a29d4u); return; }  /* 060a29c5 JE 0x60a29d4 */
    c->eip = 0x60a29c5u; recomp_jump(c, 0x60a29c7u); return;
}

void fn_060a29c7(X86 *RECOMP_CTX c) {
    {   /* 060a29c7 PUSH 0x60e2ee8 */
        uint32_t v_ = 0x60e2ee8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a29c7u; recomp_jump(c, 0x60a29ccu); return;
}

void fn_060a29cc(X86 *RECOMP_CTX c) {
    {   /* 060a29cc CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a29d1u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a29ccu; recomp_jump(c, 0x60a29d1u); return;
}

void fn_060a29d1(X86 *RECOMP_CTX c) {
    {   /* 060a29d1 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a29d1u; recomp_jump(c, 0x60a29d4u); return;
}

void fn_060a29d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 060a29d4 MOV dword ptr [EBP + 0xc],EDI */
    c->eip = 0x60a29d4u; recomp_jump(c, 0x60a29d7u); return;
}

void fn_060a29d7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x2cu));  /* 060a29d7 MOV ESI,dword ptr [EBX + 0x2c] */
    c->eip = 0x60a29d7u; recomp_jump(c, 0x60a29dau); return;
}

void fn_060a29da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a29da MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a29dau; recomp_jump(c, 0x60a29ddu); return;
}

void fn_060a29dd(X86 *RECOMP_CTX c) {
    {   /* 060a29dd ADD ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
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
    c->eip = 0x60a29ddu; recomp_jump(c, 0x60a29e0u); return;
}

void fn_060a29e0(X86 *RECOMP_CTX c) {
    {   /* 060a29e0 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a29e5u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a29e0u; recomp_jump(c, 0x60a29e5u); return;
}

void fn_060a29e5(X86 *RECOMP_CTX c) {
    {   /* 060a29e5 CMP AX,DI */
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
    c->eip = 0x60a29e5u; recomp_jump(c, 0x60a29e8u); return;
}

void fn_060a29e8(X86 *RECOMP_CTX c) {
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[0]));  /* 060a29e8 MOV word ptr [ESI],AX */
    c->eip = 0x60a29e8u; recomp_jump(c, 0x60a29ebu); return;
}

void fn_060a29eb(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x60a29ebu; recomp_jump(c, 0x60a2a22u); return; }  /* 060a29eb JBE 0x60a2a22 */
    c->eip = 0x60a29ebu; recomp_jump(c, 0x60a29edu); return;
}

void fn_060a29ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a29ed MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a29edu; recomp_jump(c, 0x60a29f0u); return;
}

void fn_060a29f0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a29f0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a29f0u; recomp_jump(c, 0x60a29f2u); return;
}

void fn_060a29f2(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 060a29f2 MOVZX EAX,AX */
    c->eip = 0x60a29f2u; recomp_jump(c, 0x60a29f5u); return;
}

void fn_060a29f5(X86 *RECOMP_CTX c) {
    {   /* 060a29f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a29f5u; recomp_jump(c, 0x60a29f6u); return;
}

void fn_060a29f6(X86 *RECOMP_CTX c) {
    {   /* 060a29f6 CALL dword ptr [EDX + 0x78] */
        uint32_t t_ = rd32((c->r[2] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a29f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a29f6u; recomp_jump(c, 0x60a29f9u); return;
}

void fn_060a29f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 060a29f9 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x60a29f9u; recomp_jump(c, 0x60a29fcu); return;
}

void fn_060a29fc(X86 *RECOMP_CTX c) {
    {   /* 060a29fc CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a29fcu; recomp_jump(c, 0x60a2a03u); return;
}

void fn_060a2a03(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a2a03u; recomp_jump(c, 0x60a2a16u); return; }  /* 060a2a03 JE 0x60a2a16 */
    c->eip = 0x60a2a03u; recomp_jump(c, 0x60a2a05u); return;
}

void fn_060a2a05(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(rd16(c->r[6]));  /* 060a2a05 MOVZX ECX,word ptr [ESI] */
    c->eip = 0x60a2a05u; recomp_jump(c, 0x60a2a08u); return;
}

void fn_060a2a08(X86 *RECOMP_CTX c) {
    {   /* 060a2a08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a08u; recomp_jump(c, 0x60a2a09u); return;
}

void fn_060a2a09(X86 *RECOMP_CTX c) {
    {   /* 060a2a09 PUSH 0x60e2ed4 */
        uint32_t v_ = 0x60e2ed4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a09u; recomp_jump(c, 0x60a2a0eu); return;
}

void fn_060a2a0e(X86 *RECOMP_CTX c) {
    {   /* 060a2a0e CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2a13u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a2a0eu; recomp_jump(c, 0x60a2a13u); return;
}

void fn_060a2a13(X86 *RECOMP_CTX c) {
    {   /* 060a2a13 ADD ESP,0x8 */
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
    c->eip = 0x60a2a13u; recomp_jump(c, 0x60a2a16u); return;
}

void fn_060a2a16(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a2a16 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a2a16u; recomp_jump(c, 0x60a2a19u); return;
}

void fn_060a2a19(X86 *RECOMP_CTX c) {
    {   /* 060a2a19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a19u; recomp_jump(c, 0x60a2a1au); return;
}

void fn_060a2a1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 060a2a1a LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60a2a1au; recomp_jump(c, 0x60a2a1du); return;
}

void fn_060a2a1d(X86 *RECOMP_CTX c) {
    {   /* 060a2a1d CALL 0x60a22d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2a22u);
        recomp_call(c, 0x60a22d0u);
    }
    c->eip = 0x60a2a1du; recomp_jump(c, 0x60a2a22u); return;
}

void fn_060a2a22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a2a22 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a2a22u; recomp_jump(c, 0x60a2a25u); return;
}

void fn_060a2a25(X86 *RECOMP_CTX c) {
    {   /* 060a2a25 ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    c->eip = 0x60a2a25u; recomp_jump(c, 0x60a2a28u); return;
}

void fn_060a2a28(X86 *RECOMP_CTX c) {
    {   /* 060a2a28 CMP EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2a28u; recomp_jump(c, 0x60a2a2du); return;
}

void fn_060a2a2d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a2a2d MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a2a2du; recomp_jump(c, 0x60a2a30u); return;
}

void fn_060a2a30(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60a2a30u; recomp_jump(c, 0x60a29d7u); return; }  /* 060a2a30 JL 0x60a29d7 */
    c->eip = 0x60a2a30u; recomp_jump(c, 0x60a2a32u); return;
}

void fn_060a2a32(X86 *RECOMP_CTX c) {
    {   /* 060a2a32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a2a32u; recomp_jump(c, 0x60a2a33u); return;
}

void fn_060a2a33(X86 *RECOMP_CTX c) {
    {   /* 060a2a33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a2a33u; recomp_jump(c, 0x60a2a34u); return;
}

void fn_060a2a34(X86 *RECOMP_CTX c) {
    {   /* 060a2a34 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a2a34u; recomp_jump(c, 0x60a2a35u); return;
}

void fn_060a2a35(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a2a35 MOV ESP,EBP */
    c->eip = 0x60a2a35u; recomp_jump(c, 0x60a2a37u); return;
}

void fn_060a2a37(X86 *RECOMP_CTX c) {
    {   /* 060a2a37 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a2a37u; recomp_jump(c, 0x60a2a38u); return;
}

void fn_060a2a38(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a2a38 RET 0xc */
}

void fn_060a2a3b(X86 *RECOMP_CTX c) {
    {   /* 060a2a3b CMP EAX,0x7 */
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
    c->eip = 0x60a2a3bu; recomp_jump(c, 0x60a2a3eu); return;
}

void fn_060a2a3e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a2a3eu; recomp_jump(c, 0x60a2b00u); return; }  /* 060a2a3e JNE 0x60a2b00 */
    c->eip = 0x60a2a3eu; recomp_jump(c, 0x60a2a44u); return;
}

void fn_060a2a44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060a2a44 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60a2a44u; recomp_jump(c, 0x60a2a47u); return;
}

void fn_060a2a47(X86 *RECOMP_CTX c) {
    {   /* 060a2a47 CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2a4cu);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x60a2a47u; recomp_jump(c, 0x60a2a4cu); return;
}

void fn_060a2a4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060a2a4c LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60a2a4cu; recomp_jump(c, 0x60a2a4fu); return;
}

void fn_060a2a4f(X86 *RECOMP_CTX c) {
    {   /* 060a2a4f CALL 0x609dd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2a54u);
        recomp_call(c, 0x609dd20u);
    }
    c->eip = 0x60a2a4fu; recomp_jump(c, 0x60a2a54u); return;
}

void fn_060a2a54(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060a2a54 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a2a54u; recomp_jump(c, 0x60a2a57u); return;
}

void fn_060a2a57(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a2a57 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a2a57u; recomp_jump(c, 0x60a2a5au); return;
}

void fn_060a2a5a(X86 *RECOMP_CTX c) {
    {   /* 060a2a5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a5au; recomp_jump(c, 0x60a2a5bu); return;
}

void fn_060a2a5b(X86 *RECOMP_CTX c) {
    {   /* 060a2a5b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a5bu; recomp_jump(c, 0x60a2a5du); return;
}

void fn_060a2a5d(X86 *RECOMP_CTX c) {
    {   /* 060a2a5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a5du; recomp_jump(c, 0x60a2a5eu); return;
}

void fn_060a2a5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 060a2a5e LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x60a2a5eu; recomp_jump(c, 0x60a2a61u); return;
}

void fn_060a2a61(X86 *RECOMP_CTX c) {
    {   /* 060a2a61 CALL 0x60a1be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2a66u);
        recomp_call(c, 0x60a1be0u);
    }
    c->eip = 0x60a2a61u; recomp_jump(c, 0x60a2a66u); return;
}

void fn_060a2a66(X86 *RECOMP_CTX c) {
    {   /* 060a2a66 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2a66u; recomp_jump(c, 0x60a2a68u); return;
}

void fn_060a2a68(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a2a68u; recomp_jump(c, 0x60a2ad2u); return; }  /* 060a2a68 JE 0x60a2ad2 */
    c->eip = 0x60a2a68u; recomp_jump(c, 0x60a2a6au); return;
}

void fn_060a2a6a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 060a2a6a MOV ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x60a2a6au; recomp_jump(c, 0x60a2a6du); return;
}

void fn_060a2a6d(X86 *RECOMP_CTX c) {
    {   /* 060a2a6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a6du; recomp_jump(c, 0x60a2a6eu); return;
}

void fn_060a2a6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a2a6e MOV ECX,EBX */
    c->eip = 0x60a2a6eu; recomp_jump(c, 0x60a2a70u); return;
}

void fn_060a2a70(X86 *RECOMP_CTX c) {
    {   /* 060a2a70 CALL 0x60a2010 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2a75u);
        recomp_call(c, 0x60a2010u);
    }
    c->eip = 0x60a2a70u; recomp_jump(c, 0x60a2a75u); return;
}

void fn_060a2a75(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x18u));  /* 060a2a75 MOV EDX,dword ptr [EBX + 0x18] */
    c->eip = 0x60a2a75u; recomp_jump(c, 0x60a2a78u); return;
}

void fn_060a2a78(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0x14u);  /* 060a2a78 LEA EDI,dword ptr [EBX + 0x14] */
    c->eip = 0x60a2a78u; recomp_jump(c, 0x60a2a7bu); return;
}

void fn_060a2a7b(X86 *RECOMP_CTX c) {
    {   /* 060a2a7b ADD EDX,0x1 */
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
    c->eip = 0x60a2a7bu; recomp_jump(c, 0x60a2a7eu); return;
}

void fn_060a2a7e(X86 *RECOMP_CTX c) {
    {   /* 060a2a7e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2a7eu; recomp_jump(c, 0x60a2a7fu); return;
}

void fn_060a2a7f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a2a7f MOV ECX,EDI */
    c->eip = 0x60a2a7fu; recomp_jump(c, 0x60a2a81u); return;
}

void fn_060a2a81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a2a81 MOV ESI,EAX */
    c->eip = 0x60a2a81u; recomp_jump(c, 0x60a2a83u); return;
}

void fn_060a2a83(X86 *RECOMP_CTX c) {
    {   /* 060a2a83 CALL 0x60a2230 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2a88u);
        recomp_call(c, 0x60a2230u);
    }
    c->eip = 0x60a2a83u; recomp_jump(c, 0x60a2a88u); return;
}

void fn_060a2a88(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060a2a88 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60a2a88u; recomp_jump(c, 0x60a2a8bu); return;
}

void fn_060a2a8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 060a2a8b LEA ECX,dword ptr [EAX + -0x1] */
    c->eip = 0x60a2a8bu; recomp_jump(c, 0x60a2a8eu); return;
}

void fn_060a2a8e(X86 *RECOMP_CTX c) {
    {   /* 060a2a8e CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2a8eu; recomp_jump(c, 0x60a2a90u); return;
}

void fn_060a2a90(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a2a90u; recomp_jump(c, 0x60a2ab7u); return; }  /* 060a2a90 JGE 0x60a2ab7 */
    c->eip = 0x60a2a90u; recomp_jump(c, 0x60a2a92u); return;
}

void fn_060a2a92(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060a2a92 MOV ECX,dword ptr [EDI] */
    c->eip = 0x60a2a92u; recomp_jump(c, 0x60a2a94u); return;
}

void fn_060a2a94(X86 *RECOMP_CTX c) {
    {   /* 060a2a94 SUB EAX,ESI */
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
    c->eip = 0x60a2a94u; recomp_jump(c, 0x60a2a96u); return;
}

void fn_060a2a96(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + c->r[6] * 8u);  /* 060a2a96 LEA EDX,dword ptr [ESI + ESI*0x8] */
    c->eip = 0x60a2a96u; recomp_jump(c, 0x60a2a99u); return;
}

void fn_060a2a99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[2] * 8u);  /* 060a2a99 LEA ECX,dword ptr [ECX + EDX*0x8] */
    c->eip = 0x60a2a99u; recomp_jump(c, 0x60a2a9cu); return;
}

void fn_060a2a9c(X86 *RECOMP_CTX c) {
    {   /* 060a2a9c SUB EAX,0x1 */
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
    c->eip = 0x60a2a9cu; recomp_jump(c, 0x60a2a9fu); return;
}

void fn_060a2a9f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 8u);  /* 060a2a9f LEA EDX,dword ptr [EAX + EAX*0x8] */
    c->eip = 0x60a2a9fu; recomp_jump(c, 0x60a2aa2u); return;
}

void fn_060a2aa2(X86 *RECOMP_CTX c) {
    {   /* 060a2aa2 ADD EDX,EDX */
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
    c->eip = 0x60a2aa2u; recomp_jump(c, 0x60a2aa4u); return;
}

void fn_060a2aa4(X86 *RECOMP_CTX c) {
    {   /* 060a2aa4 ADD EDX,EDX */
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
    c->eip = 0x60a2aa4u; recomp_jump(c, 0x60a2aa6u); return;
}

void fn_060a2aa6(X86 *RECOMP_CTX c) {
    {   /* 060a2aa6 ADD EDX,EDX */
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
    c->eip = 0x60a2aa6u; recomp_jump(c, 0x60a2aa8u); return;
}

void fn_060a2aa8(X86 *RECOMP_CTX c) {
    {   /* 060a2aa8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2aa8u; recomp_jump(c, 0x60a2aa9u); return;
}

void fn_060a2aa9(X86 *RECOMP_CTX c) {
    {   /* 060a2aa9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2aa9u; recomp_jump(c, 0x60a2aaau); return;
}

void fn_060a2aaa(X86 *RECOMP_CTX c) {
    {   /* 060a2aaa ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    c->eip = 0x60a2aaau; recomp_jump(c, 0x60a2aadu); return;
}

void fn_060a2aad(X86 *RECOMP_CTX c) {
    {   /* 060a2aad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2aadu; recomp_jump(c, 0x60a2aaeu); return;
}

void fn_060a2aae(X86 *RECOMP_CTX c) {
    {   /* 060a2aae CALL dword ptr [0x60d72c0] */
        uint32_t t_ = rd32(0x60d72c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60a2ab4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a2aaeu; recomp_jump(c, 0x60a2ab4u); return;
}

void fn_060a2ab4(X86 *RECOMP_CTX c) {
    {   /* 060a2ab4 ADD ESP,0xc */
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
    c->eip = 0x60a2ab4u; recomp_jump(c, 0x60a2ab7u); return;
}

void fn_060a2ab7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060a2ab7 MOV ECX,dword ptr [EDI] */
    c->eip = 0x60a2ab7u; recomp_jump(c, 0x60a2ab9u); return;
}

void fn_060a2ab9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[6] * 8u);  /* 060a2ab9 LEA EAX,dword ptr [ESI + ESI*0x8] */
    c->eip = 0x60a2ab9u; recomp_jump(c, 0x60a2abcu); return;
}

void fn_060a2abc(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[1] + c->r[0] * 8u);  /* 060a2abc LEA EDI,dword ptr [ECX + EAX*0x8] */
    c->eip = 0x60a2abcu; recomp_jump(c, 0x60a2abfu); return;
}

void fn_060a2abf(X86 *RECOMP_CTX c) {
    {   /* 060a2abf TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2abfu; recomp_jump(c, 0x60a2ac1u); return;
}

void fn_060a2ac1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a2ac1u; recomp_jump(c, 0x60a2a44u); return; }  /* 060a2ac1 JE 0x60a2a44 */
    c->eip = 0x60a2ac1u; recomp_jump(c, 0x60a2ac3u); return;
}

void fn_060a2ac3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x12u;  /* 060a2ac3 MOV ECX,0x12 */
    c->eip = 0x60a2ac3u; recomp_jump(c, 0x60a2ac8u); return;
}

void fn_060a2ac8(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 060a2ac8 LEA ESI,dword ptr [EBP + -0x4c] */
    c->eip = 0x60a2ac8u; recomp_jump(c, 0x60a2acbu); return;
}

void fn_060a2acb(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 060a2acb MOVSD.REP */
    c->eip = 0x60a2acbu; recomp_jump(c, 0x60a2acdu); return;
}

void fn_060a2acd(X86 *RECOMP_CTX c) {
    c->eip = 0x60a2acdu; recomp_jump(c, 0x60a2a44u); return;  /* 060a2acd JMP 0x60a2a44 */
}

void fn_060a2ad2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x24u));  /* 060a2ad2 MOV EDX,dword ptr [EBX + 0x24] */
    c->eip = 0x60a2ad2u; recomp_jump(c, 0x60a2ad5u); return;
}

void fn_060a2ad5(X86 *RECOMP_CTX c) {
    {   /* 060a2ad5 ADD EDX,0x1 */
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
    c->eip = 0x60a2ad5u; recomp_jump(c, 0x60a2ad8u); return;
}

void fn_060a2ad8(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[3] + 0x20u);  /* 060a2ad8 LEA ESI,dword ptr [EBX + 0x20] */
    c->eip = 0x60a2ad8u; recomp_jump(c, 0x60a2adbu); return;
}

void fn_060a2adb(X86 *RECOMP_CTX c) {
    {   /* 060a2adb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2adbu; recomp_jump(c, 0x60a2adcu); return;
}

void fn_060a2adc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2adc MOV ECX,ESI */
    c->eip = 0x60a2adcu; recomp_jump(c, 0x60a2adeu); return;
}

void fn_060a2ade(X86 *RECOMP_CTX c) {
    {   /* 060a2ade CALL 0x60a2870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2ae3u);
        recomp_call(c, 0x60a2870u);
    }
    c->eip = 0x60a2adeu; recomp_jump(c, 0x60a2ae3u); return;
}

void fn_060a2ae3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a2ae3 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a2ae3u; recomp_jump(c, 0x60a2ae6u); return;
}

void fn_060a2ae6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060a2ae6 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60a2ae6u; recomp_jump(c, 0x60a2ae8u); return;
}

void fn_060a2ae8(X86 *RECOMP_CTX c) {
    {   /* 060a2ae8 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2ae8u; recomp_jump(c, 0x60a2aeau); return;
}

void fn_060a2aea(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060a2aea SHL EAX,0x4 */
    c->eip = 0x60a2aeau; recomp_jump(c, 0x60a2aedu); return;
}

void fn_060a2aed(X86 *RECOMP_CTX c) {
    {   /* 060a2aed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2aedu; recomp_jump(c, 0x60a2aeeu); return;
}

void fn_060a2aee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[1] + 0xfffffff0u);  /* 060a2aee LEA ECX,dword ptr [EAX + ECX*0x1 + -0x10] */
    c->eip = 0x60a2aeeu; recomp_jump(c, 0x60a2af2u); return;
}

void fn_060a2af2(X86 *RECOMP_CTX c) {
    {   /* 060a2af2 CALL 0x60a2580 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2af7u);
        recomp_call(c, 0x60a2580u);
    }
    c->eip = 0x60a2af2u; recomp_jump(c, 0x60a2af7u); return;
}

void fn_060a2af7(X86 *RECOMP_CTX c) {
    {   /* 060a2af7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a2af7u; recomp_jump(c, 0x60a2af8u); return;
}

void fn_060a2af8(X86 *RECOMP_CTX c) {
    {   /* 060a2af8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a2af8u; recomp_jump(c, 0x60a2af9u); return;
}

void fn_060a2af9(X86 *RECOMP_CTX c) {
    {   /* 060a2af9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a2af9u; recomp_jump(c, 0x60a2afau); return;
}

void fn_060a2afa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a2afa MOV ESP,EBP */
    c->eip = 0x60a2afau; recomp_jump(c, 0x60a2afcu); return;
}

void fn_060a2afc(X86 *RECOMP_CTX c) {
    {   /* 060a2afc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a2afcu; recomp_jump(c, 0x60a2afdu); return;
}

void fn_060a2afd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a2afd RET 0xc */
}

void fn_060a2b00(X86 *RECOMP_CTX c) {
    {   /* 060a2b00 CMP EAX,0x22 */
        uint32_t a_ = c->r[0], b_ = 0x22u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2b00u; recomp_jump(c, 0x60a2b03u); return;
}

void fn_060a2b03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a2b03u; recomp_jump(c, 0x60a2c28u); return; }  /* 060a2b03 JNE 0x60a2c28 */
    c->eip = 0x60a2b03u; recomp_jump(c, 0x60a2b09u); return;
}

void fn_060a2b09(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 060a2b09 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a2b09u; recomp_jump(c, 0x60a2b0cu); return;
}

void fn_060a2b0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2b0c MOV ECX,ESI */
    c->eip = 0x60a2b0cu; recomp_jump(c, 0x60a2b0eu); return;
}

void fn_060a2b0e(X86 *RECOMP_CTX c) {
    {   /* 060a2b0e CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b13u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a2b0eu; recomp_jump(c, 0x60a2b13u); return;
}

void fn_060a2b13(X86 *RECOMP_CTX c) {
    {   /* 060a2b13 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2b13u; recomp_jump(c, 0x60a2b15u); return;
}

void fn_060a2b15(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a2b15 SETNE DL */
    c->eip = 0x60a2b15u; recomp_jump(c, 0x60a2b18u); return;
}

void fn_060a2b18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2b18 MOV ECX,ESI */
    c->eip = 0x60a2b18u; recomp_jump(c, 0x60a2b1au); return;
}

void fn_060a2b1a(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x10u), (uint8_t)((uint8_t)c->r[2]));  /* 060a2b1a MOV byte ptr [EBX + 0x10],DL */
    c->eip = 0x60a2b1au; recomp_jump(c, 0x60a2b1du); return;
}

void fn_060a2b1d(X86 *RECOMP_CTX c) {
    {   /* 060a2b1d CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b22u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a2b1du; recomp_jump(c, 0x60a2b22u); return;
}

void fn_060a2b22(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[0]);  /* 060a2b22 MOVZX EDI,AX */
    c->eip = 0x60a2b22u; recomp_jump(c, 0x60a2b25u); return;
}

void fn_060a2b25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2b25 MOV ECX,ESI */
    c->eip = 0x60a2b25u; recomp_jump(c, 0x60a2b27u); return;
}

void fn_060a2b27(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 060a2b27 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x60a2b27u; recomp_jump(c, 0x60a2b2au); return;
}

void fn_060a2b2a(X86 *RECOMP_CTX c) {
    {   /* 060a2b2a CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b2fu);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a2b2au; recomp_jump(c, 0x60a2b2fu); return;
}

void fn_060a2b2f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + c->r[7] + 0xfffffffeu);  /* 060a2b2f LEA EDI,dword ptr [EAX + EDI*0x1 + -0x2] */
    c->eip = 0x60a2b2fu; recomp_jump(c, 0x60a2b33u); return;
}

void fn_060a2b33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 060a2b33 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x60a2b33u; recomp_jump(c, 0x60a2b36u); return;
}

void fn_060a2b36(X86 *RECOMP_CTX c) {
    {   /* 060a2b36 CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b3bu);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x60a2b36u; recomp_jump(c, 0x60a2b3bu); return;
}

void fn_060a2b3b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060a2b3b LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60a2b3bu; recomp_jump(c, 0x60a2b3eu); return;
}

void fn_060a2b3e(X86 *RECOMP_CTX c) {
    {   /* 060a2b3e CALL 0x609dd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b43u);
        recomp_call(c, 0x609dd20u);
    }
    c->eip = 0x60a2b3eu; recomp_jump(c, 0x60a2b43u); return;
}

void fn_060a2b43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060a2b43 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a2b43u; recomp_jump(c, 0x60a2b46u); return;
}

void fn_060a2b46(X86 *RECOMP_CTX c) {
    {   /* 060a2b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2b46u; recomp_jump(c, 0x60a2b47u); return;
}

void fn_060a2b47(X86 *RECOMP_CTX c) {
    {   /* 060a2b47 PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2b47u; recomp_jump(c, 0x60a2b49u); return;
}

void fn_060a2b49(X86 *RECOMP_CTX c) {
    {   /* 060a2b49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2b49u; recomp_jump(c, 0x60a2b4au); return;
}

void fn_060a2b4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 060a2b4a LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x60a2b4au; recomp_jump(c, 0x60a2b4du); return;
}

void fn_060a2b4d(X86 *RECOMP_CTX c) {
    {   /* 060a2b4d CALL 0x60a1be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b52u);
        recomp_call(c, 0x60a1be0u);
    }
    c->eip = 0x60a2b4du; recomp_jump(c, 0x60a2b52u); return;
}

void fn_060a2b52(X86 *RECOMP_CTX c) {
    {   /* 060a2b52 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2b52u; recomp_jump(c, 0x60a2b54u); return;
}

void fn_060a2b54(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a2b54u; recomp_jump(c, 0x60a2b70u); return; }  /* 060a2b54 JE 0x60a2b70 */
    c->eip = 0x60a2b54u; recomp_jump(c, 0x60a2b56u); return;
}

void fn_060a2b56(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc0u));  /* 060a2b56 MOV EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x60a2b56u; recomp_jump(c, 0x60a2b59u); return;
}

void fn_060a2b59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 060a2b59 LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x60a2b59u; recomp_jump(c, 0x60a2b5cu); return;
}

void fn_060a2b5c(X86 *RECOMP_CTX c) {
    {   /* 060a2b5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2b5cu; recomp_jump(c, 0x60a2b5du); return;
}

void fn_060a2b5d(X86 *RECOMP_CTX c) {
    {   /* 060a2b5d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2b5du; recomp_jump(c, 0x60a2b5eu); return;
}

void fn_060a2b5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a2b5e MOV ECX,EBX */
    c->eip = 0x60a2b5eu; recomp_jump(c, 0x60a2b60u); return;
}

void fn_060a2b60(X86 *RECOMP_CTX c) {
    {   /* 060a2b60 CALL 0x60a2010 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b65u);
        recomp_call(c, 0x60a2010u);
    }
    c->eip = 0x60a2b60u; recomp_jump(c, 0x60a2b65u); return;
}

void fn_060a2b65(X86 *RECOMP_CTX c) {
    {   /* 060a2b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2b65u; recomp_jump(c, 0x60a2b66u); return;
}

void fn_060a2b66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x14u);  /* 060a2b66 LEA ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60a2b66u; recomp_jump(c, 0x60a2b69u); return;
}

void fn_060a2b69(X86 *RECOMP_CTX c) {
    {   /* 060a2b69 CALL 0x60a24e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b6eu);
        recomp_call(c, 0x60a24e0u);
    }
    c->eip = 0x60a2b69u; recomp_jump(c, 0x60a2b6eu); return;
}

void fn_060a2b6e(X86 *RECOMP_CTX c) {
    c->eip = 0x60a2b6eu; recomp_jump(c, 0x60a2b33u); return;  /* 060a2b6e JMP 0x60a2b33 */
}

void fn_060a2b70(X86 *RECOMP_CTX c) {
    {   /* 060a2b70 CMP dword ptr [EBP + 0x8],0x0 */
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
    c->eip = 0x60a2b70u; recomp_jump(c, 0x60a2b74u); return;
}

void fn_060a2b74(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a2b74u; recomp_jump(c, 0x60a2c28u); return; }  /* 060a2b74 JLE 0x60a2c28 */
    c->eip = 0x60a2b74u; recomp_jump(c, 0x60a2b7au); return;
}

void fn_060a2b7a(X86 *RECOMP_CTX c) {
    {   /* 060a2b7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2b7au; recomp_jump(c, 0x60a2b7bu); return;
}

void fn_060a2b7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2b7b MOV ECX,ESI */
    c->eip = 0x60a2b7bu; recomp_jump(c, 0x60a2b7du); return;
}

void fn_060a2b7d(X86 *RECOMP_CTX c) {
    {   /* 060a2b7d CALL 0x609d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b82u);
        recomp_call(c, 0x609d540u);
    }
    c->eip = 0x60a2b7du; recomp_jump(c, 0x60a2b82u); return;
}

void fn_060a2b82(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2b82 MOV ECX,ESI */
    c->eip = 0x60a2b82u; recomp_jump(c, 0x60a2b84u); return;
}

void fn_060a2b84(X86 *RECOMP_CTX c) {
    {   /* 060a2b84 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b89u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a2b84u; recomp_jump(c, 0x60a2b89u); return;
}

void fn_060a2b89(X86 *RECOMP_CTX c) {
    c->r[7] = (uint32_t)((uint16_t)c->r[0]);  /* 060a2b89 MOVZX EDI,AX */
    c->eip = 0x60a2b89u; recomp_jump(c, 0x60a2b8cu); return;
}

void fn_060a2b8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2b8c MOV ECX,ESI */
    c->eip = 0x60a2b8cu; recomp_jump(c, 0x60a2b8eu); return;
}

void fn_060a2b8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 060a2b8e MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x60a2b8eu; recomp_jump(c, 0x60a2b91u); return;
}

void fn_060a2b91(X86 *RECOMP_CTX c) {
    {   /* 060a2b91 CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2b96u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a2b91u; recomp_jump(c, 0x60a2b96u); return;
}

void fn_060a2b96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x24u));  /* 060a2b96 MOV ECX,dword ptr [EBX + 0x24] */
    c->eip = 0x60a2b96u; recomp_jump(c, 0x60a2b99u); return;
}

void fn_060a2b99(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[7] + 0xfffffffeu);  /* 060a2b99 LEA EAX,dword ptr [EAX + EDI*0x1 + -0x2] */
    c->eip = 0x60a2b99u; recomp_jump(c, 0x60a2b9du); return;
}

void fn_060a2b9d(X86 *RECOMP_CTX c) {
    {   /* 060a2b9d ADD ECX,0x1 */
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
    c->eip = 0x60a2b9du; recomp_jump(c, 0x60a2ba0u); return;
}

void fn_060a2ba0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0x20u);  /* 060a2ba0 LEA EDI,dword ptr [EBX + 0x20] */
    c->eip = 0x60a2ba0u; recomp_jump(c, 0x60a2ba3u); return;
}

void fn_060a2ba3(X86 *RECOMP_CTX c) {
    {   /* 060a2ba3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2ba3u; recomp_jump(c, 0x60a2ba4u); return;
}

void fn_060a2ba4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a2ba4 MOV ECX,EDI */
    c->eip = 0x60a2ba4u; recomp_jump(c, 0x60a2ba6u); return;
}

void fn_060a2ba6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060a2ba6 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60a2ba6u; recomp_jump(c, 0x60a2ba9u); return;
}

void fn_060a2ba9(X86 *RECOMP_CTX c) {
    {   /* 060a2ba9 CALL 0x60a2870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2baeu);
        recomp_call(c, 0x60a2870u);
    }
    c->eip = 0x60a2ba9u; recomp_jump(c, 0x60a2baeu); return;
}

void fn_060a2bae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 060a2bae MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x60a2baeu; recomp_jump(c, 0x60a2bb1u); return;
}

void fn_060a2bb1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060a2bb1 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60a2bb1u; recomp_jump(c, 0x60a2bb3u); return;
}

void fn_060a2bb3(X86 *RECOMP_CTX c) {
    {   /* 060a2bb3 PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2bb3u; recomp_jump(c, 0x60a2bb5u); return;
}

void fn_060a2bb5(X86 *RECOMP_CTX c) {
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 060a2bb5 SHL EDX,0x4 */
    c->eip = 0x60a2bb5u; recomp_jump(c, 0x60a2bb8u); return;
}

void fn_060a2bb8(X86 *RECOMP_CTX c) {
    {   /* 060a2bb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2bb8u; recomp_jump(c, 0x60a2bb9u); return;
}

void fn_060a2bb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0xfffffff0u);  /* 060a2bb9 LEA ECX,dword ptr [EDX + EAX*0x1 + -0x10] */
    c->eip = 0x60a2bb9u; recomp_jump(c, 0x60a2bbdu); return;
}

void fn_060a2bbd(X86 *RECOMP_CTX c) {
    {   /* 060a2bbd CALL 0x60a2580 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2bc2u);
        recomp_call(c, 0x60a2580u);
    }
    c->eip = 0x60a2bbdu; recomp_jump(c, 0x60a2bc2u); return;
}

void fn_060a2bc2(X86 *RECOMP_CTX c) {
    {   /* 060a2bc2 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x60a2bc2u; recomp_jump(c, 0x60a2bc6u); return;
}

void fn_060a2bc6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a2bc6u; recomp_jump(c, 0x60a2c28u); return; }  /* 060a2bc6 JE 0x60a2c28 */
    c->eip = 0x60a2bc6u; recomp_jump(c, 0x60a2bc8u); return;
}

void fn_060a2bc8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2bc8 MOV ECX,ESI */
    c->eip = 0x60a2bc8u; recomp_jump(c, 0x60a2bcau); return;
}

void fn_060a2bca(X86 *RECOMP_CTX c) {
    {   /* 060a2bca CALL 0x609d560 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2bcfu);
        recomp_call(c, 0x609d560u);
    }
    c->eip = 0x60a2bcau; recomp_jump(c, 0x60a2bcfu); return;
}

void fn_060a2bcf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2bcf MOV ECX,ESI */
    c->eip = 0x60a2bcfu; recomp_jump(c, 0x60a2bd1u); return;
}

void fn_060a2bd1(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060a2bd1 MOV EBX,EAX */
    c->eip = 0x60a2bd1u; recomp_jump(c, 0x60a2bd3u); return;
}

void fn_060a2bd3(X86 *RECOMP_CTX c) {
    {   /* 060a2bd3 CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2bd8u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a2bd3u; recomp_jump(c, 0x60a2bd8u); return;
}

void fn_060a2bd8(X86 *RECOMP_CTX c) {
    {   /* 060a2bd8 CMP EAX,EBX */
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
    c->eip = 0x60a2bd8u; recomp_jump(c, 0x60a2bdau); return;
}

void fn_060a2bda(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a2bdau; recomp_jump(c, 0x60a2c28u); return; }  /* 060a2bda JGE 0x60a2c28 */
    c->eip = 0x60a2bdau; recomp_jump(c, 0x60a2bdcu); return;
}

void fn_060a2bdc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a2bdc MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a2bdcu; recomp_jump(c, 0x60a2bdfu); return;
}

void fn_060a2bdf(X86 *RECOMP_CTX c) {
    {   /* 060a2bdf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2bdfu; recomp_jump(c, 0x60a2be0u); return;
}

void fn_060a2be0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2be0 MOV ECX,ESI */
    c->eip = 0x60a2be0u; recomp_jump(c, 0x60a2be2u); return;
}

void fn_060a2be2(X86 *RECOMP_CTX c) {
    {   /* 060a2be2 CALL 0x609d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2be7u);
        recomp_call(c, 0x609d540u);
    }
    c->eip = 0x60a2be2u; recomp_jump(c, 0x60a2be7u); return;
}

void fn_060a2be7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2be7 MOV ECX,ESI */
    c->eip = 0x60a2be7u; recomp_jump(c, 0x60a2be9u); return;
}

void fn_060a2be9(X86 *RECOMP_CTX c) {
    {   /* 060a2be9 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2beeu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a2be9u; recomp_jump(c, 0x60a2beeu); return;
}

void fn_060a2bee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a2bee MOV ECX,ESI */
    c->eip = 0x60a2beeu; recomp_jump(c, 0x60a2bf0u); return;
}

void fn_060a2bf0(X86 *RECOMP_CTX c) {
    c->r[3] = (uint32_t)((uint16_t)c->r[0]);  /* 060a2bf0 MOVZX EBX,AX */
    c->eip = 0x60a2bf0u; recomp_jump(c, 0x60a2bf3u); return;
}

void fn_060a2bf3(X86 *RECOMP_CTX c) {
    {   /* 060a2bf3 CALL 0x609d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2bf8u);
        recomp_call(c, 0x609d310u);
    }
    c->eip = 0x60a2bf3u; recomp_jump(c, 0x60a2bf8u); return;
}

void fn_060a2bf8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[3] + 0xfffffffeu);  /* 060a2bf8 LEA EDX,dword ptr [EAX + EBX*0x1 + -0x2] */
    c->eip = 0x60a2bf8u; recomp_jump(c, 0x60a2bfcu); return;
}

void fn_060a2bfc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060a2bfc MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a2bfcu; recomp_jump(c, 0x60a2bffu); return;
}

void fn_060a2bff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 060a2bff MOV ECX,dword ptr [EAX + 0x24] */
    c->eip = 0x60a2bffu; recomp_jump(c, 0x60a2c02u); return;
}

void fn_060a2c02(X86 *RECOMP_CTX c) {
    {   /* 060a2c02 ADD ECX,0x1 */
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
    c->eip = 0x60a2c02u; recomp_jump(c, 0x60a2c05u); return;
}

void fn_060a2c05(X86 *RECOMP_CTX c) {
    {   /* 060a2c05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2c05u; recomp_jump(c, 0x60a2c06u); return;
}

void fn_060a2c06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a2c06 MOV ECX,EDI */
    c->eip = 0x60a2c06u; recomp_jump(c, 0x60a2c08u); return;
}

void fn_060a2c08(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 060a2c08 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x60a2c08u; recomp_jump(c, 0x60a2c0bu); return;
}

void fn_060a2c0b(X86 *RECOMP_CTX c) {
    {   /* 060a2c0b CALL 0x60a2870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2c10u);
        recomp_call(c, 0x60a2870u);
    }
    c->eip = 0x60a2c0bu; recomp_jump(c, 0x60a2c10u); return;
}

void fn_060a2c10(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 060a2c10 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x60a2c10u; recomp_jump(c, 0x60a2c13u); return;
}

void fn_060a2c13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060a2c13 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60a2c13u; recomp_jump(c, 0x60a2c15u); return;
}

void fn_060a2c15(X86 *RECOMP_CTX c) {
    {   /* 060a2c15 PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2c15u; recomp_jump(c, 0x60a2c17u); return;
}

void fn_060a2c17(X86 *RECOMP_CTX c) {
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 060a2c17 SHL EDX,0x4 */
    c->eip = 0x60a2c17u; recomp_jump(c, 0x60a2c1au); return;
}

void fn_060a2c1a(X86 *RECOMP_CTX c) {
    {   /* 060a2c1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a2c1au; recomp_jump(c, 0x60a2c1bu); return;
}

void fn_060a2c1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0xfffffff0u);  /* 060a2c1b LEA ECX,dword ptr [EDX + EAX*0x1 + -0x10] */
    c->eip = 0x60a2c1bu; recomp_jump(c, 0x60a2c1fu); return;
}

void fn_060a2c1f(X86 *RECOMP_CTX c) {
    {   /* 060a2c1f CALL 0x60a2580 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a2c24u);
        recomp_call(c, 0x60a2580u);
    }
    c->eip = 0x60a2c1fu; recomp_jump(c, 0x60a2c24u); return;
}

void fn_060a2c24(X86 *RECOMP_CTX c) {
    {   /* 060a2c24 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a2c24u; recomp_jump(c, 0x60a2c26u); return;
}

void fn_060a2c26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a2c26u; recomp_jump(c, 0x60a2bc8u); return; }  /* 060a2c26 JNE 0x60a2bc8 */
    c->eip = 0x60a2c26u; recomp_jump(c, 0x60a2c28u); return;
}

void fn_060a2c28(X86 *RECOMP_CTX c) {
    {   /* 060a2c28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a2c28u; recomp_jump(c, 0x60a2c29u); return;
}

void fn_060a2c29(X86 *RECOMP_CTX c) {
    {   /* 060a2c29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a2c29u; recomp_jump(c, 0x60a2c2au); return;
}

void fn_060a2c2a(X86 *RECOMP_CTX c) {
    {   /* 060a2c2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a2c2au; recomp_jump(c, 0x60a2c2bu); return;
}

void fn_060a2c2b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a2c2b MOV ESP,EBP */
    c->eip = 0x60a2c2bu; recomp_jump(c, 0x60a2c2du); return;
}

void fn_060a2c2d(X86 *RECOMP_CTX c) {
    {   /* 060a2c2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a2c2du; recomp_jump(c, 0x60a2c2eu); return;
}

void fn_060a2c2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a2c2e RET 0xc */
}

void fn_060a3a60(X86 *RECOMP_CTX c) {
    {   /* 060a3a60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3a60u; recomp_jump(c, 0x60a3a61u); return;
}

void fn_060a3a61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a3a61 MOV EBP,ESP */
    c->eip = 0x60a3a61u; recomp_jump(c, 0x60a3a63u); return;
}

void fn_060a3a63(X86 *RECOMP_CTX c) {
    {   /* 060a3a63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3a63u; recomp_jump(c, 0x60a3a64u); return;
}

void fn_060a3a64(X86 *RECOMP_CTX c) {
    {   /* 060a3a64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3a64u; recomp_jump(c, 0x60a3a65u); return;
}

void fn_060a3a65(X86 *RECOMP_CTX c) {
    {   /* 060a3a65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3a65u; recomp_jump(c, 0x60a3a66u); return;
}

void fn_060a3a66(X86 *RECOMP_CTX c) {
    {   /* 060a3a66 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a3a66u; recomp_jump(c, 0x60a3a68u); return;
}

void fn_060a3a68(X86 *RECOMP_CTX c) {
    {   /* 060a3a68 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x60a3a68u; recomp_jump(c, 0x60a3a6bu); return;
}

void fn_060a3a6b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a3a6b MOV ESI,ECX */
    c->eip = 0x60a3a6bu; recomp_jump(c, 0x60a3a6du); return;
}

void fn_060a3a6d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060a3a6d MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x60a3a6du; recomp_jump(c, 0x60a3a70u); return;
}

void fn_060a3a70(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a3a70u; recomp_jump(c, 0x60a3a81u); return; }  /* 060a3a70 JE 0x60a3a81 */
    c->eip = 0x60a3a70u; recomp_jump(c, 0x60a3a72u); return;
}

void fn_060a3a72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 060a3a72 LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x60a3a72u; recomp_jump(c, 0x60a3a75u); return;
}

void fn_060a3a75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60e311cu));  /* 060a3a75 MOV dword ptr [ESI + 0x4],0x60e311c */
    c->eip = 0x60a3a75u; recomp_jump(c, 0x60a3a7cu); return;
}

void fn_060a3a7c(X86 *RECOMP_CTX c) {
    {   /* 060a3a7c CALL 0x606f240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a3a81u);
        recomp_call(c, 0x606f240u);
    }
    c->eip = 0x60a3a7cu; recomp_jump(c, 0x60a3a81u); return;
}

void fn_060a3a81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a3a81 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a3a81u; recomp_jump(c, 0x60a3a84u); return;
}

void fn_060a3a84(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60df258u));  /* 060a3a84 MOV dword ptr [ESI],0x60df258 */
    c->eip = 0x60a3a84u; recomp_jump(c, 0x60a3a8au); return;
}

void fn_060a3a8a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a3a8a MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a3a8au; recomp_jump(c, 0x60a3a8du); return;
}

void fn_060a3a8d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60df254u));  /* 060a3a8d MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60df254 */
    c->eip = 0x60a3a8du; recomp_jump(c, 0x60a3a95u); return;
}

void fn_060a3a95(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 060a3a95 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a3a95u; recomp_jump(c, 0x60a3a98u); return;
}

void fn_060a3a98(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a3a98 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a3a98u; recomp_jump(c, 0x60a3a9bu); return;
}

void fn_060a3a9b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60df268u));  /* 060a3a9b MOV dword ptr [ESI],0x60df268 */
    c->eip = 0x60a3a9bu; recomp_jump(c, 0x60a3aa1u); return;
}

void fn_060a3aa1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 060a3aa1 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x60a3aa1u; recomp_jump(c, 0x60a3aa4u); return;
}

void fn_060a3aa4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[6] + 0x4u), (uint32_t)(0x60df264u));  /* 060a3aa4 MOV dword ptr [EAX + ESI*0x1 + 0x4],0x60df264 */
    c->eip = 0x60a3aa4u; recomp_jump(c, 0x60a3aacu); return;
}

void fn_060a3aac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 060a3aac MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a3aacu; recomp_jump(c, 0x60a3aafu); return;
}

void fn_060a3aaf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 060a3aaf MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x60a3aafu; recomp_jump(c, 0x60a3ab2u); return;
}

void fn_060a3ab2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 060a3ab2 MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x60a3ab2u; recomp_jump(c, 0x60a3ab5u); return;
}

void fn_060a3ab5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60e30ecu));  /* 060a3ab5 MOV dword ptr [ESI],0x60e30ec */
    c->eip = 0x60a3ab5u; recomp_jump(c, 0x60a3abbu); return;
}

void fn_060a3abb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 060a3abb MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x60a3abbu; recomp_jump(c, 0x60a3abeu); return;
}

void fn_060a3abe(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + c->r[6] + 0x4u), (uint32_t)(0x60e30e8u));  /* 060a3abe MOV dword ptr [EAX + ESI*0x1 + 0x4],0x60e30e8 */
    c->eip = 0x60a3abeu; recomp_jump(c, 0x60a3ac6u); return;
}

void fn_060a3ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 060a3ac6 MOV dword ptr [ESI + 0x14],EDI */
    c->eip = 0x60a3ac6u; recomp_jump(c, 0x60a3ac9u); return;
}

void fn_060a3ac9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 060a3ac9 MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x60a3ac9u; recomp_jump(c, 0x60a3accu); return;
}

void fn_060a3acc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 060a3acc MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x60a3accu; recomp_jump(c, 0x60a3acfu); return;
}

void fn_060a3acf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 060a3acf MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x60a3acfu; recomp_jump(c, 0x60a3ad2u); return;
}

void fn_060a3ad2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 060a3ad2 MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x60a3ad2u; recomp_jump(c, 0x60a3ad5u); return;
}

void fn_060a3ad5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 060a3ad5 MOV dword ptr [ESI + 0x28],EDI */
    c->eip = 0x60a3ad5u; recomp_jump(c, 0x60a3ad8u); return;
}

void fn_060a3ad8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 060a3ad8 MOV dword ptr [ESI + 0x2c],EDI */
    c->eip = 0x60a3ad8u; recomp_jump(c, 0x60a3adbu); return;
}

void fn_060a3adb(X86 *RECOMP_CTX c) {
    {   /* 060a3adb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a3adbu; recomp_jump(c, 0x60a3adcu); return;
}

void fn_060a3adc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a3adc MOV EAX,ESI */
    c->eip = 0x60a3adcu; recomp_jump(c, 0x60a3adeu); return;
}

void fn_060a3ade(X86 *RECOMP_CTX c) {
    {   /* 060a3ade POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a3adeu; recomp_jump(c, 0x60a3adfu); return;
}

void fn_060a3adf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a3adf MOV ESP,EBP */
    c->eip = 0x60a3adfu; recomp_jump(c, 0x60a3ae1u); return;
}

void fn_060a3ae1(X86 *RECOMP_CTX c) {
    {   /* 060a3ae1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a3ae1u; recomp_jump(c, 0x60a3ae2u); return;
}

void fn_060a3ae2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a3ae2 RET 0x8 */
}

void fn_060a3d30(X86 *RECOMP_CTX c) {
    {   /* 060a3d30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3d30u; recomp_jump(c, 0x60a3d31u); return;
}

void fn_060a3d31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a3d31 MOV EBP,ESP */
    c->eip = 0x60a3d31u; recomp_jump(c, 0x60a3d33u); return;
}

void fn_060a3d33(X86 *RECOMP_CTX c) {
    {   /* 060a3d33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3d33u; recomp_jump(c, 0x60a3d34u); return;
}

void fn_060a3d34(X86 *RECOMP_CTX c) {
    {   /* 060a3d34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3d34u; recomp_jump(c, 0x60a3d35u); return;
}

void fn_060a3d35(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a3d35 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a3d35u; recomp_jump(c, 0x60a3d38u); return;
}

void fn_060a3d38(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a3d38 MOV ESI,ECX */
    c->eip = 0x60a3d38u; recomp_jump(c, 0x60a3d3au); return;
}

void fn_060a3d3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a3d3a MOV ECX,EDI */
    c->eip = 0x60a3d3au; recomp_jump(c, 0x60a3d3cu); return;
}

void fn_060a3d3c(X86 *RECOMP_CTX c) {
    {   /* 060a3d3c CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a3d41u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a3d3cu; recomp_jump(c, 0x60a3d41u); return;
}

void fn_060a3d41(X86 *RECOMP_CTX c) {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 060a3d41 MOV byte ptr [ESI],AL */
    c->eip = 0x60a3d41u; recomp_jump(c, 0x60a3d43u); return;
}

void fn_060a3d43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a3d43 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a3d43u; recomp_jump(c, 0x60a3d46u); return;
}

void fn_060a3d46(X86 *RECOMP_CTX c) {
    {   /* 060a3d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3d46u; recomp_jump(c, 0x60a3d47u); return;
}

void fn_060a3d47(X86 *RECOMP_CTX c) {
    {   /* 060a3d47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3d47u; recomp_jump(c, 0x60a3d48u); return;
}

void fn_060a3d48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1u);  /* 060a3d48 LEA ECX,dword ptr [ESI + 0x1] */
    c->eip = 0x60a3d48u; recomp_jump(c, 0x60a3d4bu); return;
}

void fn_060a3d4b(X86 *RECOMP_CTX c) {
    {   /* 060a3d4b CALL 0x609e7b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a3d50u);
        recomp_call(c, 0x609e7b0u);
    }
    c->eip = 0x60a3d4bu; recomp_jump(c, 0x60a3d50u); return;
}

void fn_060a3d50(X86 *RECOMP_CTX c) {
    {   /* 060a3d50 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a3d50u; recomp_jump(c, 0x60a3d51u); return;
}

void fn_060a3d51(X86 *RECOMP_CTX c) {
    {   /* 060a3d51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a3d51u; recomp_jump(c, 0x60a3d52u); return;
}

void fn_060a3d52(X86 *RECOMP_CTX c) {
    {   /* 060a3d52 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a3d52u; recomp_jump(c, 0x60a3d53u); return;
}

void fn_060a3d53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a3d53 RET 0x8 */
}

void fn_060a3db0(X86 *RECOMP_CTX c) {
    {   /* 060a3db0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3db0u; recomp_jump(c, 0x60a3db1u); return;
}

void fn_060a3db1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a3db1 MOV EBP,ESP */
    c->eip = 0x60a3db1u; recomp_jump(c, 0x60a3db3u); return;
}

void fn_060a3db3(X86 *RECOMP_CTX c) {
    {   /* 060a3db3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3db3u; recomp_jump(c, 0x60a3db4u); return;
}

void fn_060a3db4(X86 *RECOMP_CTX c) {
    {   /* 060a3db4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3db4u; recomp_jump(c, 0x60a3db5u); return;
}

void fn_060a3db5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a3db5 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a3db5u; recomp_jump(c, 0x60a3db8u); return;
}

void fn_060a3db8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a3db8 MOV ESI,ECX */
    c->eip = 0x60a3db8u; recomp_jump(c, 0x60a3dbau); return;
}

void fn_060a3dba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a3dba MOV ECX,EDI */
    c->eip = 0x60a3dbau; recomp_jump(c, 0x60a3dbcu); return;
}

void fn_060a3dbc(X86 *RECOMP_CTX c) {
    {   /* 060a3dbc CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a3dc1u);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a3dbcu; recomp_jump(c, 0x60a3dc1u); return;
}

void fn_060a3dc1(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x4u), (uint16_t)((uint16_t)c->r[0]));  /* 060a3dc1 MOV word ptr [ESI + 0x4],AX */
    c->eip = 0x60a3dc1u; recomp_jump(c, 0x60a3dc5u); return;
}

void fn_060a3dc5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a3dc5 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a3dc5u; recomp_jump(c, 0x60a3dc8u); return;
}

void fn_060a3dc8(X86 *RECOMP_CTX c) {
    {   /* 060a3dc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3dc8u; recomp_jump(c, 0x60a3dc9u); return;
}

void fn_060a3dc9(X86 *RECOMP_CTX c) {
    {   /* 060a3dc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a3dc9u; recomp_jump(c, 0x60a3dcau); return;
}

void fn_060a3dca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x6u);  /* 060a3dca LEA ECX,dword ptr [ESI + 0x6] */
    c->eip = 0x60a3dcau; recomp_jump(c, 0x60a3dcdu); return;
}

void fn_060a3dcd(X86 *RECOMP_CTX c) {
    {   /* 060a3dcd CALL 0x609e7b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a3dd2u);
        recomp_call(c, 0x609e7b0u);
    }
    c->eip = 0x60a3dcdu; recomp_jump(c, 0x60a3dd2u); return;
}

void fn_060a3dd2(X86 *RECOMP_CTX c) {
    {   /* 060a3dd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a3dd2u; recomp_jump(c, 0x60a3dd3u); return;
}

void fn_060a3dd3(X86 *RECOMP_CTX c) {
    {   /* 060a3dd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a3dd3u; recomp_jump(c, 0x60a3dd4u); return;
}

void fn_060a3dd4(X86 *RECOMP_CTX c) {
    {   /* 060a3dd4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a3dd4u; recomp_jump(c, 0x60a3dd5u); return;
}

void fn_060a3dd5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060a3dd5 RET 0x8 */
}

void fn_060a41f0(X86 *RECOMP_CTX c) {
    {   /* 060a41f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a41f0u; recomp_jump(c, 0x60a41f1u); return;
}

void fn_060a41f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a41f1 MOV EBP,ESP */
    c->eip = 0x60a41f1u; recomp_jump(c, 0x60a41f3u); return;
}

void fn_060a41f3(X86 *RECOMP_CTX c) {
    {   /* 060a41f3 SUB ESP,0x38 */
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
    c->eip = 0x60a41f3u; recomp_jump(c, 0x60a41f6u); return;
}

void fn_060a41f6(X86 *RECOMP_CTX c) {
    {   /* 060a41f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a41f6u; recomp_jump(c, 0x60a41f7u); return;
}

void fn_060a41f7(X86 *RECOMP_CTX c) {
    {   /* 060a41f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a41f7u; recomp_jump(c, 0x60a41f8u); return;
}

void fn_060a41f8(X86 *RECOMP_CTX c) {
    {   /* 060a41f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a41f8u; recomp_jump(c, 0x60a41f9u); return;
}

void fn_060a41f9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a41f9 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a41f9u; recomp_jump(c, 0x60a41fcu); return;
}

void fn_060a41fc(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060a41fc MOV EBX,ECX */
    c->eip = 0x60a41fcu; recomp_jump(c, 0x60a41feu); return;
}

void fn_060a41fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a41fe MOV ECX,EDI */
    c->eip = 0x60a41feu; recomp_jump(c, 0x60a4200u); return;
}

void fn_060a4200(X86 *RECOMP_CTX c) {
    {   /* 060a4200 CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4205u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a4200u; recomp_jump(c, 0x60a4205u); return;
}

void fn_060a4205(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 060a4205 MOVZX EAX,AL */
    c->eip = 0x60a4205u; recomp_jump(c, 0x60a4208u); return;
}

void fn_060a4208(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 060a4208 MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x60a4208u; recomp_jump(c, 0x60a420bu); return;
}

void fn_060a420b(X86 *RECOMP_CTX c) {
    {   /* 060a420b CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a420bu; recomp_jump(c, 0x60a4212u); return;
}

void fn_060a4212(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4212u; recomp_jump(c, 0x60a4222u); return; }  /* 060a4212 JE 0x60a4222 */
    c->eip = 0x60a4212u; recomp_jump(c, 0x60a4214u); return;
}

void fn_060a4214(X86 *RECOMP_CTX c) {
    {   /* 060a4214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4214u; recomp_jump(c, 0x60a4215u); return;
}

void fn_060a4215(X86 *RECOMP_CTX c) {
    {   /* 060a4215 PUSH 0x60e3178 */
        uint32_t v_ = 0x60e3178u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4215u; recomp_jump(c, 0x60a421au); return;
}

void fn_060a421a(X86 *RECOMP_CTX c) {
    {   /* 060a421a CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a421fu);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a421au; recomp_jump(c, 0x60a421fu); return;
}

void fn_060a421f(X86 *RECOMP_CTX c) {
    {   /* 060a421f ADD ESP,0x8 */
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
    c->eip = 0x60a421fu; recomp_jump(c, 0x60a4222u); return;
}

void fn_060a4222(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 060a4222 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x60a4222u; recomp_jump(c, 0x60a4225u); return;
}

void fn_060a4225(X86 *RECOMP_CTX c) {
    {   /* 060a4225 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4225u; recomp_jump(c, 0x60a4227u); return;
}

void fn_060a4227(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a4227u; recomp_jump(c, 0x60a426bu); return; }  /* 060a4227 JNE 0x60a426b */
    c->eip = 0x60a4227u; recomp_jump(c, 0x60a4229u); return;
}

void fn_060a4229(X86 *RECOMP_CTX c) {
    {   /* 060a4229 CMP dword ptr [EBP + 0xc],0x16 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4229u; recomp_jump(c, 0x60a422du); return;
}

void fn_060a422d(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[3] + 0x8u);  /* 060a422d LEA ESI,dword ptr [EBX + 0x8] */
    c->eip = 0x60a422du; recomp_jump(c, 0x60a4230u); return;
}

void fn_060a4230(X86 *RECOMP_CTX c) {
    {   /* 060a4230 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4230u; recomp_jump(c, 0x60a4231u); return;
}

void fn_060a4231(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a4231 MOV ECX,ESI */
    c->eip = 0x60a4231u; recomp_jump(c, 0x60a4233u); return;
}

void fn_060a4233(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60a4233u; recomp_jump(c, 0x60a423cu); return; }  /* 060a4233 JG 0x60a423c */
    c->eip = 0x60a4233u; recomp_jump(c, 0x60a4235u); return;
}

void fn_060a4235(X86 *RECOMP_CTX c) {
    {   /* 060a4235 CALL 0x609e130 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a423au);
        recomp_call(c, 0x609e130u);
    }
    c->eip = 0x60a4235u; recomp_jump(c, 0x60a423au); return;
}

void fn_060a423a(X86 *RECOMP_CTX c) {
    c->eip = 0x60a423au; recomp_jump(c, 0x60a4241u); return;  /* 060a423a JMP 0x60a4241 */
}

void fn_060a423c(X86 *RECOMP_CTX c) {
    {   /* 060a423c CALL 0x609e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4241u);
        recomp_call(c, 0x609e740u);
    }
    c->eip = 0x60a423cu; recomp_jump(c, 0x60a4241u); return;
}

void fn_060a4241(X86 *RECOMP_CTX c) {
    {   /* 060a4241 CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a4241u; recomp_jump(c, 0x60a4248u); return;
}

void fn_060a4248(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4248u; recomp_jump(c, 0x60a446au); return; }  /* 060a4248 JE 0x60a446a */
    c->eip = 0x60a4248u; recomp_jump(c, 0x60a424eu); return;
}

void fn_060a424e(X86 *RECOMP_CTX c) {
    {   /* 060a424e PUSH 0x60e316c */
        uint32_t v_ = 0x60e316cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a424eu; recomp_jump(c, 0x60a4253u); return;
}

void fn_060a4253(X86 *RECOMP_CTX c) {
    {   /* 060a4253 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4258u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a4253u; recomp_jump(c, 0x60a4258u); return;
}

void fn_060a4258(X86 *RECOMP_CTX c) {
    {   /* 060a4258 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4258u; recomp_jump(c, 0x60a425bu); return;
}

void fn_060a425b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a425b MOV ECX,ESI */
    c->eip = 0x60a425bu; recomp_jump(c, 0x60a425du); return;
}

void fn_060a425d(X86 *RECOMP_CTX c) {
    {   /* 060a425d CALL 0x609e170 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4262u);
        recomp_call(c, 0x609e170u);
    }
    c->eip = 0x60a425du; recomp_jump(c, 0x60a4262u); return;
}

void fn_060a4262(X86 *RECOMP_CTX c) {
    {   /* 060a4262 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a4262u; recomp_jump(c, 0x60a4263u); return;
}

void fn_060a4263(X86 *RECOMP_CTX c) {
    {   /* 060a4263 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a4263u; recomp_jump(c, 0x60a4264u); return;
}

void fn_060a4264(X86 *RECOMP_CTX c) {
    {   /* 060a4264 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a4264u; recomp_jump(c, 0x60a4265u); return;
}

void fn_060a4265(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a4265 MOV ESP,EBP */
    c->eip = 0x60a4265u; recomp_jump(c, 0x60a4267u); return;
}

void fn_060a4267(X86 *RECOMP_CTX c) {
    {   /* 060a4267 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a4267u; recomp_jump(c, 0x60a4268u); return;
}

void fn_060a4268(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a4268 RET 0xc */
}

void fn_060a426b(X86 *RECOMP_CTX c) {
    {   /* 060a426b CMP EAX,0x10 */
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
    c->eip = 0x60a426bu; recomp_jump(c, 0x60a426eu); return;
}

void fn_060a426e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a426eu; recomp_jump(c, 0x60a42f6u); return; }  /* 060a426e JE 0x60a42f6 */
    c->eip = 0x60a426eu; recomp_jump(c, 0x60a4274u); return;
}

void fn_060a4274(X86 *RECOMP_CTX c) {
    {   /* 060a4274 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4274u; recomp_jump(c, 0x60a4277u); return;
}

void fn_060a4277(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4277u; recomp_jump(c, 0x60a42f6u); return; }  /* 060a4277 JE 0x60a42f6 */
    c->eip = 0x60a4277u; recomp_jump(c, 0x60a4279u); return;
}

void fn_060a4279(X86 *RECOMP_CTX c) {
    {   /* 060a4279 CMP EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4279u; recomp_jump(c, 0x60a427cu); return;
}

void fn_060a427c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a427cu; recomp_jump(c, 0x60a4287u); return; }  /* 060a427c JE 0x60a4287 */
    c->eip = 0x60a427cu; recomp_jump(c, 0x60a427eu); return;
}

void fn_060a427e(X86 *RECOMP_CTX c) {
    {   /* 060a427e CMP EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a427eu; recomp_jump(c, 0x60a4281u); return;
}

void fn_060a4281(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a4281u; recomp_jump(c, 0x60a446au); return; }  /* 060a4281 JNE 0x60a446a */
    c->eip = 0x60a4281u; recomp_jump(c, 0x60a4287u); return;
}

void fn_060a4287(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a4287 MOV ECX,EDI */
    c->eip = 0x60a4287u; recomp_jump(c, 0x60a4289u); return;
}

void fn_060a4289(X86 *RECOMP_CTX c) {
    {   /* 060a4289 CALL 0x609d250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a428eu);
        recomp_call(c, 0x609d250u);
    }
    c->eip = 0x60a4289u; recomp_jump(c, 0x60a428eu); return;
}

void fn_060a428e(X86 *RECOMP_CTX c) {
    {   /* 060a428e CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a428eu; recomp_jump(c, 0x60a4295u); return;
}

void fn_060a4295(X86 *RECOMP_CTX c) {
    c->r[6] = (uint32_t)((uint16_t)c->r[0]);  /* 060a4295 MOVZX ESI,AX */
    c->eip = 0x60a4295u; recomp_jump(c, 0x60a4298u); return;
}

void fn_060a4298(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4298u; recomp_jump(c, 0x60a42a8u); return; }  /* 060a4298 JE 0x60a42a8 */
    c->eip = 0x60a4298u; recomp_jump(c, 0x60a429au); return;
}

void fn_060a429a(X86 *RECOMP_CTX c) {
    {   /* 060a429a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a429au; recomp_jump(c, 0x60a429bu); return;
}

void fn_060a429b(X86 *RECOMP_CTX c) {
    {   /* 060a429b PUSH 0x60e3154 */
        uint32_t v_ = 0x60e3154u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a429bu; recomp_jump(c, 0x60a42a0u); return;
}

void fn_060a42a0(X86 *RECOMP_CTX c) {
    {   /* 060a42a0 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a42a5u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a42a0u; recomp_jump(c, 0x60a42a5u); return;
}

void fn_060a42a5(X86 *RECOMP_CTX c) {
    {   /* 060a42a5 ADD ESP,0x8 */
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
    c->eip = 0x60a42a5u; recomp_jump(c, 0x60a42a8u); return;
}

void fn_060a42a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a42a8 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a42a8u; recomp_jump(c, 0x60a42abu); return;
}

void fn_060a42ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060a42ab MOV EAX,dword ptr [ECX] */
    c->eip = 0x60a42abu; recomp_jump(c, 0x60a42adu); return;
}

void fn_060a42ad(X86 *RECOMP_CTX c) {
    {   /* 060a42ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a42adu; recomp_jump(c, 0x60a42aeu); return;
}

void fn_060a42ae(X86 *RECOMP_CTX c) {
    {   /* 060a42ae CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a42b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a42aeu; recomp_jump(c, 0x60a42b1u); return;
}

void fn_060a42b1(X86 *RECOMP_CTX c) {
    {   /* 060a42b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a42b1u; recomp_jump(c, 0x60a42b2u); return;
}

void fn_060a42b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x34u);  /* 060a42b2 LEA ECX,dword ptr [EBX + 0x34] */
    c->eip = 0x60a42b2u; recomp_jump(c, 0x60a42b5u); return;
}

void fn_060a42b5(X86 *RECOMP_CTX c) {
    {   /* 060a42b5 CALL 0x6071d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a42bau);
        recomp_call(c, 0x6071d40u);
    }
    c->eip = 0x60a42b5u; recomp_jump(c, 0x60a42bau); return;
}

void fn_060a42ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a42ba LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a42bau; recomp_jump(c, 0x60a42bdu); return;
}

void fn_060a42bd(X86 *RECOMP_CTX c) {
    {   /* 060a42bd CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a42c2u);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x60a42bdu; recomp_jump(c, 0x60a42c2u); return;
}

void fn_060a42c2(X86 *RECOMP_CTX c) {
    {   /* 060a42c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a42c2u; recomp_jump(c, 0x60a42c3u); return;
}

void fn_060a42c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a42c3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a42c3u; recomp_jump(c, 0x60a42c6u); return;
}

void fn_060a42c6(X86 *RECOMP_CTX c) {
    {   /* 060a42c6 CALL 0x609d960 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a42cbu);
        recomp_call(c, 0x609d960u);
    }
    c->eip = 0x60a42c6u; recomp_jump(c, 0x60a42cbu); return;
}

void fn_060a42cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a42cb LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a42cbu; recomp_jump(c, 0x60a42ceu); return;
}

void fn_060a42ce(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[3] + 0x38u);  /* 060a42ce LEA ESI,dword ptr [EBX + 0x38] */
    c->eip = 0x60a42ceu; recomp_jump(c, 0x60a42d1u); return;
}

void fn_060a42d1(X86 *RECOMP_CTX c) {
    {   /* 060a42d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a42d1u; recomp_jump(c, 0x60a42d2u); return;
}

void fn_060a42d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a42d2 MOV ECX,ESI */
    c->eip = 0x60a42d2u; recomp_jump(c, 0x60a42d4u); return;
}

void fn_060a42d4(X86 *RECOMP_CTX c) {
    {   /* 060a42d4 CALL 0x609db50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a42d9u);
        recomp_call(c, 0x609db50u);
    }
    c->eip = 0x60a42d4u; recomp_jump(c, 0x60a42d9u); return;
}

void fn_060a42d9(X86 *RECOMP_CTX c) {
    {   /* 060a42d9 CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a42d9u; recomp_jump(c, 0x60a42e0u); return;
}

void fn_060a42e0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a42e0u; recomp_jump(c, 0x60a446au); return; }  /* 060a42e0 JE 0x60a446a */
    c->eip = 0x60a42e0u; recomp_jump(c, 0x60a42e6u); return;
}

void fn_060a42e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a42e6 MOV ECX,ESI */
    c->eip = 0x60a42e6u; recomp_jump(c, 0x60a42e8u); return;
}

void fn_060a42e8(X86 *RECOMP_CTX c) {
    {   /* 060a42e8 CALL 0x609da80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a42edu);
        recomp_call(c, 0x609da80u);
    }
    c->eip = 0x60a42e8u; recomp_jump(c, 0x60a42edu); return;
}

void fn_060a42ed(X86 *RECOMP_CTX c) {
    {   /* 060a42ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a42edu; recomp_jump(c, 0x60a42eeu); return;
}

void fn_060a42ee(X86 *RECOMP_CTX c) {
    {   /* 060a42ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a42eeu; recomp_jump(c, 0x60a42efu); return;
}

void fn_060a42ef(X86 *RECOMP_CTX c) {
    {   /* 060a42ef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a42efu; recomp_jump(c, 0x60a42f0u); return;
}

void fn_060a42f0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a42f0 MOV ESP,EBP */
    c->eip = 0x60a42f0u; recomp_jump(c, 0x60a42f2u); return;
}

void fn_060a42f2(X86 *RECOMP_CTX c) {
    {   /* 060a42f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a42f2u; recomp_jump(c, 0x60a42f3u); return;
}

void fn_060a42f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a42f3 RET 0xc */
}

void fn_060a42f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a42f6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a42f6u; recomp_jump(c, 0x60a42f9u); return;
}

void fn_060a42f9(X86 *RECOMP_CTX c) {
    {   /* 060a42f9 CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a42feu);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x60a42f9u; recomp_jump(c, 0x60a42feu); return;
}

void fn_060a42fe(X86 *RECOMP_CTX c) {
    {   /* 060a42fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a42feu; recomp_jump(c, 0x60a42ffu); return;
}

void fn_060a42ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a42ff LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a42ffu; recomp_jump(c, 0x60a4302u); return;
}

void fn_060a4302(X86 *RECOMP_CTX c) {
    {   /* 060a4302 CALL 0x609d960 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4307u);
        recomp_call(c, 0x609d960u);
    }
    c->eip = 0x60a4302u; recomp_jump(c, 0x60a4307u); return;
}

void fn_060a4307(X86 *RECOMP_CTX c) {
    {   /* 060a4307 CMP dword ptr [EBX + 0x4],0x10 */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    c->eip = 0x60a4307u; recomp_jump(c, 0x60a430bu); return;
}

void fn_060a430b(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[3] + 0xcu);  /* 060a430b LEA ESI,dword ptr [EBX + 0xc] */
    c->eip = 0x60a430bu; recomp_jump(c, 0x60a430eu); return;
}

void fn_060a430e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a430e MOV ECX,ESI */
    c->eip = 0x60a430eu; recomp_jump(c, 0x60a4310u); return;
}

void fn_060a4310(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a4310u; recomp_jump(c, 0x60a432cu); return; }  /* 060a4310 JNE 0x60a432c */
    c->eip = 0x60a4310u; recomp_jump(c, 0x60a4312u); return;
}

void fn_060a4312(X86 *RECOMP_CTX c) {
    {   /* 060a4312 CALL 0x609d820 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4317u);
        recomp_call(c, 0x609d820u);
    }
    c->eip = 0x60a4312u; recomp_jump(c, 0x60a4317u); return;
}

void fn_060a4317(X86 *RECOMP_CTX c) {
    {   /* 060a4317 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4317u; recomp_jump(c, 0x60a4319u); return;
}

void fn_060a4319(X86 *RECOMP_CTX c) {
    {   /* 060a4319 PUSH 0x43000000 */
        uint32_t v_ = 0x43000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4319u; recomp_jump(c, 0x60a431eu); return;
}

void fn_060a431e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a431e MOV ECX,ESI */
    c->eip = 0x60a431eu; recomp_jump(c, 0x60a4320u); return;
}

void fn_060a4320(X86 *RECOMP_CTX c) {
    {   /* 060a4320 CALL 0x609d850 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4325u);
        recomp_call(c, 0x609d850u);
    }
    c->eip = 0x60a4320u; recomp_jump(c, 0x60a4325u); return;
}

void fn_060a4325(X86 *RECOMP_CTX c) {
    {   /* 060a4325 PUSH 0x3c000000 */
        uint32_t v_ = 0x3c000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4325u; recomp_jump(c, 0x60a432au); return;
}

void fn_060a432a(X86 *RECOMP_CTX c) {
    c->eip = 0x60a432au; recomp_jump(c, 0x60a4347u); return;  /* 060a432a JMP 0x60a4347 */
}

void fn_060a432c(X86 *RECOMP_CTX c) {
    {   /* 060a432c CALL 0x609d820 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4331u);
        recomp_call(c, 0x609d820u);
    }
    c->eip = 0x60a432cu; recomp_jump(c, 0x60a4331u); return;
}

void fn_060a4331(X86 *RECOMP_CTX c) {
    {   /* 060a4331 PUSH 0x42000000 */
        uint32_t v_ = 0x42000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4331u; recomp_jump(c, 0x60a4336u); return;
}

void fn_060a4336(X86 *RECOMP_CTX c) {
    {   /* 060a4336 PUSH 0x42000000 */
        uint32_t v_ = 0x42000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4336u; recomp_jump(c, 0x60a433bu); return;
}

void fn_060a433b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a433b MOV ECX,ESI */
    c->eip = 0x60a433bu; recomp_jump(c, 0x60a433du); return;
}

void fn_060a433d(X86 *RECOMP_CTX c) {
    {   /* 060a433d CALL 0x609d850 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4342u);
        recomp_call(c, 0x609d850u);
    }
    c->eip = 0x60a433du; recomp_jump(c, 0x60a4342u); return;
}

void fn_060a4342(X86 *RECOMP_CTX c) {
    {   /* 060a4342 PUSH 0x3b000000 */
        uint32_t v_ = 0x3b000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4342u; recomp_jump(c, 0x60a4347u); return;
}

void fn_060a4347(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a4347 MOV ECX,ESI */
    c->eip = 0x60a4347u; recomp_jump(c, 0x60a4349u); return;
}

void fn_060a4349(X86 *RECOMP_CTX c) {
    {   /* 060a4349 CALL 0x609d880 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a434eu);
        recomp_call(c, 0x609d880u);
    }
    c->eip = 0x60a4349u; recomp_jump(c, 0x60a434eu); return;
}

void fn_060a434e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060a434e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60a434eu; recomp_jump(c, 0x60a4351u); return;
}

void fn_060a4351(X86 *RECOMP_CTX c) {
    {   /* 060a4351 CALL 0x609e5f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4356u);
        recomp_call(c, 0x609e5f0u);
    }
    c->eip = 0x60a4351u; recomp_jump(c, 0x60a4356u); return;
}

void fn_060a4356(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060a4356 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a4356u; recomp_jump(c, 0x60a4359u); return;
}

void fn_060a4359(X86 *RECOMP_CTX c) {
    {   /* 060a4359 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4359u; recomp_jump(c, 0x60a435au); return;
}

void fn_060a435a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060a435a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60a435au; recomp_jump(c, 0x60a435du); return;
}

void fn_060a435d(X86 *RECOMP_CTX c) {
    {   /* 060a435d CALL 0x609db50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4362u);
        recomp_call(c, 0x609db50u);
    }
    c->eip = 0x60a435du; recomp_jump(c, 0x60a4362u); return;
}

void fn_060a4362(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060a4362 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x60a4362u; recomp_jump(c, 0x60a4365u); return;
}

void fn_060a4365(X86 *RECOMP_CTX c) {
    {   /* 060a4365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4365u; recomp_jump(c, 0x60a4366u); return;
}

void fn_060a4366(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a4366 MOV ECX,ESI */
    c->eip = 0x60a4366u; recomp_jump(c, 0x60a4368u); return;
}

void fn_060a4368(X86 *RECOMP_CTX c) {
    {   /* 060a4368 CALL 0x609e620 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a436du);
        recomp_call(c, 0x609e620u);
    }
    c->eip = 0x60a4368u; recomp_jump(c, 0x60a436du); return;
}

void fn_060a436d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a436d MOV ECX,EDI */
    c->eip = 0x60a436du; recomp_jump(c, 0x60a436fu); return;
}

void fn_060a436f(X86 *RECOMP_CTX c) {
    {   /* 060a436f CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4374u);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a436fu; recomp_jump(c, 0x60a4374u); return;
}

void fn_060a4374(X86 *RECOMP_CTX c) {
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 060a4374 MOVZX ESI,AL */
    c->eip = 0x60a4374u; recomp_jump(c, 0x60a4377u); return;
}

void fn_060a4377(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x24u);  /* 060a4377 LEA ECX,dword ptr [EBX + 0x24] */
    c->eip = 0x60a4377u; recomp_jump(c, 0x60a437au); return;
}

void fn_060a437a(X86 *RECOMP_CTX c) {
    {   /* 060a437a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a437au; recomp_jump(c, 0x60a437bu); return;
}

void fn_060a437b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 060a437b MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x60a437bu; recomp_jump(c, 0x60a437eu); return;
}

void fn_060a437e(X86 *RECOMP_CTX c) {
    {   /* 060a437e CALL 0x60723f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4383u);
        recomp_call(c, 0x60723f0u);
    }
    c->eip = 0x60a437eu; recomp_jump(c, 0x60a4383u); return;
}

void fn_060a4383(X86 *RECOMP_CTX c) {
    {   /* 060a4383 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4383u; recomp_jump(c, 0x60a4385u); return;
}

void fn_060a4385(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a4385u; recomp_jump(c, 0x60a43bau); return; }  /* 060a4385 JLE 0x60a43ba */
    c->eip = 0x60a4385u; recomp_jump(c, 0x60a4387u); return;
}

void fn_060a4387(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 060a4387 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x60a4387u; recomp_jump(c, 0x60a438eu); return;
}

void fn_060a438e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 060a438e MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x60a438eu; recomp_jump(c, 0x60a4391u); return;
}

void fn_060a4391(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x24u));  /* 060a4391 MOV ESI,dword ptr [EBX + 0x24] */
    c->eip = 0x60a4391u; recomp_jump(c, 0x60a4394u); return;
}

void fn_060a4394(X86 *RECOMP_CTX c) {
    {   /* 060a4394 ADD ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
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
    c->eip = 0x60a4394u; recomp_jump(c, 0x60a4397u); return;
}

void fn_060a4397(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a4397 MOV ECX,EDI */
    c->eip = 0x60a4397u; recomp_jump(c, 0x60a4399u); return;
}

void fn_060a4399(X86 *RECOMP_CTX c) {
    {   /* 060a4399 CALL 0x609d440 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a439eu);
        recomp_call(c, 0x609d440u);
    }
    c->eip = 0x60a4399u; recomp_jump(c, 0x60a439eu); return;
}

void fn_060a439e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060a439e MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a439eu; recomp_jump(c, 0x60a43a1u); return;
}

void fn_060a43a1(X86 *RECOMP_CTX c) {
    {   /* 060a43a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a43a1u; recomp_jump(c, 0x60a43a2u); return;
}

void fn_060a43a2(X86 *RECOMP_CTX c) {
    {   /* 060a43a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a43a2u; recomp_jump(c, 0x60a43a3u); return;
}

void fn_060a43a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1u);  /* 060a43a3 LEA ECX,dword ptr [ESI + 0x1] */
    c->eip = 0x60a43a3u; recomp_jump(c, 0x60a43a6u); return;
}

void fn_060a43a6(X86 *RECOMP_CTX c) {
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 060a43a6 MOV byte ptr [ESI],AL */
    c->eip = 0x60a43a6u; recomp_jump(c, 0x60a43a8u); return;
}

void fn_060a43a8(X86 *RECOMP_CTX c) {
    {   /* 060a43a8 CALL 0x609e7b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a43adu);
        recomp_call(c, 0x609e7b0u);
    }
    c->eip = 0x60a43a8u; recomp_jump(c, 0x60a43adu); return;
}

void fn_060a43ad(X86 *RECOMP_CTX c) {
    {   /* 060a43ad ADD dword ptr [EBP + 0x8],0x5 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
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
    c->eip = 0x60a43adu; recomp_jump(c, 0x60a43b1u); return;
}

void fn_060a43b1(X86 *RECOMP_CTX c) {
    {   /* 060a43b1 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x60a43b1u; recomp_jump(c, 0x60a43b5u); return;
}

void fn_060a43b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a43b5u; recomp_jump(c, 0x60a4391u); return; }  /* 060a43b5 JNE 0x60a4391 */
    c->eip = 0x60a43b5u; recomp_jump(c, 0x60a43b7u); return;
}

void fn_060a43b7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 060a43b7 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x60a43b7u; recomp_jump(c, 0x60a43bau); return;
}

void fn_060a43ba(X86 *RECOMP_CTX c) {
    {   /* 060a43ba CMP byte ptr [0x60f8c87],0x0 */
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
    c->eip = 0x60a43bau; recomp_jump(c, 0x60a43c1u); return;
}

void fn_060a43c1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a43c1u; recomp_jump(c, 0x60a43d1u); return; }  /* 060a43c1 JE 0x60a43d1 */
    c->eip = 0x60a43c1u; recomp_jump(c, 0x60a43c3u); return;
}

void fn_060a43c3(X86 *RECOMP_CTX c) {
    {   /* 060a43c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a43c3u; recomp_jump(c, 0x60a43c4u); return;
}

void fn_060a43c4(X86 *RECOMP_CTX c) {
    {   /* 060a43c4 PUSH 0x60e3138 */
        uint32_t v_ = 0x60e3138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a43c4u; recomp_jump(c, 0x60a43c9u); return;
}

void fn_060a43c9(X86 *RECOMP_CTX c) {
    {   /* 060a43c9 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a43ceu);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a43c9u; recomp_jump(c, 0x60a43ceu); return;
}

void fn_060a43ce(X86 *RECOMP_CTX c) {
    {   /* 060a43ce ADD ESP,0x8 */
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
    c->eip = 0x60a43ceu; recomp_jump(c, 0x60a43d1u); return;
}

void fn_060a43d1(X86 *RECOMP_CTX c) {
    {   /* 060a43d1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a43d1u; recomp_jump(c, 0x60a43d3u); return;
}

void fn_060a43d3(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60a43d3u; recomp_jump(c, 0x60a43deu); return; }  /* 060a43d3 JLE 0x60a43de */
    c->eip = 0x60a43d3u; recomp_jump(c, 0x60a43d5u); return;
}

void fn_060a43d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x24u));  /* 060a43d5 MOV EDX,dword ptr [EBX + 0x24] */
    c->eip = 0x60a43d5u; recomp_jump(c, 0x60a43d8u); return;
}

void fn_060a43d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x1u));  /* 060a43d8 MOV EAX,dword ptr [EDX + 0x1] */
    c->eip = 0x60a43d8u; recomp_jump(c, 0x60a43dbu); return;
}

void fn_060a43db(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 060a43db MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x60a43dbu; recomp_jump(c, 0x60a43deu); return;
}

void fn_060a43de(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060a43de MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60a43deu; recomp_jump(c, 0x60a43e1u); return;
}

void fn_060a43e1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060a43e1 MOV EDX,dword ptr [EDI] */
    c->eip = 0x60a43e1u; recomp_jump(c, 0x60a43e3u); return;
}

void fn_060a43e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a43e3 MOV ECX,EDI */
    c->eip = 0x60a43e3u; recomp_jump(c, 0x60a43e5u); return;
}

void fn_060a43e5(X86 *RECOMP_CTX c) {
    {   /* 060a43e5 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60a43ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a43e5u; recomp_jump(c, 0x60a43ebu); return;
}

void fn_060a43eb(X86 *RECOMP_CTX c) {
    {   /* 060a43eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a43ebu; recomp_jump(c, 0x60a43edu); return;
}

void fn_060a43ed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a43edu; recomp_jump(c, 0x60a4425u); return; }  /* 060a43ed JNE 0x60a4425 */
    c->eip = 0x60a43edu; recomp_jump(c, 0x60a43efu); return;
}

void fn_060a43ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a43ef MOV ECX,EBX */
    c->eip = 0x60a43efu; recomp_jump(c, 0x60a43f1u); return;
}

void fn_060a43f1(X86 *RECOMP_CTX c) {
    {   /* 060a43f1 CALL 0x60a3fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a43f6u);
        recomp_call(c, 0x60a3fb0u);
    }
    c->eip = 0x60a43f1u; recomp_jump(c, 0x60a43f6u); return;
}

void fn_060a43f6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a43f6 MOV ESI,EAX */
    c->eip = 0x60a43f6u; recomp_jump(c, 0x60a43f8u); return;
}

void fn_060a43f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 060a43f8 MOV EAX,dword ptr [EBX + 0x30] */
    c->eip = 0x60a43f8u; recomp_jump(c, 0x60a43fbu); return;
}

void fn_060a43fb(X86 *RECOMP_CTX c) {
    {   /* 060a43fb CMP ESI,EAX */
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
    c->eip = 0x60a43fbu; recomp_jump(c, 0x60a43fdu); return;
}

void fn_060a43fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a43fdu; recomp_jump(c, 0x60a445cu); return; }  /* 060a43fd JE 0x60a445c */
    c->eip = 0x60a43fdu; recomp_jump(c, 0x60a43ffu); return;
}

void fn_060a43ff(X86 *RECOMP_CTX c) {
    {   /* 060a43ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a43ffu; recomp_jump(c, 0x60a4401u); return;
}

void fn_060a4401(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4401u; recomp_jump(c, 0x60a4412u); return; }  /* 060a4401 JE 0x60a4412 */
    c->eip = 0x60a4401u; recomp_jump(c, 0x60a4403u); return;
}

void fn_060a4403(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a4403 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a4403u; recomp_jump(c, 0x60a4406u); return;
}

void fn_060a4406(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060a4406 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60a4406u; recomp_jump(c, 0x60a4409u); return;
}

void fn_060a4409(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 060a4409 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x60a4409u; recomp_jump(c, 0x60a440du); return;
}

void fn_060a440d(X86 *RECOMP_CTX c) {
    {   /* 060a440d CALL 0x606f2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4412u);
        recomp_call(c, 0x606f2a0u);
    }
    c->eip = 0x60a440du; recomp_jump(c, 0x60a4412u); return;
}

void fn_060a4412(X86 *RECOMP_CTX c) {
    {   /* 060a4412 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4412u; recomp_jump(c, 0x60a4414u); return;
}

void fn_060a4414(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x30u), (uint32_t)(c->r[6]));  /* 060a4414 MOV dword ptr [EBX + 0x30],ESI */
    c->eip = 0x60a4414u; recomp_jump(c, 0x60a4417u); return;
}

void fn_060a4417(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4417u; recomp_jump(c, 0x60a445cu); return; }  /* 060a4417 JE 0x60a445c */
    c->eip = 0x60a4417u; recomp_jump(c, 0x60a4419u); return;
}

void fn_060a4419(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a4419 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a4419u; recomp_jump(c, 0x60a441cu); return;
}

void fn_060a441c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a441c MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a441cu; recomp_jump(c, 0x60a441fu); return;
}

void fn_060a441f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[6] + 0x4u);  /* 060a441f LEA ECX,dword ptr [ECX + ESI*0x1 + 0x4] */
    c->eip = 0x60a441fu; recomp_jump(c, 0x60a4423u); return;
}

void fn_060a4423(X86 *RECOMP_CTX c) {
    c->eip = 0x60a4423u; recomp_jump(c, 0x60a4457u); return;  /* 060a4423 JMP 0x60a4457 */
}

void fn_060a4425(X86 *RECOMP_CTX c) {
    {   /* 060a4425 CALL 0x609a9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a442au);
        recomp_call(c, 0x609a9d0u);
    }
    c->eip = 0x60a4425u; recomp_jump(c, 0x60a442au); return;
}

void fn_060a442a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a442a MOV ESI,EAX */
    c->eip = 0x60a442au; recomp_jump(c, 0x60a442cu); return;
}

void fn_060a442c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 060a442c MOV EAX,dword ptr [EBX + 0x30] */
    c->eip = 0x60a442cu; recomp_jump(c, 0x60a442fu); return;
}

void fn_060a442f(X86 *RECOMP_CTX c) {
    {   /* 060a442f CMP ESI,EAX */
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
    c->eip = 0x60a442fu; recomp_jump(c, 0x60a4431u); return;
}

void fn_060a4431(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4431u; recomp_jump(c, 0x60a445cu); return; }  /* 060a4431 JE 0x60a445c */
    c->eip = 0x60a4431u; recomp_jump(c, 0x60a4433u); return;
}

void fn_060a4433(X86 *RECOMP_CTX c) {
    {   /* 060a4433 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4433u; recomp_jump(c, 0x60a4435u); return;
}

void fn_060a4435(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4435u; recomp_jump(c, 0x60a4446u); return; }  /* 060a4435 JE 0x60a4446 */
    c->eip = 0x60a4435u; recomp_jump(c, 0x60a4437u); return;
}

void fn_060a4437(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 060a4437 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a4437u; recomp_jump(c, 0x60a443au); return;
}

void fn_060a443a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 060a443a MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x60a443au; recomp_jump(c, 0x60a443du); return;
}

void fn_060a443d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[0] + 0x4u);  /* 060a443d LEA ECX,dword ptr [ECX + EAX*0x1 + 0x4] */
    c->eip = 0x60a443du; recomp_jump(c, 0x60a4441u); return;
}

void fn_060a4441(X86 *RECOMP_CTX c) {
    {   /* 060a4441 CALL 0x606f2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4446u);
        recomp_call(c, 0x606f2a0u);
    }
    c->eip = 0x60a4441u; recomp_jump(c, 0x60a4446u); return;
}

void fn_060a4446(X86 *RECOMP_CTX c) {
    {   /* 060a4446 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4446u; recomp_jump(c, 0x60a4448u); return;
}

void fn_060a4448(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x30u), (uint32_t)(c->r[6]));  /* 060a4448 MOV dword ptr [EBX + 0x30],ESI */
    c->eip = 0x60a4448u; recomp_jump(c, 0x60a444bu); return;
}

void fn_060a444b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a444bu; recomp_jump(c, 0x60a445cu); return; }  /* 060a444b JE 0x60a445c */
    c->eip = 0x60a444bu; recomp_jump(c, 0x60a444du); return;
}

void fn_060a444d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 060a444d MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a444du; recomp_jump(c, 0x60a4450u); return;
}

void fn_060a4450(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 060a4450 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x60a4450u; recomp_jump(c, 0x60a4453u); return;
}

void fn_060a4453(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[6] + 0x4u);  /* 060a4453 LEA ECX,dword ptr [EAX + ESI*0x1 + 0x4] */
    c->eip = 0x60a4453u; recomp_jump(c, 0x60a4457u); return;
}

void fn_060a4457(X86 *RECOMP_CTX c) {
    {   /* 060a4457 CALL 0x606f290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a445cu);
        recomp_call(c, 0x606f290u);
    }
    c->eip = 0x60a4457u; recomp_jump(c, 0x60a445cu); return;
}

void fn_060a445c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 060a445c MOV EAX,dword ptr [EBX + 0x30] */
    c->eip = 0x60a445cu; recomp_jump(c, 0x60a445fu); return;
}

void fn_060a445f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060a445f MOV EDX,dword ptr [EDI] */
    c->eip = 0x60a445fu; recomp_jump(c, 0x60a4461u); return;
}

void fn_060a4461(X86 *RECOMP_CTX c) {
    {   /* 060a4461 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4461u; recomp_jump(c, 0x60a4462u); return;
}

void fn_060a4462(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a4462 MOV ECX,EDI */
    c->eip = 0x60a4462u; recomp_jump(c, 0x60a4464u); return;
}

void fn_060a4464(X86 *RECOMP_CTX c) {
    {   /* 060a4464 CALL dword ptr [EDX + 0x88] */
        uint32_t t_ = rd32((c->r[2] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a446au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a4464u; recomp_jump(c, 0x60a446au); return;
}

void fn_060a446a(X86 *RECOMP_CTX c) {
    {   /* 060a446a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a446au; recomp_jump(c, 0x60a446bu); return;
}

void fn_060a446b(X86 *RECOMP_CTX c) {
    {   /* 060a446b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a446bu; recomp_jump(c, 0x60a446cu); return;
}

void fn_060a446c(X86 *RECOMP_CTX c) {
    {   /* 060a446c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a446cu; recomp_jump(c, 0x60a446du); return;
}

void fn_060a446d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a446d MOV ESP,EBP */
    c->eip = 0x60a446du; recomp_jump(c, 0x60a446fu); return;
}

void fn_060a446f(X86 *RECOMP_CTX c) {
    {   /* 060a446f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a446fu; recomp_jump(c, 0x60a4470u); return;
}

void fn_060a4470(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a4470 RET 0xc */
}

void fn_060a4520(X86 *RECOMP_CTX c) {
    {   /* 060a4520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4520u; recomp_jump(c, 0x60a4521u); return;
}

void fn_060a4521(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a4521 MOV EBP,ESP */
    c->eip = 0x60a4521u; recomp_jump(c, 0x60a4523u); return;
}

void fn_060a4523(X86 *RECOMP_CTX c) {
    {   /* 060a4523 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4523u; recomp_jump(c, 0x60a4524u); return;
}

void fn_060a4524(X86 *RECOMP_CTX c) {
    {   /* 060a4524 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4524u; recomp_jump(c, 0x60a4525u); return;
}

void fn_060a4525(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060a4525 MOV EDI,ECX */
    c->eip = 0x60a4525u; recomp_jump(c, 0x60a4527u); return;
}

void fn_060a4527(X86 *RECOMP_CTX c) {
    {   /* 060a4527 CALL 0x60a3fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a452cu);
        recomp_call(c, 0x60a3fb0u);
    }
    c->eip = 0x60a4527u; recomp_jump(c, 0x60a452cu); return;
}

void fn_060a452c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a452c MOV ESI,EAX */
    c->eip = 0x60a452cu; recomp_jump(c, 0x60a452eu); return;
}

void fn_060a452e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 060a452e MOV EAX,dword ptr [EDI + 0x30] */
    c->eip = 0x60a452eu; recomp_jump(c, 0x60a4531u); return;
}

void fn_060a4531(X86 *RECOMP_CTX c) {
    {   /* 060a4531 CMP ESI,EAX */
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
    c->eip = 0x60a4531u; recomp_jump(c, 0x60a4533u); return;
}

void fn_060a4533(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4533u; recomp_jump(c, 0x60a455eu); return; }  /* 060a4533 JE 0x60a455e */
    c->eip = 0x60a4533u; recomp_jump(c, 0x60a4535u); return;
}

void fn_060a4535(X86 *RECOMP_CTX c) {
    {   /* 060a4535 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4535u; recomp_jump(c, 0x60a4537u); return;
}

void fn_060a4537(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a4537u; recomp_jump(c, 0x60a4548u); return; }  /* 060a4537 JE 0x60a4548 */
    c->eip = 0x60a4537u; recomp_jump(c, 0x60a4539u); return;
}

void fn_060a4539(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a4539 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a4539u; recomp_jump(c, 0x60a453cu); return;
}

void fn_060a453c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060a453c MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60a453cu; recomp_jump(c, 0x60a453fu); return;
}

void fn_060a453f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 060a453f LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x60a453fu; recomp_jump(c, 0x60a4543u); return;
}

void fn_060a4543(X86 *RECOMP_CTX c) {
    {   /* 060a4543 CALL 0x606f2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a4548u);
        recomp_call(c, 0x606f2a0u);
    }
    c->eip = 0x60a4543u; recomp_jump(c, 0x60a4548u); return;
}

void fn_060a4548(X86 *RECOMP_CTX c) {
    {   /* 060a4548 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a4548u; recomp_jump(c, 0x60a454au); return;
}

void fn_060a454a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x30u), (uint32_t)(c->r[6]));  /* 060a454a MOV dword ptr [EDI + 0x30],ESI */
    c->eip = 0x60a454au; recomp_jump(c, 0x60a454du); return;
}

void fn_060a454d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a454du; recomp_jump(c, 0x60a455eu); return; }  /* 060a454d JE 0x60a455e */
    c->eip = 0x60a454du; recomp_jump(c, 0x60a454fu); return;
}

void fn_060a454f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a454f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a454fu; recomp_jump(c, 0x60a4552u); return;
}

void fn_060a4552(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a4552 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a4552u; recomp_jump(c, 0x60a4555u); return;
}

void fn_060a4555(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[6] + 0x4u);  /* 060a4555 LEA ECX,dword ptr [ECX + ESI*0x1 + 0x4] */
    c->eip = 0x60a4555u; recomp_jump(c, 0x60a4559u); return;
}

void fn_060a4559(X86 *RECOMP_CTX c) {
    {   /* 060a4559 CALL 0x606f290 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a455eu);
        recomp_call(c, 0x606f290u);
    }
    c->eip = 0x60a4559u; recomp_jump(c, 0x60a455eu); return;
}

void fn_060a455e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a455e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a455eu; recomp_jump(c, 0x60a4561u); return;
}

void fn_060a4561(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 060a4561 MOV EAX,dword ptr [EDI + 0x30] */
    c->eip = 0x60a4561u; recomp_jump(c, 0x60a4564u); return;
}

void fn_060a4564(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a4564 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a4564u; recomp_jump(c, 0x60a4566u); return;
}

void fn_060a4566(X86 *RECOMP_CTX c) {
    {   /* 060a4566 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4566u; recomp_jump(c, 0x60a4567u); return;
}

void fn_060a4567(X86 *RECOMP_CTX c) {
    {   /* 060a4567 CALL dword ptr [EDX + 0x88] */
        uint32_t t_ = rd32((c->r[2] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a456du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a4567u; recomp_jump(c, 0x60a456du); return;
}

void fn_060a456d(X86 *RECOMP_CTX c) {
    {   /* 060a456d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a456du; recomp_jump(c, 0x60a456eu); return;
}

void fn_060a456e(X86 *RECOMP_CTX c) {
    {   /* 060a456e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a456eu; recomp_jump(c, 0x60a456fu); return;
}

void fn_060a456f(X86 *RECOMP_CTX c) {
    {   /* 060a456f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a456fu; recomp_jump(c, 0x60a4570u); return;
}

void fn_060a4570(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a4570 RET 0x4 */
}

void fn_060a4960(X86 *RECOMP_CTX c) {
    {   /* 060a4960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a4960u; recomp_jump(c, 0x60a4961u); return;
}

void fn_060a4961(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a4961 MOV EBP,ESP */
    c->eip = 0x60a4961u; recomp_jump(c, 0x60a4963u); return;
}

void fn_060a4963(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060a4963 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a4963u; recomp_jump(c, 0x60a4966u); return;
}

void fn_060a4966(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 060a4966 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x60a4966u; recomp_jump(c, 0x60a4969u); return;
}

void fn_060a4969(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a4969 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a4969u; recomp_jump(c, 0x60a496cu); return;
}

void fn_060a496c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x8u));  /* 060a496c MOV EDX,dword ptr [EDX + 0x8] */
    c->eip = 0x60a496cu; recomp_jump(c, 0x60a496fu); return;
}

void fn_060a496f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 060a496f MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x60a496fu; recomp_jump(c, 0x60a4972u); return;
}

void fn_060a4972(X86 *RECOMP_CTX c) {
    {   /* 060a4972 SUB EAX,dword ptr [EDX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x8u));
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
    c->eip = 0x60a4972u; recomp_jump(c, 0x60a4975u); return;
}

void fn_060a4975(X86 *RECOMP_CTX c) {
    {   /* 060a4975 SUB EAX,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x4u));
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
    c->eip = 0x60a4975u; recomp_jump(c, 0x60a4978u); return;
}

void fn_060a4978(X86 *RECOMP_CTX c) {
    {   /* 060a4978 ADD EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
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
    c->eip = 0x60a4978u; recomp_jump(c, 0x60a497bu); return;
}

void fn_060a497b(X86 *RECOMP_CTX c) {
    {   /* 060a497b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a497bu; recomp_jump(c, 0x60a497cu); return;
}

void fn_060a497c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a497c RET */
}

void fn_060a5830(X86 *RECOMP_CTX c) {
    {   /* 060a5830 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a5830u; recomp_jump(c, 0x60a5831u); return;
}

void fn_060a5831(X86 *RECOMP_CTX c) {
    {   /* 060a5831 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a5831u; recomp_jump(c, 0x60a5832u); return;
}

void fn_060a5832(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a5832 MOV ESI,ECX */
    c->eip = 0x60a5832u; recomp_jump(c, 0x60a5834u); return;
}

void fn_060a5834(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a5834 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a5834u; recomp_jump(c, 0x60a5836u); return;
}

void fn_060a5836(X86 *RECOMP_CTX c) {
    {   /* 060a5836 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a5836u; recomp_jump(c, 0x60a5838u); return;
}

void fn_060a5838(X86 *RECOMP_CTX c) {
    {   /* 060a5838 CMP EAX,EBX */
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
    c->eip = 0x60a5838u; recomp_jump(c, 0x60a583au); return;
}

void fn_060a583a(X86 *RECOMP_CTX c) {
    {   /* 060a583a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a583au; recomp_jump(c, 0x60a583bu); return;
}

void fn_060a583b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 060a583b MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x60a583bu; recomp_jump(c, 0x60a583eu); return;
}

void fn_060a583e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 060a583e MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x60a583eu; recomp_jump(c, 0x60a5841u); return;
}

void fn_060a5841(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 060a5841 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x60a5841u; recomp_jump(c, 0x60a5844u); return;
}

void fn_060a5844(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a5844u; recomp_jump(c, 0x60a584fu); return; }  /* 060a5844 JE 0x60a584f */
    c->eip = 0x60a5844u; recomp_jump(c, 0x60a5846u); return;
}

void fn_060a5846(X86 *RECOMP_CTX c) {
    {   /* 060a5846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a5846u; recomp_jump(c, 0x60a5847u); return;
}

void fn_060a5847(X86 *RECOMP_CTX c) {
    {   /* 060a5847 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a584cu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a5847u; recomp_jump(c, 0x60a584cu); return;
}

void fn_060a584c(X86 *RECOMP_CTX c) {
    {   /* 060a584c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a584cu; recomp_jump(c, 0x60a584fu); return;
}

void fn_060a584f(X86 *RECOMP_CTX c) {
    {   /* 060a584f CMP EDI,EBX */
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
    c->eip = 0x60a584fu; recomp_jump(c, 0x60a5851u); return;
}

void fn_060a5851(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 060a5851 MOV dword ptr [ESI],EBX */
    c->eip = 0x60a5851u; recomp_jump(c, 0x60a5853u); return;
}

void fn_060a5853(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60a5853u; recomp_jump(c, 0x60a586eu); return; }  /* 060a5853 JGE 0x60a586e */
    c->eip = 0x60a5853u; recomp_jump(c, 0x60a5855u); return;
}

void fn_060a5855(X86 *RECOMP_CTX c) {
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 060a5855 SHL EDI,0x4 */
    c->eip = 0x60a5855u; recomp_jump(c, 0x60a5858u); return;
}

void fn_060a5858(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a5858 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a5858u; recomp_jump(c, 0x60a585au); return;
}

void fn_060a585a(X86 *RECOMP_CTX c) {
    {   /* 060a585a ADD EAX,EDI */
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
    c->eip = 0x60a585au; recomp_jump(c, 0x60a585cu); return;
}

void fn_060a585c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a585cu; recomp_jump(c, 0x60a5869u); return; }  /* 060a585c JE 0x60a5869 */
    c->eip = 0x60a585cu; recomp_jump(c, 0x60a585eu); return;
}

void fn_060a585e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 060a585e MOV dword ptr [EAX],EBX */
    c->eip = 0x60a585eu; recomp_jump(c, 0x60a5860u); return;
}

void fn_060a5860(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 060a5860 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x60a5860u; recomp_jump(c, 0x60a5863u); return;
}

void fn_060a5863(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 060a5863 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x60a5863u; recomp_jump(c, 0x60a5866u); return;
}

void fn_060a5866(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 060a5866 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x60a5866u; recomp_jump(c, 0x60a5869u); return;
}

void fn_060a5869(X86 *RECOMP_CTX c) {
    {   /* 060a5869 ADD EDI,0x10 */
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
    c->eip = 0x60a5869u; recomp_jump(c, 0x60a586cu); return;
}

void fn_060a586c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x60a586cu; recomp_jump(c, 0x60a5858u); return; }  /* 060a586c JS 0x60a5858 */
    c->eip = 0x60a586cu; recomp_jump(c, 0x60a586eu); return;
}

void fn_060a586e(X86 *RECOMP_CTX c) {
    {   /* 060a586e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a586eu; recomp_jump(c, 0x60a586fu); return;
}

void fn_060a586f(X86 *RECOMP_CTX c) {
    {   /* 060a586f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a586fu; recomp_jump(c, 0x60a5870u); return;
}

void fn_060a5870(X86 *RECOMP_CTX c) {
    {   /* 060a5870 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a5870u; recomp_jump(c, 0x60a5871u); return;
}

void fn_060a5871(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a5871 RET */
}

void fn_060a83a0(X86 *RECOMP_CTX c) {
    {   /* 060a83a0 CMP dword ptr [EDX + 0x128],0x0 */
        uint32_t ad_ = (c->r[2] + 0x128u);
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
    c->eip = 0x60a83a0u; recomp_jump(c, 0x60a83a7u); return;
}

void fn_060a83a7(X86 *RECOMP_CTX c) {
    {   /* 060a83a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a83a7u; recomp_jump(c, 0x60a83a8u); return;
}

void fn_060a83a8(X86 *RECOMP_CTX c) {
    {   /* 060a83a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a83a8u; recomp_jump(c, 0x60a83a9u); return;
}

void fn_060a83a9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a83a9 MOV ESI,ECX */
    c->eip = 0x60a83a9u; recomp_jump(c, 0x60a83abu); return;
}

void fn_060a83ab(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a83ab SETNE BL */
    c->eip = 0x60a83abu; recomp_jump(c, 0x60a83aeu); return;
}

void fn_060a83ae(X86 *RECOMP_CTX c) {
    {   /* 060a83ae CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a83b3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a83aeu; recomp_jump(c, 0x60a83b3u); return;
}

void fn_060a83b3(X86 *RECOMP_CTX c) {
    {   /* 060a83b3 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a83b3u; recomp_jump(c, 0x60a83b5u); return;
}

void fn_060a83b5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3u));  /* 060a83b5 MOV dword ptr [ESI],0x3 */
    c->eip = 0x60a83b5u; recomp_jump(c, 0x60a83bbu); return;
}

void fn_060a83bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a83bbu; recomp_jump(c, 0x60a83cbu); return; }  /* 060a83bb JE 0x60a83cb */
    c->eip = 0x60a83bbu; recomp_jump(c, 0x60a83bdu); return;
}

void fn_060a83bd(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 060a83bd FLD double ptr [0x60d7e10] */
    c->eip = 0x60a83bdu; recomp_jump(c, 0x60a83c3u); return;
}

void fn_060a83c3(X86 *RECOMP_CTX c) {
    {   /* 060a83c3 FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a83c3u; recomp_jump(c, 0x60a83c6u); return;
}

void fn_060a83c6(X86 *RECOMP_CTX c) {
    {   /* 060a83c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a83c6u; recomp_jump(c, 0x60a83c7u); return;
}

void fn_060a83c7(X86 *RECOMP_CTX c) {
    {   /* 060a83c7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a83c7u; recomp_jump(c, 0x60a83c8u); return;
}

void fn_060a83c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a83c8 RET 0xc */
}

void fn_060a83cb(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060a83cb FLD double ptr [0x60d79c8] */
    c->eip = 0x60a83cbu; recomp_jump(c, 0x60a83d1u); return;
}

void fn_060a83d1(X86 *RECOMP_CTX c) {
    {   /* 060a83d1 FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a83d1u; recomp_jump(c, 0x60a83d4u); return;
}

void fn_060a83d4(X86 *RECOMP_CTX c) {
    {   /* 060a83d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a83d4u; recomp_jump(c, 0x60a83d5u); return;
}

void fn_060a83d5(X86 *RECOMP_CTX c) {
    {   /* 060a83d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a83d5u; recomp_jump(c, 0x60a83d6u); return;
}

void fn_060a83d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a83d6 RET 0xc */
}

void fn_060a8470(X86 *RECOMP_CTX c) {
    {   /* 060a8470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8470u; recomp_jump(c, 0x60a8471u); return;
}

void fn_060a8471(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a8471 MOV EBP,ESP */
    c->eip = 0x60a8471u; recomp_jump(c, 0x60a8473u); return;
}

void fn_060a8473(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a8473 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a8473u; recomp_jump(c, 0x60a8476u); return;
}

void fn_060a8476(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a8476 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a8476u; recomp_jump(c, 0x60a8479u); return;
}

void fn_060a8479(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 060a8479 SHL ECX,0x5 */
    c->eip = 0x60a8479u; recomp_jump(c, 0x60a847cu); return;
}

void fn_060a847c(X86 *RECOMP_CTX c) {
    {   /* 060a847c ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    c->eip = 0x60a847cu; recomp_jump(c, 0x60a847eu); return;
}

void fn_060a847e(X86 *RECOMP_CTX c) {
    {   /* 060a847e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a847eu; recomp_jump(c, 0x60a847fu); return;
}

void fn_060a847f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 060a847f MOV ESI,EDX */
    c->eip = 0x60a847fu; recomp_jump(c, 0x60a8481u); return;
}

void fn_060a8481(X86 *RECOMP_CTX c) {
    {   /* 060a8481 CALL 0x608a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8486u);
        recomp_call(c, 0x608a2c0u);
    }
    c->eip = 0x60a8481u; recomp_jump(c, 0x60a8486u); return;
}

void fn_060a8486(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x11cu), (uint32_t)(c->r[6]));  /* 060a8486 MOV dword ptr [EAX + 0x11c],ESI */
    c->eip = 0x60a8486u; recomp_jump(c, 0x60a848cu); return;
}

void fn_060a848c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x128u));  /* 060a848c MOV EDX,dword ptr [ESI + 0x128] */
    c->eip = 0x60a848cu; recomp_jump(c, 0x60a8492u); return;
}

void fn_060a8492(X86 *RECOMP_CTX c) {
    {   /* 060a8492 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8492u; recomp_jump(c, 0x60a8494u); return;
}

void fn_060a8494(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a8494u; recomp_jump(c, 0x60a84a6u); return; }  /* 060a8494 JE 0x60a84a6 */
    c->eip = 0x60a8494u; recomp_jump(c, 0x60a8496u); return;
}

void fn_060a8496(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 060a8496 MOV ECX,EDX */
    c->eip = 0x60a8496u; recomp_jump(c, 0x60a8498u); return;
}

void fn_060a8498(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x124u));  /* 060a8498 MOV EDX,dword ptr [EDX + 0x124] */
    c->eip = 0x60a8498u; recomp_jump(c, 0x60a849eu); return;
}

void fn_060a849e(X86 *RECOMP_CTX c) {
    {   /* 060a849e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a849eu; recomp_jump(c, 0x60a84a0u); return;
}

void fn_060a84a0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a84a0u; recomp_jump(c, 0x60a8496u); return; }  /* 060a84a0 JNE 0x60a8496 */
    c->eip = 0x60a84a0u; recomp_jump(c, 0x60a84a2u); return;
}

void fn_060a84a2(X86 *RECOMP_CTX c) {
    {   /* 060a84a2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a84a2u; recomp_jump(c, 0x60a84a4u); return;
}

void fn_060a84a4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a84a4u; recomp_jump(c, 0x60a84b1u); return; }  /* 060a84a4 JNE 0x60a84b1 */
    c->eip = 0x60a84a4u; recomp_jump(c, 0x60a84a6u); return;
}

void fn_060a84a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[0]));  /* 060a84a6 MOV dword ptr [ESI + 0x128],EAX */
    c->eip = 0x60a84a6u; recomp_jump(c, 0x60a84acu); return;
}

void fn_060a84ac(X86 *RECOMP_CTX c) {
    {   /* 060a84ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a84acu; recomp_jump(c, 0x60a84adu); return;
}

void fn_060a84ad(X86 *RECOMP_CTX c) {
    {   /* 060a84ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a84adu; recomp_jump(c, 0x60a84aeu); return;
}

void fn_060a84ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a84ae RET 0xc */
}

void fn_060a84b1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a84b1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a84b1u; recomp_jump(c, 0x60a84b3u); return;
}

void fn_060a84b3(X86 *RECOMP_CTX c) {
    {   /* 060a84b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84b3u; recomp_jump(c, 0x60a84b4u); return;
}

void fn_060a84b4(X86 *RECOMP_CTX c) {
    {   /* 060a84b4 CALL dword ptr [EDX + 0x38] */
        uint32_t t_ = rd32((c->r[2] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a84b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a84b4u; recomp_jump(c, 0x60a84b7u); return;
}

void fn_060a84b7(X86 *RECOMP_CTX c) {
    {   /* 060a84b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a84b7u; recomp_jump(c, 0x60a84b8u); return;
}

void fn_060a84b8(X86 *RECOMP_CTX c) {
    {   /* 060a84b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a84b8u; recomp_jump(c, 0x60a84b9u); return;
}

void fn_060a84b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a84b9 RET 0xc */
}

void fn_060a84c0(X86 *RECOMP_CTX c) {
    {   /* 060a84c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84c0u; recomp_jump(c, 0x60a84c1u); return;
}

void fn_060a84c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a84c1 MOV EBP,ESP */
    c->eip = 0x60a84c1u; recomp_jump(c, 0x60a84c3u); return;
}

void fn_060a84c3(X86 *RECOMP_CTX c) {
    {   /* 060a84c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84c3u; recomp_jump(c, 0x60a84c4u); return;
}

void fn_060a84c4(X86 *RECOMP_CTX c) {
    {   /* 060a84c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84c4u; recomp_jump(c, 0x60a84c5u); return;
}

void fn_060a84c5(X86 *RECOMP_CTX c) {
    {   /* 060a84c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84c5u; recomp_jump(c, 0x60a84c6u); return;
}

void fn_060a84c6(X86 *RECOMP_CTX c) {
    {   /* 060a84c6 PUSH 0x138 */
        uint32_t v_ = 0x138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84c6u; recomp_jump(c, 0x60a84cbu); return;
}

void fn_060a84cb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060a84cb MOV EDI,ECX */
    c->eip = 0x60a84cbu; recomp_jump(c, 0x60a84cdu); return;
}

void fn_060a84cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 060a84cd MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x60a84cdu; recomp_jump(c, 0x60a84d4u); return;
}

void fn_060a84d4(X86 *RECOMP_CTX c) {
    {   /* 060a84d4 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a84d9u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a84d4u; recomp_jump(c, 0x60a84d9u); return;
}

void fn_060a84d9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a84d9 MOV ESI,EAX */
    c->eip = 0x60a84d9u; recomp_jump(c, 0x60a84dbu); return;
}

void fn_060a84db(X86 *RECOMP_CTX c) {
    {   /* 060a84db ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a84dbu; recomp_jump(c, 0x60a84deu); return;
}

void fn_060a84de(X86 *RECOMP_CTX c) {
    {   /* 060a84de TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a84deu; recomp_jump(c, 0x60a84e0u); return;
}

void fn_060a84e0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a84e0u; recomp_jump(c, 0x60a8504u); return; }  /* 060a84e0 JE 0x60a8504 */
    c->eip = 0x60a84e0u; recomp_jump(c, 0x60a84e2u); return;
}

void fn_060a84e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a84e2 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a84e2u; recomp_jump(c, 0x60a84e5u); return;
}

void fn_060a84e5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a84e5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a84e5u; recomp_jump(c, 0x60a84e8u); return;
}

void fn_060a84e8(X86 *RECOMP_CTX c) {
    {   /* 060a84e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84e8u; recomp_jump(c, 0x60a84eau); return;
}

void fn_060a84ea(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 060a84ea SHL ECX,0x5 */
    c->eip = 0x60a84eau; recomp_jump(c, 0x60a84edu); return;
}

void fn_060a84ed(X86 *RECOMP_CTX c) {
    {   /* 060a84ed ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    c->eip = 0x60a84edu; recomp_jump(c, 0x60a84efu); return;
}

void fn_060a84ef(X86 *RECOMP_CTX c) {
    {   /* 060a84ef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84efu; recomp_jump(c, 0x60a84f1u); return;
}

void fn_060a84f1(X86 *RECOMP_CTX c) {
    {   /* 060a84f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84f1u; recomp_jump(c, 0x60a84f3u); return;
}

void fn_060a84f3(X86 *RECOMP_CTX c) {
    {   /* 060a84f3 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a84f8u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60a84f3u; recomp_jump(c, 0x60a84f8u); return;
}

void fn_060a84f8(X86 *RECOMP_CTX c) {
    {   /* 060a84f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a84f8u; recomp_jump(c, 0x60a84f9u); return;
}

void fn_060a84f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a84f9 MOV ECX,ESI */
    c->eip = 0x60a84f9u; recomp_jump(c, 0x60a84fbu); return;
}

void fn_060a84fb(X86 *RECOMP_CTX c) {
    {   /* 060a84fb CALL 0x60a8eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8500u);
        recomp_call(c, 0x60a8eb0u);
    }
    c->eip = 0x60a84fbu; recomp_jump(c, 0x60a8500u); return;
}

void fn_060a8500(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a8500 MOV ESI,EAX */
    c->eip = 0x60a8500u; recomp_jump(c, 0x60a8502u); return;
}

void fn_060a8502(X86 *RECOMP_CTX c) {
    c->eip = 0x60a8502u; recomp_jump(c, 0x60a8506u); return;  /* 060a8502 JMP 0x60a8506 */
}

void fn_060a8504(X86 *RECOMP_CTX c) {
    {   /* 060a8504 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8504u; recomp_jump(c, 0x60a8506u); return;
}

void fn_060a8506(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060a8506 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60a8506u; recomp_jump(c, 0x60a8508u); return;
}

void fn_060a8508(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8508 MOV ECX,ESI */
    c->eip = 0x60a8508u; recomp_jump(c, 0x60a850au); return;
}

void fn_060a850a(X86 *RECOMP_CTX c) {
    {   /* 060a850a CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60a850du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a850au; recomp_jump(c, 0x60a850du); return;
}

void fn_060a850d(X86 *RECOMP_CTX c) {
    {   /* 060a850d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a850du; recomp_jump(c, 0x60a850eu); return;
}

void fn_060a850e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060a850e MOV ECX,EDI */
    c->eip = 0x60a850eu; recomp_jump(c, 0x60a8510u); return;
}

void fn_060a8510(X86 *RECOMP_CTX c) {
    {   /* 060a8510 CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8515u);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x60a8510u; recomp_jump(c, 0x60a8515u); return;
}

void fn_060a8515(X86 *RECOMP_CTX c) {
    {   /* 060a8515 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a8515u; recomp_jump(c, 0x60a8516u); return;
}

void fn_060a8516(X86 *RECOMP_CTX c) {
    {   /* 060a8516 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a8516u; recomp_jump(c, 0x60a8517u); return;
}

void fn_060a8517(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a8517 MOV ESP,EBP */
    c->eip = 0x60a8517u; recomp_jump(c, 0x60a8519u); return;
}

void fn_060a8519(X86 *RECOMP_CTX c) {
    {   /* 060a8519 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a8519u; recomp_jump(c, 0x60a851au); return;
}

void fn_060a851a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a851a RET 0xc */
}

void fn_060a8570(X86 *RECOMP_CTX c) {
    {   /* 060a8570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8570u; recomp_jump(c, 0x60a8571u); return;
}

void fn_060a8571(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a8571 MOV EBP,ESP */
    c->eip = 0x60a8571u; recomp_jump(c, 0x60a8573u); return;
}

void fn_060a8573(X86 *RECOMP_CTX c) {
    {   /* 060a8573 SUB ESP,0xb8 */
        uint32_t a_ = c->r[4], b_ = 0xb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8573u; recomp_jump(c, 0x60a8579u); return;
}

void fn_060a8579(X86 *RECOMP_CTX c) {
    {   /* 060a8579 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8579u; recomp_jump(c, 0x60a857au); return;
}

void fn_060a857a(X86 *RECOMP_CTX c) {
    {   /* 060a857a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a857au; recomp_jump(c, 0x60a857bu); return;
}

void fn_060a857b(X86 *RECOMP_CTX c) {
    {   /* 060a857b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a857bu; recomp_jump(c, 0x60a857cu); return;
}

void fn_060a857c(X86 *RECOMP_CTX c) {
    {   /* 060a857c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a857cu; recomp_jump(c, 0x60a857eu); return;
}

void fn_060a857e(X86 *RECOMP_CTX c) {
    {   /* 060a857e CMP byte ptr [0x60f8c85],0x0 */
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
    c->eip = 0x60a857eu; recomp_jump(c, 0x60a8585u); return;
}

void fn_060a8585(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 060a8585 MOV EBX,EDX */
    c->eip = 0x60a8585u; recomp_jump(c, 0x60a8587u); return;
}

void fn_060a8587(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060a8587 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x60a8587u; recomp_jump(c, 0x60a858au); return;
}

void fn_060a858a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a858au; recomp_jump(c, 0x60a8599u); return; }  /* 060a858a JE 0x60a8599 */
    c->eip = 0x60a858au; recomp_jump(c, 0x60a858cu); return;
}

void fn_060a858c(X86 *RECOMP_CTX c) {
    {   /* 060a858c PUSH 0x60e349c */
        uint32_t v_ = 0x60e349cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a858cu; recomp_jump(c, 0x60a8591u); return;
}

void fn_060a8591(X86 *RECOMP_CTX c) {
    {   /* 060a8591 CALL 0x609af50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8596u);
        recomp_call(c, 0x609af50u);
    }
    c->eip = 0x60a8591u; recomp_jump(c, 0x60a8596u); return;
}

void fn_060a8596(X86 *RECOMP_CTX c) {
    {   /* 060a8596 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8596u; recomp_jump(c, 0x60a8599u); return;
}

void fn_060a8599(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060a8599 MOV EAX,dword ptr [EBX] */
    c->eip = 0x60a8599u; recomp_jump(c, 0x60a859bu); return;
}

void fn_060a859b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a859b MOV ECX,EBX */
    c->eip = 0x60a859bu; recomp_jump(c, 0x60a859du); return;
}

void fn_060a859d(X86 *RECOMP_CTX c) {
    {   /* 060a859d CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a85a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a859du; recomp_jump(c, 0x60a85a0u); return;
}

void fn_060a85a0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a85a0 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a85a0u; recomp_jump(c, 0x60a85a3u); return;
}

void fn_060a85a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060a85a3 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a85a3u; recomp_jump(c, 0x60a85a6u); return;
}

void fn_060a85a6(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 060a85a6 SHL ECX,0x5 */
    c->eip = 0x60a85a6u; recomp_jump(c, 0x60a85a9u); return;
}

void fn_060a85a9(X86 *RECOMP_CTX c) {
    {   /* 060a85a9 ADD ECX,dword ptr [EDX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[2]);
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
    c->eip = 0x60a85a9u; recomp_jump(c, 0x60a85abu); return;
}

void fn_060a85ab(X86 *RECOMP_CTX c) {
    {   /* 060a85ab CALL 0x608b430 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a85b0u);
        recomp_call(c, 0x608b430u);
    }
    c->eip = 0x60a85abu; recomp_jump(c, 0x60a85b0u); return;
}

void fn_060a85b0(X86 *RECOMP_CTX c) {
    {   /* 060a85b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a85b0u; recomp_jump(c, 0x60a85b1u); return;
}

void fn_060a85b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a85b1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a85b1u; recomp_jump(c, 0x60a85b4u); return;
}

void fn_060a85b4(X86 *RECOMP_CTX c) {
    {   /* 060a85b4 CALL 0x6009770 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a85b9u);
        recomp_call(c, 0x6009770u);
    }
    c->eip = 0x60a85b4u; recomp_jump(c, 0x60a85b9u); return;
}

void fn_060a85b9(X86 *RECOMP_CTX c) {
    {   /* 060a85b9 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a85b9u; recomp_jump(c, 0x60a85bdu); return;
}

void fn_060a85bd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffedu);  /* 060a85bd LEA EAX,dword ptr [EBP + -0x13] */
    c->eip = 0x60a85bdu; recomp_jump(c, 0x60a85c0u); return;
}

void fn_060a85c0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a85c0u; recomp_jump(c, 0x60a85c5u); return; }  /* 060a85c0 JNE 0x60a85c5 */
    c->eip = 0x60a85c0u; recomp_jump(c, 0x60a85c2u); return;
}

void fn_060a85c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 060a85c2 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a85c2u; recomp_jump(c, 0x60a85c5u); return;
}

void fn_060a85c5(X86 *RECOMP_CTX c) {
    {   /* 060a85c5 PUSH 0x60e3498 */
        uint32_t v_ = 0x60e3498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a85c5u; recomp_jump(c, 0x60a85cau); return;
}

void fn_060a85ca(X86 *RECOMP_CTX c) {
    {   /* 060a85ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a85cau; recomp_jump(c, 0x60a85cbu); return;
}

void fn_060a85cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 060a85cb LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x60a85cbu; recomp_jump(c, 0x60a85ceu); return;
}

void fn_060a85ce(X86 *RECOMP_CTX c) {
    {   /* 060a85ce CALL 0x606e010 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a85d3u);
        recomp_call(c, 0x606e010u);
    }
    c->eip = 0x60a85ceu; recomp_jump(c, 0x60a85d3u); return;
}

void fn_060a85d3(X86 *RECOMP_CTX c) {
    {   /* 060a85d3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a85d3u; recomp_jump(c, 0x60a85d5u); return;
}

void fn_060a85d5(X86 *RECOMP_CTX c) {
    {   /* 060a85d5 CMP dword ptr [EBP + -0x58],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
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
    c->eip = 0x60a85d5u; recomp_jump(c, 0x60a85d8u); return;
}

void fn_060a85d8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a85d8u; recomp_jump(c, 0x60a869du); return; }  /* 060a85d8 JNE 0x60a869d */
    c->eip = 0x60a85d8u; recomp_jump(c, 0x60a85deu); return;
}

void fn_060a85de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 060a85de MOV ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x60a85deu; recomp_jump(c, 0x60a85e1u); return;
}

void fn_060a85e1(X86 *RECOMP_CTX c) {
    {   /* 060a85e1 CALL dword ptr [EBP + -0x68] */
        uint32_t t_ = rd32((c->r[5] + 0xffffff98u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a85e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a85e1u; recomp_jump(c, 0x60a85e4u); return;
}

void fn_060a85e4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 060a85e4 MOV ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x60a85e4u; recomp_jump(c, 0x60a85e7u); return;
}

void fn_060a85e7(X86 *RECOMP_CTX c) {
    {   /* 060a85e7 CALL dword ptr [EBP + -0x64] */
        uint32_t t_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60a85eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a85e7u; recomp_jump(c, 0x60a85eau); return;
}

void fn_060a85ea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff88u));  /* 060a85ea MOV EDX,dword ptr [EBP + -0x78] */
    c->eip = 0x60a85eau; recomp_jump(c, 0x60a85edu); return;
}

void fn_060a85ed(X86 *RECOMP_CTX c) {
    {   /* 060a85ed XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a85edu; recomp_jump(c, 0x60a85efu); return;
}

void fn_060a85ef(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060a85ef MOV EDI,EAX */
    c->eip = 0x60a85efu; recomp_jump(c, 0x60a85f1u); return;
}

void fn_060a85f1(X86 *RECOMP_CTX c) {
    {   /* 060a85f1 CALL dword ptr [EBP + -0x6c] */
        uint32_t t_ = rd32((c->r[5] + 0xffffff94u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a85f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a85f1u; recomp_jump(c, 0x60a85f4u); return;
}

void fn_060a85f4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x1u);  /* 060a85f4 LEA EAX,dword ptr [EDI + 0x1] */
    c->eip = 0x60a85f4u; recomp_jump(c, 0x60a85f7u); return;
}

void fn_060a85f7(X86 *RECOMP_CTX c) {
    {   /* 060a85f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a85f7u; recomp_jump(c, 0x60a85f8u); return;
}

void fn_060a85f8(X86 *RECOMP_CTX c) {
    {   /* 060a85f8 CALL 0x606db80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a85fdu);
        recomp_call(c, 0x606db80u);
    }
    c->eip = 0x60a85f8u; recomp_jump(c, 0x60a85fdu); return;
}

void fn_060a85fd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 060a85fd MOV ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x60a85fdu; recomp_jump(c, 0x60a8600u); return;
}

void fn_060a8600(X86 *RECOMP_CTX c) {
    {   /* 060a8600 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8600u; recomp_jump(c, 0x60a8603u); return;
}

void fn_060a8603(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a8603 MOV ESI,EAX */
    c->eip = 0x60a8603u; recomp_jump(c, 0x60a8605u); return;
}

void fn_060a8605(X86 *RECOMP_CTX c) {
    {   /* 060a8605 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8605u; recomp_jump(c, 0x60a8606u); return;
}

void fn_060a8606(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 060a8606 MOV EDX,EDI */
    c->eip = 0x60a8606u; recomp_jump(c, 0x60a8608u); return;
}

void fn_060a8608(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8608 MOV ECX,ESI */
    c->eip = 0x60a8608u; recomp_jump(c, 0x60a860au); return;
}

void fn_060a860a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 060a860a MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x60a860au; recomp_jump(c, 0x60a860du); return;
}

void fn_060a860d(X86 *RECOMP_CTX c) {
    {   /* 060a860d CALL dword ptr [EBP + -0x74] */
        uint32_t t_ = rd32((c->r[5] + 0xffffff8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60a8610u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a860du; recomp_jump(c, 0x60a8610u); return;
}

void fn_060a8610(X86 *RECOMP_CTX c) {
    {   /* 060a8610 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8610u; recomp_jump(c, 0x60a8612u); return;
}

void fn_060a8612(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + c->r[7]), (uint8_t)(0x0u));  /* 060a8612 MOV byte ptr [ESI + EDI*0x1],0x0 */
    c->eip = 0x60a8612u; recomp_jump(c, 0x60a8616u); return;
}

void fn_060a8616(X86 *RECOMP_CTX c) {
    {   /* 060a8616 CALL 0x60af2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a861bu);
        recomp_call(c, 0x60af2b0u);
    }
    c->eip = 0x60a8616u; recomp_jump(c, 0x60a861bu); return;
}

void fn_060a861b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a861b MOV ESI,EAX */
    c->eip = 0x60a861bu; recomp_jump(c, 0x60a861du); return;
}

void fn_060a861d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060a861d MOV EDX,dword ptr [ESI] */
    c->eip = 0x60a861du; recomp_jump(c, 0x60a861fu); return;
}

void fn_060a861f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x12cu);  /* 060a861f LEA EAX,dword ptr [EBX + 0x12c] */
    c->eip = 0x60a861fu; recomp_jump(c, 0x60a8625u); return;
}

void fn_060a8625(X86 *RECOMP_CTX c) {
    {   /* 060a8625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8625u; recomp_jump(c, 0x60a8626u); return;
}

void fn_060a8626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8626 MOV ECX,ESI */
    c->eip = 0x60a8626u; recomp_jump(c, 0x60a8628u); return;
}

void fn_060a8628(X86 *RECOMP_CTX c) {
    {   /* 060a8628 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a862bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a8628u; recomp_jump(c, 0x60a862bu); return;
}

void fn_060a862b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060a862b MOV EDX,dword ptr [ESI] */
    c->eip = 0x60a862bu; recomp_jump(c, 0x60a862du); return;
}

void fn_060a862d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x130u);  /* 060a862d LEA EAX,dword ptr [EBX + 0x130] */
    c->eip = 0x60a862du; recomp_jump(c, 0x60a8633u); return;
}

void fn_060a8633(X86 *RECOMP_CTX c) {
    {   /* 060a8633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8633u; recomp_jump(c, 0x60a8634u); return;
}

void fn_060a8634(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8634 MOV ECX,ESI */
    c->eip = 0x60a8634u; recomp_jump(c, 0x60a8636u); return;
}

void fn_060a8636(X86 *RECOMP_CTX c) {
    {   /* 060a8636 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a8639u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a8636u; recomp_jump(c, 0x60a8639u); return;
}

void fn_060a8639(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060a8639 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60a8639u; recomp_jump(c, 0x60a863bu); return;
}

void fn_060a863b(X86 *RECOMP_CTX c) {
    {   /* 060a863b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a863bu; recomp_jump(c, 0x60a863du); return;
}

void fn_060a863d(X86 *RECOMP_CTX c) {
    {   /* 060a863d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a863du; recomp_jump(c, 0x60a863eu); return;
}

void fn_060a863e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060a863e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60a863eu; recomp_jump(c, 0x60a8641u); return;
}

void fn_060a8641(X86 *RECOMP_CTX c) {
    {   /* 060a8641 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8641u; recomp_jump(c, 0x60a8642u); return;
}

void fn_060a8642(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8642 MOV ECX,ESI */
    c->eip = 0x60a8642u; recomp_jump(c, 0x60a8644u); return;
}

void fn_060a8644(X86 *RECOMP_CTX c) {
    {   /* 060a8644 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a8647u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a8644u; recomp_jump(c, 0x60a8647u); return;
}

void fn_060a8647(X86 *RECOMP_CTX c) {
    {   /* 060a8647 SUB EAX,0x1 */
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
    c->eip = 0x60a8647u; recomp_jump(c, 0x60a864au); return;
}

void fn_060a864a(X86 *RECOMP_CTX c) {
    {   /* 060a864a NEG EAX */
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
    c->eip = 0x60a864au; recomp_jump(c, 0x60a864cu); return;
}

void fn_060a864c(X86 *RECOMP_CTX c) {
    {   /* 060a864c SBB EAX,EAX */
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
    c->eip = 0x60a864cu; recomp_jump(c, 0x60a864eu); return;
}

void fn_060a864e(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x13cu), (uint32_t)(c->r[0]));  /* 060a864e MOV dword ptr [EBX + 0x13c],EAX */
    c->eip = 0x60a864eu; recomp_jump(c, 0x60a8654u); return;
}

void fn_060a8654(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a8654 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a8654u; recomp_jump(c, 0x60a8656u); return;
}

void fn_060a8656(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8656 MOV ECX,ESI */
    c->eip = 0x60a8656u; recomp_jump(c, 0x60a8658u); return;
}

void fn_060a8658(X86 *RECOMP_CTX c) {
    {   /* 060a8658 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x60a865au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a8658u; recomp_jump(c, 0x60a865au); return;
}

void fn_060a865a(X86 *RECOMP_CTX c) {
    {   /* 060a865a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a865au; recomp_jump(c, 0x60a865cu); return;
}

void fn_060a865c(X86 *RECOMP_CTX c) {
    {   /* 060a865c CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8661u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a865cu; recomp_jump(c, 0x60a8661u); return;
}

void fn_060a8661(X86 *RECOMP_CTX c) {
    {   /* 060a8661 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8661u; recomp_jump(c, 0x60a8664u); return;
}

void fn_060a8664(X86 *RECOMP_CTX c) {
    {   /* 060a8664 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8664u; recomp_jump(c, 0x60a8666u); return;
}

void fn_060a8666(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a8666u; recomp_jump(c, 0x60a8675u); return; }  /* 060a8666 JE 0x60a8675 */
    c->eip = 0x60a8666u; recomp_jump(c, 0x60a8668u); return;
}

void fn_060a8668(X86 *RECOMP_CTX c) {
    {   /* 060a8668 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8668u; recomp_jump(c, 0x60a866au); return;
}

void fn_060a866a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a866a MOV ECX,EAX */
    c->eip = 0x60a866au; recomp_jump(c, 0x60a866cu); return;
}

void fn_060a866c(X86 *RECOMP_CTX c) {
    {   /* 060a866c CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8671u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x60a866cu; recomp_jump(c, 0x60a8671u); return;
}

void fn_060a8671(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a8671 MOV ESI,EAX */
    c->eip = 0x60a8671u; recomp_jump(c, 0x60a8673u); return;
}

void fn_060a8673(X86 *RECOMP_CTX c) {
    c->eip = 0x60a8673u; recomp_jump(c, 0x60a8677u); return;  /* 060a8673 JMP 0x60a8677 */
}

void fn_060a8675(X86 *RECOMP_CTX c) {
    {   /* 060a8675 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8675u; recomp_jump(c, 0x60a8677u); return;
}

void fn_060a8677(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060a8677 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60a8677u; recomp_jump(c, 0x60a8679u); return;
}

void fn_060a8679(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8679 MOV ECX,ESI */
    c->eip = 0x60a8679u; recomp_jump(c, 0x60a867bu); return;
}

void fn_060a867b(X86 *RECOMP_CTX c) {
    {   /* 060a867b CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60a867eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a867bu; recomp_jump(c, 0x60a867eu); return;
}

void fn_060a867e(X86 *RECOMP_CTX c) {
    {   /* 060a867e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a867eu; recomp_jump(c, 0x60a867fu); return;
}

void fn_060a867f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 060a867f LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x60a867fu; recomp_jump(c, 0x60a8682u); return;
}

void fn_060a8682(X86 *RECOMP_CTX c) {
    {   /* 060a8682 CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8687u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x60a8682u; recomp_jump(c, 0x60a8687u); return;
}

void fn_060a8687(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 060a8687 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x60a8687u; recomp_jump(c, 0x60a868au); return;
}

void fn_060a868a(X86 *RECOMP_CTX c) {
    {   /* 060a868a CALL dword ptr [0x60d7164] */
        uint32_t t_ = rd32(0x60d7164u);
        c->r[4] -= 4; wr32(c->r[4], 0x60a8690u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a868au; recomp_jump(c, 0x60a8690u); return;
}

void fn_060a8690(X86 *RECOMP_CTX c) {
    {   /* 060a8690 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8690u; recomp_jump(c, 0x60a8691u); return;
}

void fn_060a8691(X86 *RECOMP_CTX c) {
    {   /* 060a8691 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8696u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a8691u; recomp_jump(c, 0x60a8696u); return;
}

void fn_060a8696(X86 *RECOMP_CTX c) {
    {   /* 060a8696 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8696u; recomp_jump(c, 0x60a8699u); return;
}

void fn_060a8699(X86 *RECOMP_CTX c) {
    {   /* 060a8699 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8699u; recomp_jump(c, 0x60a869bu); return;
}

void fn_060a869b(X86 *RECOMP_CTX c) {
    c->eip = 0x60a869bu; recomp_jump(c, 0x60a86a7u); return;  /* 060a869b JMP 0x60a86a7 */
}

void fn_060a869d(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x13cu), (uint32_t)(0xffffffffu));  /* 060a869d MOV dword ptr [EBX + 0x13c],0xffffffff */
    c->eip = 0x60a869du; recomp_jump(c, 0x60a86a7u); return;
}

void fn_060a86a7(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060a86a7 FLD double ptr [0x60d79c8] */
    c->eip = 0x60a86a7u; recomp_jump(c, 0x60a86adu); return;
}

void fn_060a86ad(X86 *RECOMP_CTX c) {
    {   /* 060a86ad PUSH 0x60e0b50 */
        uint32_t v_ = 0x60e0b50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a86adu; recomp_jump(c, 0x60a86b2u); return;
}

void fn_060a86b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060a86b2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60a86b2u; recomp_jump(c, 0x60a86b5u); return;
}

void fn_060a86b5(X86 *RECOMP_CTX c) {
    {   /* 060a86b5 FSTP double ptr [EBP + -0x3c] */
        wrf64((c->r[5] + 0xffffffc4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a86b5u; recomp_jump(c, 0x60a86b8u); return;
}

void fn_060a86b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 060a86b8 MOV dword ptr [EBP + -0x54],EDI */
    c->eip = 0x60a86b8u; recomp_jump(c, 0x60a86bbu); return;
}

void fn_060a86bb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb4u), (uint8_t)(0x1u));  /* 060a86bb MOV byte ptr [EBP + -0x4c],0x1 */
    c->eip = 0x60a86bbu; recomp_jump(c, 0x60a86bfu); return;
}

void fn_060a86bf(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb5u), (uint8_t)(0x0u));  /* 060a86bf MOV byte ptr [EBP + -0x4b],0x0 */
    c->eip = 0x60a86bfu; recomp_jump(c, 0x60a86c3u); return;
}

void fn_060a86c3(X86 *RECOMP_CTX c) {
    {   /* 060a86c3 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a86c8u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a86c3u; recomp_jump(c, 0x60a86c8u); return;
}

void fn_060a86c8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060a86c8 MOV EAX,dword ptr [EBX] */
    c->eip = 0x60a86c8u; recomp_jump(c, 0x60a86cau); return;
}

void fn_060a86ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060a86ca LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60a86cau; recomp_jump(c, 0x60a86cdu); return;
}

void fn_060a86cd(X86 *RECOMP_CTX c) {
    {   /* 060a86cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a86cdu; recomp_jump(c, 0x60a86ceu); return;
}

void fn_060a86ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 060a86ce LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x60a86ceu; recomp_jump(c, 0x60a86d1u); return;
}

void fn_060a86d1(X86 *RECOMP_CTX c) {
    {   /* 060a86d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a86d1u; recomp_jump(c, 0x60a86d2u); return;
}

void fn_060a86d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a86d2 MOV ECX,EBX */
    c->eip = 0x60a86d2u; recomp_jump(c, 0x60a86d4u); return;
}

void fn_060a86d4(X86 *RECOMP_CTX c) {
    {   /* 060a86d4 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a86d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a86d4u; recomp_jump(c, 0x60a86d7u); return;
}

void fn_060a86d7(X86 *RECOMP_CTX c) {
    {   /* 060a86d7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60a86d7u; recomp_jump(c, 0x60a86dbu); return;
}

void fn_060a86db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a86dbu; recomp_jump(c, 0x60a86e9u); return; }  /* 060a86db JNE 0x60a86e9 */
    c->eip = 0x60a86dbu; recomp_jump(c, 0x60a86ddu); return;
}

void fn_060a86dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060a86dd MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60a86ddu; recomp_jump(c, 0x60a86e0u); return;
}

void fn_060a86e0(X86 *RECOMP_CTX c) {
    {   /* 060a86e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a86e0u; recomp_jump(c, 0x60a86e1u); return;
}

void fn_060a86e1(X86 *RECOMP_CTX c) {
    {   /* 060a86e1 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a86e6u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a86e1u; recomp_jump(c, 0x60a86e6u); return;
}

void fn_060a86e6(X86 *RECOMP_CTX c) {
    {   /* 060a86e6 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a86e6u; recomp_jump(c, 0x60a86e9u); return;
}

void fn_060a86e9(X86 *RECOMP_CTX c) {
    {   /* 060a86e9 CMP dword ptr [EBP + -0x54],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    c->eip = 0x60a86e9u; recomp_jump(c, 0x60a86ecu); return;
}

void fn_060a86ec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a86ecu; recomp_jump(c, 0x60a87adu); return; }  /* 060a86ec JE 0x60a87ad */
    c->eip = 0x60a86ecu; recomp_jump(c, 0x60a86f2u); return;
}

void fn_060a86f2(X86 *RECOMP_CTX c) {
    {   /* 060a86f2 CMP ESI,EDI */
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
    c->eip = 0x60a86f2u; recomp_jump(c, 0x60a86f4u); return;
}

void fn_060a86f4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a86f4u; recomp_jump(c, 0x60a870bu); return; }  /* 060a86f4 JE 0x60a870b */
    c->eip = 0x60a86f4u; recomp_jump(c, 0x60a86f6u); return;
}

void fn_060a86f6(X86 *RECOMP_CTX c) {
    {   /* 060a86f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a86f6u; recomp_jump(c, 0x60a86f7u); return;
}

void fn_060a86f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 060a86f7 LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x60a86f7u; recomp_jump(c, 0x60a86fdu); return;
}

void fn_060a86fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 060a86fd MOV dword ptr [EBP + -0x4],0x1 */
    c->eip = 0x60a86fdu; recomp_jump(c, 0x60a8704u); return;
}

void fn_060a8704(X86 *RECOMP_CTX c) {
    {   /* 060a8704 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8709u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x60a8704u; recomp_jump(c, 0x60a8709u); return;
}

void fn_060a8709(X86 *RECOMP_CTX c) {
    c->eip = 0x60a8709u; recomp_jump(c, 0x60a8729u); return;  /* 060a8709 JMP 0x60a8729 */
}

void fn_060a870b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060a870b FLD double ptr [0x60d79c8] */
    c->eip = 0x60a870bu; recomp_jump(c, 0x60a8711u); return;
}

void fn_060a8711(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 060a8711 MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x60a8711u; recomp_jump(c, 0x60a8718u); return;
}

void fn_060a8718(X86 *RECOMP_CTX c) {
    {   /* 060a8718 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a8718u; recomp_jump(c, 0x60a871bu); return;
}

void fn_060a871b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 060a871b MOV dword ptr [EBP + -0x34],EDI */
    c->eip = 0x60a871bu; recomp_jump(c, 0x60a871eu); return;
}

void fn_060a871e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a871e MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a871eu; recomp_jump(c, 0x60a8722u); return;
}

void fn_060a8722(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)(0x0u));  /* 060a8722 MOV byte ptr [EBP + -0x2b],0x0 */
    c->eip = 0x60a8722u; recomp_jump(c, 0x60a8726u); return;
}

void fn_060a8726(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 060a8726 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a8726u; recomp_jump(c, 0x60a8729u); return;
}

void fn_060a8729(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a8729 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a8729u; recomp_jump(c, 0x60a872cu); return;
}

void fn_060a872c(X86 *RECOMP_CTX c) {
    {   /* 060a872c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a872cu; recomp_jump(c, 0x60a872du); return;
}

void fn_060a872d(X86 *RECOMP_CTX c) {
    {   /* 060a872d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a872du; recomp_jump(c, 0x60a872eu); return;
}

void fn_060a872e(X86 *RECOMP_CTX c) {
    {   /* 060a872e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a872eu; recomp_jump(c, 0x60a872fu); return;
}

void fn_060a872f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 060a872f LEA EDX,dword ptr [EBP + -0x54] */
    c->eip = 0x60a872fu; recomp_jump(c, 0x60a8732u); return;
}

void fn_060a8732(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 060a8732 LEA ECX,dword ptr [EBP + -0xb8] */
    c->eip = 0x60a8732u; recomp_jump(c, 0x60a8738u); return;
}

void fn_060a8738(X86 *RECOMP_CTX c) {
    {   /* 060a8738 CALL 0x608ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a873du);
        recomp_call(c, 0x608ead0u);
    }
    c->eip = 0x60a8738u; recomp_jump(c, 0x60a873du); return;
}

void fn_060a873d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 060a873d LEA ECX,dword ptr [EBP + -0xb8] */
    c->eip = 0x60a873du; recomp_jump(c, 0x60a8743u); return;
}

void fn_060a8743(X86 *RECOMP_CTX c) {
    {   /* 060a8743 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8748u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a8743u; recomp_jump(c, 0x60a8748u); return;
}

void fn_060a8748(X86 *RECOMP_CTX c) {
    {   /* 060a8748 CMP byte ptr [EBP + -0xb0],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff50u);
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
    c->eip = 0x60a8748u; recomp_jump(c, 0x60a874fu); return;
}

void fn_060a874f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a874fu; recomp_jump(c, 0x60a8760u); return; }  /* 060a874f JNE 0x60a8760 */
    c->eip = 0x60a874fu; recomp_jump(c, 0x60a8751u); return;
}

void fn_060a8751(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff5cu));  /* 060a8751 MOV EDX,dword ptr [EBP + -0xa4] */
    c->eip = 0x60a8751u; recomp_jump(c, 0x60a8757u); return;
}

void fn_060a8757(X86 *RECOMP_CTX c) {
    {   /* 060a8757 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8757u; recomp_jump(c, 0x60a8758u); return;
}

void fn_060a8758(X86 *RECOMP_CTX c) {
    {   /* 060a8758 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a875du);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a8758u; recomp_jump(c, 0x60a875du); return;
}

void fn_060a875d(X86 *RECOMP_CTX c) {
    {   /* 060a875d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a875du; recomp_jump(c, 0x60a8760u); return;
}

void fn_060a8760(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 060a8760 MOV EBX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a8760u; recomp_jump(c, 0x60a8763u); return;
}

void fn_060a8763(X86 *RECOMP_CTX c) {
    {   /* 060a8763 TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8763u; recomp_jump(c, 0x60a8766u); return;
}

void fn_060a8766(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a8766u; recomp_jump(c, 0x60a8785u); return; }  /* 060a8766 JE 0x60a8785 */
    c->eip = 0x60a8766u; recomp_jump(c, 0x60a8768u); return;
}

void fn_060a8768(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a8768 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a8768u; recomp_jump(c, 0x60a876bu); return;
}

void fn_060a876b(X86 *RECOMP_CTX c) {
    {   /* 060a876b AND EBX,0xfffffffd */
        uint32_t r_ = (c->r[3] & 0xfffffffdu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a876bu; recomp_jump(c, 0x60a876eu); return;
}

void fn_060a876e(X86 *RECOMP_CTX c) {
    {   /* 060a876e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8773u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a876eu; recomp_jump(c, 0x60a8773u); return;
}

void fn_060a8773(X86 *RECOMP_CTX c) {
    {   /* 060a8773 CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x60a8773u; recomp_jump(c, 0x60a8777u); return;
}

void fn_060a8777(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a8777u; recomp_jump(c, 0x60a8785u); return; }  /* 060a8777 JNE 0x60a8785 */
    c->eip = 0x60a8777u; recomp_jump(c, 0x60a8779u); return;
}

void fn_060a8779(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 060a8779 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a8779u; recomp_jump(c, 0x60a877cu); return;
}

void fn_060a877c(X86 *RECOMP_CTX c) {
    {   /* 060a877c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a877cu; recomp_jump(c, 0x60a877du); return;
}

void fn_060a877d(X86 *RECOMP_CTX c) {
    {   /* 060a877d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8782u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a877du; recomp_jump(c, 0x60a8782u); return;
}

void fn_060a8782(X86 *RECOMP_CTX c) {
    {   /* 060a8782 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8782u; recomp_jump(c, 0x60a8785u); return;
}

void fn_060a8785(X86 *RECOMP_CTX c) {
    {   /* 060a8785 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8785u; recomp_jump(c, 0x60a8788u); return;
}

void fn_060a8788(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a8788u; recomp_jump(c, 0x60a87adu); return; }  /* 060a8788 JE 0x60a87ad */
    c->eip = 0x60a8788u; recomp_jump(c, 0x60a878au); return;
}

void fn_060a878a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 060a878a LEA ECX,dword ptr [EBP + -0x98] */
    c->eip = 0x60a878au; recomp_jump(c, 0x60a8790u); return;
}

void fn_060a8790(X86 *RECOMP_CTX c) {
    {   /* 060a8790 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8795u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a8790u; recomp_jump(c, 0x60a8795u); return;
}

void fn_060a8795(X86 *RECOMP_CTX c) {
    {   /* 060a8795 CMP byte ptr [EBP + -0x90],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff70u);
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
    c->eip = 0x60a8795u; recomp_jump(c, 0x60a879cu); return;
}

void fn_060a879c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a879cu; recomp_jump(c, 0x60a87adu); return; }  /* 060a879c JNE 0x60a87ad */
    c->eip = 0x60a879cu; recomp_jump(c, 0x60a879eu); return;
}

void fn_060a879e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff7cu));  /* 060a879e MOV ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x60a879eu; recomp_jump(c, 0x60a87a4u); return;
}

void fn_060a87a4(X86 *RECOMP_CTX c) {
    {   /* 060a87a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a87a4u; recomp_jump(c, 0x60a87a5u); return;
}

void fn_060a87a5(X86 *RECOMP_CTX c) {
    {   /* 060a87a5 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a87aau);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a87a5u; recomp_jump(c, 0x60a87aau); return;
}

void fn_060a87aa(X86 *RECOMP_CTX c) {
    {   /* 060a87aa ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a87aau; recomp_jump(c, 0x60a87adu); return;
}

void fn_060a87ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060a87ad LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60a87adu; recomp_jump(c, 0x60a87b0u); return;
}

void fn_060a87b0(X86 *RECOMP_CTX c) {
    {   /* 060a87b0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a87b5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a87b0u; recomp_jump(c, 0x60a87b5u); return;
}

void fn_060a87b5(X86 *RECOMP_CTX c) {
    {   /* 060a87b5 CMP byte ptr [EBP + -0x4c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    c->eip = 0x60a87b5u; recomp_jump(c, 0x60a87b9u); return;
}

void fn_060a87b9(X86 *RECOMP_CTX c) {
    {   /* 060a87b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a87b9u; recomp_jump(c, 0x60a87bau); return;
}

void fn_060a87ba(X86 *RECOMP_CTX c) {
    {   /* 060a87ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a87bau; recomp_jump(c, 0x60a87bbu); return;
}

void fn_060a87bb(X86 *RECOMP_CTX c) {
    {   /* 060a87bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a87bbu; recomp_jump(c, 0x60a87bcu); return;
}

void fn_060a87bc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a87bcu; recomp_jump(c, 0x60a87cau); return; }  /* 060a87bc JNE 0x60a87ca */
    c->eip = 0x60a87bcu; recomp_jump(c, 0x60a87beu); return;
}

void fn_060a87be(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc0u));  /* 060a87be MOV EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x60a87beu; recomp_jump(c, 0x60a87c1u); return;
}

void fn_060a87c1(X86 *RECOMP_CTX c) {
    {   /* 060a87c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a87c1u; recomp_jump(c, 0x60a87c2u); return;
}

void fn_060a87c2(X86 *RECOMP_CTX c) {
    {   /* 060a87c2 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a87c7u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a87c2u; recomp_jump(c, 0x60a87c7u); return;
}

void fn_060a87c7(X86 *RECOMP_CTX c) {
    {   /* 060a87c7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a87c7u; recomp_jump(c, 0x60a87cau); return;
}

void fn_060a87ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 060a87ca LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x60a87cau; recomp_jump(c, 0x60a87cdu); return;
}

void fn_060a87cd(X86 *RECOMP_CTX c) {
    {   /* 060a87cd CALL 0x606e380 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a87d2u);
        recomp_call(c, 0x606e380u);
    }
    c->eip = 0x60a87cdu; recomp_jump(c, 0x60a87d2u); return;
}

void fn_060a87d2(X86 *RECOMP_CTX c) {
    {   /* 060a87d2 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a87d2u; recomp_jump(c, 0x60a87d6u); return;
}

void fn_060a87d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a87d6u; recomp_jump(c, 0x60a87e4u); return; }  /* 060a87d6 JNE 0x60a87e4 */
    c->eip = 0x60a87d6u; recomp_jump(c, 0x60a87d8u); return;
}

void fn_060a87d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 060a87d8 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a87d8u; recomp_jump(c, 0x60a87dbu); return;
}

void fn_060a87db(X86 *RECOMP_CTX c) {
    {   /* 060a87db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a87dbu; recomp_jump(c, 0x60a87dcu); return;
}

void fn_060a87dc(X86 *RECOMP_CTX c) {
    {   /* 060a87dc CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a87e1u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a87dcu; recomp_jump(c, 0x60a87e1u); return;
}

void fn_060a87e1(X86 *RECOMP_CTX c) {
    {   /* 060a87e1 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a87e1u; recomp_jump(c, 0x60a87e4u); return;
}

void fn_060a87e4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a87e4 MOV ESP,EBP */
    c->eip = 0x60a87e4u; recomp_jump(c, 0x60a87e6u); return;
}

void fn_060a87e6(X86 *RECOMP_CTX c) {
    {   /* 060a87e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a87e6u; recomp_jump(c, 0x60a87e7u); return;
}

void fn_060a87e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a87e7 RET 0xc */
}

void fn_060a87f0(X86 *RECOMP_CTX c) {
    {   /* 060a87f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a87f0u; recomp_jump(c, 0x60a87f1u); return;
}

void fn_060a87f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a87f1 MOV EBP,ESP */
    c->eip = 0x60a87f1u; recomp_jump(c, 0x60a87f3u); return;
}

void fn_060a87f3(X86 *RECOMP_CTX c) {
    {   /* 060a87f3 SUB ESP,0x80 */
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
    c->eip = 0x60a87f3u; recomp_jump(c, 0x60a87f9u); return;
}

void fn_060a87f9(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060a87f9 FLD double ptr [0x60d79c8] */
    c->eip = 0x60a87f9u; recomp_jump(c, 0x60a87ffu); return;
}

void fn_060a87ff(X86 *RECOMP_CTX c) {
    {   /* 060a87ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a87ffu; recomp_jump(c, 0x60a8800u); return;
}

void fn_060a8800(X86 *RECOMP_CTX c) {
    {   /* 060a8800 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8800u; recomp_jump(c, 0x60a8801u); return;
}

void fn_060a8801(X86 *RECOMP_CTX c) {
    {   /* 060a8801 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a8801u; recomp_jump(c, 0x60a8804u); return;
}

void fn_060a8804(X86 *RECOMP_CTX c) {
    {   /* 060a8804 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a8804u; recomp_jump(c, 0x60a8806u); return;
}

void fn_060a8806(X86 *RECOMP_CTX c) {
    {   /* 060a8806 PUSH 0x60e0bac */
        uint32_t v_ = 0x60e0bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8806u; recomp_jump(c, 0x60a880bu); return;
}

void fn_060a880b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 060a880b LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x60a880bu; recomp_jump(c, 0x60a880eu); return;
}

void fn_060a880e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 060a880e MOV ESI,EDX */
    c->eip = 0x60a880eu; recomp_jump(c, 0x60a8810u); return;
}

void fn_060a8810(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 060a8810 MOV dword ptr [EBP + -0x40],EBX */
    c->eip = 0x60a8810u; recomp_jump(c, 0x60a8813u); return;
}

void fn_060a8813(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 060a8813 MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x60a8813u; recomp_jump(c, 0x60a8817u); return;
}

void fn_060a8817(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 060a8817 MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x60a8817u; recomp_jump(c, 0x60a881au); return;
}

void fn_060a881a(X86 *RECOMP_CTX c) {
    {   /* 060a881a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a881fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a881au; recomp_jump(c, 0x60a881fu); return;
}

void fn_060a881f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a881f MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a881fu; recomp_jump(c, 0x60a8821u); return;
}

void fn_060a8821(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 060a8821 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x60a8821u; recomp_jump(c, 0x60a8824u); return;
}

void fn_060a8824(X86 *RECOMP_CTX c) {
    {   /* 060a8824 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8824u; recomp_jump(c, 0x60a8825u); return;
}

void fn_060a8825(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 060a8825 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x60a8825u; recomp_jump(c, 0x60a8828u); return;
}

void fn_060a8828(X86 *RECOMP_CTX c) {
    {   /* 060a8828 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8828u; recomp_jump(c, 0x60a8829u); return;
}

void fn_060a8829(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a8829 MOV ECX,ESI */
    c->eip = 0x60a8829u; recomp_jump(c, 0x60a882bu); return;
}

void fn_060a882b(X86 *RECOMP_CTX c) {
    {   /* 060a882b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a882eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a882bu; recomp_jump(c, 0x60a882eu); return;
}

void fn_060a882e(X86 *RECOMP_CTX c) {
    {   /* 060a882e CMP byte ptr [EBP + -0x10],0xff */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    c->eip = 0x60a882eu; recomp_jump(c, 0x60a8832u); return;
}

void fn_060a8832(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a8832u; recomp_jump(c, 0x60a8840u); return; }  /* 060a8832 JNE 0x60a8840 */
    c->eip = 0x60a8832u; recomp_jump(c, 0x60a8834u); return;
}

void fn_060a8834(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060a8834 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60a8834u; recomp_jump(c, 0x60a8837u); return;
}

void fn_060a8837(X86 *RECOMP_CTX c) {
    {   /* 060a8837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8837u; recomp_jump(c, 0x60a8838u); return;
}

void fn_060a8838(X86 *RECOMP_CTX c) {
    {   /* 060a8838 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a883du);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a8838u; recomp_jump(c, 0x60a883du); return;
}

void fn_060a883d(X86 *RECOMP_CTX c) {
    {   /* 060a883d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a883du; recomp_jump(c, 0x60a8840u); return;
}

void fn_060a8840(X86 *RECOMP_CTX c) {
    {   /* 060a8840 CMP dword ptr [EBP + -0x40],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    c->eip = 0x60a8840u; recomp_jump(c, 0x60a8843u); return;
}

void fn_060a8843(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a8843u; recomp_jump(c, 0x60a88f1u); return; }  /* 060a8843 JE 0x60a88f1 */
    c->eip = 0x60a8843u; recomp_jump(c, 0x60a8849u); return;
}

void fn_060a8849(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a8849 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a8849u; recomp_jump(c, 0x60a884cu); return;
}

void fn_060a884c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060a884c FLD double ptr [0x60d79c8] */
    c->eip = 0x60a884cu; recomp_jump(c, 0x60a8852u); return;
}

void fn_060a8852(X86 *RECOMP_CTX c) {
    {   /* 060a8852 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8852u; recomp_jump(c, 0x60a8853u); return;
}

void fn_060a8853(X86 *RECOMP_CTX c) {
    {   /* 060a8853 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a8853u; recomp_jump(c, 0x60a8856u); return;
}

void fn_060a8856(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060a8856 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60a8856u; recomp_jump(c, 0x60a8859u); return;
}

void fn_060a8859(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 060a8859 SHL ECX,0x5 */
    c->eip = 0x60a8859u; recomp_jump(c, 0x60a885cu); return;
}

void fn_060a885c(X86 *RECOMP_CTX c) {
    {   /* 060a885c ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x60a885cu; recomp_jump(c, 0x60a885eu); return;
}

void fn_060a885e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 060a885e MOV dword ptr [EBP + -0x20],EBX */
    c->eip = 0x60a885eu; recomp_jump(c, 0x60a8861u); return;
}

void fn_060a8861(X86 *RECOMP_CTX c) {
    {   /* 060a8861 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8861u; recomp_jump(c, 0x60a8862u); return;
}

void fn_060a8862(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a8862 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a8862u; recomp_jump(c, 0x60a8865u); return;
}

void fn_060a8865(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 060a8865 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x60a8865u; recomp_jump(c, 0x60a8869u); return;
}

void fn_060a8869(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)((uint8_t)c->r[3]));  /* 060a8869 MOV byte ptr [EBP + -0x17],BL */
    c->eip = 0x60a8869u; recomp_jump(c, 0x60a886cu); return;
}

void fn_060a886c(X86 *RECOMP_CTX c) {
    {   /* 060a886c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a8871u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60a886cu; recomp_jump(c, 0x60a8871u); return;
}

void fn_060a8871(X86 *RECOMP_CTX c) {
    {   /* 060a8871 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    c->eip = 0x60a8871u; recomp_jump(c, 0x60a8874u); return;
}

void fn_060a8874(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 060a8874 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x60a8874u; recomp_jump(c, 0x60a8877u); return;
}

void fn_060a8877(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060a8877 SETNE DL */
    c->eip = 0x60a8877u; recomp_jump(c, 0x60a887au); return;
}

void fn_060a887a(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[2]);  /* 060a887a MOVZX EAX,DL */
    c->eip = 0x60a887au; recomp_jump(c, 0x60a887du); return;
}

void fn_060a887d(X86 *RECOMP_CTX c) {
    {   /* 060a887d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a887du; recomp_jump(c, 0x60a887eu); return;
}

void fn_060a887e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060a887e MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60a887eu; recomp_jump(c, 0x60a8881u); return;
}

void fn_060a8881(X86 *RECOMP_CTX c) {
    {   /* 060a8881 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8881u; recomp_jump(c, 0x60a8882u); return;
}

void fn_060a8882(X86 *RECOMP_CTX c) {
    {   /* 060a8882 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8882u; recomp_jump(c, 0x60a8883u); return;
}

void fn_060a8883(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 060a8883 FILD dword ptr [EBP + 0x10] */
    c->eip = 0x60a8883u; recomp_jump(c, 0x60a8886u); return;
}

void fn_060a8886(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 060a8886 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x60a8886u; recomp_jump(c, 0x60a8889u); return;
}

void fn_060a8889(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 060a8889 LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x60a8889u; recomp_jump(c, 0x60a888cu); return;
}

void fn_060a888c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x3u));  /* 060a888c MOV dword ptr [EBP + -0x60],0x3 */
    c->eip = 0x60a888cu; recomp_jump(c, 0x60a8893u); return;
}

void fn_060a8893(X86 *RECOMP_CTX c) {
    {   /* 060a8893 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a8893u; recomp_jump(c, 0x60a8896u); return;
}

void fn_060a8896(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa8u), (uint8_t)(0x1u));  /* 060a8896 MOV byte ptr [EBP + -0x58],0x1 */
    c->eip = 0x60a8896u; recomp_jump(c, 0x60a889au); return;
}

void fn_060a889a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffa9u), (uint8_t)((uint8_t)c->r[3]));  /* 060a889a MOV byte ptr [EBP + -0x57],BL */
    c->eip = 0x60a889au; recomp_jump(c, 0x60a889du); return;
}

void fn_060a889d(X86 *RECOMP_CTX c) {
    {   /* 060a889d CALL 0x608ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88a2u);
        recomp_call(c, 0x608ead0u);
    }
    c->eip = 0x60a889du; recomp_jump(c, 0x60a88a2u); return;
}

void fn_060a88a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 060a88a2 LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x60a88a2u; recomp_jump(c, 0x60a88a5u); return;
}

void fn_060a88a5(X86 *RECOMP_CTX c) {
    {   /* 060a88a5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88aau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a88a5u; recomp_jump(c, 0x60a88aau); return;
}

void fn_060a88aa(X86 *RECOMP_CTX c) {
    {   /* 060a88aa CMP byte ptr [EBP + -0x78],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    c->eip = 0x60a88aau; recomp_jump(c, 0x60a88aeu); return;
}

void fn_060a88ae(X86 *RECOMP_CTX c) {
    {   /* 060a88ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a88aeu; recomp_jump(c, 0x60a88afu); return;
}

void fn_060a88af(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a88afu; recomp_jump(c, 0x60a88bdu); return; }  /* 060a88af JNE 0x60a88bd */
    c->eip = 0x60a88afu; recomp_jump(c, 0x60a88b1u); return;
}

void fn_060a88b1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff94u));  /* 060a88b1 MOV EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60a88b1u; recomp_jump(c, 0x60a88b4u); return;
}

void fn_060a88b4(X86 *RECOMP_CTX c) {
    {   /* 060a88b4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a88b4u; recomp_jump(c, 0x60a88b5u); return;
}

void fn_060a88b5(X86 *RECOMP_CTX c) {
    {   /* 060a88b5 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88bau);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a88b5u; recomp_jump(c, 0x60a88bau); return;
}

void fn_060a88ba(X86 *RECOMP_CTX c) {
    {   /* 060a88ba ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a88bau; recomp_jump(c, 0x60a88bdu); return;
}

void fn_060a88bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 060a88bd LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x60a88bdu; recomp_jump(c, 0x60a88c0u); return;
}

void fn_060a88c0(X86 *RECOMP_CTX c) {
    {   /* 060a88c0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88c5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a88c0u; recomp_jump(c, 0x60a88c5u); return;
}

void fn_060a88c5(X86 *RECOMP_CTX c) {
    {   /* 060a88c5 CMP byte ptr [EBP + -0x58],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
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
    c->eip = 0x60a88c5u; recomp_jump(c, 0x60a88c9u); return;
}

void fn_060a88c9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a88c9u; recomp_jump(c, 0x60a88d7u); return; }  /* 060a88c9 JNE 0x60a88d7 */
    c->eip = 0x60a88c9u; recomp_jump(c, 0x60a88cbu); return;
}

void fn_060a88cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 060a88cb MOV EAX,dword ptr [EBP + -0x4c] */
    c->eip = 0x60a88cbu; recomp_jump(c, 0x60a88ceu); return;
}

void fn_060a88ce(X86 *RECOMP_CTX c) {
    {   /* 060a88ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a88ceu; recomp_jump(c, 0x60a88cfu); return;
}

void fn_060a88cf(X86 *RECOMP_CTX c) {
    {   /* 060a88cf CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88d4u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a88cfu; recomp_jump(c, 0x60a88d4u); return;
}

void fn_060a88d4(X86 *RECOMP_CTX c) {
    {   /* 060a88d4 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a88d4u; recomp_jump(c, 0x60a88d7u); return;
}

void fn_060a88d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a88d7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a88d7u; recomp_jump(c, 0x60a88dau); return;
}

void fn_060a88da(X86 *RECOMP_CTX c) {
    {   /* 060a88da CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88dfu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a88dau; recomp_jump(c, 0x60a88dfu); return;
}

void fn_060a88df(X86 *RECOMP_CTX c) {
    {   /* 060a88df CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x60a88dfu; recomp_jump(c, 0x60a88e3u); return;
}

void fn_060a88e3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a88e3u; recomp_jump(c, 0x60a88f1u); return; }  /* 060a88e3 JNE 0x60a88f1 */
    c->eip = 0x60a88e3u; recomp_jump(c, 0x60a88e5u); return;
}

void fn_060a88e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060a88e5 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60a88e5u; recomp_jump(c, 0x60a88e8u); return;
}

void fn_060a88e8(X86 *RECOMP_CTX c) {
    {   /* 060a88e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a88e8u; recomp_jump(c, 0x60a88e9u); return;
}

void fn_060a88e9(X86 *RECOMP_CTX c) {
    {   /* 060a88e9 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88eeu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a88e9u; recomp_jump(c, 0x60a88eeu); return;
}

void fn_060a88ee(X86 *RECOMP_CTX c) {
    {   /* 060a88ee ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a88eeu; recomp_jump(c, 0x60a88f1u); return;
}

void fn_060a88f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 060a88f1 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x60a88f1u; recomp_jump(c, 0x60a88f4u); return;
}

void fn_060a88f4(X86 *RECOMP_CTX c) {
    {   /* 060a88f4 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a88f9u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a88f4u; recomp_jump(c, 0x60a88f9u); return;
}

void fn_060a88f9(X86 *RECOMP_CTX c) {
    {   /* 060a88f9 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x60a88f9u; recomp_jump(c, 0x60a88fdu); return;
}

void fn_060a88fd(X86 *RECOMP_CTX c) {
    {   /* 060a88fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a88fdu; recomp_jump(c, 0x60a88feu); return;
}

void fn_060a88fe(X86 *RECOMP_CTX c) {
    {   /* 060a88fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a88feu; recomp_jump(c, 0x60a88ffu); return;
}

void fn_060a88ff(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a88ffu; recomp_jump(c, 0x60a890du); return; }  /* 060a88ff JNE 0x60a890d */
    c->eip = 0x60a88ffu; recomp_jump(c, 0x60a8901u); return;
}

void fn_060a8901(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 060a8901 MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60a8901u; recomp_jump(c, 0x60a8904u); return;
}

void fn_060a8904(X86 *RECOMP_CTX c) {
    {   /* 060a8904 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a8904u; recomp_jump(c, 0x60a8905u); return;
}

void fn_060a8905(X86 *RECOMP_CTX c) {
    {   /* 060a8905 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a890au);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a8905u; recomp_jump(c, 0x60a890au); return;
}

void fn_060a890a(X86 *RECOMP_CTX c) {
    {   /* 060a890a ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a890au; recomp_jump(c, 0x60a890du); return;
}

void fn_060a890d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a890d MOV ESP,EBP */
    c->eip = 0x60a890du; recomp_jump(c, 0x60a890fu); return;
}

void fn_060a890f(X86 *RECOMP_CTX c) {
    {   /* 060a890f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a890fu; recomp_jump(c, 0x60a8910u); return;
}

void fn_060a8910(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a8910 RET 0xc */
}

void fn_060a9160(X86 *RECOMP_CTX c) {
    {   /* 060a9160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9160u; recomp_jump(c, 0x60a9161u); return;
}

void fn_060a9161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9161 MOV EBP,ESP */
    c->eip = 0x60a9161u; recomp_jump(c, 0x60a9163u); return;
}

void fn_060a9163(X86 *RECOMP_CTX c) {
    {   /* 060a9163 SUB ESP,0x34 */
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
    c->eip = 0x60a9163u; recomp_jump(c, 0x60a9166u); return;
}

void fn_060a9166(X86 *RECOMP_CTX c) {
    {   /* 060a9166 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9166u; recomp_jump(c, 0x60a9167u); return;
}

void fn_060a9167(X86 *RECOMP_CTX c) {
    {   /* 060a9167 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9167u; recomp_jump(c, 0x60a9169u); return;
}

void fn_060a9169(X86 *RECOMP_CTX c) {
    {   /* 060a9169 CMP dword ptr [EBP + 0x8],EBX */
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
    c->eip = 0x60a9169u; recomp_jump(c, 0x60a916cu); return;
}

void fn_060a916c(X86 *RECOMP_CTX c) {
    {   /* 060a916c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a916cu; recomp_jump(c, 0x60a916du); return;
}

void fn_060a916d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a916d MOV ESI,ECX */
    c->eip = 0x60a916du; recomp_jump(c, 0x60a916fu); return;
}

void fn_060a916f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a916f MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x60a916fu; recomp_jump(c, 0x60a9172u); return;
}

void fn_060a9172(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9172u; recomp_jump(c, 0x60a9186u); return; }  /* 060a9172 JE 0x60a9186 */
    c->eip = 0x60a9172u; recomp_jump(c, 0x60a9174u); return;
}

void fn_060a9174(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x140u);  /* 060a9174 LEA ECX,dword ptr [ESI + 0x140] */
    c->eip = 0x60a9174u; recomp_jump(c, 0x60a917au); return;
}

void fn_060a917a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60e3608u));  /* 060a917a MOV dword ptr [ESI + 0x4],0x60e3608 */
    c->eip = 0x60a917au; recomp_jump(c, 0x60a9181u); return;
}

void fn_060a9181(X86 *RECOMP_CTX c) {
    {   /* 060a9181 CALL 0x606f240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9186u);
        recomp_call(c, 0x606f240u);
    }
    c->eip = 0x60a9181u; recomp_jump(c, 0x60a9186u); return;
}

void fn_060a9186(X86 *RECOMP_CTX c) {
    {   /* 060a9186 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9186u; recomp_jump(c, 0x60a9187u); return;
}

void fn_060a9187(X86 *RECOMP_CTX c) {
    {   /* 060a9187 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9187u; recomp_jump(c, 0x60a9188u); return;
}

void fn_060a9188(X86 *RECOMP_CTX c) {
    {   /* 060a9188 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9188u; recomp_jump(c, 0x60a9189u); return;
}

void fn_060a9189(X86 *RECOMP_CTX c) {
    {   /* 060a9189 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9189u; recomp_jump(c, 0x60a918au); return;
}

void fn_060a918a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a918a MOV ECX,ESI */
    c->eip = 0x60a918au; recomp_jump(c, 0x60a918cu); return;
}

void fn_060a918c(X86 *RECOMP_CTX c) {
    {   /* 060a918c CALL 0x60a8eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9191u);
        recomp_call(c, 0x60a8eb0u);
    }
    c->eip = 0x60a918cu; recomp_jump(c, 0x60a9191u); return;
}

void fn_060a9191(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(0x60e3480u));  /* 060a9191 MOV dword ptr [ESI + 0x12c],0x60e3480 */
    c->eip = 0x60a9191u; recomp_jump(c, 0x60a919bu); return;
}

void fn_060a919b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(0x60e3488u));  /* 060a919b MOV dword ptr [ESI + 0x130],0x60e3488 */
    c->eip = 0x60a919bu; recomp_jump(c, 0x60a91a5u); return;
}

void fn_060a91a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a91a5 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a91a5u; recomp_jump(c, 0x60a91a8u); return;
}

void fn_060a91a8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60e35ccu));  /* 060a91a8 MOV dword ptr [ESI],0x60e35cc */
    c->eip = 0x60a91a8u; recomp_jump(c, 0x60a91aeu); return;
}

void fn_060a91ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(0x60e35c4u));  /* 060a91ae MOV dword ptr [ESI + 0x12c],0x60e35c4 */
    c->eip = 0x60a91aeu; recomp_jump(c, 0x60a91b8u); return;
}

void fn_060a91b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(0x60e35c0u));  /* 060a91b8 MOV dword ptr [ESI + 0x130],0x60e35c0 */
    c->eip = 0x60a91b8u; recomp_jump(c, 0x60a91c2u); return;
}

void fn_060a91c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a91c2 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a91c2u; recomp_jump(c, 0x60a91c5u); return;
}

void fn_060a91c5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60e35bcu));  /* 060a91c5 MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60e35bc */
    c->eip = 0x60a91c5u; recomp_jump(c, 0x60a91cdu); return;
}

void fn_060a91cd(X86 *RECOMP_CTX c) {
    {   /* 060a91cd PUSH 0x60e35b4 */
        uint32_t v_ = 0x60e35b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a91cdu; recomp_jump(c, 0x60a91d2u); return;
}

void fn_060a91d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a91d2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a91d2u; recomp_jump(c, 0x60a91d5u); return;
}

void fn_060a91d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[6]));  /* 060a91d5 MOV dword ptr [ESI + 0x134],ESI */
    c->eip = 0x60a91d5u; recomp_jump(c, 0x60a91dbu); return;
}

void fn_060a91db(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x138u), (uint8_t)((uint8_t)c->r[3]));  /* 060a91db MOV byte ptr [ESI + 0x138],BL */
    c->eip = 0x60a91dbu; recomp_jump(c, 0x60a91e1u); return;
}

void fn_060a91e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(0xffffffffu));  /* 060a91e1 MOV dword ptr [ESI + 0x13c],0xffffffff */
    c->eip = 0x60a91e1u; recomp_jump(c, 0x60a91ebu); return;
}

void fn_060a91eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a91eb MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a91ebu; recomp_jump(c, 0x60a91f2u); return;
}

void fn_060a91f2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a91f2 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a91f2u; recomp_jump(c, 0x60a91f6u); return;
}

void fn_060a91f6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)((uint8_t)c->r[3]));  /* 060a91f6 MOV byte ptr [EBP + -0x2b],BL */
    c->eip = 0x60a91f6u; recomp_jump(c, 0x60a91f9u); return;
}

void fn_060a91f9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a8570u));  /* 060a91f9 MOV dword ptr [EBP + -0x1c],0x60a8570 */
    c->eip = 0x60a91f9u; recomp_jump(c, 0x60a9200u); return;
}

void fn_060a9200(X86 *RECOMP_CTX c) {
    {   /* 060a9200 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9205u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a9200u; recomp_jump(c, 0x60a9205u); return;
}

void fn_060a9205(X86 *RECOMP_CTX c) {
    {   /* 060a9205 PUSH 0x60e348c */
        uint32_t v_ = 0x60e348cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9205u; recomp_jump(c, 0x60a920au); return;
}

void fn_060a920a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a920a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a920au; recomp_jump(c, 0x60a920du); return;
}

void fn_060a920d(X86 *RECOMP_CTX c) {
    {   /* 060a920d CALL 0x60858f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9212u);
        recomp_call(c, 0x60858f0u);
    }
    c->eip = 0x60a920du; recomp_jump(c, 0x60a9212u); return;
}

void fn_060a9212(X86 *RECOMP_CTX c) {
    {   /* 060a9212 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9212u; recomp_jump(c, 0x60a9214u); return;
}

void fn_060a9214(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9214u; recomp_jump(c, 0x60a9226u); return; }  /* 060a9214 JE 0x60a9226 */
    c->eip = 0x60a9214u; recomp_jump(c, 0x60a9216u); return;
}

void fn_060a9216(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9216 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9216u; recomp_jump(c, 0x60a9219u); return;
}

void fn_060a9219(X86 *RECOMP_CTX c) {
    {   /* 060a9219 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a921eu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60a9219u; recomp_jump(c, 0x60a921eu); return;
}

void fn_060a921e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x138u), (uint8_t)((uint8_t)c->r[0]));  /* 060a921e MOV byte ptr [ESI + 0x138],AL */
    c->eip = 0x60a921eu; recomp_jump(c, 0x60a9224u); return;
}

void fn_060a9224(X86 *RECOMP_CTX c) {
    c->eip = 0x60a9224u; recomp_jump(c, 0x60a9235u); return;  /* 060a9224 JMP 0x60a9235 */
}

void fn_060a9226(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060a9226 LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9226u; recomp_jump(c, 0x60a9229u); return;
}

void fn_060a9229(X86 *RECOMP_CTX c) {
    {   /* 060a9229 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9229u; recomp_jump(c, 0x60a922au); return;
}

void fn_060a922a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 060a922a LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a922au; recomp_jump(c, 0x60a922du); return;
}

void fn_060a922d(X86 *RECOMP_CTX c) {
    {   /* 060a922d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a922du; recomp_jump(c, 0x60a922eu); return;
}

void fn_060a922e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a922e MOV ECX,ESI */
    c->eip = 0x60a922eu; recomp_jump(c, 0x60a9230u); return;
}

void fn_060a9230(X86 *RECOMP_CTX c) {
    {   /* 060a9230 CALL 0x609a2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9235u);
        recomp_call(c, 0x609a2a0u);
    }
    c->eip = 0x60a9230u; recomp_jump(c, 0x60a9235u); return;
}

void fn_060a9235(X86 *RECOMP_CTX c) {
    {   /* 060a9235 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a9235u; recomp_jump(c, 0x60a9239u); return;
}

void fn_060a9239(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9239u; recomp_jump(c, 0x60a9247u); return; }  /* 060a9239 JNE 0x60a9247 */
    c->eip = 0x60a9239u; recomp_jump(c, 0x60a923bu); return;
}

void fn_060a923b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060a923b MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a923bu; recomp_jump(c, 0x60a923eu); return;
}

void fn_060a923e(X86 *RECOMP_CTX c) {
    {   /* 060a923e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a923eu; recomp_jump(c, 0x60a923fu); return;
}

void fn_060a923f(X86 *RECOMP_CTX c) {
    {   /* 060a923f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9244u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a923fu; recomp_jump(c, 0x60a9244u); return;
}

void fn_060a9244(X86 *RECOMP_CTX c) {
    {   /* 060a9244 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9244u; recomp_jump(c, 0x60a9247u); return;
}

void fn_060a9247(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9247 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9247u; recomp_jump(c, 0x60a924au); return;
}

void fn_060a924a(X86 *RECOMP_CTX c) {
    {   /* 060a924a CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a924fu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a924au; recomp_jump(c, 0x60a924fu); return;
}

void fn_060a924f(X86 *RECOMP_CTX c) {
    {   /* 060a924f CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x60a924fu; recomp_jump(c, 0x60a9253u); return;
}

void fn_060a9253(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9253u; recomp_jump(c, 0x60a9261u); return; }  /* 060a9253 JNE 0x60a9261 */
    c->eip = 0x60a9253u; recomp_jump(c, 0x60a9255u); return;
}

void fn_060a9255(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 060a9255 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9255u; recomp_jump(c, 0x60a9258u); return;
}

void fn_060a9258(X86 *RECOMP_CTX c) {
    {   /* 060a9258 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9258u; recomp_jump(c, 0x60a9259u); return;
}

void fn_060a9259(X86 *RECOMP_CTX c) {
    {   /* 060a9259 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a925eu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a9259u; recomp_jump(c, 0x60a925eu); return;
}

void fn_060a925e(X86 *RECOMP_CTX c) {
    {   /* 060a925e ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a925eu; recomp_jump(c, 0x60a9261u); return;
}

void fn_060a9261(X86 *RECOMP_CTX c) {
    {   /* 060a9261 PUSH 0x60e0b50 */
        uint32_t v_ = 0x60e0b50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9261u; recomp_jump(c, 0x60a9266u); return;
}

void fn_060a9266(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9266 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9266u; recomp_jump(c, 0x60a9269u); return;
}

void fn_060a9269(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a9269 MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a9269u; recomp_jump(c, 0x60a9270u); return;
}

void fn_060a9270(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a9270 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a9270u; recomp_jump(c, 0x60a9274u); return;
}

void fn_060a9274(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)((uint8_t)c->r[3]));  /* 060a9274 MOV byte ptr [EBP + -0x2b],BL */
    c->eip = 0x60a9274u; recomp_jump(c, 0x60a9277u); return;
}

void fn_060a9277(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a87f0u));  /* 060a9277 MOV dword ptr [EBP + -0x1c],0x60a87f0 */
    c->eip = 0x60a9277u; recomp_jump(c, 0x60a927eu); return;
}

void fn_060a927e(X86 *RECOMP_CTX c) {
    {   /* 060a927e CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9283u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a927eu; recomp_jump(c, 0x60a9283u); return;
}

void fn_060a9283(X86 *RECOMP_CTX c) {
    {   /* 060a9283 PUSH 0x60e348c */
        uint32_t v_ = 0x60e348cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9283u; recomp_jump(c, 0x60a9288u); return;
}

void fn_060a9288(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9288 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9288u; recomp_jump(c, 0x60a928bu); return;
}

void fn_060a928b(X86 *RECOMP_CTX c) {
    {   /* 060a928b CALL 0x60858f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9290u);
        recomp_call(c, 0x60858f0u);
    }
    c->eip = 0x60a928bu; recomp_jump(c, 0x60a9290u); return;
}

void fn_060a9290(X86 *RECOMP_CTX c) {
    {   /* 060a9290 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9290u; recomp_jump(c, 0x60a9292u); return;
}

void fn_060a9292(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9292u; recomp_jump(c, 0x60a92a4u); return; }  /* 060a9292 JE 0x60a92a4 */
    c->eip = 0x60a9292u; recomp_jump(c, 0x60a9294u); return;
}

void fn_060a9294(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9294 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9294u; recomp_jump(c, 0x60a9297u); return;
}

void fn_060a9297(X86 *RECOMP_CTX c) {
    {   /* 060a9297 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a929cu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60a9297u; recomp_jump(c, 0x60a929cu); return;
}

void fn_060a929c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x138u), (uint8_t)((uint8_t)c->r[0]));  /* 060a929c MOV byte ptr [ESI + 0x138],AL */
    c->eip = 0x60a929cu; recomp_jump(c, 0x60a92a2u); return;
}

void fn_060a92a2(X86 *RECOMP_CTX c) {
    c->eip = 0x60a92a2u; recomp_jump(c, 0x60a92b3u); return;  /* 060a92a2 JMP 0x60a92b3 */
}

void fn_060a92a4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 060a92a4 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a92a4u; recomp_jump(c, 0x60a92a7u); return;
}

void fn_060a92a7(X86 *RECOMP_CTX c) {
    {   /* 060a92a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a92a7u; recomp_jump(c, 0x60a92a8u); return;
}

void fn_060a92a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a92a8 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a92a8u; recomp_jump(c, 0x60a92abu); return;
}

void fn_060a92ab(X86 *RECOMP_CTX c) {
    {   /* 060a92ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a92abu; recomp_jump(c, 0x60a92acu); return;
}

void fn_060a92ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a92ac MOV ECX,ESI */
    c->eip = 0x60a92acu; recomp_jump(c, 0x60a92aeu); return;
}

void fn_060a92ae(X86 *RECOMP_CTX c) {
    {   /* 060a92ae CALL 0x609a2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a92b3u);
        recomp_call(c, 0x609a2a0u);
    }
    c->eip = 0x60a92aeu; recomp_jump(c, 0x60a92b3u); return;
}

void fn_060a92b3(X86 *RECOMP_CTX c) {
    {   /* 060a92b3 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a92b3u; recomp_jump(c, 0x60a92b7u); return;
}

void fn_060a92b7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a92b7u; recomp_jump(c, 0x60a92c5u); return; }  /* 060a92b7 JNE 0x60a92c5 */
    c->eip = 0x60a92b7u; recomp_jump(c, 0x60a92b9u); return;
}

void fn_060a92b9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 060a92b9 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a92b9u; recomp_jump(c, 0x60a92bcu); return;
}

void fn_060a92bc(X86 *RECOMP_CTX c) {
    {   /* 060a92bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a92bcu; recomp_jump(c, 0x60a92bdu); return;
}

void fn_060a92bd(X86 *RECOMP_CTX c) {
    {   /* 060a92bd CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a92c2u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a92bdu; recomp_jump(c, 0x60a92c2u); return;
}

void fn_060a92c2(X86 *RECOMP_CTX c) {
    {   /* 060a92c2 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a92c2u; recomp_jump(c, 0x60a92c5u); return;
}

void fn_060a92c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a92c5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a92c5u; recomp_jump(c, 0x60a92c8u); return;
}

void fn_060a92c8(X86 *RECOMP_CTX c) {
    {   /* 060a92c8 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a92cdu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a92c8u; recomp_jump(c, 0x60a92cdu); return;
}

void fn_060a92cd(X86 *RECOMP_CTX c) {
    {   /* 060a92cd CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x60a92cdu; recomp_jump(c, 0x60a92d1u); return;
}

void fn_060a92d1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a92d1u; recomp_jump(c, 0x60a92dfu); return; }  /* 060a92d1 JNE 0x60a92df */
    c->eip = 0x60a92d1u; recomp_jump(c, 0x60a92d3u); return;
}

void fn_060a92d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 060a92d3 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a92d3u; recomp_jump(c, 0x60a92d6u); return;
}

void fn_060a92d6(X86 *RECOMP_CTX c) {
    {   /* 060a92d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a92d6u; recomp_jump(c, 0x60a92d7u); return;
}

void fn_060a92d7(X86 *RECOMP_CTX c) {
    {   /* 060a92d7 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a92dcu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60a92d7u; recomp_jump(c, 0x60a92dcu); return;
}

void fn_060a92dc(X86 *RECOMP_CTX c) {
    {   /* 060a92dc ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a92dcu; recomp_jump(c, 0x60a92dfu); return;
}

void fn_060a92df(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a92df MOV EAX,ESI */
    c->eip = 0x60a92dfu; recomp_jump(c, 0x60a92e1u); return;
}

void fn_060a92e1(X86 *RECOMP_CTX c) {
    {   /* 060a92e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a92e1u; recomp_jump(c, 0x60a92e2u); return;
}

void fn_060a92e2(X86 *RECOMP_CTX c) {
    {   /* 060a92e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a92e2u; recomp_jump(c, 0x60a92e3u); return;
}

void fn_060a92e3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a92e3 MOV ESP,EBP */
    c->eip = 0x60a92e3u; recomp_jump(c, 0x60a92e5u); return;
}

void fn_060a92e5(X86 *RECOMP_CTX c) {
    {   /* 060a92e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a92e5u; recomp_jump(c, 0x60a92e6u); return;
}

void fn_060a92e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a92e6 RET 0x4 */
}

void fn_060a9570(X86 *RECOMP_CTX c) {
    {   /* 060a9570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9570u; recomp_jump(c, 0x60a9571u); return;
}

void fn_060a9571(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9571 MOV EBP,ESP */
    c->eip = 0x60a9571u; recomp_jump(c, 0x60a9573u); return;
}

void fn_060a9573(X86 *RECOMP_CTX c) {
    {   /* 060a9573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9573u; recomp_jump(c, 0x60a9574u); return;
}

void fn_060a9574(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x18u));  /* 060a9574 MOV EAX,dword ptr [EDX + 0x18] */
    c->eip = 0x60a9574u; recomp_jump(c, 0x60a9577u); return;
}

void fn_060a9577(X86 *RECOMP_CTX c) {
    {   /* 060a9577 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9577u; recomp_jump(c, 0x60a9578u); return;
}

void fn_060a9578(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a9578 MOV ESI,ECX */
    c->eip = 0x60a9578u; recomp_jump(c, 0x60a957au); return;
}

void fn_060a957a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060a957a MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60a957au; recomp_jump(c, 0x60a957du); return;
}

void fn_060a957d(X86 *RECOMP_CTX c) {
    {   /* 060a957d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9582u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a957du; recomp_jump(c, 0x60a9582u); return;
}

void fn_060a9582(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a9582 MOV ECX,ESI */
    c->eip = 0x60a9582u; recomp_jump(c, 0x60a9584u); return;
}

void fn_060a9584(X86 *RECOMP_CTX c) {
    {   /* 060a9584 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9589u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9584u; recomp_jump(c, 0x60a9589u); return;
}

void fn_060a9589(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060a9589 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60a9589u; recomp_jump(c, 0x60a958cu); return;
}

void fn_060a958c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x2u));  /* 060a958c MOV dword ptr [ESI],0x2 */
    c->eip = 0x60a958cu; recomp_jump(c, 0x60a9592u); return;
}

void fn_060a9592(X86 *RECOMP_CTX c) {
    {   /* 060a9592 FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a9592u; recomp_jump(c, 0x60a9595u); return;
}

void fn_060a9595(X86 *RECOMP_CTX c) {
    {   /* 060a9595 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a9595u; recomp_jump(c, 0x60a9596u); return;
}

void fn_060a9596(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a9596 MOV ESP,EBP */
    c->eip = 0x60a9596u; recomp_jump(c, 0x60a9598u); return;
}

void fn_060a9598(X86 *RECOMP_CTX c) {
    {   /* 060a9598 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9598u; recomp_jump(c, 0x60a9599u); return;
}

void fn_060a9599(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a9599 RET 0xc */
}

void fn_060a95a0(X86 *RECOMP_CTX c) {
    {   /* 060a95a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a95a0u; recomp_jump(c, 0x60a95a1u); return;
}

void fn_060a95a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a95a1 MOV EBP,ESP */
    c->eip = 0x60a95a1u; recomp_jump(c, 0x60a95a3u); return;
}

void fn_060a95a3(X86 *RECOMP_CTX c) {
    {   /* 060a95a3 SUB ESP,0x20 */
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
    c->eip = 0x60a95a3u; recomp_jump(c, 0x60a95a6u); return;
}

void fn_060a95a6(X86 *RECOMP_CTX c) {
    {   /* 060a95a6 CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x60a95a6u; recomp_jump(c, 0x60a95aau); return;
}

void fn_060a95aa(X86 *RECOMP_CTX c) {
    {   /* 060a95aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a95aau; recomp_jump(c, 0x60a95abu); return;
}

void fn_060a95ab(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 060a95ab MOV EBX,EDX */
    c->eip = 0x60a95abu; recomp_jump(c, 0x60a95adu); return;
}

void fn_060a95ad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a95adu; recomp_jump(c, 0x60a95c3u); return; }  /* 060a95ad JE 0x60a95c3 */
    c->eip = 0x60a95adu; recomp_jump(c, 0x60a95afu); return;
}

void fn_060a95af(X86 *RECOMP_CTX c) {
    {   /* 060a95af PUSH 0x60e3614 */
        uint32_t v_ = 0x60e3614u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a95afu; recomp_jump(c, 0x60a95b4u); return;
}

void fn_060a95b4(X86 *RECOMP_CTX c) {
    {   /* 060a95b4 CALL 0x609af90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a95b9u);
        recomp_call(c, 0x609af90u);
    }
    c->eip = 0x60a95b4u; recomp_jump(c, 0x60a95b9u); return;
}

void fn_060a95b9(X86 *RECOMP_CTX c) {
    {   /* 060a95b9 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a95b9u; recomp_jump(c, 0x60a95bcu); return;
}

void fn_060a95bc(X86 *RECOMP_CTX c) {
    {   /* 060a95bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a95bcu; recomp_jump(c, 0x60a95bdu); return;
}

void fn_060a95bd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a95bd MOV ESP,EBP */
    c->eip = 0x60a95bdu; recomp_jump(c, 0x60a95bfu); return;
}

void fn_060a95bf(X86 *RECOMP_CTX c) {
    {   /* 060a95bf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a95bfu; recomp_jump(c, 0x60a95c0u); return;
}

void fn_060a95c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a95c0 RET 0xc */
}

void fn_060a95c3(X86 *RECOMP_CTX c) {
    {   /* 060a95c3 CMP dword ptr [EBX + 0x1c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1cu);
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
    c->eip = 0x60a95c3u; recomp_jump(c, 0x60a95c7u); return;
}

void fn_060a95c7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a95c7u; recomp_jump(c, 0x60a9690u); return; }  /* 060a95c7 JE 0x60a9690 */
    c->eip = 0x60a95c7u; recomp_jump(c, 0x60a95cdu); return;
}

void fn_060a95cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060a95cd MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60a95cdu; recomp_jump(c, 0x60a95d0u); return;
}

void fn_060a95d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060a95d0 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a95d0u; recomp_jump(c, 0x60a95d3u); return;
}

void fn_060a95d3(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 060a95d3 SHL ECX,0x5 */
    c->eip = 0x60a95d3u; recomp_jump(c, 0x60a95d6u); return;
}

void fn_060a95d6(X86 *RECOMP_CTX c) {
    {   /* 060a95d6 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    c->eip = 0x60a95d6u; recomp_jump(c, 0x60a95d8u); return;
}

void fn_060a95d8(X86 *RECOMP_CTX c) {
    {   /* 060a95d8 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a95ddu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60a95d8u; recomp_jump(c, 0x60a95ddu); return;
}

void fn_060a95dd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xeu), c->fpu_cw);  /* 060a95dd FNSTCW word ptr [EBP + 0xe] */
    c->eip = 0x60a95ddu; recomp_jump(c, 0x60a95e0u); return;
}

void fn_060a95e0(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xeu)));  /* 060a95e0 MOVZX EAX,word ptr [EBP + 0xe] */
    c->eip = 0x60a95e0u; recomp_jump(c, 0x60a95e4u); return;
}

void fn_060a95e4(X86 *RECOMP_CTX c) {
    {   /* 060a95e4 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a95e4u; recomp_jump(c, 0x60a95e7u); return;
}

void fn_060a95e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a95e7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a95e7u; recomp_jump(c, 0x60a95eau); return;
}

void fn_060a95ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060a95ea MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60a95eau; recomp_jump(c, 0x60a95edu); return;
}

void fn_060a95ed(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 060a95ed FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x60a95edu; recomp_jump(c, 0x60a95f0u); return;
}

void fn_060a95f0(X86 *RECOMP_CTX c) {
    {   /* 060a95f0 FISTP dword ptr [EBX + 0x18] */
        wr32((c->r[3] + 0x18u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60a95f0u; recomp_jump(c, 0x60a95f3u); return;
}

void fn_060a95f3(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xeu)));  /* 060a95f3 FLDCW word ptr [EBP + 0xe] */
    c->eip = 0x60a95f3u; recomp_jump(c, 0x60a95f6u); return;
}

void fn_060a95f6(X86 *RECOMP_CTX c) {
    {   /* 060a95f6 CALL 0x609dd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a95fbu);
        recomp_call(c, 0x609dd20u);
    }
    c->eip = 0x60a95f6u; recomp_jump(c, 0x60a95fbu); return;
}

void fn_060a95fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x1cu));  /* 060a95fb MOV EDX,dword ptr [EBX + 0x1c] */
    c->eip = 0x60a95fbu; recomp_jump(c, 0x60a95feu); return;
}

void fn_060a95fe(X86 *RECOMP_CTX c) {
    {   /* 060a95fe TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a95feu; recomp_jump(c, 0x60a9600u); return;
}

void fn_060a9600(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9600u; recomp_jump(c, 0x60a9607u); return; }  /* 060a9600 JE 0x60a9607 */
    c->eip = 0x60a9600u; recomp_jump(c, 0x60a9602u); return;
}

void fn_060a9602(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + 0xfffffff8u);  /* 060a9602 LEA EAX,dword ptr [EDX + -0x8] */
    c->eip = 0x60a9602u; recomp_jump(c, 0x60a9605u); return;
}

void fn_060a9605(X86 *RECOMP_CTX c) {
    c->eip = 0x60a9605u; recomp_jump(c, 0x60a9609u); return;  /* 060a9605 JMP 0x60a9609 */
}

void fn_060a9607(X86 *RECOMP_CTX c) {
    {   /* 060a9607 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9607u; recomp_jump(c, 0x60a9609u); return;
}

void fn_060a9609(X86 *RECOMP_CTX c) {
    {   /* 060a9609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9609u; recomp_jump(c, 0x60a960au); return;
}

void fn_060a960a(X86 *RECOMP_CTX c) {
    {   /* 060a960a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a960au; recomp_jump(c, 0x60a960bu); return;
}

void fn_060a960b(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x7cu);  /* 060a960b LEA ESI,dword ptr [EAX + 0x7c] */
    c->eip = 0x60a960bu; recomp_jump(c, 0x60a960eu); return;
}

void fn_060a960e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 060a960e MOV EAX,dword ptr [EBX + 0x18] */
    c->eip = 0x60a960eu; recomp_jump(c, 0x60a9611u); return;
}

void fn_060a9611(X86 *RECOMP_CTX c) {
    c->r[1] = 0x8u;  /* 060a9611 MOV ECX,0x8 */
    c->eip = 0x60a9611u; recomp_jump(c, 0x60a9616u); return;
}

void fn_060a9616(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffffe0u);  /* 060a9616 LEA EDI,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9616u; recomp_jump(c, 0x60a9619u); return;
}

void fn_060a9619(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 060a9619 MOVSD.REP */
    c->eip = 0x60a9619u; recomp_jump(c, 0x60a961bu); return;
}

void fn_060a961b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a961b MOV ECX,EAX */
    c->eip = 0x60a961bu; recomp_jump(c, 0x60a961du); return;
}

void fn_060a961d(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x10u);  /* 060a961d SAR ECX,0x10 */
    c->eip = 0x60a961du; recomp_jump(c, 0x60a9620u); return;
}

void fn_060a9620(X86 *RECOMP_CTX c) {
    {   /* 060a9620 AND ECX,0xff */
        uint32_t r_ = (c->r[1] & 0xffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9620u; recomp_jump(c, 0x60a9626u); return;
}

void fn_060a9626(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 060a9626 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x60a9626u; recomp_jump(c, 0x60a9629u); return;
}

void fn_060a9629(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a9629 MOV ECX,EAX */
    c->eip = 0x60a9629u; recomp_jump(c, 0x60a962bu); return;
}

void fn_060a962b(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x8u);  /* 060a962b SAR ECX,0x8 */
    c->eip = 0x60a962bu; recomp_jump(c, 0x60a962eu); return;
}

void fn_060a962e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 060a962e FILD dword ptr [EBP + 0xc] */
    c->eip = 0x60a962eu; recomp_jump(c, 0x60a9631u); return;
}

void fn_060a9631(X86 *RECOMP_CTX c) {
    {   /* 060a9631 AND ECX,0xff */
        uint32_t r_ = (c->r[1] & 0xffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9631u; recomp_jump(c, 0x60a9637u); return;
}

void fn_060a9637(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 060a9637 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x60a9637u; recomp_jump(c, 0x60a963au); return;
}

void fn_060a963a(X86 *RECOMP_CTX c) {
    {   /* 060a963a AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a963au; recomp_jump(c, 0x60a963fu); return;
}

void fn_060a963f(X86 *RECOMP_CTX c) {
    {   /* 060a963f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a963fu; recomp_jump(c, 0x60a9641u); return;
}

void fn_060a9641(X86 *RECOMP_CTX c) {
    {   /* 060a9641 FSTP float ptr [EBP + -0x1c] */
        wrf32((c->r[5] + 0xffffffe4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a9641u; recomp_jump(c, 0x60a9644u); return;
}

void fn_060a9644(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 060a9644 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x60a9644u; recomp_jump(c, 0x60a9647u); return;
}

void fn_060a9647(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 060a9647 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x60a9647u; recomp_jump(c, 0x60a964au); return;
}

void fn_060a964a(X86 *RECOMP_CTX c) {
    {   /* 060a964a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a964au; recomp_jump(c, 0x60a964bu); return;
}

void fn_060a964b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x0u));  /* 060a964b MOV dword ptr [EBP + -0x20],0x0 */
    c->eip = 0x60a964bu; recomp_jump(c, 0x60a9652u); return;
}

void fn_060a9652(X86 *RECOMP_CTX c) {
    {   /* 060a9652 FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a9652u; recomp_jump(c, 0x60a9655u); return;
}

void fn_060a9655(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 060a9655 MOV dword ptr [EBP + -0x18],0x0 */
    c->eip = 0x60a9655u; recomp_jump(c, 0x60a965cu); return;
}

void fn_060a965c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 060a965c FILD dword ptr [EBP + 0xc] */
    c->eip = 0x60a965cu; recomp_jump(c, 0x60a965fu); return;
}

void fn_060a965f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 060a965f MOV dword ptr [EBP + -0x10],0x0 */
    c->eip = 0x60a965fu; recomp_jump(c, 0x60a9666u); return;
}

void fn_060a9666(X86 *RECOMP_CTX c) {
    {   /* 060a9666 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a9666u; recomp_jump(c, 0x60a9667u); return;
}

void fn_060a9667(X86 *RECOMP_CTX c) {
    {   /* 060a9667 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60a9667u; recomp_jump(c, 0x60a966au); return;
}

void fn_060a966a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a966au; recomp_jump(c, 0x60a9682u); return; }  /* 060a966a JE 0x60a9682 */
    c->eip = 0x60a966au; recomp_jump(c, 0x60a966cu); return;
}

void fn_060a966c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0xfffffff8u);  /* 060a966c LEA ECX,dword ptr [EDX + -0x8] */
    c->eip = 0x60a966cu; recomp_jump(c, 0x60a966fu); return;
}

void fn_060a966f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a966f MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a966fu; recomp_jump(c, 0x60a9671u); return;
}

void fn_060a9671(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060a9671 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9671u; recomp_jump(c, 0x60a9674u); return;
}

void fn_060a9674(X86 *RECOMP_CTX c) {
    {   /* 060a9674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9674u; recomp_jump(c, 0x60a9675u); return;
}

void fn_060a9675(X86 *RECOMP_CTX c) {
    {   /* 060a9675 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a967bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a9675u; recomp_jump(c, 0x60a967bu); return;
}

void fn_060a967b(X86 *RECOMP_CTX c) {
    {   /* 060a967b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a967bu; recomp_jump(c, 0x60a967cu); return;
}

void fn_060a967c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a967c MOV ESP,EBP */
    c->eip = 0x60a967cu; recomp_jump(c, 0x60a967eu); return;
}

void fn_060a967e(X86 *RECOMP_CTX c) {
    {   /* 060a967e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a967eu; recomp_jump(c, 0x60a967fu); return;
}

void fn_060a967f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a967f RET 0xc */
}

void fn_060a9682(X86 *RECOMP_CTX c) {
    {   /* 060a9682 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9682u; recomp_jump(c, 0x60a9684u); return;
}

void fn_060a9684(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060a9684 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60a9684u; recomp_jump(c, 0x60a9686u); return;
}

void fn_060a9686(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060a9686 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9686u; recomp_jump(c, 0x60a9689u); return;
}

void fn_060a9689(X86 *RECOMP_CTX c) {
    {   /* 060a9689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9689u; recomp_jump(c, 0x60a968au); return;
}

void fn_060a968a(X86 *RECOMP_CTX c) {
    {   /* 060a968a CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60a9690u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a968au; recomp_jump(c, 0x60a9690u); return;
}

void fn_060a9690(X86 *RECOMP_CTX c) {
    {   /* 060a9690 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a9690u; recomp_jump(c, 0x60a9691u); return;
}

void fn_060a9691(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a9691 MOV ESP,EBP */
    c->eip = 0x60a9691u; recomp_jump(c, 0x60a9693u); return;
}

void fn_060a9693(X86 *RECOMP_CTX c) {
    {   /* 060a9693 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9693u; recomp_jump(c, 0x60a9694u); return;
}

void fn_060a9694(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a9694 RET 0xc */
}

void fn_060a96a0(X86 *RECOMP_CTX c) {
    {   /* 060a96a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a96a0u; recomp_jump(c, 0x60a96a1u); return;
}

void fn_060a96a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a96a1 MOV EBP,ESP */
    c->eip = 0x60a96a1u; recomp_jump(c, 0x60a96a3u); return;
}

void fn_060a96a3(X86 *RECOMP_CTX c) {
    {   /* 060a96a3 SUB ESP,0x34 */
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
    c->eip = 0x60a96a3u; recomp_jump(c, 0x60a96a6u); return;
}

void fn_060a96a6(X86 *RECOMP_CTX c) {
    {   /* 060a96a6 CMP dword ptr [EBP + 0x8],0x0 */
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
    c->eip = 0x60a96a6u; recomp_jump(c, 0x60a96aau); return;
}

void fn_060a96aa(X86 *RECOMP_CTX c) {
    {   /* 060a96aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a96aau; recomp_jump(c, 0x60a96abu); return;
}

void fn_060a96ab(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a96ab MOV ESI,ECX */
    c->eip = 0x60a96abu; recomp_jump(c, 0x60a96adu); return;
}

void fn_060a96ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 060a96ad MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x60a96adu; recomp_jump(c, 0x60a96b4u); return;
}

void fn_060a96b4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a96b4u; recomp_jump(c, 0x60a96c5u); return; }  /* 060a96b4 JE 0x60a96c5 */
    c->eip = 0x60a96b4u; recomp_jump(c, 0x60a96b6u); return;
}

void fn_060a96b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 060a96b6 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x60a96b6u; recomp_jump(c, 0x60a96b9u); return;
}

void fn_060a96b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60e3680u));  /* 060a96b9 MOV dword ptr [ESI + 0x4],0x60e3680 */
    c->eip = 0x60a96b9u; recomp_jump(c, 0x60a96c0u); return;
}

void fn_060a96c0(X86 *RECOMP_CTX c) {
    {   /* 060a96c0 CALL 0x606f240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a96c5u);
        recomp_call(c, 0x606f240u);
    }
    c->eip = 0x60a96c0u; recomp_jump(c, 0x60a96c5u); return;
}

void fn_060a96c5(X86 *RECOMP_CTX c) {
    {   /* 060a96c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a96c5u; recomp_jump(c, 0x60a96c6u); return;
}

void fn_060a96c6(X86 *RECOMP_CTX c) {
    {   /* 060a96c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a96c6u; recomp_jump(c, 0x60a96c8u); return;
}

void fn_060a96c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a96c8 MOV ECX,ESI */
    c->eip = 0x60a96c8u; recomp_jump(c, 0x60a96cau); return;
}

void fn_060a96ca(X86 *RECOMP_CTX c) {
    {   /* 060a96ca CALL 0x609a190 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a96cfu);
        recomp_call(c, 0x609a190u);
    }
    c->eip = 0x60a96cau; recomp_jump(c, 0x60a96cfu); return;
}

void fn_060a96cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a96cf MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a96cfu; recomp_jump(c, 0x60a96d2u); return;
}

void fn_060a96d2(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60e364cu));  /* 060a96d2 MOV dword ptr [ESI],0x60e364c */
    c->eip = 0x60a96d2u; recomp_jump(c, 0x60a96d8u); return;
}

void fn_060a96d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a96d8 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a96d8u; recomp_jump(c, 0x60a96dbu); return;
}

void fn_060a96db(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60e3648u));  /* 060a96db MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60e3648 */
    c->eip = 0x60a96dbu; recomp_jump(c, 0x60a96e3u); return;
}

void fn_060a96e3(X86 *RECOMP_CTX c) {
    {   /* 060a96e3 PUSH 0x60e3640 */
        uint32_t v_ = 0x60e3640u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a96e3u; recomp_jump(c, 0x60a96e8u); return;
}

void fn_060a96e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a96e8 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a96e8u; recomp_jump(c, 0x60a96ebu); return;
}

void fn_060a96eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a96eb MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a96ebu; recomp_jump(c, 0x60a96f2u); return;
}

void fn_060a96f2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a96f2 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a96f2u; recomp_jump(c, 0x60a96f6u); return;
}

void fn_060a96f6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)(0x0u));  /* 060a96f6 MOV byte ptr [EBP + -0x2b],0x0 */
    c->eip = 0x60a96f6u; recomp_jump(c, 0x60a96fau); return;
}

void fn_060a96fa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a9570u));  /* 060a96fa MOV dword ptr [EBP + -0x1c],0x60a9570 */
    c->eip = 0x60a96fau; recomp_jump(c, 0x60a9701u); return;
}

void fn_060a9701(X86 *RECOMP_CTX c) {
    {   /* 060a9701 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9706u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a9701u; recomp_jump(c, 0x60a9706u); return;
}

void fn_060a9706(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060a9706 LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9706u; recomp_jump(c, 0x60a9709u); return;
}

void fn_060a9709(X86 *RECOMP_CTX c) {
    {   /* 060a9709 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9709u; recomp_jump(c, 0x60a970au); return;
}

void fn_060a970a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 060a970a LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a970au; recomp_jump(c, 0x60a970du); return;
}

void fn_060a970d(X86 *RECOMP_CTX c) {
    {   /* 060a970d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a970du; recomp_jump(c, 0x60a970eu); return;
}

void fn_060a970e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a970e MOV ECX,ESI */
    c->eip = 0x60a970eu; recomp_jump(c, 0x60a9710u); return;
}

void fn_060a9710(X86 *RECOMP_CTX c) {
    {   /* 060a9710 CALL 0x600bb50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9715u);
        recomp_call(c, 0x600bb50u);
    }
    c->eip = 0x60a9710u; recomp_jump(c, 0x60a9715u); return;
}

void fn_060a9715(X86 *RECOMP_CTX c) {
    {   /* 060a9715 OR BL,0xff */
        uint32_t r_ = ((uint8_t)c->r[3] | 0xffu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9715u; recomp_jump(c, 0x60a9718u); return;
}

void fn_060a9718(X86 *RECOMP_CTX c) {
    {   /* 060a9718 CMP byte ptr [EBP + -0x14],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a9718u; recomp_jump(c, 0x60a971bu); return;
}

void fn_060a971b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a971bu; recomp_jump(c, 0x60a9729u); return; }  /* 060a971b JNE 0x60a9729 */
    c->eip = 0x60a971bu; recomp_jump(c, 0x60a971du); return;
}

void fn_060a971d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060a971d MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a971du; recomp_jump(c, 0x60a9720u); return;
}

void fn_060a9720(X86 *RECOMP_CTX c) {
    {   /* 060a9720 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9720u; recomp_jump(c, 0x60a9721u); return;
}

void fn_060a9721(X86 *RECOMP_CTX c) {
    {   /* 060a9721 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9726u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9721u; recomp_jump(c, 0x60a9726u); return;
}

void fn_060a9726(X86 *RECOMP_CTX c) {
    {   /* 060a9726 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9726u; recomp_jump(c, 0x60a9729u); return;
}

void fn_060a9729(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9729 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9729u; recomp_jump(c, 0x60a972cu); return;
}

void fn_060a972c(X86 *RECOMP_CTX c) {
    {   /* 060a972c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9731u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a972cu; recomp_jump(c, 0x60a9731u); return;
}

void fn_060a9731(X86 *RECOMP_CTX c) {
    {   /* 060a9731 CMP byte ptr [EBP + -0x2c],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    c->eip = 0x60a9731u; recomp_jump(c, 0x60a9734u); return;
}

void fn_060a9734(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9734u; recomp_jump(c, 0x60a9742u); return; }  /* 060a9734 JNE 0x60a9742 */
    c->eip = 0x60a9734u; recomp_jump(c, 0x60a9736u); return;
}

void fn_060a9736(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 060a9736 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9736u; recomp_jump(c, 0x60a9739u); return;
}

void fn_060a9739(X86 *RECOMP_CTX c) {
    {   /* 060a9739 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9739u; recomp_jump(c, 0x60a973au); return;
}

void fn_060a973a(X86 *RECOMP_CTX c) {
    {   /* 060a973a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a973fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a973au; recomp_jump(c, 0x60a973fu); return;
}

void fn_060a973f(X86 *RECOMP_CTX c) {
    {   /* 060a973f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a973fu; recomp_jump(c, 0x60a9742u); return;
}

void fn_060a9742(X86 *RECOMP_CTX c) {
    {   /* 060a9742 PUSH 0x60e3638 */
        uint32_t v_ = 0x60e3638u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9742u; recomp_jump(c, 0x60a9747u); return;
}

void fn_060a9747(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9747 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9747u; recomp_jump(c, 0x60a974au); return;
}

void fn_060a974a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a974a MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a974au; recomp_jump(c, 0x60a9751u); return;
}

void fn_060a9751(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a9751 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a9751u; recomp_jump(c, 0x60a9755u); return;
}

void fn_060a9755(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)(0x0u));  /* 060a9755 MOV byte ptr [EBP + -0x2b],0x0 */
    c->eip = 0x60a9755u; recomp_jump(c, 0x60a9759u); return;
}

void fn_060a9759(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a95a0u));  /* 060a9759 MOV dword ptr [EBP + -0x1c],0x60a95a0 */
    c->eip = 0x60a9759u; recomp_jump(c, 0x60a9760u); return;
}

void fn_060a9760(X86 *RECOMP_CTX c) {
    {   /* 060a9760 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9765u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a9760u; recomp_jump(c, 0x60a9765u); return;
}

void fn_060a9765(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 060a9765 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9765u; recomp_jump(c, 0x60a9768u); return;
}

void fn_060a9768(X86 *RECOMP_CTX c) {
    {   /* 060a9768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9768u; recomp_jump(c, 0x60a9769u); return;
}

void fn_060a9769(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9769 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9769u; recomp_jump(c, 0x60a976cu); return;
}

void fn_060a976c(X86 *RECOMP_CTX c) {
    {   /* 060a976c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a976cu; recomp_jump(c, 0x60a976du); return;
}

void fn_060a976d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a976d MOV ECX,ESI */
    c->eip = 0x60a976du; recomp_jump(c, 0x60a976fu); return;
}

void fn_060a976f(X86 *RECOMP_CTX c) {
    {   /* 060a976f CALL 0x600bb50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9774u);
        recomp_call(c, 0x600bb50u);
    }
    c->eip = 0x60a976fu; recomp_jump(c, 0x60a9774u); return;
}

void fn_060a9774(X86 *RECOMP_CTX c) {
    {   /* 060a9774 CMP byte ptr [EBP + -0x14],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a9774u; recomp_jump(c, 0x60a9777u); return;
}

void fn_060a9777(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9777u; recomp_jump(c, 0x60a9785u); return; }  /* 060a9777 JNE 0x60a9785 */
    c->eip = 0x60a9777u; recomp_jump(c, 0x60a9779u); return;
}

void fn_060a9779(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 060a9779 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a9779u; recomp_jump(c, 0x60a977cu); return;
}

void fn_060a977c(X86 *RECOMP_CTX c) {
    {   /* 060a977c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a977cu; recomp_jump(c, 0x60a977du); return;
}

void fn_060a977d(X86 *RECOMP_CTX c) {
    {   /* 060a977d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9782u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a977du; recomp_jump(c, 0x60a9782u); return;
}

void fn_060a9782(X86 *RECOMP_CTX c) {
    {   /* 060a9782 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9782u; recomp_jump(c, 0x60a9785u); return;
}

void fn_060a9785(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9785 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9785u; recomp_jump(c, 0x60a9788u); return;
}

void fn_060a9788(X86 *RECOMP_CTX c) {
    {   /* 060a9788 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a978du);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9788u; recomp_jump(c, 0x60a978du); return;
}

void fn_060a978d(X86 *RECOMP_CTX c) {
    {   /* 060a978d CMP byte ptr [EBP + -0x2c],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    c->eip = 0x60a978du; recomp_jump(c, 0x60a9790u); return;
}

void fn_060a9790(X86 *RECOMP_CTX c) {
    {   /* 060a9790 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a9790u; recomp_jump(c, 0x60a9791u); return;
}

void fn_060a9791(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9791u; recomp_jump(c, 0x60a979fu); return; }  /* 060a9791 JNE 0x60a979f */
    c->eip = 0x60a9791u; recomp_jump(c, 0x60a9793u); return;
}

void fn_060a9793(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 060a9793 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9793u; recomp_jump(c, 0x60a9796u); return;
}

void fn_060a9796(X86 *RECOMP_CTX c) {
    {   /* 060a9796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9796u; recomp_jump(c, 0x60a9797u); return;
}

void fn_060a9797(X86 *RECOMP_CTX c) {
    {   /* 060a9797 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a979cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9797u; recomp_jump(c, 0x60a979cu); return;
}

void fn_060a979c(X86 *RECOMP_CTX c) {
    {   /* 060a979c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a979cu; recomp_jump(c, 0x60a979fu); return;
}

void fn_060a979f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a979f MOV EAX,ESI */
    c->eip = 0x60a979fu; recomp_jump(c, 0x60a97a1u); return;
}

void fn_060a97a1(X86 *RECOMP_CTX c) {
    {   /* 060a97a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a97a1u; recomp_jump(c, 0x60a97a2u); return;
}

void fn_060a97a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a97a2 MOV ESP,EBP */
    c->eip = 0x60a97a2u; recomp_jump(c, 0x60a97a4u); return;
}

void fn_060a97a4(X86 *RECOMP_CTX c) {
    {   /* 060a97a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a97a4u; recomp_jump(c, 0x60a97a5u); return;
}

void fn_060a97a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a97a5 RET 0x4 */
}

void fn_060a97e0(X86 *RECOMP_CTX c) {
    {   /* 060a97e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a97e0u; recomp_jump(c, 0x60a97e1u); return;
}

void fn_060a97e1(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[2] + 0x2cu))) & 0xffu);  /* 060a97e1 MOV BL,byte ptr [EDX + 0x2c] */
    c->eip = 0x60a97e1u; recomp_jump(c, 0x60a97e4u); return;
}

void fn_060a97e4(X86 *RECOMP_CTX c) {
    {   /* 060a97e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a97e4u; recomp_jump(c, 0x60a97e5u); return;
}

void fn_060a97e5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a97e5 MOV ESI,ECX */
    c->eip = 0x60a97e5u; recomp_jump(c, 0x60a97e7u); return;
}

void fn_060a97e7(X86 *RECOMP_CTX c) {
    {   /* 060a97e7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a97ecu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a97e7u; recomp_jump(c, 0x60a97ecu); return;
}

void fn_060a97ec(X86 *RECOMP_CTX c) {
    {   /* 060a97ec TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a97ecu; recomp_jump(c, 0x60a97eeu); return;
}

void fn_060a97ee(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3u));  /* 060a97ee MOV dword ptr [ESI],0x3 */
    c->eip = 0x60a97eeu; recomp_jump(c, 0x60a97f4u); return;
}

void fn_060a97f4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a97f4u; recomp_jump(c, 0x60a9804u); return; }  /* 060a97f4 JE 0x60a9804 */
    c->eip = 0x60a97f4u; recomp_jump(c, 0x60a97f6u); return;
}

void fn_060a97f6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 060a97f6 FLD double ptr [0x60d7e10] */
    c->eip = 0x60a97f6u; recomp_jump(c, 0x60a97fcu); return;
}

void fn_060a97fc(X86 *RECOMP_CTX c) {
    {   /* 060a97fc FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a97fcu; recomp_jump(c, 0x60a97ffu); return;
}

void fn_060a97ff(X86 *RECOMP_CTX c) {
    {   /* 060a97ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a97ffu; recomp_jump(c, 0x60a9800u); return;
}

void fn_060a9800(X86 *RECOMP_CTX c) {
    {   /* 060a9800 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a9800u; recomp_jump(c, 0x60a9801u); return;
}

void fn_060a9801(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a9801 RET 0xc */
}

void fn_060a9804(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060a9804 FLD double ptr [0x60d79c8] */
    c->eip = 0x60a9804u; recomp_jump(c, 0x60a980au); return;
}

void fn_060a980a(X86 *RECOMP_CTX c) {
    {   /* 060a980a FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a980au; recomp_jump(c, 0x60a980du); return;
}

void fn_060a980d(X86 *RECOMP_CTX c) {
    {   /* 060a980d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a980du; recomp_jump(c, 0x60a980eu); return;
}

void fn_060a980e(X86 *RECOMP_CTX c) {
    {   /* 060a980e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a980eu; recomp_jump(c, 0x60a980fu); return;
}

void fn_060a980f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a980f RET 0xc */
}

void fn_060a9820(X86 *RECOMP_CTX c) {
    {   /* 060a9820 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9820u; recomp_jump(c, 0x60a9821u); return;
}

void fn_060a9821(X86 *RECOMP_CTX c) {
    {   /* 060a9821 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9821u; recomp_jump(c, 0x60a9822u); return;
}

void fn_060a9822(X86 *RECOMP_CTX c) {
    {   /* 060a9822 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9822u; recomp_jump(c, 0x60a9823u); return;
}

void fn_060a9823(X86 *RECOMP_CTX c) {
    {   /* 060a9823 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9823u; recomp_jump(c, 0x60a9825u); return;
}

void fn_060a9825(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 060a9825 MOV EDI,EDX */
    c->eip = 0x60a9825u; recomp_jump(c, 0x60a9827u); return;
}

void fn_060a9827(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060a9827 MOV EBX,ECX */
    c->eip = 0x60a9827u; recomp_jump(c, 0x60a9829u); return;
}

void fn_060a9829(X86 *RECOMP_CTX c) {
    {   /* 060a9829 CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a982eu);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a9829u; recomp_jump(c, 0x60a982eu); return;
}

void fn_060a982e(X86 *RECOMP_CTX c) {
    {   /* 060a982e ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a982eu; recomp_jump(c, 0x60a9831u); return;
}

void fn_060a9831(X86 *RECOMP_CTX c) {
    {   /* 060a9831 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9831u; recomp_jump(c, 0x60a9833u); return;
}

void fn_060a9833(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9833u; recomp_jump(c, 0x60a9842u); return; }  /* 060a9833 JE 0x60a9842 */
    c->eip = 0x60a9833u; recomp_jump(c, 0x60a9835u); return;
}

void fn_060a9835(X86 *RECOMP_CTX c) {
    {   /* 060a9835 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9835u; recomp_jump(c, 0x60a9837u); return;
}

void fn_060a9837(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a9837 MOV ECX,EAX */
    c->eip = 0x60a9837u; recomp_jump(c, 0x60a9839u); return;
}

void fn_060a9839(X86 *RECOMP_CTX c) {
    {   /* 060a9839 CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a983eu);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x60a9839u; recomp_jump(c, 0x60a983eu); return;
}

void fn_060a983e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a983e MOV ESI,EAX */
    c->eip = 0x60a983eu; recomp_jump(c, 0x60a9840u); return;
}

void fn_060a9840(X86 *RECOMP_CTX c) {
    c->eip = 0x60a9840u; recomp_jump(c, 0x60a9844u); return;  /* 060a9840 JMP 0x60a9844 */
}

void fn_060a9842(X86 *RECOMP_CTX c) {
    {   /* 060a9842 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9842u; recomp_jump(c, 0x60a9844u); return;
}

void fn_060a9844(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a9844 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a9844u; recomp_jump(c, 0x60a9846u); return;
}

void fn_060a9846(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a9846 MOV ECX,ESI */
    c->eip = 0x60a9846u; recomp_jump(c, 0x60a9848u); return;
}

void fn_060a9848(X86 *RECOMP_CTX c) {
    {   /* 060a9848 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60a984bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a9848u; recomp_jump(c, 0x60a984bu); return;
}

void fn_060a984b(X86 *RECOMP_CTX c) {
    {   /* 060a984b CMP byte ptr [EDI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x2cu);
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
    c->eip = 0x60a984bu; recomp_jump(c, 0x60a984fu); return;
}

void fn_060a984f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e1a38u;  /* 060a984f MOV EAX,0x60e1a38 */
    c->eip = 0x60a984fu; recomp_jump(c, 0x60a9854u); return;
}

void fn_060a9854(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9854u; recomp_jump(c, 0x60a985bu); return; }  /* 060a9854 JNE 0x60a985b */
    c->eip = 0x60a9854u; recomp_jump(c, 0x60a9856u); return;
}

void fn_060a9856(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e1a40u;  /* 060a9856 MOV EAX,0x60e1a40 */
    c->eip = 0x60a9856u; recomp_jump(c, 0x60a985bu); return;
}

void fn_060a985b(X86 *RECOMP_CTX c) {
    {   /* 060a985b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a985bu; recomp_jump(c, 0x60a985cu); return;
}

void fn_060a985c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 060a985c LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x60a985cu; recomp_jump(c, 0x60a985fu); return;
}

void fn_060a985f(X86 *RECOMP_CTX c) {
    {   /* 060a985f CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9864u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x60a985fu; recomp_jump(c, 0x60a9864u); return;
}

void fn_060a9864(X86 *RECOMP_CTX c) {
    {   /* 060a9864 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9864u; recomp_jump(c, 0x60a9865u); return;
}

void fn_060a9865(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a9865 MOV ECX,EBX */
    c->eip = 0x60a9865u; recomp_jump(c, 0x60a9867u); return;
}

void fn_060a9867(X86 *RECOMP_CTX c) {
    {   /* 060a9867 CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a986cu);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x60a9867u; recomp_jump(c, 0x60a986cu); return;
}

void fn_060a986c(X86 *RECOMP_CTX c) {
    {   /* 060a986c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a986cu; recomp_jump(c, 0x60a986du); return;
}

void fn_060a986d(X86 *RECOMP_CTX c) {
    {   /* 060a986d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a986du; recomp_jump(c, 0x60a986eu); return;
}

void fn_060a986e(X86 *RECOMP_CTX c) {
    {   /* 060a986e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a986eu; recomp_jump(c, 0x60a986fu); return;
}

void fn_060a986f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a986f RET 0xc */
}

void fn_060a9880(X86 *RECOMP_CTX c) {
    {   /* 060a9880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9880u; recomp_jump(c, 0x60a9881u); return;
}

void fn_060a9881(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9881 MOV EBP,ESP */
    c->eip = 0x60a9881u; recomp_jump(c, 0x60a9883u); return;
}

void fn_060a9883(X86 *RECOMP_CTX c) {
    {   /* 060a9883 SUB ESP,0x34 */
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
    c->eip = 0x60a9883u; recomp_jump(c, 0x60a9886u); return;
}

void fn_060a9886(X86 *RECOMP_CTX c) {
    {   /* 060a9886 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9886u; recomp_jump(c, 0x60a9887u); return;
}

void fn_060a9887(X86 *RECOMP_CTX c) {
    {   /* 060a9887 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9887u; recomp_jump(c, 0x60a9889u); return;
}

void fn_060a9889(X86 *RECOMP_CTX c) {
    {   /* 060a9889 CMP dword ptr [EBP + 0x8],EBX */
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
    c->eip = 0x60a9889u; recomp_jump(c, 0x60a988cu); return;
}

void fn_060a988c(X86 *RECOMP_CTX c) {
    {   /* 060a988c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a988cu; recomp_jump(c, 0x60a988du); return;
}

void fn_060a988d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a988d MOV ESI,ECX */
    c->eip = 0x60a988du; recomp_jump(c, 0x60a988fu); return;
}

void fn_060a988f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 060a988f MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x60a988fu; recomp_jump(c, 0x60a9892u); return;
}

void fn_060a9892(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9892u; recomp_jump(c, 0x60a98a3u); return; }  /* 060a9892 JE 0x60a98a3 */
    c->eip = 0x60a9892u; recomp_jump(c, 0x60a9894u); return;
}

void fn_060a9894(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 060a9894 LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x60a9894u; recomp_jump(c, 0x60a9897u); return;
}

void fn_060a9897(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60e36ccu));  /* 060a9897 MOV dword ptr [ESI + 0x4],0x60e36cc */
    c->eip = 0x60a9897u; recomp_jump(c, 0x60a989eu); return;
}

void fn_060a989e(X86 *RECOMP_CTX c) {
    {   /* 060a989e CALL 0x606f240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a98a3u);
        recomp_call(c, 0x606f240u);
    }
    c->eip = 0x60a989eu; recomp_jump(c, 0x60a98a3u); return;
}

void fn_060a98a3(X86 *RECOMP_CTX c) {
    {   /* 060a98a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a98a3u; recomp_jump(c, 0x60a98a4u); return;
}

void fn_060a98a4(X86 *RECOMP_CTX c) {
    {   /* 060a98a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a98a4u; recomp_jump(c, 0x60a98a5u); return;
}

void fn_060a98a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a98a5 MOV ECX,ESI */
    c->eip = 0x60a98a5u; recomp_jump(c, 0x60a98a7u); return;
}

void fn_060a98a7(X86 *RECOMP_CTX c) {
    {   /* 060a98a7 CALL 0x609a320 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a98acu);
        recomp_call(c, 0x609a320u);
    }
    c->eip = 0x60a98a7u; recomp_jump(c, 0x60a98acu); return;
}

void fn_060a98ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a98ac MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a98acu; recomp_jump(c, 0x60a98afu); return;
}

void fn_060a98af(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60e3698u));  /* 060a98af MOV dword ptr [ESI],0x60e3698 */
    c->eip = 0x60a98afu; recomp_jump(c, 0x60a98b5u); return;
}

void fn_060a98b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a98b5 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a98b5u; recomp_jump(c, 0x60a98b8u); return;
}

void fn_060a98b8(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60e3694u));  /* 060a98b8 MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60e3694 */
    c->eip = 0x60a98b8u; recomp_jump(c, 0x60a98c0u); return;
}

void fn_060a98c0(X86 *RECOMP_CTX c) {
    {   /* 060a98c0 PUSH 0x60e368c */
        uint32_t v_ = 0x60e368cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a98c0u; recomp_jump(c, 0x60a98c5u); return;
}

void fn_060a98c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a98c5 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a98c5u; recomp_jump(c, 0x60a98c8u); return;
}

void fn_060a98c8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 060a98c8 MOV byte ptr [ESI + 0x2c],BL */
    c->eip = 0x60a98c8u; recomp_jump(c, 0x60a98cbu); return;
}

void fn_060a98cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a98cb MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a98cbu; recomp_jump(c, 0x60a98d2u); return;
}

void fn_060a98d2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a98d2 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a98d2u; recomp_jump(c, 0x60a98d6u); return;
}

void fn_060a98d6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)((uint8_t)c->r[3]));  /* 060a98d6 MOV byte ptr [EBP + -0x2b],BL */
    c->eip = 0x60a98d6u; recomp_jump(c, 0x60a98d9u); return;
}

void fn_060a98d9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a97e0u));  /* 060a98d9 MOV dword ptr [EBP + -0x1c],0x60a97e0 */
    c->eip = 0x60a98d9u; recomp_jump(c, 0x60a98e0u); return;
}

void fn_060a98e0(X86 *RECOMP_CTX c) {
    {   /* 060a98e0 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a98e5u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a98e0u; recomp_jump(c, 0x60a98e5u); return;
}

void fn_060a98e5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060a98e5 LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a98e5u; recomp_jump(c, 0x60a98e8u); return;
}

void fn_060a98e8(X86 *RECOMP_CTX c) {
    {   /* 060a98e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a98e8u; recomp_jump(c, 0x60a98e9u); return;
}

void fn_060a98e9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 060a98e9 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a98e9u; recomp_jump(c, 0x60a98ecu); return;
}

void fn_060a98ec(X86 *RECOMP_CTX c) {
    {   /* 060a98ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a98ecu; recomp_jump(c, 0x60a98edu); return;
}

void fn_060a98ed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a98ed MOV ECX,ESI */
    c->eip = 0x60a98edu; recomp_jump(c, 0x60a98efu); return;
}

void fn_060a98ef(X86 *RECOMP_CTX c) {
    {   /* 060a98ef CALL 0x609a2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a98f4u);
        recomp_call(c, 0x609a2a0u);
    }
    c->eip = 0x60a98efu; recomp_jump(c, 0x60a98f4u); return;
}

void fn_060a98f4(X86 *RECOMP_CTX c) {
    {   /* 060a98f4 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a98f4u; recomp_jump(c, 0x60a98f8u); return;
}

void fn_060a98f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a98f8u; recomp_jump(c, 0x60a9906u); return; }  /* 060a98f8 JNE 0x60a9906 */
    c->eip = 0x60a98f8u; recomp_jump(c, 0x60a98fau); return;
}

void fn_060a98fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060a98fa MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a98fau; recomp_jump(c, 0x60a98fdu); return;
}

void fn_060a98fd(X86 *RECOMP_CTX c) {
    {   /* 060a98fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a98fdu; recomp_jump(c, 0x60a98feu); return;
}

void fn_060a98fe(X86 *RECOMP_CTX c) {
    {   /* 060a98fe CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9903u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a98feu; recomp_jump(c, 0x60a9903u); return;
}

void fn_060a9903(X86 *RECOMP_CTX c) {
    {   /* 060a9903 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9903u; recomp_jump(c, 0x60a9906u); return;
}

void fn_060a9906(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9906 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9906u; recomp_jump(c, 0x60a9909u); return;
}

void fn_060a9909(X86 *RECOMP_CTX c) {
    {   /* 060a9909 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a990eu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9909u; recomp_jump(c, 0x60a990eu); return;
}

void fn_060a990e(X86 *RECOMP_CTX c) {
    {   /* 060a990e CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x60a990eu; recomp_jump(c, 0x60a9912u); return;
}

void fn_060a9912(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9912u; recomp_jump(c, 0x60a9920u); return; }  /* 060a9912 JNE 0x60a9920 */
    c->eip = 0x60a9912u; recomp_jump(c, 0x60a9914u); return;
}

void fn_060a9914(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 060a9914 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9914u; recomp_jump(c, 0x60a9917u); return;
}

void fn_060a9917(X86 *RECOMP_CTX c) {
    {   /* 060a9917 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9917u; recomp_jump(c, 0x60a9918u); return;
}

void fn_060a9918(X86 *RECOMP_CTX c) {
    {   /* 060a9918 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a991du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9918u; recomp_jump(c, 0x60a991du); return;
}

void fn_060a991d(X86 *RECOMP_CTX c) {
    {   /* 060a991d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a991du; recomp_jump(c, 0x60a9920u); return;
}

void fn_060a9920(X86 *RECOMP_CTX c) {
    {   /* 060a9920 PUSH 0x60e23bc */
        uint32_t v_ = 0x60e23bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9920u; recomp_jump(c, 0x60a9925u); return;
}

void fn_060a9925(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9925 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9925u; recomp_jump(c, 0x60a9928u); return;
}

void fn_060a9928(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a9928 MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a9928u; recomp_jump(c, 0x60a992fu); return;
}

void fn_060a992f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a992f MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a992fu; recomp_jump(c, 0x60a9933u); return;
}

void fn_060a9933(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)((uint8_t)c->r[3]));  /* 060a9933 MOV byte ptr [EBP + -0x2b],BL */
    c->eip = 0x60a9933u; recomp_jump(c, 0x60a9936u); return;
}

void fn_060a9936(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a9820u));  /* 060a9936 MOV dword ptr [EBP + -0x1c],0x60a9820 */
    c->eip = 0x60a9936u; recomp_jump(c, 0x60a993du); return;
}

void fn_060a993d(X86 *RECOMP_CTX c) {
    {   /* 060a993d CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9942u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a993du; recomp_jump(c, 0x60a9942u); return;
}

void fn_060a9942(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 060a9942 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9942u; recomp_jump(c, 0x60a9945u); return;
}

void fn_060a9945(X86 *RECOMP_CTX c) {
    {   /* 060a9945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9945u; recomp_jump(c, 0x60a9946u); return;
}

void fn_060a9946(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9946 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9946u; recomp_jump(c, 0x60a9949u); return;
}

void fn_060a9949(X86 *RECOMP_CTX c) {
    {   /* 060a9949 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9949u; recomp_jump(c, 0x60a994au); return;
}

void fn_060a994a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a994a MOV ECX,ESI */
    c->eip = 0x60a994au; recomp_jump(c, 0x60a994cu); return;
}

void fn_060a994c(X86 *RECOMP_CTX c) {
    {   /* 060a994c CALL 0x609a2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9951u);
        recomp_call(c, 0x609a2a0u);
    }
    c->eip = 0x60a994cu; recomp_jump(c, 0x60a9951u); return;
}

void fn_060a9951(X86 *RECOMP_CTX c) {
    {   /* 060a9951 CMP byte ptr [EBP + -0x14],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a9951u; recomp_jump(c, 0x60a9955u); return;
}

void fn_060a9955(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9955u; recomp_jump(c, 0x60a9963u); return; }  /* 060a9955 JNE 0x60a9963 */
    c->eip = 0x60a9955u; recomp_jump(c, 0x60a9957u); return;
}

void fn_060a9957(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 060a9957 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a9957u; recomp_jump(c, 0x60a995au); return;
}

void fn_060a995a(X86 *RECOMP_CTX c) {
    {   /* 060a995a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a995au; recomp_jump(c, 0x60a995bu); return;
}

void fn_060a995b(X86 *RECOMP_CTX c) {
    {   /* 060a995b CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9960u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a995bu; recomp_jump(c, 0x60a9960u); return;
}

void fn_060a9960(X86 *RECOMP_CTX c) {
    {   /* 060a9960 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9960u; recomp_jump(c, 0x60a9963u); return;
}

void fn_060a9963(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9963 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9963u; recomp_jump(c, 0x60a9966u); return;
}

void fn_060a9966(X86 *RECOMP_CTX c) {
    {   /* 060a9966 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a996bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9966u; recomp_jump(c, 0x60a996bu); return;
}

void fn_060a996b(X86 *RECOMP_CTX c) {
    {   /* 060a996b CMP byte ptr [EBP + -0x2c],0xff */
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
    c->eip = 0x60a996bu; recomp_jump(c, 0x60a996fu); return;
}

void fn_060a996f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a996fu; recomp_jump(c, 0x60a997du); return; }  /* 060a996f JNE 0x60a997d */
    c->eip = 0x60a996fu; recomp_jump(c, 0x60a9971u); return;
}

void fn_060a9971(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 060a9971 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9971u; recomp_jump(c, 0x60a9974u); return;
}

void fn_060a9974(X86 *RECOMP_CTX c) {
    {   /* 060a9974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9974u; recomp_jump(c, 0x60a9975u); return;
}

void fn_060a9975(X86 *RECOMP_CTX c) {
    {   /* 060a9975 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a997au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9975u; recomp_jump(c, 0x60a997au); return;
}

void fn_060a997a(X86 *RECOMP_CTX c) {
    {   /* 060a997a ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a997au; recomp_jump(c, 0x60a997du); return;
}

void fn_060a997d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a997d MOV EAX,ESI */
    c->eip = 0x60a997du; recomp_jump(c, 0x60a997fu); return;
}

void fn_060a997f(X86 *RECOMP_CTX c) {
    {   /* 060a997f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a997fu; recomp_jump(c, 0x60a9980u); return;
}

void fn_060a9980(X86 *RECOMP_CTX c) {
    {   /* 060a9980 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a9980u; recomp_jump(c, 0x60a9981u); return;
}

void fn_060a9981(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a9981 MOV ESP,EBP */
    c->eip = 0x60a9981u; recomp_jump(c, 0x60a9983u); return;
}

void fn_060a9983(X86 *RECOMP_CTX c) {
    {   /* 060a9983 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9983u; recomp_jump(c, 0x60a9984u); return;
}

void fn_060a9984(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a9984 RET 0x4 */
}

void fn_060a9a10(X86 *RECOMP_CTX c) {
    {   /* 060a9a10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a10u; recomp_jump(c, 0x60a9a11u); return;
}

void fn_060a9a11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9a11 MOV EBP,ESP */
    c->eip = 0x60a9a11u; recomp_jump(c, 0x60a9a13u); return;
}

void fn_060a9a13(X86 *RECOMP_CTX c) {
    {   /* 060a9a13 SUB ESP,0x8 */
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
    c->eip = 0x60a9a13u; recomp_jump(c, 0x60a9a16u); return;
}

void fn_060a9a16(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[2] + 0x30u)));  /* 060a9a16 FLD double ptr [EDX + 0x30] */
    c->eip = 0x60a9a16u; recomp_jump(c, 0x60a9a19u); return;
}

void fn_060a9a19(X86 *RECOMP_CTX c) {
    {   /* 060a9a19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a19u; recomp_jump(c, 0x60a9a1au); return;
}

void fn_060a9a1a(X86 *RECOMP_CTX c) {
    {   /* 060a9a1a FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a9a1au; recomp_jump(c, 0x60a9a1du); return;
}

void fn_060a9a1d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a9a1d MOV ESI,ECX */
    c->eip = 0x60a9a1du; recomp_jump(c, 0x60a9a1fu); return;
}

void fn_060a9a1f(X86 *RECOMP_CTX c) {
    {   /* 060a9a1f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9a24u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9a1fu; recomp_jump(c, 0x60a9a24u); return;
}

void fn_060a9a24(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 060a9a24 FLD double ptr [EBP + -0x8] */
    c->eip = 0x60a9a24u; recomp_jump(c, 0x60a9a27u); return;
}

void fn_060a9a27(X86 *RECOMP_CTX c) {
    {   /* 060a9a27 FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a9a27u; recomp_jump(c, 0x60a9a2au); return;
}

void fn_060a9a2a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x2u));  /* 060a9a2a MOV dword ptr [ESI],0x2 */
    c->eip = 0x60a9a2au; recomp_jump(c, 0x60a9a30u); return;
}

void fn_060a9a30(X86 *RECOMP_CTX c) {
    {   /* 060a9a30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a9a30u; recomp_jump(c, 0x60a9a31u); return;
}

void fn_060a9a31(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a9a31 MOV ESP,EBP */
    c->eip = 0x60a9a31u; recomp_jump(c, 0x60a9a33u); return;
}

void fn_060a9a33(X86 *RECOMP_CTX c) {
    {   /* 060a9a33 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9a33u; recomp_jump(c, 0x60a9a34u); return;
}

void fn_060a9a34(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a9a34 RET 0xc */
}

void fn_060a9a40(X86 *RECOMP_CTX c) {
    {   /* 060a9a40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a40u; recomp_jump(c, 0x60a9a41u); return;
}

void fn_060a9a41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9a41 MOV EBP,ESP */
    c->eip = 0x60a9a41u; recomp_jump(c, 0x60a9a43u); return;
}

void fn_060a9a43(X86 *RECOMP_CTX c) {
    {   /* 060a9a43 SUB ESP,0x20 */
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
    c->eip = 0x60a9a43u; recomp_jump(c, 0x60a9a46u); return;
}

void fn_060a9a46(X86 *RECOMP_CTX c) {
    {   /* 060a9a46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a46u; recomp_jump(c, 0x60a9a47u); return;
}

void fn_060a9a47(X86 *RECOMP_CTX c) {
    {   /* 060a9a47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a47u; recomp_jump(c, 0x60a9a48u); return;
}

void fn_060a9a48(X86 *RECOMP_CTX c) {
    {   /* 060a9a48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a48u; recomp_jump(c, 0x60a9a49u); return;
}

void fn_060a9a49(X86 *RECOMP_CTX c) {
    {   /* 060a9a49 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a49u; recomp_jump(c, 0x60a9a4bu); return;
}

void fn_060a9a4b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 060a9a4b MOV EDI,EDX */
    c->eip = 0x60a9a4bu; recomp_jump(c, 0x60a9a4du); return;
}

void fn_060a9a4d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 060a9a4d MOV EBX,ECX */
    c->eip = 0x60a9a4du; recomp_jump(c, 0x60a9a4fu); return;
}

void fn_060a9a4f(X86 *RECOMP_CTX c) {
    {   /* 060a9a4f CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9a54u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x60a9a4fu; recomp_jump(c, 0x60a9a54u); return;
}

void fn_060a9a54(X86 *RECOMP_CTX c) {
    {   /* 060a9a54 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9a54u; recomp_jump(c, 0x60a9a57u); return;
}

void fn_060a9a57(X86 *RECOMP_CTX c) {
    {   /* 060a9a57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9a57u; recomp_jump(c, 0x60a9a59u); return;
}

void fn_060a9a59(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9a59u; recomp_jump(c, 0x60a9a68u); return; }  /* 060a9a59 JE 0x60a9a68 */
    c->eip = 0x60a9a59u; recomp_jump(c, 0x60a9a5bu); return;
}

void fn_060a9a5b(X86 *RECOMP_CTX c) {
    {   /* 060a9a5b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a5bu; recomp_jump(c, 0x60a9a5du); return;
}

void fn_060a9a5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060a9a5d MOV ECX,EAX */
    c->eip = 0x60a9a5du; recomp_jump(c, 0x60a9a5fu); return;
}

void fn_060a9a5f(X86 *RECOMP_CTX c) {
    {   /* 060a9a5f CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9a64u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x60a9a5fu; recomp_jump(c, 0x60a9a64u); return;
}

void fn_060a9a64(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060a9a64 MOV ESI,EAX */
    c->eip = 0x60a9a64u; recomp_jump(c, 0x60a9a66u); return;
}

void fn_060a9a66(X86 *RECOMP_CTX c) {
    c->eip = 0x60a9a66u; recomp_jump(c, 0x60a9a6au); return;  /* 060a9a66 JMP 0x60a9a6a */
}

void fn_060a9a68(X86 *RECOMP_CTX c) {
    {   /* 060a9a68 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9a68u; recomp_jump(c, 0x60a9a6au); return;
}

void fn_060a9a6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060a9a6a MOV EAX,dword ptr [ESI] */
    c->eip = 0x60a9a6au; recomp_jump(c, 0x60a9a6cu); return;
}

void fn_060a9a6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a9a6c MOV ECX,ESI */
    c->eip = 0x60a9a6cu; recomp_jump(c, 0x60a9a6eu); return;
}

void fn_060a9a6e(X86 *RECOMP_CTX c) {
    {   /* 060a9a6e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60a9a71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60a9a6eu; recomp_jump(c, 0x60a9a71u); return;
}

void fn_060a9a71(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[7] + 0x30u)));  /* 060a9a71 FLD double ptr [EDI + 0x30] */
    c->eip = 0x60a9a71u; recomp_jump(c, 0x60a9a74u); return;
}

void fn_060a9a74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a9a74 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9a74u; recomp_jump(c, 0x60a9a77u); return;
}

void fn_060a9a77(X86 *RECOMP_CTX c) {
    {   /* 060a9a77 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60a9a77u; recomp_jump(c, 0x60a9a7au); return;
}

void fn_060a9a7a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 060a9a7a MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x60a9a7au; recomp_jump(c, 0x60a9a81u); return;
}

void fn_060a9a81(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 060a9a81 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x60a9a81u; recomp_jump(c, 0x60a9a85u); return;
}

void fn_060a9a85(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 060a9a85 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x60a9a85u; recomp_jump(c, 0x60a9a89u); return;
}

void fn_060a9a89(X86 *RECOMP_CTX c) {
    {   /* 060a9a89 CALL 0x608b430 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9a8eu);
        recomp_call(c, 0x608b430u);
    }
    c->eip = 0x60a9a89u; recomp_jump(c, 0x60a9a8eu); return;
}

void fn_060a9a8e(X86 *RECOMP_CTX c) {
    {   /* 060a9a8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9a8eu; recomp_jump(c, 0x60a9a8fu); return;
}

void fn_060a9a8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 060a9a8f LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x60a9a8fu; recomp_jump(c, 0x60a9a92u); return;
}

void fn_060a9a92(X86 *RECOMP_CTX c) {
    {   /* 060a9a92 CALL 0x6007700 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9a97u);
        recomp_call(c, 0x6007700u);
    }
    c->eip = 0x60a9a92u; recomp_jump(c, 0x60a9a97u); return;
}

void fn_060a9a97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060a9a97 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9a97u; recomp_jump(c, 0x60a9a9au); return;
}

void fn_060a9a9a(X86 *RECOMP_CTX c) {
    {   /* 060a9a9a CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9a9fu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9a9au; recomp_jump(c, 0x60a9a9fu); return;
}

void fn_060a9a9f(X86 *RECOMP_CTX c) {
    {   /* 060a9a9f CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x60a9a9fu; recomp_jump(c, 0x60a9aa3u); return;
}

void fn_060a9aa3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9aa3u; recomp_jump(c, 0x60a9ab1u); return; }  /* 060a9aa3 JNE 0x60a9ab1 */
    c->eip = 0x60a9aa3u; recomp_jump(c, 0x60a9aa5u); return;
}

void fn_060a9aa5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060a9aa5 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60a9aa5u; recomp_jump(c, 0x60a9aa8u); return;
}

void fn_060a9aa8(X86 *RECOMP_CTX c) {
    {   /* 060a9aa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9aa8u; recomp_jump(c, 0x60a9aa9u); return;
}

void fn_060a9aa9(X86 *RECOMP_CTX c) {
    {   /* 060a9aa9 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9aaeu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9aa9u; recomp_jump(c, 0x60a9aaeu); return;
}

void fn_060a9aae(X86 *RECOMP_CTX c) {
    {   /* 060a9aae ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9aaeu; recomp_jump(c, 0x60a9ab1u); return;
}

void fn_060a9ab1(X86 *RECOMP_CTX c) {
    {   /* 060a9ab1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9ab1u; recomp_jump(c, 0x60a9ab2u); return;
}

void fn_060a9ab2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060a9ab2 MOV ECX,EBX */
    c->eip = 0x60a9ab2u; recomp_jump(c, 0x60a9ab4u); return;
}

void fn_060a9ab4(X86 *RECOMP_CTX c) {
    {   /* 060a9ab4 CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9ab9u);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x60a9ab4u; recomp_jump(c, 0x60a9ab9u); return;
}

void fn_060a9ab9(X86 *RECOMP_CTX c) {
    {   /* 060a9ab9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60a9ab9u; recomp_jump(c, 0x60a9abau); return;
}

void fn_060a9aba(X86 *RECOMP_CTX c) {
    {   /* 060a9aba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a9abau; recomp_jump(c, 0x60a9abbu); return;
}

void fn_060a9abb(X86 *RECOMP_CTX c) {
    {   /* 060a9abb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a9abbu; recomp_jump(c, 0x60a9abcu); return;
}

void fn_060a9abc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a9abc MOV ESP,EBP */
    c->eip = 0x60a9abcu; recomp_jump(c, 0x60a9abeu); return;
}

void fn_060a9abe(X86 *RECOMP_CTX c) {
    {   /* 060a9abe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9abeu; recomp_jump(c, 0x60a9abfu); return;
}

void fn_060a9abf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060a9abf RET 0xc */
}

void fn_060a9ad0(X86 *RECOMP_CTX c) {
    {   /* 060a9ad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9ad0u; recomp_jump(c, 0x60a9ad1u); return;
}

void fn_060a9ad1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9ad1 MOV EBP,ESP */
    c->eip = 0x60a9ad1u; recomp_jump(c, 0x60a9ad3u); return;
}

void fn_060a9ad3(X86 *RECOMP_CTX c) {
    {   /* 060a9ad3 SUB ESP,0x34 */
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
    c->eip = 0x60a9ad3u; recomp_jump(c, 0x60a9ad6u); return;
}

void fn_060a9ad6(X86 *RECOMP_CTX c) {
    {   /* 060a9ad6 CMP dword ptr [EBP + 0x8],0x0 */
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
    c->eip = 0x60a9ad6u; recomp_jump(c, 0x60a9adau); return;
}

void fn_060a9ada(X86 *RECOMP_CTX c) {
    {   /* 060a9ada PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9adau; recomp_jump(c, 0x60a9adbu); return;
}

void fn_060a9adb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060a9adb MOV ESI,ECX */
    c->eip = 0x60a9adbu; recomp_jump(c, 0x60a9addu); return;
}

void fn_060a9add(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 060a9add MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x60a9addu; recomp_jump(c, 0x60a9ae4u); return;
}

void fn_060a9ae4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60a9ae4u; recomp_jump(c, 0x60a9af5u); return; }  /* 060a9ae4 JE 0x60a9af5 */
    c->eip = 0x60a9ae4u; recomp_jump(c, 0x60a9ae6u); return;
}

void fn_060a9ae6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 060a9ae6 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x60a9ae6u; recomp_jump(c, 0x60a9ae9u); return;
}

void fn_060a9ae9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x60e3710u));  /* 060a9ae9 MOV dword ptr [ESI + 0x4],0x60e3710 */
    c->eip = 0x60a9ae9u; recomp_jump(c, 0x60a9af0u); return;
}

void fn_060a9af0(X86 *RECOMP_CTX c) {
    {   /* 060a9af0 CALL 0x606f240 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9af5u);
        recomp_call(c, 0x606f240u);
    }
    c->eip = 0x60a9af0u; recomp_jump(c, 0x60a9af5u); return;
}

void fn_060a9af5(X86 *RECOMP_CTX c) {
    {   /* 060a9af5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9af5u; recomp_jump(c, 0x60a9af6u); return;
}

void fn_060a9af6(X86 *RECOMP_CTX c) {
    {   /* 060a9af6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9af6u; recomp_jump(c, 0x60a9af8u); return;
}

void fn_060a9af8(X86 *RECOMP_CTX c) {
    {   /* 060a9af8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9af8u; recomp_jump(c, 0x60a9afau); return;
}

void fn_060a9afa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a9afa MOV ECX,ESI */
    c->eip = 0x60a9afau; recomp_jump(c, 0x60a9afcu); return;
}

void fn_060a9afc(X86 *RECOMP_CTX c) {
    {   /* 060a9afc CALL 0x609a320 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9b01u);
        recomp_call(c, 0x609a320u);
    }
    c->eip = 0x60a9afcu; recomp_jump(c, 0x60a9b01u); return;
}

void fn_060a9b01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060a9b01 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60a9b01u; recomp_jump(c, 0x60a9b04u); return;
}

void fn_060a9b04(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x60e36dcu));  /* 060a9b04 MOV dword ptr [ESI],0x60e36dc */
    c->eip = 0x60a9b04u; recomp_jump(c, 0x60a9b0au); return;
}

void fn_060a9b0a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060a9b0a MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60a9b0au; recomp_jump(c, 0x60a9b0du); return;
}

void fn_060a9b0d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x4u), (uint32_t)(0x60e36d8u));  /* 060a9b0d MOV dword ptr [ECX + ESI*0x1 + 0x4],0x60e36d8 */
    c->eip = 0x60a9b0du; recomp_jump(c, 0x60a9b15u); return;
}

void fn_060a9b15(X86 *RECOMP_CTX c) {
    {   /* 060a9b15 PUSH 0x60e23bc */
        uint32_t v_ = 0x60e23bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b15u; recomp_jump(c, 0x60a9b1au); return;
}

void fn_060a9b1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9b1a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9b1au; recomp_jump(c, 0x60a9b1du); return;
}

void fn_060a9b1d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a9b1d MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a9b1du; recomp_jump(c, 0x60a9b24u); return;
}

void fn_060a9b24(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a9b24 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a9b24u; recomp_jump(c, 0x60a9b28u); return;
}

void fn_060a9b28(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)(0x0u));  /* 060a9b28 MOV byte ptr [EBP + -0x2b],0x0 */
    c->eip = 0x60a9b28u; recomp_jump(c, 0x60a9b2cu); return;
}

void fn_060a9b2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a9a40u));  /* 060a9b2c MOV dword ptr [EBP + -0x1c],0x60a9a40 */
    c->eip = 0x60a9b2cu; recomp_jump(c, 0x60a9b33u); return;
}

void fn_060a9b33(X86 *RECOMP_CTX c) {
    {   /* 060a9b33 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9b38u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a9b33u; recomp_jump(c, 0x60a9b38u); return;
}

void fn_060a9b38(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060a9b38 LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9b38u; recomp_jump(c, 0x60a9b3bu); return;
}

void fn_060a9b3b(X86 *RECOMP_CTX c) {
    {   /* 060a9b3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b3bu; recomp_jump(c, 0x60a9b3cu); return;
}

void fn_060a9b3c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 060a9b3c LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9b3cu; recomp_jump(c, 0x60a9b3fu); return;
}

void fn_060a9b3f(X86 *RECOMP_CTX c) {
    {   /* 060a9b3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b3fu; recomp_jump(c, 0x60a9b40u); return;
}

void fn_060a9b40(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a9b40 MOV ECX,ESI */
    c->eip = 0x60a9b40u; recomp_jump(c, 0x60a9b42u); return;
}

void fn_060a9b42(X86 *RECOMP_CTX c) {
    {   /* 060a9b42 CALL 0x609a2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9b47u);
        recomp_call(c, 0x609a2a0u);
    }
    c->eip = 0x60a9b42u; recomp_jump(c, 0x60a9b47u); return;
}

void fn_060a9b47(X86 *RECOMP_CTX c) {
    {   /* 060a9b47 OR BL,0xff */
        uint32_t r_ = ((uint8_t)c->r[3] | 0xffu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9b47u; recomp_jump(c, 0x60a9b4au); return;
}

void fn_060a9b4a(X86 *RECOMP_CTX c) {
    {   /* 060a9b4a CMP byte ptr [EBP + -0x14],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a9b4au; recomp_jump(c, 0x60a9b4du); return;
}

void fn_060a9b4d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9b4du; recomp_jump(c, 0x60a9b5bu); return; }  /* 060a9b4d JNE 0x60a9b5b */
    c->eip = 0x60a9b4du; recomp_jump(c, 0x60a9b4fu); return;
}

void fn_060a9b4f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060a9b4f MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a9b4fu; recomp_jump(c, 0x60a9b52u); return;
}

void fn_060a9b52(X86 *RECOMP_CTX c) {
    {   /* 060a9b52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b52u; recomp_jump(c, 0x60a9b53u); return;
}

void fn_060a9b53(X86 *RECOMP_CTX c) {
    {   /* 060a9b53 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9b58u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9b53u; recomp_jump(c, 0x60a9b58u); return;
}

void fn_060a9b58(X86 *RECOMP_CTX c) {
    {   /* 060a9b58 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9b58u; recomp_jump(c, 0x60a9b5bu); return;
}

void fn_060a9b5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9b5b LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9b5bu; recomp_jump(c, 0x60a9b5eu); return;
}

void fn_060a9b5e(X86 *RECOMP_CTX c) {
    {   /* 060a9b5e CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9b63u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9b5eu; recomp_jump(c, 0x60a9b63u); return;
}

void fn_060a9b63(X86 *RECOMP_CTX c) {
    {   /* 060a9b63 CMP byte ptr [EBP + -0x2c],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    c->eip = 0x60a9b63u; recomp_jump(c, 0x60a9b66u); return;
}

void fn_060a9b66(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9b66u; recomp_jump(c, 0x60a9b74u); return; }  /* 060a9b66 JNE 0x60a9b74 */
    c->eip = 0x60a9b66u; recomp_jump(c, 0x60a9b68u); return;
}

void fn_060a9b68(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 060a9b68 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9b68u; recomp_jump(c, 0x60a9b6bu); return;
}

void fn_060a9b6b(X86 *RECOMP_CTX c) {
    {   /* 060a9b6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b6bu; recomp_jump(c, 0x60a9b6cu); return;
}

void fn_060a9b6c(X86 *RECOMP_CTX c) {
    {   /* 060a9b6c CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9b71u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9b6cu; recomp_jump(c, 0x60a9b71u); return;
}

void fn_060a9b71(X86 *RECOMP_CTX c) {
    {   /* 060a9b71 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9b71u; recomp_jump(c, 0x60a9b74u); return;
}

void fn_060a9b74(X86 *RECOMP_CTX c) {
    {   /* 060a9b74 PUSH 0x60e368c */
        uint32_t v_ = 0x60e368cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b74u; recomp_jump(c, 0x60a9b79u); return;
}

void fn_060a9b79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9b79 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9b79u; recomp_jump(c, 0x60a9b7cu); return;
}

void fn_060a9b7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x5u));  /* 060a9b7c MOV dword ptr [EBP + -0x34],0x5 */
    c->eip = 0x60a9b7cu; recomp_jump(c, 0x60a9b83u); return;
}

void fn_060a9b83(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x1u));  /* 060a9b83 MOV byte ptr [EBP + -0x2c],0x1 */
    c->eip = 0x60a9b83u; recomp_jump(c, 0x60a9b87u); return;
}

void fn_060a9b87(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)(0x0u));  /* 060a9b87 MOV byte ptr [EBP + -0x2b],0x0 */
    c->eip = 0x60a9b87u; recomp_jump(c, 0x60a9b8bu); return;
}

void fn_060a9b8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60a9a10u));  /* 060a9b8b MOV dword ptr [EBP + -0x1c],0x60a9a10 */
    c->eip = 0x60a9b8bu; recomp_jump(c, 0x60a9b92u); return;
}

void fn_060a9b92(X86 *RECOMP_CTX c) {
    {   /* 060a9b92 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9b97u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60a9b92u; recomp_jump(c, 0x60a9b97u); return;
}

void fn_060a9b97(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 060a9b97 LEA EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9b97u; recomp_jump(c, 0x60a9b9au); return;
}

void fn_060a9b9a(X86 *RECOMP_CTX c) {
    {   /* 060a9b9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b9au; recomp_jump(c, 0x60a9b9bu); return;
}

void fn_060a9b9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060a9b9b LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60a9b9bu; recomp_jump(c, 0x60a9b9eu); return;
}

void fn_060a9b9e(X86 *RECOMP_CTX c) {
    {   /* 060a9b9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9b9eu; recomp_jump(c, 0x60a9b9fu); return;
}

void fn_060a9b9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060a9b9f MOV ECX,ESI */
    c->eip = 0x60a9b9fu; recomp_jump(c, 0x60a9ba1u); return;
}

void fn_060a9ba1(X86 *RECOMP_CTX c) {
    {   /* 060a9ba1 CALL 0x609a2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9ba6u);
        recomp_call(c, 0x609a2a0u);
    }
    c->eip = 0x60a9ba1u; recomp_jump(c, 0x60a9ba6u); return;
}

void fn_060a9ba6(X86 *RECOMP_CTX c) {
    {   /* 060a9ba6 CMP byte ptr [EBP + -0x14],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    c->eip = 0x60a9ba6u; recomp_jump(c, 0x60a9ba9u); return;
}

void fn_060a9ba9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9ba9u; recomp_jump(c, 0x60a9bb7u); return; }  /* 060a9ba9 JNE 0x60a9bb7 */
    c->eip = 0x60a9ba9u; recomp_jump(c, 0x60a9babu); return;
}

void fn_060a9bab(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 060a9bab MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x60a9babu; recomp_jump(c, 0x60a9baeu); return;
}

void fn_060a9bae(X86 *RECOMP_CTX c) {
    {   /* 060a9bae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9baeu; recomp_jump(c, 0x60a9bafu); return;
}

void fn_060a9baf(X86 *RECOMP_CTX c) {
    {   /* 060a9baf CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9bb4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9bafu; recomp_jump(c, 0x60a9bb4u); return;
}

void fn_060a9bb4(X86 *RECOMP_CTX c) {
    {   /* 060a9bb4 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9bb4u; recomp_jump(c, 0x60a9bb7u); return;
}

void fn_060a9bb7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060a9bb7 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60a9bb7u; recomp_jump(c, 0x60a9bbau); return;
}

void fn_060a9bba(X86 *RECOMP_CTX c) {
    {   /* 060a9bba CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9bbfu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60a9bbau; recomp_jump(c, 0x60a9bbfu); return;
}

void fn_060a9bbf(X86 *RECOMP_CTX c) {
    {   /* 060a9bbf CMP byte ptr [EBP + -0x2c],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    c->eip = 0x60a9bbfu; recomp_jump(c, 0x60a9bc2u); return;
}

void fn_060a9bc2(X86 *RECOMP_CTX c) {
    {   /* 060a9bc2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60a9bc2u; recomp_jump(c, 0x60a9bc3u); return;
}

void fn_060a9bc3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60a9bc3u; recomp_jump(c, 0x60a9bd1u); return; }  /* 060a9bc3 JNE 0x60a9bd1 */
    c->eip = 0x60a9bc3u; recomp_jump(c, 0x60a9bc5u); return;
}

void fn_060a9bc5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 060a9bc5 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60a9bc5u; recomp_jump(c, 0x60a9bc8u); return;
}

void fn_060a9bc8(X86 *RECOMP_CTX c) {
    {   /* 060a9bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9bc8u; recomp_jump(c, 0x60a9bc9u); return;
}

void fn_060a9bc9(X86 *RECOMP_CTX c) {
    {   /* 060a9bc9 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a9bceu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60a9bc9u; recomp_jump(c, 0x60a9bceu); return;
}

void fn_060a9bce(X86 *RECOMP_CTX c) {
    {   /* 060a9bce ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9bceu; recomp_jump(c, 0x60a9bd1u); return;
}

void fn_060a9bd1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060a9bd1 MOV EAX,ESI */
    c->eip = 0x60a9bd1u; recomp_jump(c, 0x60a9bd3u); return;
}

void fn_060a9bd3(X86 *RECOMP_CTX c) {
    {   /* 060a9bd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a9bd3u; recomp_jump(c, 0x60a9bd4u); return;
}

void fn_060a9bd4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060a9bd4 MOV ESP,EBP */
    c->eip = 0x60a9bd4u; recomp_jump(c, 0x60a9bd6u); return;
}

void fn_060a9bd6(X86 *RECOMP_CTX c) {
    {   /* 060a9bd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9bd6u; recomp_jump(c, 0x60a9bd7u); return;
}

void fn_060a9bd7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060a9bd7 RET 0x4 */
}

void fn_060a9c40(X86 *RECOMP_CTX c) {
    {   /* 060a9c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9c40u; recomp_jump(c, 0x60a9c41u); return;
}

void fn_060a9c41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9c41 MOV EBP,ESP */
    c->eip = 0x60a9c41u; recomp_jump(c, 0x60a9c43u); return;
}

void fn_060a9c43(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a9c43 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a9c43u; recomp_jump(c, 0x60a9c46u); return;
}

void fn_060a9c46(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0x4u)));  /* 060a9c46 FLD float ptr [ECX + 0x4] */
    c->eip = 0x60a9c46u; recomp_jump(c, 0x60a9c49u); return;
}

void fn_060a9c49(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 060a9c49 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a9c49u; recomp_jump(c, 0x60a9c4cu); return;
}

void fn_060a9c4c(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[2] + 0x4u)));  /* 060a9c4c FLD float ptr [EDX + 0x4] */
    c->eip = 0x60a9c4cu; recomp_jump(c, 0x60a9c4fu); return;
}

void fn_060a9c4f(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 060a9c4f FLD ST1 */
    c->eip = 0x60a9c4fu; recomp_jump(c, 0x60a9c51u); return;
}

void fn_060a9c51(X86 *RECOMP_CTX c) {
    {   /* 060a9c51 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x60a9c51u; recomp_jump(c, 0x60a9c53u); return;
}

void fn_060a9c53(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9c53 FNSTSW AX */
    c->eip = 0x60a9c53u; recomp_jump(c, 0x60a9c55u); return;
}

void fn_060a9c55(X86 *RECOMP_CTX c) {
    {   /* 060a9c55 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9c55u; recomp_jump(c, 0x60a9c58u); return;
}

void fn_060a9c58(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x60a9c58u; recomp_jump(c, 0x60a9c63u); return; }  /* 060a9c58 JP 0x60a9c63 */
    c->eip = 0x60a9c58u; recomp_jump(c, 0x60a9c5au); return;
}

void fn_060a9c5a(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 060a9c5a FSTP ST0 */
    c->eip = 0x60a9c5au; recomp_jump(c, 0x60a9c5cu); return;
}

void fn_060a9c5c(X86 *RECOMP_CTX c) {
    {   /* 060a9c5c OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9c5cu; recomp_jump(c, 0x60a9c5fu); return;
}

void fn_060a9c5f(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 060a9c5f FSTP ST0 */
    c->eip = 0x60a9c5fu; recomp_jump(c, 0x60a9c61u); return;
}

void fn_060a9c61(X86 *RECOMP_CTX c) {
    {   /* 060a9c61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9c61u; recomp_jump(c, 0x60a9c62u); return;
}

void fn_060a9c62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a9c62 RET */
}

void fn_060a9c63(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 060a9c63 FXCH ST0,ST1 */
    c->eip = 0x60a9c63u; recomp_jump(c, 0x60a9c65u); return;
}

void fn_060a9c65(X86 *RECOMP_CTX c) {
    {   /* 060a9c65 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x60a9c65u; recomp_jump(c, 0x60a9c67u); return;
}

void fn_060a9c67(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9c67 FNSTSW AX */
    c->eip = 0x60a9c67u; recomp_jump(c, 0x60a9c69u); return;
}

void fn_060a9c69(X86 *RECOMP_CTX c) {
    {   /* 060a9c69 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9c69u; recomp_jump(c, 0x60a9c6cu); return;
}

void fn_060a9c6c(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x60a9c6cu; recomp_jump(c, 0x60a9c94u); return; }  /* 060a9c6c JP 0x60a9c94 */
    c->eip = 0x60a9c6cu; recomp_jump(c, 0x60a9c6eu); return;
}

void fn_060a9c6e(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0xcu)));  /* 060a9c6e FLD float ptr [ECX + 0xc] */
    c->eip = 0x60a9c6eu; recomp_jump(c, 0x60a9c71u); return;
}

void fn_060a9c71(X86 *RECOMP_CTX c) {
    {   /* 060a9c71 FSUB float ptr [ECX + 0x4] */
        double v_ = (double)rdf32((c->r[1] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x60a9c71u; recomp_jump(c, 0x60a9c74u); return;
}

void fn_060a9c74(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[2] + 0xcu)));  /* 060a9c74 FLD float ptr [EDX + 0xc] */
    c->eip = 0x60a9c74u; recomp_jump(c, 0x60a9c77u); return;
}

void fn_060a9c77(X86 *RECOMP_CTX c) {
    {   /* 060a9c77 FSUB float ptr [EDX + 0x4] */
        double v_ = (double)rdf32((c->r[2] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x60a9c77u; recomp_jump(c, 0x60a9c7au); return;
}

void fn_060a9c7a(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 060a9c7a FLD ST1 */
    c->eip = 0x60a9c7au; recomp_jump(c, 0x60a9c7cu); return;
}

void fn_060a9c7c(X86 *RECOMP_CTX c) {
    {   /* 060a9c7c FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x60a9c7cu; recomp_jump(c, 0x60a9c7eu); return;
}

void fn_060a9c7e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9c7e FNSTSW AX */
    c->eip = 0x60a9c7eu; recomp_jump(c, 0x60a9c80u); return;
}

void fn_060a9c80(X86 *RECOMP_CTX c) {
    {   /* 060a9c80 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9c80u; recomp_jump(c, 0x60a9c83u); return;
}

void fn_060a9c83(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x60a9c83u; recomp_jump(c, 0x60a9c5au); return; }  /* 060a9c83 JNP 0x60a9c5a */
    c->eip = 0x60a9c83u; recomp_jump(c, 0x60a9c85u); return;
}

void fn_060a9c85(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 060a9c85 FXCH ST0,ST1 */
    c->eip = 0x60a9c85u; recomp_jump(c, 0x60a9c87u); return;
}

void fn_060a9c87(X86 *RECOMP_CTX c) {
    {   /* 060a9c87 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x60a9c87u; recomp_jump(c, 0x60a9c89u); return;
}

void fn_060a9c89(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9c89 FNSTSW AX */
    c->eip = 0x60a9c89u; recomp_jump(c, 0x60a9c8bu); return;
}

void fn_060a9c8b(X86 *RECOMP_CTX c) {
    {   /* 060a9c8b TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9c8bu; recomp_jump(c, 0x60a9c8eu); return;
}

void fn_060a9c8e(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x60a9c8eu; recomp_jump(c, 0x60a9c94u); return; }  /* 060a9c8e JP 0x60a9c94 */
    c->eip = 0x60a9c8eu; recomp_jump(c, 0x60a9c90u); return;
}

void fn_060a9c90(X86 *RECOMP_CTX c) {
    {   /* 060a9c90 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9c90u; recomp_jump(c, 0x60a9c92u); return;
}

void fn_060a9c92(X86 *RECOMP_CTX c) {
    {   /* 060a9c92 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9c92u; recomp_jump(c, 0x60a9c93u); return;
}

void fn_060a9c93(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a9c93 RET */
}

void fn_060a9c94(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 060a9c94 MOV EAX,0x1 */
    c->eip = 0x60a9c94u; recomp_jump(c, 0x60a9c99u); return;
}

void fn_060a9c99(X86 *RECOMP_CTX c) {
    {   /* 060a9c99 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9c99u; recomp_jump(c, 0x60a9c9au); return;
}

void fn_060a9c9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a9c9a RET */
}

void fn_060a9ca0(X86 *RECOMP_CTX c) {
    {   /* 060a9ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a9ca0u; recomp_jump(c, 0x60a9ca1u); return;
}

void fn_060a9ca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060a9ca1 MOV EBP,ESP */
    c->eip = 0x60a9ca1u; recomp_jump(c, 0x60a9ca3u); return;
}

void fn_060a9ca3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060a9ca3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60a9ca3u; recomp_jump(c, 0x60a9ca6u); return;
}

void fn_060a9ca6(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[1]));  /* 060a9ca6 FLD float ptr [ECX] */
    c->eip = 0x60a9ca6u; recomp_jump(c, 0x60a9ca8u); return;
}

void fn_060a9ca8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 060a9ca8 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x60a9ca8u; recomp_jump(c, 0x60a9cabu); return;
}

void fn_060a9cab(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[2]));  /* 060a9cab FLD float ptr [EDX] */
    c->eip = 0x60a9cabu; recomp_jump(c, 0x60a9cadu); return;
}

void fn_060a9cad(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 060a9cad FLD ST1 */
    c->eip = 0x60a9cadu; recomp_jump(c, 0x60a9cafu); return;
}

void fn_060a9caf(X86 *RECOMP_CTX c) {
    {   /* 060a9caf FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x60a9cafu; recomp_jump(c, 0x60a9cb1u); return;
}

void fn_060a9cb1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9cb1 FNSTSW AX */
    c->eip = 0x60a9cb1u; recomp_jump(c, 0x60a9cb3u); return;
}

void fn_060a9cb3(X86 *RECOMP_CTX c) {
    {   /* 060a9cb3 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9cb3u; recomp_jump(c, 0x60a9cb6u); return;
}

void fn_060a9cb6(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x60a9cb6u; recomp_jump(c, 0x60a9cc1u); return; }  /* 060a9cb6 JP 0x60a9cc1 */
    c->eip = 0x60a9cb6u; recomp_jump(c, 0x60a9cb8u); return;
}

void fn_060a9cb8(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 060a9cb8 FSTP ST0 */
    c->eip = 0x60a9cb8u; recomp_jump(c, 0x60a9cbau); return;
}

void fn_060a9cba(X86 *RECOMP_CTX c) {
    {   /* 060a9cba OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9cbau; recomp_jump(c, 0x60a9cbdu); return;
}

void fn_060a9cbd(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 060a9cbd FSTP ST0 */
    c->eip = 0x60a9cbdu; recomp_jump(c, 0x60a9cbfu); return;
}

void fn_060a9cbf(X86 *RECOMP_CTX c) {
    {   /* 060a9cbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9cbfu; recomp_jump(c, 0x60a9cc0u); return;
}

void fn_060a9cc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a9cc0 RET */
}

void fn_060a9cc1(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 060a9cc1 FXCH ST0,ST1 */
    c->eip = 0x60a9cc1u; recomp_jump(c, 0x60a9cc3u); return;
}

void fn_060a9cc3(X86 *RECOMP_CTX c) {
    {   /* 060a9cc3 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x60a9cc3u; recomp_jump(c, 0x60a9cc5u); return;
}

void fn_060a9cc5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9cc5 FNSTSW AX */
    c->eip = 0x60a9cc5u; recomp_jump(c, 0x60a9cc7u); return;
}

void fn_060a9cc7(X86 *RECOMP_CTX c) {
    {   /* 060a9cc7 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9cc7u; recomp_jump(c, 0x60a9ccau); return;
}

void fn_060a9cca(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x60a9ccau; recomp_jump(c, 0x60a9cecu); return; }  /* 060a9cca JP 0x60a9cec */
    c->eip = 0x60a9ccau; recomp_jump(c, 0x60a9cccu); return;
}

void fn_060a9ccc(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0x8u)));  /* 060a9ccc FLD float ptr [ECX + 0x8] */
    c->eip = 0x60a9cccu; recomp_jump(c, 0x60a9ccfu); return;
}

void fn_060a9ccf(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[2] + 0x8u)));  /* 060a9ccf FLD float ptr [EDX + 0x8] */
    c->eip = 0x60a9ccfu; recomp_jump(c, 0x60a9cd2u); return;
}

void fn_060a9cd2(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 060a9cd2 FLD ST1 */
    c->eip = 0x60a9cd2u; recomp_jump(c, 0x60a9cd4u); return;
}

void fn_060a9cd4(X86 *RECOMP_CTX c) {
    {   /* 060a9cd4 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x60a9cd4u; recomp_jump(c, 0x60a9cd6u); return;
}

void fn_060a9cd6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9cd6 FNSTSW AX */
    c->eip = 0x60a9cd6u; recomp_jump(c, 0x60a9cd8u); return;
}

void fn_060a9cd8(X86 *RECOMP_CTX c) {
    {   /* 060a9cd8 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9cd8u; recomp_jump(c, 0x60a9cdbu); return;
}

void fn_060a9cdb(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x60a9cdbu; recomp_jump(c, 0x60a9cb8u); return; }  /* 060a9cdb JNP 0x60a9cb8 */
    c->eip = 0x60a9cdbu; recomp_jump(c, 0x60a9cddu); return;
}

void fn_060a9cdd(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 060a9cdd FXCH ST0,ST1 */
    c->eip = 0x60a9cddu; recomp_jump(c, 0x60a9cdfu); return;
}

void fn_060a9cdf(X86 *RECOMP_CTX c) {
    {   /* 060a9cdf FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x60a9cdfu; recomp_jump(c, 0x60a9ce1u); return;
}

void fn_060a9ce1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060a9ce1 FNSTSW AX */
    c->eip = 0x60a9ce1u; recomp_jump(c, 0x60a9ce3u); return;
}

void fn_060a9ce3(X86 *RECOMP_CTX c) {
    {   /* 060a9ce3 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9ce3u; recomp_jump(c, 0x60a9ce6u); return;
}

void fn_060a9ce6(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x60a9ce6u; recomp_jump(c, 0x60a9cecu); return; }  /* 060a9ce6 JP 0x60a9cec */
    c->eip = 0x60a9ce6u; recomp_jump(c, 0x60a9ce8u); return;
}

void fn_060a9ce8(X86 *RECOMP_CTX c) {
    {   /* 060a9ce8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a9ce8u; recomp_jump(c, 0x60a9ceau); return;
}

void fn_060a9cea(X86 *RECOMP_CTX c) {
    {   /* 060a9cea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9ceau; recomp_jump(c, 0x60a9cebu); return;
}

void fn_060a9ceb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a9ceb RET */
}

void fn_060a9cec(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 060a9cec MOV EAX,0x1 */
    c->eip = 0x60a9cecu; recomp_jump(c, 0x60a9cf1u); return;
}

void fn_060a9cf1(X86 *RECOMP_CTX c) {
    {   /* 060a9cf1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60a9cf1u; recomp_jump(c, 0x60a9cf2u); return;
}

void fn_060a9cf2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060a9cf2 RET */
}

void fn_060af2b0(X86 *RECOMP_CTX c) {
    {   /* 060af2b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60af2b0u; recomp_jump(c, 0x60af2b1u); return;
}

void fn_060af2b1(X86 *RECOMP_CTX c) {
    {   /* 060af2b1 PUSH 0x1c0 */
        uint32_t v_ = 0x1c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60af2b1u; recomp_jump(c, 0x60af2b6u); return;
}

void fn_060af2b6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060af2b6 MOV EDI,ECX */
    c->eip = 0x60af2b6u; recomp_jump(c, 0x60af2b8u); return;
}

void fn_060af2b8(X86 *RECOMP_CTX c) {
    {   /* 060af2b8 CALL dword ptr [0x60d7264] */
        uint32_t t_ = rd32(0x60d7264u);
        c->r[4] -= 4; wr32(c->r[4], 0x60af2beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60af2b8u; recomp_jump(c, 0x60af2beu); return;
}

void fn_060af2be(X86 *RECOMP_CTX c) {
    {   /* 060af2be ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60af2beu; recomp_jump(c, 0x60af2c1u); return;
}

void fn_060af2c1(X86 *RECOMP_CTX c) {
    {   /* 060af2c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60af2c1u; recomp_jump(c, 0x60af2c3u); return;
}

void fn_060af2c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60af2c3u; recomp_jump(c, 0x60af2c7u); return; }  /* 060af2c3 JNE 0x60af2c7 */
    c->eip = 0x60af2c3u; recomp_jump(c, 0x60af2c5u); return;
}

void fn_060af2c5(X86 *RECOMP_CTX c) {
    {   /* 060af2c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60af2c5u; recomp_jump(c, 0x60af2c6u); return;
}

void fn_060af2c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060af2c6 RET */
}

void fn_060af2c7(X86 *RECOMP_CTX c) {
    {   /* 060af2c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60af2c7u; recomp_jump(c, 0x60af2c8u); return;
}

void fn_060af2c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060af2c8 MOV ECX,EAX */
    c->eip = 0x60af2c8u; recomp_jump(c, 0x60af2cau); return;
}

void fn_060af2ca(X86 *RECOMP_CTX c) {
    {   /* 060af2ca CALL 0x60ac230 */
        c->r[4] -= 4; wr32(c->r[4], 0x60af2cfu);
        recomp_call(c, 0x60ac230u);
    }
    c->eip = 0x60af2cau; recomp_jump(c, 0x60af2cfu); return;
}

void fn_060af2cf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060af2cf MOV ESI,EAX */
    c->eip = 0x60af2cfu; recomp_jump(c, 0x60af2d1u); return;
}

void fn_060af2d1(X86 *RECOMP_CTX c) {
    {   /* 060af2d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60af2d1u; recomp_jump(c, 0x60af2d2u); return;
}

void fn_060af2d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060af2d2 MOV ECX,ESI */
    c->eip = 0x60af2d2u; recomp_jump(c, 0x60af2d4u); return;
}

void fn_060af2d4(X86 *RECOMP_CTX c) {
    {   /* 060af2d4 CALL 0x60af070 */
        c->r[4] -= 4; wr32(c->r[4], 0x60af2d9u);
        recomp_call(c, 0x60af070u);
    }
    c->eip = 0x60af2d4u; recomp_jump(c, 0x60af2d9u); return;
}

void fn_060af2d9(X86 *RECOMP_CTX c) {
    {   /* 060af2d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60af2d9u; recomp_jump(c, 0x60af2dbu); return;
}

void fn_060af2db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60af2dbu; recomp_jump(c, 0x60af2e8u); return; }  /* 060af2db JNE 0x60af2e8 */
    c->eip = 0x60af2dbu; recomp_jump(c, 0x60af2ddu); return;
}

void fn_060af2dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060af2dd MOV EAX,dword ptr [ESI] */
    c->eip = 0x60af2ddu; recomp_jump(c, 0x60af2dfu); return;
}

void fn_060af2df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060af2df MOV ECX,ESI */
    c->eip = 0x60af2dfu; recomp_jump(c, 0x60af2e1u); return;
}

void fn_060af2e1(X86 *RECOMP_CTX c) {
    {   /* 060af2e1 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x60af2e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60af2e1u; recomp_jump(c, 0x60af2e3u); return;
}

void fn_060af2e3(X86 *RECOMP_CTX c) {
    {   /* 060af2e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60af2e3u; recomp_jump(c, 0x60af2e4u); return;
}

void fn_060af2e4(X86 *RECOMP_CTX c) {
    {   /* 060af2e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60af2e4u; recomp_jump(c, 0x60af2e6u); return;
}

void fn_060af2e6(X86 *RECOMP_CTX c) {
    {   /* 060af2e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60af2e6u; recomp_jump(c, 0x60af2e7u); return;
}

void fn_060af2e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060af2e7 RET */
}

void fn_060af2e8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060af2e8 MOV EAX,ESI */
    c->eip = 0x60af2e8u; recomp_jump(c, 0x60af2eau); return;
}

void fn_060af2ea(X86 *RECOMP_CTX c) {
    {   /* 060af2ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60af2eau; recomp_jump(c, 0x60af2ebu); return;
}

void fn_060af2eb(X86 *RECOMP_CTX c) {
    {   /* 060af2eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60af2ebu; recomp_jump(c, 0x60af2ecu); return;
}

void fn_060af2ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060af2ec RET */
}

void fn_060bcd00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f9e6cu);  /* 060bcd00 MOV EAX,dword ptr [0x60f9e6c] */
    c->eip = 0x60bcd00u; recomp_jump(c, 0x60bcd05u); return;
}

void fn_060bcd05(X86 *RECOMP_CTX c) {
    {   /* 060bcd05 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bcd05u; recomp_jump(c, 0x60bcd07u); return;
}

void fn_060bcd07(X86 *RECOMP_CTX c) {
    {   /* 060bcd07 CMP EAX,EDX */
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
    c->eip = 0x60bcd07u; recomp_jump(c, 0x60bcd09u); return;
}

void fn_060bcd09(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60bcd09u; recomp_jump(c, 0x60bcd25u); return; }  /* 060bcd09 JE 0x60bcd25 */
    c->eip = 0x60bcd09u; recomp_jump(c, 0x60bcd0bu); return;
}

void fn_060bcd0b(X86 *RECOMP_CTX c) {
    {   /* 060bcd0b CMP ECX,dword ptr [EAX + 0x44] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x44u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bcd0bu; recomp_jump(c, 0x60bcd0eu); return;
}

void fn_060bcd0e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60bcd0eu; recomp_jump(c, 0x60bcd13u); return; }  /* 060bcd0e JNE 0x60bcd13 */
    c->eip = 0x60bcd0eu; recomp_jump(c, 0x60bcd10u); return;
}

void fn_060bcd10(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[2]));  /* 060bcd10 MOV dword ptr [EAX + 0x44],EDX */
    c->eip = 0x60bcd10u; recomp_jump(c, 0x60bcd13u); return;
}

void fn_060bcd13(X86 *RECOMP_CTX c) {
    {   /* 060bcd13 CMP ECX,dword ptr [EAX + 0x48] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x48u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bcd13u; recomp_jump(c, 0x60bcd16u); return;
}

void fn_060bcd16(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60bcd16u; recomp_jump(c, 0x60bcd1bu); return; }  /* 060bcd16 JNE 0x60bcd1b */
    c->eip = 0x60bcd16u; recomp_jump(c, 0x60bcd18u); return;
}

void fn_060bcd18(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[2]));  /* 060bcd18 MOV dword ptr [EAX + 0x48],EDX */
    c->eip = 0x60bcd18u; recomp_jump(c, 0x60bcd1bu); return;
}

void fn_060bcd1b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)(0x1u));  /* 060bcd1b MOV byte ptr [EAX + 0x4c],0x1 */
    c->eip = 0x60bcd1bu; recomp_jump(c, 0x60bcd1fu); return;
}

void fn_060bcd1f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x9u), (uint8_t)((uint8_t)c->r[2]));  /* 060bcd1f MOV byte ptr [EAX + 0x9],DL */
    c->eip = 0x60bcd1fu; recomp_jump(c, 0x60bcd22u); return;
}

void fn_060bcd22(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x8u), (uint8_t)((uint8_t)c->r[2]));  /* 060bcd22 MOV byte ptr [EAX + 0x8],DL */
    c->eip = 0x60bcd22u; recomp_jump(c, 0x60bcd25u); return;
}

void fn_060bcd25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060bcd25 RET */
}

void fn_060bf880(X86 *RECOMP_CTX c) {
    {   /* 060bf880 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bf880u; recomp_jump(c, 0x60bf881u); return;
}

void fn_060bf881(X86 *RECOMP_CTX c) {
    {   /* 060bf881 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bf881u; recomp_jump(c, 0x60bf882u); return;
}

void fn_060bf882(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[1]);  /* 060bf882 MOV EDI,dword ptr [ECX] */
    c->eip = 0x60bf882u; recomp_jump(c, 0x60bf884u); return;
}

void fn_060bf884(X86 *RECOMP_CTX c) {
    {   /* 060bf884 CMP dword ptr [EDI + 0x14],0x2 */
        uint32_t ad_ = (c->r[7] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bf884u; recomp_jump(c, 0x60bf888u); return;
}

void fn_060bf888(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x58u));  /* 060bf888 MOV ESI,dword ptr [EDI + 0x58] */
    c->eip = 0x60bf888u; recomp_jump(c, 0x60bf88bu); return;
}

void fn_060bf88b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60bf88bu; recomp_jump(c, 0x60bf8beu); return; }  /* 060bf88b JNE 0x60bf8be */
    c->eip = 0x60bf88bu; recomp_jump(c, 0x60bf88du); return;
}

void fn_060bf88d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 060bf88d MOV ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x60bf88du; recomp_jump(c, 0x60bf890u); return;
}

void fn_060bf890(X86 *RECOMP_CTX c) {
    {   /* 060bf890 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bf890u; recomp_jump(c, 0x60bf892u); return;
}

void fn_060bf892(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60bf892u; recomp_jump(c, 0x60bf899u); return; }  /* 060bf892 JE 0x60bf899 */
    c->eip = 0x60bf892u; recomp_jump(c, 0x60bf894u); return;
}

void fn_060bf894(X86 *RECOMP_CTX c) {
    {   /* 060bf894 CALL 0x60c1840 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bf899u);
        recomp_call(c, 0x60c1840u);
    }
    c->eip = 0x60bf894u; recomp_jump(c, 0x60bf899u); return;
}

void fn_060bf899(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060bf899 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60bf899u; recomp_jump(c, 0x60bf89cu); return;
}

void fn_060bf89c(X86 *RECOMP_CTX c) {
    {   /* 060bf89c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bf89cu; recomp_jump(c, 0x60bf89eu); return;
}

void fn_060bf89e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60bf89eu; recomp_jump(c, 0x60bf8a6u); return; }  /* 060bf89e JE 0x60bf8a6 */
    c->eip = 0x60bf89eu; recomp_jump(c, 0x60bf8a0u); return;
}

void fn_060bf8a0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060bf8a0 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60bf8a0u; recomp_jump(c, 0x60bf8a2u); return;
}

void fn_060bf8a2(X86 *RECOMP_CTX c) {
    {   /* 060bf8a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bf8a2u; recomp_jump(c, 0x60bf8a3u); return;
}

void fn_060bf8a3(X86 *RECOMP_CTX c) {
    {   /* 060bf8a3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60bf8a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60bf8a3u; recomp_jump(c, 0x60bf8a6u); return;
}

void fn_060bf8a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060bf8a6 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60bf8a6u; recomp_jump(c, 0x60bf8a9u); return;
}

void fn_060bf8a9(X86 *RECOMP_CTX c) {
    {   /* 060bf8a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bf8a9u; recomp_jump(c, 0x60bf8abu); return;
}

void fn_060bf8ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60bf8abu; recomp_jump(c, 0x60bf8e3u); return; }  /* 060bf8ab JE 0x60bf8e3 */
    c->eip = 0x60bf8abu; recomp_jump(c, 0x60bf8adu); return;
}

void fn_060bf8ad(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060bf8ad MOV ESI,EAX */
    c->eip = 0x60bf8adu; recomp_jump(c, 0x60bf8afu); return;
}

void fn_060bf8af(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060bf8af MOV EDX,dword ptr [ESI] */
    c->eip = 0x60bf8afu; recomp_jump(c, 0x60bf8b1u); return;
}

void fn_060bf8b1(X86 *RECOMP_CTX c) {
    {   /* 060bf8b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bf8b1u; recomp_jump(c, 0x60bf8b2u); return;
}

void fn_060bf8b2(X86 *RECOMP_CTX c) {
    {   /* 060bf8b2 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60bf8b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60bf8b2u; recomp_jump(c, 0x60bf8b5u); return;
}

void fn_060bf8b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060bf8b5 MOV ECX,EDI */
    c->eip = 0x60bf8b5u; recomp_jump(c, 0x60bf8b7u); return;
}

void fn_060bf8b7(X86 *RECOMP_CTX c) {
    {   /* 060bf8b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60bf8b7u; recomp_jump(c, 0x60bf8b8u); return;
}

void fn_060bf8b8(X86 *RECOMP_CTX c) {
    {   /* 060bf8b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60bf8b8u; recomp_jump(c, 0x60bf8b9u); return;
}

void fn_060bf8b9(X86 *RECOMP_CTX c) {
    c->eip = 0x60bf8b9u; recomp_jump(c, 0x60c1170u); return;  /* 060bf8b9 JMP 0x60c1170 */
}

void fn_060bf8be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 060bf8be MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x60bf8beu; recomp_jump(c, 0x60bf8c1u); return;
}

void fn_060bf8c1(X86 *RECOMP_CTX c) {
    {   /* 060bf8c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bf8c1u; recomp_jump(c, 0x60bf8c3u); return;
}

void fn_060bf8c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60bf8c3u; recomp_jump(c, 0x60bf8d4u); return; }  /* 060bf8c3 JE 0x60bf8d4 */
    c->eip = 0x60bf8c3u; recomp_jump(c, 0x60bf8c5u); return;
}

void fn_060bf8c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060bf8c5 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60bf8c5u; recomp_jump(c, 0x60bf8c7u); return;
}

void fn_060bf8c7(X86 *RECOMP_CTX c) {
    {   /* 060bf8c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bf8c7u; recomp_jump(c, 0x60bf8c8u); return;
}

void fn_060bf8c8(X86 *RECOMP_CTX c) {
    {   /* 060bf8c8 CALL dword ptr [ECX + 0x28] */
        uint32_t t_ = rd32((c->r[1] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x60bf8cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60bf8c8u; recomp_jump(c, 0x60bf8cbu); return;
}

void fn_060bf8cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 060bf8cb MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x60bf8cbu; recomp_jump(c, 0x60bf8ceu); return;
}

void fn_060bf8ce(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060bf8ce MOV EDX,dword ptr [EAX] */
    c->eip = 0x60bf8ceu; recomp_jump(c, 0x60bf8d0u); return;
}

void fn_060bf8d0(X86 *RECOMP_CTX c) {
    {   /* 060bf8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bf8d0u; recomp_jump(c, 0x60bf8d1u); return;
}

void fn_060bf8d1(X86 *RECOMP_CTX c) {
    {   /* 060bf8d1 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60bf8d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60bf8d1u; recomp_jump(c, 0x60bf8d4u); return;
}

void fn_060bf8d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 060bf8d4 MOV EAX,dword ptr [ESI + 0x28] */
    c->eip = 0x60bf8d4u; recomp_jump(c, 0x60bf8d7u); return;
}

void fn_060bf8d7(X86 *RECOMP_CTX c) {
    {   /* 060bf8d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bf8d7u; recomp_jump(c, 0x60bf8d9u); return;
}

void fn_060bf8d9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60bf8d9u; recomp_jump(c, 0x60bf8e3u); return; }  /* 060bf8d9 JE 0x60bf8e3 */
    c->eip = 0x60bf8d9u; recomp_jump(c, 0x60bf8dbu); return;
}

void fn_060bf8db(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060bf8db MOV ESI,EAX */
    c->eip = 0x60bf8dbu; recomp_jump(c, 0x60bf8ddu); return;
}

void fn_060bf8dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060bf8dd MOV EAX,dword ptr [ESI] */
    c->eip = 0x60bf8ddu; recomp_jump(c, 0x60bf8dfu); return;
}

void fn_060bf8df(X86 *RECOMP_CTX c) {
    {   /* 060bf8df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bf8dfu; recomp_jump(c, 0x60bf8e0u); return;
}

void fn_060bf8e0(X86 *RECOMP_CTX c) {
    {   /* 060bf8e0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60bf8e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60bf8e0u; recomp_jump(c, 0x60bf8e3u); return;
}

void fn_060bf8e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060bf8e3 MOV ECX,EDI */
    c->eip = 0x60bf8e3u; recomp_jump(c, 0x60bf8e5u); return;
}

void fn_060bf8e5(X86 *RECOMP_CTX c) {
    {   /* 060bf8e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60bf8e5u; recomp_jump(c, 0x60bf8e6u); return;
}

void fn_060bf8e6(X86 *RECOMP_CTX c) {
    {   /* 060bf8e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60bf8e6u; recomp_jump(c, 0x60bf8e7u); return;
}

void fn_060bf8e7(X86 *RECOMP_CTX c) {
    c->eip = 0x60bf8e7u; recomp_jump(c, 0x60c1170u); return;  /* 060bf8e7 JMP 0x60c1170 */
}

void fn_060bfc60(X86 *RECOMP_CTX c) {
    {   /* 060bfc60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bfc60u; recomp_jump(c, 0x60bfc61u); return;
}

void fn_060bfc61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060bfc61 MOV EBP,ESP */
    c->eip = 0x60bfc61u; recomp_jump(c, 0x60bfc63u); return;
}

void fn_060bfc63(X86 *RECOMP_CTX c) {
    {   /* 060bfc63 SUB ESP,0x8 */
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
    c->eip = 0x60bfc63u; recomp_jump(c, 0x60bfc66u); return;
}

void fn_060bfc66(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060bfc66 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60bfc66u; recomp_jump(c, 0x60bfc69u); return;
}

void fn_060bfc69(X86 *RECOMP_CTX c) {
    {   /* 060bfc69 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfc69u; recomp_jump(c, 0x60bfc6bu); return;
}

void fn_060bfc6b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60bfc6bu; recomp_jump(c, 0x60bfd29u); return; }  /* 060bfc6b JE 0x60bfd29 */
    c->eip = 0x60bfc6bu; recomp_jump(c, 0x60bfc71u); return;
}

void fn_060bfc71(X86 *RECOMP_CTX c) {
    {   /* 060bfc71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bfc71u; recomp_jump(c, 0x60bfc72u); return;
}

void fn_060bfc72(X86 *RECOMP_CTX c) {
    {   /* 060bfc72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bfc72u; recomp_jump(c, 0x60bfc73u); return;
}

void fn_060bfc73(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 060bfc73 MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x60bfc73u; recomp_jump(c, 0x60bfc76u); return;
}

void fn_060bfc76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060bfc76 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60bfc76u; recomp_jump(c, 0x60bfc79u); return;
}

void fn_060bfc79(X86 *RECOMP_CTX c) {
    {   /* 060bfc79 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfc79u; recomp_jump(c, 0x60bfc7bu); return;
}

void fn_060bfc7b(X86 *RECOMP_CTX c) {
    {   /* 060bfc7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfc7bu; recomp_jump(c, 0x60bfc7du); return;
}

void fn_060bfc7d(X86 *RECOMP_CTX c) {
    {   /* 060bfc7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bfc7du; recomp_jump(c, 0x60bfc7eu); return;
}

void fn_060bfc7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 060bfc7e MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x60bfc7eu; recomp_jump(c, 0x60bfc81u); return;
}

void fn_060bfc81(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60bfc81u; recomp_jump(c, 0x60bfcbau); return; }  /* 060bfc81 JLE 0x60bfcba */
    c->eip = 0x60bfc81u; recomp_jump(c, 0x60bfc83u); return;
}

void fn_060bfc83(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060bfc83 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60bfc83u; recomp_jump(c, 0x60bfc86u); return;
}

void fn_060bfc86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060bfc86 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60bfc86u; recomp_jump(c, 0x60bfc88u); return;
}

void fn_060bfc88(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 060bfc88 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x60bfc88u; recomp_jump(c, 0x60bfc8bu); return;
}

void fn_060bfc8b(X86 *RECOMP_CTX c) {
    c->eip = 0x60bfc8bu; recomp_jump(c, 0x60bfc90u); return;  /* 060bfc8b JMP 0x60bfc90 */
}

void fn_060bfc8d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060bfc8d MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60bfc8du; recomp_jump(c, 0x60bfc90u); return;
}

void fn_060bfc90(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 060bfc90 MOV EDI,EDX */
    c->eip = 0x60bfc90u; recomp_jump(c, 0x60bfc92u); return;
}

void fn_060bfc92(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 060bfc92 MOV ECX,0x4 */
    c->eip = 0x60bfc92u; recomp_jump(c, 0x60bfc97u); return;
}

void fn_060bfc97(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060bfc97 MOV ESI,EAX */
    c->eip = 0x60bfc97u; recomp_jump(c, 0x60bfc99u); return;
}

void fn_060bfc99(X86 *RECOMP_CTX c) {
    {   /* 060bfc99 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfc99u; recomp_jump(c, 0x60bfc9bu); return;
}

void fn_060bfc9b(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 060bfc9b CMPSD.REPE */
    c->eip = 0x60bfc9bu; recomp_jump(c, 0x60bfc9du); return;
}

void fn_060bfc9d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60bfc9du; recomp_jump(c, 0x60bfca1u); return; }  /* 060bfc9d JNE 0x60bfca1 */
    c->eip = 0x60bfc9du; recomp_jump(c, 0x60bfc9fu); return;
}

void fn_060bfc9f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060bfc9f MOV EBX,EAX */
    c->eip = 0x60bfc9fu; recomp_jump(c, 0x60bfca1u); return;
}

void fn_060bfca1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060bfca1 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60bfca1u; recomp_jump(c, 0x60bfca4u); return;
}

void fn_060bfca4(X86 *RECOMP_CTX c) {
    {   /* 060bfca4 ADD EAX,0x5c */
        uint32_t a_ = c->r[0], b_ = 0x5cu;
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
    c->eip = 0x60bfca4u; recomp_jump(c, 0x60bfca7u); return;
}

void fn_060bfca7(X86 *RECOMP_CTX c) {
    {   /* 060bfca7 DEC ECX */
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
    c->eip = 0x60bfca7u; recomp_jump(c, 0x60bfca8u); return;
}

void fn_060bfca8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 060bfca8 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x60bfca8u; recomp_jump(c, 0x60bfcabu); return;
}

void fn_060bfcab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60bfcabu; recomp_jump(c, 0x60bfc8du); return; }  /* 060bfcab JNE 0x60bfc8d */
    c->eip = 0x60bfcabu; recomp_jump(c, 0x60bfcadu); return;
}

void fn_060bfcad(X86 *RECOMP_CTX c) {
    {   /* 060bfcad TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfcadu; recomp_jump(c, 0x60bfcafu); return;
}

void fn_060bfcaf(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 060bfcaf MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x60bfcafu; recomp_jump(c, 0x60bfcb2u); return;
}

void fn_060bfcb2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60bfcb2u; recomp_jump(c, 0x60bfd01u); return; }  /* 060bfcb2 JNE 0x60bfd01 */
    c->eip = 0x60bfcb2u; recomp_jump(c, 0x60bfcb4u); return;
}

void fn_060bfcb4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 060bfcb4 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x60bfcb4u; recomp_jump(c, 0x60bfcb7u); return;
}

void fn_060bfcb7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 060bfcb7 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x60bfcb7u; recomp_jump(c, 0x60bfcbau); return;
}

void fn_060bfcba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060bfcba MOV ECX,dword ptr [ESI] */
    c->eip = 0x60bfcbau; recomp_jump(c, 0x60bfcbcu); return;
}

void fn_060bfcbc(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060bfcbc MOV EBX,EAX */
    c->eip = 0x60bfcbcu; recomp_jump(c, 0x60bfcbeu); return;
}

void fn_060bfcbe(X86 *RECOMP_CTX c) {
    c->r[3] = imul2_32_f(c, c->r[3], 0x5cu);  /* 060bfcbe IMUL EBX,EBX,0x5c */
    c->eip = 0x60bfcbeu; recomp_jump(c, 0x60bfcc1u); return;
}

void fn_060bfcc1(X86 *RECOMP_CTX c) {
    {   /* 060bfcc1 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x60bfcc1u; recomp_jump(c, 0x60bfcc3u); return;
}

void fn_060bfcc3(X86 *RECOMP_CTX c) {
    {   /* 060bfcc3 INC EAX */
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
    c->eip = 0x60bfcc3u; recomp_jump(c, 0x60bfcc4u); return;
}

void fn_060bfcc4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 060bfcc4 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x60bfcc4u; recomp_jump(c, 0x60bfcc7u); return;
}

void fn_060bfcc7(X86 *RECOMP_CTX c) {
    {   /* 060bfcc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfcc7u; recomp_jump(c, 0x60bfcc9u); return;
}

void fn_060bfcc9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x17u;  /* 060bfcc9 MOV ECX,0x17 */
    c->eip = 0x60bfcc9u; recomp_jump(c, 0x60bfcceu); return;
}

void fn_060bfcce(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[3];  /* 060bfcce MOV EDI,EBX */
    c->eip = 0x60bfcceu; recomp_jump(c, 0x60bfcd0u); return;
}

void fn_060bfcd0(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 060bfcd0 STOSD.REP */
    c->eip = 0x60bfcd0u; recomp_jump(c, 0x60bfcd2u); return;
}

void fn_060bfcd2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[2]);  /* 060bfcd2 MOV ECX,dword ptr [EDX] */
    c->eip = 0x60bfcd2u; recomp_jump(c, 0x60bfcd4u); return;
}

void fn_060bfcd4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 060bfcd4 MOV EAX,EBX */
    c->eip = 0x60bfcd4u; recomp_jump(c, 0x60bfcd6u); return;
}

void fn_060bfcd6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 060bfcd6 MOV dword ptr [EAX],ECX */
    c->eip = 0x60bfcd6u; recomp_jump(c, 0x60bfcd8u); return;
}

void fn_060bfcd8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 060bfcd8 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x60bfcd8u; recomp_jump(c, 0x60bfcdbu); return;
}

void fn_060bfcdb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 060bfcdb MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x60bfcdbu; recomp_jump(c, 0x60bfcdeu); return;
}

void fn_060bfcde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 060bfcde MOV ECX,dword ptr [EDX + 0x8] */
    c->eip = 0x60bfcdeu; recomp_jump(c, 0x60bfce1u); return;
}

void fn_060bfce1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 060bfce1 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x60bfce1u; recomp_jump(c, 0x60bfce4u); return;
}

void fn_060bfce4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 060bfce4 MOV EDX,dword ptr [EDX + 0xc] */
    c->eip = 0x60bfce4u; recomp_jump(c, 0x60bfce7u); return;
}

void fn_060bfce7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 060bfce7 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x60bfce7u; recomp_jump(c, 0x60bfceau); return;
}

void fn_060bfcea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 060bfcea MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x60bfceau; recomp_jump(c, 0x60bfcedu); return;
}

void fn_060bfced(X86 *RECOMP_CTX c) {
    {   /* 060bfced PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bfcedu; recomp_jump(c, 0x60bfcefu); return;
}

void fn_060bfcef(X86 *RECOMP_CTX c) {
    {   /* 060bfcef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bfcefu; recomp_jump(c, 0x60bfcf0u); return;
}

void fn_060bfcf0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x10u);  /* 060bfcf0 LEA ECX,dword ptr [EBX + 0x10] */
    c->eip = 0x60bfcf0u; recomp_jump(c, 0x60bfcf3u); return;
}

void fn_060bfcf3(X86 *RECOMP_CTX c) {
    {   /* 060bfcf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60bfcf3u; recomp_jump(c, 0x60bfcf4u); return;
}

void fn_060bfcf4(X86 *RECOMP_CTX c) {
    {   /* 060bfcf4 CALL dword ptr [0x60d7224] */
        uint32_t t_ = rd32(0x60d7224u);
        c->r[4] -= 4; wr32(c->r[4], 0x60bfcfau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60bfcf4u; recomp_jump(c, 0x60bfcfau); return;
}

void fn_060bfcfa(X86 *RECOMP_CTX c) {
    {   /* 060bfcfa ADD ESP,0xc */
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
    c->eip = 0x60bfcfau; recomp_jump(c, 0x60bfcfdu); return;
}

void fn_060bfcfd(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x4fu), (uint8_t)(0x0u));  /* 060bfcfd MOV byte ptr [EBX + 0x4f],0x0 */
    c->eip = 0x60bfcfdu; recomp_jump(c, 0x60bfd01u); return;
}

void fn_060bfd01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 060bfd01 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x60bfd01u; recomp_jump(c, 0x60bfd04u); return;
}

void fn_060bfd04(X86 *RECOMP_CTX c) {
    {   /* 060bfd04 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfd04u; recomp_jump(c, 0x60bfd06u); return;
}

void fn_060bfd06(X86 *RECOMP_CTX c) {
    {   /* 060bfd06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfd06u; recomp_jump(c, 0x60bfd08u); return;
}

void fn_060bfd08(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 060bfd08 SETE DL */
    c->eip = 0x60bfd08u; recomp_jump(c, 0x60bfd0bu); return;
}

void fn_060bfd0b(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x58u), (uint32_t)(0x0u));  /* 060bfd0b MOV dword ptr [EBX + 0x58],0x0 */
    c->eip = 0x60bfd0bu; recomp_jump(c, 0x60bfd12u); return;
}

void fn_060bfd12(X86 *RECOMP_CTX c) {
    {   /* 060bfd12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60bfd12u; recomp_jump(c, 0x60bfd13u); return;
}

void fn_060bfd13(X86 *RECOMP_CTX c) {
    {   /* 060bfd13 INC EDX */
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
    c->eip = 0x60bfd13u; recomp_jump(c, 0x60bfd14u); return;
}

void fn_060bfd14(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x50u), (uint32_t)(c->r[2]));  /* 060bfd14 MOV dword ptr [EBX + 0x50],EDX */
    c->eip = 0x60bfd14u; recomp_jump(c, 0x60bfd17u); return;
}

void fn_060bfd17(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060bfd17 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60bfd17u; recomp_jump(c, 0x60bfd1au); return;
}

void fn_060bfd1a(X86 *RECOMP_CTX c) {
    {   /* 060bfd1a CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x60bfd1au; recomp_jump(c, 0x60bfd1du); return;
}

void fn_060bfd1d(X86 *RECOMP_CTX c) {
    {   /* 060bfd1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60bfd1du; recomp_jump(c, 0x60bfd1eu); return;
}

void fn_060bfd1e(X86 *RECOMP_CTX c) {
    {   /* 060bfd1e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60bfd1eu; recomp_jump(c, 0x60bfd1fu); return;
}

void fn_060bfd1f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60bfd1fu; recomp_jump(c, 0x60bfd29u); return; }  /* 060bfd1f JNE 0x60bfd29 */
    c->eip = 0x60bfd1fu; recomp_jump(c, 0x60bfd21u); return;
}

void fn_060bfd21(X86 *RECOMP_CTX c) {
    {   /* 060bfd21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60bfd21u; recomp_jump(c, 0x60bfd23u); return;
}

void fn_060bfd23(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060bfd23 MOV ESP,EBP */
    c->eip = 0x60bfd23u; recomp_jump(c, 0x60bfd25u); return;
}

void fn_060bfd25(X86 *RECOMP_CTX c) {
    {   /* 060bfd25 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60bfd25u; recomp_jump(c, 0x60bfd26u); return;
}

void fn_060bfd26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 060bfd26 RET 0x10 */
}

void fn_060bfd29(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 060bfd29 MOV EAX,0x1 */
    c->eip = 0x60bfd29u; recomp_jump(c, 0x60bfd2eu); return;
}

void fn_060bfd2e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060bfd2e MOV ESP,EBP */
    c->eip = 0x60bfd2eu; recomp_jump(c, 0x60bfd30u); return;
}

void fn_060bfd30(X86 *RECOMP_CTX c) {
    {   /* 060bfd30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60bfd30u; recomp_jump(c, 0x60bfd31u); return;
}

void fn_060bfd31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 060bfd31 RET 0x10 */
}

void fn_060c1a90(X86 *RECOMP_CTX c) {
    {   /* 060c1a90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1a90u; recomp_jump(c, 0x60c1a91u); return;
}

void fn_060c1a91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060c1a91 MOV EBP,ESP */
    c->eip = 0x60c1a91u; recomp_jump(c, 0x60c1a93u); return;
}

void fn_060c1a93(X86 *RECOMP_CTX c) {
    {   /* 060c1a93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1a93u; recomp_jump(c, 0x60c1a94u); return;
}

void fn_060c1a94(X86 *RECOMP_CTX c) {
    {   /* 060c1a94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1a94u; recomp_jump(c, 0x60c1a95u); return;
}

void fn_060c1a95(X86 *RECOMP_CTX c) {
    {   /* 060c1a95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1a95u; recomp_jump(c, 0x60c1a96u); return;
}

void fn_060c1a96(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060c1a96 MOV EDI,ECX */
    c->eip = 0x60c1a96u; recomp_jump(c, 0x60c1a98u); return;
}

void fn_060c1a98(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60ed4ccu;  /* 060c1a98 MOV ECX,0x60ed4cc */
    c->eip = 0x60c1a98u; recomp_jump(c, 0x60c1a9du); return;
}

void fn_060c1a9d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 060c1a9d MOV dword ptr [EBP + -0x4],0x1 */
    c->eip = 0x60c1a9du; recomp_jump(c, 0x60c1aa4u); return;
}

void fn_060c1aa4(X86 *RECOMP_CTX c) {
    {   /* 060c1aa4 CALL 0x60c2a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1aa9u);
        recomp_call(c, 0x60c2a60u);
    }
    c->eip = 0x60c1aa4u; recomp_jump(c, 0x60c1aa9u); return;
}

void fn_060c1aa9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060c1aa9 MOV ESI,EAX */
    c->eip = 0x60c1aa9u; recomp_jump(c, 0x60c1aabu); return;
}

void fn_060c1aab(X86 *RECOMP_CTX c) {
    {   /* 060c1aab TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1aabu; recomp_jump(c, 0x60c1aadu); return;
}

void fn_060c1aad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60c1aadu; recomp_jump(c, 0x60c1ab5u); return; }  /* 060c1aad JNE 0x60c1ab5 */
    c->eip = 0x60c1aadu; recomp_jump(c, 0x60c1aafu); return;
}

void fn_060c1aaf(X86 *RECOMP_CTX c) {
    {   /* 060c1aaf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60c1aafu; recomp_jump(c, 0x60c1ab0u); return;
}

void fn_060c1ab0(X86 *RECOMP_CTX c) {
    {   /* 060c1ab0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c1ab0u; recomp_jump(c, 0x60c1ab1u); return;
}

void fn_060c1ab1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060c1ab1 MOV ESP,EBP */
    c->eip = 0x60c1ab1u; recomp_jump(c, 0x60c1ab3u); return;
}

void fn_060c1ab3(X86 *RECOMP_CTX c) {
    {   /* 060c1ab3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60c1ab3u; recomp_jump(c, 0x60c1ab4u); return;
}

void fn_060c1ab4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060c1ab4 RET */
}

void fn_060c1ab5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 060c1ab5 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60c1ab5u; recomp_jump(c, 0x60c1ab8u); return;
}

void fn_060c1ab8(X86 *RECOMP_CTX c) {
    {   /* 060c1ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1ab8u; recomp_jump(c, 0x60c1ab9u); return;
}

void fn_060c1ab9(X86 *RECOMP_CTX c) {
    {   /* 060c1ab9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1ab9u; recomp_jump(c, 0x60c1abbu); return;
}

void fn_060c1abb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060c1abb MOV ECX,ESI */
    c->eip = 0x60c1abbu; recomp_jump(c, 0x60c1abdu); return;
}

void fn_060c1abd(X86 *RECOMP_CTX c) {
    {   /* 060c1abd CALL 0x60c2af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1ac2u);
        recomp_call(c, 0x60c2af0u);
    }
    c->eip = 0x60c1abdu; recomp_jump(c, 0x60c1ac2u); return;
}

void fn_060c1ac2(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 060c1ac2 MOV dword ptr [EDI],ESI */
    c->eip = 0x60c1ac2u; recomp_jump(c, 0x60c1ac4u); return;
}

void fn_060c1ac4(X86 *RECOMP_CTX c) {
    {   /* 060c1ac4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60c1ac4u; recomp_jump(c, 0x60c1ac5u); return;
}

void fn_060c1ac5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 060c1ac5 MOV EAX,0x1 */
    c->eip = 0x60c1ac5u; recomp_jump(c, 0x60c1acau); return;
}

void fn_060c1aca(X86 *RECOMP_CTX c) {
    {   /* 060c1aca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c1acau; recomp_jump(c, 0x60c1acbu); return;
}

void fn_060c1acb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060c1acb MOV ESP,EBP */
    c->eip = 0x60c1acbu; recomp_jump(c, 0x60c1acdu); return;
}

void fn_060c1acd(X86 *RECOMP_CTX c) {
    {   /* 060c1acd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60c1acdu; recomp_jump(c, 0x60c1aceu); return;
}

void fn_060c1ace(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060c1ace RET */
}

void fn_060c1ad0(X86 *RECOMP_CTX c) {
    c->eip = 0x60c1ad0u; recomp_jump(c, 0x60c2aa0u); return;  /* 060c1ad0 JMP 0x60c2aa0 */
}

void fn_060c1ae0(X86 *RECOMP_CTX c) {
    {   /* 060c1ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1ae0u; recomp_jump(c, 0x60c1ae1u); return;
}

void fn_060c1ae1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060c1ae1 MOV EBP,ESP */
    c->eip = 0x60c1ae1u; recomp_jump(c, 0x60c1ae3u); return;
}

void fn_060c1ae3(X86 *RECOMP_CTX c) {
    {   /* 060c1ae3 SUB ESP,0x284 */
        uint32_t a_ = c->r[4], b_ = 0x284u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1ae3u; recomp_jump(c, 0x60c1ae9u); return;
}

void fn_060c1ae9(X86 *RECOMP_CTX c) {
    {   /* 060c1ae9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1ae9u; recomp_jump(c, 0x60c1aeau); return;
}

void fn_060c1aea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060c1aea MOV ESI,ECX */
    c->eip = 0x60c1aeau; recomp_jump(c, 0x60c1aecu); return;
}

void fn_060c1aec(X86 *RECOMP_CTX c) {
    {   /* 060c1aec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1aecu; recomp_jump(c, 0x60c1aeeu); return;
}

void fn_060c1aee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0x4u);  /* 060c1aee LEA ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x60c1aeeu; recomp_jump(c, 0x60c1af1u); return;
}

void fn_060c1af1(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xfffffffcu)));  /* 060c1af1 MOVSX EDX,word ptr [ECX + -0x4] */
    c->eip = 0x60c1af1u; recomp_jump(c, 0x60c1af5u); return;
}

void fn_060c1af5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1af5 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1af5u; recomp_jump(c, 0x60c1af8u); return;
}

void fn_060c1af8(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xfffffffeu)));  /* 060c1af8 MOVSX EDX,word ptr [ECX + -0x2] */
    c->eip = 0x60c1af8u; recomp_jump(c, 0x60c1afcu); return;
}

void fn_060c1afc(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1afc FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1afcu; recomp_jump(c, 0x60c1affu); return;
}

void fn_060c1aff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1aff MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1affu; recomp_jump(c, 0x60c1b02u); return;
}

void fn_060c1b02(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[1]));  /* 060c1b02 MOVSX EDX,word ptr [ECX] */
    c->eip = 0x60c1b02u; recomp_jump(c, 0x60c1b05u); return;
}

void fn_060c1b05(X86 *RECOMP_CTX c) {
    {   /* 060c1b05 FSTP float ptr [EBP + EAX*0x4 + -0x284] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b05u; recomp_jump(c, 0x60c1b0cu); return;
}

void fn_060c1b0c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b0c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b0cu; recomp_jump(c, 0x60c1b0fu); return;
}

void fn_060c1b0f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b0f MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b0fu; recomp_jump(c, 0x60c1b12u); return;
}

void fn_060c1b12(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x2u)));  /* 060c1b12 MOVSX EDX,word ptr [ECX + 0x2] */
    c->eip = 0x60c1b12u; recomp_jump(c, 0x60c1b16u); return;
}

void fn_060c1b16(X86 *RECOMP_CTX c) {
    {   /* 060c1b16 FSTP float ptr [EBP + EAX*0x4 + -0x280] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b16u; recomp_jump(c, 0x60c1b1du); return;
}

void fn_060c1b1d(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b1d FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b1du; recomp_jump(c, 0x60c1b20u); return;
}

void fn_060c1b20(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b20 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b20u; recomp_jump(c, 0x60c1b23u); return;
}

void fn_060c1b23(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x4u)));  /* 060c1b23 MOVSX EDX,word ptr [ECX + 0x4] */
    c->eip = 0x60c1b23u; recomp_jump(c, 0x60c1b27u); return;
}

void fn_060c1b27(X86 *RECOMP_CTX c) {
    {   /* 060c1b27 FSTP float ptr [EBP + EAX*0x4 + -0x27c] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd84u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b27u; recomp_jump(c, 0x60c1b2eu); return;
}

void fn_060c1b2e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b2e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b2eu; recomp_jump(c, 0x60c1b31u); return;
}

void fn_060c1b31(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b31 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b31u; recomp_jump(c, 0x60c1b34u); return;
}

void fn_060c1b34(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x6u)));  /* 060c1b34 MOVSX EDX,word ptr [ECX + 0x6] */
    c->eip = 0x60c1b34u; recomp_jump(c, 0x60c1b38u); return;
}

void fn_060c1b38(X86 *RECOMP_CTX c) {
    {   /* 060c1b38 FSTP float ptr [EBP + EAX*0x4 + -0x278] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd88u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b38u; recomp_jump(c, 0x60c1b3fu); return;
}

void fn_060c1b3f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b3f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b3fu; recomp_jump(c, 0x60c1b42u); return;
}

void fn_060c1b42(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b42 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b42u; recomp_jump(c, 0x60c1b45u); return;
}

void fn_060c1b45(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x8u)));  /* 060c1b45 MOVSX EDX,word ptr [ECX + 0x8] */
    c->eip = 0x60c1b45u; recomp_jump(c, 0x60c1b49u); return;
}

void fn_060c1b49(X86 *RECOMP_CTX c) {
    {   /* 060c1b49 FSTP float ptr [EBP + EAX*0x4 + -0x274] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd8cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b49u; recomp_jump(c, 0x60c1b50u); return;
}

void fn_060c1b50(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b50 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b50u; recomp_jump(c, 0x60c1b53u); return;
}

void fn_060c1b53(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b53 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b53u; recomp_jump(c, 0x60c1b56u); return;
}

void fn_060c1b56(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xau)));  /* 060c1b56 MOVSX EDX,word ptr [ECX + 0xa] */
    c->eip = 0x60c1b56u; recomp_jump(c, 0x60c1b5au); return;
}

void fn_060c1b5a(X86 *RECOMP_CTX c) {
    {   /* 060c1b5a FSTP float ptr [EBP + EAX*0x4 + -0x270] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b5au; recomp_jump(c, 0x60c1b61u); return;
}

void fn_060c1b61(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b61 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b61u; recomp_jump(c, 0x60c1b64u); return;
}

void fn_060c1b64(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b64 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b64u; recomp_jump(c, 0x60c1b67u); return;
}

void fn_060c1b67(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xcu)));  /* 060c1b67 MOVSX EDX,word ptr [ECX + 0xc] */
    c->eip = 0x60c1b67u; recomp_jump(c, 0x60c1b6bu); return;
}

void fn_060c1b6b(X86 *RECOMP_CTX c) {
    {   /* 060c1b6b FSTP float ptr [EBP + EAX*0x4 + -0x26c] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd94u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b6bu; recomp_jump(c, 0x60c1b72u); return;
}

void fn_060c1b72(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b72 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b72u; recomp_jump(c, 0x60c1b75u); return;
}

void fn_060c1b75(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b75 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b75u; recomp_jump(c, 0x60c1b78u); return;
}

void fn_060c1b78(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xeu)));  /* 060c1b78 MOVSX EDX,word ptr [ECX + 0xe] */
    c->eip = 0x60c1b78u; recomp_jump(c, 0x60c1b7cu); return;
}

void fn_060c1b7c(X86 *RECOMP_CTX c) {
    {   /* 060c1b7c FSTP float ptr [EBP + EAX*0x4 + -0x268] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd98u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b7cu; recomp_jump(c, 0x60c1b83u); return;
}

void fn_060c1b83(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b83 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b83u; recomp_jump(c, 0x60c1b86u); return;
}

void fn_060c1b86(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060c1b86 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60c1b86u; recomp_jump(c, 0x60c1b89u); return;
}

void fn_060c1b89(X86 *RECOMP_CTX c) {
    {   /* 060c1b89 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    c->eip = 0x60c1b89u; recomp_jump(c, 0x60c1b8cu); return;
}

void fn_060c1b8c(X86 *RECOMP_CTX c) {
    {   /* 060c1b8c FSTP float ptr [EBP + EAX*0x4 + -0x28c] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd74u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b8cu; recomp_jump(c, 0x60c1b93u); return;
}

void fn_060c1b93(X86 *RECOMP_CTX c) {
    {   /* 060c1b93 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    c->eip = 0x60c1b93u; recomp_jump(c, 0x60c1b96u); return;
}

void fn_060c1b96(X86 *RECOMP_CTX c) {
    {   /* 060c1b96 CMP EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1b96u; recomp_jump(c, 0x60c1b9bu); return;
}

void fn_060c1b9b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 060c1b9b FILD dword ptr [EBP + -0x4] */
    c->eip = 0x60c1b9bu; recomp_jump(c, 0x60c1b9eu); return;
}

void fn_060c1b9e(X86 *RECOMP_CTX c) {
    {   /* 060c1b9e FSTP float ptr [EBP + EAX*0x4 + -0x288] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd78u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60c1b9eu; recomp_jump(c, 0x60c1ba5u); return;
}

void fn_060c1ba5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60c1ba5u; recomp_jump(c, 0x60c1af1u); return; }  /* 060c1ba5 JL 0x60c1af1 */
    c->eip = 0x60c1ba5u; recomp_jump(c, 0x60c1babu); return;
}

void fn_060c1bab(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9ed0u;  /* 060c1bab MOV ECX,0x60f9ed0 */
    c->eip = 0x60c1babu; recomp_jump(c, 0x60c1bb0u); return;
}

void fn_060c1bb0(X86 *RECOMP_CTX c) {
    {   /* 060c1bb0 CALL 0x60c2460 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1bb5u);
        recomp_call(c, 0x60c2460u);
    }
    c->eip = 0x60c1bb0u; recomp_jump(c, 0x60c1bb5u); return;
}

void fn_060c1bb5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f9ef4u);  /* 060c1bb5 MOV ECX,dword ptr [0x60f9ef4] */
    c->eip = 0x60c1bb5u; recomp_jump(c, 0x60c1bbbu); return;
}

void fn_060c1bbb(X86 *RECOMP_CTX c) {
    {   /* 060c1bbb PUSH 0x60f9ed0 */
        uint32_t v_ = 0x60f9ed0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1bbbu; recomp_jump(c, 0x60c1bc0u); return;
}

void fn_060c1bc0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffd7cu);  /* 060c1bc0 LEA EDX,dword ptr [EBP + -0x284] */
    c->eip = 0x60c1bc0u; recomp_jump(c, 0x60c1bc6u); return;
}

void fn_060c1bc6(X86 *RECOMP_CTX c) {
    {   /* 060c1bc6 CALL 0x60c2a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1bcbu);
        recomp_call(c, 0x60c2a80u);
    }
    c->eip = 0x60c1bc6u; recomp_jump(c, 0x60c1bcbu); return;
}

void fn_060c1bcb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f9efcu);  /* 060c1bcb MOV EAX,dword ptr [0x60f9efc] */
    c->eip = 0x60c1bcbu; recomp_jump(c, 0x60c1bd0u); return;
}

void fn_060c1bd0(X86 *RECOMP_CTX c) {
    {   /* 060c1bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1bd0u; recomp_jump(c, 0x60c1bd1u); return;
}

void fn_060c1bd1(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 060c1bd1 MOV EDX,ESI */
    c->eip = 0x60c1bd1u; recomp_jump(c, 0x60c1bd3u); return;
}

void fn_060c1bd3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9ed0u;  /* 060c1bd3 MOV ECX,0x60f9ed0 */
    c->eip = 0x60c1bd3u; recomp_jump(c, 0x60c1bd8u); return;
}

void fn_060c1bd8(X86 *RECOMP_CTX c) {
    {   /* 060c1bd8 CALL 0x60c29b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1bddu);
        recomp_call(c, 0x60c29b0u);
    }
    c->eip = 0x60c1bd8u; recomp_jump(c, 0x60c1bddu); return;
}

void fn_060c1bdd(X86 *RECOMP_CTX c) {
    {   /* 060c1bdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c1bddu; recomp_jump(c, 0x60c1bdeu); return;
}

void fn_060c1bde(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060c1bde MOV ESP,EBP */
    c->eip = 0x60c1bdeu; recomp_jump(c, 0x60c1be0u); return;
}

void fn_060c1be0(X86 *RECOMP_CTX c) {
    {   /* 060c1be0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60c1be0u; recomp_jump(c, 0x60c1be1u); return;
}

void fn_060c1be1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060c1be1 RET */
}

void fn_060c1bf0(X86 *RECOMP_CTX c) {
    {   /* 060c1bf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1bf0u; recomp_jump(c, 0x60c1bf1u); return;
}

void fn_060c1bf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060c1bf1 MOV EBP,ESP */
    c->eip = 0x60c1bf1u; recomp_jump(c, 0x60c1bf3u); return;
}

void fn_060c1bf3(X86 *RECOMP_CTX c) {
    {   /* 060c1bf3 SUB ESP,0x280 */
        uint32_t a_ = c->r[4], b_ = 0x280u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1bf3u; recomp_jump(c, 0x60c1bf9u); return;
}

void fn_060c1bf9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f9efcu);  /* 060c1bf9 MOV EAX,dword ptr [0x60f9efc] */
    c->eip = 0x60c1bf9u; recomp_jump(c, 0x60c1bfeu); return;
}

void fn_060c1bfe(X86 *RECOMP_CTX c) {
    {   /* 060c1bfe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1bfeu; recomp_jump(c, 0x60c1bffu); return;
}

void fn_060c1bff(X86 *RECOMP_CTX c) {
    {   /* 060c1bff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1bffu; recomp_jump(c, 0x60c1c00u); return;
}

void fn_060c1c00(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060c1c00 MOV EDI,ECX */
    c->eip = 0x60c1c00u; recomp_jump(c, 0x60c1c02u); return;
}

void fn_060c1c02(X86 *RECOMP_CTX c) {
    {   /* 060c1c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1c02u; recomp_jump(c, 0x60c1c03u); return;
}

void fn_060c1c03(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9ed0u;  /* 060c1c03 MOV ECX,0x60f9ed0 */
    c->eip = 0x60c1c03u; recomp_jump(c, 0x60c1c08u); return;
}

void fn_060c1c08(X86 *RECOMP_CTX c) {
    {   /* 060c1c08 CALL 0x60c24a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1c0du);
        recomp_call(c, 0x60c24a0u);
    }
    c->eip = 0x60c1c08u; recomp_jump(c, 0x60c1c0du); return;
}

void fn_060c1c0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 060c1c0d LEA ECX,dword ptr [EBP + -0x280] */
    c->eip = 0x60c1c0du; recomp_jump(c, 0x60c1c13u); return;
}

void fn_060c1c13(X86 *RECOMP_CTX c) {
    {   /* 060c1c13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c1c13u; recomp_jump(c, 0x60c1c14u); return;
}

void fn_060c1c14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060c1c14 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60c1c14u; recomp_jump(c, 0x60c1c17u); return;
}

void fn_060c1c17(X86 *RECOMP_CTX c) {
    c->r[2] = 0x60f9ed0u;  /* 060c1c17 MOV EDX,0x60f9ed0 */
    c->eip = 0x60c1c17u; recomp_jump(c, 0x60c1c1cu); return;
}

void fn_060c1c1c(X86 *RECOMP_CTX c) {
    {   /* 060c1c1c CALL 0x60c2ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1c21u);
        recomp_call(c, 0x60c2ab0u);
    }
    c->eip = 0x60c1c1cu; recomp_jump(c, 0x60c1c21u); return;
}

void fn_060c1c21(X86 *RECOMP_CTX c) {
    {   /* 060c1c21 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1c21u; recomp_jump(c, 0x60c1c23u); return;
}

void fn_060c1c23(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + c->r[6] * 4u + 0xfffffd80u)));  /* 060c1c23 FLD float ptr [EBP + ESI*0x4 + -0x280] */
    c->eip = 0x60c1c23u; recomp_jump(c, 0x60c1c2au); return;
}

void fn_060c1c2a(X86 *RECOMP_CTX c) {
    {   /* 060c1c2a CALL 0x60d0398 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1c2fu);
        recomp_call(c, 0x60d0398u);
    }
    c->eip = 0x60c1c2au; recomp_jump(c, 0x60c1c2fu); return;
}

void fn_060c1c2f(X86 *RECOMP_CTX c) {
    {   /* 060c1c2f ADD word ptr [EDI + ESI*0x2],AX */
        uint32_t ad_ = (c->r[7] + c->r[6] * 2u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1c2fu; recomp_jump(c, 0x60c1c33u); return;
}

void fn_060c1c33(X86 *RECOMP_CTX c) {
    {   /* 060c1c33 INC ESI */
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
    c->eip = 0x60c1c33u; recomp_jump(c, 0x60c1c34u); return;
}

void fn_060c1c34(X86 *RECOMP_CTX c) {
    {   /* 060c1c34 CMP ESI,0xa0 */
        uint32_t a_ = c->r[6], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c1c34u; recomp_jump(c, 0x60c1c3au); return;
}

void fn_060c1c3a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60c1c3au; recomp_jump(c, 0x60c1c23u); return; }  /* 060c1c3a JL 0x60c1c23 */
    c->eip = 0x60c1c3au; recomp_jump(c, 0x60c1c3cu); return;
}

void fn_060c1c3c(X86 *RECOMP_CTX c) {
    {   /* 060c1c3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60c1c3cu; recomp_jump(c, 0x60c1c3du); return;
}

void fn_060c1c3d(X86 *RECOMP_CTX c) {
    {   /* 060c1c3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c1c3du; recomp_jump(c, 0x60c1c3eu); return;
}

void fn_060c1c3e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060c1c3e MOV ESP,EBP */
    c->eip = 0x60c1c3eu; recomp_jump(c, 0x60c1c40u); return;
}

void fn_060c1c40(X86 *RECOMP_CTX c) {
    {   /* 060c1c40 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60c1c40u; recomp_jump(c, 0x60c1c41u); return;
}

void fn_060c1c41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060c1c41 RET 0x4 */
}

void fn_060c2460(X86 *RECOMP_CTX c) {
    {   /* 060c2460 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c2460u; recomp_jump(c, 0x60c2462u); return;
}

void fn_060c2462(X86 *RECOMP_CTX c) {
    {   /* 060c2462 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c2462u; recomp_jump(c, 0x60c2464u); return;
}

void fn_060c2464(X86 *RECOMP_CTX c) {
    {   /* 060c2464 CMP dword ptr [ECX + 0x18],EDX */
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
    c->eip = 0x60c2464u; recomp_jump(c, 0x60c2467u); return;
}

void fn_060c2467(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60c2467u; recomp_jump(c, 0x60c247eu); return; }  /* 060c2467 JLE 0x60c247e */
    c->eip = 0x60c2467u; recomp_jump(c, 0x60c2469u); return;
}

void fn_060c2469(X86 *RECOMP_CTX c) {
    {   /* 060c2469 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c2469u; recomp_jump(c, 0x60c246au); return;
}

void fn_060c246a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 060c246a LEA EBX,dword ptr [EBX] */
    c->eip = 0x60c246au; recomp_jump(c, 0x60c2470u); return;
}

void fn_060c2470(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[1]);  /* 060c2470 MOV ESI,dword ptr [ECX] */
    c->eip = 0x60c2470u; recomp_jump(c, 0x60c2472u); return;
}

void fn_060c2472(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[6]), (uint8_t)((uint8_t)c->r[2]));  /* 060c2472 MOV byte ptr [EAX + ESI*0x1],DL */
    c->eip = 0x60c2472u; recomp_jump(c, 0x60c2475u); return;
}

void fn_060c2475(X86 *RECOMP_CTX c) {
    {   /* 060c2475 ADD EAX,0x1 */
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
    c->eip = 0x60c2475u; recomp_jump(c, 0x60c2478u); return;
}

void fn_060c2478(X86 *RECOMP_CTX c) {
    {   /* 060c2478 CMP EAX,dword ptr [ECX + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c2478u; recomp_jump(c, 0x60c247bu); return;
}

void fn_060c247b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60c247bu; recomp_jump(c, 0x60c2470u); return; }  /* 060c247b JL 0x60c2470 */
    c->eip = 0x60c247bu; recomp_jump(c, 0x60c247du); return;
}

void fn_060c247d(X86 *RECOMP_CTX c) {
    {   /* 060c247d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c247du; recomp_jump(c, 0x60c247eu); return;
}

void fn_060c247e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 060c247e MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x60c247eu; recomp_jump(c, 0x60c2481u); return;
}

void fn_060c2481(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 060c2481 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x60c2481u; recomp_jump(c, 0x60c2484u); return;
}

void fn_060c2484(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 060c2484 MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x60c2484u; recomp_jump(c, 0x60c2487u); return;
}

void fn_060c2487(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 060c2487 MOV dword ptr [ECX + 0x14],EDX */
    c->eip = 0x60c2487u; recomp_jump(c, 0x60c248au); return;
}

void fn_060c248a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060c248a RET */
}

void fn_060c24a0(X86 *RECOMP_CTX c) {
    {   /* 060c24a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c24a0u; recomp_jump(c, 0x60c24a1u); return;
}

void fn_060c24a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060c24a1 MOV EBP,ESP */
    c->eip = 0x60c24a1u; recomp_jump(c, 0x60c24a3u); return;
}

void fn_060c24a3(X86 *RECOMP_CTX c) {
    {   /* 060c24a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c24a3u; recomp_jump(c, 0x60c24a4u); return;
}

void fn_060c24a4(X86 *RECOMP_CTX c) {
    {   /* 060c24a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c24a4u; recomp_jump(c, 0x60c24a5u); return;
}

void fn_060c24a5(X86 *RECOMP_CTX c) {
    {   /* 060c24a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c24a5u; recomp_jump(c, 0x60c24a6u); return;
}

void fn_060c24a6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060c24a6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60c24a6u; recomp_jump(c, 0x60c24a9u); return;
}

void fn_060c24a9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060c24a9 MOV ESI,ECX */
    c->eip = 0x60c24a9u; recomp_jump(c, 0x60c24abu); return;
}

void fn_060c24ab(X86 *RECOMP_CTX c) {
    {   /* 060c24ab CMP EDI,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c24abu; recomp_jump(c, 0x60c24aeu); return;
}

void fn_060c24ae(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 060c24ae MOV EBX,EDX */
    c->eip = 0x60c24aeu; recomp_jump(c, 0x60c24b0u); return;
}

void fn_060c24b0(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60c24b0u; recomp_jump(c, 0x60c24f4u); return; }  /* 060c24b0 JLE 0x60c24f4 */
    c->eip = 0x60c24b0u; recomp_jump(c, 0x60c24b2u); return;
}

void fn_060c24b2(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 060c24b2 MOV EDX,EDI */
    c->eip = 0x60c24b2u; recomp_jump(c, 0x60c24b4u); return;
}

void fn_060c24b4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60e557cu;  /* 060c24b4 MOV ECX,0x60e557c */
    c->eip = 0x60c24b4u; recomp_jump(c, 0x60c24b9u); return;
}

void fn_060c24b9(X86 *RECOMP_CTX c) {
    {   /* 060c24b9 CALL 0x60c2dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c24beu);
        recomp_call(c, 0x60c2dc0u);
    }
    c->eip = 0x60c24b9u; recomp_jump(c, 0x60c24beu); return;
}

void fn_060c24be(X86 *RECOMP_CTX c) {
    {   /* 060c24be CMP dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    c->eip = 0x60c24beu; recomp_jump(c, 0x60c24c2u); return;
}

void fn_060c24c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60c24c2u; recomp_jump(c, 0x60c24e7u); return; }  /* 060c24c2 JE 0x60c24e7 */
    c->eip = 0x60c24c2u; recomp_jump(c, 0x60c24c4u); return;
}

void fn_060c24c4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060c24c4 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60c24c4u; recomp_jump(c, 0x60c24c6u); return;
}

void fn_060c24c6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 060c24c6 MOV EDX,EDI */
    c->eip = 0x60c24c6u; recomp_jump(c, 0x60c24c8u); return;
}

void fn_060c24c8(X86 *RECOMP_CTX c) {
    {   /* 060c24c8 CALL 0x60c2d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c24cdu);
        recomp_call(c, 0x60c2d30u);
    }
    c->eip = 0x60c24c8u; recomp_jump(c, 0x60c24cdu); return;
}

void fn_060c24cd(X86 *RECOMP_CTX c) {
    {   /* 060c24cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c24cdu; recomp_jump(c, 0x60c24cfu); return;
}

void fn_060c24cf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60c24cfu; recomp_jump(c, 0x60c24d8u); return; }  /* 060c24cf JE 0x60c24d8 */
    c->eip = 0x60c24cfu; recomp_jump(c, 0x60c24d1u); return;
}

void fn_060c24d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 060c24d1 MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x60c24d1u; recomp_jump(c, 0x60c24d4u); return;
}

void fn_060c24d4(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 060c24d4 MOV dword ptr [ESI],EAX */
    c->eip = 0x60c24d4u; recomp_jump(c, 0x60c24d6u); return;
}

void fn_060c24d6(X86 *RECOMP_CTX c) {
    c->eip = 0x60c24d6u; recomp_jump(c, 0x60c24f4u); return;  /* 060c24d6 JMP 0x60c24f4 */
}

void fn_060c24d8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x18u));  /* 060c24d8 MOV EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x60c24d8u; recomp_jump(c, 0x60c24dbu); return;
}

void fn_060c24db(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60e554cu;  /* 060c24db MOV ECX,0x60e554c */
    c->eip = 0x60c24dbu; recomp_jump(c, 0x60c24e0u); return;
}

void fn_060c24e0(X86 *RECOMP_CTX c) {
    {   /* 060c24e0 CALL 0x60c2da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c24e5u);
        recomp_call(c, 0x60c2da0u);
    }
    c->eip = 0x60c24e0u; recomp_jump(c, 0x60c24e5u); return;
}

void fn_060c24e5(X86 *RECOMP_CTX c) {
    c->eip = 0x60c24e5u; recomp_jump(c, 0x60c24f4u); return;  /* 060c24e5 JMP 0x60c24f4 */
}

void fn_060c24e7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60e5520u;  /* 060c24e7 MOV ECX,0x60e5520 */
    c->eip = 0x60c24e7u; recomp_jump(c, 0x60c24ecu); return;
}

void fn_060c24ec(X86 *RECOMP_CTX c) {
    {   /* 060c24ec CALL 0x60c2da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c24f1u);
        recomp_call(c, 0x60c2da0u);
    }
    c->eip = 0x60c24ecu; recomp_jump(c, 0x60c24f1u); return;
}

void fn_060c24f1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x18u));  /* 060c24f1 MOV EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x60c24f1u; recomp_jump(c, 0x60c24f4u); return;
}

void fn_060c24f4(X86 *RECOMP_CTX c) {
    {   /* 060c24f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c24f4u; recomp_jump(c, 0x60c24f6u); return;
}

void fn_060c24f6(X86 *RECOMP_CTX c) {
    {   /* 060c24f6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c24f6u; recomp_jump(c, 0x60c24f8u); return;
}

void fn_060c24f8(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60c24f8u; recomp_jump(c, 0x60c250fu); return; }  /* 060c24f8 JLE 0x60c250f */
    c->eip = 0x60c24f8u; recomp_jump(c, 0x60c24fau); return;
}

void fn_060c24fa(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 060c24fa LEA EBX,dword ptr [EBX] */
    c->eip = 0x60c24fau; recomp_jump(c, 0x60c2500u); return;
}

void fn_060c2500(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[3]))) & 0xffu);  /* 060c2500 MOV DL,byte ptr [EAX + EBX*0x1] */
    c->eip = 0x60c2500u; recomp_jump(c, 0x60c2503u); return;
}

void fn_060c2503(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060c2503 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60c2503u; recomp_jump(c, 0x60c2505u); return;
}

void fn_060c2505(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 060c2505 MOV byte ptr [EAX + ECX*0x1],DL */
    c->eip = 0x60c2505u; recomp_jump(c, 0x60c2508u); return;
}

void fn_060c2508(X86 *RECOMP_CTX c) {
    {   /* 060c2508 ADD EAX,0x1 */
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
    c->eip = 0x60c2508u; recomp_jump(c, 0x60c250bu); return;
}

void fn_060c250b(X86 *RECOMP_CTX c) {
    {   /* 060c250b CMP EAX,EDI */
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
    c->eip = 0x60c250bu; recomp_jump(c, 0x60c250du); return;
}

void fn_060c250d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60c250du; recomp_jump(c, 0x60c2500u); return; }  /* 060c250d JL 0x60c2500 */
    c->eip = 0x60c250du; recomp_jump(c, 0x60c250fu); return;
}

void fn_060c250f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7] * 8u;  /* 060c250f LEA EAX,dword ptr [EDI*0x8] */
    c->eip = 0x60c250fu; recomp_jump(c, 0x60c2516u); return;
}

void fn_060c2516(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 060c2516 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x60c2516u; recomp_jump(c, 0x60c2519u); return;
}

void fn_060c2519(X86 *RECOMP_CTX c) {
    {   /* 060c2519 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c2519u; recomp_jump(c, 0x60c251bu); return;
}

void fn_060c251b(X86 *RECOMP_CTX c) {
    {   /* 060c251b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60c251bu; recomp_jump(c, 0x60c251cu); return;
}

void fn_060c251c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 060c251c MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x60c251cu; recomp_jump(c, 0x60c251fu); return;
}

void fn_060c251f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 060c251f MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x60c251fu; recomp_jump(c, 0x60c2522u); return;
}

void fn_060c2522(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 060c2522 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x60c2522u; recomp_jump(c, 0x60c2525u); return;
}

void fn_060c2525(X86 *RECOMP_CTX c) {
    {   /* 060c2525 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c2525u; recomp_jump(c, 0x60c2526u); return;
}

void fn_060c2526(X86 *RECOMP_CTX c) {
    {   /* 060c2526 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60c2526u; recomp_jump(c, 0x60c2527u); return;
}

void fn_060c2527(X86 *RECOMP_CTX c) {
    {   /* 060c2527 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60c2527u; recomp_jump(c, 0x60c2528u); return;
}

void fn_060c2528(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060c2528 RET 0x4 */
}

void fn_060c29b0(X86 *RECOMP_CTX c) {
    {   /* 060c29b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c29b0u; recomp_jump(c, 0x60c29b1u); return;
}

void fn_060c29b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060c29b1 MOV EBP,ESP */
    c->eip = 0x60c29b1u; recomp_jump(c, 0x60c29b3u); return;
}

void fn_060c29b3(X86 *RECOMP_CTX c) {
    {   /* 060c29b3 SUB ESP,0x8 */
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
    c->eip = 0x60c29b3u; recomp_jump(c, 0x60c29b6u); return;
}

void fn_060c29b6(X86 *RECOMP_CTX c) {
    {   /* 060c29b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c29b6u; recomp_jump(c, 0x60c29b7u); return;
}

void fn_060c29b7(X86 *RECOMP_CTX c) {
    {   /* 060c29b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c29b7u; recomp_jump(c, 0x60c29b8u); return;
}

void fn_060c29b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060c29b8 MOV ESI,ECX */
    c->eip = 0x60c29b8u; recomp_jump(c, 0x60c29bau); return;
}

void fn_060c29ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060c29ba MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60c29bau; recomp_jump(c, 0x60c29bdu); return;
}

void fn_060c29bd(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 060c29bd MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x60c29bdu; recomp_jump(c, 0x60c29c0u); return;
}

void fn_060c29c0(X86 *RECOMP_CTX c) {
    {   /* 060c29c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c29c0u; recomp_jump(c, 0x60c29c1u); return;
}

void fn_060c29c1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 060c29c1 MOV EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x60c29c1u; recomp_jump(c, 0x60c29c4u); return;
}

void fn_060c29c4(X86 *RECOMP_CTX c) {
    {   /* 060c29c4 CMP EDI,0x7 */
        uint32_t a_ = c->r[7], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c29c4u; recomp_jump(c, 0x60c29c7u); return;
}

void fn_060c29c7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 060c29c7 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x60c29c7u; recomp_jump(c, 0x60c29cau); return;
}

void fn_060c29ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060c29ca MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60c29cau; recomp_jump(c, 0x60c29cdu); return;
}

void fn_060c29cd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60c29cdu; recomp_jump(c, 0x60c29d8u); return; }  /* 060c29cd JGE 0x60c29d8 */
    c->eip = 0x60c29cdu; recomp_jump(c, 0x60c29cfu); return;
}

void fn_060c29cf(X86 *RECOMP_CTX c) {
    {   /* 060c29cf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c29cfu; recomp_jump(c, 0x60c29d1u); return;
}

void fn_060c29d1(X86 *RECOMP_CTX c) {
    {   /* 060c29d1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c29d1u; recomp_jump(c, 0x60c29d3u); return;
}

void fn_060c29d3(X86 *RECOMP_CTX c) {
    {   /* 060c29d3 CALL 0x60c26d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c29d8u);
        recomp_call(c, 0x60c26d0u);
    }
    c->eip = 0x60c29d3u; recomp_jump(c, 0x60c29d8u); return;
}

void fn_060c29d8(X86 *RECOMP_CTX c) {
    {   /* 060c29d8 CMP dword ptr [ESI + 0xc],0x7 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c29d8u; recomp_jump(c, 0x60c29dcu); return;
}

void fn_060c29dc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60c29dcu; recomp_jump(c, 0x60c29f4u); return; }  /* 060c29dc JGE 0x60c29f4 */
    c->eip = 0x60c29dcu; recomp_jump(c, 0x60c29deu); return;
}

void fn_060c29de(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 060c29de MOV EDI,EDI */
    c->eip = 0x60c29deu; recomp_jump(c, 0x60c29e0u); return;
}

void fn_060c29e0(X86 *RECOMP_CTX c) {
    {   /* 060c29e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c29e0u; recomp_jump(c, 0x60c29e2u); return;
}

void fn_060c29e2(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 060c29e2 MOV EDX,0x1 */
    c->eip = 0x60c29e2u; recomp_jump(c, 0x60c29e7u); return;
}

void fn_060c29e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060c29e7 MOV ECX,ESI */
    c->eip = 0x60c29e7u; recomp_jump(c, 0x60c29e9u); return;
}

void fn_060c29e9(X86 *RECOMP_CTX c) {
    {   /* 060c29e9 CALL 0x60c26d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c29eeu);
        recomp_call(c, 0x60c26d0u);
    }
    c->eip = 0x60c29e9u; recomp_jump(c, 0x60c29eeu); return;
}

void fn_060c29ee(X86 *RECOMP_CTX c) {
    {   /* 060c29ee CMP dword ptr [ESI + 0xc],0x7 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c29eeu; recomp_jump(c, 0x60c29f2u); return;
}

void fn_060c29f2(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60c29f2u; recomp_jump(c, 0x60c29e0u); return; }  /* 060c29f2 JL 0x60c29e0 */
    c->eip = 0x60c29f2u; recomp_jump(c, 0x60c29f4u); return;
}

void fn_060c29f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060c29f4 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60c29f4u; recomp_jump(c, 0x60c29f7u); return;
}

void fn_060c29f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060c29f7 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60c29f7u; recomp_jump(c, 0x60c29fau); return;
}

void fn_060c29fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 060c29fa MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x60c29fau; recomp_jump(c, 0x60c29fdu); return;
}

void fn_060c29fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x7u);  /* 060c29fd LEA ECX,dword ptr [EBX + 0x7] */
    c->eip = 0x60c29fdu; recomp_jump(c, 0x60c2a00u); return;
}

void fn_060c2a00(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 060c2a00 SAR ECX,0x3 */
    c->eip = 0x60c2a00u; recomp_jump(c, 0x60c2a03u); return;
}

void fn_060c2a03(X86 *RECOMP_CTX c) {
    {   /* 060c2a03 CMP EAX,ECX */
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
    c->eip = 0x60c2a03u; recomp_jump(c, 0x60c2a05u); return;
}

void fn_060c2a05(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 060c2a05 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x60c2a05u; recomp_jump(c, 0x60c2a08u); return;
}

void fn_060c2a08(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 060c2a08 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x60c2a08u; recomp_jump(c, 0x60c2a0bu); return;
}

void fn_060c2a0b(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60c2a0bu; recomp_jump(c, 0x60c2a0fu); return; }  /* 060c2a0b JLE 0x60c2a0f */
    c->eip = 0x60c2a0bu; recomp_jump(c, 0x60c2a0du); return;
}

void fn_060c2a0d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 060c2a0d MOV EAX,ECX */
    c->eip = 0x60c2a0du; recomp_jump(c, 0x60c2a0fu); return;
}

void fn_060c2a0f(X86 *RECOMP_CTX c) {
    {   /* 060c2a0f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c2a0fu; recomp_jump(c, 0x60c2a11u); return;
}

void fn_060c2a11(X86 *RECOMP_CTX c) {
    {   /* 060c2a11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c2a11u; recomp_jump(c, 0x60c2a13u); return;
}

void fn_060c2a13(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60c2a13u; recomp_jump(c, 0x60c2a27u); return; }  /* 060c2a13 JLE 0x60c2a27 */
    c->eip = 0x60c2a13u; recomp_jump(c, 0x60c2a15u); return;
}

void fn_060c2a15(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 060c2a15 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x60c2a15u; recomp_jump(c, 0x60c2a18u); return;
}

void fn_060c2a18(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060c2a18 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60c2a18u; recomp_jump(c, 0x60c2a1au); return;
}

void fn_060c2a1a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2]))) & 0xffu);  /* 060c2a1a MOV DL,byte ptr [ECX + EDX*0x1] */
    c->eip = 0x60c2a1au; recomp_jump(c, 0x60c2a1du); return;
}

void fn_060c2a1d(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + c->r[7]), (uint8_t)((uint8_t)c->r[2]));  /* 060c2a1d MOV byte ptr [ECX + EDI*0x1],DL */
    c->eip = 0x60c2a1du; recomp_jump(c, 0x60c2a20u); return;
}

void fn_060c2a20(X86 *RECOMP_CTX c) {
    {   /* 060c2a20 ADD ECX,0x1 */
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
    c->eip = 0x60c2a20u; recomp_jump(c, 0x60c2a23u); return;
}

void fn_060c2a23(X86 *RECOMP_CTX c) {
    {   /* 060c2a23 CMP ECX,EAX */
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
    c->eip = 0x60c2a23u; recomp_jump(c, 0x60c2a25u); return;
}

void fn_060c2a25(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60c2a25u; recomp_jump(c, 0x60c2a18u); return; }  /* 060c2a25 JL 0x60c2a18 */
    c->eip = 0x60c2a25u; recomp_jump(c, 0x60c2a27u); return;
}

void fn_060c2a27(X86 *RECOMP_CTX c) {
    {   /* 060c2a27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60c2a27u; recomp_jump(c, 0x60c2a28u); return;
}

void fn_060c2a28(X86 *RECOMP_CTX c) {
    {   /* 060c2a28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c2a28u; recomp_jump(c, 0x60c2a29u); return;
}

void fn_060c2a29(X86 *RECOMP_CTX c) {
    {   /* 060c2a29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60c2a29u; recomp_jump(c, 0x60c2a2au); return;
}

void fn_060c2a2a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060c2a2a MOV ESP,EBP */
    c->eip = 0x60c2a2au; recomp_jump(c, 0x60c2a2cu); return;
}

void fn_060c2a2c(X86 *RECOMP_CTX c) {
    {   /* 060c2a2c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60c2a2cu; recomp_jump(c, 0x60c2a2du); return;
}

void fn_060c2a2d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060c2a2d RET 0x4 */
}

void fn_060d02fc(X86 *RECOMP_CTX c) {
L_060d02fc: ;
    {   /* 060d02fc JMP dword ptr [0x60d72f8] */
        uint32_t t_ = rd32(0x60d72f8u);
        if (t_ >= 0x60d02fcu && t_ < 0x60d0302u) {
        switch (t_) {
        case 0x60d02fcu: RECOMP_BACKEDGE(c); goto L_060d02fc;
        default: break;
        }
        }
        c->eip = 0x60d02fcu; recomp_jump(c, t_); return;
    }
}

void fn_060d066a(X86 *RECOMP_CTX c) {
L_060d066a: ;
    {   /* 060d066a JMP dword ptr [0x60d7244] */
        uint32_t t_ = rd32(0x60d7244u);
        if (t_ >= 0x60d066au && t_ < 0x60d0670u) {
        switch (t_) {
        case 0x60d066au: RECOMP_BACKEDGE(c); goto L_060d066a;
        default: break;
        }
        }
        c->eip = 0x60d066au; recomp_jump(c, t_); return;
    }
}

void fn_060d0934(X86 *RECOMP_CTX c) {
    {   /* 060d0934 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d0934u; recomp_jump(c, 0x60d0936u); return;
}

void fn_060d0936(X86 *RECOMP_CTX c) {
    {   /* 060d0936 PUSH 0x60e5aa0 */
        uint32_t v_ = 0x60e5aa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d0936u; recomp_jump(c, 0x60d093bu); return;
}

void fn_060d093b(X86 *RECOMP_CTX c) {
    {   /* 060d093b CALL 0x60d0980 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d0940u);
        recomp_call(c, 0x60d0980u);
    }
    c->eip = 0x60d093bu; recomp_jump(c, 0x60d0940u); return;
}

void fn_060d0940(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x60e7ea8u));  /* 060d0940 MOV dword ptr [EBP + -0x1c],0x60e7ea8 */
    c->eip = 0x60d0940u; recomp_jump(c, 0x60d0947u); return;
}

void fn_060d09cc(X86 *RECOMP_CTX c) {
L_060d09cc: ;
    {   /* 060d09cc JMP dword ptr [0x60d72ac] */
        uint32_t t_ = rd32(0x60d72acu);
        if (t_ >= 0x60d09ccu && t_ < 0x60d09d2u) {
        switch (t_) {
        case 0x60d09ccu: RECOMP_BACKEDGE(c); goto L_060d09cc;
        default: break;
        }
        }
        c->eip = 0x60d09ccu; recomp_jump(c, t_); return;
    }
}

void fn_060d14f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e7fd4u;  /* 060d14f0 MOV EAX,0x60e7fd4 */
    c->eip = 0x60d14f0u; recomp_jump(c, 0x60d14f5u); return;
}

void fn_060d14f5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d14f5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d14f5 JMP 0x60d02fc */
}

void fn_060d1530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e816cu;  /* 060d1530 MOV EAX,0x60e816c */
    c->eip = 0x60d1530u; recomp_jump(c, 0x60d1535u); return;
}

void fn_060d1535(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1535u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1535 JMP 0x60d02fc */
}

void fn_060d1550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e820cu;  /* 060d1550 MOV EAX,0x60e820c */
    c->eip = 0x60d1550u; recomp_jump(c, 0x60d1555u); return;
}

void fn_060d1555(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1555u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1555 JMP 0x60d02fc */
}

void fn_060d1560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e825cu;  /* 060d1560 MOV EAX,0x60e825c */
    c->eip = 0x60d1560u; recomp_jump(c, 0x60d1565u); return;
}

void fn_060d1565(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1565u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1565 JMP 0x60d02fc */
}

void fn_060d1570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e82e0u;  /* 060d1570 MOV EAX,0x60e82e0 */
    c->eip = 0x60d1570u; recomp_jump(c, 0x60d1575u); return;
}

void fn_060d1575(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1575u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1575 JMP 0x60d02fc */
}

void fn_060d1580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8330u;  /* 060d1580 MOV EAX,0x60e8330 */
    c->eip = 0x60d1580u; recomp_jump(c, 0x60d1585u); return;
}

void fn_060d1585(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1585u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1585 JMP 0x60d02fc */
}

void fn_060d1590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8380u;  /* 060d1590 MOV EAX,0x60e8380 */
    c->eip = 0x60d1590u; recomp_jump(c, 0x60d1595u); return;
}

void fn_060d1595(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1595u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1595 JMP 0x60d02fc */
}

void fn_060d15a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8404u;  /* 060d15a0 MOV EAX,0x60e8404 */
    c->eip = 0x60d15a0u; recomp_jump(c, 0x60d15a5u); return;
}

void fn_060d15a5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d15a5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d15a5 JMP 0x60d02fc */
}

void fn_060d15b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8454u;  /* 060d15b0 MOV EAX,0x60e8454 */
    c->eip = 0x60d15b0u; recomp_jump(c, 0x60d15b5u); return;
}

void fn_060d15b5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d15b5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d15b5 JMP 0x60d02fc */
}

void fn_060d15c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e84a4u;  /* 060d15c0 MOV EAX,0x60e84a4 */
    c->eip = 0x60d15c0u; recomp_jump(c, 0x60d15c5u); return;
}

void fn_060d15c5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d15c5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d15c5 JMP 0x60d02fc */
}

void fn_060d15d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e84f4u;  /* 060d15d0 MOV EAX,0x60e84f4 */
    c->eip = 0x60d15d0u; recomp_jump(c, 0x60d15d5u); return;
}

void fn_060d15d5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d15d5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d15d5 JMP 0x60d02fc */
}

void fn_060d15e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8544u;  /* 060d15e0 MOV EAX,0x60e8544 */
    c->eip = 0x60d15e0u; recomp_jump(c, 0x60d15e5u); return;
}

void fn_060d15e5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d15e5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d15e5 JMP 0x60d02fc */
}

void fn_060d15f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8594u;  /* 060d15f0 MOV EAX,0x60e8594 */
    c->eip = 0x60d15f0u; recomp_jump(c, 0x60d15f5u); return;
}

void fn_060d15f5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d15f5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d15f5 JMP 0x60d02fc */
}

void fn_060d1600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e85e4u;  /* 060d1600 MOV EAX,0x60e85e4 */
    c->eip = 0x60d1600u; recomp_jump(c, 0x60d1605u); return;
}

void fn_060d1605(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1605u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1605 JMP 0x60d02fc */
}

void fn_060d1610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8634u;  /* 060d1610 MOV EAX,0x60e8634 */
    c->eip = 0x60d1610u; recomp_jump(c, 0x60d1615u); return;
}

void fn_060d1615(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1615u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1615 JMP 0x60d02fc */
}

void fn_060d1620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8684u;  /* 060d1620 MOV EAX,0x60e8684 */
    c->eip = 0x60d1620u; recomp_jump(c, 0x60d1625u); return;
}

void fn_060d1625(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1625u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1625 JMP 0x60d02fc */
}

void fn_060d1630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e86d4u;  /* 060d1630 MOV EAX,0x60e86d4 */
    c->eip = 0x60d1630u; recomp_jump(c, 0x60d1635u); return;
}

void fn_060d1635(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1635u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1635 JMP 0x60d02fc */
}

void fn_060d1640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8724u;  /* 060d1640 MOV EAX,0x60e8724 */
    c->eip = 0x60d1640u; recomp_jump(c, 0x60d1645u); return;
}

void fn_060d1645(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1645u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1645 JMP 0x60d02fc */
}

void fn_060d1650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e87a8u;  /* 060d1650 MOV EAX,0x60e87a8 */
    c->eip = 0x60d1650u; recomp_jump(c, 0x60d1655u); return;
}

void fn_060d1655(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1655u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1655 JMP 0x60d02fc */
}

void fn_060d1660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e87f8u;  /* 060d1660 MOV EAX,0x60e87f8 */
    c->eip = 0x60d1660u; recomp_jump(c, 0x60d1665u); return;
}

void fn_060d1665(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1665u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1665 JMP 0x60d02fc */
}

void fn_060d1670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8884u;  /* 060d1670 MOV EAX,0x60e8884 */
    c->eip = 0x60d1670u; recomp_jump(c, 0x60d1675u); return;
}

void fn_060d1675(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1675u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1675 JMP 0x60d02fc */
}

void fn_060d1680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e88d4u;  /* 060d1680 MOV EAX,0x60e88d4 */
    c->eip = 0x60d1680u; recomp_jump(c, 0x60d1685u); return;
}

void fn_060d1685(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1685u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1685 JMP 0x60d02fc */
}

void fn_060d1690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8924u;  /* 060d1690 MOV EAX,0x60e8924 */
    c->eip = 0x60d1690u; recomp_jump(c, 0x60d1695u); return;
}

void fn_060d1695(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1695u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1695 JMP 0x60d02fc */
}

void fn_060d16a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8974u;  /* 060d16a0 MOV EAX,0x60e8974 */
    c->eip = 0x60d16a0u; recomp_jump(c, 0x60d16a5u); return;
}

void fn_060d16a5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d16a5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d16a5 JMP 0x60d02fc */
}

void fn_060d16b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e89c4u;  /* 060d16b0 MOV EAX,0x60e89c4 */
    c->eip = 0x60d16b0u; recomp_jump(c, 0x60d16b5u); return;
}

void fn_060d16b5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d16b5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d16b5 JMP 0x60d02fc */
}

void fn_060d16c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8a14u;  /* 060d16c0 MOV EAX,0x60e8a14 */
    c->eip = 0x60d16c0u; recomp_jump(c, 0x60d16c5u); return;
}

void fn_060d16c5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d16c5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d16c5 JMP 0x60d02fc */
}

void fn_060d16d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8a64u;  /* 060d16d0 MOV EAX,0x60e8a64 */
    c->eip = 0x60d16d0u; recomp_jump(c, 0x60d16d5u); return;
}

void fn_060d16d5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d16d5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d16d5 JMP 0x60d02fc */
}

void fn_060d16e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8ab4u;  /* 060d16e0 MOV EAX,0x60e8ab4 */
    c->eip = 0x60d16e0u; recomp_jump(c, 0x60d16e5u); return;
}

void fn_060d16e5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d16e5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d16e5 JMP 0x60d02fc */
}

void fn_060d16f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8b38u;  /* 060d16f0 MOV EAX,0x60e8b38 */
    c->eip = 0x60d16f0u; recomp_jump(c, 0x60d16f5u); return;
}

void fn_060d16f5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d16f5u; recomp_jump(c, 0x60d02fcu); return;  /* 060d16f5 JMP 0x60d02fc */
}

void fn_060d1700(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8b88u;  /* 060d1700 MOV EAX,0x60e8b88 */
    c->eip = 0x60d1700u; recomp_jump(c, 0x60d1705u); return;
}

void fn_060d1705(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1705u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1705 JMP 0x60d02fc */
}

void fn_060d1710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8bd8u;  /* 060d1710 MOV EAX,0x60e8bd8 */
    c->eip = 0x60d1710u; recomp_jump(c, 0x60d1715u); return;
}

void fn_060d1715(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1715u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1715 JMP 0x60d02fc */
}

void fn_060d1720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60e8c5cu;  /* 060d1720 MOV EAX,0x60e8c5c */
    c->eip = 0x60d1720u; recomp_jump(c, 0x60d1725u); return;
}

void fn_060d1725(X86 *RECOMP_CTX c) {
    c->eip = 0x60d1725u; recomp_jump(c, 0x60d02fcu); return;  /* 060d1725 JMP 0x60d02fc */
}

void fn_060d6730(X86 *RECOMP_CTX c) {
    {   /* 060d6730 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6730u; recomp_jump(c, 0x60d6731u); return;
}

void fn_060d6731(X86 *RECOMP_CTX c) {
    {   /* 060d6731 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6731u; recomp_jump(c, 0x60d6732u); return;
}

void fn_060d6732(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f321cu;  /* 060d6732 MOV ESI,0x60f321c */
    c->eip = 0x60d6732u; recomp_jump(c, 0x60d6737u); return;
}

void fn_060d6737(X86 *RECOMP_CTX c) {
    c->r[7] = 0x7u;  /* 060d6737 MOV EDI,0x7 */
    c->eip = 0x60d6737u; recomp_jump(c, 0x60d673cu); return;
}

void fn_060d673c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d673c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d673cu; recomp_jump(c, 0x60d6740u); return;
}

void fn_060d6740(X86 *RECOMP_CTX c) {
    {   /* 060d6740 SUB ESI,0x1c */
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
    c->eip = 0x60d6740u; recomp_jump(c, 0x60d6743u); return;
}

void fn_060d6743(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d6743 MOV ECX,ESI */
    c->eip = 0x60d6743u; recomp_jump(c, 0x60d6745u); return;
}

void fn_060d6745(X86 *RECOMP_CTX c) {
    {   /* 060d6745 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d674bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6745u; recomp_jump(c, 0x60d674bu); return;
}

void fn_060d674b(X86 *RECOMP_CTX c) {
    {   /* 060d674b SUB EDI,0x1 */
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
    c->eip = 0x60d674bu; recomp_jump(c, 0x60d674eu); return;
}

void fn_060d674e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d674eu; recomp_jump(c, 0x60d6740u); return; }  /* 060d674e JNE 0x60d6740 */
    c->eip = 0x60d674eu; recomp_jump(c, 0x60d6750u); return;
}

void fn_060d6750(X86 *RECOMP_CTX c) {
    {   /* 060d6750 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6750u; recomp_jump(c, 0x60d6751u); return;
}

void fn_060d6751(X86 *RECOMP_CTX c) {
    {   /* 060d6751 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6751u; recomp_jump(c, 0x60d6752u); return;
}

void fn_060d6752(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6752 RET */
}

void fn_060d6760(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f3138u;  /* 060d6760 MOV ECX,0x60f3138 */
    c->eip = 0x60d6760u; recomp_jump(c, 0x60d6765u); return;
}

void fn_060d6765(X86 *RECOMP_CTX c) {
L_060d6765: ;
    {   /* 060d6765 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6765u && t_ < 0x60d676bu) {
        switch (t_) {
        case 0x60d6765u: RECOMP_BACKEDGE(c); goto L_060d6765;
        default: break;
        }
        }
        c->eip = 0x60d6765u; recomp_jump(c, t_); return;
    }
}

void fn_060d6770(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f321cu;  /* 060d6770 MOV ECX,0x60f321c */
    c->eip = 0x60d6770u; recomp_jump(c, 0x60d6775u); return;
}

void fn_060d6775(X86 *RECOMP_CTX c) {
L_060d6775: ;
    {   /* 060d6775 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6775u && t_ < 0x60d677bu) {
        switch (t_) {
        case 0x60d6775u: RECOMP_BACKEDGE(c); goto L_060d6775;
        default: break;
        }
        }
        c->eip = 0x60d6775u; recomp_jump(c, t_); return;
    }
}

void fn_060d6780(X86 *RECOMP_CTX c) {
    {   /* 060d6780 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6780u; recomp_jump(c, 0x60d6781u); return;
}

void fn_060d6781(X86 *RECOMP_CTX c) {
    {   /* 060d6781 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6781u; recomp_jump(c, 0x60d6782u); return;
}

void fn_060d6782(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f38c4u;  /* 060d6782 MOV ESI,0x60f38c4 */
    c->eip = 0x60d6782u; recomp_jump(c, 0x60d6787u); return;
}

void fn_060d6787(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3u;  /* 060d6787 MOV EDI,0x3 */
    c->eip = 0x60d6787u; recomp_jump(c, 0x60d678cu); return;
}

void fn_060d678c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d678c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d678cu; recomp_jump(c, 0x60d6790u); return;
}

void fn_060d6790(X86 *RECOMP_CTX c) {
    {   /* 060d6790 SUB ESI,0x1c */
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
    c->eip = 0x60d6790u; recomp_jump(c, 0x60d6793u); return;
}

void fn_060d6793(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d6793 MOV ECX,ESI */
    c->eip = 0x60d6793u; recomp_jump(c, 0x60d6795u); return;
}

void fn_060d6795(X86 *RECOMP_CTX c) {
    {   /* 060d6795 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d679bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6795u; recomp_jump(c, 0x60d679bu); return;
}

void fn_060d679b(X86 *RECOMP_CTX c) {
    {   /* 060d679b SUB EDI,0x1 */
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
    c->eip = 0x60d679bu; recomp_jump(c, 0x60d679eu); return;
}

void fn_060d679e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d679eu; recomp_jump(c, 0x60d6790u); return; }  /* 060d679e JNE 0x60d6790 */
    c->eip = 0x60d679eu; recomp_jump(c, 0x60d67a0u); return;
}

void fn_060d67a0(X86 *RECOMP_CTX c) {
    {   /* 060d67a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d67a0u; recomp_jump(c, 0x60d67a1u); return;
}

void fn_060d67a1(X86 *RECOMP_CTX c) {
    {   /* 060d67a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d67a1u; recomp_jump(c, 0x60d67a2u); return;
}

void fn_060d67a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d67a2 RET */
}

void fn_060d67b0(X86 *RECOMP_CTX c) {
    {   /* 060d67b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d67b0u; recomp_jump(c, 0x60d67b1u); return;
}

void fn_060d67b1(X86 *RECOMP_CTX c) {
    {   /* 060d67b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d67b1u; recomp_jump(c, 0x60d67b2u); return;
}

void fn_060d67b2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f6ddcu;  /* 060d67b2 MOV ESI,0x60f6ddc */
    c->eip = 0x60d67b2u; recomp_jump(c, 0x60d67b7u); return;
}

void fn_060d67b7(X86 *RECOMP_CTX c) {
    c->r[7] = 0xdu;  /* 060d67b7 MOV EDI,0xd */
    c->eip = 0x60d67b7u; recomp_jump(c, 0x60d67bcu); return;
}

void fn_060d67bc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d67bc LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d67bcu; recomp_jump(c, 0x60d67c0u); return;
}

void fn_060d67c0(X86 *RECOMP_CTX c) {
    {   /* 060d67c0 SUB ESI,0x1c */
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
    c->eip = 0x60d67c0u; recomp_jump(c, 0x60d67c3u); return;
}

void fn_060d67c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d67c3 MOV ECX,ESI */
    c->eip = 0x60d67c3u; recomp_jump(c, 0x60d67c5u); return;
}

void fn_060d67c5(X86 *RECOMP_CTX c) {
    {   /* 060d67c5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d67cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d67c5u; recomp_jump(c, 0x60d67cbu); return;
}

void fn_060d67cb(X86 *RECOMP_CTX c) {
    {   /* 060d67cb SUB EDI,0x1 */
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
    c->eip = 0x60d67cbu; recomp_jump(c, 0x60d67ceu); return;
}

void fn_060d67ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d67ceu; recomp_jump(c, 0x60d67c0u); return; }  /* 060d67ce JNE 0x60d67c0 */
    c->eip = 0x60d67ceu; recomp_jump(c, 0x60d67d0u); return;
}

void fn_060d67d0(X86 *RECOMP_CTX c) {
    {   /* 060d67d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d67d0u; recomp_jump(c, 0x60d67d1u); return;
}

void fn_060d67d1(X86 *RECOMP_CTX c) {
    {   /* 060d67d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d67d1u; recomp_jump(c, 0x60d67d2u); return;
}

void fn_060d67d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d67d2 RET */
}

void fn_060d67e0(X86 *RECOMP_CTX c) {
    {   /* 060d67e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d67e0u; recomp_jump(c, 0x60d67e1u); return;
}

void fn_060d67e1(X86 *RECOMP_CTX c) {
    {   /* 060d67e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d67e1u; recomp_jump(c, 0x60d67e2u); return;
}

void fn_060d67e2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f33d4u;  /* 060d67e2 MOV ESI,0x60f33d4 */
    c->eip = 0x60d67e2u; recomp_jump(c, 0x60d67e7u); return;
}

void fn_060d67e7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x7u;  /* 060d67e7 MOV EDI,0x7 */
    c->eip = 0x60d67e7u; recomp_jump(c, 0x60d67ecu); return;
}

void fn_060d67ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d67ec LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d67ecu; recomp_jump(c, 0x60d67f0u); return;
}

void fn_060d67f0(X86 *RECOMP_CTX c) {
    {   /* 060d67f0 SUB ESI,0x1c */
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
    c->eip = 0x60d67f0u; recomp_jump(c, 0x60d67f3u); return;
}

void fn_060d67f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d67f3 MOV ECX,ESI */
    c->eip = 0x60d67f3u; recomp_jump(c, 0x60d67f5u); return;
}

void fn_060d67f5(X86 *RECOMP_CTX c) {
    {   /* 060d67f5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d67fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d67f5u; recomp_jump(c, 0x60d67fbu); return;
}

void fn_060d67fb(X86 *RECOMP_CTX c) {
    {   /* 060d67fb SUB EDI,0x1 */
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
    c->eip = 0x60d67fbu; recomp_jump(c, 0x60d67feu); return;
}

void fn_060d67fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d67feu; recomp_jump(c, 0x60d67f0u); return; }  /* 060d67fe JNE 0x60d67f0 */
    c->eip = 0x60d67feu; recomp_jump(c, 0x60d6800u); return;
}

void fn_060d6800(X86 *RECOMP_CTX c) {
    {   /* 060d6800 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6800u; recomp_jump(c, 0x60d6801u); return;
}

void fn_060d6801(X86 *RECOMP_CTX c) {
    {   /* 060d6801 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6801u; recomp_jump(c, 0x60d6802u); return;
}

void fn_060d6802(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6802 RET */
}

void fn_060d6810(X86 *RECOMP_CTX c) {
    {   /* 060d6810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6810u; recomp_jump(c, 0x60d6811u); return;
}

void fn_060d6811(X86 *RECOMP_CTX c) {
    {   /* 060d6811 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6811u; recomp_jump(c, 0x60d6812u); return;
}

void fn_060d6812(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f6c6cu;  /* 060d6812 MOV ESI,0x60f6c6c */
    c->eip = 0x60d6812u; recomp_jump(c, 0x60d6817u); return;
}

void fn_060d6817(X86 *RECOMP_CTX c) {
    c->r[7] = 0x7u;  /* 060d6817 MOV EDI,0x7 */
    c->eip = 0x60d6817u; recomp_jump(c, 0x60d681cu); return;
}

void fn_060d681c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d681c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d681cu; recomp_jump(c, 0x60d6820u); return;
}

void fn_060d6820(X86 *RECOMP_CTX c) {
    {   /* 060d6820 SUB ESI,0x1c */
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
    c->eip = 0x60d6820u; recomp_jump(c, 0x60d6823u); return;
}

void fn_060d6823(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d6823 MOV ECX,ESI */
    c->eip = 0x60d6823u; recomp_jump(c, 0x60d6825u); return;
}

void fn_060d6825(X86 *RECOMP_CTX c) {
    {   /* 060d6825 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d682bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6825u; recomp_jump(c, 0x60d682bu); return;
}

void fn_060d682b(X86 *RECOMP_CTX c) {
    {   /* 060d682b SUB EDI,0x1 */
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
    c->eip = 0x60d682bu; recomp_jump(c, 0x60d682eu); return;
}

void fn_060d682e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d682eu; recomp_jump(c, 0x60d6820u); return; }  /* 060d682e JNE 0x60d6820 */
    c->eip = 0x60d682eu; recomp_jump(c, 0x60d6830u); return;
}

void fn_060d6830(X86 *RECOMP_CTX c) {
    {   /* 060d6830 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6830u; recomp_jump(c, 0x60d6831u); return;
}

void fn_060d6831(X86 *RECOMP_CTX c) {
    {   /* 060d6831 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6831u; recomp_jump(c, 0x60d6832u); return;
}

void fn_060d6832(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6832 RET */
}

void fn_060d6840(X86 *RECOMP_CTX c) {
    {   /* 060d6840 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6840u; recomp_jump(c, 0x60d6841u); return;
}

void fn_060d6841(X86 *RECOMP_CTX c) {
    {   /* 060d6841 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6841u; recomp_jump(c, 0x60d6842u); return;
}

void fn_060d6842(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f330cu;  /* 060d6842 MOV ESI,0x60f330c */
    c->eip = 0x60d6842u; recomp_jump(c, 0x60d6847u); return;
}

void fn_060d6847(X86 *RECOMP_CTX c) {
    c->r[7] = 0x7u;  /* 060d6847 MOV EDI,0x7 */
    c->eip = 0x60d6847u; recomp_jump(c, 0x60d684cu); return;
}

void fn_060d684c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d684c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d684cu; recomp_jump(c, 0x60d6850u); return;
}

void fn_060d6850(X86 *RECOMP_CTX c) {
    {   /* 060d6850 SUB ESI,0x1c */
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
    c->eip = 0x60d6850u; recomp_jump(c, 0x60d6853u); return;
}

void fn_060d6853(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d6853 MOV ECX,ESI */
    c->eip = 0x60d6853u; recomp_jump(c, 0x60d6855u); return;
}

void fn_060d6855(X86 *RECOMP_CTX c) {
    {   /* 060d6855 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d685bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6855u; recomp_jump(c, 0x60d685bu); return;
}

void fn_060d685b(X86 *RECOMP_CTX c) {
    {   /* 060d685b SUB EDI,0x1 */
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
    c->eip = 0x60d685bu; recomp_jump(c, 0x60d685eu); return;
}

void fn_060d685e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d685eu; recomp_jump(c, 0x60d6850u); return; }  /* 060d685e JNE 0x60d6850 */
    c->eip = 0x60d685eu; recomp_jump(c, 0x60d6860u); return;
}

void fn_060d6860(X86 *RECOMP_CTX c) {
    {   /* 060d6860 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6860u; recomp_jump(c, 0x60d6861u); return;
}

void fn_060d6861(X86 *RECOMP_CTX c) {
    {   /* 060d6861 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6861u; recomp_jump(c, 0x60d6862u); return;
}

void fn_060d6862(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6862 RET */
}

void fn_060d6870(X86 *RECOMP_CTX c) {
    {   /* 060d6870 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6870u; recomp_jump(c, 0x60d6871u); return;
}

void fn_060d6871(X86 *RECOMP_CTX c) {
    {   /* 060d6871 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6871u; recomp_jump(c, 0x60d6872u); return;
}

void fn_060d6872(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f350cu;  /* 060d6872 MOV ESI,0x60f350c */
    c->eip = 0x60d6872u; recomp_jump(c, 0x60d6877u); return;
}

void fn_060d6877(X86 *RECOMP_CTX c) {
    c->r[7] = 0xbu;  /* 060d6877 MOV EDI,0xb */
    c->eip = 0x60d6877u; recomp_jump(c, 0x60d687cu); return;
}

void fn_060d687c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d687c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d687cu; recomp_jump(c, 0x60d6880u); return;
}

void fn_060d6880(X86 *RECOMP_CTX c) {
    {   /* 060d6880 SUB ESI,0x1c */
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
    c->eip = 0x60d6880u; recomp_jump(c, 0x60d6883u); return;
}

void fn_060d6883(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d6883 MOV ECX,ESI */
    c->eip = 0x60d6883u; recomp_jump(c, 0x60d6885u); return;
}

void fn_060d6885(X86 *RECOMP_CTX c) {
    {   /* 060d6885 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d688bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6885u; recomp_jump(c, 0x60d688bu); return;
}

void fn_060d688b(X86 *RECOMP_CTX c) {
    {   /* 060d688b SUB EDI,0x1 */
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
    c->eip = 0x60d688bu; recomp_jump(c, 0x60d688eu); return;
}

void fn_060d688e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d688eu; recomp_jump(c, 0x60d6880u); return; }  /* 060d688e JNE 0x60d6880 */
    c->eip = 0x60d688eu; recomp_jump(c, 0x60d6890u); return;
}

void fn_060d6890(X86 *RECOMP_CTX c) {
    {   /* 060d6890 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6890u; recomp_jump(c, 0x60d6891u); return;
}

void fn_060d6891(X86 *RECOMP_CTX c) {
    {   /* 060d6891 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6891u; recomp_jump(c, 0x60d6892u); return;
}

void fn_060d6892(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6892 RET */
}

void fn_060d68a0(X86 *RECOMP_CTX c) {
    {   /* 060d68a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d68a0u; recomp_jump(c, 0x60d68a1u); return;
}

void fn_060d68a1(X86 *RECOMP_CTX c) {
    {   /* 060d68a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d68a1u; recomp_jump(c, 0x60d68a2u); return;
}

void fn_060d68a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f70ecu;  /* 060d68a2 MOV ESI,0x60f70ec */
    c->eip = 0x60d68a2u; recomp_jump(c, 0x60d68a7u); return;
}

void fn_060d68a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x5u;  /* 060d68a7 MOV EDI,0x5 */
    c->eip = 0x60d68a7u; recomp_jump(c, 0x60d68acu); return;
}

void fn_060d68ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d68ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d68acu; recomp_jump(c, 0x60d68b0u); return;
}

void fn_060d68b0(X86 *RECOMP_CTX c) {
    {   /* 060d68b0 SUB ESI,0x1c */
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
    c->eip = 0x60d68b0u; recomp_jump(c, 0x60d68b3u); return;
}

void fn_060d68b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d68b3 MOV ECX,ESI */
    c->eip = 0x60d68b3u; recomp_jump(c, 0x60d68b5u); return;
}

void fn_060d68b5(X86 *RECOMP_CTX c) {
    {   /* 060d68b5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d68bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d68b5u; recomp_jump(c, 0x60d68bbu); return;
}

void fn_060d68bb(X86 *RECOMP_CTX c) {
    {   /* 060d68bb SUB EDI,0x1 */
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
    c->eip = 0x60d68bbu; recomp_jump(c, 0x60d68beu); return;
}

void fn_060d68be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d68beu; recomp_jump(c, 0x60d68b0u); return; }  /* 060d68be JNE 0x60d68b0 */
    c->eip = 0x60d68beu; recomp_jump(c, 0x60d68c0u); return;
}

void fn_060d68c0(X86 *RECOMP_CTX c) {
    {   /* 060d68c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d68c0u; recomp_jump(c, 0x60d68c1u); return;
}

void fn_060d68c1(X86 *RECOMP_CTX c) {
    {   /* 060d68c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d68c1u; recomp_jump(c, 0x60d68c2u); return;
}

void fn_060d68c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d68c2 RET */
}

void fn_060d68d0(X86 *RECOMP_CTX c) {
    {   /* 060d68d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d68d0u; recomp_jump(c, 0x60d68d1u); return;
}

void fn_060d68d1(X86 *RECOMP_CTX c) {
    {   /* 060d68d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d68d1u; recomp_jump(c, 0x60d68d2u); return;
}

void fn_060d68d2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f3870u;  /* 060d68d2 MOV ESI,0x60f3870 */
    c->eip = 0x60d68d2u; recomp_jump(c, 0x60d68d7u); return;
}

void fn_060d68d7(X86 *RECOMP_CTX c) {
    c->r[7] = 0xau;  /* 060d68d7 MOV EDI,0xa */
    c->eip = 0x60d68d7u; recomp_jump(c, 0x60d68dcu); return;
}

void fn_060d68dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d68dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d68dcu; recomp_jump(c, 0x60d68e0u); return;
}

void fn_060d68e0(X86 *RECOMP_CTX c) {
    {   /* 060d68e0 SUB ESI,0x1c */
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
    c->eip = 0x60d68e0u; recomp_jump(c, 0x60d68e3u); return;
}

void fn_060d68e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d68e3 MOV ECX,ESI */
    c->eip = 0x60d68e3u; recomp_jump(c, 0x60d68e5u); return;
}

void fn_060d68e5(X86 *RECOMP_CTX c) {
    {   /* 060d68e5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d68ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d68e5u; recomp_jump(c, 0x60d68ebu); return;
}

void fn_060d68eb(X86 *RECOMP_CTX c) {
    {   /* 060d68eb SUB EDI,0x1 */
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
    c->eip = 0x60d68ebu; recomp_jump(c, 0x60d68eeu); return;
}

void fn_060d68ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d68eeu; recomp_jump(c, 0x60d68e0u); return; }  /* 060d68ee JNE 0x60d68e0 */
    c->eip = 0x60d68eeu; recomp_jump(c, 0x60d68f0u); return;
}

void fn_060d68f0(X86 *RECOMP_CTX c) {
    {   /* 060d68f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d68f0u; recomp_jump(c, 0x60d68f1u); return;
}

void fn_060d68f1(X86 *RECOMP_CTX c) {
    {   /* 060d68f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d68f1u; recomp_jump(c, 0x60d68f2u); return;
}

void fn_060d68f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d68f2 RET */
}

void fn_060d6900(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f7024u;  /* 060d6900 MOV ECX,0x60f7024 */
    c->eip = 0x60d6900u; recomp_jump(c, 0x60d6905u); return;
}

void fn_060d6905(X86 *RECOMP_CTX c) {
L_060d6905: ;
    {   /* 060d6905 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6905u && t_ < 0x60d690bu) {
        switch (t_) {
        case 0x60d6905u: RECOMP_BACKEDGE(c); goto L_060d6905;
        default: break;
        }
        }
        c->eip = 0x60d6905u; recomp_jump(c, t_); return;
    }
}

void fn_060d6910(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f7040u;  /* 060d6910 MOV ECX,0x60f7040 */
    c->eip = 0x60d6910u; recomp_jump(c, 0x60d6915u); return;
}

void fn_060d6915(X86 *RECOMP_CTX c) {
L_060d6915: ;
    {   /* 060d6915 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6915u && t_ < 0x60d691bu) {
        switch (t_) {
        case 0x60d6915u: RECOMP_BACKEDGE(c); goto L_060d6915;
        default: break;
        }
        }
        c->eip = 0x60d6915u; recomp_jump(c, t_); return;
    }
}

void fn_060d6920(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f6b88u;  /* 060d6920 MOV ECX,0x60f6b88 */
    c->eip = 0x60d6920u; recomp_jump(c, 0x60d6925u); return;
}

void fn_060d6925(X86 *RECOMP_CTX c) {
L_060d6925: ;
    {   /* 060d6925 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6925u && t_ < 0x60d692bu) {
        switch (t_) {
        case 0x60d6925u: RECOMP_BACKEDGE(c); goto L_060d6925;
        default: break;
        }
        }
        c->eip = 0x60d6925u; recomp_jump(c, t_); return;
    }
}

void fn_060d6930(X86 *RECOMP_CTX c) {
    {   /* 060d6930 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6930u; recomp_jump(c, 0x60d6931u); return;
}

void fn_060d6931(X86 *RECOMP_CTX c) {
    {   /* 060d6931 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6931u; recomp_jump(c, 0x60d6932u); return;
}

void fn_060d6932(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f6b88u;  /* 060d6932 MOV ESI,0x60f6b88 */
    c->eip = 0x60d6932u; recomp_jump(c, 0x60d6937u); return;
}

void fn_060d6937(X86 *RECOMP_CTX c) {
    c->r[7] = 0xe8u;  /* 060d6937 MOV EDI,0xe8 */
    c->eip = 0x60d6937u; recomp_jump(c, 0x60d693cu); return;
}

void fn_060d693c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d693c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d693cu; recomp_jump(c, 0x60d6940u); return;
}

void fn_060d6940(X86 *RECOMP_CTX c) {
    {   /* 060d6940 SUB ESI,0x38 */
        uint32_t a_ = c->r[6], b_ = 0x38u;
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
    c->eip = 0x60d6940u; recomp_jump(c, 0x60d6943u); return;
}

void fn_060d6943(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 060d6943 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x60d6943u; recomp_jump(c, 0x60d6946u); return;
}

void fn_060d6946(X86 *RECOMP_CTX c) {
    {   /* 060d6946 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d694cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6946u; recomp_jump(c, 0x60d694cu); return;
}

void fn_060d694c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d694c MOV ECX,ESI */
    c->eip = 0x60d694cu; recomp_jump(c, 0x60d694eu); return;
}

void fn_060d694e(X86 *RECOMP_CTX c) {
    {   /* 060d694e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6954u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d694eu; recomp_jump(c, 0x60d6954u); return;
}

void fn_060d6954(X86 *RECOMP_CTX c) {
    {   /* 060d6954 SUB EDI,0x1 */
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
    c->eip = 0x60d6954u; recomp_jump(c, 0x60d6957u); return;
}

void fn_060d6957(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6957u; recomp_jump(c, 0x60d6940u); return; }  /* 060d6957 JNE 0x60d6940 */
    c->eip = 0x60d6957u; recomp_jump(c, 0x60d6959u); return;
}

void fn_060d6959(X86 *RECOMP_CTX c) {
    {   /* 060d6959 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6959u; recomp_jump(c, 0x60d695au); return;
}

void fn_060d695a(X86 *RECOMP_CTX c) {
    {   /* 060d695a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d695au; recomp_jump(c, 0x60d695bu); return;
}

void fn_060d695b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d695b RET */
}

void fn_060d6960(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f362cu;  /* 060d6960 MOV ECX,0x60f362c */
    c->eip = 0x60d6960u; recomp_jump(c, 0x60d6965u); return;
}

void fn_060d6965(X86 *RECOMP_CTX c) {
    {   /* 060d6965 CALL 0x601f920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d696au);
        recomp_call(c, 0x601f920u);
    }
    c->eip = 0x60d6965u; recomp_jump(c, 0x60d696au); return;
}

void fn_060d696a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f3514u;  /* 060d696a MOV ECX,0x60f3514 */
    c->eip = 0x60d696au; recomp_jump(c, 0x60d696fu); return;
}

void fn_060d696f(X86 *RECOMP_CTX c) {
    c->eip = 0x60d696fu; recomp_jump(c, 0x60131e0u); return;  /* 060d696f JMP 0x60131e0 */
}

void fn_060d6980(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f6efcu;  /* 060d6980 MOV ECX,0x60f6efc */
    c->eip = 0x60d6980u; recomp_jump(c, 0x60d6985u); return;
}

void fn_060d6985(X86 *RECOMP_CTX c) {
    {   /* 060d6985 CALL 0x601f920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d698au);
        recomp_call(c, 0x601f920u);
    }
    c->eip = 0x60d6985u; recomp_jump(c, 0x60d698au); return;
}

void fn_060d698a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f6de4u;  /* 060d698a MOV ECX,0x60f6de4 */
    c->eip = 0x60d698au; recomp_jump(c, 0x60d698fu); return;
}

void fn_060d698f(X86 *RECOMP_CTX c) {
    c->eip = 0x60d698fu; recomp_jump(c, 0x60131e0u); return;  /* 060d698f JMP 0x60131e0 */
}

void fn_060d69a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8550u;  /* 060d69a0 MOV ECX,0x60f8550 */
    c->eip = 0x60d69a0u; recomp_jump(c, 0x60d69a5u); return;
}

void fn_060d69a5(X86 *RECOMP_CTX c) {
L_060d69a5: ;
    {   /* 060d69a5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d69a5u && t_ < 0x60d69abu) {
        switch (t_) {
        case 0x60d69a5u: RECOMP_BACKEDGE(c); goto L_060d69a5;
        default: break;
        }
        }
        c->eip = 0x60d69a5u; recomp_jump(c, t_); return;
    }
}

void fn_060d69b0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8534u;  /* 060d69b0 MOV ECX,0x60f8534 */
    c->eip = 0x60d69b0u; recomp_jump(c, 0x60d69b5u); return;
}

void fn_060d69b5(X86 *RECOMP_CTX c) {
L_060d69b5: ;
    {   /* 060d69b5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d69b5u && t_ < 0x60d69bbu) {
        switch (t_) {
        case 0x60d69b5u: RECOMP_BACKEDGE(c); goto L_060d69b5;
        default: break;
        }
        }
        c->eip = 0x60d69b5u; recomp_jump(c, t_); return;
    }
}

void fn_060d69c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8810u;  /* 060d69c0 MOV ECX,0x60f8810 */
    c->eip = 0x60d69c0u; recomp_jump(c, 0x60d69c5u); return;
}

void fn_060d69c5(X86 *RECOMP_CTX c) {
L_060d69c5: ;
    {   /* 060d69c5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d69c5u && t_ < 0x60d69cbu) {
        switch (t_) {
        case 0x60d69c5u: RECOMP_BACKEDGE(c); goto L_060d69c5;
        default: break;
        }
        }
        c->eip = 0x60d69c5u; recomp_jump(c, t_); return;
    }
}

void fn_060d69d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f87f4u;  /* 060d69d0 MOV ECX,0x60f87f4 */
    c->eip = 0x60d69d0u; recomp_jump(c, 0x60d69d5u); return;
}

void fn_060d69d5(X86 *RECOMP_CTX c) {
L_060d69d5: ;
    {   /* 060d69d5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d69d5u && t_ < 0x60d69dbu) {
        switch (t_) {
        case 0x60d69d5u: RECOMP_BACKEDGE(c); goto L_060d69d5;
        default: break;
        }
        }
        c->eip = 0x60d69d5u; recomp_jump(c, t_); return;
    }
}

void fn_060d69e0(X86 *RECOMP_CTX c) {
    {   /* 060d69e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d69e0u; recomp_jump(c, 0x60d69e1u); return;
}

void fn_060d69e1(X86 *RECOMP_CTX c) {
    {   /* 060d69e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d69e1u; recomp_jump(c, 0x60d69e2u); return;
}

void fn_060d69e2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f87f4u;  /* 060d69e2 MOV ESI,0x60f87f4 */
    c->eip = 0x60d69e2u; recomp_jump(c, 0x60d69e7u); return;
}

void fn_060d69e7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x2u;  /* 060d69e7 MOV EDI,0x2 */
    c->eip = 0x60d69e7u; recomp_jump(c, 0x60d69ecu); return;
}

void fn_060d69ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060d69ec LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d69ecu; recomp_jump(c, 0x60d69f0u); return;
}

void fn_060d69f0(X86 *RECOMP_CTX c) {
    {   /* 060d69f0 SUB ESI,0x1c */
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
    c->eip = 0x60d69f0u; recomp_jump(c, 0x60d69f3u); return;
}

void fn_060d69f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d69f3 MOV ECX,ESI */
    c->eip = 0x60d69f3u; recomp_jump(c, 0x60d69f5u); return;
}

void fn_060d69f5(X86 *RECOMP_CTX c) {
    {   /* 060d69f5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d69fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d69f5u; recomp_jump(c, 0x60d69fbu); return;
}

void fn_060d69fb(X86 *RECOMP_CTX c) {
    {   /* 060d69fb SUB EDI,0x1 */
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
    c->eip = 0x60d69fbu; recomp_jump(c, 0x60d69feu); return;
}

void fn_060d69fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d69feu; recomp_jump(c, 0x60d69f0u); return; }  /* 060d69fe JNE 0x60d69f0 */
    c->eip = 0x60d69feu; recomp_jump(c, 0x60d6a00u); return;
}

void fn_060d6a00(X86 *RECOMP_CTX c) {
    {   /* 060d6a00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60d6a00u; recomp_jump(c, 0x60d6a01u); return;
}

void fn_060d6a01(X86 *RECOMP_CTX c) {
    {   /* 060d6a01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d6a01u; recomp_jump(c, 0x60d6a02u); return;
}

void fn_060d6a02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6a02 RET */
}

void fn_060d6a10(X86 *RECOMP_CTX c) {
    {   /* 060d6a10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6a10u; recomp_jump(c, 0x60d6a11u); return;
}

void fn_060d6a11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060d6a11 MOV EBP,ESP */
    c->eip = 0x60d6a11u; recomp_jump(c, 0x60d6a13u); return;
}

void fn_060d6a13(X86 *RECOMP_CTX c) {
    {   /* 060d6a13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6a13u; recomp_jump(c, 0x60d6a14u); return;
}

void fn_060d6a14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8830u);  /* 060d6a14 MOV EAX,dword ptr [0x60f8830] */
    c->eip = 0x60d6a14u; recomp_jump(c, 0x60d6a19u); return;
}

void fn_060d6a19(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060d6a19 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60d6a19u; recomp_jump(c, 0x60d6a1bu); return;
}

void fn_060d6a1b(X86 *RECOMP_CTX c) {
    {   /* 060d6a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6a1bu; recomp_jump(c, 0x60d6a1cu); return;
}

void fn_060d6a1c(X86 *RECOMP_CTX c) {
    {   /* 060d6a1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6a1cu; recomp_jump(c, 0x60d6a1du); return;
}

void fn_060d6a1d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 060d6a1d LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60d6a1du; recomp_jump(c, 0x60d6a20u); return;
}

void fn_060d6a20(X86 *RECOMP_CTX c) {
    {   /* 060d6a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6a20u; recomp_jump(c, 0x60d6a21u); return;
}

void fn_060d6a21(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f882cu;  /* 060d6a21 MOV ECX,0x60f882c */
    c->eip = 0x60d6a21u; recomp_jump(c, 0x60d6a26u); return;
}

void fn_060d6a26(X86 *RECOMP_CTX c) {
    {   /* 060d6a26 CALL 0x6056fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6a2bu);
        recomp_call(c, 0x6056fb0u);
    }
    c->eip = 0x60d6a26u; recomp_jump(c, 0x60d6a2bu); return;
}

void fn_060d6a2b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f8830u);  /* 060d6a2b MOV ECX,dword ptr [0x60f8830] */
    c->eip = 0x60d6a2bu; recomp_jump(c, 0x60d6a31u); return;
}

void fn_060d6a31(X86 *RECOMP_CTX c) {
    {   /* 060d6a31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6a31u; recomp_jump(c, 0x60d6a32u); return;
}

void fn_060d6a32(X86 *RECOMP_CTX c) {
    {   /* 060d6a32 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6a37u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6a32u; recomp_jump(c, 0x60d6a37u); return;
}

void fn_060d6a37(X86 *RECOMP_CTX c) {
    {   /* 060d6a37 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6a37u; recomp_jump(c, 0x60d6a3au); return;
}

void fn_060d6a3a(X86 *RECOMP_CTX c) {
    {   /* 060d6a3a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6a3au; recomp_jump(c, 0x60d6a3cu); return;
}

void fn_060d6a3c(X86 *RECOMP_CTX c) {
    wr32(0x60f8830u, (uint32_t)(c->r[0]));  /* 060d6a3c MOV dword ptr [0x60f8830],EAX */
    c->eip = 0x60d6a3cu; recomp_jump(c, 0x60d6a41u); return;
}

void fn_060d6a41(X86 *RECOMP_CTX c) {
    wr32(0x60f8834u, (uint32_t)(c->r[0]));  /* 060d6a41 MOV dword ptr [0x60f8834],EAX */
    c->eip = 0x60d6a41u; recomp_jump(c, 0x60d6a46u); return;
}

void fn_060d6a46(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060d6a46 MOV ESP,EBP */
    c->eip = 0x60d6a46u; recomp_jump(c, 0x60d6a48u); return;
}

void fn_060d6a48(X86 *RECOMP_CTX c) {
    {   /* 060d6a48 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60d6a48u; recomp_jump(c, 0x60d6a49u); return;
}

void fn_060d6a49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6a49 RET */
}

void fn_060d6a50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8694u;  /* 060d6a50 MOV ECX,0x60f8694 */
    c->eip = 0x60d6a50u; recomp_jump(c, 0x60d6a55u); return;
}

void fn_060d6a55(X86 *RECOMP_CTX c) {
    {   /* 060d6a55 CALL 0x601f920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6a5au);
        recomp_call(c, 0x601f920u);
    }
    c->eip = 0x60d6a55u; recomp_jump(c, 0x60d6a5au); return;
}

void fn_060d6a5a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f857cu;  /* 060d6a5a MOV ECX,0x60f857c */
    c->eip = 0x60d6a5au; recomp_jump(c, 0x60d6a5fu); return;
}

void fn_060d6a5f(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6a5fu; recomp_jump(c, 0x60131e0u); return;  /* 060d6a5f JMP 0x60131e0 */
}

void fn_060d6a70(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8838u;  /* 060d6a70 MOV ECX,0x60f8838 */
    c->eip = 0x60d6a70u; recomp_jump(c, 0x60d6a75u); return;
}

void fn_060d6a75(X86 *RECOMP_CTX c) {
L_060d6a75: ;
    {   /* 060d6a75 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6a75u && t_ < 0x60d6a7bu) {
        switch (t_) {
        case 0x60d6a75u: RECOMP_BACKEDGE(c); goto L_060d6a75;
        default: break;
        }
        }
        c->eip = 0x60d6a75u; recomp_jump(c, t_); return;
    }
}

void fn_060d6a80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8870u;  /* 060d6a80 MOV ECX,0x60f8870 */
    c->eip = 0x60d6a80u; recomp_jump(c, 0x60d6a85u); return;
}

void fn_060d6a85(X86 *RECOMP_CTX c) {
L_060d6a85: ;
    {   /* 060d6a85 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6a85u && t_ < 0x60d6a8bu) {
        switch (t_) {
        case 0x60d6a85u: RECOMP_BACKEDGE(c); goto L_060d6a85;
        default: break;
        }
        }
        c->eip = 0x60d6a85u; recomp_jump(c, t_); return;
    }
}

void fn_060d6a90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f88a8u;  /* 060d6a90 MOV ECX,0x60f88a8 */
    c->eip = 0x60d6a90u; recomp_jump(c, 0x60d6a95u); return;
}

void fn_060d6a95(X86 *RECOMP_CTX c) {
L_060d6a95: ;
    {   /* 060d6a95 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6a95u && t_ < 0x60d6a9bu) {
        switch (t_) {
        case 0x60d6a95u: RECOMP_BACKEDGE(c); goto L_060d6a95;
        default: break;
        }
        }
        c->eip = 0x60d6a95u; recomp_jump(c, t_); return;
    }
}

void fn_060d6aa0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f888cu;  /* 060d6aa0 MOV ECX,0x60f888c */
    c->eip = 0x60d6aa0u; recomp_jump(c, 0x60d6aa5u); return;
}

void fn_060d6aa5(X86 *RECOMP_CTX c) {
L_060d6aa5: ;
    {   /* 060d6aa5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6aa5u && t_ < 0x60d6aabu) {
        switch (t_) {
        case 0x60d6aa5u: RECOMP_BACKEDGE(c); goto L_060d6aa5;
        default: break;
        }
        }
        c->eip = 0x60d6aa5u; recomp_jump(c, t_); return;
    }
}

void fn_060d6ab0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8854u;  /* 060d6ab0 MOV ECX,0x60f8854 */
    c->eip = 0x60d6ab0u; recomp_jump(c, 0x60d6ab5u); return;
}

void fn_060d6ab5(X86 *RECOMP_CTX c) {
L_060d6ab5: ;
    {   /* 060d6ab5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6ab5u && t_ < 0x60d6abbu) {
        switch (t_) {
        case 0x60d6ab5u: RECOMP_BACKEDGE(c); goto L_060d6ab5;
        default: break;
        }
        }
        c->eip = 0x60d6ab5u; recomp_jump(c, t_); return;
    }
}

void fn_060d6ac0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8b14u;  /* 060d6ac0 MOV ECX,0x60f8b14 */
    c->eip = 0x60d6ac0u; recomp_jump(c, 0x60d6ac5u); return;
}

void fn_060d6ac5(X86 *RECOMP_CTX c) {
L_060d6ac5: ;
    {   /* 060d6ac5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6ac5u && t_ < 0x60d6acbu) {
        switch (t_) {
        case 0x60d6ac5u: RECOMP_BACKEDGE(c); goto L_060d6ac5;
        default: break;
        }
        }
        c->eip = 0x60d6ac5u; recomp_jump(c, t_); return;
    }
}

void fn_060d6ad0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8b30u;  /* 060d6ad0 MOV ECX,0x60f8b30 */
    c->eip = 0x60d6ad0u; recomp_jump(c, 0x60d6ad5u); return;
}

void fn_060d6ad5(X86 *RECOMP_CTX c) {
L_060d6ad5: ;
    {   /* 060d6ad5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6ad5u && t_ < 0x60d6adbu) {
        switch (t_) {
        case 0x60d6ad5u: RECOMP_BACKEDGE(c); goto L_060d6ad5;
        default: break;
        }
        }
        c->eip = 0x60d6ad5u; recomp_jump(c, t_); return;
    }
}

void fn_060d6ae0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f89ecu;  /* 060d6ae0 MOV ECX,0x60f89ec */
    c->eip = 0x60d6ae0u; recomp_jump(c, 0x60d6ae5u); return;
}

void fn_060d6ae5(X86 *RECOMP_CTX c) {
    {   /* 060d6ae5 CALL 0x601f920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6aeau);
        recomp_call(c, 0x601f920u);
    }
    c->eip = 0x60d6ae5u; recomp_jump(c, 0x60d6aeau); return;
}

void fn_060d6aea(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f88d4u;  /* 060d6aea MOV ECX,0x60f88d4 */
    c->eip = 0x60d6aeau; recomp_jump(c, 0x60d6aefu); return;
}

void fn_060d6aef(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6aefu; recomp_jump(c, 0x60131e0u); return;  /* 060d6aef JMP 0x60131e0 */
}

void fn_060d6b00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8b50u;  /* 060d6b00 MOV ECX,0x60f8b50 */
    c->eip = 0x60d6b00u; recomp_jump(c, 0x60d6b05u); return;
}

void fn_060d6b05(X86 *RECOMP_CTX c) {
L_060d6b05: ;
    {   /* 060d6b05 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x60d6b05u && t_ < 0x60d6b0bu) {
        switch (t_) {
        case 0x60d6b05u: RECOMP_BACKEDGE(c); goto L_060d6b05;
        default: break;
        }
        }
        c->eip = 0x60d6b05u; recomp_jump(c, t_); return;
    }
}

void fn_060d6b10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8cacu);  /* 060d6b10 MOV EAX,dword ptr [0x60f8cac] */
    c->eip = 0x60d6b10u; recomp_jump(c, 0x60d6b15u); return;
}

void fn_060d6b15(X86 *RECOMP_CTX c) {
    {   /* 060d6b15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d6b15u; recomp_jump(c, 0x60d6b17u); return;
}

void fn_060d6b17(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60d6b17u; recomp_jump(c, 0x60d6b35u); return; }  /* 060d6b17 JE 0x60d6b35 */
    c->eip = 0x60d6b17u; recomp_jump(c, 0x60d6b19u); return;
}

void fn_060d6b19(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060d6b19 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60d6b19u; recomp_jump(c, 0x60d6b1cu); return;
}

void fn_060d6b1c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060d6b1c MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60d6b1cu; recomp_jump(c, 0x60d6b1fu); return;
}

void fn_060d6b1f(X86 *RECOMP_CTX c) {
    {   /* 060d6b1f ADD dword ptr [EDX + EAX*0x1 + 0x8],-0x1 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x60d6b1fu; recomp_jump(c, 0x60d6b24u); return;
}

void fn_060d6b24(X86 *RECOMP_CTX c) {
    {   /* 060d6b24 CMP dword ptr [EDX + EAX*0x1 + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0x8u);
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
    c->eip = 0x60d6b24u; recomp_jump(c, 0x60d6b29u); return;
}

void fn_060d6b29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + c->r[0] + 0x4u);  /* 060d6b29 LEA ECX,dword ptr [EDX + EAX*0x1 + 0x4] */
    c->eip = 0x60d6b29u; recomp_jump(c, 0x60d6b2du); return;
}

void fn_060d6b2d(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x60d6b2du; recomp_jump(c, 0x60d6b35u); return; }  /* 060d6b2d JG 0x60d6b35 */
    c->eip = 0x60d6b2du; recomp_jump(c, 0x60d6b2fu); return;
}

void fn_060d6b2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060d6b2f MOV EAX,dword ptr [ECX] */
    c->eip = 0x60d6b2fu; recomp_jump(c, 0x60d6b31u); return;
}

void fn_060d6b31(X86 *RECOMP_CTX c) {
    {   /* 060d6b31 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6b31u; recomp_jump(c, 0x60d6b33u); return;
}

void fn_060d6b33(X86 *RECOMP_CTX c) {
    {   /* 060d6b33 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6b35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6b33u; recomp_jump(c, 0x60d6b35u); return;
}

void fn_060d6b35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6b35 RET */
}

void fn_060d6b40(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8eb0u;  /* 060d6b40 MOV ECX,0x60f8eb0 */
    c->eip = 0x60d6b40u; recomp_jump(c, 0x60d6b45u); return;
}

void fn_060d6b45(X86 *RECOMP_CTX c) {
    {   /* 060d6b45 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6b4au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60d6b45u; recomp_jump(c, 0x60d6b4au); return;
}

void fn_060d6b4a(X86 *RECOMP_CTX c) {
    {   /* 060d6b4a CMP byte ptr [0x60f8eb8],0xff */
        uint32_t ad_ = 0x60f8eb8u;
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
    c->eip = 0x60d6b4au; recomp_jump(c, 0x60d6b51u); return;
}

void fn_060d6b51(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6b51u; recomp_jump(c, 0x60d6b5fu); return; }  /* 060d6b51 JNE 0x60d6b5f */
    c->eip = 0x60d6b51u; recomp_jump(c, 0x60d6b53u); return;
}

void fn_060d6b53(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8ec4u);  /* 060d6b53 MOV EAX,dword ptr [0x60f8ec4] */
    c->eip = 0x60d6b53u; recomp_jump(c, 0x60d6b58u); return;
}

void fn_060d6b58(X86 *RECOMP_CTX c) {
    {   /* 060d6b58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6b58u; recomp_jump(c, 0x60d6b59u); return;
}

void fn_060d6b59(X86 *RECOMP_CTX c) {
    {   /* 060d6b59 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6b5eu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6b59u; recomp_jump(c, 0x60d6b5eu); return;
}

void fn_060d6b5e(X86 *RECOMP_CTX c) {
    {   /* 060d6b5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6b5eu; recomp_jump(c, 0x60d6b5fu); return;
}

void fn_060d6b5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6b5f RET */
}

void fn_060d6b60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8e80u;  /* 060d6b60 MOV ECX,0x60f8e80 */
    c->eip = 0x60d6b60u; recomp_jump(c, 0x60d6b65u); return;
}

void fn_060d6b65(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6b65u; recomp_jump(c, 0x6084cf0u); return;  /* 060d6b65 JMP 0x6084cf0 */
}

void fn_060d6b70(X86 *RECOMP_CTX c) {
    {   /* 060d6b70 CMP byte ptr [0x60f8e68],0xff */
        uint32_t ad_ = 0x60f8e68u;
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
    c->eip = 0x60d6b70u; recomp_jump(c, 0x60d6b77u); return;
}

void fn_060d6b77(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6b77u; recomp_jump(c, 0x60d6b85u); return; }  /* 060d6b77 JNE 0x60d6b85 */
    c->eip = 0x60d6b77u; recomp_jump(c, 0x60d6b79u); return;
}

void fn_060d6b79(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8e74u);  /* 060d6b79 MOV EAX,dword ptr [0x60f8e74] */
    c->eip = 0x60d6b79u; recomp_jump(c, 0x60d6b7eu); return;
}

void fn_060d6b7e(X86 *RECOMP_CTX c) {
    {   /* 060d6b7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6b7eu; recomp_jump(c, 0x60d6b7fu); return;
}

void fn_060d6b7f(X86 *RECOMP_CTX c) {
    {   /* 060d6b7f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6b84u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6b7fu; recomp_jump(c, 0x60d6b84u); return;
}

void fn_060d6b84(X86 *RECOMP_CTX c) {
    {   /* 060d6b84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6b84u; recomp_jump(c, 0x60d6b85u); return;
}

void fn_060d6b85(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6b85 RET */
}

void fn_060d6b90(X86 *RECOMP_CTX c) {
    {   /* 060d6b90 CMP byte ptr [0x60f8d18],0xff */
        uint32_t ad_ = 0x60f8d18u;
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
    c->eip = 0x60d6b90u; recomp_jump(c, 0x60d6b97u); return;
}

void fn_060d6b97(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6b97u; recomp_jump(c, 0x60d6ba5u); return; }  /* 060d6b97 JNE 0x60d6ba5 */
    c->eip = 0x60d6b97u; recomp_jump(c, 0x60d6b99u); return;
}

void fn_060d6b99(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8d24u);  /* 060d6b99 MOV EAX,dword ptr [0x60f8d24] */
    c->eip = 0x60d6b99u; recomp_jump(c, 0x60d6b9eu); return;
}

void fn_060d6b9e(X86 *RECOMP_CTX c) {
    {   /* 060d6b9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6b9eu; recomp_jump(c, 0x60d6b9fu); return;
}

void fn_060d6b9f(X86 *RECOMP_CTX c) {
    {   /* 060d6b9f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6ba4u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6b9fu; recomp_jump(c, 0x60d6ba4u); return;
}

void fn_060d6ba4(X86 *RECOMP_CTX c) {
    {   /* 060d6ba4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6ba4u; recomp_jump(c, 0x60d6ba5u); return;
}

void fn_060d6ba5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6ba5 RET */
}

void fn_060d6bb0(X86 *RECOMP_CTX c) {
    {   /* 060d6bb0 CMP byte ptr [0x60f8d50],0xff */
        uint32_t ad_ = 0x60f8d50u;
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
    c->eip = 0x60d6bb0u; recomp_jump(c, 0x60d6bb7u); return;
}

void fn_060d6bb7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6bb7u; recomp_jump(c, 0x60d6bc5u); return; }  /* 060d6bb7 JNE 0x60d6bc5 */
    c->eip = 0x60d6bb7u; recomp_jump(c, 0x60d6bb9u); return;
}

void fn_060d6bb9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8d5cu);  /* 060d6bb9 MOV EAX,dword ptr [0x60f8d5c] */
    c->eip = 0x60d6bb9u; recomp_jump(c, 0x60d6bbeu); return;
}

void fn_060d6bbe(X86 *RECOMP_CTX c) {
    {   /* 060d6bbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6bbeu; recomp_jump(c, 0x60d6bbfu); return;
}

void fn_060d6bbf(X86 *RECOMP_CTX c) {
    {   /* 060d6bbf CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6bc4u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6bbfu; recomp_jump(c, 0x60d6bc4u); return;
}

void fn_060d6bc4(X86 *RECOMP_CTX c) {
    {   /* 060d6bc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6bc4u; recomp_jump(c, 0x60d6bc5u); return;
}

void fn_060d6bc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6bc5 RET */
}

void fn_060d6bd0(X86 *RECOMP_CTX c) {
    {   /* 060d6bd0 CMP byte ptr [0x60f8d78],0xff */
        uint32_t ad_ = 0x60f8d78u;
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
    c->eip = 0x60d6bd0u; recomp_jump(c, 0x60d6bd7u); return;
}

void fn_060d6bd7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6bd7u; recomp_jump(c, 0x60d6be5u); return; }  /* 060d6bd7 JNE 0x60d6be5 */
    c->eip = 0x60d6bd7u; recomp_jump(c, 0x60d6bd9u); return;
}

void fn_060d6bd9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8d84u);  /* 060d6bd9 MOV EAX,dword ptr [0x60f8d84] */
    c->eip = 0x60d6bd9u; recomp_jump(c, 0x60d6bdeu); return;
}

void fn_060d6bde(X86 *RECOMP_CTX c) {
    {   /* 060d6bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6bdeu; recomp_jump(c, 0x60d6bdfu); return;
}

void fn_060d6bdf(X86 *RECOMP_CTX c) {
    {   /* 060d6bdf CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6be4u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6bdfu; recomp_jump(c, 0x60d6be4u); return;
}

void fn_060d6be4(X86 *RECOMP_CTX c) {
    {   /* 060d6be4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6be4u; recomp_jump(c, 0x60d6be5u); return;
}

void fn_060d6be5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6be5 RET */
}

void fn_060d6bf0(X86 *RECOMP_CTX c) {
    {   /* 060d6bf0 CMP byte ptr [0x60f8da0],0xff */
        uint32_t ad_ = 0x60f8da0u;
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
    c->eip = 0x60d6bf0u; recomp_jump(c, 0x60d6bf7u); return;
}

void fn_060d6bf7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6bf7u; recomp_jump(c, 0x60d6c05u); return; }  /* 060d6bf7 JNE 0x60d6c05 */
    c->eip = 0x60d6bf7u; recomp_jump(c, 0x60d6bf9u); return;
}

void fn_060d6bf9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8dacu);  /* 060d6bf9 MOV EAX,dword ptr [0x60f8dac] */
    c->eip = 0x60d6bf9u; recomp_jump(c, 0x60d6bfeu); return;
}

void fn_060d6bfe(X86 *RECOMP_CTX c) {
    {   /* 060d6bfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6bfeu; recomp_jump(c, 0x60d6bffu); return;
}

void fn_060d6bff(X86 *RECOMP_CTX c) {
    {   /* 060d6bff CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6c04u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6bffu; recomp_jump(c, 0x60d6c04u); return;
}

void fn_060d6c04(X86 *RECOMP_CTX c) {
    {   /* 060d6c04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6c04u; recomp_jump(c, 0x60d6c05u); return;
}

void fn_060d6c05(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6c05 RET */
}

void fn_060d6c10(X86 *RECOMP_CTX c) {
    {   /* 060d6c10 CMP byte ptr [0x60f8dd0],0xff */
        uint32_t ad_ = 0x60f8dd0u;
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
    c->eip = 0x60d6c10u; recomp_jump(c, 0x60d6c17u); return;
}

void fn_060d6c17(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6c17u; recomp_jump(c, 0x60d6c25u); return; }  /* 060d6c17 JNE 0x60d6c25 */
    c->eip = 0x60d6c17u; recomp_jump(c, 0x60d6c19u); return;
}

void fn_060d6c19(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8ddcu);  /* 060d6c19 MOV EAX,dword ptr [0x60f8ddc] */
    c->eip = 0x60d6c19u; recomp_jump(c, 0x60d6c1eu); return;
}

void fn_060d6c1e(X86 *RECOMP_CTX c) {
    {   /* 060d6c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6c1eu; recomp_jump(c, 0x60d6c1fu); return;
}

void fn_060d6c1f(X86 *RECOMP_CTX c) {
    {   /* 060d6c1f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6c24u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6c1fu; recomp_jump(c, 0x60d6c24u); return;
}

void fn_060d6c24(X86 *RECOMP_CTX c) {
    {   /* 060d6c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6c24u; recomp_jump(c, 0x60d6c25u); return;
}

void fn_060d6c25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6c25 RET */
}

void fn_060d6c30(X86 *RECOMP_CTX c) {
    {   /* 060d6c30 CMP byte ptr [0x60f8e00],0xff */
        uint32_t ad_ = 0x60f8e00u;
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
    c->eip = 0x60d6c30u; recomp_jump(c, 0x60d6c37u); return;
}

void fn_060d6c37(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6c37u; recomp_jump(c, 0x60d6c45u); return; }  /* 060d6c37 JNE 0x60d6c45 */
    c->eip = 0x60d6c37u; recomp_jump(c, 0x60d6c39u); return;
}

void fn_060d6c39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8e0cu);  /* 060d6c39 MOV EAX,dword ptr [0x60f8e0c] */
    c->eip = 0x60d6c39u; recomp_jump(c, 0x60d6c3eu); return;
}

void fn_060d6c3e(X86 *RECOMP_CTX c) {
    {   /* 060d6c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6c3eu; recomp_jump(c, 0x60d6c3fu); return;
}

void fn_060d6c3f(X86 *RECOMP_CTX c) {
    {   /* 060d6c3f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6c44u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6c3fu; recomp_jump(c, 0x60d6c44u); return;
}

void fn_060d6c44(X86 *RECOMP_CTX c) {
    {   /* 060d6c44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6c44u; recomp_jump(c, 0x60d6c45u); return;
}

void fn_060d6c45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6c45 RET */
}

void fn_060d6c50(X86 *RECOMP_CTX c) {
    {   /* 060d6c50 CMP byte ptr [0x60f8e28],0xff */
        uint32_t ad_ = 0x60f8e28u;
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
    c->eip = 0x60d6c50u; recomp_jump(c, 0x60d6c57u); return;
}

void fn_060d6c57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6c57u; recomp_jump(c, 0x60d6c65u); return; }  /* 060d6c57 JNE 0x60d6c65 */
    c->eip = 0x60d6c57u; recomp_jump(c, 0x60d6c59u); return;
}

void fn_060d6c59(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8e34u);  /* 060d6c59 MOV EAX,dword ptr [0x60f8e34] */
    c->eip = 0x60d6c59u; recomp_jump(c, 0x60d6c5eu); return;
}

void fn_060d6c5e(X86 *RECOMP_CTX c) {
    {   /* 060d6c5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6c5eu; recomp_jump(c, 0x60d6c5fu); return;
}

void fn_060d6c5f(X86 *RECOMP_CTX c) {
    {   /* 060d6c5f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6c64u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6c5fu; recomp_jump(c, 0x60d6c64u); return;
}

void fn_060d6c64(X86 *RECOMP_CTX c) {
    {   /* 060d6c64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6c64u; recomp_jump(c, 0x60d6c65u); return;
}

void fn_060d6c65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6c65 RET */
}

void fn_060d6c70(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8cc8u;  /* 060d6c70 MOV ECX,0x60f8cc8 */
    c->eip = 0x60d6c70u; recomp_jump(c, 0x60d6c75u); return;
}

void fn_060d6c75(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6c75u; recomp_jump(c, 0x60724e0u); return;  /* 060d6c75 JMP 0x60724e0 */
}

void fn_060d6c80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8cb4u;  /* 060d6c80 MOV ECX,0x60f8cb4 */
    c->eip = 0x60d6c80u; recomp_jump(c, 0x60d6c85u); return;
}

void fn_060d6c85(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6c85u; recomp_jump(c, 0x6072300u); return;  /* 060d6c85 JMP 0x6072300 */
}

void fn_060d6c90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8cb0u;  /* 060d6c90 MOV ECX,0x60f8cb0 */
    c->eip = 0x60d6c90u; recomp_jump(c, 0x60d6c95u); return;
}

void fn_060d6c95(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6c95u; recomp_jump(c, 0x60746a0u); return;  /* 060d6c95 JMP 0x60746a0 */
}

void fn_060d6ca0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8ca0u;  /* 060d6ca0 MOV ECX,0x60f8ca0 */
    c->eip = 0x60d6ca0u; recomp_jump(c, 0x60d6ca5u); return;
}

void fn_060d6ca5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6ca5u; recomp_jump(c, 0x6074e40u); return;  /* 060d6ca5 JMP 0x6074e40 */
}

void fn_060d6cb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8ed8u;  /* 060d6cb0 MOV ECX,0x60f8ed8 */
    c->eip = 0x60d6cb0u; recomp_jump(c, 0x60d6cb5u); return;
}

void fn_060d6cb5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6cb5u; recomp_jump(c, 0x6084930u); return;  /* 060d6cb5 JMP 0x6084930 */
}

void fn_060d6cc0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8cc4u;  /* 060d6cc0 MOV ECX,0x60f8cc4 */
    c->eip = 0x60d6cc0u; recomp_jump(c, 0x60d6cc5u); return;
}

void fn_060d6cc5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6cc5u; recomp_jump(c, 0x6075d50u); return;  /* 060d6cc5 JMP 0x6075d50 */
}

void fn_060d6cd0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8cc0u;  /* 060d6cd0 MOV ECX,0x60f8cc0 */
    c->eip = 0x60d6cd0u; recomp_jump(c, 0x60d6cd5u); return;
}

void fn_060d6cd5(X86 *RECOMP_CTX c) {
    c->eip = 0x60d6cd5u; recomp_jump(c, 0x607da60u); return;  /* 060d6cd5 JMP 0x607da60 */
}

void fn_060d6ce0(X86 *RECOMP_CTX c) {
    {   /* 060d6ce0 CMP byte ptr [0x60ec9d8],0xff */
        uint32_t ad_ = 0x60ec9d8u;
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
    c->eip = 0x60d6ce0u; recomp_jump(c, 0x60d6ce7u); return;
}

void fn_060d6ce7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6ce7u; recomp_jump(c, 0x60d6cf5u); return; }  /* 060d6ce7 JNE 0x60d6cf5 */
    c->eip = 0x60d6ce7u; recomp_jump(c, 0x60d6ce9u); return;
}

void fn_060d6ce9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60ec9e4u);  /* 060d6ce9 MOV EAX,dword ptr [0x60ec9e4] */
    c->eip = 0x60d6ce9u; recomp_jump(c, 0x60d6ceeu); return;
}

void fn_060d6cee(X86 *RECOMP_CTX c) {
    {   /* 060d6cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6ceeu; recomp_jump(c, 0x60d6cefu); return;
}

void fn_060d6cef(X86 *RECOMP_CTX c) {
    {   /* 060d6cef CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6cf4u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6cefu; recomp_jump(c, 0x60d6cf4u); return;
}

void fn_060d6cf4(X86 *RECOMP_CTX c) {
    {   /* 060d6cf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6cf4u; recomp_jump(c, 0x60d6cf5u); return;
}

void fn_060d6cf5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6cf5 RET */
}

void fn_060d6d00(X86 *RECOMP_CTX c) {
    {   /* 060d6d00 CMP byte ptr [0x60f9338],0xff */
        uint32_t ad_ = 0x60f9338u;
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
    c->eip = 0x60d6d00u; recomp_jump(c, 0x60d6d07u); return;
}

void fn_060d6d07(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6d07u; recomp_jump(c, 0x60d6d15u); return; }  /* 060d6d07 JNE 0x60d6d15 */
    c->eip = 0x60d6d07u; recomp_jump(c, 0x60d6d09u); return;
}

void fn_060d6d09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f9344u);  /* 060d6d09 MOV EAX,dword ptr [0x60f9344] */
    c->eip = 0x60d6d09u; recomp_jump(c, 0x60d6d0eu); return;
}

void fn_060d6d0e(X86 *RECOMP_CTX c) {
    {   /* 060d6d0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6d0eu; recomp_jump(c, 0x60d6d0fu); return;
}

void fn_060d6d0f(X86 *RECOMP_CTX c) {
    {   /* 060d6d0f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6d14u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6d0fu; recomp_jump(c, 0x60d6d14u); return;
}

void fn_060d6d14(X86 *RECOMP_CTX c) {
    {   /* 060d6d14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6d14u; recomp_jump(c, 0x60d6d15u); return;
}

void fn_060d6d15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6d15 RET */
}

void fn_060d6d20(X86 *RECOMP_CTX c) {
    {   /* 060d6d20 CMP byte ptr [0x60f9308],0xff */
        uint32_t ad_ = 0x60f9308u;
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
    c->eip = 0x60d6d20u; recomp_jump(c, 0x60d6d27u); return;
}

void fn_060d6d27(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6d27u; recomp_jump(c, 0x60d6d35u); return; }  /* 060d6d27 JNE 0x60d6d35 */
    c->eip = 0x60d6d27u; recomp_jump(c, 0x60d6d29u); return;
}

void fn_060d6d29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f9314u);  /* 060d6d29 MOV EAX,dword ptr [0x60f9314] */
    c->eip = 0x60d6d29u; recomp_jump(c, 0x60d6d2eu); return;
}

void fn_060d6d2e(X86 *RECOMP_CTX c) {
    {   /* 060d6d2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d6d2eu; recomp_jump(c, 0x60d6d2fu); return;
}

void fn_060d6d2f(X86 *RECOMP_CTX c) {
    {   /* 060d6d2f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6d34u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60d6d2fu; recomp_jump(c, 0x60d6d34u); return;
}

void fn_060d6d34(X86 *RECOMP_CTX c) {
    {   /* 060d6d34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x60d6d34u; recomp_jump(c, 0x60d6d35u); return;
}

void fn_060d6d35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6d35 RET */
}

void fn_060d6d40(X86 *RECOMP_CTX c) {
    {   /* 060d6d40 CMP byte ptr [0x60f9814],0xff */
        uint32_t ad_ = 0x60f9814u;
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
    c->eip = 0x60d6d40u; recomp_jump(c, 0x60d6d47u); return;
}

void fn_060d6d47(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60d6d47u; recomp_jump(c, 0x60d6d55u); return; }  /* 060d6d47 JNE 0x60d6d55 */
    c->eip = 0x60d6d47u; recomp_jump(c, 0x60d6d49u); return;
}
