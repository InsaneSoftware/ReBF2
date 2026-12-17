#include "x86.h"
#include "intrinsics.h"
void fn_0048b150(X86 *RECOMP_CTX c) {
    {   /* 0048b150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b150u; recomp_jump(c, 0x48b151u); return;
}

void fn_0048b151(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0048b151 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x48b151u; recomp_jump(c, 0x48b158u); return;
}

void fn_0048b158(X86 *RECOMP_CTX c) {
    {   /* 0048b158 SUB ESP,0x24 */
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
    c->eip = 0x48b158u; recomp_jump(c, 0x48b15bu); return;
}

void fn_0048b15b(X86 *RECOMP_CTX c) {
    {   /* 0048b15b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b15bu; recomp_jump(c, 0x48b15cu); return;
}

void fn_0048b15c(X86 *RECOMP_CTX c) {
    {   /* 0048b15c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b15cu; recomp_jump(c, 0x48b15du); return;
}

void fn_0048b15d(X86 *RECOMP_CTX c) {
    {   /* 0048b15d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b15du; recomp_jump(c, 0x48b15eu); return;
}

void fn_0048b15e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0048b15e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x48b15eu; recomp_jump(c, 0x48b161u); return;
}

void fn_0048b161(X86 *RECOMP_CTX c) {
    {   /* 0048b161 PUSH 0x664 */
        uint32_t v_ = 0x664u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b161u; recomp_jump(c, 0x48b166u); return;
}

void fn_0048b166(X86 *RECOMP_CTX c) {
    {   /* 0048b166 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48b16bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x48b166u; recomp_jump(c, 0x48b16bu); return;
}

void fn_0048b16b(X86 *RECOMP_CTX c) {
    {   /* 0048b16b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x48b16bu; recomp_jump(c, 0x48b16eu); return;
}

void fn_0048b16e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0048b16e MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x48b16eu; recomp_jump(c, 0x48b171u); return;
}

void fn_0048b171(X86 *RECOMP_CTX c) {
    {   /* 0048b171 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x48b171u; recomp_jump(c, 0x48b173u); return;
}

void fn_0048b173(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0048b173 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x48b173u; recomp_jump(c, 0x48b176u); return;
}

void fn_0048b176(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0048b176 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x48b176u; recomp_jump(c, 0x48b179u); return;
}

void fn_0048b179(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0048b179 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x48b179u; recomp_jump(c, 0x48b17cu); return;
}

void fn_0048b17c(X86 *RECOMP_CTX c) {
    {   /* 0048b17c CMP EAX,EDX */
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
    c->eip = 0x48b17cu; recomp_jump(c, 0x48b17eu); return;
}

void fn_0048b17e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x48b17eu; recomp_jump(c, 0x48b182u); return; }  /* 0048b17e JE 0x48b182 */
    c->eip = 0x48b17eu; recomp_jump(c, 0x48b180u); return;
}

void fn_0048b180(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0048b180 MOV dword ptr [EAX],EDX */
    c->eip = 0x48b180u; recomp_jump(c, 0x48b182u); return;
}

void fn_0048b182(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0048b182 MOV EBX,0x1 */
    c->eip = 0x48b182u; recomp_jump(c, 0x48b187u); return;
}

void fn_0048b187(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0048b187 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x48b187u; recomp_jump(c, 0x48b18au); return;
}

void fn_0048b18a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0048b18a MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x48b18au; recomp_jump(c, 0x48b18du); return;
}

void fn_0048b18d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0048b18d LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x48b18du; recomp_jump(c, 0x48b190u); return;
}

void fn_0048b190(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0048b190 MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x48b190u; recomp_jump(c, 0x48b193u); return;
}

void fn_0048b193(X86 *RECOMP_CTX c) {
    {   /* 0048b193 CMP ECX,EDX */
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
    c->eip = 0x48b193u; recomp_jump(c, 0x48b195u); return;
}

void fn_0048b195(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x48b195u; recomp_jump(c, 0x48b199u); return; }  /* 0048b195 JE 0x48b199 */
    c->eip = 0x48b195u; recomp_jump(c, 0x48b197u); return;
}

void fn_0048b197(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0048b197 MOV dword ptr [ECX],EDX */
    c->eip = 0x48b197u; recomp_jump(c, 0x48b199u); return;
}

void fn_0048b199(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0048b199 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x48b199u; recomp_jump(c, 0x48b1a0u); return;
}

void fn_0048b1a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0048b1a0 MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x48b1a0u; recomp_jump(c, 0x48b1a3u); return;
}

void fn_0048b1a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0048b1a3 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x48b1a3u; recomp_jump(c, 0x48b1a6u); return;
}

void fn_0048b1a6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0048b1a6 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x48b1a6u; recomp_jump(c, 0x48b1a9u); return;
}

void fn_0048b1a9(X86 *RECOMP_CTX c) {
    {   /* 0048b1a9 CMP ECX,EDX */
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
    c->eip = 0x48b1a9u; recomp_jump(c, 0x48b1abu); return;
}

void fn_0048b1ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x48b1abu; recomp_jump(c, 0x48b1afu); return; }  /* 0048b1ab JE 0x48b1af */
    c->eip = 0x48b1abu; recomp_jump(c, 0x48b1adu); return;
}

void fn_0048b1ad(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0048b1ad MOV dword ptr [ECX],EDX */
    c->eip = 0x48b1adu; recomp_jump(c, 0x48b1afu); return;
}

void fn_0048b1af(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0048b1af MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x48b1afu; recomp_jump(c, 0x48b1b6u); return;
}

void fn_0048b1b6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x660u), (uint8_t)((uint8_t)c->r[3]));  /* 0048b1b6 MOV byte ptr [EAX + 0x660],BL */
    c->eip = 0x48b1b6u; recomp_jump(c, 0x48b1bcu); return;
}

void fn_0048b1bc(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x661u), (uint8_t)((uint8_t)c->r[2]));  /* 0048b1bc MOV byte ptr [EAX + 0x661],DL */
    c->eip = 0x48b1bcu; recomp_jump(c, 0x48b1c2u); return;
}

void fn_0048b1c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0048b1c2 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x48b1c2u; recomp_jump(c, 0x48b1c5u); return;
}

void fn_0048b1c5(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0048b1c5 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x48b1c5u; recomp_jump(c, 0x48b1ccu); return;
}

void fn_0048b1cc(X86 *RECOMP_CTX c) {
    {   /* 0048b1cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x48b1ccu; recomp_jump(c, 0x48b1cdu); return;
}

void fn_0048b1cd(X86 *RECOMP_CTX c) {
    {   /* 0048b1cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x48b1cdu; recomp_jump(c, 0x48b1ceu); return;
}

void fn_0048b1ce(X86 *RECOMP_CTX c) {
    {   /* 0048b1ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x48b1ceu; recomp_jump(c, 0x48b1cfu); return;
}

void fn_0048b1cf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0048b1cf MOV ESP,EBP */
    c->eip = 0x48b1cfu; recomp_jump(c, 0x48b1d1u); return;
}

void fn_0048b1d1(X86 *RECOMP_CTX c) {
    {   /* 0048b1d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x48b1d1u; recomp_jump(c, 0x48b1d2u); return;
}

void fn_0048b1d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0048b1d2 RET */
}

void fn_0048b1f0(X86 *RECOMP_CTX c) {
    {   /* 0048b1f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b1f0u; recomp_jump(c, 0x48b1f1u); return;
}

void fn_0048b1f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0048b1f1 MOV EBP,ESP */
    c->eip = 0x48b1f1u; recomp_jump(c, 0x48b1f3u); return;
}

void fn_0048b1f3(X86 *RECOMP_CTX c) {
    {   /* 0048b1f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b1f3u; recomp_jump(c, 0x48b1f5u); return;
}

void fn_0048b1f5(X86 *RECOMP_CTX c) {
    {   /* 0048b1f5 PUSH 0x83e770 */
        uint32_t v_ = 0x83e770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b1f5u; recomp_jump(c, 0x48b1fau); return;
}

void fn_0048b1fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0048b1fa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x48b1fau; recomp_jump(c, 0x48b200u); return;
}

void fn_0048b200(X86 *RECOMP_CTX c) {
    {   /* 0048b200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b200u; recomp_jump(c, 0x48b201u); return;
}

void fn_0048b201(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0048b201 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x48b201u; recomp_jump(c, 0x48b208u); return;
}

void fn_0048b208(X86 *RECOMP_CTX c) {
    {   /* 0048b208 SUB ESP,0x24 */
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
    c->eip = 0x48b208u; recomp_jump(c, 0x48b20bu); return;
}

void fn_0048b20b(X86 *RECOMP_CTX c) {
    {   /* 0048b20b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b20bu; recomp_jump(c, 0x48b20cu); return;
}

void fn_0048b20c(X86 *RECOMP_CTX c) {
    {   /* 0048b20c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b20cu; recomp_jump(c, 0x48b20du); return;
}

void fn_0048b20d(X86 *RECOMP_CTX c) {
    {   /* 0048b20d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b20du; recomp_jump(c, 0x48b20eu); return;
}

void fn_0048b20e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0048b20e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x48b20eu; recomp_jump(c, 0x48b211u); return;
}

void fn_0048b211(X86 *RECOMP_CTX c) {
    {   /* 0048b211 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x48b211u; recomp_jump(c, 0x48b213u); return;
}

void fn_0048b213(X86 *RECOMP_CTX c) {
    {   /* 0048b213 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x48b218u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x48b213u; recomp_jump(c, 0x48b218u); return;
}

void fn_0048b218(X86 *RECOMP_CTX c) {
    {   /* 0048b218 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x48b218u; recomp_jump(c, 0x48b21bu); return;
}

void fn_0048b21b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0048b21b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x48b21bu; recomp_jump(c, 0x48b21eu); return;
}

void fn_0048b21e(X86 *RECOMP_CTX c) {
    {   /* 0048b21e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x48b21eu; recomp_jump(c, 0x48b220u); return;
}

void fn_0048b220(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0048b220 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x48b220u; recomp_jump(c, 0x48b223u); return;
}

void fn_0048b223(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0048b223 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x48b223u; recomp_jump(c, 0x48b226u); return;
}

void fn_0048b226(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0048b226 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x48b226u; recomp_jump(c, 0x48b229u); return;
}

void fn_0048b229(X86 *RECOMP_CTX c) {
    {   /* 0048b229 CMP EAX,EDX */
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
    c->eip = 0x48b229u; recomp_jump(c, 0x48b22bu); return;
}

void fn_0048b22b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x48b22bu; recomp_jump(c, 0x48b22fu); return; }  /* 0048b22b JE 0x48b22f */
    c->eip = 0x48b22bu; recomp_jump(c, 0x48b22du); return;
}

void fn_0048b22d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0048b22d MOV dword ptr [EAX],EDX */
    c->eip = 0x48b22du; recomp_jump(c, 0x48b22fu); return;
}

void fn_0048b22f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0048b22f MOV EBX,0x1 */
    c->eip = 0x48b22fu; recomp_jump(c, 0x48b234u); return;
}

void fn_0048b234(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0048b234 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x48b234u; recomp_jump(c, 0x48b237u); return;
}

void fn_0048b237(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0048b237 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x48b237u; recomp_jump(c, 0x48b23au); return;
}

void fn_0048b23a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0048b23a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x48b23au; recomp_jump(c, 0x48b23du); return;
}

void fn_0048b23d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0048b23d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x48b23du; recomp_jump(c, 0x48b240u); return;
}

void fn_0048b240(X86 *RECOMP_CTX c) {
    {   /* 0048b240 CMP ECX,EDX */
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
    c->eip = 0x48b240u; recomp_jump(c, 0x48b242u); return;
}

void fn_0048b242(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x48b242u; recomp_jump(c, 0x48b246u); return; }  /* 0048b242 JE 0x48b246 */
    c->eip = 0x48b242u; recomp_jump(c, 0x48b244u); return;
}

void fn_0048b244(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0048b244 MOV dword ptr [ECX],EDX */
    c->eip = 0x48b244u; recomp_jump(c, 0x48b246u); return;
}

void fn_0048b246(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0048b246 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x48b246u; recomp_jump(c, 0x48b24du); return;
}

void fn_0048b24d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0048b24d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x48b24du; recomp_jump(c, 0x48b250u); return;
}

void fn_0048b250(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0048b250 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x48b250u; recomp_jump(c, 0x48b253u); return;
}

void fn_0048b253(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0048b253 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x48b253u; recomp_jump(c, 0x48b256u); return;
}

void fn_0048b256(X86 *RECOMP_CTX c) {
    {   /* 0048b256 CMP ECX,EDX */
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
    c->eip = 0x48b256u; recomp_jump(c, 0x48b258u); return;
}

void fn_0048b258(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x48b258u; recomp_jump(c, 0x48b25cu); return; }  /* 0048b258 JE 0x48b25c */
    c->eip = 0x48b258u; recomp_jump(c, 0x48b25au); return;
}

void fn_0048b25a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0048b25a MOV dword ptr [ECX],EDX */
    c->eip = 0x48b25au; recomp_jump(c, 0x48b25cu); return;
}

void fn_0048b25c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0048b25c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x48b25cu; recomp_jump(c, 0x48b263u); return;
}

void fn_0048b263(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 0048b263 MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x48b263u; recomp_jump(c, 0x48b266u); return;
}

void fn_0048b266(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)((uint8_t)c->r[2]));  /* 0048b266 MOV byte ptr [EAX + 0x39],DL */
    c->eip = 0x48b266u; recomp_jump(c, 0x48b269u); return;
}

void fn_0048b269(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0048b269 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x48b269u; recomp_jump(c, 0x48b26cu); return;
}

void fn_0048b26c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0048b26c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x48b26cu; recomp_jump(c, 0x48b273u); return;
}

void fn_0048b273(X86 *RECOMP_CTX c) {
    {   /* 0048b273 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x48b273u; recomp_jump(c, 0x48b274u); return;
}

void fn_0048b274(X86 *RECOMP_CTX c) {
    {   /* 0048b274 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x48b274u; recomp_jump(c, 0x48b275u); return;
}

void fn_0048b275(X86 *RECOMP_CTX c) {
    {   /* 0048b275 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x48b275u; recomp_jump(c, 0x48b276u); return;
}

void fn_0048b276(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0048b276 MOV ESP,EBP */
    c->eip = 0x48b276u; recomp_jump(c, 0x48b278u); return;
}

void fn_0048b278(X86 *RECOMP_CTX c) {
    {   /* 0048b278 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x48b278u; recomp_jump(c, 0x48b279u); return;
}

void fn_0048b279(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0048b279 RET */
}

void fn_004a27d0(X86 *RECOMP_CTX c) {
    {   /* 004a27d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a27d0u; recomp_jump(c, 0x4a27d1u); return;
}

void fn_004a27d1(X86 *RECOMP_CTX c) {
    {   /* 004a27d1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a27d1u; recomp_jump(c, 0x4a27d3u); return;
}

void fn_004a27d3(X86 *RECOMP_CTX c) {
    {   /* 004a27d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a27d3u; recomp_jump(c, 0x4a27d4u); return;
}

void fn_004a27d4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a27d4 MOV ESI,ECX */
    c->eip = 0x4a27d4u; recomp_jump(c, 0x4a27d6u); return;
}

void fn_004a27d6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a2430u));  /* 004a27d6 MOV dword ptr [ESI],0x8a2430 */
    c->eip = 0x4a27d6u; recomp_jump(c, 0x4a27dcu); return;
}

void fn_004a27dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004a27dc MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4a27dcu; recomp_jump(c, 0x4a27e3u); return;
}

void fn_004a27e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 004a27e3 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x4a27e3u; recomp_jump(c, 0x4a27e6u); return;
}

void fn_004a27e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 004a27e6 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x4a27e6u; recomp_jump(c, 0x4a27e9u); return;
}

void fn_004a27e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 004a27e9 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x4a27e9u; recomp_jump(c, 0x4a27ecu); return;
}

void fn_004a27ec(X86 *RECOMP_CTX c) {
    {   /* 004a27ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a27ecu; recomp_jump(c, 0x4a27edu); return;
}

void fn_004a27ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x58u);  /* 004a27ed LEA ECX,dword ptr [ESI + 0x58] */
    c->eip = 0x4a27edu; recomp_jump(c, 0x4a27f0u); return;
}

void fn_004a27f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 004a27f0 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x4a27f0u; recomp_jump(c, 0x4a27f3u); return;
}

void fn_004a27f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 004a27f3 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x4a27f3u; recomp_jump(c, 0x4a27f6u); return;
}

void fn_004a27f6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x28u), (uint8_t)(0x1u));  /* 004a27f6 MOV byte ptr [ESI + 0x28],0x1 */
    c->eip = 0x4a27f6u; recomp_jump(c, 0x4a27fau); return;
}

void fn_004a27fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 004a27fa MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x4a27fau; recomp_jump(c, 0x4a27fdu); return;
}

void fn_004a27fd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 004a27fd MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x4a27fdu; recomp_jump(c, 0x4a2800u); return;
}

void fn_004a2800(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 004a2800 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x4a2800u; recomp_jump(c, 0x4a2803u); return;
}

void fn_004a2803(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 004a2803 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x4a2803u; recomp_jump(c, 0x4a2806u); return;
}

void fn_004a2806(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 004a2806 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x4a2806u; recomp_jump(c, 0x4a2809u); return;
}

void fn_004a2809(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 004a2809 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x4a2809u; recomp_jump(c, 0x4a280cu); return;
}

void fn_004a280c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 004a280c MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x4a280cu; recomp_jump(c, 0x4a280fu); return;
}

void fn_004a280f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 004a280f MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x4a280fu; recomp_jump(c, 0x4a2812u); return;
}

void fn_004a2812(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 004a2812 MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x4a2812u; recomp_jump(c, 0x4a2815u); return;
}

void fn_004a2815(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 004a2815 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x4a2815u; recomp_jump(c, 0x4a2818u); return;
}

void fn_004a2818(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 004a2818 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x4a2818u; recomp_jump(c, 0x4a281bu); return;
}

void fn_004a281b(X86 *RECOMP_CTX c) {
    {   /* 004a281b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2821u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a281bu; recomp_jump(c, 0x4a2821u); return;
}

void fn_004a2821(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x84u);  /* 004a2821 LEA EDI,dword ptr [ESI + 0x84] */
    c->eip = 0x4a2821u; recomp_jump(c, 0x4a2827u); return;
}

void fn_004a2827(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 004a2827 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x4a2827u; recomp_jump(c, 0x4a282au); return;
}

void fn_004a282a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 004a282a MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x4a282au; recomp_jump(c, 0x4a282du); return;
}

void fn_004a282d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 004a282d MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x4a282du; recomp_jump(c, 0x4a2833u); return;
}

void fn_004a2833(X86 *RECOMP_CTX c) {
    {   /* 004a2833 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a2833u; recomp_jump(c, 0x4a2834u); return;
}

void fn_004a2834(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[3]));  /* 004a2834 MOV dword ptr [EDI + 0x14],EBX */
    c->eip = 0x4a2834u; recomp_jump(c, 0x4a2837u); return;
}

void fn_004a2837(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[3]));  /* 004a2837 MOV dword ptr [EDI + 0x18],EBX */
    c->eip = 0x4a2837u; recomp_jump(c, 0x4a283au); return;
}

void fn_004a283a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[3]));  /* 004a283a MOV dword ptr [EDI + 0x1c],EBX */
    c->eip = 0x4a283au; recomp_jump(c, 0x4a283du); return;
}

void fn_004a283d(X86 *RECOMP_CTX c) {
    {   /* 004a283d CALL dword ptr [0x87f5ac] */
        uint32_t t_ = rd32(0x87f5acu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2843u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a283du; recomp_jump(c, 0x4a2843u); return;
}

void fn_004a2843(X86 *RECOMP_CTX c) {
    {   /* 004a2843 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a2843u; recomp_jump(c, 0x4a2846u); return;
}

void fn_004a2846(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa4u);  /* 004a2846 LEA ECX,dword ptr [ESI + 0xa4] */
    c->eip = 0x4a2846u; recomp_jump(c, 0x4a284cu); return;
}

void fn_004a284c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 004a284c MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x4a284cu; recomp_jump(c, 0x4a284fu); return;
}

void fn_004a284f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004a284f MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4a284fu; recomp_jump(c, 0x4a2852u); return;
}

void fn_004a2852(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 004a2852 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x4a2852u; recomp_jump(c, 0x4a2855u); return;
}

void fn_004a2855(X86 *RECOMP_CTX c) {
    {   /* 004a2855 CALL 0x495c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a285au);
        recomp_call(c, 0x495c10u);
    }
    c->eip = 0x4a2855u; recomp_jump(c, 0x4a285au); return;
}

void fn_004a285a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x6f4u);  /* 004a285a LEA EDI,dword ptr [ESI + 0x6f4] */
    c->eip = 0x4a285au; recomp_jump(c, 0x4a2860u); return;
}

void fn_004a2860(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a2860 MOV ECX,EDI */
    c->eip = 0x4a2860u; recomp_jump(c, 0x4a2862u); return;
}

void fn_004a2862(X86 *RECOMP_CTX c) {
    {   /* 004a2862 CALL 0x48b140 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a2867u);
        recomp_call(c, 0x48b140u);
    }
    c->eip = 0x4a2862u; recomp_jump(c, 0x4a2867u); return;
}

void fn_004a2867(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004a2867 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4a2867u; recomp_jump(c, 0x4a286au); return;
}

void fn_004a286a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x661u), (uint8_t)(0x1u));  /* 004a286a MOV byte ptr [EAX + 0x661],0x1 */
    c->eip = 0x4a286au; recomp_jump(c, 0x4a2871u); return;
}

void fn_004a2871(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a2871 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a2871u; recomp_jump(c, 0x4a2874u); return;
}

void fn_004a2874(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004a2874 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4a2874u; recomp_jump(c, 0x4a2877u); return;
}

void fn_004a2877(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a2877 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a2877u; recomp_jump(c, 0x4a287au); return;
}

void fn_004a287a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004a287a MOV dword ptr [EAX],EAX */
    c->eip = 0x4a287au; recomp_jump(c, 0x4a287cu); return;
}

void fn_004a287c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a287c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a287cu; recomp_jump(c, 0x4a287fu); return;
}

void fn_004a287f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004a287f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4a287fu; recomp_jump(c, 0x4a2882u); return;
}

void fn_004a2882(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004a2882 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4a2882u; recomp_jump(c, 0x4a2885u); return;
}

void fn_004a2885(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x704u);  /* 004a2885 LEA ECX,dword ptr [ESI + 0x704] */
    c->eip = 0x4a2885u; recomp_jump(c, 0x4a288bu); return;
}

void fn_004a288b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x700u), (uint32_t)(c->r[3]));  /* 004a288b MOV dword ptr [ESI + 0x700],EBX */
    c->eip = 0x4a288bu; recomp_jump(c, 0x4a2891u); return;
}

void fn_004a2891(X86 *RECOMP_CTX c) {
    {   /* 004a2891 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2897u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a2891u; recomp_jump(c, 0x4a2897u); return;
}

void fn_004a2897(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x724u), (uint32_t)(c->r[3]));  /* 004a2897 MOV dword ptr [ESI + 0x724],EBX */
    c->eip = 0x4a2897u; recomp_jump(c, 0x4a289du); return;
}

void fn_004a289d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x728u), (uint32_t)(c->r[3]));  /* 004a289d MOV dword ptr [ESI + 0x728],EBX */
    c->eip = 0x4a289du; recomp_jump(c, 0x4a28a3u); return;
}

void fn_004a28a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x72cu), (uint32_t)(c->r[3]));  /* 004a28a3 MOV dword ptr [ESI + 0x72c],EBX */
    c->eip = 0x4a28a3u; recomp_jump(c, 0x4a28a9u); return;
}

void fn_004a28a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x738u);  /* 004a28a9 LEA ECX,dword ptr [ESI + 0x738] */
    c->eip = 0x4a28a9u; recomp_jump(c, 0x4a28afu); return;
}

void fn_004a28af(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x730u), (uint8_t)(0x1u));  /* 004a28af MOV byte ptr [ESI + 0x730],0x1 */
    c->eip = 0x4a28afu; recomp_jump(c, 0x4a28b6u); return;
}

void fn_004a28b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x734u), (uint32_t)(c->r[3]));  /* 004a28b6 MOV dword ptr [ESI + 0x734],EBX */
    c->eip = 0x4a28b6u; recomp_jump(c, 0x4a28bcu); return;
}

void fn_004a28bc(X86 *RECOMP_CTX c) {
    {   /* 004a28bc CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a28c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a28bcu; recomp_jump(c, 0x4a28c2u); return;
}

void fn_004a28c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x758u);  /* 004a28c2 LEA ECX,dword ptr [ESI + 0x758] */
    c->eip = 0x4a28c2u; recomp_jump(c, 0x4a28c8u); return;
}

void fn_004a28c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x754u), (uint32_t)(c->r[3]));  /* 004a28c8 MOV dword ptr [ESI + 0x754],EBX */
    c->eip = 0x4a28c8u; recomp_jump(c, 0x4a28ceu); return;
}

void fn_004a28ce(X86 *RECOMP_CTX c) {
    {   /* 004a28ce CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a28d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a28ceu; recomp_jump(c, 0x4a28d4u); return;
}

void fn_004a28d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x780u);  /* 004a28d4 LEA ECX,dword ptr [ESI + 0x780] */
    c->eip = 0x4a28d4u; recomp_jump(c, 0x4a28dau); return;
}

void fn_004a28da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x774u), (uint32_t)(c->r[3]));  /* 004a28da MOV dword ptr [ESI + 0x774],EBX */
    c->eip = 0x4a28dau; recomp_jump(c, 0x4a28e0u); return;
}

void fn_004a28e0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x778u), (uint32_t)(c->r[3]));  /* 004a28e0 MOV dword ptr [ESI + 0x778],EBX */
    c->eip = 0x4a28e0u; recomp_jump(c, 0x4a28e6u); return;
}

void fn_004a28e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x77cu), (uint32_t)(0x1u));  /* 004a28e6 MOV dword ptr [ESI + 0x77c],0x1 */
    c->eip = 0x4a28e6u; recomp_jump(c, 0x4a28f0u); return;
}

void fn_004a28f0(X86 *RECOMP_CTX c) {
    {   /* 004a28f0 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a28f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a28f0u; recomp_jump(c, 0x4a28f6u); return;
}

void fn_004a28f6(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x7acu);  /* 004a28f6 LEA EDI,dword ptr [ESI + 0x7ac] */
    c->eip = 0x4a28f6u; recomp_jump(c, 0x4a28fcu); return;
}

void fn_004a28fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a28fc MOV ECX,EDI */
    c->eip = 0x4a28fcu; recomp_jump(c, 0x4a28feu); return;
}

void fn_004a28fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a0u), (uint32_t)(c->r[3]));  /* 004a28fe MOV dword ptr [ESI + 0x7a0],EBX */
    c->eip = 0x4a28feu; recomp_jump(c, 0x4a2904u); return;
}

void fn_004a2904(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a4u), (uint32_t)(c->r[3]));  /* 004a2904 MOV dword ptr [ESI + 0x7a4],EBX */
    c->eip = 0x4a2904u; recomp_jump(c, 0x4a290au); return;
}

void fn_004a290a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a8u), (uint32_t)(c->r[3]));  /* 004a290a MOV dword ptr [ESI + 0x7a8],EBX */
    c->eip = 0x4a290au; recomp_jump(c, 0x4a2910u); return;
}

void fn_004a2910(X86 *RECOMP_CTX c) {
    {   /* 004a2910 CALL 0x40d6e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a2915u);
        recomp_call(c, 0x40d6e0u);
    }
    c->eip = 0x4a2910u; recomp_jump(c, 0x4a2915u); return;
}

void fn_004a2915(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004a2915 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4a2915u; recomp_jump(c, 0x4a2918u); return;
}

void fn_004a2918(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x45u), (uint8_t)(0x1u));  /* 004a2918 MOV byte ptr [EAX + 0x45],0x1 */
    c->eip = 0x4a2918u; recomp_jump(c, 0x4a291cu); return;
}

void fn_004a291c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a291c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a291cu; recomp_jump(c, 0x4a291fu); return;
}

void fn_004a291f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004a291f MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4a291fu; recomp_jump(c, 0x4a2922u); return;
}

void fn_004a2922(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a2922 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a2922u; recomp_jump(c, 0x4a2925u); return;
}

void fn_004a2925(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004a2925 MOV dword ptr [EAX],EAX */
    c->eip = 0x4a2925u; recomp_jump(c, 0x4a2927u); return;
}

void fn_004a2927(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a2927 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a2927u; recomp_jump(c, 0x4a292au); return;
}

void fn_004a292a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004a292a MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4a292au; recomp_jump(c, 0x4a292du); return;
}

void fn_004a292d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004a292d MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4a292du; recomp_jump(c, 0x4a2930u); return;
}

void fn_004a2930(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x7bcu);  /* 004a2930 LEA ECX,dword ptr [ESI + 0x7bc] */
    c->eip = 0x4a2930u; recomp_jump(c, 0x4a2936u); return;
}

void fn_004a2936(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7b8u), (uint8_t)((uint8_t)c->r[3]));  /* 004a2936 MOV byte ptr [ESI + 0x7b8],BL */
    c->eip = 0x4a2936u; recomp_jump(c, 0x4a293cu); return;
}

void fn_004a293c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7b9u), (uint8_t)((uint8_t)c->r[3]));  /* 004a293c MOV byte ptr [ESI + 0x7b9],BL */
    c->eip = 0x4a293cu; recomp_jump(c, 0x4a2942u); return;
}

void fn_004a2942(X86 *RECOMP_CTX c) {
    {   /* 004a2942 CALL 0x497980 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a2947u);
        recomp_call(c, 0x497980u);
    }
    c->eip = 0x4a2942u; recomp_jump(c, 0x4a2947u); return;
}

void fn_004a2947(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe20u);  /* 004a2947 LEA ECX,dword ptr [ESI + 0xe20] */
    c->eip = 0x4a2947u; recomp_jump(c, 0x4a294du); return;
}

void fn_004a294d(X86 *RECOMP_CTX c) {
    {   /* 004a294d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2953u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a294du; recomp_jump(c, 0x4a2953u); return;
}

void fn_004a2953(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe3cu);  /* 004a2953 LEA ECX,dword ptr [ESI + 0xe3c] */
    c->eip = 0x4a2953u; recomp_jump(c, 0x4a2959u); return;
}

void fn_004a2959(X86 *RECOMP_CTX c) {
    {   /* 004a2959 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a295fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a2959u; recomp_jump(c, 0x4a295fu); return;
}

void fn_004a295f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe5cu);  /* 004a295f LEA ECX,dword ptr [ESI + 0xe5c] */
    c->eip = 0x4a295fu; recomp_jump(c, 0x4a2965u); return;
}

void fn_004a2965(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe58u), (uint32_t)(c->r[3]));  /* 004a2965 MOV dword ptr [ESI + 0xe58],EBX */
    c->eip = 0x4a2965u; recomp_jump(c, 0x4a296bu); return;
}

void fn_004a296b(X86 *RECOMP_CTX c) {
    {   /* 004a296b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2971u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a296bu; recomp_jump(c, 0x4a2971u); return;
}

void fn_004a2971(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe78u), (uint32_t)(0x320u));  /* 004a2971 MOV dword ptr [ESI + 0xe78],0x320 */
    c->eip = 0x4a2971u; recomp_jump(c, 0x4a297bu); return;
}

void fn_004a297b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe7cu), (uint32_t)(0x258u));  /* 004a297b MOV dword ptr [ESI + 0xe7c],0x258 */
    c->eip = 0x4a297bu; recomp_jump(c, 0x4a2985u); return;
}

void fn_004a2985(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xe80u), (uint8_t)((uint8_t)c->r[3]));  /* 004a2985 MOV byte ptr [ESI + 0xe80],BL */
    c->eip = 0x4a2985u; recomp_jump(c, 0x4a298bu); return;
}

void fn_004a298b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xe81u), (uint8_t)(0x1u));  /* 004a298b MOV byte ptr [ESI + 0xe81],0x1 */
    c->eip = 0x4a298bu; recomp_jump(c, 0x4a2992u); return;
}

void fn_004a2992(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe88u), (uint32_t)(c->r[3]));  /* 004a2992 MOV dword ptr [ESI + 0xe88],EBX */
    c->eip = 0x4a2992u; recomp_jump(c, 0x4a2998u); return;
}

void fn_004a2998(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8cu), (uint32_t)(c->r[3]));  /* 004a2998 MOV dword ptr [ESI + 0xe8c],EBX */
    c->eip = 0x4a2998u; recomp_jump(c, 0x4a299eu); return;
}

void fn_004a299e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe90u), (uint32_t)(c->r[3]));  /* 004a299e MOV dword ptr [ESI + 0xe90],EBX */
    c->eip = 0x4a299eu; recomp_jump(c, 0x4a29a4u); return;
}

void fn_004a29a4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xe9cu);  /* 004a29a4 LEA EDI,dword ptr [ESI + 0xe9c] */
    c->eip = 0x4a29a4u; recomp_jump(c, 0x4a29aau); return;
}

void fn_004a29aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a29aa MOV ECX,EDI */
    c->eip = 0x4a29aau; recomp_jump(c, 0x4a29acu); return;
}

void fn_004a29ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe94u), (uint32_t)(0xau));  /* 004a29ac MOV dword ptr [ESI + 0xe94],0xa */
    c->eip = 0x4a29acu; recomp_jump(c, 0x4a29b6u); return;
}

void fn_004a29b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe98u), (uint32_t)(c->r[3]));  /* 004a29b6 MOV dword ptr [ESI + 0xe98],EBX */
    c->eip = 0x4a29b6u; recomp_jump(c, 0x4a29bcu); return;
}

void fn_004a29bc(X86 *RECOMP_CTX c) {
    {   /* 004a29bc CALL 0x48b1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a29c1u);
        recomp_call(c, 0x48b1f0u);
    }
    c->eip = 0x4a29bcu; recomp_jump(c, 0x4a29c1u); return;
}

void fn_004a29c1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004a29c1 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4a29c1u; recomp_jump(c, 0x4a29c4u); return;
}

void fn_004a29c4(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)(0x1u));  /* 004a29c4 MOV byte ptr [EAX + 0x39],0x1 */
    c->eip = 0x4a29c4u; recomp_jump(c, 0x4a29c8u); return;
}

void fn_004a29c8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a29c8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a29c8u; recomp_jump(c, 0x4a29cbu); return;
}

void fn_004a29cb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004a29cb MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4a29cbu; recomp_jump(c, 0x4a29ceu); return;
}

void fn_004a29ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a29ce MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a29ceu; recomp_jump(c, 0x4a29d1u); return;
}

void fn_004a29d1(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004a29d1 MOV dword ptr [EAX],EAX */
    c->eip = 0x4a29d1u; recomp_jump(c, 0x4a29d3u); return;
}

void fn_004a29d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a29d3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a29d3u; recomp_jump(c, 0x4a29d6u); return;
}

void fn_004a29d6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004a29d6 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4a29d6u; recomp_jump(c, 0x4a29d9u); return;
}

void fn_004a29d9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004a29d9 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4a29d9u; recomp_jump(c, 0x4a29dcu); return;
}

void fn_004a29dc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xea8u), (uint8_t)((uint8_t)c->r[3]));  /* 004a29dc MOV byte ptr [ESI + 0xea8],BL */
    c->eip = 0x4a29dcu; recomp_jump(c, 0x4a29e2u); return;
}

void fn_004a29e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xebcu), (uint32_t)(c->r[3]));  /* 004a29e2 MOV dword ptr [ESI + 0xebc],EBX */
    c->eip = 0x4a29e2u; recomp_jump(c, 0x4a29e8u); return;
}

void fn_004a29e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xec0u), (uint32_t)(c->r[3]));  /* 004a29e8 MOV dword ptr [ESI + 0xec0],EBX */
    c->eip = 0x4a29e8u; recomp_jump(c, 0x4a29eeu); return;
}

void fn_004a29ee(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xec4u), (uint8_t)((uint8_t)c->r[3]));  /* 004a29ee MOV byte ptr [ESI + 0xec4],BL */
    c->eip = 0x4a29eeu; recomp_jump(c, 0x4a29f4u); return;
}

void fn_004a29f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xed8u);  /* 004a29f4 LEA ECX,dword ptr [ESI + 0xed8] */
    c->eip = 0x4a29f4u; recomp_jump(c, 0x4a29fau); return;
}

void fn_004a29fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xeccu), (uint32_t)(c->r[3]));  /* 004a29fa MOV dword ptr [ESI + 0xecc],EBX */
    c->eip = 0x4a29fau; recomp_jump(c, 0x4a2a00u); return;
}

void fn_004a2a00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xed0u), (uint32_t)(c->r[3]));  /* 004a2a00 MOV dword ptr [ESI + 0xed0],EBX */
    c->eip = 0x4a2a00u; recomp_jump(c, 0x4a2a06u); return;
}

void fn_004a2a06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xed4u), (uint32_t)(c->r[3]));  /* 004a2a06 MOV dword ptr [ESI + 0xed4],EBX */
    c->eip = 0x4a2a06u; recomp_jump(c, 0x4a2a0cu); return;
}

void fn_004a2a0c(X86 *RECOMP_CTX c) {
    {   /* 004a2a0c CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2a12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a2a0cu; recomp_jump(c, 0x4a2a12u); return;
}

void fn_004a2a12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xef8u), (uint32_t)(c->r[3]));  /* 004a2a12 MOV dword ptr [ESI + 0xef8],EBX */
    c->eip = 0x4a2a12u; recomp_jump(c, 0x4a2a18u); return;
}

void fn_004a2a18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xefcu), (uint32_t)(c->r[3]));  /* 004a2a18 MOV dword ptr [ESI + 0xefc],EBX */
    c->eip = 0x4a2a18u; recomp_jump(c, 0x4a2a1eu); return;
}

void fn_004a2a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf00u), (uint32_t)(c->r[3]));  /* 004a2a1e MOV dword ptr [ESI + 0xf00],EBX */
    c->eip = 0x4a2a1eu; recomp_jump(c, 0x4a2a24u); return;
}

void fn_004a2a24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf30u);  /* 004a2a24 LEA ECX,dword ptr [ESI + 0xf30] */
    c->eip = 0x4a2a24u; recomp_jump(c, 0x4a2a2au); return;
}

void fn_004a2a2a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf04u), (uint8_t)((uint8_t)c->r[3]));  /* 004a2a2a MOV byte ptr [ESI + 0xf04],BL */
    c->eip = 0x4a2a2au; recomp_jump(c, 0x4a2a30u); return;
}

void fn_004a2a30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf08u), (uint32_t)(0x1u));  /* 004a2a30 MOV dword ptr [ESI + 0xf08],0x1 */
    c->eip = 0x4a2a30u; recomp_jump(c, 0x4a2a3au); return;
}

void fn_004a2a3a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0cu), (uint32_t)(0x43fa0000u));  /* 004a2a3a MOV dword ptr [ESI + 0xf0c],0x43fa0000 */
    c->eip = 0x4a2a3au; recomp_jump(c, 0x4a2a44u); return;
}

void fn_004a2a44(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf10u), (uint8_t)((uint8_t)c->r[3]));  /* 004a2a44 MOV byte ptr [ESI + 0xf10],BL */
    c->eip = 0x4a2a44u; recomp_jump(c, 0x4a2a4au); return;
}

void fn_004a2a4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf14u), (uint32_t)(c->r[3]));  /* 004a2a4a MOV dword ptr [ESI + 0xf14],EBX */
    c->eip = 0x4a2a4au; recomp_jump(c, 0x4a2a50u); return;
}

void fn_004a2a50(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf18u), (uint8_t)((uint8_t)c->r[3]));  /* 004a2a50 MOV byte ptr [ESI + 0xf18],BL */
    c->eip = 0x4a2a50u; recomp_jump(c, 0x4a2a56u); return;
}

void fn_004a2a56(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf2cu), (uint8_t)(0x1u));  /* 004a2a56 MOV byte ptr [ESI + 0xf2c],0x1 */
    c->eip = 0x4a2a56u; recomp_jump(c, 0x4a2a5du); return;
}

void fn_004a2a5d(X86 *RECOMP_CTX c) {
    {   /* 004a2a5d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2a63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a2a5du; recomp_jump(c, 0x4a2a63u); return;
}

void fn_004a2a63(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xeacu);  /* 004a2a63 LEA EAX,dword ptr [ESI + 0xeac] */
    c->eip = 0x4a2a63u; recomp_jump(c, 0x4a2a69u); return;
}

void fn_004a2a69(X86 *RECOMP_CTX c) {
    {   /* 004a2a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a2a69u; recomp_jump(c, 0x4a2a6au); return;
}

void fn_004a2a6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4cu), (uint32_t)(c->r[3]));  /* 004a2a6a MOV dword ptr [ESI + 0xf4c],EBX */
    c->eip = 0x4a2a6au; recomp_jump(c, 0x4a2a70u); return;
}

void fn_004a2a70(X86 *RECOMP_CTX c) {
    {   /* 004a2a70 CALL dword ptr [0x87f5ac] */
        uint32_t t_ = rd32(0x87f5acu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2a76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a2a70u; recomp_jump(c, 0x4a2a76u); return;
}

void fn_004a2a76(X86 *RECOMP_CTX c) {
    {   /* 004a2a76 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a2a76u; recomp_jump(c, 0x4a2a79u); return;
}

void fn_004a2a79(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 004a2a79 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x4a2a79u; recomp_jump(c, 0x4a2a7cu); return;
}

void fn_004a2a7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 004a2a7c MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x4a2a7cu; recomp_jump(c, 0x4a2a7fu); return;
}

void fn_004a2a7f(X86 *RECOMP_CTX c) {
    {   /* 004a2a7f CALL 0x5a0a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a2a84u);
        recomp_call(c, 0x5a0a80u);
    }
    c->eip = 0x4a2a7fu; recomp_jump(c, 0x4a2a84u); return;
}

void fn_004a2a84(X86 *RECOMP_CTX c) {
    {   /* 004a2a84 PUSH 0x89b4d0 */
        uint32_t v_ = 0x89b4d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a2a84u; recomp_jump(c, 0x4a2a89u); return;
}

void fn_004a2a89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x780u);  /* 004a2a89 LEA ECX,dword ptr [ESI + 0x780] */
    c->eip = 0x4a2a89u; recomp_jump(c, 0x4a2a8fu); return;
}

void fn_004a2a8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xeb0u), (uint32_t)(c->r[3]));  /* 004a2a8f MOV dword ptr [ESI + 0xeb0],EBX */
    c->eip = 0x4a2a8fu; recomp_jump(c, 0x4a2a95u); return;
}

void fn_004a2a95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xeb4u), (uint32_t)(c->r[3]));  /* 004a2a95 MOV dword ptr [ESI + 0xeb4],EBX */
    c->eip = 0x4a2a95u; recomp_jump(c, 0x4a2a9bu); return;
}

void fn_004a2a9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xeb8u), (uint32_t)(c->r[3]));  /* 004a2a9b MOV dword ptr [ESI + 0xeb8],EBX */
    c->eip = 0x4a2a9bu; recomp_jump(c, 0x4a2aa1u); return;
}

void fn_004a2aa1(X86 *RECOMP_CTX c) {
    {   /* 004a2aa1 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a2aa7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a2aa1u; recomp_jump(c, 0x4a2aa7u); return;
}

void fn_004a2aa7(X86 *RECOMP_CTX c) {
    {   /* 004a2aa7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a2aa7u; recomp_jump(c, 0x4a2aa8u); return;
}

void fn_004a2aa8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf1cu), (uint32_t)(c->r[3]));  /* 004a2aa8 MOV dword ptr [ESI + 0xf1c],EBX */
    c->eip = 0x4a2aa8u; recomp_jump(c, 0x4a2aaeu); return;
}

void fn_004a2aae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf20u), (uint32_t)(c->r[3]));  /* 004a2aae MOV dword ptr [ESI + 0xf20],EBX */
    c->eip = 0x4a2aaeu; recomp_jump(c, 0x4a2ab4u); return;
}

void fn_004a2ab4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf24u), (uint32_t)(0x400u));  /* 004a2ab4 MOV dword ptr [ESI + 0xf24],0x400 */
    c->eip = 0x4a2ab4u; recomp_jump(c, 0x4a2abeu); return;
}

void fn_004a2abe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf28u), (uint32_t)(0x300u));  /* 004a2abe MOV dword ptr [ESI + 0xf28],0x300 */
    c->eip = 0x4a2abeu; recomp_jump(c, 0x4a2ac8u); return;
}

void fn_004a2ac8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004a2ac8 MOV EAX,ESI */
    c->eip = 0x4a2ac8u; recomp_jump(c, 0x4a2acau); return;
}

void fn_004a2aca(X86 *RECOMP_CTX c) {
    {   /* 004a2aca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a2acau; recomp_jump(c, 0x4a2acbu); return;
}

void fn_004a2acb(X86 *RECOMP_CTX c) {
    {   /* 004a2acb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a2acbu; recomp_jump(c, 0x4a2accu); return;
}

void fn_004a2acc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a2acc RET */
}

void fn_004a36e0(X86 *RECOMP_CTX c) {
    {   /* 004a36e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a36e0u; recomp_jump(c, 0x4a36e1u); return;
}

void fn_004a36e1(X86 *RECOMP_CTX c) {
    {   /* 004a36e1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a36e1u; recomp_jump(c, 0x4a36e3u); return;
}

void fn_004a36e3(X86 *RECOMP_CTX c) {
    {   /* 004a36e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a36e3u; recomp_jump(c, 0x4a36e4u); return;
}

void fn_004a36e4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a36e4 MOV ESI,ECX */
    c->eip = 0x4a36e4u; recomp_jump(c, 0x4a36e6u); return;
}

void fn_004a36e6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a2898u));  /* 004a36e6 MOV dword ptr [ESI],0x8a2898 */
    c->eip = 0x4a36e6u; recomp_jump(c, 0x4a36ecu); return;
}

void fn_004a36ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004a36ec MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4a36ecu; recomp_jump(c, 0x4a36f3u); return;
}

void fn_004a36f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 004a36f3 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x4a36f3u; recomp_jump(c, 0x4a36f6u); return;
}

void fn_004a36f6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 004a36f6 MOV byte ptr [ESI + 0x8],BL */
    c->eip = 0x4a36f6u; recomp_jump(c, 0x4a36f9u); return;
}

void fn_004a36f9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9u), (uint8_t)((uint8_t)c->r[3]));  /* 004a36f9 MOV byte ptr [ESI + 0x9],BL */
    c->eip = 0x4a36f9u; recomp_jump(c, 0x4a36fcu); return;
}

void fn_004a36fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 004a36fc MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x4a36fcu; recomp_jump(c, 0x4a36ffu); return;
}

void fn_004a36ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 004a36ff MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x4a36ffu; recomp_jump(c, 0x4a3702u); return;
}

void fn_004a3702(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 004a3702 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x4a3702u; recomp_jump(c, 0x4a3705u); return;
}

void fn_004a3705(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 004a3705 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x4a3705u; recomp_jump(c, 0x4a3708u); return;
}

void fn_004a3708(X86 *RECOMP_CTX c) {
    {   /* 004a3708 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a370eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a3708u; recomp_jump(c, 0x4a370eu); return;
}

void fn_004a370e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 004a370e MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x4a370eu; recomp_jump(c, 0x4a3711u); return;
}

void fn_004a3711(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 004a3711 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x4a3711u; recomp_jump(c, 0x4a3714u); return;
}

void fn_004a3714(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 004a3714 MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x4a3714u; recomp_jump(c, 0x4a3717u); return;
}

void fn_004a3717(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004a3717 MOV EAX,ESI */
    c->eip = 0x4a3717u; recomp_jump(c, 0x4a3719u); return;
}

void fn_004a3719(X86 *RECOMP_CTX c) {
    {   /* 004a3719 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a3719u; recomp_jump(c, 0x4a371au); return;
}

void fn_004a371a(X86 *RECOMP_CTX c) {
    {   /* 004a371a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a371au; recomp_jump(c, 0x4a371bu); return;
}

void fn_004a371b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a371b RET */
}

void fn_004a3cf0(X86 *RECOMP_CTX c) {
    {   /* 004a3cf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a3cf0u; recomp_jump(c, 0x4a3cf1u); return;
}

void fn_004a3cf1(X86 *RECOMP_CTX c) {
    {   /* 004a3cf1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a3cf1u; recomp_jump(c, 0x4a3cf3u); return;
}

void fn_004a3cf3(X86 *RECOMP_CTX c) {
    {   /* 004a3cf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a3cf3u; recomp_jump(c, 0x4a3cf4u); return;
}

void fn_004a3cf4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a3cf4 MOV ESI,ECX */
    c->eip = 0x4a3cf4u; recomp_jump(c, 0x4a3cf6u); return;
}

void fn_004a3cf6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a29e8u));  /* 004a3cf6 MOV dword ptr [ESI],0x8a29e8 */
    c->eip = 0x4a3cf6u; recomp_jump(c, 0x4a3cfcu); return;
}

void fn_004a3cfc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004a3cfc MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4a3cfcu; recomp_jump(c, 0x4a3d03u); return;
}

void fn_004a3d03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 004a3d03 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x4a3d03u; recomp_jump(c, 0x4a3d06u); return;
}

void fn_004a3d06(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 004a3d06 MOV byte ptr [ESI + 0x8],BL */
    c->eip = 0x4a3d06u; recomp_jump(c, 0x4a3d09u); return;
}

void fn_004a3d09(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9u), (uint8_t)((uint8_t)c->r[3]));  /* 004a3d09 MOV byte ptr [ESI + 0x9],BL */
    c->eip = 0x4a3d09u; recomp_jump(c, 0x4a3d0cu); return;
}

void fn_004a3d0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 004a3d0c MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x4a3d0cu; recomp_jump(c, 0x4a3d0fu); return;
}

void fn_004a3d0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 004a3d0f MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x4a3d0fu; recomp_jump(c, 0x4a3d12u); return;
}

void fn_004a3d12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 004a3d12 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x4a3d12u; recomp_jump(c, 0x4a3d15u); return;
}

void fn_004a3d15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 004a3d15 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x4a3d15u; recomp_jump(c, 0x4a3d18u); return;
}

void fn_004a3d18(X86 *RECOMP_CTX c) {
    {   /* 004a3d18 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a3d1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a3d18u; recomp_jump(c, 0x4a3d1eu); return;
}

void fn_004a3d1e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 004a3d1e MOV byte ptr [ESI + 0x38],BL */
    c->eip = 0x4a3d1eu; recomp_jump(c, 0x4a3d21u); return;
}

void fn_004a3d21(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 004a3d21 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x4a3d21u; recomp_jump(c, 0x4a3d24u); return;
}

void fn_004a3d24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 004a3d24 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x4a3d24u; recomp_jump(c, 0x4a3d27u); return;
}

void fn_004a3d27(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x44u), (uint8_t)((uint8_t)c->r[3]));  /* 004a3d27 MOV byte ptr [ESI + 0x44],BL */
    c->eip = 0x4a3d27u; recomp_jump(c, 0x4a3d2au); return;
}

void fn_004a3d2a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004a3d2a MOV EAX,ESI */
    c->eip = 0x4a3d2au; recomp_jump(c, 0x4a3d2cu); return;
}

void fn_004a3d2c(X86 *RECOMP_CTX c) {
    {   /* 004a3d2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a3d2cu; recomp_jump(c, 0x4a3d2du); return;
}

void fn_004a3d2d(X86 *RECOMP_CTX c) {
    {   /* 004a3d2d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a3d2du; recomp_jump(c, 0x4a3d2eu); return;
}

void fn_004a3d2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a3d2e RET */
}

void fn_004a4100(X86 *RECOMP_CTX c) {
    {   /* 004a4100 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4100u; recomp_jump(c, 0x4a4101u); return;
}

void fn_004a4101(X86 *RECOMP_CTX c) {
    {   /* 004a4101 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a4101u; recomp_jump(c, 0x4a4103u); return;
}

void fn_004a4103(X86 *RECOMP_CTX c) {
    {   /* 004a4103 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4103u; recomp_jump(c, 0x4a4104u); return;
}

void fn_004a4104(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a4104 MOV ESI,ECX */
    c->eip = 0x4a4104u; recomp_jump(c, 0x4a4106u); return;
}

void fn_004a4106(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a2af8u));  /* 004a4106 MOV dword ptr [ESI],0x8a2af8 */
    c->eip = 0x4a4106u; recomp_jump(c, 0x4a410cu); return;
}

void fn_004a410c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004a410c MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4a410cu; recomp_jump(c, 0x4a4113u); return;
}

void fn_004a4113(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 004a4113 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x4a4113u; recomp_jump(c, 0x4a4116u); return;
}

void fn_004a4116(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 004a4116 MOV byte ptr [ESI + 0x8],BL */
    c->eip = 0x4a4116u; recomp_jump(c, 0x4a4119u); return;
}

void fn_004a4119(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9u), (uint8_t)((uint8_t)c->r[3]));  /* 004a4119 MOV byte ptr [ESI + 0x9],BL */
    c->eip = 0x4a4119u; recomp_jump(c, 0x4a411cu); return;
}

void fn_004a411c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 004a411c MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x4a411cu; recomp_jump(c, 0x4a411fu); return;
}

void fn_004a411f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 004a411f MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x4a411fu; recomp_jump(c, 0x4a4122u); return;
}

void fn_004a4122(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 004a4122 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x4a4122u; recomp_jump(c, 0x4a4125u); return;
}

void fn_004a4125(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 004a4125 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x4a4125u; recomp_jump(c, 0x4a4128u); return;
}

void fn_004a4128(X86 *RECOMP_CTX c) {
    {   /* 004a4128 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a412eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4128u; recomp_jump(c, 0x4a412eu); return;
}

void fn_004a412e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 004a412e MOV byte ptr [ESI + 0x38],BL */
    c->eip = 0x4a412eu; recomp_jump(c, 0x4a4131u); return;
}

void fn_004a4131(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 004a4131 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x4a4131u; recomp_jump(c, 0x4a4134u); return;
}

void fn_004a4134(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 004a4134 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x4a4134u; recomp_jump(c, 0x4a4137u); return;
}

void fn_004a4137(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004a4137 MOV EAX,ESI */
    c->eip = 0x4a4137u; recomp_jump(c, 0x4a4139u); return;
}

void fn_004a4139(X86 *RECOMP_CTX c) {
    {   /* 004a4139 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a4139u; recomp_jump(c, 0x4a413au); return;
}

void fn_004a413a(X86 *RECOMP_CTX c) {
    {   /* 004a413a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a413au; recomp_jump(c, 0x4a413bu); return;
}

void fn_004a413b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a413b RET */
}

void fn_004a4600(X86 *RECOMP_CTX c) {
    {   /* 004a4600 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a4600u; recomp_jump(c, 0x4a4602u); return;
}

void fn_004a4602(X86 *RECOMP_CTX c) {
    {   /* 004a4602 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4602u; recomp_jump(c, 0x4a4603u); return;
}

void fn_004a4603(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a4603 MOV ESI,ECX */
    c->eip = 0x4a4603u; recomp_jump(c, 0x4a4605u); return;
}

void fn_004a4605(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a2c08u));  /* 004a4605 MOV dword ptr [ESI],0x8a2c08 */
    c->eip = 0x4a4605u; recomp_jump(c, 0x4a460bu); return;
}

void fn_004a460b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004a460b MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4a460bu; recomp_jump(c, 0x4a4612u); return;
}

void fn_004a4612(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 004a4612 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x4a4612u; recomp_jump(c, 0x4a4615u); return;
}

void fn_004a4615(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004a4615 MOV byte ptr [ESI + 0x8],AL */
    c->eip = 0x4a4615u; recomp_jump(c, 0x4a4618u); return;
}

void fn_004a4618(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9u), (uint8_t)((uint8_t)c->r[0]));  /* 004a4618 MOV byte ptr [ESI + 0x9],AL */
    c->eip = 0x4a4618u; recomp_jump(c, 0x4a461bu); return;
}

void fn_004a461b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004a461b MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x4a461bu; recomp_jump(c, 0x4a461eu); return;
}

void fn_004a461e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004a461e MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x4a461eu; recomp_jump(c, 0x4a4621u); return;
}

void fn_004a4621(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 004a4621 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x4a4621u; recomp_jump(c, 0x4a4624u); return;
}

void fn_004a4624(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 004a4624 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x4a4624u; recomp_jump(c, 0x4a4627u); return;
}

void fn_004a4627(X86 *RECOMP_CTX c) {
    {   /* 004a4627 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a462du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4627u; recomp_jump(c, 0x4a462du); return;
}

void fn_004a462d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004a462d MOV EAX,ESI */
    c->eip = 0x4a462du; recomp_jump(c, 0x4a462fu); return;
}

void fn_004a462f(X86 *RECOMP_CTX c) {
    {   /* 004a462f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a462fu; recomp_jump(c, 0x4a4630u); return;
}

void fn_004a4630(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a4630 RET */
}

void fn_004a4860(X86 *RECOMP_CTX c) {
    {   /* 004a4860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4860u; recomp_jump(c, 0x4a4861u); return;
}

void fn_004a4861(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a4861 MOV EBP,ESP */
    c->eip = 0x4a4861u; recomp_jump(c, 0x4a4863u); return;
}

void fn_004a4863(X86 *RECOMP_CTX c) {
    {   /* 004a4863 SUB ESP,0x1c */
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
    c->eip = 0x4a4863u; recomp_jump(c, 0x4a4866u); return;
}

void fn_004a4866(X86 *RECOMP_CTX c) {
    {   /* 004a4866 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4866u; recomp_jump(c, 0x4a4867u); return;
}

void fn_004a4867(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004a4867 MOV ESI,EDX */
    c->eip = 0x4a4867u; recomp_jump(c, 0x4a4869u); return;
}

void fn_004a4869(X86 *RECOMP_CTX c) {
    {   /* 004a4869 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    c->eip = 0x4a4869u; recomp_jump(c, 0x4a486cu); return;
}

void fn_004a486c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a486cu; recomp_jump(c, 0x4a4911u); return; }  /* 004a486c JE 0x4a4911 */
    c->eip = 0x4a486cu; recomp_jump(c, 0x4a4872u); return;
}

void fn_004a4872(X86 *RECOMP_CTX c) {
    {   /* 004a4872 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4872u; recomp_jump(c, 0x4a4873u); return;
}

void fn_004a4873(X86 *RECOMP_CTX c) {
    {   /* 004a4873 PUSH 0x87fcbc */
        uint32_t v_ = 0x87fcbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4873u; recomp_jump(c, 0x4a4878u); return;
}

void fn_004a4878(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a4878 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a4878u; recomp_jump(c, 0x4a487bu); return;
}

void fn_004a487b(X86 *RECOMP_CTX c) {
    {   /* 004a487b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4881u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a487bu; recomp_jump(c, 0x4a4881u); return;
}

void fn_004a4881(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 004a4881 MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x4a4881u; recomp_jump(c, 0x4a4887u); return;
}

void fn_004a4887(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004a4887 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4a4887u; recomp_jump(c, 0x4a4889u); return;
}

void fn_004a4889(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004a4889 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a4889u; recomp_jump(c, 0x4a488cu); return;
}

void fn_004a488c(X86 *RECOMP_CTX c) {
    {   /* 004a488c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a488cu; recomp_jump(c, 0x4a488du); return;
}

void fn_004a488d(X86 *RECOMP_CTX c) {
    {   /* 004a488d CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4a4890u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a488du; recomp_jump(c, 0x4a4890u); return;
}

void fn_004a4890(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a4890 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a4890u; recomp_jump(c, 0x4a4893u); return;
}

void fn_004a4893(X86 *RECOMP_CTX c) {
    {   /* 004a4893 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4899u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4893u; recomp_jump(c, 0x4a4899u); return;
}

void fn_004a4899(X86 *RECOMP_CTX c) {
    {   /* 004a4899 PUSH 0x87fd98 */
        uint32_t v_ = 0x87fd98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4899u; recomp_jump(c, 0x4a489eu); return;
}

void fn_004a489e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a489e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a489eu; recomp_jump(c, 0x4a48a1u); return;
}

void fn_004a48a1(X86 *RECOMP_CTX c) {
    {   /* 004a48a1 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a48a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a48a1u; recomp_jump(c, 0x4a48a7u); return;
}

void fn_004a48a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 004a48a7 MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x4a48a7u; recomp_jump(c, 0x4a48adu); return;
}

void fn_004a48ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004a48ad MOV EAX,dword ptr [ECX] */
    c->eip = 0x4a48adu; recomp_jump(c, 0x4a48afu); return;
}

void fn_004a48af(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004a48af LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a48afu; recomp_jump(c, 0x4a48b2u); return;
}

void fn_004a48b2(X86 *RECOMP_CTX c) {
    {   /* 004a48b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a48b2u; recomp_jump(c, 0x4a48b3u); return;
}

void fn_004a48b3(X86 *RECOMP_CTX c) {
    {   /* 004a48b3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4a48b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a48b3u; recomp_jump(c, 0x4a48b6u); return;
}

void fn_004a48b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a48b6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a48b6u; recomp_jump(c, 0x4a48b9u); return;
}

void fn_004a48b9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004a48b9 MOV EDI,EAX */
    c->eip = 0x4a48b9u; recomp_jump(c, 0x4a48bbu); return;
}

void fn_004a48bb(X86 *RECOMP_CTX c) {
    {   /* 004a48bb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a48c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a48bbu; recomp_jump(c, 0x4a48c1u); return;
}

void fn_004a48c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004a48c1 MOV EAX,dword ptr [EDI] */
    c->eip = 0x4a48c1u; recomp_jump(c, 0x4a48c3u); return;
}

void fn_004a48c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a48c3 MOV ECX,EDI */
    c->eip = 0x4a48c3u; recomp_jump(c, 0x4a48c5u); return;
}

void fn_004a48c5(X86 *RECOMP_CTX c) {
    {   /* 004a48c5 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x4a48c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a48c5u; recomp_jump(c, 0x4a48c8u); return;
}

void fn_004a48c8(X86 *RECOMP_CTX c) {
    {   /* 004a48c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a48c8u; recomp_jump(c, 0x4a48cau); return;
}

void fn_004a48ca(X86 *RECOMP_CTX c) {
    {   /* 004a48ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a48cau; recomp_jump(c, 0x4a48cbu); return;
}

void fn_004a48cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a48cbu; recomp_jump(c, 0x4a4911u); return; }  /* 004a48cb JE 0x4a4911 */
    c->eip = 0x4a48cbu; recomp_jump(c, 0x4a48cdu); return;
}

void fn_004a48cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004a48cd MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a48cdu; recomp_jump(c, 0x4a48d0u); return;
}

void fn_004a48d0(X86 *RECOMP_CTX c) {
    {   /* 004a48d0 XOR CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] ^ (uint8_t)c->r[1]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a48d0u; recomp_jump(c, 0x4a48d2u); return;
}

void fn_004a48d2(X86 *RECOMP_CTX c) {
    {   /* 004a48d2 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a48d2u; recomp_jump(c, 0x4a48d5u); return;
}

void fn_004a48d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a48d5u; recomp_jump(c, 0x4a48e1u); return; }  /* 004a48d5 JE 0x4a48e1 */
    c->eip = 0x4a48d5u; recomp_jump(c, 0x4a48d7u); return;
}

void fn_004a48d7(X86 *RECOMP_CTX c) {
    {   /* 004a48d7 CMP EAX,0x7 */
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
    c->eip = 0x4a48d7u; recomp_jump(c, 0x4a48dau); return;
}

void fn_004a48da(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a48dau; recomp_jump(c, 0x4a48e1u); return; }  /* 004a48da JE 0x4a48e1 */
    c->eip = 0x4a48dau; recomp_jump(c, 0x4a48dcu); return;
}

void fn_004a48dc(X86 *RECOMP_CTX c) {
    {   /* 004a48dc CMP EAX,0x5 */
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
    c->eip = 0x4a48dcu; recomp_jump(c, 0x4a48dfu); return;
}

void fn_004a48df(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a48dfu; recomp_jump(c, 0x4a48e3u); return; }  /* 004a48df JNE 0x4a48e3 */
    c->eip = 0x4a48dfu; recomp_jump(c, 0x4a48e1u); return;
}

void fn_004a48e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 004a48e1 MOV CL,0x1 */
    c->eip = 0x4a48e1u; recomp_jump(c, 0x4a48e3u); return;
}

void fn_004a48e3(X86 *RECOMP_CTX c) {
    {   /* 004a48e3 CMP dword ptr [ESI + 0xc],0x1 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    c->eip = 0x4a48e3u; recomp_jump(c, 0x4a48e7u); return;
}

void fn_004a48e7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a48e7u; recomp_jump(c, 0x4a48edu); return; }  /* 004a48e7 JE 0x4a48ed */
    c->eip = 0x4a48e7u; recomp_jump(c, 0x4a48e9u); return;
}

void fn_004a48e9(X86 *RECOMP_CTX c) {
    {   /* 004a48e9 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a48e9u; recomp_jump(c, 0x4a48ebu); return;
}

void fn_004a48eb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a48ebu; recomp_jump(c, 0x4a4911u); return; }  /* 004a48eb JE 0x4a4911 */
    c->eip = 0x4a48ebu; recomp_jump(c, 0x4a48edu); return;
}

void fn_004a48ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004a48ed MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a48edu; recomp_jump(c, 0x4a48f0u); return;
}

void fn_004a48f0(X86 *RECOMP_CTX c) {
    {   /* 004a48f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a48f0u; recomp_jump(c, 0x4a48f1u); return;
}

void fn_004a48f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a48f1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a48f1u; recomp_jump(c, 0x4a48f4u); return;
}

void fn_004a48f4(X86 *RECOMP_CTX c) {
    {   /* 004a48f4 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a48fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a48f4u; recomp_jump(c, 0x4a48fau); return;
}

void fn_004a48fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004a48fa MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a48fau; recomp_jump(c, 0x4a48fdu); return;
}

void fn_004a48fd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004a48fd MOV EDX,dword ptr [ECX] */
    c->eip = 0x4a48fdu; recomp_jump(c, 0x4a48ffu); return;
}

void fn_004a48ff(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004a48ff LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a48ffu; recomp_jump(c, 0x4a4902u); return;
}

void fn_004a4902(X86 *RECOMP_CTX c) {
    {   /* 004a4902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4902u; recomp_jump(c, 0x4a4903u); return;
}

void fn_004a4903(X86 *RECOMP_CTX c) {
    {   /* 004a4903 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4903u; recomp_jump(c, 0x4a4905u); return;
}

void fn_004a4905(X86 *RECOMP_CTX c) {
    {   /* 004a4905 CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4a4908u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4905u; recomp_jump(c, 0x4a4908u); return;
}

void fn_004a4908(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a4908 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a4908u; recomp_jump(c, 0x4a490bu); return;
}

void fn_004a490b(X86 *RECOMP_CTX c) {
    {   /* 004a490b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4911u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a490bu; recomp_jump(c, 0x4a4911u); return;
}

void fn_004a4911(X86 *RECOMP_CTX c) {
    {   /* 004a4911 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a4911u; recomp_jump(c, 0x4a4912u); return;
}

void fn_004a4912(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a4912 MOV ESP,EBP */
    c->eip = 0x4a4912u; recomp_jump(c, 0x4a4914u); return;
}

void fn_004a4914(X86 *RECOMP_CTX c) {
    {   /* 004a4914 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a4914u; recomp_jump(c, 0x4a4915u); return;
}

void fn_004a4915(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a4915 RET 0x4 */
}

void fn_004a4920(X86 *RECOMP_CTX c) {
    {   /* 004a4920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4920u; recomp_jump(c, 0x4a4921u); return;
}

void fn_004a4921(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a4921 MOV EBP,ESP */
    c->eip = 0x4a4921u; recomp_jump(c, 0x4a4923u); return;
}

void fn_004a4923(X86 *RECOMP_CTX c) {
    {   /* 004a4923 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4923u; recomp_jump(c, 0x4a4924u); return;
}

void fn_004a4924(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004a4924 MOV ESI,EDX */
    c->eip = 0x4a4924u; recomp_jump(c, 0x4a4926u); return;
}

void fn_004a4926(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004a4926 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a4926u; recomp_jump(c, 0x4a4929u); return;
}

void fn_004a4929(X86 *RECOMP_CTX c) {
    {   /* 004a4929 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4929u; recomp_jump(c, 0x4a492au); return;
}

void fn_004a492a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004a492a MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4a492au; recomp_jump(c, 0x4a492du); return;
}

void fn_004a492d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 004a492d LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a492du; recomp_jump(c, 0x4a4930u); return;
}

void fn_004a4930(X86 *RECOMP_CTX c) {
    {   /* 004a4930 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4930u; recomp_jump(c, 0x4a4931u); return;
}

void fn_004a4931(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 004a4931 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a4931u; recomp_jump(c, 0x4a4934u); return;
}

void fn_004a4934(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004a4934 MOV dword ptr [EDI],EAX */
    c->eip = 0x4a4934u; recomp_jump(c, 0x4a4936u); return;
}

void fn_004a4936(X86 *RECOMP_CTX c) {
    {   /* 004a4936 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a493cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4936u; recomp_jump(c, 0x4a493cu); return;
}

void fn_004a493c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x27u);  /* 004a493c LEA EDX,dword ptr [ESI + 0x27] */
    c->eip = 0x4a493cu; recomp_jump(c, 0x4a493fu); return;
}

void fn_004a493f(X86 *RECOMP_CTX c) {
    {   /* 004a493f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a493fu; recomp_jump(c, 0x4a4940u); return;
}

void fn_004a4940(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x20u);  /* 004a4940 LEA ECX,dword ptr [EDI + 0x20] */
    c->eip = 0x4a4940u; recomp_jump(c, 0x4a4943u); return;
}

void fn_004a4943(X86 *RECOMP_CTX c) {
    {   /* 004a4943 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4949u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4943u; recomp_jump(c, 0x4a4949u); return;
}

void fn_004a4949(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x3cu);  /* 004a4949 LEA EAX,dword ptr [ESI + 0x3c] */
    c->eip = 0x4a4949u; recomp_jump(c, 0x4a494cu); return;
}

void fn_004a494c(X86 *RECOMP_CTX c) {
    {   /* 004a494c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a494cu; recomp_jump(c, 0x4a494du); return;
}

void fn_004a494d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x3cu);  /* 004a494d LEA ECX,dword ptr [EDI + 0x3c] */
    c->eip = 0x4a494du; recomp_jump(c, 0x4a4950u); return;
}

void fn_004a4950(X86 *RECOMP_CTX c) {
    {   /* 004a4950 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4956u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4950u; recomp_jump(c, 0x4a4956u); return;
}

void fn_004a4956(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x6fu);  /* 004a4956 LEA ECX,dword ptr [ESI + 0x6f] */
    c->eip = 0x4a4956u; recomp_jump(c, 0x4a4959u); return;
}

void fn_004a4959(X86 *RECOMP_CTX c) {
    {   /* 004a4959 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4959u; recomp_jump(c, 0x4a495au); return;
}

void fn_004a495a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x58u);  /* 004a495a LEA ECX,dword ptr [EDI + 0x58] */
    c->eip = 0x4a495au; recomp_jump(c, 0x4a495du); return;
}

void fn_004a495d(X86 *RECOMP_CTX c) {
    {   /* 004a495d CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4963u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a495du; recomp_jump(c, 0x4a4963u); return;
}

void fn_004a4963(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x8eu);  /* 004a4963 LEA EDX,dword ptr [ESI + 0x8e] */
    c->eip = 0x4a4963u; recomp_jump(c, 0x4a4969u); return;
}

void fn_004a4969(X86 *RECOMP_CTX c) {
    {   /* 004a4969 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4969u; recomp_jump(c, 0x4a496au); return;
}

void fn_004a496a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x74u);  /* 004a496a LEA ECX,dword ptr [EDI + 0x74] */
    c->eip = 0x4a496au; recomp_jump(c, 0x4a496du); return;
}

void fn_004a496d(X86 *RECOMP_CTX c) {
    {   /* 004a496d CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4973u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a496du; recomp_jump(c, 0x4a4973u); return;
}

void fn_004a4973(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x10bu);  /* 004a4973 LEA EAX,dword ptr [ESI + 0x10b] */
    c->eip = 0x4a4973u; recomp_jump(c, 0x4a4979u); return;
}

void fn_004a4979(X86 *RECOMP_CTX c) {
    {   /* 004a4979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4979u; recomp_jump(c, 0x4a497au); return;
}

void fn_004a497a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x90u);  /* 004a497a LEA ECX,dword ptr [EDI + 0x90] */
    c->eip = 0x4a497au; recomp_jump(c, 0x4a4980u); return;
}

void fn_004a4980(X86 *RECOMP_CTX c) {
    {   /* 004a4980 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4986u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4980u; recomp_jump(c, 0x4a4986u); return;
}

void fn_004a4986(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1a4u));  /* 004a4986 MOV ECX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x4a4986u; recomp_jump(c, 0x4a498cu); return;
}

void fn_004a498c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xacu), (uint32_t)(c->r[1]));  /* 004a498c MOV dword ptr [EDI + 0xac],ECX */
    c->eip = 0x4a498cu; recomp_jump(c, 0x4a4992u); return;
}

void fn_004a4992(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x198u));  /* 004a4992 MOV EDX,dword ptr [ESI + 0x198] */
    c->eip = 0x4a4992u; recomp_jump(c, 0x4a4998u); return;
}

void fn_004a4998(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xb8u), (uint32_t)(c->r[2]));  /* 004a4998 MOV dword ptr [EDI + 0xb8],EDX */
    c->eip = 0x4a4998u; recomp_jump(c, 0x4a499eu); return;
}

void fn_004a499e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x19cu));  /* 004a499e MOV EAX,dword ptr [ESI + 0x19c] */
    c->eip = 0x4a499eu; recomp_jump(c, 0x4a49a4u); return;
}

void fn_004a49a4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xb4u), (uint32_t)(c->r[0]));  /* 004a49a4 MOV dword ptr [EDI + 0xb4],EAX */
    c->eip = 0x4a49a4u; recomp_jump(c, 0x4a49aau); return;
}

void fn_004a49aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1a0u));  /* 004a49aa MOV ECX,dword ptr [ESI + 0x1a0] */
    c->eip = 0x4a49aau; recomp_jump(c, 0x4a49b0u); return;
}

void fn_004a49b0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xb0u), (uint32_t)(c->r[1]));  /* 004a49b0 MOV dword ptr [EDI + 0xb0],ECX */
    c->eip = 0x4a49b0u; recomp_jump(c, 0x4a49b6u); return;
}

void fn_004a49b6(X86 *RECOMP_CTX c) {
    {   /* 004a49b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a49b6u; recomp_jump(c, 0x4a49b7u); return;
}

void fn_004a49b7(X86 *RECOMP_CTX c) {
    {   /* 004a49b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a49b7u; recomp_jump(c, 0x4a49b8u); return;
}

void fn_004a49b8(X86 *RECOMP_CTX c) {
    {   /* 004a49b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a49b8u; recomp_jump(c, 0x4a49b9u); return;
}

void fn_004a49b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a49b9 RET 0x4 */
}

void fn_004a49c0(X86 *RECOMP_CTX c) {
    {   /* 004a49c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a49c0u; recomp_jump(c, 0x4a49c1u); return;
}

void fn_004a49c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a49c1 MOV EBP,ESP */
    c->eip = 0x4a49c1u; recomp_jump(c, 0x4a49c3u); return;
}

void fn_004a49c3(X86 *RECOMP_CTX c) {
    {   /* 004a49c3 CMP dword ptr [EDX],0x0 */
        uint32_t ad_ = c->r[2];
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
    c->eip = 0x4a49c3u; recomp_jump(c, 0x4a49c6u); return;
}

void fn_004a49c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004a49c6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a49c6u; recomp_jump(c, 0x4a49c9u); return;
}

void fn_004a49c9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a49c9u; recomp_jump(c, 0x4a49d9u); return; }  /* 004a49c9 JNE 0x4a49d9 */
    c->eip = 0x4a49c9u; recomp_jump(c, 0x4a49cbu); return;
}

void fn_004a49cb(X86 *RECOMP_CTX c) {
    {   /* 004a49cb ADD EDX,0x3c */
        uint32_t a_ = c->r[2], b_ = 0x3cu;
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
    c->eip = 0x4a49cbu; recomp_jump(c, 0x4a49ceu); return;
}

void fn_004a49ce(X86 *RECOMP_CTX c) {
    {   /* 004a49ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a49ceu; recomp_jump(c, 0x4a49cfu); return;
}

void fn_004a49cf(X86 *RECOMP_CTX c) {
    {   /* 004a49cf CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a49d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a49cfu; recomp_jump(c, 0x4a49d5u); return;
}

void fn_004a49d5(X86 *RECOMP_CTX c) {
    {   /* 004a49d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a49d5u; recomp_jump(c, 0x4a49d6u); return;
}

void fn_004a49d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a49d6 RET 0x4 */
}

void fn_004a49d9(X86 *RECOMP_CTX c) {
    {   /* 004a49d9 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a49d9u; recomp_jump(c, 0x4a49deu); return;
}

void fn_004a49de(X86 *RECOMP_CTX c) {
    {   /* 004a49de CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a49e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a49deu; recomp_jump(c, 0x4a49e4u); return;
}

void fn_004a49e4(X86 *RECOMP_CTX c) {
    {   /* 004a49e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a49e4u; recomp_jump(c, 0x4a49e5u); return;
}

void fn_004a49e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a49e5 RET 0x4 */
}

void fn_004a49f0(X86 *RECOMP_CTX c) {
    {   /* 004a49f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a49f0u; recomp_jump(c, 0x4a49f1u); return;
}

void fn_004a49f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a49f1 MOV EBP,ESP */
    c->eip = 0x4a49f1u; recomp_jump(c, 0x4a49f3u); return;
}

void fn_004a49f3(X86 *RECOMP_CTX c) {
    {   /* 004a49f3 CMP dword ptr [EDX],0x0 */
        uint32_t ad_ = c->r[2];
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
    c->eip = 0x4a49f3u; recomp_jump(c, 0x4a49f6u); return;
}

void fn_004a49f6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a49f6u; recomp_jump(c, 0x4a4a04u); return; }  /* 004a49f6 JNE 0x4a4a04 */
    c->eip = 0x4a49f6u; recomp_jump(c, 0x4a49f8u); return;
}

void fn_004a49f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 004a49f8 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x4a49f8u; recomp_jump(c, 0x4a49fbu); return;
}

void fn_004a49fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004a49fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a49fbu; recomp_jump(c, 0x4a49feu); return;
}

void fn_004a49fe(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004a49fe MOV dword ptr [ECX],EAX */
    c->eip = 0x4a49feu; recomp_jump(c, 0x4a4a00u); return;
}

void fn_004a4a00(X86 *RECOMP_CTX c) {
    {   /* 004a4a00 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a4a00u; recomp_jump(c, 0x4a4a01u); return;
}

void fn_004a4a01(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a4a01 RET 0x4 */
}

void fn_004a4a04(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004a4a04 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a4a04u; recomp_jump(c, 0x4a4a07u); return;
}

void fn_004a4a07(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(0x0u));  /* 004a4a07 MOV dword ptr [EDX],0x0 */
    c->eip = 0x4a4a07u; recomp_jump(c, 0x4a4a0du); return;
}

void fn_004a4a0d(X86 *RECOMP_CTX c) {
    {   /* 004a4a0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a4a0du; recomp_jump(c, 0x4a4a0eu); return;
}

void fn_004a4a0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a4a0e RET 0x4 */
}

void fn_004a4d00(X86 *RECOMP_CTX c) {
    {   /* 004a4d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d00u; recomp_jump(c, 0x4a4d01u); return;
}

void fn_004a4d01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a4d01 MOV EBP,ESP */
    c->eip = 0x4a4d01u; recomp_jump(c, 0x4a4d03u); return;
}

void fn_004a4d03(X86 *RECOMP_CTX c) {
    {   /* 004a4d03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d03u; recomp_jump(c, 0x4a4d04u); return;
}

void fn_004a4d04(X86 *RECOMP_CTX c) {
    {   /* 004a4d04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d04u; recomp_jump(c, 0x4a4d05u); return;
}

void fn_004a4d05(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a4d05 MOV ESI,ECX */
    c->eip = 0x4a4d05u; recomp_jump(c, 0x4a4d07u); return;
}

void fn_004a4d07(X86 *RECOMP_CTX c) {
    {   /* 004a4d07 CMP ESI,EDX */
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
    c->eip = 0x4a4d07u; recomp_jump(c, 0x4a4d09u); return;
}

void fn_004a4d09(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004a4d09 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4a4d09u; recomp_jump(c, 0x4a4d0cu); return;
}

void fn_004a4d0c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a4d0cu; recomp_jump(c, 0x4a4d3bu); return; }  /* 004a4d0c JE 0x4a4d3b */
    c->eip = 0x4a4d0cu; recomp_jump(c, 0x4a4d0eu); return;
}

void fn_004a4d0e(X86 *RECOMP_CTX c) {
    {   /* 004a4d0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d0eu; recomp_jump(c, 0x4a4d0fu); return;
}

void fn_004a4d0f(X86 *RECOMP_CTX c) {
    {   /* 004a4d0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d0fu; recomp_jump(c, 0x4a4d10u); return;
}

void fn_004a4d10(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004a4d10 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4a4d10u; recomp_jump(c, 0x4a4d13u); return;
}

void fn_004a4d13(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[7] + 0x4u);  /* 004a4d13 LEA EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a4d13u; recomp_jump(c, 0x4a4d16u); return;
}

void fn_004a4d16(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004a4d16 MOV EAX,dword ptr [EDI] */
    c->eip = 0x4a4d16u; recomp_jump(c, 0x4a4d18u); return;
}

void fn_004a4d18(X86 *RECOMP_CTX c) {
    {   /* 004a4d18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d18u; recomp_jump(c, 0x4a4d19u); return;
}

void fn_004a4d19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 004a4d19 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a4d19u; recomp_jump(c, 0x4a4d1cu); return;
}

void fn_004a4d1c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004a4d1c MOV dword ptr [ESI],EAX */
    c->eip = 0x4a4d1cu; recomp_jump(c, 0x4a4d1eu); return;
}

void fn_004a4d1e(X86 *RECOMP_CTX c) {
    {   /* 004a4d1e CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4d24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4d1eu; recomp_jump(c, 0x4a4d24u); return;
}

void fn_004a4d24(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x20u);  /* 004a4d24 LEA EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x4a4d24u; recomp_jump(c, 0x4a4d27u); return;
}

void fn_004a4d27(X86 *RECOMP_CTX c) {
    {   /* 004a4d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d27u; recomp_jump(c, 0x4a4d28u); return;
}

void fn_004a4d28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 004a4d28 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x4a4d28u; recomp_jump(c, 0x4a4d2bu); return;
}

void fn_004a4d2b(X86 *RECOMP_CTX c) {
    {   /* 004a4d2b CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4d31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4d2bu; recomp_jump(c, 0x4a4d31u); return;
}

void fn_004a4d31(X86 *RECOMP_CTX c) {
    {   /* 004a4d31 ADD ESI,0x3c */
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
    c->eip = 0x4a4d31u; recomp_jump(c, 0x4a4d34u); return;
}

void fn_004a4d34(X86 *RECOMP_CTX c) {
    {   /* 004a4d34 CMP ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a4d34u; recomp_jump(c, 0x4a4d37u); return;
}

void fn_004a4d37(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a4d37u; recomp_jump(c, 0x4a4d16u); return; }  /* 004a4d37 JNE 0x4a4d16 */
    c->eip = 0x4a4d37u; recomp_jump(c, 0x4a4d39u); return;
}

void fn_004a4d39(X86 *RECOMP_CTX c) {
    {   /* 004a4d39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a4d39u; recomp_jump(c, 0x4a4d3au); return;
}

void fn_004a4d3a(X86 *RECOMP_CTX c) {
    {   /* 004a4d3a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a4d3au; recomp_jump(c, 0x4a4d3bu); return;
}

void fn_004a4d3b(X86 *RECOMP_CTX c) {
    {   /* 004a4d3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a4d3bu; recomp_jump(c, 0x4a4d3cu); return;
}

void fn_004a4d3c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a4d3c MOV ESP,EBP */
    c->eip = 0x4a4d3cu; recomp_jump(c, 0x4a4d3eu); return;
}

void fn_004a4d3e(X86 *RECOMP_CTX c) {
    {   /* 004a4d3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a4d3eu; recomp_jump(c, 0x4a4d3fu); return;
}

void fn_004a4d3f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a4d3f RET 0x4 */
}

void fn_004a4d50(X86 *RECOMP_CTX c) {
    {   /* 004a4d50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d50u; recomp_jump(c, 0x4a4d51u); return;
}

void fn_004a4d51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a4d51 MOV EBP,ESP */
    c->eip = 0x4a4d51u; recomp_jump(c, 0x4a4d53u); return;
}

void fn_004a4d53(X86 *RECOMP_CTX c) {
    {   /* 004a4d53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d53u; recomp_jump(c, 0x4a4d54u); return;
}

void fn_004a4d54(X86 *RECOMP_CTX c) {
    {   /* 004a4d54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d54u; recomp_jump(c, 0x4a4d55u); return;
}

void fn_004a4d55(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004a4d55 MOV ESI,EDX */
    c->eip = 0x4a4d55u; recomp_jump(c, 0x4a4d57u); return;
}

void fn_004a4d57(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 004a4d57 MOV EBX,ECX */
    c->eip = 0x4a4d57u; recomp_jump(c, 0x4a4d59u); return;
}

void fn_004a4d59(X86 *RECOMP_CTX c) {
    {   /* 004a4d59 CMP EBX,ESI */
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
    c->eip = 0x4a4d59u; recomp_jump(c, 0x4a4d5bu); return;
}

void fn_004a4d5b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a4d5bu; recomp_jump(c, 0x4a4d93u); return; }  /* 004a4d5b JE 0x4a4d93 */
    c->eip = 0x4a4d5bu; recomp_jump(c, 0x4a4d5du); return;
}

void fn_004a4d5d(X86 *RECOMP_CTX c) {
    {   /* 004a4d5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d5du; recomp_jump(c, 0x4a4d5eu); return;
}

void fn_004a4d5e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004a4d5e MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4a4d5eu; recomp_jump(c, 0x4a4d61u); return;
}

void fn_004a4d61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xffffffc4u));  /* 004a4d61 MOV EAX,dword ptr [ESI + -0x3c] */
    c->eip = 0x4a4d61u; recomp_jump(c, 0x4a4d64u); return;
}

void fn_004a4d64(X86 *RECOMP_CTX c) {
    {   /* 004a4d64 SUB ESI,0x3c */
        uint32_t a_ = c->r[6], b_ = 0x3cu;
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
    c->eip = 0x4a4d64u; recomp_jump(c, 0x4a4d67u); return;
}

void fn_004a4d67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 004a4d67 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a4d67u; recomp_jump(c, 0x4a4d6au); return;
}

void fn_004a4d6a(X86 *RECOMP_CTX c) {
    {   /* 004a4d6a SUB EDI,0x3c */
        uint32_t a_ = c->r[7], b_ = 0x3cu;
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
    c->eip = 0x4a4d6au; recomp_jump(c, 0x4a4d6du); return;
}

void fn_004a4d6d(X86 *RECOMP_CTX c) {
    {   /* 004a4d6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d6du; recomp_jump(c, 0x4a4d6eu); return;
}

void fn_004a4d6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 004a4d6e LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a4d6eu; recomp_jump(c, 0x4a4d71u); return;
}

void fn_004a4d71(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004a4d71 MOV dword ptr [EDI],EAX */
    c->eip = 0x4a4d71u; recomp_jump(c, 0x4a4d73u); return;
}

void fn_004a4d73(X86 *RECOMP_CTX c) {
    {   /* 004a4d73 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4d79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4d73u; recomp_jump(c, 0x4a4d79u); return;
}

void fn_004a4d79(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x20u);  /* 004a4d79 LEA EDX,dword ptr [ESI + 0x20] */
    c->eip = 0x4a4d79u; recomp_jump(c, 0x4a4d7cu); return;
}

void fn_004a4d7c(X86 *RECOMP_CTX c) {
    {   /* 004a4d7c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a4d7cu; recomp_jump(c, 0x4a4d7du); return;
}

void fn_004a4d7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x20u);  /* 004a4d7d LEA ECX,dword ptr [EDI + 0x20] */
    c->eip = 0x4a4d7du; recomp_jump(c, 0x4a4d80u); return;
}

void fn_004a4d80(X86 *RECOMP_CTX c) {
    {   /* 004a4d80 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a4d86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a4d80u; recomp_jump(c, 0x4a4d86u); return;
}

void fn_004a4d86(X86 *RECOMP_CTX c) {
    {   /* 004a4d86 CMP ESI,EBX */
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
    c->eip = 0x4a4d86u; recomp_jump(c, 0x4a4d88u); return;
}

void fn_004a4d88(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a4d88u; recomp_jump(c, 0x4a4d61u); return; }  /* 004a4d88 JNE 0x4a4d61 */
    c->eip = 0x4a4d88u; recomp_jump(c, 0x4a4d8au); return;
}

void fn_004a4d8a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004a4d8a MOV EAX,EDI */
    c->eip = 0x4a4d8au; recomp_jump(c, 0x4a4d8cu); return;
}

void fn_004a4d8c(X86 *RECOMP_CTX c) {
    {   /* 004a4d8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a4d8cu; recomp_jump(c, 0x4a4d8du); return;
}

void fn_004a4d8d(X86 *RECOMP_CTX c) {
    {   /* 004a4d8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a4d8du; recomp_jump(c, 0x4a4d8eu); return;
}

void fn_004a4d8e(X86 *RECOMP_CTX c) {
    {   /* 004a4d8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a4d8eu; recomp_jump(c, 0x4a4d8fu); return;
}

void fn_004a4d8f(X86 *RECOMP_CTX c) {
    {   /* 004a4d8f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a4d8fu; recomp_jump(c, 0x4a4d90u); return;
}

void fn_004a4d90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004a4d90 RET 0x8 */
}

void fn_004a4d93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a4d93 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a4d93u; recomp_jump(c, 0x4a4d96u); return;
}

void fn_004a4d96(X86 *RECOMP_CTX c) {
    {   /* 004a4d96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a4d96u; recomp_jump(c, 0x4a4d97u); return;
}

void fn_004a4d97(X86 *RECOMP_CTX c) {
    {   /* 004a4d97 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a4d97u; recomp_jump(c, 0x4a4d98u); return;
}

void fn_004a4d98(X86 *RECOMP_CTX c) {
    {   /* 004a4d98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a4d98u; recomp_jump(c, 0x4a4d99u); return;
}

void fn_004a4d99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004a4d99 RET 0x8 */
}

void fn_004a5070(X86 *RECOMP_CTX c) {
    {   /* 004a5070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5070u; recomp_jump(c, 0x4a5071u); return;
}

void fn_004a5071(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5071 MOV EBP,ESP */
    c->eip = 0x4a5071u; recomp_jump(c, 0x4a5073u); return;
}

void fn_004a5073(X86 *RECOMP_CTX c) {
    {   /* 004a5073 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5073u; recomp_jump(c, 0x4a5074u); return;
}

void fn_004a5074(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004a5074 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5074u; recomp_jump(c, 0x4a5077u); return;
}

void fn_004a5077(X86 *RECOMP_CTX c) {
    {   /* 004a5077 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5077u; recomp_jump(c, 0x4a5079u); return;
}

void fn_004a5079(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5079u; recomp_jump(c, 0x4a509eu); return; }  /* 004a5079 JE 0x4a509e */
    c->eip = 0x4a5079u; recomp_jump(c, 0x4a507bu); return;
}

void fn_004a507b(X86 *RECOMP_CTX c) {
    {   /* 004a507b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a507bu; recomp_jump(c, 0x4a507cu); return;
}

void fn_004a507c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004a507c MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x4a507cu; recomp_jump(c, 0x4a507fu); return;
}

void fn_004a507f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004a507f MOV EAX,dword ptr [EDI] */
    c->eip = 0x4a507fu; recomp_jump(c, 0x4a5081u); return;
}

void fn_004a5081(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 004a5081 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a5081u; recomp_jump(c, 0x4a5084u); return;
}

void fn_004a5084(X86 *RECOMP_CTX c) {
    {   /* 004a5084 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5084u; recomp_jump(c, 0x4a5085u); return;
}

void fn_004a5085(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 004a5085 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a5085u; recomp_jump(c, 0x4a5088u); return;
}

void fn_004a5088(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004a5088 MOV dword ptr [ESI],EAX */
    c->eip = 0x4a5088u; recomp_jump(c, 0x4a508au); return;
}

void fn_004a508a(X86 *RECOMP_CTX c) {
    {   /* 004a508a CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5090u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a508au; recomp_jump(c, 0x4a5090u); return;
}

void fn_004a5090(X86 *RECOMP_CTX c) {
    {   /* 004a5090 ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    c->eip = 0x4a5090u; recomp_jump(c, 0x4a5093u); return;
}

void fn_004a5093(X86 *RECOMP_CTX c) {
    {   /* 004a5093 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5093u; recomp_jump(c, 0x4a5094u); return;
}

void fn_004a5094(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 004a5094 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x4a5094u; recomp_jump(c, 0x4a5097u); return;
}

void fn_004a5097(X86 *RECOMP_CTX c) {
    {   /* 004a5097 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a509du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5097u; recomp_jump(c, 0x4a509du); return;
}

void fn_004a509d(X86 *RECOMP_CTX c) {
    {   /* 004a509d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a509du; recomp_jump(c, 0x4a509eu); return;
}

void fn_004a509e(X86 *RECOMP_CTX c) {
    {   /* 004a509e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a509eu; recomp_jump(c, 0x4a509fu); return;
}

void fn_004a509f(X86 *RECOMP_CTX c) {
    {   /* 004a509f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a509fu; recomp_jump(c, 0x4a50a0u); return;
}

void fn_004a50a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004a50a0 RET 0x8 */
}

void fn_004a5340(X86 *RECOMP_CTX c) {
    {   /* 004a5340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5340u; recomp_jump(c, 0x4a5341u); return;
}

void fn_004a5341(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5341 MOV EBP,ESP */
    c->eip = 0x4a5341u; recomp_jump(c, 0x4a5343u); return;
}

void fn_004a5343(X86 *RECOMP_CTX c) {
    {   /* 004a5343 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5343u; recomp_jump(c, 0x4a5345u); return;
}

void fn_004a5345(X86 *RECOMP_CTX c) {
    {   /* 004a5345 PUSH 0x83ebb0 */
        uint32_t v_ = 0x83ebb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5345u; recomp_jump(c, 0x4a534au); return;
}

void fn_004a534a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004a534a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4a534au; recomp_jump(c, 0x4a5350u); return;
}

void fn_004a5350(X86 *RECOMP_CTX c) {
    {   /* 004a5350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5350u; recomp_jump(c, 0x4a5351u); return;
}

void fn_004a5351(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004a5351 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4a5351u; recomp_jump(c, 0x4a5358u); return;
}

void fn_004a5358(X86 *RECOMP_CTX c) {
    {   /* 004a5358 SUB ESP,0x10 */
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
    c->eip = 0x4a5358u; recomp_jump(c, 0x4a535bu); return;
}

void fn_004a535b(X86 *RECOMP_CTX c) {
    {   /* 004a535b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a535bu; recomp_jump(c, 0x4a535cu); return;
}

void fn_004a535c(X86 *RECOMP_CTX c) {
    {   /* 004a535c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a535cu; recomp_jump(c, 0x4a535du); return;
}

void fn_004a535d(X86 *RECOMP_CTX c) {
    {   /* 004a535d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a535du; recomp_jump(c, 0x4a535eu); return;
}

void fn_004a535e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004a535e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4a535eu; recomp_jump(c, 0x4a5361u); return;
}

void fn_004a5361(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004a5361 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x4a5361u; recomp_jump(c, 0x4a5364u); return;
}

void fn_004a5364(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a5364 MOV ESI,ECX */
    c->eip = 0x4a5364u; recomp_jump(c, 0x4a5366u); return;
}

void fn_004a5366(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004a5366 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5366u; recomp_jump(c, 0x4a5369u); return;
}

void fn_004a5369(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004a5369 MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x4a5369u; recomp_jump(c, 0x4a536cu); return;
}

void fn_004a536c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004a536c MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4a536cu; recomp_jump(c, 0x4a5373u); return;
}

void fn_004a5373(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004a5373 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x4a5373u; recomp_jump(c, 0x4a5376u); return;
}

void fn_004a5376(X86 *RECOMP_CTX c) {
    {   /* 004a5376 CMP ESI,dword ptr [EBP + -0x14] */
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
    c->eip = 0x4a5376u; recomp_jump(c, 0x4a5379u); return;
}

void fn_004a5379(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5379u; recomp_jump(c, 0x4a5392u); return; }  /* 004a5379 JE 0x4a5392 */
    c->eip = 0x4a5379u; recomp_jump(c, 0x4a537bu); return;
}

void fn_004a537b(X86 *RECOMP_CTX c) {
    {   /* 004a537b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a537bu; recomp_jump(c, 0x4a537cu); return;
}

void fn_004a537c(X86 *RECOMP_CTX c) {
    {   /* 004a537c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a537cu; recomp_jump(c, 0x4a537du); return;
}

void fn_004a537d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a537d MOV ECX,EBX */
    c->eip = 0x4a537du; recomp_jump(c, 0x4a537fu); return;
}

void fn_004a537f(X86 *RECOMP_CTX c) {
    {   /* 004a537f CALL 0x4a5070 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5384u);
        recomp_call(c, 0x4a5070u);
    }
    c->eip = 0x4a537fu; recomp_jump(c, 0x4a5384u); return;
}

void fn_004a5384(X86 *RECOMP_CTX c) {
    {   /* 004a5384 ADD EDI,0x3c */
        uint32_t a_ = c->r[7], b_ = 0x3cu;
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
    c->eip = 0x4a5384u; recomp_jump(c, 0x4a5387u); return;
}

void fn_004a5387(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 004a5387 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x4a5387u; recomp_jump(c, 0x4a538au); return;
}

void fn_004a538a(X86 *RECOMP_CTX c) {
    {   /* 004a538a ADD ESI,0x3c */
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
    c->eip = 0x4a538au; recomp_jump(c, 0x4a538du); return;
}

void fn_004a538d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 004a538d MOV dword ptr [EBP + -0x1c],ESI */
    c->eip = 0x4a538du; recomp_jump(c, 0x4a5390u); return;
}

void fn_004a5390(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5390u; recomp_jump(c, 0x4a5376u); return;  /* 004a5390 JMP 0x4a5376 */
}

void fn_004a5392(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004a5392 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4a5392u; recomp_jump(c, 0x4a5399u); return;
}

void fn_004a5399(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004a5399 MOV EAX,EDI */
    c->eip = 0x4a5399u; recomp_jump(c, 0x4a539bu); return;
}

void fn_004a539b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004a539b MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4a539bu; recomp_jump(c, 0x4a539eu); return;
}

void fn_004a539e(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004a539e MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4a539eu; recomp_jump(c, 0x4a53a5u); return;
}

void fn_004a53a5(X86 *RECOMP_CTX c) {
    {   /* 004a53a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a53a5u; recomp_jump(c, 0x4a53a6u); return;
}

void fn_004a53a6(X86 *RECOMP_CTX c) {
    {   /* 004a53a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a53a6u; recomp_jump(c, 0x4a53a7u); return;
}

void fn_004a53a7(X86 *RECOMP_CTX c) {
    {   /* 004a53a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a53a7u; recomp_jump(c, 0x4a53a8u); return;
}

void fn_004a53a8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a53a8 MOV ESP,EBP */
    c->eip = 0x4a53a8u; recomp_jump(c, 0x4a53aau); return;
}

void fn_004a53aa(X86 *RECOMP_CTX c) {
    {   /* 004a53aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a53aau; recomp_jump(c, 0x4a53abu); return;
}

void fn_004a53ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004a53ab RET 0xc */
}

void fn_004a53e0(X86 *RECOMP_CTX c) {
    {   /* 004a53e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a53e0u; recomp_jump(c, 0x4a53e1u); return;
}

void fn_004a53e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a53e1 MOV EBP,ESP */
    c->eip = 0x4a53e1u; recomp_jump(c, 0x4a53e3u); return;
}

void fn_004a53e3(X86 *RECOMP_CTX c) {
    {   /* 004a53e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a53e3u; recomp_jump(c, 0x4a53e5u); return;
}

void fn_004a53e5(X86 *RECOMP_CTX c) {
    {   /* 004a53e5 PUSH 0x83ebc0 */
        uint32_t v_ = 0x83ebc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a53e5u; recomp_jump(c, 0x4a53eau); return;
}

void fn_004a53ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004a53ea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4a53eau; recomp_jump(c, 0x4a53f0u); return;
}

void fn_004a53f0(X86 *RECOMP_CTX c) {
    {   /* 004a53f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a53f0u; recomp_jump(c, 0x4a53f1u); return;
}

void fn_004a53f1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004a53f1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4a53f1u; recomp_jump(c, 0x4a53f8u); return;
}

void fn_004a53f8(X86 *RECOMP_CTX c) {
    {   /* 004a53f8 SUB ESP,0x10 */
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
    c->eip = 0x4a53f8u; recomp_jump(c, 0x4a53fbu); return;
}

void fn_004a53fb(X86 *RECOMP_CTX c) {
    {   /* 004a53fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a53fbu; recomp_jump(c, 0x4a53fcu); return;
}

void fn_004a53fc(X86 *RECOMP_CTX c) {
    {   /* 004a53fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a53fcu; recomp_jump(c, 0x4a53fdu); return;
}

void fn_004a53fd(X86 *RECOMP_CTX c) {
    {   /* 004a53fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a53fdu; recomp_jump(c, 0x4a53feu); return;
}

void fn_004a53fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004a53fe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4a53feu; recomp_jump(c, 0x4a5401u); return;
}

void fn_004a5401(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 004a5401 MOV EDI,EDX */
    c->eip = 0x4a5401u; recomp_jump(c, 0x4a5403u); return;
}

void fn_004a5403(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a5403 MOV ESI,ECX */
    c->eip = 0x4a5403u; recomp_jump(c, 0x4a5405u); return;
}

void fn_004a5405(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004a5405 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x4a5405u; recomp_jump(c, 0x4a5408u); return;
}

void fn_004a5408(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 004a5408 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x4a5408u; recomp_jump(c, 0x4a540bu); return;
}

void fn_004a540b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004a540b MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4a540bu; recomp_jump(c, 0x4a5412u); return;
}

void fn_004a5412(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004a5412 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x4a5412u; recomp_jump(c, 0x4a5415u); return;
}

void fn_004a5415(X86 *RECOMP_CTX c) {
    {   /* 004a5415 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5415u; recomp_jump(c, 0x4a5417u); return;
}

void fn_004a5417(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x4a5417u; recomp_jump(c, 0x4a5433u); return; }  /* 004a5417 JBE 0x4a5433 */
    c->eip = 0x4a5417u; recomp_jump(c, 0x4a5419u); return;
}

void fn_004a5419(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a5419 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5419u; recomp_jump(c, 0x4a541cu); return;
}

void fn_004a541c(X86 *RECOMP_CTX c) {
    {   /* 004a541c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a541cu; recomp_jump(c, 0x4a541du); return;
}

void fn_004a541d(X86 *RECOMP_CTX c) {
    {   /* 004a541d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a541du; recomp_jump(c, 0x4a541eu); return;
}

void fn_004a541e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a541e MOV ECX,EBX */
    c->eip = 0x4a541eu; recomp_jump(c, 0x4a5420u); return;
}

void fn_004a5420(X86 *RECOMP_CTX c) {
    {   /* 004a5420 CALL 0x4a5070 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5425u);
        recomp_call(c, 0x4a5070u);
    }
    c->eip = 0x4a5420u; recomp_jump(c, 0x4a5425u); return;
}

void fn_004a5425(X86 *RECOMP_CTX c) {
    {   /* 004a5425 SUB EDI,0x1 */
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
    c->eip = 0x4a5425u; recomp_jump(c, 0x4a5428u); return;
}

void fn_004a5428(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004a5428 MOV dword ptr [EBP + -0x1c],EDI */
    c->eip = 0x4a5428u; recomp_jump(c, 0x4a542bu); return;
}

void fn_004a542b(X86 *RECOMP_CTX c) {
    {   /* 004a542b ADD ESI,0x3c */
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
    c->eip = 0x4a542bu; recomp_jump(c, 0x4a542eu); return;
}

void fn_004a542e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004a542e MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x4a542eu; recomp_jump(c, 0x4a5431u); return;
}

void fn_004a5431(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5431u; recomp_jump(c, 0x4a5415u); return;  /* 004a5431 JMP 0x4a5415 */
}

void fn_004a5433(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004a5433 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4a5433u; recomp_jump(c, 0x4a543au); return;
}

void fn_004a543a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004a543a MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4a543au; recomp_jump(c, 0x4a543du); return;
}

void fn_004a543d(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004a543d MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4a543du; recomp_jump(c, 0x4a5444u); return;
}

void fn_004a5444(X86 *RECOMP_CTX c) {
    {   /* 004a5444 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5444u; recomp_jump(c, 0x4a5445u); return;
}

void fn_004a5445(X86 *RECOMP_CTX c) {
    {   /* 004a5445 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5445u; recomp_jump(c, 0x4a5446u); return;
}

void fn_004a5446(X86 *RECOMP_CTX c) {
    {   /* 004a5446 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5446u; recomp_jump(c, 0x4a5447u); return;
}

void fn_004a5447(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a5447 MOV ESP,EBP */
    c->eip = 0x4a5447u; recomp_jump(c, 0x4a5449u); return;
}

void fn_004a5449(X86 *RECOMP_CTX c) {
    {   /* 004a5449 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5449u; recomp_jump(c, 0x4a544au); return;
}

void fn_004a544a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004a544a RET 0xc */
}

void fn_004a56d0(X86 *RECOMP_CTX c) {
    {   /* 004a56d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56d0u; recomp_jump(c, 0x4a56d1u); return;
}

void fn_004a56d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a56d1 MOV EBP,ESP */
    c->eip = 0x4a56d1u; recomp_jump(c, 0x4a56d3u); return;
}

void fn_004a56d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004a56d3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x4a56d3u; recomp_jump(c, 0x4a56d6u); return;
}

void fn_004a56d6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004a56d6 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4a56d6u; recomp_jump(c, 0x4a56d9u); return;
}

void fn_004a56d9(X86 *RECOMP_CTX c) {
    {   /* 004a56d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56d9u; recomp_jump(c, 0x4a56dau); return;
}

void fn_004a56da(X86 *RECOMP_CTX c) {
    {   /* 004a56da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56dau; recomp_jump(c, 0x4a56dbu); return;
}

void fn_004a56db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004a56db MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x4a56dbu; recomp_jump(c, 0x4a56deu); return;
}

void fn_004a56de(X86 *RECOMP_CTX c) {
    {   /* 004a56de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56deu; recomp_jump(c, 0x4a56dfu); return;
}

void fn_004a56df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004a56df MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a56dfu; recomp_jump(c, 0x4a56e2u); return;
}

void fn_004a56e2(X86 *RECOMP_CTX c) {
    {   /* 004a56e2 CALL 0x4a5340 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a56e7u);
        recomp_call(c, 0x4a5340u);
    }
    c->eip = 0x4a56e2u; recomp_jump(c, 0x4a56e7u); return;
}

void fn_004a56e7(X86 *RECOMP_CTX c) {
    {   /* 004a56e7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a56e7u; recomp_jump(c, 0x4a56e8u); return;
}

void fn_004a56e8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004a56e8 RET 0xc */
}

void fn_004a56f0(X86 *RECOMP_CTX c) {
    {   /* 004a56f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56f0u; recomp_jump(c, 0x4a56f1u); return;
}

void fn_004a56f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a56f1 MOV EBP,ESP */
    c->eip = 0x4a56f1u; recomp_jump(c, 0x4a56f3u); return;
}

void fn_004a56f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004a56f3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x4a56f3u; recomp_jump(c, 0x4a56f6u); return;
}

void fn_004a56f6(X86 *RECOMP_CTX c) {
    {   /* 004a56f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56f6u; recomp_jump(c, 0x4a56f7u); return;
}

void fn_004a56f7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 004a56f7 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x4a56f7u; recomp_jump(c, 0x4a56fau); return;
}

void fn_004a56fa(X86 *RECOMP_CTX c) {
    {   /* 004a56fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56fau; recomp_jump(c, 0x4a56fbu); return;
}

void fn_004a56fb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004a56fb MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4a56fbu; recomp_jump(c, 0x4a56feu); return;
}

void fn_004a56fe(X86 *RECOMP_CTX c) {
    {   /* 004a56fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56feu; recomp_jump(c, 0x4a56ffu); return;
}

void fn_004a56ff(X86 *RECOMP_CTX c) {
    {   /* 004a56ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a56ffu; recomp_jump(c, 0x4a5700u); return;
}

void fn_004a5700(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004a5700 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x4a5700u; recomp_jump(c, 0x4a5703u); return;
}

void fn_004a5703(X86 *RECOMP_CTX c) {
    {   /* 004a5703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5703u; recomp_jump(c, 0x4a5704u); return;
}

void fn_004a5704(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 004a5704 MOV EDX,ESI */
    c->eip = 0x4a5704u; recomp_jump(c, 0x4a5706u); return;
}

void fn_004a5706(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a5706 MOV ECX,EDI */
    c->eip = 0x4a5706u; recomp_jump(c, 0x4a5708u); return;
}

void fn_004a5708(X86 *RECOMP_CTX c) {
    {   /* 004a5708 CALL 0x4a53e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a570du);
        recomp_call(c, 0x4a53e0u);
    }
    c->eip = 0x4a5708u; recomp_jump(c, 0x4a570du); return;
}

void fn_004a570d(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 004a570d MOV EDX,ESI */
    c->eip = 0x4a570du; recomp_jump(c, 0x4a570fu); return;
}

void fn_004a570f(X86 *RECOMP_CTX c) {
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 004a570f SHL EDX,0x4 */
    c->eip = 0x4a570fu; recomp_jump(c, 0x4a5712u); return;
}

void fn_004a5712(X86 *RECOMP_CTX c) {
    {   /* 004a5712 SUB EDX,ESI */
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
    c->eip = 0x4a5712u; recomp_jump(c, 0x4a5714u); return;
}

void fn_004a5714(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[2] * 4u);  /* 004a5714 LEA EAX,dword ptr [EDI + EDX*0x4] */
    c->eip = 0x4a5714u; recomp_jump(c, 0x4a5717u); return;
}

void fn_004a5717(X86 *RECOMP_CTX c) {
    {   /* 004a5717 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5717u; recomp_jump(c, 0x4a5718u); return;
}

void fn_004a5718(X86 *RECOMP_CTX c) {
    {   /* 004a5718 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5718u; recomp_jump(c, 0x4a5719u); return;
}

void fn_004a5719(X86 *RECOMP_CTX c) {
    {   /* 004a5719 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5719u; recomp_jump(c, 0x4a571au); return;
}

void fn_004a571a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004a571a RET 0xc */
}

void fn_004a5740(X86 *RECOMP_CTX c) {
    {   /* 004a5740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5740u; recomp_jump(c, 0x4a5741u); return;
}

void fn_004a5741(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5741 MOV EBP,ESP */
    c->eip = 0x4a5741u; recomp_jump(c, 0x4a5743u); return;
}

void fn_004a5743(X86 *RECOMP_CTX c) {
    {   /* 004a5743 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5743u; recomp_jump(c, 0x4a5745u); return;
}

void fn_004a5745(X86 *RECOMP_CTX c) {
    {   /* 004a5745 PUSH 0x83ebd0 */
        uint32_t v_ = 0x83ebd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5745u; recomp_jump(c, 0x4a574au); return;
}

void fn_004a574a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004a574a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4a574au; recomp_jump(c, 0x4a5750u); return;
}

void fn_004a5750(X86 *RECOMP_CTX c) {
    {   /* 004a5750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5750u; recomp_jump(c, 0x4a5751u); return;
}

void fn_004a5751(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004a5751 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4a5751u; recomp_jump(c, 0x4a5758u); return;
}

void fn_004a5758(X86 *RECOMP_CTX c) {
    {   /* 004a5758 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5758u; recomp_jump(c, 0x4a575bu); return;
}

void fn_004a575b(X86 *RECOMP_CTX c) {
    {   /* 004a575b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a575bu; recomp_jump(c, 0x4a575cu); return;
}

void fn_004a575c(X86 *RECOMP_CTX c) {
    {   /* 004a575c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a575cu; recomp_jump(c, 0x4a575du); return;
}

void fn_004a575d(X86 *RECOMP_CTX c) {
    {   /* 004a575d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a575du; recomp_jump(c, 0x4a575eu); return;
}

void fn_004a575e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004a575e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4a575eu; recomp_jump(c, 0x4a5761u); return;
}

void fn_004a5761(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a5761 MOV ESI,ECX */
    c->eip = 0x4a5761u; recomp_jump(c, 0x4a5763u); return;
}

void fn_004a5763(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 004a5763 MOV dword ptr [EBP + -0x20],ESI */
    c->eip = 0x4a5763u; recomp_jump(c, 0x4a5766u); return;
}

void fn_004a5766(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 004a5766 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x4a5766u; recomp_jump(c, 0x4a5769u); return;
}

void fn_004a5769(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004a5769 MOV EAX,dword ptr [EDI] */
    c->eip = 0x4a5769u; recomp_jump(c, 0x4a576bu); return;
}

void fn_004a576b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 004a576b MOV dword ptr [EBP + -0x78],EAX */
    c->eip = 0x4a576bu; recomp_jump(c, 0x4a576eu); return;
}

void fn_004a576e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 004a576e LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a576eu; recomp_jump(c, 0x4a5771u); return;
}

void fn_004a5771(X86 *RECOMP_CTX c) {
    {   /* 004a5771 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5771u; recomp_jump(c, 0x4a5772u); return;
}

void fn_004a5772(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004a5772 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x4a5772u; recomp_jump(c, 0x4a5775u); return;
}

void fn_004a5775(X86 *RECOMP_CTX c) {
    {   /* 004a5775 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a577bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5775u; recomp_jump(c, 0x4a577bu); return;
}

void fn_004a577b(X86 *RECOMP_CTX c) {
    {   /* 004a577b ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    c->eip = 0x4a577bu; recomp_jump(c, 0x4a577eu); return;
}

void fn_004a577e(X86 *RECOMP_CTX c) {
    {   /* 004a577e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a577eu; recomp_jump(c, 0x4a577fu); return;
}

void fn_004a577f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004a577f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4a577fu; recomp_jump(c, 0x4a5782u); return;
}

void fn_004a5782(X86 *RECOMP_CTX c) {
    {   /* 004a5782 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5788u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5782u; recomp_jump(c, 0x4a5788u); return;
}

void fn_004a5788(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 004a5788 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a5788u; recomp_jump(c, 0x4a578bu); return;
}

void fn_004a578b(X86 *RECOMP_CTX c) {
    {   /* 004a578b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a578bu; recomp_jump(c, 0x4a578du); return;
}

void fn_004a578d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a578du; recomp_jump(c, 0x4a5793u); return; }  /* 004a578d JNE 0x4a5793 */
    c->eip = 0x4a578du; recomp_jump(c, 0x4a578fu); return;
}

void fn_004a578f(X86 *RECOMP_CTX c) {
    {   /* 004a578f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a578fu; recomp_jump(c, 0x4a5791u); return;
}

void fn_004a5791(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5791u; recomp_jump(c, 0x4a57abu); return;  /* 004a5791 JMP 0x4a57ab */
}

void fn_004a5793(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 004a5793 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x4a5793u; recomp_jump(c, 0x4a5796u); return;
}

void fn_004a5796(X86 *RECOMP_CTX c) {
    {   /* 004a5796 SUB ECX,EBX */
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
    c->eip = 0x4a5796u; recomp_jump(c, 0x4a5798u); return;
}

void fn_004a5798(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a5798 MOV EAX,0x88888889 */
    c->eip = 0x4a5798u; recomp_jump(c, 0x4a579du); return;
}

void fn_004a579d(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 004a579d IMUL ECX */
    c->eip = 0x4a579du; recomp_jump(c, 0x4a579fu); return;
}

void fn_004a579f(X86 *RECOMP_CTX c) {
    {   /* 004a579f ADD EDX,ECX */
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
    c->eip = 0x4a579fu; recomp_jump(c, 0x4a57a1u); return;
}

void fn_004a57a1(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a57a1 SAR EDX,0x5 */
    c->eip = 0x4a57a1u; recomp_jump(c, 0x4a57a4u); return;
}

void fn_004a57a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 004a57a4 MOV ECX,EDX */
    c->eip = 0x4a57a4u; recomp_jump(c, 0x4a57a6u); return;
}

void fn_004a57a6(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1fu);  /* 004a57a6 SHR ECX,0x1f */
    c->eip = 0x4a57a6u; recomp_jump(c, 0x4a57a9u); return;
}

void fn_004a57a9(X86 *RECOMP_CTX c) {
    {   /* 004a57a9 ADD ECX,EDX */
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
    c->eip = 0x4a57a9u; recomp_jump(c, 0x4a57abu); return;
}

void fn_004a57ab(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004a57ab MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x4a57abu; recomp_jump(c, 0x4a57aeu); return;
}

void fn_004a57ae(X86 *RECOMP_CTX c) {
    {   /* 004a57ae TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a57aeu; recomp_jump(c, 0x4a57b0u); return;
}

void fn_004a57b0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a57b0u; recomp_jump(c, 0x4a5a45u); return; }  /* 004a57b0 JE 0x4a5a45 */
    c->eip = 0x4a57b0u; recomp_jump(c, 0x4a57b6u); return;
}

void fn_004a57b6(X86 *RECOMP_CTX c) {
    {   /* 004a57b6 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a57b6u; recomp_jump(c, 0x4a57b8u); return;
}

void fn_004a57b8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a57b8u; recomp_jump(c, 0x4a57beu); return; }  /* 004a57b8 JNE 0x4a57be */
    c->eip = 0x4a57b8u; recomp_jump(c, 0x4a57bau); return;
}

void fn_004a57ba(X86 *RECOMP_CTX c) {
    {   /* 004a57ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a57bau; recomp_jump(c, 0x4a57bcu); return;
}

void fn_004a57bc(X86 *RECOMP_CTX c) {
    c->eip = 0x4a57bcu; recomp_jump(c, 0x4a57d7u); return;  /* 004a57bc JMP 0x4a57d7 */
}

void fn_004a57be(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 004a57be MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a57beu; recomp_jump(c, 0x4a57c1u); return;
}

void fn_004a57c1(X86 *RECOMP_CTX c) {
    {   /* 004a57c1 SUB EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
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
    c->eip = 0x4a57c1u; recomp_jump(c, 0x4a57c4u); return;
}

void fn_004a57c4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a57c4 MOV EAX,0x88888889 */
    c->eip = 0x4a57c4u; recomp_jump(c, 0x4a57c9u); return;
}

void fn_004a57c9(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[3]));  /* 004a57c9 IMUL EBX */
    c->eip = 0x4a57c9u; recomp_jump(c, 0x4a57cbu); return;
}

void fn_004a57cb(X86 *RECOMP_CTX c) {
    {   /* 004a57cb ADD EDX,EBX */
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
    c->eip = 0x4a57cbu; recomp_jump(c, 0x4a57cdu); return;
}

void fn_004a57cd(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a57cd SAR EDX,0x5 */
    c->eip = 0x4a57cdu; recomp_jump(c, 0x4a57d0u); return;
}

void fn_004a57d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004a57d0 MOV EAX,EDX */
    c->eip = 0x4a57d0u; recomp_jump(c, 0x4a57d2u); return;
}

void fn_004a57d2(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 004a57d2 SHR EAX,0x1f */
    c->eip = 0x4a57d2u; recomp_jump(c, 0x4a57d5u); return;
}

void fn_004a57d5(X86 *RECOMP_CTX c) {
    {   /* 004a57d5 ADD EAX,EDX */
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
    c->eip = 0x4a57d5u; recomp_jump(c, 0x4a57d7u); return;
}

void fn_004a57d7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4444444u;  /* 004a57d7 MOV EDX,0x4444444 */
    c->eip = 0x4a57d7u; recomp_jump(c, 0x4a57dcu); return;
}

void fn_004a57dc(X86 *RECOMP_CTX c) {
    {   /* 004a57dc SUB EDX,EAX */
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
    c->eip = 0x4a57dcu; recomp_jump(c, 0x4a57deu); return;
}

void fn_004a57de(X86 *RECOMP_CTX c) {
    {   /* 004a57de CMP EDX,EDI */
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
    c->eip = 0x4a57deu; recomp_jump(c, 0x4a57e0u); return;
}

void fn_004a57e0(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4a57e0u; recomp_jump(c, 0x4a57e9u); return; }  /* 004a57e0 JAE 0x4a57e9 */
    c->eip = 0x4a57e0u; recomp_jump(c, 0x4a57e2u); return;
}

void fn_004a57e2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004a57e2 MOV ECX,ESI */
    c->eip = 0x4a57e2u; recomp_jump(c, 0x4a57e4u); return;
}

void fn_004a57e4(X86 *RECOMP_CTX c) {
    {   /* 004a57e4 CALL 0x44d780 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a57e9u);
        recomp_call(c, 0x44d780u);
    }
    c->eip = 0x4a57e4u; recomp_jump(c, 0x4a57e9u); return;
}

void fn_004a57e9(X86 *RECOMP_CTX c) {
    {   /* 004a57e9 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    c->eip = 0x4a57e9u; recomp_jump(c, 0x4a57edu); return;
}

void fn_004a57ed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a57edu; recomp_jump(c, 0x4a57f3u); return; }  /* 004a57ed JNE 0x4a57f3 */
    c->eip = 0x4a57edu; recomp_jump(c, 0x4a57efu); return;
}

void fn_004a57ef(X86 *RECOMP_CTX c) {
    {   /* 004a57ef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a57efu; recomp_jump(c, 0x4a57f1u); return;
}

void fn_004a57f1(X86 *RECOMP_CTX c) {
    c->eip = 0x4a57f1u; recomp_jump(c, 0x4a580cu); return;  /* 004a57f1 JMP 0x4a580c */
}

void fn_004a57f3(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 004a57f3 MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a57f3u; recomp_jump(c, 0x4a57f6u); return;
}

void fn_004a57f6(X86 *RECOMP_CTX c) {
    {   /* 004a57f6 SUB EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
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
    c->eip = 0x4a57f6u; recomp_jump(c, 0x4a57f9u); return;
}

void fn_004a57f9(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a57f9 MOV EAX,0x88888889 */
    c->eip = 0x4a57f9u; recomp_jump(c, 0x4a57feu); return;
}

void fn_004a57fe(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[3]));  /* 004a57fe IMUL EBX */
    c->eip = 0x4a57feu; recomp_jump(c, 0x4a5800u); return;
}

void fn_004a5800(X86 *RECOMP_CTX c) {
    {   /* 004a5800 ADD EDX,EBX */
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
    c->eip = 0x4a5800u; recomp_jump(c, 0x4a5802u); return;
}

void fn_004a5802(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a5802 SAR EDX,0x5 */
    c->eip = 0x4a5802u; recomp_jump(c, 0x4a5805u); return;
}

void fn_004a5805(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004a5805 MOV EAX,EDX */
    c->eip = 0x4a5805u; recomp_jump(c, 0x4a5807u); return;
}

void fn_004a5807(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 004a5807 SHR EAX,0x1f */
    c->eip = 0x4a5807u; recomp_jump(c, 0x4a580au); return;
}

void fn_004a580a(X86 *RECOMP_CTX c) {
    {   /* 004a580a ADD EAX,EDX */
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
    c->eip = 0x4a580au; recomp_jump(c, 0x4a580cu); return;
}

void fn_004a580c(X86 *RECOMP_CTX c) {
    {   /* 004a580c ADD EAX,EDI */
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
    c->eip = 0x4a580cu; recomp_jump(c, 0x4a580eu); return;
}

void fn_004a580e(X86 *RECOMP_CTX c) {
    {   /* 004a580e CMP ECX,EAX */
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
    c->eip = 0x4a580eu; recomp_jump(c, 0x4a5810u); return;
}

void fn_004a5810(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4a5810u; recomp_jump(c, 0x4a5940u); return; }  /* 004a5810 JAE 0x4a5940 */
    c->eip = 0x4a5810u; recomp_jump(c, 0x4a5816u); return;
}

void fn_004a5816(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004a5816 MOV EAX,ECX */
    c->eip = 0x4a5816u; recomp_jump(c, 0x4a5818u); return;
}

void fn_004a5818(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004a5818 SHR EAX,0x1 */
    c->eip = 0x4a5818u; recomp_jump(c, 0x4a581au); return;
}

void fn_004a581a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4444444u;  /* 004a581a MOV EDX,0x4444444 */
    c->eip = 0x4a581au; recomp_jump(c, 0x4a581fu); return;
}

void fn_004a581f(X86 *RECOMP_CTX c) {
    {   /* 004a581f SUB EDX,EAX */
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
    c->eip = 0x4a581fu; recomp_jump(c, 0x4a5821u); return;
}

void fn_004a5821(X86 *RECOMP_CTX c) {
    {   /* 004a5821 CMP EDX,ECX */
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
    c->eip = 0x4a5821u; recomp_jump(c, 0x4a5823u); return;
}

void fn_004a5823(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4a5823u; recomp_jump(c, 0x4a5829u); return; }  /* 004a5823 JAE 0x4a5829 */
    c->eip = 0x4a5823u; recomp_jump(c, 0x4a5825u); return;
}

void fn_004a5825(X86 *RECOMP_CTX c) {
    {   /* 004a5825 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5825u; recomp_jump(c, 0x4a5827u); return;
}

void fn_004a5827(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5827u; recomp_jump(c, 0x4a582bu); return;  /* 004a5827 JMP 0x4a582b */
}

void fn_004a5829(X86 *RECOMP_CTX c) {
    {   /* 004a5829 ADD ECX,EAX */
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
    c->eip = 0x4a5829u; recomp_jump(c, 0x4a582bu); return;
}

void fn_004a582b(X86 *RECOMP_CTX c) {
    {   /* 004a582b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    c->eip = 0x4a582bu; recomp_jump(c, 0x4a582fu); return;
}

void fn_004a582f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a582fu; recomp_jump(c, 0x4a5835u); return; }  /* 004a582f JNE 0x4a5835 */
    c->eip = 0x4a582fu; recomp_jump(c, 0x4a5831u); return;
}

void fn_004a5831(X86 *RECOMP_CTX c) {
    {   /* 004a5831 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5831u; recomp_jump(c, 0x4a5833u); return;
}

void fn_004a5833(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5833u; recomp_jump(c, 0x4a584eu); return;  /* 004a5833 JMP 0x4a584e */
}

void fn_004a5835(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 004a5835 MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a5835u; recomp_jump(c, 0x4a5838u); return;
}

void fn_004a5838(X86 *RECOMP_CTX c) {
    {   /* 004a5838 SUB EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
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
    c->eip = 0x4a5838u; recomp_jump(c, 0x4a583bu); return;
}

void fn_004a583b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a583b MOV EAX,0x88888889 */
    c->eip = 0x4a583bu; recomp_jump(c, 0x4a5840u); return;
}

void fn_004a5840(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[3]));  /* 004a5840 IMUL EBX */
    c->eip = 0x4a5840u; recomp_jump(c, 0x4a5842u); return;
}

void fn_004a5842(X86 *RECOMP_CTX c) {
    {   /* 004a5842 ADD EDX,EBX */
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
    c->eip = 0x4a5842u; recomp_jump(c, 0x4a5844u); return;
}

void fn_004a5844(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a5844 SAR EDX,0x5 */
    c->eip = 0x4a5844u; recomp_jump(c, 0x4a5847u); return;
}

void fn_004a5847(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004a5847 MOV EAX,EDX */
    c->eip = 0x4a5847u; recomp_jump(c, 0x4a5849u); return;
}

void fn_004a5849(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 004a5849 SHR EAX,0x1f */
    c->eip = 0x4a5849u; recomp_jump(c, 0x4a584cu); return;
}

void fn_004a584c(X86 *RECOMP_CTX c) {
    {   /* 004a584c ADD EAX,EDX */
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
    c->eip = 0x4a584cu; recomp_jump(c, 0x4a584eu); return;
}

void fn_004a584e(X86 *RECOMP_CTX c) {
    {   /* 004a584e ADD EAX,EDI */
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
    c->eip = 0x4a584eu; recomp_jump(c, 0x4a5850u); return;
}

void fn_004a5850(X86 *RECOMP_CTX c) {
    {   /* 004a5850 CMP ECX,EAX */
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
    c->eip = 0x4a5850u; recomp_jump(c, 0x4a5852u); return;
}

void fn_004a5852(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4a5852u; recomp_jump(c, 0x4a585fu); return; }  /* 004a5852 JAE 0x4a585f */
    c->eip = 0x4a5852u; recomp_jump(c, 0x4a5854u); return;
}

void fn_004a5854(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004a5854 MOV ECX,ESI */
    c->eip = 0x4a5854u; recomp_jump(c, 0x4a5856u); return;
}

void fn_004a5856(X86 *RECOMP_CTX c) {
    {   /* 004a5856 CALL 0x4a4cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a585bu);
        recomp_call(c, 0x4a4cd0u);
    }
    c->eip = 0x4a5856u; recomp_jump(c, 0x4a585bu); return;
}

void fn_004a585b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004a585b MOV ECX,EAX */
    c->eip = 0x4a585bu; recomp_jump(c, 0x4a585du); return;
}

void fn_004a585d(X86 *RECOMP_CTX c) {
    {   /* 004a585d ADD ECX,EDI */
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
    c->eip = 0x4a585du; recomp_jump(c, 0x4a585fu); return;
}

void fn_004a585f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004a585f MOV EAX,ECX */
    c->eip = 0x4a585fu; recomp_jump(c, 0x4a5861u); return;
}

void fn_004a5861(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004a5861 SHL EAX,0x4 */
    c->eip = 0x4a5861u; recomp_jump(c, 0x4a5864u); return;
}

void fn_004a5864(X86 *RECOMP_CTX c) {
    {   /* 004a5864 SUB EAX,ECX */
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
    c->eip = 0x4a5864u; recomp_jump(c, 0x4a5866u); return;
}

void fn_004a5866(X86 *RECOMP_CTX c) {
    {   /* 004a5866 ADD EAX,EAX */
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
    c->eip = 0x4a5866u; recomp_jump(c, 0x4a5868u); return;
}

void fn_004a5868(X86 *RECOMP_CTX c) {
    {   /* 004a5868 ADD EAX,EAX */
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
    c->eip = 0x4a5868u; recomp_jump(c, 0x4a586au); return;
}

void fn_004a586a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004a586a MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x4a586au; recomp_jump(c, 0x4a586du); return;
}

void fn_004a586d(X86 *RECOMP_CTX c) {
    {   /* 004a586d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a586du; recomp_jump(c, 0x4a586eu); return;
}

void fn_004a586e(X86 *RECOMP_CTX c) {
    {   /* 004a586e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5873u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4a586eu; recomp_jump(c, 0x4a5873u); return;
}

void fn_004a5873(X86 *RECOMP_CTX c) {
    {   /* 004a5873 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5873u; recomp_jump(c, 0x4a5876u); return;
}

void fn_004a5876(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004a5876 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x4a5876u; recomp_jump(c, 0x4a5879u); return;
}

void fn_004a5879(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004a5879 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x4a5879u; recomp_jump(c, 0x4a587cu); return;
}

void fn_004a587c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004a587c MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4a587cu; recomp_jump(c, 0x4a5883u); return;
}

void fn_004a5883(X86 *RECOMP_CTX c) {
    {   /* 004a5883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5883u; recomp_jump(c, 0x4a5884u); return;
}

void fn_004a5884(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004a5884 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5884u; recomp_jump(c, 0x4a5887u); return;
}

void fn_004a5887(X86 *RECOMP_CTX c) {
    {   /* 004a5887 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5887u; recomp_jump(c, 0x4a5888u); return;
}

void fn_004a5888(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004a5888 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a5888u; recomp_jump(c, 0x4a588bu); return;
}

void fn_004a588b(X86 *RECOMP_CTX c) {
    {   /* 004a588b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a588bu; recomp_jump(c, 0x4a588cu); return;
}

void fn_004a588c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004a588c MOV ECX,ESI */
    c->eip = 0x4a588cu; recomp_jump(c, 0x4a588eu); return;
}

void fn_004a588e(X86 *RECOMP_CTX c) {
    {   /* 004a588e CALL 0x4a56d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5893u);
        recomp_call(c, 0x4a56d0u);
    }
    c->eip = 0x4a588eu; recomp_jump(c, 0x4a5893u); return;
}

void fn_004a5893(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004a5893 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x4a5893u; recomp_jump(c, 0x4a5896u); return;
}

void fn_004a5896(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004a5896 LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x4a5896u; recomp_jump(c, 0x4a5899u); return;
}

void fn_004a5899(X86 *RECOMP_CTX c) {
    {   /* 004a5899 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5899u; recomp_jump(c, 0x4a589au); return;
}

void fn_004a589a(X86 *RECOMP_CTX c) {
    {   /* 004a589a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a589au; recomp_jump(c, 0x4a589bu); return;
}

void fn_004a589b(X86 *RECOMP_CTX c) {
    {   /* 004a589b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a589bu; recomp_jump(c, 0x4a589cu); return;
}

void fn_004a589c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004a589c MOV ECX,ESI */
    c->eip = 0x4a589cu; recomp_jump(c, 0x4a589eu); return;
}

void fn_004a589e(X86 *RECOMP_CTX c) {
    {   /* 004a589e CALL 0x4a56f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a58a3u);
        recomp_call(c, 0x4a56f0u);
    }
    c->eip = 0x4a589eu; recomp_jump(c, 0x4a58a3u); return;
}

void fn_004a58a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004a58a3 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x4a58a3u; recomp_jump(c, 0x4a58a6u); return;
}

void fn_004a58a6(X86 *RECOMP_CTX c) {
    {   /* 004a58a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a58a6u; recomp_jump(c, 0x4a58a7u); return;
}

void fn_004a58a7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 004a58a7 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a58a7u; recomp_jump(c, 0x4a58aau); return;
}

void fn_004a58aa(X86 *RECOMP_CTX c) {
    {   /* 004a58aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a58aau; recomp_jump(c, 0x4a58abu); return;
}

void fn_004a58ab(X86 *RECOMP_CTX c) {
    {   /* 004a58ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a58abu; recomp_jump(c, 0x4a58acu); return;
}

void fn_004a58ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004a58ac MOV ECX,ESI */
    c->eip = 0x4a58acu; recomp_jump(c, 0x4a58aeu); return;
}

void fn_004a58ae(X86 *RECOMP_CTX c) {
    {   /* 004a58ae CALL 0x4a56d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a58b3u);
        recomp_call(c, 0x4a56d0u);
    }
    c->eip = 0x4a58aeu; recomp_jump(c, 0x4a58b3u); return;
}

void fn_004a58b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004a58b3 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4a58b3u; recomp_jump(c, 0x4a58bau); return;
}

void fn_004a58ba(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 004a58ba MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a58bau; recomp_jump(c, 0x4a58bdu); return;
}

void fn_004a58bd(X86 *RECOMP_CTX c) {
    {   /* 004a58bd TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a58bdu; recomp_jump(c, 0x4a58bfu); return;
}

void fn_004a58bf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a58bfu; recomp_jump(c, 0x4a58c5u); return; }  /* 004a58bf JNE 0x4a58c5 */
    c->eip = 0x4a58bfu; recomp_jump(c, 0x4a58c1u); return;
}

void fn_004a58c1(X86 *RECOMP_CTX c) {
    {   /* 004a58c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a58c1u; recomp_jump(c, 0x4a58c3u); return;
}

void fn_004a58c3(X86 *RECOMP_CTX c) {
    c->eip = 0x4a58c3u; recomp_jump(c, 0x4a58ddu); return;  /* 004a58c3 JMP 0x4a58dd */
}

void fn_004a58c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004a58c5 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a58c5u; recomp_jump(c, 0x4a58c8u); return;
}

void fn_004a58c8(X86 *RECOMP_CTX c) {
    {   /* 004a58c8 SUB ECX,EBX */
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
    c->eip = 0x4a58c8u; recomp_jump(c, 0x4a58cau); return;
}

void fn_004a58ca(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a58ca MOV EAX,0x88888889 */
    c->eip = 0x4a58cau; recomp_jump(c, 0x4a58cfu); return;
}

void fn_004a58cf(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 004a58cf IMUL ECX */
    c->eip = 0x4a58cfu; recomp_jump(c, 0x4a58d1u); return;
}

void fn_004a58d1(X86 *RECOMP_CTX c) {
    {   /* 004a58d1 ADD EDX,ECX */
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
    c->eip = 0x4a58d1u; recomp_jump(c, 0x4a58d3u); return;
}

void fn_004a58d3(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a58d3 SAR EDX,0x5 */
    c->eip = 0x4a58d3u; recomp_jump(c, 0x4a58d6u); return;
}

void fn_004a58d6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004a58d6 MOV EAX,EDX */
    c->eip = 0x4a58d6u; recomp_jump(c, 0x4a58d8u); return;
}

void fn_004a58d8(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 004a58d8 SHR EAX,0x1f */
    c->eip = 0x4a58d8u; recomp_jump(c, 0x4a58dbu); return;
}

void fn_004a58db(X86 *RECOMP_CTX c) {
    {   /* 004a58db ADD EAX,EDX */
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
    c->eip = 0x4a58dbu; recomp_jump(c, 0x4a58ddu); return;
}

void fn_004a58dd(X86 *RECOMP_CTX c) {
    {   /* 004a58dd ADD EDI,EAX */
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
    c->eip = 0x4a58ddu; recomp_jump(c, 0x4a58dfu); return;
}

void fn_004a58df(X86 *RECOMP_CTX c) {
    {   /* 004a58df TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a58dfu; recomp_jump(c, 0x4a58e1u); return;
}

void fn_004a58e1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a58e1u; recomp_jump(c, 0x4a58feu); return; }  /* 004a58e1 JE 0x4a58fe */
    c->eip = 0x4a58e1u; recomp_jump(c, 0x4a58e3u); return;
}

void fn_004a58e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 004a58e3 MOV EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x4a58e3u; recomp_jump(c, 0x4a58e6u); return;
}

void fn_004a58e6(X86 *RECOMP_CTX c) {
    {   /* 004a58e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a58e6u; recomp_jump(c, 0x4a58e7u); return;
}

void fn_004a58e7(X86 *RECOMP_CTX c) {
    {   /* 004a58e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a58e7u; recomp_jump(c, 0x4a58e8u); return;
}

void fn_004a58e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 004a58e8 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a58e8u; recomp_jump(c, 0x4a58ebu); return;
}

void fn_004a58eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a58eb MOV ECX,EBX */
    c->eip = 0x4a58ebu; recomp_jump(c, 0x4a58edu); return;
}

void fn_004a58ed(X86 *RECOMP_CTX c) {
    {   /* 004a58ed CALL 0x4a5480 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a58f2u);
        recomp_call(c, 0x4a5480u);
    }
    c->eip = 0x4a58edu; recomp_jump(c, 0x4a58f2u); return;
}

void fn_004a58f2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004a58f2 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4a58f2u; recomp_jump(c, 0x4a58f5u); return;
}

void fn_004a58f5(X86 *RECOMP_CTX c) {
    {   /* 004a58f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a58f5u; recomp_jump(c, 0x4a58f6u); return;
}

void fn_004a58f6(X86 *RECOMP_CTX c) {
    {   /* 004a58f6 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a58fbu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x4a58f6u; recomp_jump(c, 0x4a58fbu); return;
}

void fn_004a58fb(X86 *RECOMP_CTX c) {
    {   /* 004a58fb ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a58fbu; recomp_jump(c, 0x4a58feu); return;
}

void fn_004a58fe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 004a58fe MOV EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x4a58feu; recomp_jump(c, 0x4a5901u); return;
}

void fn_004a5901(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004a5901 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5901u; recomp_jump(c, 0x4a5904u); return;
}

void fn_004a5904(X86 *RECOMP_CTX c) {
    {   /* 004a5904 ADD EDX,EAX */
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
    c->eip = 0x4a5904u; recomp_jump(c, 0x4a5906u); return;
}

void fn_004a5906(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 004a5906 MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x4a5906u; recomp_jump(c, 0x4a5909u); return;
}

void fn_004a5909(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a5909 MOV ECX,EDI */
    c->eip = 0x4a5909u; recomp_jump(c, 0x4a590bu); return;
}

void fn_004a590b(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 004a590b SHL ECX,0x4 */
    c->eip = 0x4a590bu; recomp_jump(c, 0x4a590eu); return;
}

void fn_004a590e(X86 *RECOMP_CTX c) {
    {   /* 004a590e SUB ECX,EDI */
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
    c->eip = 0x4a590eu; recomp_jump(c, 0x4a5910u); return;
}

void fn_004a5910(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[1] * 4u);  /* 004a5910 LEA EDX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x4a5910u; recomp_jump(c, 0x4a5913u); return;
}

void fn_004a5913(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 004a5913 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x4a5913u; recomp_jump(c, 0x4a5916u); return;
}

void fn_004a5916(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004a5916 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x4a5916u; recomp_jump(c, 0x4a5919u); return;
}

void fn_004a5919(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5919u; recomp_jump(c, 0x4a5a45u); return;  /* 004a5919 JMP 0x4a5a45 */
}

void fn_004a5940(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004a5940 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a5940u; recomp_jump(c, 0x4a5943u); return;
}

void fn_004a5943(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 004a5943 MOV dword ptr [EBP + -0x2c],ECX */
    c->eip = 0x4a5943u; recomp_jump(c, 0x4a5946u); return;
}

void fn_004a5946(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 004a5946 MOV EDX,ECX */
    c->eip = 0x4a5946u; recomp_jump(c, 0x4a5948u); return;
}

void fn_004a5948(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004a5948 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5948u; recomp_jump(c, 0x4a594bu); return;
}

void fn_004a594b(X86 *RECOMP_CTX c) {
    {   /* 004a594b SUB EDX,EBX */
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
    c->eip = 0x4a594bu; recomp_jump(c, 0x4a594du); return;
}

void fn_004a594d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 004a594d MOV dword ptr [EBP + -0x28],EDX */
    c->eip = 0x4a594du; recomp_jump(c, 0x4a5950u); return;
}

void fn_004a5950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a5950 MOV EAX,0x88888889 */
    c->eip = 0x4a5950u; recomp_jump(c, 0x4a5955u); return;
}

void fn_004a5955(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 004a5955 IMUL EDX */
    c->eip = 0x4a5955u; recomp_jump(c, 0x4a5957u); return;
}

void fn_004a5957(X86 *RECOMP_CTX c) {
    {   /* 004a5957 ADD EDX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    c->eip = 0x4a5957u; recomp_jump(c, 0x4a595au); return;
}

void fn_004a595a(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a595a SAR EDX,0x5 */
    c->eip = 0x4a595au; recomp_jump(c, 0x4a595du); return;
}

void fn_004a595d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004a595d MOV EAX,EDX */
    c->eip = 0x4a595du; recomp_jump(c, 0x4a595fu); return;
}

void fn_004a595f(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 004a595f SHR EAX,0x1f */
    c->eip = 0x4a595fu; recomp_jump(c, 0x4a5962u); return;
}

void fn_004a5962(X86 *RECOMP_CTX c) {
    {   /* 004a5962 ADD EAX,EDX */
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
    c->eip = 0x4a5962u; recomp_jump(c, 0x4a5964u); return;
}

void fn_004a5964(X86 *RECOMP_CTX c) {
    {   /* 004a5964 CMP EAX,EDI */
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
    c->eip = 0x4a5964u; recomp_jump(c, 0x4a5966u); return;
}

void fn_004a5966(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004a5966 MOV EAX,EDI */
    c->eip = 0x4a5966u; recomp_jump(c, 0x4a5968u); return;
}

void fn_004a5968(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4a5968u; recomp_jump(c, 0x4a5a01u); return; }  /* 004a5968 JAE 0x4a5a01 */
    c->eip = 0x4a5968u; recomp_jump(c, 0x4a596eu); return;
}

void fn_004a596e(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004a596e SHL EAX,0x4 */
    c->eip = 0x4a596eu; recomp_jump(c, 0x4a5971u); return;
}

void fn_004a5971(X86 *RECOMP_CTX c) {
    {   /* 004a5971 SUB EAX,EDI */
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
    c->eip = 0x4a5971u; recomp_jump(c, 0x4a5973u); return;
}

void fn_004a5973(X86 *RECOMP_CTX c) {
    {   /* 004a5973 ADD EAX,EAX */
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
    c->eip = 0x4a5973u; recomp_jump(c, 0x4a5975u); return;
}

void fn_004a5975(X86 *RECOMP_CTX c) {
    {   /* 004a5975 ADD EAX,EAX */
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
    c->eip = 0x4a5975u; recomp_jump(c, 0x4a5977u); return;
}

void fn_004a5977(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004a5977 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4a5977u; recomp_jump(c, 0x4a597au); return;
}

void fn_004a597a(X86 *RECOMP_CTX c) {
    {   /* 004a597a ADD EAX,EBX */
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
    c->eip = 0x4a597au; recomp_jump(c, 0x4a597cu); return;
}

void fn_004a597c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 004a597c MOV EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x4a597cu; recomp_jump(c, 0x4a597fu); return;
}

void fn_004a597f(X86 *RECOMP_CTX c) {
    {   /* 004a597f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a597fu; recomp_jump(c, 0x4a5980u); return;
}

void fn_004a5980(X86 *RECOMP_CTX c) {
    {   /* 004a5980 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5980u; recomp_jump(c, 0x4a5981u); return;
}

void fn_004a5981(X86 *RECOMP_CTX c) {
    {   /* 004a5981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5981u; recomp_jump(c, 0x4a5982u); return;
}

void fn_004a5982(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 004a5982 MOV EDX,ECX */
    c->eip = 0x4a5982u; recomp_jump(c, 0x4a5984u); return;
}

void fn_004a5984(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a5984 MOV ECX,EBX */
    c->eip = 0x4a5984u; recomp_jump(c, 0x4a5986u); return;
}

void fn_004a5986(X86 *RECOMP_CTX c) {
    {   /* 004a5986 CALL 0x4a5340 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a598bu);
        recomp_call(c, 0x4a5340u);
    }
    c->eip = 0x4a5986u; recomp_jump(c, 0x4a598bu); return;
}

void fn_004a598b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004a598b MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x4a598bu; recomp_jump(c, 0x4a5992u); return;
}

void fn_004a5992(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004a5992 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a5992u; recomp_jump(c, 0x4a5995u); return;
}

void fn_004a5995(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004a5995 LEA EAX,dword ptr [EBP + -0x78] */
    c->eip = 0x4a5995u; recomp_jump(c, 0x4a5998u); return;
}

void fn_004a5998(X86 *RECOMP_CTX c) {
    {   /* 004a5998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5998u; recomp_jump(c, 0x4a5999u); return;
}

void fn_004a5999(X86 *RECOMP_CTX c) {
    {   /* 004a5999 SUB ECX,EBX */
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
    c->eip = 0x4a5999u; recomp_jump(c, 0x4a599bu); return;
}

void fn_004a599b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a599b MOV EAX,0x88888889 */
    c->eip = 0x4a599bu; recomp_jump(c, 0x4a59a0u); return;
}

void fn_004a59a0(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 004a59a0 IMUL ECX */
    c->eip = 0x4a59a0u; recomp_jump(c, 0x4a59a2u); return;
}

void fn_004a59a2(X86 *RECOMP_CTX c) {
    {   /* 004a59a2 ADD EDX,ECX */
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
    c->eip = 0x4a59a2u; recomp_jump(c, 0x4a59a4u); return;
}

void fn_004a59a4(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a59a4 SAR EDX,0x5 */
    c->eip = 0x4a59a4u; recomp_jump(c, 0x4a59a7u); return;
}

void fn_004a59a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 004a59a7 MOV ECX,EDX */
    c->eip = 0x4a59a7u; recomp_jump(c, 0x4a59a9u); return;
}

void fn_004a59a9(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1fu);  /* 004a59a9 SHR ECX,0x1f */
    c->eip = 0x4a59a9u; recomp_jump(c, 0x4a59acu); return;
}

void fn_004a59ac(X86 *RECOMP_CTX c) {
    {   /* 004a59ac ADD ECX,EDX */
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
    c->eip = 0x4a59acu; recomp_jump(c, 0x4a59aeu); return;
}

void fn_004a59ae(X86 *RECOMP_CTX c) {
    {   /* 004a59ae SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    c->eip = 0x4a59aeu; recomp_jump(c, 0x4a59b0u); return;
}

void fn_004a59b0(X86 *RECOMP_CTX c) {
    {   /* 004a59b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a59b0u; recomp_jump(c, 0x4a59b1u); return;
}

void fn_004a59b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004a59b1 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x4a59b1u; recomp_jump(c, 0x4a59b4u); return;
}

void fn_004a59b4(X86 *RECOMP_CTX c) {
    {   /* 004a59b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a59b4u; recomp_jump(c, 0x4a59b5u); return;
}

void fn_004a59b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004a59b5 MOV ECX,ESI */
    c->eip = 0x4a59b5u; recomp_jump(c, 0x4a59b7u); return;
}

void fn_004a59b7(X86 *RECOMP_CTX c) {
    {   /* 004a59b7 CALL 0x4a56f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a59bcu);
        recomp_call(c, 0x4a56f0u);
    }
    c->eip = 0x4a59b7u; recomp_jump(c, 0x4a59bcu); return;
}

void fn_004a59bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004a59bc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4a59bcu; recomp_jump(c, 0x4a59c3u); return;
}

void fn_004a59c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004a59c3 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x4a59c3u; recomp_jump(c, 0x4a59c6u); return;
}

void fn_004a59c6(X86 *RECOMP_CTX c) {
    {   /* 004a59c6 ADD dword ptr [ESI + 0x8],EAX */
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
    c->eip = 0x4a59c6u; recomp_jump(c, 0x4a59c9u); return;
}

void fn_004a59c9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 004a59c9 MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x4a59c9u; recomp_jump(c, 0x4a59ccu); return;
}

void fn_004a59cc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff88u);  /* 004a59cc LEA EDX,dword ptr [EBP + -0x78] */
    c->eip = 0x4a59ccu; recomp_jump(c, 0x4a59cfu); return;
}

void fn_004a59cf(X86 *RECOMP_CTX c) {
    {   /* 004a59cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a59cfu; recomp_jump(c, 0x4a59d0u); return;
}

void fn_004a59d0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 004a59d0 MOV EDX,ESI */
    c->eip = 0x4a59d0u; recomp_jump(c, 0x4a59d2u); return;
}

void fn_004a59d2(X86 *RECOMP_CTX c) {
    {   /* 004a59d2 SUB EDX,EAX */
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
    c->eip = 0x4a59d2u; recomp_jump(c, 0x4a59d4u); return;
}

void fn_004a59d4(X86 *RECOMP_CTX c) {
    c->eip = 0x4a59d4u; recomp_jump(c, 0x4a5a3eu); return;  /* 004a59d4 JMP 0x4a5a3e */
}

void fn_004a5a01(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004a5a01 SHL EAX,0x4 */
    c->eip = 0x4a5a01u; recomp_jump(c, 0x4a5a04u); return;
}

void fn_004a5a04(X86 *RECOMP_CTX c) {
    {   /* 004a5a04 SUB EAX,EDI */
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
    c->eip = 0x4a5a04u; recomp_jump(c, 0x4a5a06u); return;
}

void fn_004a5a06(X86 *RECOMP_CTX c) {
    {   /* 004a5a06 ADD EAX,EAX */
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
    c->eip = 0x4a5a06u; recomp_jump(c, 0x4a5a08u); return;
}

void fn_004a5a08(X86 *RECOMP_CTX c) {
    {   /* 004a5a08 ADD EAX,EAX */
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
    c->eip = 0x4a5a08u; recomp_jump(c, 0x4a5a0au); return;
}

void fn_004a5a0a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004a5a0a MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4a5a0au; recomp_jump(c, 0x4a5a0du); return;
}

void fn_004a5a0d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004a5a0d MOV EDI,ECX */
    c->eip = 0x4a5a0du; recomp_jump(c, 0x4a5a0fu); return;
}

void fn_004a5a0f(X86 *RECOMP_CTX c) {
    {   /* 004a5a0f SUB EDI,EAX */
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
    c->eip = 0x4a5a0fu; recomp_jump(c, 0x4a5a11u); return;
}

void fn_004a5a11(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 004a5a11 MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x4a5a11u; recomp_jump(c, 0x4a5a14u); return;
}

void fn_004a5a14(X86 *RECOMP_CTX c) {
    {   /* 004a5a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5a14u; recomp_jump(c, 0x4a5a15u); return;
}

void fn_004a5a15(X86 *RECOMP_CTX c) {
    {   /* 004a5a15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5a15u; recomp_jump(c, 0x4a5a16u); return;
}

void fn_004a5a16(X86 *RECOMP_CTX c) {
    {   /* 004a5a16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5a16u; recomp_jump(c, 0x4a5a17u); return;
}

void fn_004a5a17(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 004a5a17 MOV EDX,ECX */
    c->eip = 0x4a5a17u; recomp_jump(c, 0x4a5a19u); return;
}

void fn_004a5a19(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a5a19 MOV ECX,EDI */
    c->eip = 0x4a5a19u; recomp_jump(c, 0x4a5a1bu); return;
}

void fn_004a5a1b(X86 *RECOMP_CTX c) {
    {   /* 004a5a1b CALL 0x4a5340 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5a20u);
        recomp_call(c, 0x4a5340u);
    }
    c->eip = 0x4a5a1bu; recomp_jump(c, 0x4a5a20u); return;
}

void fn_004a5a20(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004a5a20 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x4a5a20u; recomp_jump(c, 0x4a5a23u); return;
}

void fn_004a5a23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 004a5a23 MOV ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4a5a23u; recomp_jump(c, 0x4a5a26u); return;
}

void fn_004a5a26(X86 *RECOMP_CTX c) {
    {   /* 004a5a26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5a26u; recomp_jump(c, 0x4a5a27u); return;
}

void fn_004a5a27(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 004a5a27 MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x4a5a27u; recomp_jump(c, 0x4a5a2au); return;
}

void fn_004a5a2a(X86 *RECOMP_CTX c) {
    {   /* 004a5a2a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5a2au; recomp_jump(c, 0x4a5a2bu); return;
}

void fn_004a5a2b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 004a5a2b MOV EDX,EDI */
    c->eip = 0x4a5a2bu; recomp_jump(c, 0x4a5a2du); return;
}

void fn_004a5a2d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a5a2d MOV ECX,EBX */
    c->eip = 0x4a5a2du; recomp_jump(c, 0x4a5a2fu); return;
}

void fn_004a5a2f(X86 *RECOMP_CTX c) {
    {   /* 004a5a2f CALL 0x4a4d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5a34u);
        recomp_call(c, 0x4a4d50u);
    }
    c->eip = 0x4a5a2fu; recomp_jump(c, 0x4a5a34u); return;
}

void fn_004a5a34(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004a5a34 LEA EAX,dword ptr [EBP + -0x78] */
    c->eip = 0x4a5a34u; recomp_jump(c, 0x4a5a37u); return;
}

void fn_004a5a37(X86 *RECOMP_CTX c) {
    {   /* 004a5a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5a37u; recomp_jump(c, 0x4a5a38u); return;
}

void fn_004a5a38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004a5a38 MOV ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x4a5a38u; recomp_jump(c, 0x4a5a3bu); return;
}

void fn_004a5a3b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] + c->r[3]);  /* 004a5a3b LEA EDX,dword ptr [ECX + EBX*0x1] */
    c->eip = 0x4a5a3bu; recomp_jump(c, 0x4a5a3eu); return;
}

void fn_004a5a3e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a5a3e MOV ECX,EBX */
    c->eip = 0x4a5a3eu; recomp_jump(c, 0x4a5a40u); return;
}

void fn_004a5a40(X86 *RECOMP_CTX c) {
    {   /* 004a5a40 CALL 0x4a4d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5a45u);
        recomp_call(c, 0x4a4d00u);
    }
    c->eip = 0x4a5a40u; recomp_jump(c, 0x4a5a45u); return;
}

void fn_004a5a45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004a5a45 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4a5a45u; recomp_jump(c, 0x4a5a48u); return;
}

void fn_004a5a48(X86 *RECOMP_CTX c) {
    {   /* 004a5a48 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5a4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5a48u; recomp_jump(c, 0x4a5a4eu); return;
}

void fn_004a5a4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004a5a4e LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x4a5a4eu; recomp_jump(c, 0x4a5a51u); return;
}

void fn_004a5a51(X86 *RECOMP_CTX c) {
    {   /* 004a5a51 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5a57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5a51u; recomp_jump(c, 0x4a5a57u); return;
}

void fn_004a5a57(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004a5a57 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4a5a57u; recomp_jump(c, 0x4a5a5au); return;
}

void fn_004a5a5a(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004a5a5a MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4a5a5au; recomp_jump(c, 0x4a5a61u); return;
}

void fn_004a5a61(X86 *RECOMP_CTX c) {
    {   /* 004a5a61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5a61u; recomp_jump(c, 0x4a5a62u); return;
}

void fn_004a5a62(X86 *RECOMP_CTX c) {
    {   /* 004a5a62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5a62u; recomp_jump(c, 0x4a5a63u); return;
}

void fn_004a5a63(X86 *RECOMP_CTX c) {
    {   /* 004a5a63 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5a63u; recomp_jump(c, 0x4a5a64u); return;
}

void fn_004a5a64(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a5a64 MOV ESP,EBP */
    c->eip = 0x4a5a64u; recomp_jump(c, 0x4a5a66u); return;
}

void fn_004a5a66(X86 *RECOMP_CTX c) {
    {   /* 004a5a66 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5a66u; recomp_jump(c, 0x4a5a67u); return;
}

void fn_004a5a67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004a5a67 RET 0xc */
}

void fn_004a5a70(X86 *RECOMP_CTX c) {
    {   /* 004a5a70 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5a70u; recomp_jump(c, 0x4a5a72u); return;
}

void fn_004a5a72(X86 *RECOMP_CTX c) {
    {   /* 004a5a72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5a72u; recomp_jump(c, 0x4a5a73u); return;
}

void fn_004a5a73(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a5a73 MOV ESI,ECX */
    c->eip = 0x4a5a73u; recomp_jump(c, 0x4a5a75u); return;
}

void fn_004a5a75(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a2dd8u));  /* 004a5a75 MOV dword ptr [ESI],0x8a2dd8 */
    c->eip = 0x4a5a75u; recomp_jump(c, 0x4a5a7bu); return;
}

void fn_004a5a7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004a5a7b MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4a5a7bu; recomp_jump(c, 0x4a5a82u); return;
}

void fn_004a5a82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004a5a82 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x4a5a82u; recomp_jump(c, 0x4a5a85u); return;
}

void fn_004a5a85(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004a5a85 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x4a5a85u; recomp_jump(c, 0x4a5a88u); return;
}

void fn_004a5a88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 004a5a88 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x4a5a88u; recomp_jump(c, 0x4a5a8bu); return;
}

void fn_004a5a8b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 004a5a8b MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x4a5a8bu; recomp_jump(c, 0x4a5a8eu); return;
}

void fn_004a5a8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 004a5a8e MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x4a5a8eu; recomp_jump(c, 0x4a5a91u); return;
}

void fn_004a5a91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 004a5a91 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x4a5a91u; recomp_jump(c, 0x4a5a94u); return;
}

void fn_004a5a94(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20u), (uint8_t)((uint8_t)c->r[0]));  /* 004a5a94 MOV byte ptr [ESI + 0x20],AL */
    c->eip = 0x4a5a94u; recomp_jump(c, 0x4a5a97u); return;
}

void fn_004a5a97(X86 *RECOMP_CTX c) {
    {   /* 004a5a97 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5a9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5a97u; recomp_jump(c, 0x4a5a9du); return;
}

void fn_004a5a9d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004a5a9d MOV EAX,ESI */
    c->eip = 0x4a5a9du; recomp_jump(c, 0x4a5a9fu); return;
}

void fn_004a5a9f(X86 *RECOMP_CTX c) {
    {   /* 004a5a9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5a9fu; recomp_jump(c, 0x4a5aa0u); return;
}

void fn_004a5aa0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a5aa0 RET */
}

void fn_004a5b00(X86 *RECOMP_CTX c) {
    {   /* 004a5b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b00u; recomp_jump(c, 0x4a5b01u); return;
}

void fn_004a5b01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5b01 MOV EBP,ESP */
    c->eip = 0x4a5b01u; recomp_jump(c, 0x4a5b03u); return;
}

void fn_004a5b03(X86 *RECOMP_CTX c) {
    {   /* 004a5b03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b03u; recomp_jump(c, 0x4a5b04u); return;
}

void fn_004a5b04(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004a5b04 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x4a5b04u; recomp_jump(c, 0x4a5b07u); return;
}

void fn_004a5b07(X86 *RECOMP_CTX c) {
    {   /* 004a5b07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b07u; recomp_jump(c, 0x4a5b08u); return;
}

void fn_004a5b08(X86 *RECOMP_CTX c) {
    {   /* 004a5b08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b08u; recomp_jump(c, 0x4a5b09u); return;
}

void fn_004a5b09(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004a5b09 MOV EDI,ECX */
    c->eip = 0x4a5b09u; recomp_jump(c, 0x4a5b0bu); return;
}

void fn_004a5b0b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004a5b0b MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x4a5b0bu; recomp_jump(c, 0x4a5b0eu); return;
}

void fn_004a5b0e(X86 *RECOMP_CTX c) {
    {   /* 004a5b0e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5b0eu; recomp_jump(c, 0x4a5b10u); return;
}

void fn_004a5b10(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5b10u; recomp_jump(c, 0x4a5b2fu); return; }  /* 004a5b10 JE 0x4a5b2f */
    c->eip = 0x4a5b10u; recomp_jump(c, 0x4a5b12u); return;
}

void fn_004a5b12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 004a5b12 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x4a5b12u; recomp_jump(c, 0x4a5b15u); return;
}

void fn_004a5b15(X86 *RECOMP_CTX c) {
    {   /* 004a5b15 SUB ECX,ESI */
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
    c->eip = 0x4a5b15u; recomp_jump(c, 0x4a5b17u); return;
}

void fn_004a5b17(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a5b17 MOV EAX,0x88888889 */
    c->eip = 0x4a5b17u; recomp_jump(c, 0x4a5b1cu); return;
}

void fn_004a5b1c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 004a5b1c IMUL ECX */
    c->eip = 0x4a5b1cu; recomp_jump(c, 0x4a5b1eu); return;
}

void fn_004a5b1e(X86 *RECOMP_CTX c) {
    {   /* 004a5b1e ADD EDX,ECX */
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
    c->eip = 0x4a5b1eu; recomp_jump(c, 0x4a5b20u); return;
}

void fn_004a5b20(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a5b20 SAR EDX,0x5 */
    c->eip = 0x4a5b20u; recomp_jump(c, 0x4a5b23u); return;
}

void fn_004a5b23(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004a5b23 MOV EAX,EDX */
    c->eip = 0x4a5b23u; recomp_jump(c, 0x4a5b25u); return;
}

void fn_004a5b25(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 004a5b25 SHR EAX,0x1f */
    c->eip = 0x4a5b25u; recomp_jump(c, 0x4a5b28u); return;
}

void fn_004a5b28(X86 *RECOMP_CTX c) {
    {   /* 004a5b28 ADD EAX,EDX */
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
    c->eip = 0x4a5b28u; recomp_jump(c, 0x4a5b2au); return;
}

void fn_004a5b2a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004a5b2a MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x4a5b2au; recomp_jump(c, 0x4a5b2du); return;
}

void fn_004a5b2d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a5b2du; recomp_jump(c, 0x4a5b33u); return; }  /* 004a5b2d JNE 0x4a5b33 */
    c->eip = 0x4a5b2du; recomp_jump(c, 0x4a5b2fu); return;
}

void fn_004a5b2f(X86 *RECOMP_CTX c) {
    {   /* 004a5b2f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5b2fu; recomp_jump(c, 0x4a5b31u); return;
}

void fn_004a5b31(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5b31u; recomp_jump(c, 0x4a5b4au); return;  /* 004a5b31 JMP 0x4a5b4a */
}

void fn_004a5b33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a5b33 MOV ECX,EBX */
    c->eip = 0x4a5b33u; recomp_jump(c, 0x4a5b35u); return;
}

void fn_004a5b35(X86 *RECOMP_CTX c) {
    {   /* 004a5b35 SUB ECX,ESI */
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
    c->eip = 0x4a5b35u; recomp_jump(c, 0x4a5b37u); return;
}

void fn_004a5b37(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a5b37 MOV EAX,0x88888889 */
    c->eip = 0x4a5b37u; recomp_jump(c, 0x4a5b3cu); return;
}

void fn_004a5b3c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 004a5b3c IMUL ECX */
    c->eip = 0x4a5b3cu; recomp_jump(c, 0x4a5b3eu); return;
}

void fn_004a5b3e(X86 *RECOMP_CTX c) {
    {   /* 004a5b3e ADD EDX,ECX */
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
    c->eip = 0x4a5b3eu; recomp_jump(c, 0x4a5b40u); return;
}

void fn_004a5b40(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a5b40 SAR EDX,0x5 */
    c->eip = 0x4a5b40u; recomp_jump(c, 0x4a5b43u); return;
}

void fn_004a5b43(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004a5b43 MOV ESI,EDX */
    c->eip = 0x4a5b43u; recomp_jump(c, 0x4a5b45u); return;
}

void fn_004a5b45(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x1fu);  /* 004a5b45 SHR ESI,0x1f */
    c->eip = 0x4a5b45u; recomp_jump(c, 0x4a5b48u); return;
}

void fn_004a5b48(X86 *RECOMP_CTX c) {
    {   /* 004a5b48 ADD ESI,EDX */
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
    c->eip = 0x4a5b48u; recomp_jump(c, 0x4a5b4au); return;
}

void fn_004a5b4a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004a5b4a MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x4a5b4au; recomp_jump(c, 0x4a5b4du); return;
}

void fn_004a5b4d(X86 *RECOMP_CTX c) {
    {   /* 004a5b4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b4du; recomp_jump(c, 0x4a5b4eu); return;
}

void fn_004a5b4e(X86 *RECOMP_CTX c) {
    {   /* 004a5b4e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b4eu; recomp_jump(c, 0x4a5b50u); return;
}

void fn_004a5b50(X86 *RECOMP_CTX c) {
    {   /* 004a5b50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b50u; recomp_jump(c, 0x4a5b51u); return;
}

void fn_004a5b51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a5b51 MOV ECX,EDI */
    c->eip = 0x4a5b51u; recomp_jump(c, 0x4a5b53u); return;
}

void fn_004a5b53(X86 *RECOMP_CTX c) {
    {   /* 004a5b53 CALL 0x4a5740 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5b58u);
        recomp_call(c, 0x4a5740u);
    }
    c->eip = 0x4a5b53u; recomp_jump(c, 0x4a5b58u); return;
}

void fn_004a5b58(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004a5b58 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a5b58u; recomp_jump(c, 0x4a5b5bu); return;
}

void fn_004a5b5b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 004a5b5b MOV EDX,ESI */
    c->eip = 0x4a5b5bu; recomp_jump(c, 0x4a5b5du); return;
}

void fn_004a5b5d(X86 *RECOMP_CTX c) {
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 004a5b5d SHL EDX,0x4 */
    c->eip = 0x4a5b5du; recomp_jump(c, 0x4a5b60u); return;
}

void fn_004a5b60(X86 *RECOMP_CTX c) {
    {   /* 004a5b60 SUB EDX,ESI */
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
    c->eip = 0x4a5b60u; recomp_jump(c, 0x4a5b62u); return;
}

void fn_004a5b62(X86 *RECOMP_CTX c) {
    {   /* 004a5b62 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5b62u; recomp_jump(c, 0x4a5b63u); return;
}

void fn_004a5b63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 004a5b63 LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x4a5b63u; recomp_jump(c, 0x4a5b66u); return;
}

void fn_004a5b66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a5b66 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5b66u; recomp_jump(c, 0x4a5b69u); return;
}

void fn_004a5b69(X86 *RECOMP_CTX c) {
    {   /* 004a5b69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5b69u; recomp_jump(c, 0x4a5b6au); return;
}

void fn_004a5b6a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004a5b6a MOV dword ptr [EAX],ECX */
    c->eip = 0x4a5b6au; recomp_jump(c, 0x4a5b6cu); return;
}

void fn_004a5b6c(X86 *RECOMP_CTX c) {
    {   /* 004a5b6c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5b6cu; recomp_jump(c, 0x4a5b6du); return;
}

void fn_004a5b6d(X86 *RECOMP_CTX c) {
    {   /* 004a5b6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5b6du; recomp_jump(c, 0x4a5b6eu); return;
}

void fn_004a5b6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004a5b6e RET 0xc */
}

void fn_004a5b80(X86 *RECOMP_CTX c) {
    {   /* 004a5b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b80u; recomp_jump(c, 0x4a5b81u); return;
}

void fn_004a5b81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5b81 MOV EBP,ESP */
    c->eip = 0x4a5b81u; recomp_jump(c, 0x4a5b83u); return;
}

void fn_004a5b83(X86 *RECOMP_CTX c) {
    {   /* 004a5b83 SUB ESP,0x1c */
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
    c->eip = 0x4a5b83u; recomp_jump(c, 0x4a5b86u); return;
}

void fn_004a5b86(X86 *RECOMP_CTX c) {
    {   /* 004a5b86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b86u; recomp_jump(c, 0x4a5b87u); return;
}

void fn_004a5b87(X86 *RECOMP_CTX c) {
    {   /* 004a5b87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b87u; recomp_jump(c, 0x4a5b88u); return;
}

void fn_004a5b88(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 004a5b88 MOV EDI,EDX */
    c->eip = 0x4a5b88u; recomp_jump(c, 0x4a5b8au); return;
}

void fn_004a5b8a(X86 *RECOMP_CTX c) {
    {   /* 004a5b8a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5b8au; recomp_jump(c, 0x4a5b8cu); return;
}

void fn_004a5b8c(X86 *RECOMP_CTX c) {
    {   /* 004a5b8c CMP dword ptr [EDI + 0x4],ESI */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    c->eip = 0x4a5b8cu; recomp_jump(c, 0x4a5b8fu); return;
}

void fn_004a5b8f(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x4a5b8fu; recomp_jump(c, 0x4a5bc2u); return; }  /* 004a5b8f JLE 0x4a5bc2 */
    c->eip = 0x4a5b8fu; recomp_jump(c, 0x4a5b91u); return;
}

void fn_004a5b91(X86 *RECOMP_CTX c) {
    {   /* 004a5b91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b91u; recomp_jump(c, 0x4a5b92u); return;
}

void fn_004a5b92(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004a5b92 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5b92u; recomp_jump(c, 0x4a5b95u); return;
}

void fn_004a5b95(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004a5b95 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x4a5b95u; recomp_jump(c, 0x4a5b98u); return;
}

void fn_004a5b98(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + c->r[6] * 4u));  /* 004a5b98 MOV ECX,dword ptr [EAX + ESI*0x4] */
    c->eip = 0x4a5b98u; recomp_jump(c, 0x4a5b9bu); return;
}

void fn_004a5b9b(X86 *RECOMP_CTX c) {
    {   /* 004a5b9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5b9bu; recomp_jump(c, 0x4a5b9cu); return;
}

void fn_004a5b9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5b9c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5b9cu; recomp_jump(c, 0x4a5b9fu); return;
}

void fn_004a5b9f(X86 *RECOMP_CTX c) {
    {   /* 004a5b9f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5ba5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5b9fu; recomp_jump(c, 0x4a5ba5u); return;
}

void fn_004a5ba5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004a5ba5 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5ba5u; recomp_jump(c, 0x4a5ba8u); return;
}

void fn_004a5ba8(X86 *RECOMP_CTX c) {
    {   /* 004a5ba8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5ba8u; recomp_jump(c, 0x4a5ba9u); return;
}

void fn_004a5ba9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a5ba9 MOV ECX,EBX */
    c->eip = 0x4a5ba9u; recomp_jump(c, 0x4a5babu); return;
}

void fn_004a5bab(X86 *RECOMP_CTX c) {
    {   /* 004a5bab CALL 0x450c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5bb0u);
        recomp_call(c, 0x450c10u);
    }
    c->eip = 0x4a5babu; recomp_jump(c, 0x4a5bb0u); return;
}

void fn_004a5bb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5bb0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5bb0u; recomp_jump(c, 0x4a5bb3u); return;
}

void fn_004a5bb3(X86 *RECOMP_CTX c) {
    {   /* 004a5bb3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5bb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5bb3u; recomp_jump(c, 0x4a5bb9u); return;
}

void fn_004a5bb9(X86 *RECOMP_CTX c) {
    {   /* 004a5bb9 ADD ESI,0x1 */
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
    c->eip = 0x4a5bb9u; recomp_jump(c, 0x4a5bbcu); return;
}

void fn_004a5bbc(X86 *RECOMP_CTX c) {
    {   /* 004a5bbc CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x4a5bbcu; recomp_jump(c, 0x4a5bbfu); return;
}

void fn_004a5bbf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4a5bbfu; recomp_jump(c, 0x4a5b95u); return; }  /* 004a5bbf JL 0x4a5b95 */
    c->eip = 0x4a5bbfu; recomp_jump(c, 0x4a5bc1u); return;
}

void fn_004a5bc1(X86 *RECOMP_CTX c) {
    {   /* 004a5bc1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5bc1u; recomp_jump(c, 0x4a5bc2u); return;
}

void fn_004a5bc2(X86 *RECOMP_CTX c) {
    {   /* 004a5bc2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5bc2u; recomp_jump(c, 0x4a5bc3u); return;
}

void fn_004a5bc3(X86 *RECOMP_CTX c) {
    {   /* 004a5bc3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5bc3u; recomp_jump(c, 0x4a5bc4u); return;
}

void fn_004a5bc4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a5bc4 MOV ESP,EBP */
    c->eip = 0x4a5bc4u; recomp_jump(c, 0x4a5bc6u); return;
}

void fn_004a5bc6(X86 *RECOMP_CTX c) {
    {   /* 004a5bc6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5bc6u; recomp_jump(c, 0x4a5bc7u); return;
}

void fn_004a5bc7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a5bc7 RET 0x4 */
}

void fn_004a5cd0(X86 *RECOMP_CTX c) {
    {   /* 004a5cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5cd0u; recomp_jump(c, 0x4a5cd1u); return;
}

void fn_004a5cd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5cd1 MOV EBP,ESP */
    c->eip = 0x4a5cd1u; recomp_jump(c, 0x4a5cd3u); return;
}

void fn_004a5cd3(X86 *RECOMP_CTX c) {
    {   /* 004a5cd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5cd3u; recomp_jump(c, 0x4a5cd4u); return;
}

void fn_004a5cd4(X86 *RECOMP_CTX c) {
    {   /* 004a5cd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5cd4u; recomp_jump(c, 0x4a5cd5u); return;
}

void fn_004a5cd5(X86 *RECOMP_CTX c) {
    {   /* 004a5cd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5cd5u; recomp_jump(c, 0x4a5cd6u); return;
}

void fn_004a5cd6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004a5cd6 MOV EDI,ECX */
    c->eip = 0x4a5cd6u; recomp_jump(c, 0x4a5cd8u); return;
}

void fn_004a5cd8(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 004a5cd8 MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x4a5cd8u; recomp_jump(c, 0x4a5cdbu); return;
}

void fn_004a5cdb(X86 *RECOMP_CTX c) {
    {   /* 004a5cdb TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5cdbu; recomp_jump(c, 0x4a5cddu); return;
}

void fn_004a5cdd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a5cddu; recomp_jump(c, 0x4a5ce3u); return; }  /* 004a5cdd JNE 0x4a5ce3 */
    c->eip = 0x4a5cddu; recomp_jump(c, 0x4a5cdfu); return;
}

void fn_004a5cdf(X86 *RECOMP_CTX c) {
    {   /* 004a5cdf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5cdfu; recomp_jump(c, 0x4a5ce1u); return;
}

void fn_004a5ce1(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5ce1u; recomp_jump(c, 0x4a5cfbu); return;  /* 004a5ce1 JMP 0x4a5cfb */
}

void fn_004a5ce3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 004a5ce3 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x4a5ce3u; recomp_jump(c, 0x4a5ce6u); return;
}

void fn_004a5ce6(X86 *RECOMP_CTX c) {
    {   /* 004a5ce6 SUB ECX,EBX */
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
    c->eip = 0x4a5ce6u; recomp_jump(c, 0x4a5ce8u); return;
}

void fn_004a5ce8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a5ce8 MOV EAX,0x88888889 */
    c->eip = 0x4a5ce8u; recomp_jump(c, 0x4a5cedu); return;
}

void fn_004a5ced(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 004a5ced IMUL ECX */
    c->eip = 0x4a5cedu; recomp_jump(c, 0x4a5cefu); return;
}

void fn_004a5cef(X86 *RECOMP_CTX c) {
    {   /* 004a5cef ADD EDX,ECX */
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
    c->eip = 0x4a5cefu; recomp_jump(c, 0x4a5cf1u); return;
}

void fn_004a5cf1(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a5cf1 SAR EDX,0x5 */
    c->eip = 0x4a5cf1u; recomp_jump(c, 0x4a5cf4u); return;
}

void fn_004a5cf4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004a5cf4 MOV ESI,EDX */
    c->eip = 0x4a5cf4u; recomp_jump(c, 0x4a5cf6u); return;
}

void fn_004a5cf6(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x1fu);  /* 004a5cf6 SHR ESI,0x1f */
    c->eip = 0x4a5cf6u; recomp_jump(c, 0x4a5cf9u); return;
}

void fn_004a5cf9(X86 *RECOMP_CTX c) {
    {   /* 004a5cf9 ADD ESI,EDX */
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
    c->eip = 0x4a5cf9u; recomp_jump(c, 0x4a5cfbu); return;
}

void fn_004a5cfb(X86 *RECOMP_CTX c) {
    {   /* 004a5cfb TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5cfbu; recomp_jump(c, 0x4a5cfdu); return;
}

void fn_004a5cfd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5cfdu; recomp_jump(c, 0x4a5d40u); return; }  /* 004a5cfd JE 0x4a5d40 */
    c->eip = 0x4a5cfdu; recomp_jump(c, 0x4a5cffu); return;
}

void fn_004a5cff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 004a5cff MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x4a5cffu; recomp_jump(c, 0x4a5d02u); return;
}

void fn_004a5d02(X86 *RECOMP_CTX c) {
    {   /* 004a5d02 SUB ECX,EBX */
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
    c->eip = 0x4a5d02u; recomp_jump(c, 0x4a5d04u); return;
}

void fn_004a5d04(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 004a5d04 MOV EAX,0x88888889 */
    c->eip = 0x4a5d04u; recomp_jump(c, 0x4a5d09u); return;
}

void fn_004a5d09(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 004a5d09 IMUL ECX */
    c->eip = 0x4a5d09u; recomp_jump(c, 0x4a5d0bu); return;
}

void fn_004a5d0b(X86 *RECOMP_CTX c) {
    {   /* 004a5d0b ADD EDX,ECX */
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
    c->eip = 0x4a5d0bu; recomp_jump(c, 0x4a5d0du); return;
}

void fn_004a5d0d(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 004a5d0d SAR EDX,0x5 */
    c->eip = 0x4a5d0du; recomp_jump(c, 0x4a5d10u); return;
}

void fn_004a5d10(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 004a5d10 MOV EAX,EDX */
    c->eip = 0x4a5d10u; recomp_jump(c, 0x4a5d12u); return;
}

void fn_004a5d12(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 004a5d12 SHR EAX,0x1f */
    c->eip = 0x4a5d12u; recomp_jump(c, 0x4a5d15u); return;
}

void fn_004a5d15(X86 *RECOMP_CTX c) {
    {   /* 004a5d15 ADD EAX,EDX */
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
    c->eip = 0x4a5d15u; recomp_jump(c, 0x4a5d17u); return;
}

void fn_004a5d17(X86 *RECOMP_CTX c) {
    {   /* 004a5d17 CMP ESI,EAX */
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
    c->eip = 0x4a5d17u; recomp_jump(c, 0x4a5d19u); return;
}

void fn_004a5d19(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4a5d19u; recomp_jump(c, 0x4a5d40u); return; }  /* 004a5d19 JAE 0x4a5d40 */
    c->eip = 0x4a5d19u; recomp_jump(c, 0x4a5d1bu); return;
}

void fn_004a5d1b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a5d1b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5d1bu; recomp_jump(c, 0x4a5d1eu); return;
}

void fn_004a5d1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004a5d1e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5d1eu; recomp_jump(c, 0x4a5d21u); return;
}

void fn_004a5d21(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 004a5d21 MOV ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x4a5d21u; recomp_jump(c, 0x4a5d24u); return;
}

void fn_004a5d24(X86 *RECOMP_CTX c) {
    {   /* 004a5d24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d24u; recomp_jump(c, 0x4a5d25u); return;
}

void fn_004a5d25(X86 *RECOMP_CTX c) {
    {   /* 004a5d25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d25u; recomp_jump(c, 0x4a5d26u); return;
}

void fn_004a5d26(X86 *RECOMP_CTX c) {
    {   /* 004a5d26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d26u; recomp_jump(c, 0x4a5d27u); return;
}

void fn_004a5d27(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 004a5d27 MOV EDX,0x1 */
    c->eip = 0x4a5d27u; recomp_jump(c, 0x4a5d2cu); return;
}

void fn_004a5d2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004a5d2c MOV ECX,ESI */
    c->eip = 0x4a5d2cu; recomp_jump(c, 0x4a5d2eu); return;
}

void fn_004a5d2e(X86 *RECOMP_CTX c) {
    {   /* 004a5d2e CALL 0x4a53e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5d33u);
        recomp_call(c, 0x4a53e0u);
    }
    c->eip = 0x4a5d2eu; recomp_jump(c, 0x4a5d33u); return;
}

void fn_004a5d33(X86 *RECOMP_CTX c) {
    {   /* 004a5d33 ADD ESI,0x3c */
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
    c->eip = 0x4a5d33u; recomp_jump(c, 0x4a5d36u); return;
}

void fn_004a5d36(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 004a5d36 MOV dword ptr [EDI + 0x8],ESI */
    c->eip = 0x4a5d36u; recomp_jump(c, 0x4a5d39u); return;
}

void fn_004a5d39(X86 *RECOMP_CTX c) {
    {   /* 004a5d39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5d39u; recomp_jump(c, 0x4a5d3au); return;
}

void fn_004a5d3a(X86 *RECOMP_CTX c) {
    {   /* 004a5d3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5d3au; recomp_jump(c, 0x4a5d3bu); return;
}

void fn_004a5d3b(X86 *RECOMP_CTX c) {
    {   /* 004a5d3b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5d3bu; recomp_jump(c, 0x4a5d3cu); return;
}

void fn_004a5d3c(X86 *RECOMP_CTX c) {
    {   /* 004a5d3c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5d3cu; recomp_jump(c, 0x4a5d3du); return;
}

void fn_004a5d3d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a5d3d RET 0x4 */
}

void fn_004a5d40(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004a5d40 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5d40u; recomp_jump(c, 0x4a5d43u); return;
}

void fn_004a5d43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004a5d43 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x4a5d43u; recomp_jump(c, 0x4a5d46u); return;
}

void fn_004a5d46(X86 *RECOMP_CTX c) {
    {   /* 004a5d46 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d46u; recomp_jump(c, 0x4a5d47u); return;
}

void fn_004a5d47(X86 *RECOMP_CTX c) {
    {   /* 004a5d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d47u; recomp_jump(c, 0x4a5d48u); return;
}

void fn_004a5d48(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 004a5d48 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5d48u; recomp_jump(c, 0x4a5d4bu); return;
}

void fn_004a5d4b(X86 *RECOMP_CTX c) {
    {   /* 004a5d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d4bu; recomp_jump(c, 0x4a5d4cu); return;
}

void fn_004a5d4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004a5d4c MOV ECX,EDI */
    c->eip = 0x4a5d4cu; recomp_jump(c, 0x4a5d4eu); return;
}

void fn_004a5d4e(X86 *RECOMP_CTX c) {
    {   /* 004a5d4e CALL 0x4a5b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5d53u);
        recomp_call(c, 0x4a5b00u);
    }
    c->eip = 0x4a5d4eu; recomp_jump(c, 0x4a5d53u); return;
}

void fn_004a5d53(X86 *RECOMP_CTX c) {
    {   /* 004a5d53 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5d53u; recomp_jump(c, 0x4a5d54u); return;
}

void fn_004a5d54(X86 *RECOMP_CTX c) {
    {   /* 004a5d54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5d54u; recomp_jump(c, 0x4a5d55u); return;
}

void fn_004a5d55(X86 *RECOMP_CTX c) {
    {   /* 004a5d55 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5d55u; recomp_jump(c, 0x4a5d56u); return;
}

void fn_004a5d56(X86 *RECOMP_CTX c) {
    {   /* 004a5d56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5d56u; recomp_jump(c, 0x4a5d57u); return;
}

void fn_004a5d57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a5d57 RET 0x4 */
}

void fn_004a5d60(X86 *RECOMP_CTX c) {
    {   /* 004a5d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d60u; recomp_jump(c, 0x4a5d61u); return;
}

void fn_004a5d61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5d61 MOV EBP,ESP */
    c->eip = 0x4a5d61u; recomp_jump(c, 0x4a5d63u); return;
}

void fn_004a5d63(X86 *RECOMP_CTX c) {
    {   /* 004a5d63 SUB ESP,0x3c */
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
    c->eip = 0x4a5d63u; recomp_jump(c, 0x4a5d66u); return;
}

void fn_004a5d66(X86 *RECOMP_CTX c) {
    {   /* 004a5d66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d66u; recomp_jump(c, 0x4a5d67u); return;
}

void fn_004a5d67(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004a5d67 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5d67u; recomp_jump(c, 0x4a5d6au); return;
}

void fn_004a5d6a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 004a5d6a MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x4a5d6au; recomp_jump(c, 0x4a5d6du); return;
}

void fn_004a5d6d(X86 *RECOMP_CTX c) {
    {   /* 004a5d6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d6du; recomp_jump(c, 0x4a5d6eu); return;
}

void fn_004a5d6e(X86 *RECOMP_CTX c) {
    {   /* 004a5d6e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5d6eu; recomp_jump(c, 0x4a5d70u); return;
}

void fn_004a5d70(X86 *RECOMP_CTX c) {
    {   /* 004a5d70 CMP ECX,ESI */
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
    c->eip = 0x4a5d70u; recomp_jump(c, 0x4a5d72u); return;
}

void fn_004a5d72(X86 *RECOMP_CTX c) {
    {   /* 004a5d72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d72u; recomp_jump(c, 0x4a5d73u); return;
}

void fn_004a5d73(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 004a5d73 MOV EDI,EDX */
    c->eip = 0x4a5d73u; recomp_jump(c, 0x4a5d75u); return;
}

void fn_004a5d75(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5d75u; recomp_jump(c, 0x4a5d90u); return; }  /* 004a5d75 JE 0x4a5d90 */
    c->eip = 0x4a5d75u; recomp_jump(c, 0x4a5d77u); return;
}

void fn_004a5d77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a5d77 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5d77u; recomp_jump(c, 0x4a5d7au); return;
}

void fn_004a5d7a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 004a5d7a MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x4a5d7au; recomp_jump(c, 0x4a5d7du); return;
}

void fn_004a5d7d(X86 *RECOMP_CTX c) {
    {   /* 004a5d7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d7du; recomp_jump(c, 0x4a5d7eu); return;
}

void fn_004a5d7e(X86 *RECOMP_CTX c) {
    {   /* 004a5d7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d7eu; recomp_jump(c, 0x4a5d7fu); return;
}

void fn_004a5d7f(X86 *RECOMP_CTX c) {
    {   /* 004a5d7f CALL 0x4a5480 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5d84u);
        recomp_call(c, 0x4a5480u);
    }
    c->eip = 0x4a5d7fu; recomp_jump(c, 0x4a5d84u); return;
}

void fn_004a5d84(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 004a5d84 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x4a5d84u; recomp_jump(c, 0x4a5d87u); return;
}

void fn_004a5d87(X86 *RECOMP_CTX c) {
    {   /* 004a5d87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5d87u; recomp_jump(c, 0x4a5d88u); return;
}

void fn_004a5d88(X86 *RECOMP_CTX c) {
    {   /* 004a5d88 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5d8du);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x4a5d88u; recomp_jump(c, 0x4a5d8du); return;
}

void fn_004a5d8d(X86 *RECOMP_CTX c) {
    {   /* 004a5d8d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5d8du; recomp_jump(c, 0x4a5d90u); return;
}

void fn_004a5d90(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[6]));  /* 004a5d90 MOV dword ptr [EBX + 0x4],ESI */
    c->eip = 0x4a5d90u; recomp_jump(c, 0x4a5d93u); return;
}

void fn_004a5d93(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 004a5d93 MOV dword ptr [EBX + 0x8],ESI */
    c->eip = 0x4a5d93u; recomp_jump(c, 0x4a5d96u); return;
}

void fn_004a5d96(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[6]));  /* 004a5d96 MOV dword ptr [EBX + 0xc],ESI */
    c->eip = 0x4a5d96u; recomp_jump(c, 0x4a5d99u); return;
}

void fn_004a5d99(X86 *RECOMP_CTX c) {
    {   /* 004a5d99 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    c->eip = 0x4a5d99u; recomp_jump(c, 0x4a5d9bu); return;
}

void fn_004a5d9b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a5d9bu; recomp_jump(c, 0x4a5e24u); return; }  /* 004a5d9b JNE 0x4a5e24 */
    c->eip = 0x4a5d9bu; recomp_jump(c, 0x4a5da1u); return;
}

void fn_004a5da1(X86 *RECOMP_CTX c) {
    {   /* 004a5da1 CMP dword ptr [EDI + 0x38],0x0 */
        uint32_t ad_ = (c->r[7] + 0x38u);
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
    c->eip = 0x4a5da1u; recomp_jump(c, 0x4a5da5u); return;
}

void fn_004a5da5(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x4a5da5u; recomp_jump(c, 0x4a5e24u); return; }  /* 004a5da5 JLE 0x4a5e24 */
    c->eip = 0x4a5da5u; recomp_jump(c, 0x4a5dabu); return;
}

void fn_004a5dab(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5dabu; recomp_jump(c, 0x4a5db0u); return;  /* 004a5dab JMP 0x4a5db0 */
}

void fn_004a5db0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004a5db0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4a5db0u; recomp_jump(c, 0x4a5db3u); return;
}

void fn_004a5db3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x0u));  /* 004a5db3 MOV dword ptr [EBP + -0x3c],0x0 */
    c->eip = 0x4a5db3u; recomp_jump(c, 0x4a5dbau); return;
}

void fn_004a5dba(X86 *RECOMP_CTX c) {
    {   /* 004a5dba CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5dc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5dbau; recomp_jump(c, 0x4a5dc0u); return;
}

void fn_004a5dc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5dc0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5dc0u; recomp_jump(c, 0x4a5dc3u); return;
}

void fn_004a5dc3(X86 *RECOMP_CTX c) {
    {   /* 004a5dc3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5dc9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5dc3u; recomp_jump(c, 0x4a5dc9u); return;
}

void fn_004a5dc9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x3cu));  /* 004a5dc9 MOV EDX,dword ptr [EDI + 0x3c] */
    c->eip = 0x4a5dc9u; recomp_jump(c, 0x4a5dccu); return;
}

void fn_004a5dcc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[6] * 4u));  /* 004a5dcc MOV EAX,dword ptr [EDX + ESI*0x4] */
    c->eip = 0x4a5dccu; recomp_jump(c, 0x4a5dcfu); return;
}

void fn_004a5dcf(X86 *RECOMP_CTX c) {
    {   /* 004a5dcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5dcfu; recomp_jump(c, 0x4a5dd0u); return;
}

void fn_004a5dd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004a5dd0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4a5dd0u; recomp_jump(c, 0x4a5dd3u); return;
}

void fn_004a5dd3(X86 *RECOMP_CTX c) {
    {   /* 004a5dd3 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5dd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5dd3u; recomp_jump(c, 0x4a5dd9u); return;
}

void fn_004a5dd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x40u));  /* 004a5dd9 MOV ECX,dword ptr [EDI + 0x40] */
    c->eip = 0x4a5dd9u; recomp_jump(c, 0x4a5ddcu); return;
}

void fn_004a5ddc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + c->r[6] * 4u));  /* 004a5ddc MOV EDX,dword ptr [ECX + ESI*0x4] */
    c->eip = 0x4a5ddcu; recomp_jump(c, 0x4a5ddfu); return;
}

void fn_004a5ddf(X86 *RECOMP_CTX c) {
    {   /* 004a5ddf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5ddfu; recomp_jump(c, 0x4a5de0u); return;
}

void fn_004a5de0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5de0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5de0u; recomp_jump(c, 0x4a5de3u); return;
}

void fn_004a5de3(X86 *RECOMP_CTX c) {
    {   /* 004a5de3 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5de9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5de3u; recomp_jump(c, 0x4a5de9u); return;
}

void fn_004a5de9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004a5de9 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5de9u; recomp_jump(c, 0x4a5decu); return;
}

void fn_004a5dec(X86 *RECOMP_CTX c) {
    {   /* 004a5dec PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5decu; recomp_jump(c, 0x4a5df1u); return;
}

void fn_004a5df1(X86 *RECOMP_CTX c) {
    {   /* 004a5df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5df1u; recomp_jump(c, 0x4a5df2u); return;
}

void fn_004a5df2(X86 *RECOMP_CTX c) {
    {   /* 004a5df2 CALL dword ptr [0x87f324] */
        uint32_t t_ = rd32(0x87f324u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5df8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5df2u; recomp_jump(c, 0x4a5df8u); return;
}

void fn_004a5df8(X86 *RECOMP_CTX c) {
    {   /* 004a5df8 ADD ESP,0x8 */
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
    c->eip = 0x4a5df8u; recomp_jump(c, 0x4a5dfbu); return;
}

void fn_004a5dfb(X86 *RECOMP_CTX c) {
    {   /* 004a5dfb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5dfbu; recomp_jump(c, 0x4a5dfdu); return;
}

void fn_004a5dfd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5dfdu; recomp_jump(c, 0x4a5e0au); return; }  /* 004a5dfd JE 0x4a5e0a */
    c->eip = 0x4a5dfdu; recomp_jump(c, 0x4a5dffu); return;
}

void fn_004a5dff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004a5dff LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4a5dffu; recomp_jump(c, 0x4a5e02u); return;
}

void fn_004a5e02(X86 *RECOMP_CTX c) {
    {   /* 004a5e02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e02u; recomp_jump(c, 0x4a5e03u); return;
}

void fn_004a5e03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a5e03 MOV ECX,EBX */
    c->eip = 0x4a5e03u; recomp_jump(c, 0x4a5e05u); return;
}

void fn_004a5e05(X86 *RECOMP_CTX c) {
    {   /* 004a5e05 CALL 0x4a5cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5e0au);
        recomp_call(c, 0x4a5cd0u);
    }
    c->eip = 0x4a5e05u; recomp_jump(c, 0x4a5e0au); return;
}

void fn_004a5e0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5e0a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5e0au; recomp_jump(c, 0x4a5e0du); return;
}

void fn_004a5e0d(X86 *RECOMP_CTX c) {
    {   /* 004a5e0d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5e13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5e0du; recomp_jump(c, 0x4a5e13u); return;
}

void fn_004a5e13(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004a5e13 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4a5e13u; recomp_jump(c, 0x4a5e16u); return;
}

void fn_004a5e16(X86 *RECOMP_CTX c) {
    {   /* 004a5e16 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5e1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5e16u; recomp_jump(c, 0x4a5e1cu); return;
}

void fn_004a5e1c(X86 *RECOMP_CTX c) {
    {   /* 004a5e1c ADD ESI,0x1 */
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
    c->eip = 0x4a5e1cu; recomp_jump(c, 0x4a5e1fu); return;
}

void fn_004a5e1f(X86 *RECOMP_CTX c) {
    {   /* 004a5e1f CMP ESI,dword ptr [EDI + 0x38] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x38u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5e1fu; recomp_jump(c, 0x4a5e22u); return;
}

void fn_004a5e22(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4a5e22u; recomp_jump(c, 0x4a5db0u); return; }  /* 004a5e22 JL 0x4a5db0 */
    c->eip = 0x4a5e22u; recomp_jump(c, 0x4a5e24u); return;
}

void fn_004a5e24(X86 *RECOMP_CTX c) {
    {   /* 004a5e24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5e24u; recomp_jump(c, 0x4a5e25u); return;
}

void fn_004a5e25(X86 *RECOMP_CTX c) {
    {   /* 004a5e25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5e25u; recomp_jump(c, 0x4a5e26u); return;
}

void fn_004a5e26(X86 *RECOMP_CTX c) {
    {   /* 004a5e26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5e26u; recomp_jump(c, 0x4a5e27u); return;
}

void fn_004a5e27(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a5e27 MOV ESP,EBP */
    c->eip = 0x4a5e27u; recomp_jump(c, 0x4a5e29u); return;
}

void fn_004a5e29(X86 *RECOMP_CTX c) {
    {   /* 004a5e29 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5e29u; recomp_jump(c, 0x4a5e2au); return;
}

void fn_004a5e2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a5e2a RET 0x4 */
}

void fn_004a5e30(X86 *RECOMP_CTX c) {
    {   /* 004a5e30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e30u; recomp_jump(c, 0x4a5e31u); return;
}

void fn_004a5e31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004a5e31 MOV EBP,ESP */
    c->eip = 0x4a5e31u; recomp_jump(c, 0x4a5e33u); return;
}

void fn_004a5e33(X86 *RECOMP_CTX c) {
    {   /* 004a5e33 SUB ESP,0x3c */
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
    c->eip = 0x4a5e33u; recomp_jump(c, 0x4a5e36u); return;
}

void fn_004a5e36(X86 *RECOMP_CTX c) {
    {   /* 004a5e36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e36u; recomp_jump(c, 0x4a5e37u); return;
}

void fn_004a5e37(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004a5e37 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5e37u; recomp_jump(c, 0x4a5e3au); return;
}

void fn_004a5e3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 004a5e3a MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x4a5e3au; recomp_jump(c, 0x4a5e3du); return;
}

void fn_004a5e3d(X86 *RECOMP_CTX c) {
    {   /* 004a5e3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e3du; recomp_jump(c, 0x4a5e3eu); return;
}

void fn_004a5e3e(X86 *RECOMP_CTX c) {
    {   /* 004a5e3e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5e3eu; recomp_jump(c, 0x4a5e40u); return;
}

void fn_004a5e40(X86 *RECOMP_CTX c) {
    {   /* 004a5e40 CMP ECX,ESI */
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
    c->eip = 0x4a5e40u; recomp_jump(c, 0x4a5e42u); return;
}

void fn_004a5e42(X86 *RECOMP_CTX c) {
    {   /* 004a5e42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e42u; recomp_jump(c, 0x4a5e43u); return;
}

void fn_004a5e43(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 004a5e43 MOV EDI,EDX */
    c->eip = 0x4a5e43u; recomp_jump(c, 0x4a5e45u); return;
}

void fn_004a5e45(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5e45u; recomp_jump(c, 0x4a5e60u); return; }  /* 004a5e45 JE 0x4a5e60 */
    c->eip = 0x4a5e45u; recomp_jump(c, 0x4a5e47u); return;
}

void fn_004a5e47(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a5e47 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4a5e47u; recomp_jump(c, 0x4a5e4au); return;
}

void fn_004a5e4a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 004a5e4a MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x4a5e4au; recomp_jump(c, 0x4a5e4du); return;
}

void fn_004a5e4d(X86 *RECOMP_CTX c) {
    {   /* 004a5e4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e4du; recomp_jump(c, 0x4a5e4eu); return;
}

void fn_004a5e4e(X86 *RECOMP_CTX c) {
    {   /* 004a5e4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e4eu; recomp_jump(c, 0x4a5e4fu); return;
}

void fn_004a5e4f(X86 *RECOMP_CTX c) {
    {   /* 004a5e4f CALL 0x4a5480 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5e54u);
        recomp_call(c, 0x4a5480u);
    }
    c->eip = 0x4a5e4fu; recomp_jump(c, 0x4a5e54u); return;
}

void fn_004a5e54(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 004a5e54 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x4a5e54u; recomp_jump(c, 0x4a5e57u); return;
}

void fn_004a5e57(X86 *RECOMP_CTX c) {
    {   /* 004a5e57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e57u; recomp_jump(c, 0x4a5e58u); return;
}

void fn_004a5e58(X86 *RECOMP_CTX c) {
    {   /* 004a5e58 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5e5du);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x4a5e58u; recomp_jump(c, 0x4a5e5du); return;
}

void fn_004a5e5d(X86 *RECOMP_CTX c) {
    {   /* 004a5e5d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5e5du; recomp_jump(c, 0x4a5e60u); return;
}

void fn_004a5e60(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[6]));  /* 004a5e60 MOV dword ptr [EBX + 0x4],ESI */
    c->eip = 0x4a5e60u; recomp_jump(c, 0x4a5e63u); return;
}

void fn_004a5e63(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[6]));  /* 004a5e63 MOV dword ptr [EBX + 0x8],ESI */
    c->eip = 0x4a5e63u; recomp_jump(c, 0x4a5e66u); return;
}

void fn_004a5e66(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[6]));  /* 004a5e66 MOV dword ptr [EBX + 0xc],ESI */
    c->eip = 0x4a5e66u; recomp_jump(c, 0x4a5e69u); return;
}

void fn_004a5e69(X86 *RECOMP_CTX c) {
    {   /* 004a5e69 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    c->eip = 0x4a5e69u; recomp_jump(c, 0x4a5e6bu); return;
}

void fn_004a5e6b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a5e6bu; recomp_jump(c, 0x4a5ef4u); return; }  /* 004a5e6b JNE 0x4a5ef4 */
    c->eip = 0x4a5e6bu; recomp_jump(c, 0x4a5e71u); return;
}

void fn_004a5e71(X86 *RECOMP_CTX c) {
    {   /* 004a5e71 CMP dword ptr [EDI + 0x38],0x0 */
        uint32_t ad_ = (c->r[7] + 0x38u);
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
    c->eip = 0x4a5e71u; recomp_jump(c, 0x4a5e75u); return;
}

void fn_004a5e75(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x4a5e75u; recomp_jump(c, 0x4a5ef4u); return; }  /* 004a5e75 JLE 0x4a5ef4 */
    c->eip = 0x4a5e75u; recomp_jump(c, 0x4a5e7bu); return;
}

void fn_004a5e7b(X86 *RECOMP_CTX c) {
    c->eip = 0x4a5e7bu; recomp_jump(c, 0x4a5e80u); return;  /* 004a5e7b JMP 0x4a5e80 */
}

void fn_004a5e80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004a5e80 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4a5e80u; recomp_jump(c, 0x4a5e83u); return;
}

void fn_004a5e83(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x0u));  /* 004a5e83 MOV dword ptr [EBP + -0x3c],0x0 */
    c->eip = 0x4a5e83u; recomp_jump(c, 0x4a5e8au); return;
}

void fn_004a5e8a(X86 *RECOMP_CTX c) {
    {   /* 004a5e8a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5e90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5e8au; recomp_jump(c, 0x4a5e90u); return;
}

void fn_004a5e90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5e90 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5e90u; recomp_jump(c, 0x4a5e93u); return;
}

void fn_004a5e93(X86 *RECOMP_CTX c) {
    {   /* 004a5e93 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5e99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5e93u; recomp_jump(c, 0x4a5e99u); return;
}

void fn_004a5e99(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x3cu));  /* 004a5e99 MOV EDX,dword ptr [EDI + 0x3c] */
    c->eip = 0x4a5e99u; recomp_jump(c, 0x4a5e9cu); return;
}

void fn_004a5e9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[6] * 4u));  /* 004a5e9c MOV EAX,dword ptr [EDX + ESI*0x4] */
    c->eip = 0x4a5e9cu; recomp_jump(c, 0x4a5e9fu); return;
}

void fn_004a5e9f(X86 *RECOMP_CTX c) {
    {   /* 004a5e9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5e9fu; recomp_jump(c, 0x4a5ea0u); return;
}

void fn_004a5ea0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004a5ea0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4a5ea0u; recomp_jump(c, 0x4a5ea3u); return;
}

void fn_004a5ea3(X86 *RECOMP_CTX c) {
    {   /* 004a5ea3 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5ea9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5ea3u; recomp_jump(c, 0x4a5ea9u); return;
}

void fn_004a5ea9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x40u));  /* 004a5ea9 MOV ECX,dword ptr [EDI + 0x40] */
    c->eip = 0x4a5ea9u; recomp_jump(c, 0x4a5eacu); return;
}

void fn_004a5eac(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + c->r[6] * 4u));  /* 004a5eac MOV EDX,dword ptr [ECX + ESI*0x4] */
    c->eip = 0x4a5eacu; recomp_jump(c, 0x4a5eafu); return;
}

void fn_004a5eaf(X86 *RECOMP_CTX c) {
    {   /* 004a5eaf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5eafu; recomp_jump(c, 0x4a5eb0u); return;
}

void fn_004a5eb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5eb0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5eb0u; recomp_jump(c, 0x4a5eb3u); return;
}

void fn_004a5eb3(X86 *RECOMP_CTX c) {
    {   /* 004a5eb3 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5eb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5eb3u; recomp_jump(c, 0x4a5eb9u); return;
}

void fn_004a5eb9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004a5eb9 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5eb9u; recomp_jump(c, 0x4a5ebcu); return;
}

void fn_004a5ebc(X86 *RECOMP_CTX c) {
    {   /* 004a5ebc PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5ebcu; recomp_jump(c, 0x4a5ec1u); return;
}

void fn_004a5ec1(X86 *RECOMP_CTX c) {
    {   /* 004a5ec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5ec1u; recomp_jump(c, 0x4a5ec2u); return;
}

void fn_004a5ec2(X86 *RECOMP_CTX c) {
    {   /* 004a5ec2 CALL dword ptr [0x87f338] */
        uint32_t t_ = rd32(0x87f338u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5ec8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5ec2u; recomp_jump(c, 0x4a5ec8u); return;
}

void fn_004a5ec8(X86 *RECOMP_CTX c) {
    {   /* 004a5ec8 ADD ESP,0x8 */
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
    c->eip = 0x4a5ec8u; recomp_jump(c, 0x4a5ecbu); return;
}

void fn_004a5ecb(X86 *RECOMP_CTX c) {
    {   /* 004a5ecb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5ecbu; recomp_jump(c, 0x4a5ecdu); return;
}

void fn_004a5ecd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4a5ecdu; recomp_jump(c, 0x4a5edau); return; }  /* 004a5ecd JE 0x4a5eda */
    c->eip = 0x4a5ecdu; recomp_jump(c, 0x4a5ecfu); return;
}

void fn_004a5ecf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004a5ecf LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4a5ecfu; recomp_jump(c, 0x4a5ed2u); return;
}

void fn_004a5ed2(X86 *RECOMP_CTX c) {
    {   /* 004a5ed2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a5ed2u; recomp_jump(c, 0x4a5ed3u); return;
}

void fn_004a5ed3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004a5ed3 MOV ECX,EBX */
    c->eip = 0x4a5ed3u; recomp_jump(c, 0x4a5ed5u); return;
}

void fn_004a5ed5(X86 *RECOMP_CTX c) {
    {   /* 004a5ed5 CALL 0x4a5cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a5edau);
        recomp_call(c, 0x4a5cd0u);
    }
    c->eip = 0x4a5ed5u; recomp_jump(c, 0x4a5edau); return;
}

void fn_004a5eda(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a5eda LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4a5edau; recomp_jump(c, 0x4a5eddu); return;
}

void fn_004a5edd(X86 *RECOMP_CTX c) {
    {   /* 004a5edd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5ee3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5eddu; recomp_jump(c, 0x4a5ee3u); return;
}

void fn_004a5ee3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004a5ee3 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4a5ee3u; recomp_jump(c, 0x4a5ee6u); return;
}

void fn_004a5ee6(X86 *RECOMP_CTX c) {
    {   /* 004a5ee6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4a5eecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4a5ee6u; recomp_jump(c, 0x4a5eecu); return;
}

void fn_004a5eec(X86 *RECOMP_CTX c) {
    {   /* 004a5eec ADD ESI,0x1 */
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
    c->eip = 0x4a5eecu; recomp_jump(c, 0x4a5eefu); return;
}

void fn_004a5eef(X86 *RECOMP_CTX c) {
    {   /* 004a5eef CMP ESI,dword ptr [EDI + 0x38] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x38u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a5eefu; recomp_jump(c, 0x4a5ef2u); return;
}

void fn_004a5ef2(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4a5ef2u; recomp_jump(c, 0x4a5e80u); return; }  /* 004a5ef2 JL 0x4a5e80 */
    c->eip = 0x4a5ef2u; recomp_jump(c, 0x4a5ef4u); return;
}

void fn_004a5ef4(X86 *RECOMP_CTX c) {
    {   /* 004a5ef4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4a5ef4u; recomp_jump(c, 0x4a5ef5u); return;
}

void fn_004a5ef5(X86 *RECOMP_CTX c) {
    {   /* 004a5ef5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a5ef5u; recomp_jump(c, 0x4a5ef6u); return;
}

void fn_004a5ef6(X86 *RECOMP_CTX c) {
    {   /* 004a5ef6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4a5ef6u; recomp_jump(c, 0x4a5ef7u); return;
}

void fn_004a5ef7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004a5ef7 MOV ESP,EBP */
    c->eip = 0x4a5ef7u; recomp_jump(c, 0x4a5ef9u); return;
}

void fn_004a5ef9(X86 *RECOMP_CTX c) {
    {   /* 004a5ef9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4a5ef9u; recomp_jump(c, 0x4a5efau); return;
}

void fn_004a5efa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a5efa RET 0x4 */
}

void fn_004a7260(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004a7260 MOV EAX,ECX */
    c->eip = 0x4a7260u; recomp_jump(c, 0x4a7262u); return;
}

void fn_004a7262(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8a2e68u));  /* 004a7262 MOV dword ptr [EAX],0x8a2e68 */
    c->eip = 0x4a7262u; recomp_jump(c, 0x4a7268u); return;
}

void fn_004a7268(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 004a7268 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x4a7268u; recomp_jump(c, 0x4a726fu); return;
}

void fn_004a726f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a726f RET */
}

void fn_004a72d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004a72d0 MOV EAX,ECX */
    c->eip = 0x4a72d0u; recomp_jump(c, 0x4a72d2u); return;
}

void fn_004a72d2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8a2e7cu));  /* 004a72d2 MOV dword ptr [EAX],0x8a2e7c */
    c->eip = 0x4a72d2u; recomp_jump(c, 0x4a72d8u); return;
}

void fn_004a72d8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 004a72d8 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x4a72d8u; recomp_jump(c, 0x4a72dfu); return;
}

void fn_004a72df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a72df RET */
}

void fn_004a7390(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004a7390 MOV EAX,ECX */
    c->eip = 0x4a7390u; recomp_jump(c, 0x4a7392u); return;
}

void fn_004a7392(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8a2e90u));  /* 004a7392 MOV dword ptr [EAX],0x8a2e90 */
    c->eip = 0x4a7392u; recomp_jump(c, 0x4a7398u); return;
}

void fn_004a7398(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 004a7398 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x4a7398u; recomp_jump(c, 0x4a739fu); return;
}

void fn_004a739f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a739f RET */
}

void fn_004a7420(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004a7420 MOV EAX,ECX */
    c->eip = 0x4a7420u; recomp_jump(c, 0x4a7422u); return;
}

void fn_004a7422(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8a2ea8u));  /* 004a7422 MOV dword ptr [EAX],0x8a2ea8 */
    c->eip = 0x4a7422u; recomp_jump(c, 0x4a7428u); return;
}

void fn_004a7428(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 004a7428 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x4a7428u; recomp_jump(c, 0x4a742fu); return;
}

void fn_004a742f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a742f RET */
}

void fn_004a74d0(X86 *RECOMP_CTX c) {
    {   /* 004a74d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4a74d0u; recomp_jump(c, 0x4a74d1u); return;
}

void fn_004a74d1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004a74d1 MOV ESI,ECX */
    c->eip = 0x4a74d1u; recomp_jump(c, 0x4a74d3u); return;
}

void fn_004a74d3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a2ec0u));  /* 004a74d3 MOV dword ptr [ESI],0x8a2ec0 */
    c->eip = 0x4a74d3u; recomp_jump(c, 0x4a74d9u); return;
}

void fn_004a74d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004a74d9 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4a74d9u; recomp_jump(c, 0x4a74e0u); return;
}

void fn_004a74e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x972c6cu);  /* 004a74e0 MOV EAX,dword ptr [0x972c6c] */
    c->eip = 0x4a74e0u; recomp_jump(c, 0x4a74e5u); return;
}

void fn_004a74e5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x9eb990u;  /* 004a74e5 MOV EDX,0x9eb990 */
    c->eip = 0x4a74e5u; recomp_jump(c, 0x4a74eau); return;
}

void fn_004a74ea(X86 *RECOMP_CTX c) {
    {   /* 004a74ea SUB EDX,EAX */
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
    c->eip = 0x4a74eau; recomp_jump(c, 0x4a74ecu); return;
}

void fn_004a74ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 004a74ec LEA ESP,dword ptr [ESP] */
    c->eip = 0x4a74ecu; recomp_jump(c, 0x4a74f0u); return;
}

void fn_004a74f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 004a74f0 MOV CL,byte ptr [EAX] */
    c->eip = 0x4a74f0u; recomp_jump(c, 0x4a74f2u); return;
}

void fn_004a74f2(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + c->r[0]), (uint8_t)((uint8_t)c->r[1]));  /* 004a74f2 MOV byte ptr [EDX + EAX*0x1],CL */
    c->eip = 0x4a74f2u; recomp_jump(c, 0x4a74f5u); return;
}

void fn_004a74f5(X86 *RECOMP_CTX c) {
    {   /* 004a74f5 ADD EAX,0x1 */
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
    c->eip = 0x4a74f5u; recomp_jump(c, 0x4a74f8u); return;
}

void fn_004a74f8(X86 *RECOMP_CTX c) {
    {   /* 004a74f8 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a74f8u; recomp_jump(c, 0x4a74fau); return;
}

void fn_004a74fa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a74fau; recomp_jump(c, 0x4a74f0u); return; }  /* 004a74fa JNE 0x4a74f0 */
    c->eip = 0x4a74fau; recomp_jump(c, 0x4a74fcu); return;
}

void fn_004a74fc(X86 *RECOMP_CTX c) {
    {   /* 004a74fc CALL 0x59ba80 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a7501u);
        recomp_call(c, 0x59ba80u);
    }
    c->eip = 0x4a74fcu; recomp_jump(c, 0x4a7501u); return;
}

void fn_004a7501(X86 *RECOMP_CTX c) {
    c->r[2] = 0x9eba90u;  /* 004a7501 MOV EDX,0x9eba90 */
    c->eip = 0x4a7501u; recomp_jump(c, 0x4a7506u); return;
}

void fn_004a7506(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 004a7506 MOV CL,byte ptr [EAX] */
    c->eip = 0x4a7506u; recomp_jump(c, 0x4a7508u); return;
}

void fn_004a7508(X86 *RECOMP_CTX c) {
    wr8(c->r[2], (uint8_t)((uint8_t)c->r[1]));  /* 004a7508 MOV byte ptr [EDX],CL */
    c->eip = 0x4a7508u; recomp_jump(c, 0x4a750au); return;
}

void fn_004a750a(X86 *RECOMP_CTX c) {
    {   /* 004a750a ADD EAX,0x1 */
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
    c->eip = 0x4a750au; recomp_jump(c, 0x4a750du); return;
}

void fn_004a750d(X86 *RECOMP_CTX c) {
    {   /* 004a750d ADD EDX,0x1 */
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
    c->eip = 0x4a750du; recomp_jump(c, 0x4a7510u); return;
}

void fn_004a7510(X86 *RECOMP_CTX c) {
    {   /* 004a7510 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4a7510u; recomp_jump(c, 0x4a7512u); return;
}

void fn_004a7512(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4a7512u; recomp_jump(c, 0x4a7506u); return; }  /* 004a7512 JNE 0x4a7506 */
    c->eip = 0x4a7512u; recomp_jump(c, 0x4a7514u); return;
}

void fn_004a7514(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004a7514 MOV EAX,ESI */
    c->eip = 0x4a7514u; recomp_jump(c, 0x4a7516u); return;
}

void fn_004a7516(X86 *RECOMP_CTX c) {
    {   /* 004a7516 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4a7516u; recomp_jump(c, 0x4a7517u); return;
}

void fn_004a7517(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a7517 RET */
}

void fn_004aa1d0(X86 *RECOMP_CTX c) {
    {   /* 004aa1d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4aa1d0u; recomp_jump(c, 0x4aa1d1u); return;
}

void fn_004aa1d1(X86 *RECOMP_CTX c) {
    {   /* 004aa1d1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4aa1d1u; recomp_jump(c, 0x4aa1d3u); return;
}

void fn_004aa1d3(X86 *RECOMP_CTX c) {
    {   /* 004aa1d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4aa1d3u; recomp_jump(c, 0x4aa1d4u); return;
}

void fn_004aa1d4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004aa1d4 MOV ESI,ECX */
    c->eip = 0x4aa1d4u; recomp_jump(c, 0x4aa1d6u); return;
}

void fn_004aa1d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x87fc80u));  /* 004aa1d6 MOV dword ptr [ESI + 0x4],0x87fc80 */
    c->eip = 0x4aa1d6u; recomp_jump(c, 0x4aa1ddu); return;
}

void fn_004aa1dd(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a30b0u));  /* 004aa1dd MOV dword ptr [ESI],0x8a30b0 */
    c->eip = 0x4aa1ddu; recomp_jump(c, 0x4aa1e3u); return;
}

void fn_004aa1e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x920700u));  /* 004aa1e3 MOV dword ptr [ESI + 0x4],0x920700 */
    c->eip = 0x4aa1e3u; recomp_jump(c, 0x4aa1eau); return;
}

void fn_004aa1ea(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 004aa1ea MOV EAX,0x1 */
    c->eip = 0x4aa1eau; recomp_jump(c, 0x4aa1efu); return;
}

void fn_004aa1ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004aa1ef MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x4aa1efu; recomp_jump(c, 0x4aa1f2u); return;
}

void fn_004aa1f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 004aa1f2 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x4aa1f2u; recomp_jump(c, 0x4aa1f5u); return;
}

void fn_004aa1f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 004aa1f5 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x4aa1f5u; recomp_jump(c, 0x4aa1f8u); return;
}

void fn_004aa1f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 004aa1f8 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x4aa1f8u; recomp_jump(c, 0x4aa1fbu); return;
}

void fn_004aa1fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 004aa1fb MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x4aa1fbu; recomp_jump(c, 0x4aa1feu); return;
}

void fn_004aa1fe(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 004aa1fe MOV byte ptr [ESI + 0x20],BL */
    c->eip = 0x4aa1feu; recomp_jump(c, 0x4aa201u); return;
}

void fn_004aa201(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x21u), (uint8_t)((uint8_t)c->r[0]));  /* 004aa201 MOV byte ptr [ESI + 0x21],AL */
    c->eip = 0x4aa201u; recomp_jump(c, 0x4aa204u); return;
}

void fn_004aa204(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x22u), (uint8_t)((uint8_t)c->r[3]));  /* 004aa204 MOV byte ptr [ESI + 0x22],BL */
    c->eip = 0x4aa204u; recomp_jump(c, 0x4aa207u); return;
}

void fn_004aa207(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 004aa207 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x4aa207u; recomp_jump(c, 0x4aa20au); return;
}

void fn_004aa20a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 004aa20a MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x4aa20au; recomp_jump(c, 0x4aa20du); return;
}

void fn_004aa20d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 004aa20d MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x4aa20du; recomp_jump(c, 0x4aa210u); return;
}

void fn_004aa210(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 004aa210 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x4aa210u; recomp_jump(c, 0x4aa213u); return;
}

void fn_004aa213(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(0xffffffffu));  /* 004aa213 MOV dword ptr [ESI + 0x34],0xffffffff */
    c->eip = 0x4aa213u; recomp_jump(c, 0x4aa21au); return;
}

void fn_004aa21a(X86 *RECOMP_CTX c) {
    {   /* 004aa21a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4aa220u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4aa21au; recomp_jump(c, 0x4aa220u); return;
}

void fn_004aa220(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x54u), (uint8_t)((uint8_t)c->r[3]));  /* 004aa220 MOV byte ptr [ESI + 0x54],BL */
    c->eip = 0x4aa220u; recomp_jump(c, 0x4aa223u); return;
}

void fn_004aa223(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004aa223 MOV EAX,ESI */
    c->eip = 0x4aa223u; recomp_jump(c, 0x4aa225u); return;
}

void fn_004aa225(X86 *RECOMP_CTX c) {
    {   /* 004aa225 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4aa225u; recomp_jump(c, 0x4aa226u); return;
}

void fn_004aa226(X86 *RECOMP_CTX c) {
    {   /* 004aa226 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4aa226u; recomp_jump(c, 0x4aa227u); return;
}

void fn_004aa227(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004aa227 RET */
}

void fn_004b0310(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004b0310 MOV EAX,ECX */
    c->eip = 0x4b0310u; recomp_jump(c, 0x4b0312u); return;
}

void fn_004b0312(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8a33b0u));  /* 004b0312 MOV dword ptr [EAX],0x8a33b0 */
    c->eip = 0x4b0312u; recomp_jump(c, 0x4b0318u); return;
}

void fn_004b0318(X86 *RECOMP_CTX c) {
    {   /* 004b0318 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4b0318u; recomp_jump(c, 0x4b031au); return;
}

void fn_004b031a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 004b031a MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x4b031au; recomp_jump(c, 0x4b0321u); return;
}

void fn_004b0321(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x8u), (uint8_t)((uint8_t)c->r[1]));  /* 004b0321 MOV byte ptr [EAX + 0x8],CL */
    c->eip = 0x4b0321u; recomp_jump(c, 0x4b0324u); return;
}

void fn_004b0324(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 004b0324 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x4b0324u; recomp_jump(c, 0x4b0327u); return;
}

void fn_004b0327(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 004b0327 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x4b0327u; recomp_jump(c, 0x4b032au); return;
}

void fn_004b032a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 004b032a MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x4b032au; recomp_jump(c, 0x4b032du); return;
}

void fn_004b032d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 004b032d MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x4b032du; recomp_jump(c, 0x4b0330u); return;
}

void fn_004b0330(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 004b0330 MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x4b0330u; recomp_jump(c, 0x4b0333u); return;
}

void fn_004b0333(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 004b0333 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x4b0333u; recomp_jump(c, 0x4b0336u); return;
}

void fn_004b0336(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b0336 RET */
}

void fn_004b0b00(X86 *RECOMP_CTX c) {
    {   /* 004b0b00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b0b00u; recomp_jump(c, 0x4b0b01u); return;
}

void fn_004b0b01(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004b0b01 MOV ESI,ECX */
    c->eip = 0x4b0b01u; recomp_jump(c, 0x4b0b03u); return;
}

void fn_004b0b03(X86 *RECOMP_CTX c) {
    {   /* 004b0b03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b0b03u; recomp_jump(c, 0x4b0b04u); return;
}

void fn_004b0b04(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 004b0b04 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x4b0b04u; recomp_jump(c, 0x4b0b07u); return;
}

void fn_004b0b07(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a3490u));  /* 004b0b07 MOV dword ptr [ESI],0x8a3490 */
    c->eip = 0x4b0b07u; recomp_jump(c, 0x4b0b0du); return;
}

void fn_004b0b0d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004b0b0d MOV ECX,EDI */
    c->eip = 0x4b0b0du; recomp_jump(c, 0x4b0b0fu); return;
}

void fn_004b0b0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004b0b0f MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4b0b0fu; recomp_jump(c, 0x4b0b16u); return;
}

void fn_004b0b16(X86 *RECOMP_CTX c) {
    {   /* 004b0b16 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b0b1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b0b16u; recomp_jump(c, 0x4b0b1cu); return;
}

void fn_004b0b1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 004b0b1c LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x4b0b1cu; recomp_jump(c, 0x4b0b1fu); return;
}

void fn_004b0b1f(X86 *RECOMP_CTX c) {
    {   /* 004b0b1f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b0b25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b0b1fu; recomp_jump(c, 0x4b0b25u); return;
}

void fn_004b0b25(X86 *RECOMP_CTX c) {
    {   /* 004b0b25 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b0b25u; recomp_jump(c, 0x4b0b2au); return;
}

void fn_004b0b2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004b0b2a MOV ECX,EDI */
    c->eip = 0x4b0b2au; recomp_jump(c, 0x4b0b2cu); return;
}

void fn_004b0b2c(X86 *RECOMP_CTX c) {
    {   /* 004b0b2c CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4b0b32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b0b2cu; recomp_jump(c, 0x4b0b32u); return;
}

void fn_004b0b32(X86 *RECOMP_CTX c) {
    {   /* 004b0b32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4b0b32u; recomp_jump(c, 0x4b0b33u); return;
}

void fn_004b0b33(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004b0b33 MOV EAX,ESI */
    c->eip = 0x4b0b33u; recomp_jump(c, 0x4b0b35u); return;
}

void fn_004b0b35(X86 *RECOMP_CTX c) {
    {   /* 004b0b35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b0b35u; recomp_jump(c, 0x4b0b36u); return;
}

void fn_004b0b36(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b0b36 RET */
}

void fn_004b0bef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004b0bef MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x4b0befu; recomp_jump(c, 0x4b0bf2u); return;
}

void fn_004b17c0(X86 *RECOMP_CTX c) {
    {   /* 004b17c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b17c0u; recomp_jump(c, 0x4b17c1u); return;
}

void fn_004b17c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004b17c1 MOV EBP,ESP */
    c->eip = 0x4b17c1u; recomp_jump(c, 0x4b17c3u); return;
}

void fn_004b17c3(X86 *RECOMP_CTX c) {
    {   /* 004b17c3 SUB ESP,0x1c */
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
    c->eip = 0x4b17c3u; recomp_jump(c, 0x4b17c6u); return;
}

void fn_004b17c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004b17c6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4b17c6u; recomp_jump(c, 0x4b17c9u); return;
}

void fn_004b17c9(X86 *RECOMP_CTX c) {
    {   /* 004b17c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b17c9u; recomp_jump(c, 0x4b17cau); return;
}

void fn_004b17ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004b17ca MOV ESI,ECX */
    c->eip = 0x4b17cau; recomp_jump(c, 0x4b17ccu); return;
}

void fn_004b17cc(X86 *RECOMP_CTX c) {
    {   /* 004b17cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b17ccu; recomp_jump(c, 0x4b17cdu); return;
}

void fn_004b17cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004b17cd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4b17cdu; recomp_jump(c, 0x4b17d0u); return;
}

void fn_004b17d0(X86 *RECOMP_CTX c) {
    {   /* 004b17d0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b17d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b17d0u; recomp_jump(c, 0x4b17d6u); return;
}

void fn_004b17d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004b17d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4b17d6u; recomp_jump(c, 0x4b17d9u); return;
}

void fn_004b17d9(X86 *RECOMP_CTX c) {
    {   /* 004b17d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b17d9u; recomp_jump(c, 0x4b17dau); return;
}

void fn_004b17da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004b17da MOV ECX,ESI */
    c->eip = 0x4b17dau; recomp_jump(c, 0x4b17dcu); return;
}

void fn_004b17dc(X86 *RECOMP_CTX c) {
    {   /* 004b17dc CALL 0x450c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b17e1u);
        recomp_call(c, 0x450c10u);
    }
    c->eip = 0x4b17dcu; recomp_jump(c, 0x4b17e1u); return;
}

void fn_004b17e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004b17e1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4b17e1u; recomp_jump(c, 0x4b17e4u); return;
}

void fn_004b17e4(X86 *RECOMP_CTX c) {
    {   /* 004b17e4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4b17eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b17e4u; recomp_jump(c, 0x4b17eau); return;
}

void fn_004b17ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 004b17ea LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x4b17eau; recomp_jump(c, 0x4b17edu); return;
}

void fn_004b17ed(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 004b17ed MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x4b17edu; recomp_jump(c, 0x4b17f0u); return;
}

void fn_004b17f0(X86 *RECOMP_CTX c) {
    {   /* 004b17f0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4b17f0u; recomp_jump(c, 0x4b17f2u); return;
}

void fn_004b17f2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4b17f2u; recomp_jump(c, 0x4b17f8u); return; }  /* 004b17f2 JNE 0x4b17f8 */
    c->eip = 0x4b17f2u; recomp_jump(c, 0x4b17f4u); return;
}

void fn_004b17f4(X86 *RECOMP_CTX c) {
    {   /* 004b17f4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4b17f4u; recomp_jump(c, 0x4b17f6u); return;
}

void fn_004b17f6(X86 *RECOMP_CTX c) {
    c->eip = 0x4b17f6u; recomp_jump(c, 0x4b1800u); return;  /* 004b17f6 JMP 0x4b1800 */
}

void fn_004b17f8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 004b17f8 MOV EDX,dword ptr [ECX + 0x8] */
    c->eip = 0x4b17f8u; recomp_jump(c, 0x4b17fbu); return;
}

void fn_004b17fb(X86 *RECOMP_CTX c) {
    {   /* 004b17fb SUB EDX,ESI */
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
    c->eip = 0x4b17fbu; recomp_jump(c, 0x4b17fdu); return;
}

void fn_004b17fd(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 004b17fd SAR EDX,0x2 */
    c->eip = 0x4b17fdu; recomp_jump(c, 0x4b1800u); return;
}

void fn_004b1800(X86 *RECOMP_CTX c) {
    {   /* 004b1800 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4b1800u; recomp_jump(c, 0x4b1802u); return;
}

void fn_004b1802(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4b1802u; recomp_jump(c, 0x4b1825u); return; }  /* 004b1802 JE 0x4b1825 */
    c->eip = 0x4b1802u; recomp_jump(c, 0x4b1804u); return;
}

void fn_004b1804(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 004b1804 MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x4b1804u; recomp_jump(c, 0x4b1807u); return;
}

void fn_004b1807(X86 *RECOMP_CTX c) {
    {   /* 004b1807 SUB EAX,ESI */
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
    c->eip = 0x4b1807u; recomp_jump(c, 0x4b1809u); return;
}

void fn_004b1809(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 004b1809 SAR EAX,0x2 */
    c->eip = 0x4b1809u; recomp_jump(c, 0x4b180cu); return;
}

void fn_004b180c(X86 *RECOMP_CTX c) {
    {   /* 004b180c CMP EDX,EAX */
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
    c->eip = 0x4b180cu; recomp_jump(c, 0x4b180eu); return;
}

void fn_004b180e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4b180eu; recomp_jump(c, 0x4b1825u); return; }  /* 004b180e JAE 0x4b1825 */
    c->eip = 0x4b180eu; recomp_jump(c, 0x4b1810u); return;
}

void fn_004b1810(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004b1810 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x4b1810u; recomp_jump(c, 0x4b1813u); return;
}

void fn_004b1813(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004b1813 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4b1813u; recomp_jump(c, 0x4b1816u); return;
}

void fn_004b1816(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004b1816 MOV dword ptr [EAX],EDX */
    c->eip = 0x4b1816u; recomp_jump(c, 0x4b1818u); return;
}

void fn_004b1818(X86 *RECOMP_CTX c) {
    {   /* 004b1818 ADD EAX,0x4 */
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
    c->eip = 0x4b1818u; recomp_jump(c, 0x4b181bu); return;
}

void fn_004b181b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 004b181b MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x4b181bu; recomp_jump(c, 0x4b181eu); return;
}

void fn_004b181e(X86 *RECOMP_CTX c) {
    {   /* 004b181e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b181eu; recomp_jump(c, 0x4b181fu); return;
}

void fn_004b181f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004b181f MOV ESP,EBP */
    c->eip = 0x4b181fu; recomp_jump(c, 0x4b1821u); return;
}

void fn_004b1821(X86 *RECOMP_CTX c) {
    {   /* 004b1821 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4b1821u; recomp_jump(c, 0x4b1822u); return;
}

void fn_004b1822(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004b1822 RET 0x8 */
}

void fn_004b1825(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004b1825 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x4b1825u; recomp_jump(c, 0x4b1828u); return;
}

void fn_004b1828(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 004b1828 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4b1828u; recomp_jump(c, 0x4b182bu); return;
}

void fn_004b182b(X86 *RECOMP_CTX c) {
    {   /* 004b182b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b182bu; recomp_jump(c, 0x4b182cu); return;
}

void fn_004b182c(X86 *RECOMP_CTX c) {
    {   /* 004b182c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b182cu; recomp_jump(c, 0x4b182eu); return;
}

void fn_004b182e(X86 *RECOMP_CTX c) {
    {   /* 004b182e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b182eu; recomp_jump(c, 0x4b182fu); return;
}

void fn_004b182f(X86 *RECOMP_CTX c) {
    {   /* 004b182f CALL 0x4751a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1834u);
        recomp_call(c, 0x4751a0u);
    }
    c->eip = 0x4b182fu; recomp_jump(c, 0x4b1834u); return;
}

void fn_004b1834(X86 *RECOMP_CTX c) {
    {   /* 004b1834 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b1834u; recomp_jump(c, 0x4b1835u); return;
}

void fn_004b1835(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004b1835 MOV ESP,EBP */
    c->eip = 0x4b1835u; recomp_jump(c, 0x4b1837u); return;
}

void fn_004b1837(X86 *RECOMP_CTX c) {
    {   /* 004b1837 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4b1837u; recomp_jump(c, 0x4b1838u); return;
}

void fn_004b1838(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004b1838 RET 0x8 */
}

void fn_004b1b20(X86 *RECOMP_CTX c) {
    {   /* 004b1b20 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4b1b20u; recomp_jump(c, 0x4b1b22u); return;
}

void fn_004b1b22(X86 *RECOMP_CTX c) {
    {   /* 004b1b22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1b22u; recomp_jump(c, 0x4b1b23u); return;
}

void fn_004b1b23(X86 *RECOMP_CTX c) {
    {   /* 004b1b23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1b23u; recomp_jump(c, 0x4b1b24u); return;
}

void fn_004b1b24(X86 *RECOMP_CTX c) {
    {   /* 004b1b24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1b24u; recomp_jump(c, 0x4b1b25u); return;
}

void fn_004b1b25(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004b1b25 MOV EDI,ECX */
    c->eip = 0x4b1b25u; recomp_jump(c, 0x4b1b27u); return;
}

void fn_004b1b27(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8a3808u));  /* 004b1b27 MOV dword ptr [EDI],0x8a3808 */
    c->eip = 0x4b1b27u; recomp_jump(c, 0x4b1b2du); return;
}

void fn_004b1b2d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(0x1u));  /* 004b1b2d MOV dword ptr [EDI + 0x4],0x1 */
    c->eip = 0x4b1b2du; recomp_jump(c, 0x4b1b34u); return;
}

void fn_004b1b34(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 004b1b34 MOV dword ptr [EDI + 0x10],EAX */
    c->eip = 0x4b1b34u; recomp_jump(c, 0x4b1b37u); return;
}

void fn_004b1b37(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004b1b37 MOV dword ptr [EDI + 0x14],EAX */
    c->eip = 0x4b1b37u; recomp_jump(c, 0x4b1b3au); return;
}

void fn_004b1b3a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[0]));  /* 004b1b3a MOV dword ptr [EDI + 0x18],EAX */
    c->eip = 0x4b1b3au; recomp_jump(c, 0x4b1b3du); return;
}

void fn_004b1b3d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[7] + 0xcu);  /* 004b1b3d LEA EBX,dword ptr [EDI + 0xc] */
    c->eip = 0x4b1b3du; recomp_jump(c, 0x4b1b40u); return;
}

void fn_004b1b40(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[0]));  /* 004b1b40 MOV dword ptr [EBX + 0x14],EAX */
    c->eip = 0x4b1b40u; recomp_jump(c, 0x4b1b43u); return;
}

void fn_004b1b43(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[0]));  /* 004b1b43 MOV dword ptr [EBX + 0x18],EAX */
    c->eip = 0x4b1b43u; recomp_jump(c, 0x4b1b46u); return;
}

void fn_004b1b46(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x1cu), (uint32_t)(c->r[0]));  /* 004b1b46 MOV dword ptr [EBX + 0x1c],EAX */
    c->eip = 0x4b1b46u; recomp_jump(c, 0x4b1b49u); return;
}

void fn_004b1b49(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x2cu);  /* 004b1b49 LEA ESI,dword ptr [EDI + 0x2c] */
    c->eip = 0x4b1b49u; recomp_jump(c, 0x4b1b4cu); return;
}

void fn_004b1b4c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004b1b4c MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x4b1b4cu; recomp_jump(c, 0x4b1b4fu); return;
}

void fn_004b1b4f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004b1b4f MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x4b1b4fu; recomp_jump(c, 0x4b1b52u); return;
}

void fn_004b1b52(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004b1b52 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x4b1b52u; recomp_jump(c, 0x4b1b55u); return;
}

void fn_004b1b55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x60u);  /* 004b1b55 LEA ECX,dword ptr [EDI + 0x60] */
    c->eip = 0x4b1b55u; recomp_jump(c, 0x4b1b58u); return;
}

void fn_004b1b58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 004b1b58 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x4b1b58u; recomp_jump(c, 0x4b1b5bu); return;
}

void fn_004b1b5b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 004b1b5b MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x4b1b5bu; recomp_jump(c, 0x4b1b5eu); return;
}

void fn_004b1b5e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 004b1b5e MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x4b1b5eu; recomp_jump(c, 0x4b1b61u); return;
}

void fn_004b1b61(X86 *RECOMP_CTX c) {
    {   /* 004b1b61 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b1b67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b1b61u; recomp_jump(c, 0x4b1b67u); return;
}

void fn_004b1b67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x7cu);  /* 004b1b67 LEA ECX,dword ptr [EDI + 0x7c] */
    c->eip = 0x4b1b67u; recomp_jump(c, 0x4b1b6au); return;
}

void fn_004b1b6a(X86 *RECOMP_CTX c) {
    {   /* 004b1b6a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b1b70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b1b6au; recomp_jump(c, 0x4b1b70u); return;
}

void fn_004b1b70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4cu);  /* 004b1b70 LEA ECX,dword ptr [EDI + 0x4c] */
    c->eip = 0x4b1b70u; recomp_jump(c, 0x4b1b73u); return;
}

void fn_004b1b73(X86 *RECOMP_CTX c) {
    {   /* 004b1b73 CALL 0x4b0c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1b78u);
        recomp_call(c, 0x4b0c10u);
    }
    c->eip = 0x4b1b73u; recomp_jump(c, 0x4b1b78u); return;
}

void fn_004b1b78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xc0u);  /* 004b1b78 LEA ECX,dword ptr [EDI + 0xc0] */
    c->eip = 0x4b1b78u; recomp_jump(c, 0x4b1b7eu); return;
}

void fn_004b1b7e(X86 *RECOMP_CTX c) {
    {   /* 004b1b7e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b1b84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b1b7eu; recomp_jump(c, 0x4b1b84u); return;
}

void fn_004b1b84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xdcu);  /* 004b1b84 LEA ECX,dword ptr [EDI + 0xdc] */
    c->eip = 0x4b1b84u; recomp_jump(c, 0x4b1b8au); return;
}

void fn_004b1b8a(X86 *RECOMP_CTX c) {
    {   /* 004b1b8a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b1b90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b1b8au; recomp_jump(c, 0x4b1b90u); return;
}

void fn_004b1b90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xacu);  /* 004b1b90 LEA ECX,dword ptr [EDI + 0xac] */
    c->eip = 0x4b1b90u; recomp_jump(c, 0x4b1b96u); return;
}

void fn_004b1b96(X86 *RECOMP_CTX c) {
    {   /* 004b1b96 CALL 0x4b0c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1b9bu);
        recomp_call(c, 0x4b0c10u);
    }
    c->eip = 0x4b1b96u; recomp_jump(c, 0x4b1b9bu); return;
}

void fn_004b1b9b(X86 *RECOMP_CTX c) {
    {   /* 004b1b9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1b9bu; recomp_jump(c, 0x4b1b9du); return;
}

void fn_004b1b9d(X86 *RECOMP_CTX c) {
    {   /* 004b1b9d PUSH 0x8a3588 */
        uint32_t v_ = 0x8a3588u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1b9du; recomp_jump(c, 0x4b1ba2u); return;
}

void fn_004b1ba2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004b1ba2 MOV ECX,EBX */
    c->eip = 0x4b1ba2u; recomp_jump(c, 0x4b1ba4u); return;
}

void fn_004b1ba4(X86 *RECOMP_CTX c) {
    {   /* 004b1ba4 CALL 0x4b17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1ba9u);
        recomp_call(c, 0x4b17c0u);
    }
    c->eip = 0x4b1ba4u; recomp_jump(c, 0x4b1ba9u); return;
}

void fn_004b1ba9(X86 *RECOMP_CTX c) {
    {   /* 004b1ba9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1ba9u; recomp_jump(c, 0x4b1babu); return;
}

void fn_004b1bab(X86 *RECOMP_CTX c) {
    {   /* 004b1bab PUSH 0x8a38e4 */
        uint32_t v_ = 0x8a38e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1babu; recomp_jump(c, 0x4b1bb0u); return;
}

void fn_004b1bb0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004b1bb0 MOV ECX,EBX */
    c->eip = 0x4b1bb0u; recomp_jump(c, 0x4b1bb2u); return;
}

void fn_004b1bb2(X86 *RECOMP_CTX c) {
    {   /* 004b1bb2 CALL 0x4b17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1bb7u);
        recomp_call(c, 0x4b17c0u);
    }
    c->eip = 0x4b1bb2u; recomp_jump(c, 0x4b1bb7u); return;
}

void fn_004b1bb7(X86 *RECOMP_CTX c) {
    {   /* 004b1bb7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bb7u; recomp_jump(c, 0x4b1bb9u); return;
}

void fn_004b1bb9(X86 *RECOMP_CTX c) {
    {   /* 004b1bb9 PUSH 0x8a38d8 */
        uint32_t v_ = 0x8a38d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bb9u; recomp_jump(c, 0x4b1bbeu); return;
}

void fn_004b1bbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004b1bbe MOV ECX,EBX */
    c->eip = 0x4b1bbeu; recomp_jump(c, 0x4b1bc0u); return;
}

void fn_004b1bc0(X86 *RECOMP_CTX c) {
    {   /* 004b1bc0 CALL 0x4b17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1bc5u);
        recomp_call(c, 0x4b17c0u);
    }
    c->eip = 0x4b1bc0u; recomp_jump(c, 0x4b1bc5u); return;
}

void fn_004b1bc5(X86 *RECOMP_CTX c) {
    {   /* 004b1bc5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bc5u; recomp_jump(c, 0x4b1bc7u); return;
}

void fn_004b1bc7(X86 *RECOMP_CTX c) {
    {   /* 004b1bc7 PUSH 0x8a3584 */
        uint32_t v_ = 0x8a3584u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bc7u; recomp_jump(c, 0x4b1bccu); return;
}

void fn_004b1bcc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004b1bcc MOV ECX,ESI */
    c->eip = 0x4b1bccu; recomp_jump(c, 0x4b1bceu); return;
}

void fn_004b1bce(X86 *RECOMP_CTX c) {
    {   /* 004b1bce CALL 0x4b17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1bd3u);
        recomp_call(c, 0x4b17c0u);
    }
    c->eip = 0x4b1bceu; recomp_jump(c, 0x4b1bd3u); return;
}

void fn_004b1bd3(X86 *RECOMP_CTX c) {
    {   /* 004b1bd3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bd3u; recomp_jump(c, 0x4b1bd5u); return;
}

void fn_004b1bd5(X86 *RECOMP_CTX c) {
    {   /* 004b1bd5 PUSH 0x8a357c */
        uint32_t v_ = 0x8a357cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bd5u; recomp_jump(c, 0x4b1bdau); return;
}

void fn_004b1bda(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004b1bda MOV ECX,ESI */
    c->eip = 0x4b1bdau; recomp_jump(c, 0x4b1bdcu); return;
}

void fn_004b1bdc(X86 *RECOMP_CTX c) {
    {   /* 004b1bdc CALL 0x4b17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1be1u);
        recomp_call(c, 0x4b17c0u);
    }
    c->eip = 0x4b1bdcu; recomp_jump(c, 0x4b1be1u); return;
}

void fn_004b1be1(X86 *RECOMP_CTX c) {
    {   /* 004b1be1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1be1u; recomp_jump(c, 0x4b1be3u); return;
}

void fn_004b1be3(X86 *RECOMP_CTX c) {
    {   /* 004b1be3 PUSH 0x8a38d0 */
        uint32_t v_ = 0x8a38d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1be3u; recomp_jump(c, 0x4b1be8u); return;
}

void fn_004b1be8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004b1be8 MOV ECX,ESI */
    c->eip = 0x4b1be8u; recomp_jump(c, 0x4b1beau); return;
}

void fn_004b1bea(X86 *RECOMP_CTX c) {
    {   /* 004b1bea CALL 0x4b17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1befu);
        recomp_call(c, 0x4b17c0u);
    }
    c->eip = 0x4b1beau; recomp_jump(c, 0x4b1befu); return;
}

void fn_004b1bef(X86 *RECOMP_CTX c) {
    {   /* 004b1bef PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1befu; recomp_jump(c, 0x4b1bf1u); return;
}

void fn_004b1bf1(X86 *RECOMP_CTX c) {
    {   /* 004b1bf1 PUSH 0x8a38c4 */
        uint32_t v_ = 0x8a38c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bf1u; recomp_jump(c, 0x4b1bf6u); return;
}

void fn_004b1bf6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004b1bf6 MOV ECX,ESI */
    c->eip = 0x4b1bf6u; recomp_jump(c, 0x4b1bf8u); return;
}

void fn_004b1bf8(X86 *RECOMP_CTX c) {
    {   /* 004b1bf8 CALL 0x4b17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b1bfdu);
        recomp_call(c, 0x4b17c0u);
    }
    c->eip = 0x4b1bf8u; recomp_jump(c, 0x4b1bfdu); return;
}

void fn_004b1bfd(X86 *RECOMP_CTX c) {
    {   /* 004b1bfd PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b1bfdu; recomp_jump(c, 0x4b1c02u); return;
}

void fn_004b1c02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x60u);  /* 004b1c02 LEA ECX,dword ptr [EDI + 0x60] */
    c->eip = 0x4b1c02u; recomp_jump(c, 0x4b1c05u); return;
}

void fn_004b1c05(X86 *RECOMP_CTX c) {
    {   /* 004b1c05 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4b1c0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b1c05u; recomp_jump(c, 0x4b1c0bu); return;
}

void fn_004b1c0b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 004b1c0b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x4b1c0bu; recomp_jump(c, 0x4b1c12u); return;
}

void fn_004b1c12(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 004b1c12 MOV EAX,EDI */
    c->eip = 0x4b1c12u; recomp_jump(c, 0x4b1c14u); return;
}

void fn_004b1c14(X86 *RECOMP_CTX c) {
    {   /* 004b1c14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4b1c14u; recomp_jump(c, 0x4b1c15u); return;
}

void fn_004b1c15(X86 *RECOMP_CTX c) {
    {   /* 004b1c15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b1c15u; recomp_jump(c, 0x4b1c16u); return;
}

void fn_004b1c16(X86 *RECOMP_CTX c) {
    {   /* 004b1c16 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4b1c16u; recomp_jump(c, 0x4b1c17u); return;
}

void fn_004b1c17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b1c17 RET */
}

void fn_004b2770(X86 *RECOMP_CTX c) {
    {   /* 004b2770 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b2770u; recomp_jump(c, 0x4b2771u); return;
}

void fn_004b2771(X86 *RECOMP_CTX c) {
    {   /* 004b2771 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b2771u; recomp_jump(c, 0x4b2772u); return;
}

void fn_004b2772(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004b2772 MOV ESI,ECX */
    c->eip = 0x4b2772u; recomp_jump(c, 0x4b2774u); return;
}

void fn_004b2774(X86 *RECOMP_CTX c) {
    {   /* 004b2774 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b2774u; recomp_jump(c, 0x4b2775u); return;
}

void fn_004b2775(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 004b2775 LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x4b2775u; recomp_jump(c, 0x4b2778u); return;
}

void fn_004b2778(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004b2778 MOV ECX,EDI */
    c->eip = 0x4b2778u; recomp_jump(c, 0x4b277au); return;
}

void fn_004b277a(X86 *RECOMP_CTX c) {
    {   /* 004b277a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b2780u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b277au; recomp_jump(c, 0x4b2780u); return;
}

void fn_004b2780(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x3cu);  /* 004b2780 LEA EBX,dword ptr [ESI + 0x3c] */
    c->eip = 0x4b2780u; recomp_jump(c, 0x4b2783u); return;
}

void fn_004b2783(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004b2783 MOV ECX,EBX */
    c->eip = 0x4b2783u; recomp_jump(c, 0x4b2785u); return;
}

void fn_004b2785(X86 *RECOMP_CTX c) {
    {   /* 004b2785 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b278bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b2785u; recomp_jump(c, 0x4b278bu); return;
}

void fn_004b278b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 004b278b MOV EAX,0x2 */
    c->eip = 0x4b278bu; recomp_jump(c, 0x4b2790u); return;
}

void fn_004b2790(X86 *RECOMP_CTX c) {
    {   /* 004b2790 PUSH 0x8a3a24 */
        uint32_t v_ = 0x8a3a24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b2790u; recomp_jump(c, 0x4b2795u); return;
}

void fn_004b2795(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004b2795 MOV ECX,EDI */
    c->eip = 0x4b2795u; recomp_jump(c, 0x4b2797u); return;
}

void fn_004b2797(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004b2797 MOV dword ptr [ESI],EAX */
    c->eip = 0x4b2797u; recomp_jump(c, 0x4b2799u); return;
}

void fn_004b2799(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004b2799 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x4b2799u; recomp_jump(c, 0x4b279cu); return;
}

void fn_004b279c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004b279c MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x4b279cu; recomp_jump(c, 0x4b279fu); return;
}

void fn_004b279f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004b279f MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x4b279fu; recomp_jump(c, 0x4b27a2u); return;
}

void fn_004b27a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004b27a2 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x4b27a2u; recomp_jump(c, 0x4b27a5u); return;
}

void fn_004b27a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 004b27a5 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x4b27a5u; recomp_jump(c, 0x4b27a8u); return;
}

void fn_004b27a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 004b27a8 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x4b27a8u; recomp_jump(c, 0x4b27abu); return;
}

void fn_004b27ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 004b27ab MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x4b27abu; recomp_jump(c, 0x4b27aeu); return;
}

void fn_004b27ae(X86 *RECOMP_CTX c) {
    {   /* 004b27ae CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4b27b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b27aeu; recomp_jump(c, 0x4b27b4u); return;
}

void fn_004b27b4(X86 *RECOMP_CTX c) {
    {   /* 004b27b4 PUSH 0x8a3a20 */
        uint32_t v_ = 0x8a3a20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b27b4u; recomp_jump(c, 0x4b27b9u); return;
}

void fn_004b27b9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004b27b9 MOV ECX,EBX */
    c->eip = 0x4b27b9u; recomp_jump(c, 0x4b27bbu); return;
}

void fn_004b27bb(X86 *RECOMP_CTX c) {
    {   /* 004b27bb CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4b27c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b27bbu; recomp_jump(c, 0x4b27c1u); return;
}

void fn_004b27c1(X86 *RECOMP_CTX c) {
    {   /* 004b27c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4b27c1u; recomp_jump(c, 0x4b27c2u); return;
}

void fn_004b27c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(0x3f800000u));  /* 004b27c2 MOV dword ptr [ESI + 0x58],0x3f800000 */
    c->eip = 0x4b27c2u; recomp_jump(c, 0x4b27c9u); return;
}

void fn_004b27c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(0x1u));  /* 004b27c9 MOV dword ptr [ESI + 0x5c],0x1 */
    c->eip = 0x4b27c9u; recomp_jump(c, 0x4b27d0u); return;
}

void fn_004b27d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004b27d0 MOV EAX,ESI */
    c->eip = 0x4b27d0u; recomp_jump(c, 0x4b27d2u); return;
}

void fn_004b27d2(X86 *RECOMP_CTX c) {
    {   /* 004b27d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b27d2u; recomp_jump(c, 0x4b27d3u); return;
}

void fn_004b27d3(X86 *RECOMP_CTX c) {
    {   /* 004b27d3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4b27d3u; recomp_jump(c, 0x4b27d4u); return;
}

void fn_004b27d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b27d4 RET */
}

void fn_004b27e0(X86 *RECOMP_CTX c) {
    {   /* 004b27e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b27e0u; recomp_jump(c, 0x4b27e1u); return;
}

void fn_004b27e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004b27e1 MOV ESI,ECX */
    c->eip = 0x4b27e1u; recomp_jump(c, 0x4b27e3u); return;
}

void fn_004b27e3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a3910u));  /* 004b27e3 MOV dword ptr [ESI],0x8a3910 */
    c->eip = 0x4b27e3u; recomp_jump(c, 0x4b27e9u); return;
}

void fn_004b27e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 004b27e9 LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x4b27e9u; recomp_jump(c, 0x4b27ecu); return;
}

void fn_004b27ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004b27ec MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4b27ecu; recomp_jump(c, 0x4b27f3u); return;
}

void fn_004b27f3(X86 *RECOMP_CTX c) {
    {   /* 004b27f3 CALL 0x4b2770 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b27f8u);
        recomp_call(c, 0x4b2770u);
    }
    c->eip = 0x4b27f3u; recomp_jump(c, 0x4b27f8u); return;
}

void fn_004b27f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa8u);  /* 004b27f8 LEA ECX,dword ptr [ESI + 0xa8] */
    c->eip = 0x4b27f8u; recomp_jump(c, 0x4b27feu); return;
}

void fn_004b27fe(X86 *RECOMP_CTX c) {
    {   /* 004b27fe CALL 0x4b2770 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b2803u);
        recomp_call(c, 0x4b2770u);
    }
    c->eip = 0x4b27feu; recomp_jump(c, 0x4b2803u); return;
}

void fn_004b2803(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x108u), (uint8_t)(0x0u));  /* 004b2803 MOV byte ptr [ESI + 0x108],0x0 */
    c->eip = 0x4b2803u; recomp_jump(c, 0x4b280au); return;
}

void fn_004b280a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004b280a MOV EAX,ESI */
    c->eip = 0x4b280au; recomp_jump(c, 0x4b280cu); return;
}

void fn_004b280c(X86 *RECOMP_CTX c) {
    {   /* 004b280c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b280cu; recomp_jump(c, 0x4b280du); return;
}

void fn_004b280d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b280d RET */
}

void fn_004b3480(X86 *RECOMP_CTX c) {
    {   /* 004b3480 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b3480u; recomp_jump(c, 0x4b3481u); return;
}

void fn_004b3481(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004b3481 MOV ESI,ECX */
    c->eip = 0x4b3481u; recomp_jump(c, 0x4b3483u); return;
}

void fn_004b3483(X86 *RECOMP_CTX c) {
    {   /* 004b3483 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4b3483u; recomp_jump(c, 0x4b3485u); return;
}

void fn_004b3485(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a3bf8u));  /* 004b3485 MOV dword ptr [ESI],0x8a3bf8 */
    c->eip = 0x4b3485u; recomp_jump(c, 0x4b348bu); return;
}

void fn_004b348b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004b348b MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4b348bu; recomp_jump(c, 0x4b3492u); return;
}

void fn_004b3492(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 004b3492 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x4b3492u; recomp_jump(c, 0x4b3495u); return;
}

void fn_004b3495(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004b3495 MOV byte ptr [ESI + 0x8],AL */
    c->eip = 0x4b3495u; recomp_jump(c, 0x4b3498u); return;
}

void fn_004b3498(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004b3498 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x4b3498u; recomp_jump(c, 0x4b349bu); return;
}

void fn_004b349b(X86 *RECOMP_CTX c) {
    {   /* 004b349b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b34a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b349bu; recomp_jump(c, 0x4b34a1u); return;
}

void fn_004b34a1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004b34a1 MOV EAX,ESI */
    c->eip = 0x4b34a1u; recomp_jump(c, 0x4b34a3u); return;
}

void fn_004b34a3(X86 *RECOMP_CTX c) {
    {   /* 004b34a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b34a3u; recomp_jump(c, 0x4b34a4u); return;
}

void fn_004b34a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b34a4 RET */
}

void fn_004b4a00(X86 *RECOMP_CTX c) {
    {   /* 004b4a00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b4a00u; recomp_jump(c, 0x4b4a01u); return;
}

void fn_004b4a01(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004b4a01 MOV ESI,ECX */
    c->eip = 0x4b4a01u; recomp_jump(c, 0x4b4a03u); return;
}

void fn_004b4a03(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a3db0u));  /* 004b4a03 MOV dword ptr [ESI],0x8a3db0 */
    c->eip = 0x4b4a03u; recomp_jump(c, 0x4b4a09u); return;
}

void fn_004b4a09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 004b4a09 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4b4a09u; recomp_jump(c, 0x4b4a0cu); return;
}

void fn_004b4a0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004b4a0c MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4b4a0cu; recomp_jump(c, 0x4b4a13u); return;
}

void fn_004b4a13(X86 *RECOMP_CTX c) {
    {   /* 004b4a13 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a13u; recomp_jump(c, 0x4b4a19u); return;
}

void fn_004b4a19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 004b4a19 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x4b4a19u; recomp_jump(c, 0x4b4a1cu); return;
}

void fn_004b4a1c(X86 *RECOMP_CTX c) {
    {   /* 004b4a1c CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a1cu; recomp_jump(c, 0x4b4a22u); return;
}

void fn_004b4a22(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4cu);  /* 004b4a22 LEA ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x4b4a22u; recomp_jump(c, 0x4b4a25u); return;
}

void fn_004b4a25(X86 *RECOMP_CTX c) {
    {   /* 004b4a25 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a25u; recomp_jump(c, 0x4b4a2bu); return;
}

void fn_004b4a2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xb0u);  /* 004b4a2b LEA ECX,dword ptr [ESI + 0xb0] */
    c->eip = 0x4b4a2bu; recomp_jump(c, 0x4b4a31u); return;
}

void fn_004b4a31(X86 *RECOMP_CTX c) {
    {   /* 004b4a31 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a31u; recomp_jump(c, 0x4b4a37u); return;
}

void fn_004b4a37(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd8u);  /* 004b4a37 LEA ECX,dword ptr [ESI + 0xd8] */
    c->eip = 0x4b4a37u; recomp_jump(c, 0x4b4a3du); return;
}

void fn_004b4a3d(X86 *RECOMP_CTX c) {
    {   /* 004b4a3d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a3du; recomp_jump(c, 0x4b4a43u); return;
}

void fn_004b4a43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfcu);  /* 004b4a43 LEA ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x4b4a43u; recomp_jump(c, 0x4b4a49u); return;
}

void fn_004b4a49(X86 *RECOMP_CTX c) {
    {   /* 004b4a49 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a4fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a49u; recomp_jump(c, 0x4b4a4fu); return;
}

void fn_004b4a4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 004b4a4f LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x4b4a4fu; recomp_jump(c, 0x4b4a55u); return;
}

void fn_004b4a55(X86 *RECOMP_CTX c) {
    {   /* 004b4a55 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a55u; recomp_jump(c, 0x4b4a5bu); return;
}

void fn_004b4a5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x138u);  /* 004b4a5b LEA ECX,dword ptr [ESI + 0x138] */
    c->eip = 0x4b4a5bu; recomp_jump(c, 0x4b4a61u); return;
}

void fn_004b4a61(X86 *RECOMP_CTX c) {
    {   /* 004b4a61 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a61u; recomp_jump(c, 0x4b4a67u); return;
}

void fn_004b4a67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x154u);  /* 004b4a67 LEA ECX,dword ptr [ESI + 0x154] */
    c->eip = 0x4b4a67u; recomp_jump(c, 0x4b4a6du); return;
}

void fn_004b4a6d(X86 *RECOMP_CTX c) {
    {   /* 004b4a6d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a6du; recomp_jump(c, 0x4b4a73u); return;
}

void fn_004b4a73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x170u);  /* 004b4a73 LEA ECX,dword ptr [ESI + 0x170] */
    c->eip = 0x4b4a73u; recomp_jump(c, 0x4b4a79u); return;
}

void fn_004b4a79(X86 *RECOMP_CTX c) {
    {   /* 004b4a79 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a79u; recomp_jump(c, 0x4b4a7fu); return;
}

void fn_004b4a7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x190u);  /* 004b4a7f LEA ECX,dword ptr [ESI + 0x190] */
    c->eip = 0x4b4a7fu; recomp_jump(c, 0x4b4a85u); return;
}

void fn_004b4a85(X86 *RECOMP_CTX c) {
    {   /* 004b4a85 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a85u; recomp_jump(c, 0x4b4a8bu); return;
}

void fn_004b4a8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1acu);  /* 004b4a8b LEA ECX,dword ptr [ESI + 0x1ac] */
    c->eip = 0x4b4a8bu; recomp_jump(c, 0x4b4a91u); return;
}

void fn_004b4a91(X86 *RECOMP_CTX c) {
    {   /* 004b4a91 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4a97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a91u; recomp_jump(c, 0x4b4a97u); return;
}

void fn_004b4a97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1d8u);  /* 004b4a97 LEA ECX,dword ptr [ESI + 0x1d8] */
    c->eip = 0x4b4a97u; recomp_jump(c, 0x4b4a9du); return;
}

void fn_004b4a9d(X86 *RECOMP_CTX c) {
    {   /* 004b4a9d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b4aa3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b4a9du; recomp_jump(c, 0x4b4aa3u); return;
}

void fn_004b4aa3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004b4aa3 MOV ECX,ESI */
    c->eip = 0x4b4aa3u; recomp_jump(c, 0x4b4aa5u); return;
}

void fn_004b4aa5(X86 *RECOMP_CTX c) {
    {   /* 004b4aa5 CALL 0x4b4280 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b4aaau);
        recomp_call(c, 0x4b4280u);
    }
    c->eip = 0x4b4aa5u; recomp_jump(c, 0x4b4aaau); return;
}

void fn_004b4aaa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004b4aaa MOV EAX,ESI */
    c->eip = 0x4b4aaau; recomp_jump(c, 0x4b4aacu); return;
}

void fn_004b4aac(X86 *RECOMP_CTX c) {
    {   /* 004b4aac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b4aacu; recomp_jump(c, 0x4b4aadu); return;
}

void fn_004b4aad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b4aad RET */
}

void fn_004b7a90(X86 *RECOMP_CTX c) {
    {   /* 004b7a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4b7a90u; recomp_jump(c, 0x4b7a91u); return;
}

void fn_004b7a91(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004b7a91 MOV ESI,ECX */
    c->eip = 0x4b7a91u; recomp_jump(c, 0x4b7a93u); return;
}

void fn_004b7a93(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a4a68u));  /* 004b7a93 MOV dword ptr [ESI],0x8a4a68 */
    c->eip = 0x4b7a93u; recomp_jump(c, 0x4b7a99u); return;
}

void fn_004b7a99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 004b7a99 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x4b7a99u; recomp_jump(c, 0x4b7a9cu); return;
}

void fn_004b7a9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004b7a9c MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4b7a9cu; recomp_jump(c, 0x4b7aa3u); return;
}

void fn_004b7aa3(X86 *RECOMP_CTX c) {
    {   /* 004b7aa3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b7aa9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b7aa3u; recomp_jump(c, 0x4b7aa9u); return;
}

void fn_004b7aa9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 004b7aa9 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x4b7aa9u; recomp_jump(c, 0x4b7aacu); return;
}

void fn_004b7aac(X86 *RECOMP_CTX c) {
    {   /* 004b7aac CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b7ab2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b7aacu; recomp_jump(c, 0x4b7ab2u); return;
}

void fn_004b7ab2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x84u);  /* 004b7ab2 LEA ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x4b7ab2u; recomp_jump(c, 0x4b7ab8u); return;
}

void fn_004b7ab8(X86 *RECOMP_CTX c) {
    {   /* 004b7ab8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b7abeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4b7ab8u; recomp_jump(c, 0x4b7abeu); return;
}

void fn_004b7abe(X86 *RECOMP_CTX c) {
    {   /* 004b7abe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4b7abeu; recomp_jump(c, 0x4b7ac0u); return;
}

void fn_004b7ac0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 004b7ac0 MOV dword ptr [ESI + 0xc8],EAX */
    c->eip = 0x4b7ac0u; recomp_jump(c, 0x4b7ac6u); return;
}

void fn_004b7ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 004b7ac6 MOV dword ptr [ESI + 0xcc],EAX */
    c->eip = 0x4b7ac6u; recomp_jump(c, 0x4b7accu); return;
}

void fn_004b7acc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 004b7acc MOV dword ptr [ESI + 0xd0],EAX */
    c->eip = 0x4b7accu; recomp_jump(c, 0x4b7ad2u); return;
}

void fn_004b7ad2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 004b7ad2 MOV dword ptr [ESI + 0xd8],EAX */
    c->eip = 0x4b7ad2u; recomp_jump(c, 0x4b7ad8u); return;
}

void fn_004b7ad8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 004b7ad8 MOV dword ptr [ESI + 0xdc],EAX */
    c->eip = 0x4b7ad8u; recomp_jump(c, 0x4b7adeu); return;
}

void fn_004b7ade(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 004b7ade MOV dword ptr [ESI + 0xe0],EAX */
    c->eip = 0x4b7adeu; recomp_jump(c, 0x4b7ae4u); return;
}

void fn_004b7ae4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[0]));  /* 004b7ae4 MOV dword ptr [ESI + 0xe8],EAX */
    c->eip = 0x4b7ae4u; recomp_jump(c, 0x4b7aeau); return;
}

void fn_004b7aea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 004b7aea MOV dword ptr [ESI + 0xec],EAX */
    c->eip = 0x4b7aeau; recomp_jump(c, 0x4b7af0u); return;
}

void fn_004b7af0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 004b7af0 MOV dword ptr [ESI + 0xf0],EAX */
    c->eip = 0x4b7af0u; recomp_jump(c, 0x4b7af6u); return;
}

void fn_004b7af6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004b7af6 MOV ECX,ESI */
    c->eip = 0x4b7af6u; recomp_jump(c, 0x4b7af8u); return;
}

void fn_004b7af8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf9u), (uint8_t)((uint8_t)c->r[0]));  /* 004b7af8 MOV byte ptr [ESI + 0xf9],AL */
    c->eip = 0x4b7af8u; recomp_jump(c, 0x4b7afeu); return;
}

void fn_004b7afe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(0xf880u));  /* 004b7afe MOV dword ptr [ESI + 0xf4],0xf880 */
    c->eip = 0x4b7afeu; recomp_jump(c, 0x4b7b08u); return;
}

void fn_004b7b08(X86 *RECOMP_CTX c) {
    {   /* 004b7b08 CALL 0x4b7460 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7b0du);
        recomp_call(c, 0x4b7460u);
    }
    c->eip = 0x4b7b08u; recomp_jump(c, 0x4b7b0du); return;
}

void fn_004b7b0d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004b7b0d MOV EAX,ESI */
    c->eip = 0x4b7b0du; recomp_jump(c, 0x4b7b0fu); return;
}

void fn_004b7b0f(X86 *RECOMP_CTX c) {
    {   /* 004b7b0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4b7b0fu; recomp_jump(c, 0x4b7b10u); return;
}

void fn_004b7b10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b7b10 RET */
}

void fn_004bd430(X86 *RECOMP_CTX c) {
    {   /* 004bd430 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4bd430u; recomp_jump(c, 0x4bd431u); return;
}

void fn_004bd431(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004bd431 MOV ESI,ECX */
    c->eip = 0x4bd431u; recomp_jump(c, 0x4bd433u); return;
}

void fn_004bd433(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a7d50u));  /* 004bd433 MOV dword ptr [ESI],0x8a7d50 */
    c->eip = 0x4bd433u; recomp_jump(c, 0x4bd439u); return;
}

void fn_004bd439(X86 *RECOMP_CTX c) {
    {   /* 004bd439 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4bd439u; recomp_jump(c, 0x4bd43bu); return;
}

void fn_004bd43b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004bd43b MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4bd43bu; recomp_jump(c, 0x4bd442u); return;
}

void fn_004bd442(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4a4u), (uint32_t)(c->r[0]));  /* 004bd442 MOV dword ptr [ESI + 0x4a4],EAX */
    c->eip = 0x4bd442u; recomp_jump(c, 0x4bd448u); return;
}

void fn_004bd448(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4a8u), (uint32_t)(c->r[0]));  /* 004bd448 MOV dword ptr [ESI + 0x4a8],EAX */
    c->eip = 0x4bd448u; recomp_jump(c, 0x4bd44eu); return;
}

void fn_004bd44e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4acu), (uint32_t)(c->r[0]));  /* 004bd44e MOV dword ptr [ESI + 0x4ac],EAX */
    c->eip = 0x4bd44eu; recomp_jump(c, 0x4bd454u); return;
}

void fn_004bd454(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004bd454 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4bd454u; recomp_jump(c, 0x4bd456u); return;
}

void fn_004bd456(X86 *RECOMP_CTX c) {
    {   /* 004bd456 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4bd459u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4bd456u; recomp_jump(c, 0x4bd459u); return;
}

void fn_004bd459(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004bd459 MOV EAX,ESI */
    c->eip = 0x4bd459u; recomp_jump(c, 0x4bd45bu); return;
}

void fn_004bd45b(X86 *RECOMP_CTX c) {
    {   /* 004bd45b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4bd45bu; recomp_jump(c, 0x4bd45cu); return;
}

void fn_004bd45c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004bd45c RET */
}

void fn_004c2510(X86 *RECOMP_CTX c) {
    {   /* 004c2510 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c2510u; recomp_jump(c, 0x4c2511u); return;
}

void fn_004c2511(X86 *RECOMP_CTX c) {
    {   /* 004c2511 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c2511u; recomp_jump(c, 0x4c2512u); return;
}

void fn_004c2512(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004c2512 MOV ESI,ECX */
    c->eip = 0x4c2512u; recomp_jump(c, 0x4c2514u); return;
}

void fn_004c2514(X86 *RECOMP_CTX c) {
    {   /* 004c2514 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c2514u; recomp_jump(c, 0x4c2515u); return;
}

void fn_004c2515(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 004c2515 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x4c2515u; recomp_jump(c, 0x4c2518u); return;
}

void fn_004c2518(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004c2518 MOV ECX,EDI */
    c->eip = 0x4c2518u; recomp_jump(c, 0x4c251au); return;
}

void fn_004c251a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a9098u));  /* 004c251a MOV dword ptr [ESI],0x8a9098 */
    c->eip = 0x4c251au; recomp_jump(c, 0x4c2520u); return;
}

void fn_004c2520(X86 *RECOMP_CTX c) {
    {   /* 004c2520 CALL 0x59c390 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c2525u);
        recomp_call(c, 0x59c390u);
    }
    c->eip = 0x4c2520u; recomp_jump(c, 0x4c2525u); return;
}

void fn_004c2525(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a9108u));  /* 004c2525 MOV dword ptr [ESI],0x8a9108 */
    c->eip = 0x4c2525u; recomp_jump(c, 0x4c252bu); return;
}

void fn_004c252b(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8a90e8u));  /* 004c252b MOV dword ptr [EDI],0x8a90e8 */
    c->eip = 0x4c252bu; recomp_jump(c, 0x4c2531u); return;
}

void fn_004c2531(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x1u));  /* 004c2531 MOV dword ptr [ESI + 0x1c],0x1 */
    c->eip = 0x4c2531u; recomp_jump(c, 0x4c2538u); return;
}

void fn_004c2538(X86 *RECOMP_CTX c) {
    {   /* 004c2538 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c2538u; recomp_jump(c, 0x4c253au); return;
}

void fn_004c253a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 004c253a LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x4c253au; recomp_jump(c, 0x4c253du); return;
}

void fn_004c253d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 004c253d MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x4c253du; recomp_jump(c, 0x4c2540u); return;
}

void fn_004c2540(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 004c2540 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x4c2540u; recomp_jump(c, 0x4c2543u); return;
}

void fn_004c2543(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 004c2543 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x4c2543u; recomp_jump(c, 0x4c2546u); return;
}

void fn_004c2546(X86 *RECOMP_CTX c) {
    {   /* 004c2546 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c254cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4c2546u; recomp_jump(c, 0x4c254cu); return;
}

void fn_004c254c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4cu);  /* 004c254c LEA ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x4c254cu; recomp_jump(c, 0x4c254fu); return;
}

void fn_004c254f(X86 *RECOMP_CTX c) {
    {   /* 004c254f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c2555u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4c254fu; recomp_jump(c, 0x4c2555u); return;
}

void fn_004c2555(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x68u);  /* 004c2555 LEA ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x4c2555u; recomp_jump(c, 0x4c2558u); return;
}

void fn_004c2558(X86 *RECOMP_CTX c) {
    {   /* 004c2558 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c255eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4c2558u; recomp_jump(c, 0x4c255eu); return;
}

void fn_004c255e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x84u);  /* 004c255e LEA ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x4c255eu; recomp_jump(c, 0x4c2564u); return;
}

void fn_004c2564(X86 *RECOMP_CTX c) {
    {   /* 004c2564 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c256au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4c2564u; recomp_jump(c, 0x4c256au); return;
}

void fn_004c256a(X86 *RECOMP_CTX c) {
    {   /* 004c256a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4c256au; recomp_jump(c, 0x4c256bu); return;
}

void fn_004c256b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 004c256b MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x4c256bu; recomp_jump(c, 0x4c2571u); return;
}

void fn_004c2571(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa4u), (uint8_t)((uint8_t)c->r[3]));  /* 004c2571 MOV byte ptr [ESI + 0xa4],BL */
    c->eip = 0x4c2571u; recomp_jump(c, 0x4c2577u); return;
}

void fn_004c2577(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xacu), (uint8_t)((uint8_t)c->r[3]));  /* 004c2577 MOV byte ptr [ESI + 0xac],BL */
    c->eip = 0x4c2577u; recomp_jump(c, 0x4c257du); return;
}

void fn_004c257d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0xffffffffu));  /* 004c257d MOV dword ptr [ESI + 0xa8],0xffffffff */
    c->eip = 0x4c257du; recomp_jump(c, 0x4c2587u); return;
}

void fn_004c2587(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004c2587 MOV EAX,ESI */
    c->eip = 0x4c2587u; recomp_jump(c, 0x4c2589u); return;
}

void fn_004c2589(X86 *RECOMP_CTX c) {
    {   /* 004c2589 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4c2589u; recomp_jump(c, 0x4c258au); return;
}

void fn_004c258a(X86 *RECOMP_CTX c) {
    {   /* 004c258a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4c258au; recomp_jump(c, 0x4c258bu); return;
}

void fn_004c258b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c258b RET */
}

void fn_004c34a0(X86 *RECOMP_CTX c) {
    {   /* 004c34a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c34a0u; recomp_jump(c, 0x4c34a1u); return;
}

void fn_004c34a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004c34a1 MOV ESI,ECX */
    c->eip = 0x4c34a1u; recomp_jump(c, 0x4c34a3u); return;
}

void fn_004c34a3(X86 *RECOMP_CTX c) {
    {   /* 004c34a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c34a3u; recomp_jump(c, 0x4c34a4u); return;
}

void fn_004c34a4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 004c34a4 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x4c34a4u; recomp_jump(c, 0x4c34a7u); return;
}

void fn_004c34a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004c34a7 MOV ECX,EDI */
    c->eip = 0x4c34a7u; recomp_jump(c, 0x4c34a9u); return;
}

void fn_004c34a9(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a91f0u));  /* 004c34a9 MOV dword ptr [ESI],0x8a91f0 */
    c->eip = 0x4c34a9u; recomp_jump(c, 0x4c34afu); return;
}

void fn_004c34af(X86 *RECOMP_CTX c) {
    {   /* 004c34af CALL 0x59c390 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c34b4u);
        recomp_call(c, 0x59c390u);
    }
    c->eip = 0x4c34afu; recomp_jump(c, 0x4c34b4u); return;
}

void fn_004c34b4(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8a9214u));  /* 004c34b4 MOV dword ptr [EDI],0x8a9214 */
    c->eip = 0x4c34b4u; recomp_jump(c, 0x4c34bau); return;
}

void fn_004c34ba(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a9230u));  /* 004c34ba MOV dword ptr [ESI],0x8a9230 */
    c->eip = 0x4c34bau; recomp_jump(c, 0x4c34c0u); return;
}

void fn_004c34c0(X86 *RECOMP_CTX c) {
    {   /* 004c34c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4c34c0u; recomp_jump(c, 0x4c34c1u); return;
}

void fn_004c34c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x1u));  /* 004c34c1 MOV dword ptr [ESI + 0x1c],0x1 */
    c->eip = 0x4c34c1u; recomp_jump(c, 0x4c34c8u); return;
}

void fn_004c34c8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004c34c8 MOV EAX,ESI */
    c->eip = 0x4c34c8u; recomp_jump(c, 0x4c34cau); return;
}

void fn_004c34ca(X86 *RECOMP_CTX c) {
    {   /* 004c34ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4c34cau; recomp_jump(c, 0x4c34cbu); return;
}

void fn_004c34cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c34cb RET */
}

void fn_004c3800(X86 *RECOMP_CTX c) {
    {   /* 004c3800 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c3800u; recomp_jump(c, 0x4c3801u); return;
}

void fn_004c3801(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004c3801 MOV ESI,ECX */
    c->eip = 0x4c3801u; recomp_jump(c, 0x4c3803u); return;
}

void fn_004c3803(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c3803 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4c3803u; recomp_jump(c, 0x4c3806u); return;
}

void fn_004c3806(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004c3806 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4c3806u; recomp_jump(c, 0x4c3808u); return;
}

void fn_004c3808(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004c3808 MOV dword ptr [EAX],EAX */
    c->eip = 0x4c3808u; recomp_jump(c, 0x4c380au); return;
}

void fn_004c380a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c380a MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4c380au; recomp_jump(c, 0x4c380du); return;
}

void fn_004c380d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004c380d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4c380du; recomp_jump(c, 0x4c3810u); return;
}

void fn_004c3810(X86 *RECOMP_CTX c) {
    {   /* 004c3810 CMP ECX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c3810u; recomp_jump(c, 0x4c3813u); return;
}

void fn_004c3813(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 004c3813 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x4c3813u; recomp_jump(c, 0x4c381au); return;
}

void fn_004c381a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c381au; recomp_jump(c, 0x4c382fu); return; }  /* 004c381a JE 0x4c382f */
    c->eip = 0x4c381au; recomp_jump(c, 0x4c381cu); return;
}

void fn_004c381c(X86 *RECOMP_CTX c) {
    {   /* 004c381c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c381cu; recomp_jump(c, 0x4c381du); return;
}

void fn_004c381d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 004c381d LEA ECX,dword ptr [ECX] */
    c->eip = 0x4c381du; recomp_jump(c, 0x4c3820u); return;
}

void fn_004c3820(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[1]);  /* 004c3820 MOV EDI,dword ptr [ECX] */
    c->eip = 0x4c3820u; recomp_jump(c, 0x4c3822u); return;
}

void fn_004c3822(X86 *RECOMP_CTX c) {
    {   /* 004c3822 CALL 0x447f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3827u);
        recomp_call(c, 0x447f00u);
    }
    c->eip = 0x4c3822u; recomp_jump(c, 0x4c3827u); return;
}

void fn_004c3827(X86 *RECOMP_CTX c) {
    {   /* 004c3827 CMP EDI,dword ptr [ESI + 0x4] */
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
    c->eip = 0x4c3827u; recomp_jump(c, 0x4c382au); return;
}

void fn_004c382a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004c382a MOV ECX,EDI */
    c->eip = 0x4c382au; recomp_jump(c, 0x4c382cu); return;
}

void fn_004c382c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4c382cu; recomp_jump(c, 0x4c3820u); return; }  /* 004c382c JNE 0x4c3820 */
    c->eip = 0x4c382cu; recomp_jump(c, 0x4c382eu); return;
}

void fn_004c382e(X86 *RECOMP_CTX c) {
    {   /* 004c382e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4c382eu; recomp_jump(c, 0x4c382fu); return;
}

void fn_004c382f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004c382f MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4c382fu; recomp_jump(c, 0x4c3832u); return;
}

void fn_004c3832(X86 *RECOMP_CTX c) {
    {   /* 004c3832 CALL 0x447f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3837u);
        recomp_call(c, 0x447f00u);
    }
    c->eip = 0x4c3832u; recomp_jump(c, 0x4c3837u); return;
}

void fn_004c3837(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 004c3837 MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x4c3837u; recomp_jump(c, 0x4c383eu); return;
}

void fn_004c383e(X86 *RECOMP_CTX c) {
    {   /* 004c383e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4c383eu; recomp_jump(c, 0x4c383fu); return;
}

void fn_004c383f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c383f RET */
}

void fn_004c4250(X86 *RECOMP_CTX c) {
    {   /* 004c4250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c4250u; recomp_jump(c, 0x4c4251u); return;
}

void fn_004c4251(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004c4251 MOV EBP,ESP */
    c->eip = 0x4c4251u; recomp_jump(c, 0x4c4253u); return;
}

void fn_004c4253(X86 *RECOMP_CTX c) {
    {   /* 004c4253 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c4253u; recomp_jump(c, 0x4c4254u); return;
}

void fn_004c4254(X86 *RECOMP_CTX c) {
    {   /* 004c4254 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c4254u; recomp_jump(c, 0x4c4255u); return;
}

void fn_004c4255(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004c4255 MOV ESI,ECX */
    c->eip = 0x4c4255u; recomp_jump(c, 0x4c4257u); return;
}

void fn_004c4257(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c4257 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4c4257u; recomp_jump(c, 0x4c425au); return;
}

void fn_004c425a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004c425a MOV ECX,dword ptr [EAX] */
    c->eip = 0x4c425au; recomp_jump(c, 0x4c425cu); return;
}

void fn_004c425c(X86 *RECOMP_CTX c) {
    {   /* 004c425c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c425cu; recomp_jump(c, 0x4c425du); return;
}

void fn_004c425d(X86 *RECOMP_CTX c) {
    {   /* 004c425d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c425du; recomp_jump(c, 0x4c425eu); return;
}

void fn_004c425e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 004c425e LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x4c425eu; recomp_jump(c, 0x4c4261u); return;
}

void fn_004c4261(X86 *RECOMP_CTX c) {
    {   /* 004c4261 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c4261u; recomp_jump(c, 0x4c4262u); return;
}

void fn_004c4262(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004c4262 MOV ECX,ESI */
    c->eip = 0x4c4262u; recomp_jump(c, 0x4c4264u); return;
}

void fn_004c4264(X86 *RECOMP_CTX c) {
    {   /* 004c4264 CALL 0x4c4190 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4269u);
        recomp_call(c, 0x4c4190u);
    }
    c->eip = 0x4c4264u; recomp_jump(c, 0x4c4269u); return;
}

void fn_004c4269(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004c4269 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4c4269u; recomp_jump(c, 0x4c426cu); return;
}

void fn_004c426c(X86 *RECOMP_CTX c) {
    {   /* 004c426c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c426cu; recomp_jump(c, 0x4c426du); return;
}

void fn_004c426d(X86 *RECOMP_CTX c) {
    {   /* 004c426d CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4272u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x4c426du; recomp_jump(c, 0x4c4272u); return;
}

void fn_004c4272(X86 *RECOMP_CTX c) {
    {   /* 004c4272 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c4272u; recomp_jump(c, 0x4c4275u); return;
}

void fn_004c4275(X86 *RECOMP_CTX c) {
    {   /* 004c4275 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c4275u; recomp_jump(c, 0x4c4277u); return;
}

void fn_004c4277(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004c4277 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x4c4277u; recomp_jump(c, 0x4c427au); return;
}

void fn_004c427a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004c427a MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x4c427au; recomp_jump(c, 0x4c427du); return;
}

void fn_004c427d(X86 *RECOMP_CTX c) {
    {   /* 004c427d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4c427du; recomp_jump(c, 0x4c427eu); return;
}

void fn_004c427e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004c427e MOV ESP,EBP */
    c->eip = 0x4c427eu; recomp_jump(c, 0x4c4280u); return;
}

void fn_004c4280(X86 *RECOMP_CTX c) {
    {   /* 004c4280 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4c4280u; recomp_jump(c, 0x4c4281u); return;
}

void fn_004c4281(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c4281 RET */
}

void fn_004c4a60(X86 *RECOMP_CTX c) {
    {   /* 004c4a60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c4a60u; recomp_jump(c, 0x4c4a61u); return;
}

void fn_004c4a61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004c4a61 MOV EBP,ESP */
    c->eip = 0x4c4a61u; recomp_jump(c, 0x4c4a63u); return;
}

void fn_004c4a63(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c4a63 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4c4a63u; recomp_jump(c, 0x4c4a66u); return;
}

void fn_004c4a66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 004c4a66 MOV ECX,dword ptr [EAX + 0x10] */
    c->eip = 0x4c4a66u; recomp_jump(c, 0x4c4a69u); return;
}

void fn_004c4a69(X86 *RECOMP_CTX c) {
    {   /* 004c4a69 AND CH,0xf9 */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) & 0xf9u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c4a69u; recomp_jump(c, 0x4c4a6cu); return;
}

void fn_004c4a6c(X86 *RECOMP_CTX c) {
    {   /* 004c4a6c OR CH,0x8 */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) | 0x8u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c4a6cu; recomp_jump(c, 0x4c4a6fu); return;
}

void fn_004c4a6f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 004c4a6f MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x4c4a6fu; recomp_jump(c, 0x4c4a72u); return;
}

void fn_004c4a72(X86 *RECOMP_CTX c) {
    {   /* 004c4a72 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4c4a72u; recomp_jump(c, 0x4c4a73u); return;
}

void fn_004c4a73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c4a73 RET */
}

void fn_004c8580(X86 *RECOMP_CTX c) {
    {   /* 004c8580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c8580u; recomp_jump(c, 0x4c8581u); return;
}

void fn_004c8581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004c8581 MOV EBP,ESP */
    c->eip = 0x4c8581u; recomp_jump(c, 0x4c8583u); return;
}

void fn_004c8583(X86 *RECOMP_CTX c) {
    {   /* 004c8583 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c8583u; recomp_jump(c, 0x4c8585u); return;
}

void fn_004c8585(X86 *RECOMP_CTX c) {
    {   /* 004c8585 PUSH 0x83ee50 */
        uint32_t v_ = 0x83ee50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c8585u; recomp_jump(c, 0x4c858au); return;
}

void fn_004c858a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004c858a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4c858au; recomp_jump(c, 0x4c8590u); return;
}

void fn_004c8590(X86 *RECOMP_CTX c) {
    {   /* 004c8590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c8590u; recomp_jump(c, 0x4c8591u); return;
}

void fn_004c8591(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004c8591 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4c8591u; recomp_jump(c, 0x4c8598u); return;
}

void fn_004c8598(X86 *RECOMP_CTX c) {
    {   /* 004c8598 SUB ESP,0x1c */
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
    c->eip = 0x4c8598u; recomp_jump(c, 0x4c859bu); return;
}

void fn_004c859b(X86 *RECOMP_CTX c) {
    {   /* 004c859b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c859bu; recomp_jump(c, 0x4c859cu); return;
}

void fn_004c859c(X86 *RECOMP_CTX c) {
    {   /* 004c859c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c859cu; recomp_jump(c, 0x4c859du); return;
}

void fn_004c859d(X86 *RECOMP_CTX c) {
    {   /* 004c859d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c859du; recomp_jump(c, 0x4c859eu); return;
}

void fn_004c859e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c859e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4c859eu; recomp_jump(c, 0x4c85a1u); return;
}

void fn_004c85a1(X86 *RECOMP_CTX c) {
    {   /* 004c85a1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c85a1u; recomp_jump(c, 0x4c85a3u); return;
}

void fn_004c85a3(X86 *RECOMP_CTX c) {
    {   /* 004c85a3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c85a8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4c85a3u; recomp_jump(c, 0x4c85a8u); return;
}

void fn_004c85a8(X86 *RECOMP_CTX c) {
    {   /* 004c85a8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c85a8u; recomp_jump(c, 0x4c85abu); return;
}

void fn_004c85ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c85ab MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x4c85abu; recomp_jump(c, 0x4c85aeu); return;
}

void fn_004c85ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004c85ae MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4c85aeu; recomp_jump(c, 0x4c85b5u); return;
}

void fn_004c85b5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c85b5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4c85b5u; recomp_jump(c, 0x4c85b8u); return;
}

void fn_004c85b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c85b8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x4c85b8u; recomp_jump(c, 0x4c85bbu); return;
}

void fn_004c85bb(X86 *RECOMP_CTX c) {
    {   /* 004c85bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c85bbu; recomp_jump(c, 0x4c85bdu); return;
}

void fn_004c85bd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c85bdu; recomp_jump(c, 0x4c85c1u); return; }  /* 004c85bd JE 0x4c85c1 */
    c->eip = 0x4c85bdu; recomp_jump(c, 0x4c85bfu); return;
}

void fn_004c85bf(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004c85bf MOV dword ptr [EAX],EAX */
    c->eip = 0x4c85bfu; recomp_jump(c, 0x4c85c1u); return;
}

void fn_004c85c1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 004c85c1 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x4c85c1u; recomp_jump(c, 0x4c85c8u); return;
}

void fn_004c85c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004c85c8 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4c85c8u; recomp_jump(c, 0x4c85cbu); return;
}

void fn_004c85cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 004c85cb MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x4c85cbu; recomp_jump(c, 0x4c85ceu); return;
}

void fn_004c85ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004c85ce MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4c85ceu; recomp_jump(c, 0x4c85d1u); return;
}

void fn_004c85d1(X86 *RECOMP_CTX c) {
    {   /* 004c85d1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c85d1u; recomp_jump(c, 0x4c85d3u); return;
}

void fn_004c85d3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c85d3u; recomp_jump(c, 0x4c85d7u); return; }  /* 004c85d3 JE 0x4c85d7 */
    c->eip = 0x4c85d3u; recomp_jump(c, 0x4c85d5u); return;
}

void fn_004c85d5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004c85d5 MOV dword ptr [ECX],EAX */
    c->eip = 0x4c85d5u; recomp_jump(c, 0x4c85d7u); return;
}

void fn_004c85d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004c85d7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4c85d7u; recomp_jump(c, 0x4c85deu); return;
}

void fn_004c85de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c85de MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4c85deu; recomp_jump(c, 0x4c85e1u); return;
}

void fn_004c85e1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c85e1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4c85e1u; recomp_jump(c, 0x4c85e8u); return;
}

void fn_004c85e8(X86 *RECOMP_CTX c) {
    {   /* 004c85e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4c85e8u; recomp_jump(c, 0x4c85e9u); return;
}

void fn_004c85e9(X86 *RECOMP_CTX c) {
    {   /* 004c85e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4c85e9u; recomp_jump(c, 0x4c85eau); return;
}

void fn_004c85ea(X86 *RECOMP_CTX c) {
    {   /* 004c85ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4c85eau; recomp_jump(c, 0x4c85ebu); return;
}

void fn_004c85eb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004c85eb MOV ESP,EBP */
    c->eip = 0x4c85ebu; recomp_jump(c, 0x4c85edu); return;
}

void fn_004c85ed(X86 *RECOMP_CTX c) {
    {   /* 004c85ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4c85edu; recomp_jump(c, 0x4c85eeu); return;
}

void fn_004c85ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c85ee RET */
}

void fn_004c8890(X86 *RECOMP_CTX c) {
    {   /* 004c8890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c8890u; recomp_jump(c, 0x4c8891u); return;
}

void fn_004c8891(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004c8891 MOV EBP,ESP */
    c->eip = 0x4c8891u; recomp_jump(c, 0x4c8893u); return;
}

void fn_004c8893(X86 *RECOMP_CTX c) {
    {   /* 004c8893 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c8893u; recomp_jump(c, 0x4c8895u); return;
}

void fn_004c8895(X86 *RECOMP_CTX c) {
    {   /* 004c8895 PUSH 0x83eea0 */
        uint32_t v_ = 0x83eea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c8895u; recomp_jump(c, 0x4c889au); return;
}

void fn_004c889a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004c889a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4c889au; recomp_jump(c, 0x4c88a0u); return;
}

void fn_004c88a0(X86 *RECOMP_CTX c) {
    {   /* 004c88a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c88a0u; recomp_jump(c, 0x4c88a1u); return;
}

void fn_004c88a1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004c88a1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4c88a1u; recomp_jump(c, 0x4c88a8u); return;
}

void fn_004c88a8(X86 *RECOMP_CTX c) {
    {   /* 004c88a8 SUB ESP,0x24 */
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
    c->eip = 0x4c88a8u; recomp_jump(c, 0x4c88abu); return;
}

void fn_004c88ab(X86 *RECOMP_CTX c) {
    {   /* 004c88ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c88abu; recomp_jump(c, 0x4c88acu); return;
}

void fn_004c88ac(X86 *RECOMP_CTX c) {
    {   /* 004c88ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c88acu; recomp_jump(c, 0x4c88adu); return;
}

void fn_004c88ad(X86 *RECOMP_CTX c) {
    {   /* 004c88ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c88adu; recomp_jump(c, 0x4c88aeu); return;
}

void fn_004c88ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c88ae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4c88aeu; recomp_jump(c, 0x4c88b1u); return;
}

void fn_004c88b1(X86 *RECOMP_CTX c) {
    {   /* 004c88b1 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c88b1u; recomp_jump(c, 0x4c88b3u); return;
}

void fn_004c88b3(X86 *RECOMP_CTX c) {
    {   /* 004c88b3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c88b8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4c88b3u; recomp_jump(c, 0x4c88b8u); return;
}

void fn_004c88b8(X86 *RECOMP_CTX c) {
    {   /* 004c88b8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c88b8u; recomp_jump(c, 0x4c88bbu); return;
}

void fn_004c88bb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c88bb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4c88bbu; recomp_jump(c, 0x4c88beu); return;
}

void fn_004c88be(X86 *RECOMP_CTX c) {
    {   /* 004c88be XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c88beu; recomp_jump(c, 0x4c88c0u); return;
}

void fn_004c88c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004c88c0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4c88c0u; recomp_jump(c, 0x4c88c3u); return;
}

void fn_004c88c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004c88c3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x4c88c3u; recomp_jump(c, 0x4c88c6u); return;
}

void fn_004c88c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c88c6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4c88c6u; recomp_jump(c, 0x4c88c9u); return;
}

void fn_004c88c9(X86 *RECOMP_CTX c) {
    {   /* 004c88c9 CMP EAX,EDX */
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
    c->eip = 0x4c88c9u; recomp_jump(c, 0x4c88cbu); return;
}

void fn_004c88cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c88cbu; recomp_jump(c, 0x4c88cfu); return; }  /* 004c88cb JE 0x4c88cf */
    c->eip = 0x4c88cbu; recomp_jump(c, 0x4c88cdu); return;
}

void fn_004c88cd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004c88cd MOV dword ptr [EAX],EDX */
    c->eip = 0x4c88cdu; recomp_jump(c, 0x4c88cfu); return;
}

void fn_004c88cf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 004c88cf MOV EBX,0x1 */
    c->eip = 0x4c88cfu; recomp_jump(c, 0x4c88d4u); return;
}

void fn_004c88d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004c88d4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x4c88d4u; recomp_jump(c, 0x4c88d7u); return;
}

void fn_004c88d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 004c88d7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x4c88d7u; recomp_jump(c, 0x4c88dau); return;
}

void fn_004c88da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004c88da LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4c88dau; recomp_jump(c, 0x4c88ddu); return;
}

void fn_004c88dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004c88dd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4c88ddu; recomp_jump(c, 0x4c88e0u); return;
}

void fn_004c88e0(X86 *RECOMP_CTX c) {
    {   /* 004c88e0 CMP ECX,EDX */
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
    c->eip = 0x4c88e0u; recomp_jump(c, 0x4c88e2u); return;
}

void fn_004c88e2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c88e2u; recomp_jump(c, 0x4c88e6u); return; }  /* 004c88e2 JE 0x4c88e6 */
    c->eip = 0x4c88e2u; recomp_jump(c, 0x4c88e4u); return;
}

void fn_004c88e4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004c88e4 MOV dword ptr [ECX],EDX */
    c->eip = 0x4c88e4u; recomp_jump(c, 0x4c88e6u); return;
}

void fn_004c88e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004c88e6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x4c88e6u; recomp_jump(c, 0x4c88edu); return;
}

void fn_004c88ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004c88ed MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4c88edu; recomp_jump(c, 0x4c88f0u); return;
}

void fn_004c88f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004c88f0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4c88f0u; recomp_jump(c, 0x4c88f3u); return;
}

void fn_004c88f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004c88f3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x4c88f3u; recomp_jump(c, 0x4c88f6u); return;
}

void fn_004c88f6(X86 *RECOMP_CTX c) {
    {   /* 004c88f6 CMP ECX,EDX */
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
    c->eip = 0x4c88f6u; recomp_jump(c, 0x4c88f8u); return;
}

void fn_004c88f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c88f8u; recomp_jump(c, 0x4c88fcu); return; }  /* 004c88f8 JE 0x4c88fc */
    c->eip = 0x4c88f8u; recomp_jump(c, 0x4c88fau); return;
}

void fn_004c88fa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004c88fa MOV dword ptr [ECX],EDX */
    c->eip = 0x4c88fau; recomp_jump(c, 0x4c88fcu); return;
}

void fn_004c88fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004c88fc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4c88fcu; recomp_jump(c, 0x4c8903u); return;
}

void fn_004c8903(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x34u), (uint8_t)((uint8_t)c->r[3]));  /* 004c8903 MOV byte ptr [EAX + 0x34],BL */
    c->eip = 0x4c8903u; recomp_jump(c, 0x4c8906u); return;
}

void fn_004c8906(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x35u), (uint8_t)((uint8_t)c->r[2]));  /* 004c8906 MOV byte ptr [EAX + 0x35],DL */
    c->eip = 0x4c8906u; recomp_jump(c, 0x4c8909u); return;
}

void fn_004c8909(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c8909 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4c8909u; recomp_jump(c, 0x4c890cu); return;
}

void fn_004c890c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c890c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4c890cu; recomp_jump(c, 0x4c8913u); return;
}

void fn_004c8913(X86 *RECOMP_CTX c) {
    {   /* 004c8913 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4c8913u; recomp_jump(c, 0x4c8914u); return;
}

void fn_004c8914(X86 *RECOMP_CTX c) {
    {   /* 004c8914 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4c8914u; recomp_jump(c, 0x4c8915u); return;
}

void fn_004c8915(X86 *RECOMP_CTX c) {
    {   /* 004c8915 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4c8915u; recomp_jump(c, 0x4c8916u); return;
}

void fn_004c8916(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004c8916 MOV ESP,EBP */
    c->eip = 0x4c8916u; recomp_jump(c, 0x4c8918u); return;
}

void fn_004c8918(X86 *RECOMP_CTX c) {
    {   /* 004c8918 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4c8918u; recomp_jump(c, 0x4c8919u); return;
}

void fn_004c8919(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c8919 RET */
}

void fn_004c89c0(X86 *RECOMP_CTX c) {
    {   /* 004c89c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89c0u; recomp_jump(c, 0x4c89c1u); return;
}

void fn_004c89c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004c89c1 MOV EBP,ESP */
    c->eip = 0x4c89c1u; recomp_jump(c, 0x4c89c3u); return;
}

void fn_004c89c3(X86 *RECOMP_CTX c) {
    {   /* 004c89c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89c3u; recomp_jump(c, 0x4c89c5u); return;
}

void fn_004c89c5(X86 *RECOMP_CTX c) {
    {   /* 004c89c5 PUSH 0x83eec0 */
        uint32_t v_ = 0x83eec0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89c5u; recomp_jump(c, 0x4c89cau); return;
}

void fn_004c89ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004c89ca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4c89cau; recomp_jump(c, 0x4c89d0u); return;
}

void fn_004c89d0(X86 *RECOMP_CTX c) {
    {   /* 004c89d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89d0u; recomp_jump(c, 0x4c89d1u); return;
}

void fn_004c89d1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004c89d1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4c89d1u; recomp_jump(c, 0x4c89d8u); return;
}

void fn_004c89d8(X86 *RECOMP_CTX c) {
    {   /* 004c89d8 SUB ESP,0x24 */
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
    c->eip = 0x4c89d8u; recomp_jump(c, 0x4c89dbu); return;
}

void fn_004c89db(X86 *RECOMP_CTX c) {
    {   /* 004c89db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89dbu; recomp_jump(c, 0x4c89dcu); return;
}

void fn_004c89dc(X86 *RECOMP_CTX c) {
    {   /* 004c89dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89dcu; recomp_jump(c, 0x4c89ddu); return;
}

void fn_004c89dd(X86 *RECOMP_CTX c) {
    {   /* 004c89dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89ddu; recomp_jump(c, 0x4c89deu); return;
}

void fn_004c89de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c89de MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4c89deu; recomp_jump(c, 0x4c89e1u); return;
}

void fn_004c89e1(X86 *RECOMP_CTX c) {
    {   /* 004c89e1 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4c89e1u; recomp_jump(c, 0x4c89e3u); return;
}

void fn_004c89e3(X86 *RECOMP_CTX c) {
    {   /* 004c89e3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c89e8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4c89e3u; recomp_jump(c, 0x4c89e8u); return;
}

void fn_004c89e8(X86 *RECOMP_CTX c) {
    {   /* 004c89e8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c89e8u; recomp_jump(c, 0x4c89ebu); return;
}

void fn_004c89eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c89eb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4c89ebu; recomp_jump(c, 0x4c89eeu); return;
}

void fn_004c89ee(X86 *RECOMP_CTX c) {
    {   /* 004c89ee XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4c89eeu; recomp_jump(c, 0x4c89f0u); return;
}

void fn_004c89f0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004c89f0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4c89f0u; recomp_jump(c, 0x4c89f3u); return;
}

void fn_004c89f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004c89f3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x4c89f3u; recomp_jump(c, 0x4c89f6u); return;
}

void fn_004c89f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c89f6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4c89f6u; recomp_jump(c, 0x4c89f9u); return;
}

void fn_004c89f9(X86 *RECOMP_CTX c) {
    {   /* 004c89f9 CMP EAX,EDX */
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
    c->eip = 0x4c89f9u; recomp_jump(c, 0x4c89fbu); return;
}

void fn_004c89fb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c89fbu; recomp_jump(c, 0x4c89ffu); return; }  /* 004c89fb JE 0x4c89ff */
    c->eip = 0x4c89fbu; recomp_jump(c, 0x4c89fdu); return;
}

void fn_004c89fd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004c89fd MOV dword ptr [EAX],EDX */
    c->eip = 0x4c89fdu; recomp_jump(c, 0x4c89ffu); return;
}

void fn_004c89ff(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 004c89ff MOV EBX,0x1 */
    c->eip = 0x4c89ffu; recomp_jump(c, 0x4c8a04u); return;
}

void fn_004c8a04(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004c8a04 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x4c8a04u; recomp_jump(c, 0x4c8a07u); return;
}

void fn_004c8a07(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 004c8a07 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x4c8a07u; recomp_jump(c, 0x4c8a0au); return;
}

void fn_004c8a0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004c8a0a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4c8a0au; recomp_jump(c, 0x4c8a0du); return;
}

void fn_004c8a0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004c8a0d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4c8a0du; recomp_jump(c, 0x4c8a10u); return;
}

void fn_004c8a10(X86 *RECOMP_CTX c) {
    {   /* 004c8a10 CMP ECX,EDX */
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
    c->eip = 0x4c8a10u; recomp_jump(c, 0x4c8a12u); return;
}

void fn_004c8a12(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c8a12u; recomp_jump(c, 0x4c8a16u); return; }  /* 004c8a12 JE 0x4c8a16 */
    c->eip = 0x4c8a12u; recomp_jump(c, 0x4c8a14u); return;
}

void fn_004c8a14(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004c8a14 MOV dword ptr [ECX],EDX */
    c->eip = 0x4c8a14u; recomp_jump(c, 0x4c8a16u); return;
}

void fn_004c8a16(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004c8a16 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x4c8a16u; recomp_jump(c, 0x4c8a1du); return;
}

void fn_004c8a1d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004c8a1d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4c8a1du; recomp_jump(c, 0x4c8a20u); return;
}

void fn_004c8a20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004c8a20 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4c8a20u; recomp_jump(c, 0x4c8a23u); return;
}

void fn_004c8a23(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004c8a23 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x4c8a23u; recomp_jump(c, 0x4c8a26u); return;
}

void fn_004c8a26(X86 *RECOMP_CTX c) {
    {   /* 004c8a26 CMP ECX,EDX */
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
    c->eip = 0x4c8a26u; recomp_jump(c, 0x4c8a28u); return;
}

void fn_004c8a28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4c8a28u; recomp_jump(c, 0x4c8a2cu); return; }  /* 004c8a28 JE 0x4c8a2c */
    c->eip = 0x4c8a28u; recomp_jump(c, 0x4c8a2au); return;
}

void fn_004c8a2a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004c8a2a MOV dword ptr [ECX],EDX */
    c->eip = 0x4c8a2au; recomp_jump(c, 0x4c8a2cu); return;
}

void fn_004c8a2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004c8a2c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4c8a2cu; recomp_jump(c, 0x4c8a33u); return;
}

void fn_004c8a33(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 004c8a33 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x4c8a33u; recomp_jump(c, 0x4c8a36u); return;
}

void fn_004c8a36(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 004c8a36 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x4c8a36u; recomp_jump(c, 0x4c8a39u); return;
}

void fn_004c8a39(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c8a39 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4c8a39u; recomp_jump(c, 0x4c8a3cu); return;
}

void fn_004c8a3c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c8a3c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4c8a3cu; recomp_jump(c, 0x4c8a43u); return;
}

void fn_004c8a43(X86 *RECOMP_CTX c) {
    {   /* 004c8a43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4c8a43u; recomp_jump(c, 0x4c8a44u); return;
}

void fn_004c8a44(X86 *RECOMP_CTX c) {
    {   /* 004c8a44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4c8a44u; recomp_jump(c, 0x4c8a45u); return;
}

void fn_004c8a45(X86 *RECOMP_CTX c) {
    {   /* 004c8a45 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4c8a45u; recomp_jump(c, 0x4c8a46u); return;
}

void fn_004c8a46(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004c8a46 MOV ESP,EBP */
    c->eip = 0x4c8a46u; recomp_jump(c, 0x4c8a48u); return;
}

void fn_004c8a48(X86 *RECOMP_CTX c) {
    {   /* 004c8a48 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4c8a48u; recomp_jump(c, 0x4c8a49u); return;
}

void fn_004c8a49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c8a49 RET */
}

void fn_004cf1b0(X86 *RECOMP_CTX c) {
    {   /* 004cf1b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf1b0u; recomp_jump(c, 0x4cf1b1u); return;
}

void fn_004cf1b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004cf1b1 MOV EBP,ESP */
    c->eip = 0x4cf1b1u; recomp_jump(c, 0x4cf1b3u); return;
}

void fn_004cf1b3(X86 *RECOMP_CTX c) {
    {   /* 004cf1b3 SUB ESP,0x40 */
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
    c->eip = 0x4cf1b3u; recomp_jump(c, 0x4cf1b6u); return;
}

void fn_004cf1b6(X86 *RECOMP_CTX c) {
    {   /* 004cf1b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf1b6u; recomp_jump(c, 0x4cf1b7u); return;
}

void fn_004cf1b7(X86 *RECOMP_CTX c) {
    {   /* 004cf1b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf1b7u; recomp_jump(c, 0x4cf1b8u); return;
}

void fn_004cf1b8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004cf1b8 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4cf1b8u; recomp_jump(c, 0x4cf1bbu); return;
}

void fn_004cf1bb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004cf1bb MOV ESI,ECX */
    c->eip = 0x4cf1bbu; recomp_jump(c, 0x4cf1bdu); return;
}

void fn_004cf1bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 004cf1bd MOV EAX,dword ptr [ESI + 0xa8] */
    c->eip = 0x4cf1bdu; recomp_jump(c, 0x4cf1c3u); return;
}

void fn_004cf1c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa8u);  /* 004cf1c3 LEA ECX,dword ptr [ESI + 0xa8] */
    c->eip = 0x4cf1c3u; recomp_jump(c, 0x4cf1c9u); return;
}

void fn_004cf1c9(X86 *RECOMP_CTX c) {
    {   /* 004cf1c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf1c9u; recomp_jump(c, 0x4cf1cau); return;
}

void fn_004cf1ca(X86 *RECOMP_CTX c) {
    {   /* 004cf1ca CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4cf1cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf1cau; recomp_jump(c, 0x4cf1cdu); return;
}

void fn_004cf1cd(X86 *RECOMP_CTX c) {
    {   /* 004cf1cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4cf1cdu; recomp_jump(c, 0x4cf1cfu); return;
}

void fn_004cf1cf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4cf1cfu; recomp_jump(c, 0x4cf22eu); return; }  /* 004cf1cf JE 0x4cf22e */
    c->eip = 0x4cf1cfu; recomp_jump(c, 0x4cf1d1u); return;
}

void fn_004cf1d1(X86 *RECOMP_CTX c) {
    {   /* 004cf1d1 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf1d1u; recomp_jump(c, 0x4cf1d6u); return;
}

void fn_004cf1d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cf1d6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4cf1d6u; recomp_jump(c, 0x4cf1d9u); return;
}

void fn_004cf1d9(X86 *RECOMP_CTX c) {
    {   /* 004cf1d9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf1dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf1d9u; recomp_jump(c, 0x4cf1dfu); return;
}

void fn_004cf1df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004cf1df MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4cf1dfu; recomp_jump(c, 0x4cf1e2u); return;
}

void fn_004cf1e2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 004cf1e2 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4cf1e2u; recomp_jump(c, 0x4cf1e5u); return;
}

void fn_004cf1e5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 004cf1e5 MOV dword ptr [EBP + -0x3c],ECX */
    c->eip = 0x4cf1e5u; recomp_jump(c, 0x4cf1e8u); return;
}

void fn_004cf1e8(X86 *RECOMP_CTX c) {
    {   /* 004cf1e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf1e8u; recomp_jump(c, 0x4cf1e9u); return;
}

void fn_004cf1e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cf1e9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4cf1e9u; recomp_jump(c, 0x4cf1ecu); return;
}

void fn_004cf1ec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 004cf1ec MOV dword ptr [EBP + -0x40],EDI */
    c->eip = 0x4cf1ecu; recomp_jump(c, 0x4cf1efu); return;
}

void fn_004cf1ef(X86 *RECOMP_CTX c) {
    {   /* 004cf1ef CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf1f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf1efu; recomp_jump(c, 0x4cf1f5u); return;
}

void fn_004cf1f5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 004cf1f5 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4cf1f5u; recomp_jump(c, 0x4cf1f8u); return;
}

void fn_004cf1f8(X86 *RECOMP_CTX c) {
    {   /* 004cf1f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf1f8u; recomp_jump(c, 0x4cf1f9u); return;
}

void fn_004cf1f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc8u);  /* 004cf1f9 LEA ECX,dword ptr [ESI + 0xc8] */
    c->eip = 0x4cf1f9u; recomp_jump(c, 0x4cf1ffu); return;
}

void fn_004cf1ff(X86 *RECOMP_CTX c) {
    {   /* 004cf1ff CALL 0x4cd460 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf204u);
        recomp_call(c, 0x4cd460u);
    }
    c->eip = 0x4cf1ffu; recomp_jump(c, 0x4cf204u); return;
}

void fn_004cf204(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 004cf204 MOV ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x4cf204u; recomp_jump(c, 0x4cf207u); return;
}

void fn_004cf207(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004cf207 MOV dword ptr [EAX],ECX */
    c->eip = 0x4cf207u; recomp_jump(c, 0x4cf209u); return;
}

void fn_004cf209(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 004cf209 MOV EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4cf209u; recomp_jump(c, 0x4cf20cu); return;
}

void fn_004cf20c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cf20c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4cf20cu; recomp_jump(c, 0x4cf20fu); return;
}

void fn_004cf20f(X86 *RECOMP_CTX c) {
    {   /* 004cf20f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf20fu; recomp_jump(c, 0x4cf210u); return;
}

void fn_004cf210(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004cf210 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4cf210u; recomp_jump(c, 0x4cf213u); return;
}

void fn_004cf213(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 004cf213 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x4cf213u; recomp_jump(c, 0x4cf216u); return;
}

void fn_004cf216(X86 *RECOMP_CTX c) {
    {   /* 004cf216 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf21cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf216u; recomp_jump(c, 0x4cf21cu); return;
}

void fn_004cf21c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cf21c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4cf21cu; recomp_jump(c, 0x4cf21fu); return;
}

void fn_004cf21f(X86 *RECOMP_CTX c) {
    {   /* 004cf21f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf225u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf21fu; recomp_jump(c, 0x4cf225u); return;
}

void fn_004cf225(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cf225 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4cf225u; recomp_jump(c, 0x4cf228u); return;
}

void fn_004cf228(X86 *RECOMP_CTX c) {
    {   /* 004cf228 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf22eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf228u; recomp_jump(c, 0x4cf22eu); return;
}

void fn_004cf22e(X86 *RECOMP_CTX c) {
    {   /* 004cf22e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4cf22eu; recomp_jump(c, 0x4cf22fu); return;
}

void fn_004cf22f(X86 *RECOMP_CTX c) {
    {   /* 004cf22f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4cf22fu; recomp_jump(c, 0x4cf230u); return;
}

void fn_004cf230(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004cf230 MOV ESP,EBP */
    c->eip = 0x4cf230u; recomp_jump(c, 0x4cf232u); return;
}

void fn_004cf232(X86 *RECOMP_CTX c) {
    {   /* 004cf232 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4cf232u; recomp_jump(c, 0x4cf233u); return;
}

void fn_004cf233(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004cf233 RET 0x8 */
}

void fn_004cf790(X86 *RECOMP_CTX c) {
    {   /* 004cf790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf790u; recomp_jump(c, 0x4cf791u); return;
}

void fn_004cf791(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004cf791 MOV EBP,ESP */
    c->eip = 0x4cf791u; recomp_jump(c, 0x4cf793u); return;
}

void fn_004cf793(X86 *RECOMP_CTX c) {
    {   /* 004cf793 SUB ESP,0x38 */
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
    c->eip = 0x4cf793u; recomp_jump(c, 0x4cf796u); return;
}

void fn_004cf796(X86 *RECOMP_CTX c) {
    {   /* 004cf796 CMP EDX,0x4 */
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
    c->eip = 0x4cf796u; recomp_jump(c, 0x4cf799u); return;
}

void fn_004cf799(X86 *RECOMP_CTX c) {
    {   /* 004cf799 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf799u; recomp_jump(c, 0x4cf79au); return;
}

void fn_004cf79a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004cf79a MOV ESI,ECX */
    c->eip = 0x4cf79au; recomp_jump(c, 0x4cf79cu); return;
}

void fn_004cf79c(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x4cf79cu; recomp_jump(c, 0x4cf832u); return; }  /* 004cf79c JA 0x4cf832 */
    c->eip = 0x4cf79cu; recomp_jump(c, 0x4cf7a2u); return;
}

void fn_004cf7a2(X86 *RECOMP_CTX c) {
    {   /* 004cf7a2 JMP dword ptr [EDX*0x4 + 0x4cf89c] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x4cf89cu));
        switch (t_) {
        case 0x4cf7a9u: recomp_jump(c,0x004cf7a9u); return;
        case 0x4cf853u: recomp_jump(c,0x004cf853u); return;
        case 0x4cf865u: recomp_jump(c,0x004cf865u); return;
        case 0x4cf877u: recomp_jump(c,0x004cf877u); return;
        case 0x4cf889u: recomp_jump(c,0x004cf889u); return;
        default: c->eip = 0x4cf7a2u; recomp_jump(c, t_); return;
        }
    }
}

void fn_004cf7a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4d98u);  /* 004cf7a9 MOV ECX,dword ptr [0x9a4d98] */
    c->eip = 0x4cf7a9u; recomp_jump(c, 0x4cf7afu); return;
}

void fn_004cf7af(X86 *RECOMP_CTX c) {
    {   /* 004cf7af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf7afu; recomp_jump(c, 0x4cf7b0u); return;
}

void fn_004cf7b0(X86 *RECOMP_CTX c) {
    {   /* 004cf7b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf7b0u; recomp_jump(c, 0x4cf7b1u); return;
}

void fn_004cf7b1(X86 *RECOMP_CTX c) {
    {   /* 004cf7b1 CALL 0x44b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf7b6u);
        recomp_call(c, 0x44b920u);
    }
    c->eip = 0x4cf7b1u; recomp_jump(c, 0x4cf7b6u); return;
}

void fn_004cf7b6(X86 *RECOMP_CTX c) {
    {   /* 004cf7b6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4cf7b6u; recomp_jump(c, 0x4cf7b8u); return;
}

void fn_004cf7b8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004cf7b8 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4cf7b8u; recomp_jump(c, 0x4cf7bbu); return;
}

void fn_004cf7bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4cf7bbu; recomp_jump(c, 0x4cf842u); return; }  /* 004cf7bb JE 0x4cf842 */
    c->eip = 0x4cf7bbu; recomp_jump(c, 0x4cf7c1u); return;
}

void fn_004cf7c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cf7c1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4cf7c1u; recomp_jump(c, 0x4cf7c4u); return;
}

void fn_004cf7c4(X86 *RECOMP_CTX c) {
    {   /* 004cf7c4 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf7cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf7c4u; recomp_jump(c, 0x4cf7cau); return;
}

void fn_004cf7ca(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cf7ca LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4cf7cau; recomp_jump(c, 0x4cf7cdu); return;
}

void fn_004cf7cd(X86 *RECOMP_CTX c) {
    {   /* 004cf7cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf7cdu; recomp_jump(c, 0x4cf7ceu); return;
}

void fn_004cf7ce(X86 *RECOMP_CTX c) {
    {   /* 004cf7ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf7ceu; recomp_jump(c, 0x4cf7cfu); return;
}

void fn_004cf7cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004cf7cf MOV ECX,EDI */
    c->eip = 0x4cf7cfu; recomp_jump(c, 0x4cf7d1u); return;
}

void fn_004cf7d1(X86 *RECOMP_CTX c) {
    {   /* 004cf7d1 CALL 0x4c5950 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf7d6u);
        recomp_call(c, 0x4c5950u);
    }
    c->eip = 0x4cf7d1u; recomp_jump(c, 0x4cf7d6u); return;
}

void fn_004cf7d6(X86 *RECOMP_CTX c) {
    {   /* 004cf7d6 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x4cf7d6u; recomp_jump(c, 0x4cf7dau); return;
}

void fn_004cf7da(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 004cf7da MOV EBX,dword ptr [EBP + -0x18] */
    c->eip = 0x4cf7dau; recomp_jump(c, 0x4cf7ddu); return;
}

void fn_004cf7dd(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4cf7ddu; recomp_jump(c, 0x4cf7e2u); return; }  /* 004cf7dd JAE 0x4cf7e2 */
    c->eip = 0x4cf7ddu; recomp_jump(c, 0x4cf7dfu); return;
}

void fn_004cf7df(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffffe8u);  /* 004cf7df LEA EBX,dword ptr [EBP + -0x18] */
    c->eip = 0x4cf7dfu; recomp_jump(c, 0x4cf7e2u); return;
}

void fn_004cf7e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8e66bcu);  /* 004cf7e2 MOV ECX,dword ptr [0x8e66bc] */
    c->eip = 0x4cf7e2u; recomp_jump(c, 0x4cf7e8u); return;
}

void fn_004cf7e8(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 004cf7e8 MOV EDX,ESI */
    c->eip = 0x4cf7e8u; recomp_jump(c, 0x4cf7eau); return;
}

void fn_004cf7ea(X86 *RECOMP_CTX c) {
    {   /* 004cf7ea CALL 0x5b6090 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf7efu);
        recomp_call(c, 0x5b6090u);
    }
    c->eip = 0x4cf7eau; recomp_jump(c, 0x4cf7efu); return;
}

void fn_004cf7ef(X86 *RECOMP_CTX c) {
    {   /* 004cf7ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf7efu; recomp_jump(c, 0x4cf7f0u); return;
}

void fn_004cf7f0(X86 *RECOMP_CTX c) {
    {   /* 004cf7f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf7f0u; recomp_jump(c, 0x4cf7f2u); return;
}

void fn_004cf7f2(X86 *RECOMP_CTX c) {
    {   /* 004cf7f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf7f2u; recomp_jump(c, 0x4cf7f3u); return;
}

void fn_004cf7f3(X86 *RECOMP_CTX c) {
    {   /* 004cf7f3 CALL 0x436a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf7f8u);
        recomp_call(c, 0x436a90u);
    }
    c->eip = 0x4cf7f3u; recomp_jump(c, 0x4cf7f8u); return;
}

void fn_004cf7f8(X86 *RECOMP_CTX c) {
    {   /* 004cf7f8 ADD ESP,0xc */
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
    c->eip = 0x4cf7f8u; recomp_jump(c, 0x4cf7fbu); return;
}

void fn_004cf7fb(X86 *RECOMP_CTX c) {
    {   /* 004cf7fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4cf7fbu; recomp_jump(c, 0x4cf7fdu); return;
}

void fn_004cf7fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4cf7fdu; recomp_jump(c, 0x4cf839u); return; }  /* 004cf7fd JE 0x4cf839 */
    c->eip = 0x4cf7fdu; recomp_jump(c, 0x4cf7ffu); return;
}

void fn_004cf7ff(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0xa8u));  /* 004cf7ff MOV EBX,dword ptr [EDI + 0xa8] */
    c->eip = 0x4cf7ffu; recomp_jump(c, 0x4cf805u); return;
}

void fn_004cf805(X86 *RECOMP_CTX c) {
    {   /* 004cf805 ADD EDI,0xa8 */
        uint32_t a_ = c->r[7], b_ = 0xa8u;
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
    c->eip = 0x4cf805u; recomp_jump(c, 0x4cf80bu); return;
}

void fn_004cf80b(X86 *RECOMP_CTX c) {
    {   /* 004cf80b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf80bu; recomp_jump(c, 0x4cf80cu); return;
}

void fn_004cf80c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cf80c LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4cf80cu; recomp_jump(c, 0x4cf80fu); return;
}

void fn_004cf80f(X86 *RECOMP_CTX c) {
    {   /* 004cf80f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf815u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf80fu; recomp_jump(c, 0x4cf815u); return;
}

void fn_004cf815(X86 *RECOMP_CTX c) {
    {   /* 004cf815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf815u; recomp_jump(c, 0x4cf816u); return;
}

void fn_004cf816(X86 *RECOMP_CTX c) {
    {   /* 004cf816 PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf816u; recomp_jump(c, 0x4cf818u); return;
}

void fn_004cf818(X86 *RECOMP_CTX c) {
    {   /* 004cf818 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf818u; recomp_jump(c, 0x4cf819u); return;
}

void fn_004cf819(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004cf819 MOV ECX,EDI */
    c->eip = 0x4cf819u; recomp_jump(c, 0x4cf81bu); return;
}

void fn_004cf81b(X86 *RECOMP_CTX c) {
    {   /* 004cf81b CALL dword ptr [EBX + 0x6c] */
        uint32_t t_ = rd32((c->r[3] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4cf81eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf81bu; recomp_jump(c, 0x4cf81eu); return;
}

void fn_004cf81e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cf81e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4cf81eu; recomp_jump(c, 0x4cf821u); return;
}

void fn_004cf821(X86 *RECOMP_CTX c) {
    {   /* 004cf821 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf827u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf821u; recomp_jump(c, 0x4cf827u); return;
}

void fn_004cf827(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cf827 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4cf827u; recomp_jump(c, 0x4cf82au); return;
}

void fn_004cf82a(X86 *RECOMP_CTX c) {
    {   /* 004cf82a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf830u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf82au; recomp_jump(c, 0x4cf830u); return;
}

void fn_004cf830(X86 *RECOMP_CTX c) {
    {   /* 004cf830 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4cf830u; recomp_jump(c, 0x4cf831u); return;
}

void fn_004cf831(X86 *RECOMP_CTX c) {
    {   /* 004cf831 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4cf831u; recomp_jump(c, 0x4cf832u); return;
}

void fn_004cf832(X86 *RECOMP_CTX c) {
    {   /* 004cf832 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4cf832u; recomp_jump(c, 0x4cf833u); return;
}

void fn_004cf833(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004cf833 MOV ESP,EBP */
    c->eip = 0x4cf833u; recomp_jump(c, 0x4cf835u); return;
}

void fn_004cf835(X86 *RECOMP_CTX c) {
    {   /* 004cf835 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4cf835u; recomp_jump(c, 0x4cf836u); return;
}

void fn_004cf836(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf836 RET 0x4 */
}

void fn_004cf839(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cf839 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4cf839u; recomp_jump(c, 0x4cf83cu); return;
}

void fn_004cf83c(X86 *RECOMP_CTX c) {
    {   /* 004cf83c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf842u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4cf83cu; recomp_jump(c, 0x4cf842u); return;
}

void fn_004cf842(X86 *RECOMP_CTX c) {
    {   /* 004cf842 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf842u; recomp_jump(c, 0x4cf843u); return;
}

void fn_004cf843(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004cf843 MOV ECX,EDI */
    c->eip = 0x4cf843u; recomp_jump(c, 0x4cf845u); return;
}

void fn_004cf845(X86 *RECOMP_CTX c) {
    {   /* 004cf845 CALL 0x4c7110 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf84au);
        recomp_call(c, 0x4c7110u);
    }
    c->eip = 0x4cf845u; recomp_jump(c, 0x4cf84au); return;
}

void fn_004cf84a(X86 *RECOMP_CTX c) {
    {   /* 004cf84a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4cf84au; recomp_jump(c, 0x4cf84bu); return;
}

void fn_004cf84b(X86 *RECOMP_CTX c) {
    {   /* 004cf84b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4cf84bu; recomp_jump(c, 0x4cf84cu); return;
}

void fn_004cf84c(X86 *RECOMP_CTX c) {
    {   /* 004cf84c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4cf84cu; recomp_jump(c, 0x4cf84du); return;
}

void fn_004cf84d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004cf84d MOV ESP,EBP */
    c->eip = 0x4cf84du; recomp_jump(c, 0x4cf84fu); return;
}

void fn_004cf84f(X86 *RECOMP_CTX c) {
    {   /* 004cf84f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4cf84fu; recomp_jump(c, 0x4cf850u); return;
}

void fn_004cf850(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf850 RET 0x4 */
}

void fn_004cf853(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004cf853 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4cf853u; recomp_jump(c, 0x4cf856u); return;
}

void fn_004cf856(X86 *RECOMP_CTX c) {
    {   /* 004cf856 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf856u; recomp_jump(c, 0x4cf858u); return;
}

void fn_004cf858(X86 *RECOMP_CTX c) {
    {   /* 004cf858 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf858u; recomp_jump(c, 0x4cf859u); return;
}

void fn_004cf859(X86 *RECOMP_CTX c) {
    {   /* 004cf859 CALL 0x4cf1b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf85eu);
        recomp_call(c, 0x4cf1b0u);
    }
    c->eip = 0x4cf859u; recomp_jump(c, 0x4cf85eu); return;
}

void fn_004cf85e(X86 *RECOMP_CTX c) {
    {   /* 004cf85e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4cf85eu; recomp_jump(c, 0x4cf85fu); return;
}

void fn_004cf85f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004cf85f MOV ESP,EBP */
    c->eip = 0x4cf85fu; recomp_jump(c, 0x4cf861u); return;
}

void fn_004cf861(X86 *RECOMP_CTX c) {
    {   /* 004cf861 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4cf861u; recomp_jump(c, 0x4cf862u); return;
}

void fn_004cf862(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf862 RET 0x4 */
}

void fn_004cf865(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004cf865 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4cf865u; recomp_jump(c, 0x4cf868u); return;
}

void fn_004cf868(X86 *RECOMP_CTX c) {
    {   /* 004cf868 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf868u; recomp_jump(c, 0x4cf86au); return;
}

void fn_004cf86a(X86 *RECOMP_CTX c) {
    {   /* 004cf86a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf86au; recomp_jump(c, 0x4cf86bu); return;
}

void fn_004cf86b(X86 *RECOMP_CTX c) {
    {   /* 004cf86b CALL 0x4cf1b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf870u);
        recomp_call(c, 0x4cf1b0u);
    }
    c->eip = 0x4cf86bu; recomp_jump(c, 0x4cf870u); return;
}

void fn_004cf870(X86 *RECOMP_CTX c) {
    {   /* 004cf870 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4cf870u; recomp_jump(c, 0x4cf871u); return;
}

void fn_004cf871(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004cf871 MOV ESP,EBP */
    c->eip = 0x4cf871u; recomp_jump(c, 0x4cf873u); return;
}

void fn_004cf873(X86 *RECOMP_CTX c) {
    {   /* 004cf873 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4cf873u; recomp_jump(c, 0x4cf874u); return;
}

void fn_004cf874(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf874 RET 0x4 */
}

void fn_004cf877(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004cf877 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4cf877u; recomp_jump(c, 0x4cf87au); return;
}

void fn_004cf87a(X86 *RECOMP_CTX c) {
    {   /* 004cf87a PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf87au; recomp_jump(c, 0x4cf87cu); return;
}

void fn_004cf87c(X86 *RECOMP_CTX c) {
    {   /* 004cf87c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf87cu; recomp_jump(c, 0x4cf87du); return;
}

void fn_004cf87d(X86 *RECOMP_CTX c) {
    {   /* 004cf87d CALL 0x4cf1b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf882u);
        recomp_call(c, 0x4cf1b0u);
    }
    c->eip = 0x4cf87du; recomp_jump(c, 0x4cf882u); return;
}

void fn_004cf882(X86 *RECOMP_CTX c) {
    {   /* 004cf882 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4cf882u; recomp_jump(c, 0x4cf883u); return;
}

void fn_004cf883(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004cf883 MOV ESP,EBP */
    c->eip = 0x4cf883u; recomp_jump(c, 0x4cf885u); return;
}

void fn_004cf885(X86 *RECOMP_CTX c) {
    {   /* 004cf885 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4cf885u; recomp_jump(c, 0x4cf886u); return;
}

void fn_004cf886(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf886 RET 0x4 */
}

void fn_004cf889(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004cf889 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4cf889u; recomp_jump(c, 0x4cf88cu); return;
}

void fn_004cf88c(X86 *RECOMP_CTX c) {
    {   /* 004cf88c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4cf88cu; recomp_jump(c, 0x4cf88du); return;
}

void fn_004cf88d(X86 *RECOMP_CTX c) {
    {   /* 004cf88d CALL 0x4c7110 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf892u);
        recomp_call(c, 0x4c7110u);
    }
    c->eip = 0x4cf88du; recomp_jump(c, 0x4cf892u); return;
}

void fn_004cf892(X86 *RECOMP_CTX c) {
    {   /* 004cf892 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4cf892u; recomp_jump(c, 0x4cf893u); return;
}

void fn_004cf893(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004cf893 MOV ESP,EBP */
    c->eip = 0x4cf893u; recomp_jump(c, 0x4cf895u); return;
}

void fn_004cf895(X86 *RECOMP_CTX c) {
    {   /* 004cf895 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4cf895u; recomp_jump(c, 0x4cf896u); return;
}

void fn_004cf896(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf896 RET 0x4 */
}

void fn_004d17a0(X86 *RECOMP_CTX c) {
    {   /* 004d17a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d17a0u; recomp_jump(c, 0x4d17a1u); return;
}

void fn_004d17a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d17a1 MOV EBP,ESP */
    c->eip = 0x4d17a1u; recomp_jump(c, 0x4d17a3u); return;
}

void fn_004d17a3(X86 *RECOMP_CTX c) {
    {   /* 004d17a3 SUB ESP,0xf8 */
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
    c->eip = 0x4d17a3u; recomp_jump(c, 0x4d17a9u); return;
}

void fn_004d17a9(X86 *RECOMP_CTX c) {
    {   /* 004d17a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d17a9u; recomp_jump(c, 0x4d17aau); return;
}

void fn_004d17aa(X86 *RECOMP_CTX c) {
    {   /* 004d17aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d17aau; recomp_jump(c, 0x4d17abu); return;
}

void fn_004d17ab(X86 *RECOMP_CTX c) {
    {   /* 004d17ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d17abu; recomp_jump(c, 0x4d17acu); return;
}

void fn_004d17ac(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004d17ac MOV ESI,ECX */
    c->eip = 0x4d17acu; recomp_jump(c, 0x4d17aeu); return;
}

void fn_004d17ae(X86 *RECOMP_CTX c) {
    {   /* 004d17ae CALL 0x444860 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d17b3u);
        recomp_call(c, 0x444860u);
    }
    c->eip = 0x4d17aeu; recomp_jump(c, 0x4d17b3u); return;
}

void fn_004d17b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x8a9600u));  /* 004d17b3 MOV dword ptr [ESI + 0xa8],0x8a9600 */
    c->eip = 0x4d17b3u; recomp_jump(c, 0x4d17bdu); return;
}

void fn_004d17bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(0x87fc80u));  /* 004d17bd MOV dword ptr [ESI + 0xac],0x87fc80 */
    c->eip = 0x4d17bdu; recomp_jump(c, 0x4d17c7u); return;
}

void fn_004d17c7(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xacu);  /* 004d17c7 LEA EDI,dword ptr [ESI + 0xac] */
    c->eip = 0x4d17c7u; recomp_jump(c, 0x4d17cdu); return;
}

void fn_004d17cd(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0xb4u);  /* 004d17cd LEA EBX,dword ptr [ESI + 0xb4] */
    c->eip = 0x4d17cdu; recomp_jump(c, 0x4d17d3u); return;
}

void fn_004d17d3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8a9e38u));  /* 004d17d3 MOV dword ptr [ESI],0x8a9e38 */
    c->eip = 0x4d17d3u; recomp_jump(c, 0x4d17d9u); return;
}

void fn_004d17d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x8a9d58u));  /* 004d17d9 MOV dword ptr [ESI + 0xa8],0x8a9d58 */
    c->eip = 0x4d17d9u; recomp_jump(c, 0x4d17e3u); return;
}

void fn_004d17e3(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8a9d50u));  /* 004d17e3 MOV dword ptr [EDI],0x8a9d50 */
    c->eip = 0x4d17e3u; recomp_jump(c, 0x4d17e9u); return;
}

void fn_004d17e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004d17e9 MOV ECX,EBX */
    c->eip = 0x4d17e9u; recomp_jump(c, 0x4d17ebu); return;
}

void fn_004d17eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(0x1u));  /* 004d17eb MOV dword ptr [ESI + 0xb0],0x1 */
    c->eip = 0x4d17ebu; recomp_jump(c, 0x4d17f5u); return;
}

void fn_004d17f5(X86 *RECOMP_CTX c) {
    {   /* 004d17f5 CALL 0x460270 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d17fau);
        recomp_call(c, 0x460270u);
    }
    c->eip = 0x4d17f5u; recomp_jump(c, 0x4d17fau); return;
}

void fn_004d17fa(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 004d17fa MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x4d17fau; recomp_jump(c, 0x4d17fdu); return;
}

void fn_004d17fd(X86 *RECOMP_CTX c) {
    {   /* 004d17fd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d17fdu; recomp_jump(c, 0x4d17ffu); return;
}

void fn_004d17ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 004d17ff MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x4d17ffu; recomp_jump(c, 0x4d1805u); return;
}

void fn_004d1805(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc8u);  /* 004d1805 LEA ECX,dword ptr [ESI + 0xc8] */
    c->eip = 0x4d1805u; recomp_jump(c, 0x4d180bu); return;
}

void fn_004d180b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 004d180b MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x4d180bu; recomp_jump(c, 0x4d1811u); return;
}

void fn_004d1811(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 004d1811 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x4d1811u; recomp_jump(c, 0x4d1817u); return;
}

void fn_004d1817(X86 *RECOMP_CTX c) {
    {   /* 004d1817 CALL 0x4c8890 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d181cu);
        recomp_call(c, 0x4c8890u);
    }
    c->eip = 0x4d1817u; recomp_jump(c, 0x4d181cu); return;
}

void fn_004d181c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 004d181c MOV dword ptr [ESI + 0xcc],EAX */
    c->eip = 0x4d181cu; recomp_jump(c, 0x4d1822u); return;
}

void fn_004d1822(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x35u), (uint8_t)(0x1u));  /* 004d1822 MOV byte ptr [EAX + 0x35],0x1 */
    c->eip = 0x4d1822u; recomp_jump(c, 0x4d1826u); return;
}

void fn_004d1826(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xccu));  /* 004d1826 MOV EAX,dword ptr [ESI + 0xcc] */
    c->eip = 0x4d1826u; recomp_jump(c, 0x4d182cu); return;
}

void fn_004d182c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d182c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d182cu; recomp_jump(c, 0x4d182fu); return;
}

void fn_004d182f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xccu));  /* 004d182f MOV EAX,dword ptr [ESI + 0xcc] */
    c->eip = 0x4d182fu; recomp_jump(c, 0x4d1835u); return;
}

void fn_004d1835(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d1835 MOV dword ptr [EAX],EAX */
    c->eip = 0x4d1835u; recomp_jump(c, 0x4d1837u); return;
}

void fn_004d1837(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xccu));  /* 004d1837 MOV EAX,dword ptr [ESI + 0xcc] */
    c->eip = 0x4d1837u; recomp_jump(c, 0x4d183du); return;
}

void fn_004d183d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d183d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d183du; recomp_jump(c, 0x4d1840u); return;
}

void fn_004d1840(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd4u);  /* 004d1840 LEA ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x4d1840u; recomp_jump(c, 0x4d1846u); return;
}

void fn_004d1846(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 004d1846 MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x4d1846u; recomp_jump(c, 0x4d184cu); return;
}

void fn_004d184c(X86 *RECOMP_CTX c) {
    {   /* 004d184c CALL 0x4c8610 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1851u);
        recomp_call(c, 0x4c8610u);
    }
    c->eip = 0x4d184cu; recomp_jump(c, 0x4d1851u); return;
}

void fn_004d1851(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 004d1851 MOV dword ptr [ESI + 0xd8],EAX */
    c->eip = 0x4d1851u; recomp_jump(c, 0x4d1857u); return;
}

void fn_004d1857(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004d1857 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4d1857u; recomp_jump(c, 0x4d185bu); return;
}

void fn_004d185b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 004d185b MOV EAX,dword ptr [ESI + 0xd8] */
    c->eip = 0x4d185bu; recomp_jump(c, 0x4d1861u); return;
}

void fn_004d1861(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d1861 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d1861u; recomp_jump(c, 0x4d1864u); return;
}

void fn_004d1864(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 004d1864 MOV EAX,dword ptr [ESI + 0xd8] */
    c->eip = 0x4d1864u; recomp_jump(c, 0x4d186au); return;
}

void fn_004d186a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d186a MOV dword ptr [EAX],EAX */
    c->eip = 0x4d186au; recomp_jump(c, 0x4d186cu); return;
}

void fn_004d186c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 004d186c MOV EAX,dword ptr [ESI + 0xd8] */
    c->eip = 0x4d186cu; recomp_jump(c, 0x4d1872u); return;
}

void fn_004d1872(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d1872 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d1872u; recomp_jump(c, 0x4d1875u); return;
}

void fn_004d1875(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 004d1875 MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x4d1875u; recomp_jump(c, 0x4d187bu); return;
}

void fn_004d187b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x461c4000u;  /* 004d187b MOV EAX,0x461c4000 */
    c->eip = 0x4d187bu; recomp_jump(c, 0x4d1880u); return;
}

void fn_004d1880(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x13cu);  /* 004d1880 LEA ECX,dword ptr [ESI + 0x13c] */
    c->eip = 0x4d1880u; recomp_jump(c, 0x4d1886u); return;
}

void fn_004d1886(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 004d1886 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x4d1886u; recomp_jump(c, 0x4d188cu); return;
}

void fn_004d188c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(0x5u));  /* 004d188c MOV dword ptr [ESI + 0xe4],0x5 */
    c->eip = 0x4d188cu; recomp_jump(c, 0x4d1896u); return;
}

void fn_004d1896(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 004d1896 MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x4d1896u; recomp_jump(c, 0x4d189cu); return;
}

void fn_004d189c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 004d189c MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x4d189cu; recomp_jump(c, 0x4d18a2u); return;
}

void fn_004d18a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 004d18a2 MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x4d18a2u; recomp_jump(c, 0x4d18a8u); return;
}

void fn_004d18a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 004d18a8 MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x4d18a8u; recomp_jump(c, 0x4d18aeu); return;
}

void fn_004d18ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 004d18ae MOV dword ptr [ESI + 0x108],EAX */
    c->eip = 0x4d18aeu; recomp_jump(c, 0x4d18b4u); return;
}

void fn_004d18b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(0x43610000u));  /* 004d18b4 MOV dword ptr [ESI + 0x10c],0x43610000 */
    c->eip = 0x4d18b4u; recomp_jump(c, 0x4d18beu); return;
}

void fn_004d18be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[0]));  /* 004d18be MOV dword ptr [ESI + 0x110],EAX */
    c->eip = 0x4d18beu; recomp_jump(c, 0x4d18c4u); return;
}

void fn_004d18c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 004d18c4 MOV dword ptr [ESI + 0x114],EAX */
    c->eip = 0x4d18c4u; recomp_jump(c, 0x4d18cau); return;
}

void fn_004d18ca(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x118u), (uint8_t)((uint8_t)c->r[3]));  /* 004d18ca MOV byte ptr [ESI + 0x118],BL */
    c->eip = 0x4d18cau; recomp_jump(c, 0x4d18d0u); return;
}

void fn_004d18d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 004d18d0 MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x4d18d0u; recomp_jump(c, 0x4d18d6u); return;
}

void fn_004d18d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(0x384u));  /* 004d18d6 MOV dword ptr [ESI + 0x120],0x384 */
    c->eip = 0x4d18d6u; recomp_jump(c, 0x4d18e0u); return;
}

void fn_004d18e0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[3]));  /* 004d18e0 MOV dword ptr [ESI + 0x124],EBX */
    c->eip = 0x4d18e0u; recomp_jump(c, 0x4d18e6u); return;
}

void fn_004d18e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(0x1eu));  /* 004d18e6 MOV dword ptr [ESI + 0x128],0x1e */
    c->eip = 0x4d18e6u; recomp_jump(c, 0x4d18f0u); return;
}

void fn_004d18f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[3]));  /* 004d18f0 MOV dword ptr [ESI + 0x12c],EBX */
    c->eip = 0x4d18f0u; recomp_jump(c, 0x4d18f6u); return;
}

void fn_004d18f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 004d18f6 MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x4d18f6u; recomp_jump(c, 0x4d18fcu); return;
}

void fn_004d18fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 004d18fc MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x4d18fcu; recomp_jump(c, 0x4d1902u); return;
}

void fn_004d1902(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[3]));  /* 004d1902 MOV dword ptr [ESI + 0x138],EBX */
    c->eip = 0x4d1902u; recomp_jump(c, 0x4d1908u); return;
}

void fn_004d1908(X86 *RECOMP_CTX c) {
    {   /* 004d1908 CALL 0x4c89c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d190du);
        recomp_call(c, 0x4c89c0u);
    }
    c->eip = 0x4d1908u; recomp_jump(c, 0x4d190du); return;
}

void fn_004d190d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[0]));  /* 004d190d MOV dword ptr [ESI + 0x140],EAX */
    c->eip = 0x4d190du; recomp_jump(c, 0x4d1913u); return;
}

void fn_004d1913(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 004d1913 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x4d1913u; recomp_jump(c, 0x4d1917u); return;
}

void fn_004d1917(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x140u));  /* 004d1917 MOV EAX,dword ptr [ESI + 0x140] */
    c->eip = 0x4d1917u; recomp_jump(c, 0x4d191du); return;
}

void fn_004d191d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d191d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d191du; recomp_jump(c, 0x4d1920u); return;
}

void fn_004d1920(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x140u));  /* 004d1920 MOV EAX,dword ptr [ESI + 0x140] */
    c->eip = 0x4d1920u; recomp_jump(c, 0x4d1926u); return;
}

void fn_004d1926(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d1926 MOV dword ptr [EAX],EAX */
    c->eip = 0x4d1926u; recomp_jump(c, 0x4d1928u); return;
}

void fn_004d1928(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x140u));  /* 004d1928 MOV EAX,dword ptr [ESI + 0x140] */
    c->eip = 0x4d1928u; recomp_jump(c, 0x4d192eu); return;
}

void fn_004d192e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d192e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d192eu; recomp_jump(c, 0x4d1931u); return;
}

void fn_004d1931(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x148u);  /* 004d1931 LEA ECX,dword ptr [ESI + 0x148] */
    c->eip = 0x4d1931u; recomp_jump(c, 0x4d1937u); return;
}

void fn_004d1937(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[3]));  /* 004d1937 MOV dword ptr [ESI + 0x144],EBX */
    c->eip = 0x4d1937u; recomp_jump(c, 0x4d193du); return;
}

void fn_004d193d(X86 *RECOMP_CTX c) {
    {   /* 004d193d CALL 0x4c8580 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1942u);
        recomp_call(c, 0x4c8580u);
    }
    c->eip = 0x4d193du; recomp_jump(c, 0x4d1942u); return;
}

void fn_004d1942(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[0]));  /* 004d1942 MOV dword ptr [ESI + 0x14c],EAX */
    c->eip = 0x4d1942u; recomp_jump(c, 0x4d1948u); return;
}

void fn_004d1948(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[3]));  /* 004d1948 MOV dword ptr [ESI + 0x150],EBX */
    c->eip = 0x4d1948u; recomp_jump(c, 0x4d194eu); return;
}

void fn_004d194e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[3]));  /* 004d194e MOV dword ptr [ESI + 0x154],EBX */
    c->eip = 0x4d194eu; recomp_jump(c, 0x4d1954u); return;
}

void fn_004d1954(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[3]));  /* 004d1954 MOV dword ptr [ESI + 0x158],EBX */
    c->eip = 0x4d1954u; recomp_jump(c, 0x4d195au); return;
}

void fn_004d195a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x15cu), (uint32_t)(0x1eu));  /* 004d195a MOV dword ptr [ESI + 0x15c],0x1e */
    c->eip = 0x4d195au; recomp_jump(c, 0x4d1964u); return;
}

void fn_004d1964(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x160u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1964 MOV byte ptr [ESI + 0x160],BL */
    c->eip = 0x4d1964u; recomp_jump(c, 0x4d196au); return;
}

void fn_004d196a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[3]));  /* 004d196a MOV dword ptr [ESI + 0x164],EBX */
    c->eip = 0x4d196au; recomp_jump(c, 0x4d1970u); return;
}

void fn_004d1970(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[3]));  /* 004d1970 MOV dword ptr [ESI + 0x168],EBX */
    c->eip = 0x4d1970u; recomp_jump(c, 0x4d1976u); return;
}

void fn_004d1976(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x16cu), (uint32_t)(c->r[3]));  /* 004d1976 MOV dword ptr [ESI + 0x16c],EBX */
    c->eip = 0x4d1976u; recomp_jump(c, 0x4d197cu); return;
}

void fn_004d197c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x178u);  /* 004d197c LEA ECX,dword ptr [ESI + 0x178] */
    c->eip = 0x4d197cu; recomp_jump(c, 0x4d1982u); return;
}

void fn_004d1982(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x170u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1982 MOV byte ptr [ESI + 0x170],BL */
    c->eip = 0x4d1982u; recomp_jump(c, 0x4d1988u); return;
}

void fn_004d1988(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x171u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1988 MOV byte ptr [ESI + 0x171],BL */
    c->eip = 0x4d1988u; recomp_jump(c, 0x4d198eu); return;
}

void fn_004d198e(X86 *RECOMP_CTX c) {
    {   /* 004d198e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d1994u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d198eu; recomp_jump(c, 0x4d1994u); return;
}

void fn_004d1994(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x194u);  /* 004d1994 LEA ECX,dword ptr [ESI + 0x194] */
    c->eip = 0x4d1994u; recomp_jump(c, 0x4d199au); return;
}

void fn_004d199a(X86 *RECOMP_CTX c) {
    {   /* 004d199a CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d199fu);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4d199au; recomp_jump(c, 0x4d199fu); return;
}

void fn_004d199f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x198u), (uint32_t)(c->r[0]));  /* 004d199f MOV dword ptr [ESI + 0x198],EAX */
    c->eip = 0x4d199fu; recomp_jump(c, 0x4d19a5u); return;
}

void fn_004d19a5(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004d19a5 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4d19a5u; recomp_jump(c, 0x4d19a9u); return;
}

void fn_004d19a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x198u));  /* 004d19a9 MOV EAX,dword ptr [ESI + 0x198] */
    c->eip = 0x4d19a9u; recomp_jump(c, 0x4d19afu); return;
}

void fn_004d19af(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d19af MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d19afu; recomp_jump(c, 0x4d19b2u); return;
}

void fn_004d19b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x198u));  /* 004d19b2 MOV EAX,dword ptr [ESI + 0x198] */
    c->eip = 0x4d19b2u; recomp_jump(c, 0x4d19b8u); return;
}

void fn_004d19b8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d19b8 MOV dword ptr [EAX],EAX */
    c->eip = 0x4d19b8u; recomp_jump(c, 0x4d19bau); return;
}

void fn_004d19ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x198u));  /* 004d19ba MOV EAX,dword ptr [ESI + 0x198] */
    c->eip = 0x4d19bau; recomp_jump(c, 0x4d19c0u); return;
}

void fn_004d19c0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d19c0 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d19c0u; recomp_jump(c, 0x4d19c3u); return;
}

void fn_004d19c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1a0u);  /* 004d19c3 LEA ECX,dword ptr [ESI + 0x1a0] */
    c->eip = 0x4d19c3u; recomp_jump(c, 0x4d19c9u); return;
}

void fn_004d19c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[3]));  /* 004d19c9 MOV dword ptr [ESI + 0x19c],EBX */
    c->eip = 0x4d19c9u; recomp_jump(c, 0x4d19cfu); return;
}

void fn_004d19cf(X86 *RECOMP_CTX c) {
    {   /* 004d19cf CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d19d4u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4d19cfu; recomp_jump(c, 0x4d19d4u); return;
}

void fn_004d19d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[0]));  /* 004d19d4 MOV dword ptr [ESI + 0x1a4],EAX */
    c->eip = 0x4d19d4u; recomp_jump(c, 0x4d19dau); return;
}

void fn_004d19da(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004d19da MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4d19dau; recomp_jump(c, 0x4d19deu); return;
}

void fn_004d19de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1a4u));  /* 004d19de MOV EAX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x4d19deu; recomp_jump(c, 0x4d19e4u); return;
}

void fn_004d19e4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d19e4 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d19e4u; recomp_jump(c, 0x4d19e7u); return;
}

void fn_004d19e7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1a4u));  /* 004d19e7 MOV EAX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x4d19e7u; recomp_jump(c, 0x4d19edu); return;
}

void fn_004d19ed(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d19ed MOV dword ptr [EAX],EAX */
    c->eip = 0x4d19edu; recomp_jump(c, 0x4d19efu); return;
}

void fn_004d19ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1a4u));  /* 004d19ef MOV EAX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x4d19efu; recomp_jump(c, 0x4d19f5u); return;
}

void fn_004d19f5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d19f5 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d19f5u; recomp_jump(c, 0x4d19f8u); return;
}

void fn_004d19f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1acu);  /* 004d19f8 LEA ECX,dword ptr [ESI + 0x1ac] */
    c->eip = 0x4d19f8u; recomp_jump(c, 0x4d19feu); return;
}

void fn_004d19fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[3]));  /* 004d19fe MOV dword ptr [ESI + 0x1a8],EBX */
    c->eip = 0x4d19feu; recomp_jump(c, 0x4d1a04u); return;
}

void fn_004d1a04(X86 *RECOMP_CTX c) {
    {   /* 004d1a04 CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1a09u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4d1a04u; recomp_jump(c, 0x4d1a09u); return;
}

void fn_004d1a09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[0]));  /* 004d1a09 MOV dword ptr [ESI + 0x1b0],EAX */
    c->eip = 0x4d1a09u; recomp_jump(c, 0x4d1a0fu); return;
}

void fn_004d1a0f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004d1a0f MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4d1a0fu; recomp_jump(c, 0x4d1a13u); return;
}

void fn_004d1a13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1b0u));  /* 004d1a13 MOV EAX,dword ptr [ESI + 0x1b0] */
    c->eip = 0x4d1a13u; recomp_jump(c, 0x4d1a19u); return;
}

void fn_004d1a19(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d1a19 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d1a19u; recomp_jump(c, 0x4d1a1cu); return;
}

void fn_004d1a1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1b0u));  /* 004d1a1c MOV EAX,dword ptr [ESI + 0x1b0] */
    c->eip = 0x4d1a1cu; recomp_jump(c, 0x4d1a22u); return;
}

void fn_004d1a22(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d1a22 MOV dword ptr [EAX],EAX */
    c->eip = 0x4d1a22u; recomp_jump(c, 0x4d1a24u); return;
}

void fn_004d1a24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1b0u));  /* 004d1a24 MOV EAX,dword ptr [ESI + 0x1b0] */
    c->eip = 0x4d1a24u; recomp_jump(c, 0x4d1a2au); return;
}

void fn_004d1a2a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d1a2a MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d1a2au; recomp_jump(c, 0x4d1a2du); return;
}

void fn_004d1a2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1b8u);  /* 004d1a2d LEA ECX,dword ptr [ESI + 0x1b8] */
    c->eip = 0x4d1a2du; recomp_jump(c, 0x4d1a33u); return;
}

void fn_004d1a33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[3]));  /* 004d1a33 MOV dword ptr [ESI + 0x1b4],EBX */
    c->eip = 0x4d1a33u; recomp_jump(c, 0x4d1a39u); return;
}

void fn_004d1a39(X86 *RECOMP_CTX c) {
    {   /* 004d1a39 CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1a3eu);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4d1a39u; recomp_jump(c, 0x4d1a3eu); return;
}

void fn_004d1a3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[0]));  /* 004d1a3e MOV dword ptr [ESI + 0x1bc],EAX */
    c->eip = 0x4d1a3eu; recomp_jump(c, 0x4d1a44u); return;
}

void fn_004d1a44(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004d1a44 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4d1a44u; recomp_jump(c, 0x4d1a48u); return;
}

void fn_004d1a48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 004d1a48 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x4d1a48u; recomp_jump(c, 0x4d1a4eu); return;
}

void fn_004d1a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d1a4e MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d1a4eu; recomp_jump(c, 0x4d1a51u); return;
}

void fn_004d1a51(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 004d1a51 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x4d1a51u; recomp_jump(c, 0x4d1a57u); return;
}

void fn_004d1a57(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d1a57 MOV dword ptr [EAX],EAX */
    c->eip = 0x4d1a57u; recomp_jump(c, 0x4d1a59u); return;
}

void fn_004d1a59(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 004d1a59 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x4d1a59u; recomp_jump(c, 0x4d1a5fu); return;
}

void fn_004d1a5f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d1a5f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d1a5fu; recomp_jump(c, 0x4d1a62u); return;
}

void fn_004d1a62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c4u);  /* 004d1a62 LEA ECX,dword ptr [ESI + 0x1c4] */
    c->eip = 0x4d1a62u; recomp_jump(c, 0x4d1a68u); return;
}

void fn_004d1a68(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[3]));  /* 004d1a68 MOV dword ptr [ESI + 0x1c0],EBX */
    c->eip = 0x4d1a68u; recomp_jump(c, 0x4d1a6eu); return;
}

void fn_004d1a6e(X86 *RECOMP_CTX c) {
    {   /* 004d1a6e CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1a73u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4d1a6eu; recomp_jump(c, 0x4d1a73u); return;
}

void fn_004d1a73(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[0]));  /* 004d1a73 MOV dword ptr [ESI + 0x1c8],EAX */
    c->eip = 0x4d1a73u; recomp_jump(c, 0x4d1a79u); return;
}

void fn_004d1a79(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004d1a79 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4d1a79u; recomp_jump(c, 0x4d1a7du); return;
}

void fn_004d1a7d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 004d1a7d MOV EAX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x4d1a7du; recomp_jump(c, 0x4d1a83u); return;
}

void fn_004d1a83(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d1a83 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d1a83u; recomp_jump(c, 0x4d1a86u); return;
}

void fn_004d1a86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 004d1a86 MOV EAX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x4d1a86u; recomp_jump(c, 0x4d1a8cu); return;
}

void fn_004d1a8c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d1a8c MOV dword ptr [EAX],EAX */
    c->eip = 0x4d1a8cu; recomp_jump(c, 0x4d1a8eu); return;
}

void fn_004d1a8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 004d1a8e MOV EAX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x4d1a8eu; recomp_jump(c, 0x4d1a94u); return;
}

void fn_004d1a94(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d1a94 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d1a94u; recomp_jump(c, 0x4d1a97u); return;
}

void fn_004d1a97(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[3]));  /* 004d1a97 MOV dword ptr [ESI + 0x1cc],EBX */
    c->eip = 0x4d1a97u; recomp_jump(c, 0x4d1a9du); return;
}

void fn_004d1a9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1d4u);  /* 004d1a9d LEA ECX,dword ptr [ESI + 0x1d4] */
    c->eip = 0x4d1a9du; recomp_jump(c, 0x4d1aa3u); return;
}

void fn_004d1aa3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d0u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1aa3 MOV byte ptr [ESI + 0x1d0],BL */
    c->eip = 0x4d1aa3u; recomp_jump(c, 0x4d1aa9u); return;
}

void fn_004d1aa9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d1u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1aa9 MOV byte ptr [ESI + 0x1d1],BL */
    c->eip = 0x4d1aa9u; recomp_jump(c, 0x4d1aafu); return;
}

void fn_004d1aaf(X86 *RECOMP_CTX c) {
    {   /* 004d1aaf CALL 0x4c8580 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1ab4u);
        recomp_call(c, 0x4c8580u);
    }
    c->eip = 0x4d1aafu; recomp_jump(c, 0x4d1ab4u); return;
}

void fn_004d1ab4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 004d1ab4 MOV dword ptr [ESI + 0x1d8],EAX */
    c->eip = 0x4d1ab4u; recomp_jump(c, 0x4d1abau); return;
}

void fn_004d1aba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[3]));  /* 004d1aba MOV dword ptr [ESI + 0x1dc],EBX */
    c->eip = 0x4d1abau; recomp_jump(c, 0x4d1ac0u); return;
}

void fn_004d1ac0(X86 *RECOMP_CTX c) {
    {   /* 004d1ac0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1ac0u; recomp_jump(c, 0x4d1ac1u); return;
}

void fn_004d1ac1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e0u), (uint32_t)(0x2u));  /* 004d1ac1 MOV dword ptr [ESI + 0x1e0],0x2 */
    c->eip = 0x4d1ac1u; recomp_jump(c, 0x4d1acbu); return;
}

void fn_004d1acb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1e5u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1acb MOV byte ptr [ESI + 0x1e5],BL */
    c->eip = 0x4d1acbu; recomp_jump(c, 0x4d1ad1u); return;
}

void fn_004d1ad1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[3]));  /* 004d1ad1 MOV dword ptr [ESI + 0x1e8],EBX */
    c->eip = 0x4d1ad1u; recomp_jump(c, 0x4d1ad7u); return;
}

void fn_004d1ad7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[3]));  /* 004d1ad7 MOV dword ptr [ESI + 0x1ec],EBX */
    c->eip = 0x4d1ad7u; recomp_jump(c, 0x4d1addu); return;
}

void fn_004d1add(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004d1add MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4d1addu; recomp_jump(c, 0x4d1ae3u); return;
}

void fn_004d1ae3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d1ae3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d1ae3u; recomp_jump(c, 0x4d1ae5u); return;
}

void fn_004d1ae5(X86 *RECOMP_CTX c) {
    {   /* 004d1ae5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1ae5u; recomp_jump(c, 0x4d1ae6u); return;
}

void fn_004d1ae6(X86 *RECOMP_CTX c) {
    {   /* 004d1ae6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1ae6u; recomp_jump(c, 0x4d1ae8u); return;
}

void fn_004d1ae8(X86 *RECOMP_CTX c) {
    {   /* 004d1ae8 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d1aebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1ae8u; recomp_jump(c, 0x4d1aebu); return;
}

void fn_004d1aeb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004d1aeb MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4d1aebu; recomp_jump(c, 0x4d1af1u); return;
}

void fn_004d1af1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004d1af1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4d1af1u; recomp_jump(c, 0x4d1af3u); return;
}

void fn_004d1af3(X86 *RECOMP_CTX c) {
    {   /* 004d1af3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1af3u; recomp_jump(c, 0x4d1af4u); return;
}

void fn_004d1af4(X86 *RECOMP_CTX c) {
    {   /* 004d1af4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1af4u; recomp_jump(c, 0x4d1af5u); return;
}

void fn_004d1af5(X86 *RECOMP_CTX c) {
    {   /* 004d1af5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1af5u; recomp_jump(c, 0x4d1af7u); return;
}

void fn_004d1af7(X86 *RECOMP_CTX c) {
    {   /* 004d1af7 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d1afau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1af7u; recomp_jump(c, 0x4d1afau); return;
}

void fn_004d1afa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004d1afa MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4d1afau; recomp_jump(c, 0x4d1b00u); return;
}

void fn_004d1b00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d1b00 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d1b00u; recomp_jump(c, 0x4d1b02u); return;
}

void fn_004d1b02(X86 *RECOMP_CTX c) {
    {   /* 004d1b02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b02u; recomp_jump(c, 0x4d1b03u); return;
}

void fn_004d1b03(X86 *RECOMP_CTX c) {
    {   /* 004d1b03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b03u; recomp_jump(c, 0x4d1b04u); return;
}

void fn_004d1b04(X86 *RECOMP_CTX c) {
    {   /* 004d1b04 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b04u; recomp_jump(c, 0x4d1b06u); return;
}

void fn_004d1b06(X86 *RECOMP_CTX c) {
    {   /* 004d1b06 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1b06u; recomp_jump(c, 0x4d1b09u); return;
}

void fn_004d1b09(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004d1b09 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4d1b09u; recomp_jump(c, 0x4d1b0fu); return;
}

void fn_004d1b0f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004d1b0f MOV EDX,dword ptr [ECX] */
    c->eip = 0x4d1b0fu; recomp_jump(c, 0x4d1b11u); return;
}

void fn_004d1b11(X86 *RECOMP_CTX c) {
    {   /* 004d1b11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b11u; recomp_jump(c, 0x4d1b12u); return;
}

void fn_004d1b12(X86 *RECOMP_CTX c) {
    {   /* 004d1b12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b12u; recomp_jump(c, 0x4d1b13u); return;
}

void fn_004d1b13(X86 *RECOMP_CTX c) {
    {   /* 004d1b13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b13u; recomp_jump(c, 0x4d1b14u); return;
}

void fn_004d1b14(X86 *RECOMP_CTX c) {
    {   /* 004d1b14 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1b14u; recomp_jump(c, 0x4d1b17u); return;
}

void fn_004d1b17(X86 *RECOMP_CTX c) {
    {   /* 004d1b17 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b17u; recomp_jump(c, 0x4d1b19u); return;
}

void fn_004d1b19(X86 *RECOMP_CTX c) {
    {   /* 004d1b19 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b1eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4d1b19u; recomp_jump(c, 0x4d1b1eu); return;
}

void fn_004d1b1e(X86 *RECOMP_CTX c) {
    {   /* 004d1b1e ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d1b1eu; recomp_jump(c, 0x4d1b21u); return;
}

void fn_004d1b21(X86 *RECOMP_CTX c) {
    {   /* 004d1b21 CMP EAX,EBX */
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
    c->eip = 0x4d1b21u; recomp_jump(c, 0x4d1b23u); return;
}

void fn_004d1b23(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d1b23u; recomp_jump(c, 0x4d1b2cu); return; }  /* 004d1b23 JE 0x4d1b2c */
    c->eip = 0x4d1b23u; recomp_jump(c, 0x4d1b25u); return;
}

void fn_004d1b25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004d1b25 MOV ECX,EAX */
    c->eip = 0x4d1b25u; recomp_jump(c, 0x4d1b27u); return;
}

void fn_004d1b27(X86 *RECOMP_CTX c) {
    {   /* 004d1b27 CALL 0x5b0f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b2cu);
        recomp_call(c, 0x5b0f50u);
    }
    c->eip = 0x4d1b27u; recomp_jump(c, 0x4d1b2cu); return;
}

void fn_004d1b2c(X86 *RECOMP_CTX c) {
    {   /* 004d1b2c PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b2cu; recomp_jump(c, 0x4d1b2eu); return;
}

void fn_004d1b2e(X86 *RECOMP_CTX c) {
    {   /* 004d1b2e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b33u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4d1b2eu; recomp_jump(c, 0x4d1b33u); return;
}

void fn_004d1b33(X86 *RECOMP_CTX c) {
    {   /* 004d1b33 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d1b33u; recomp_jump(c, 0x4d1b36u); return;
}

void fn_004d1b36(X86 *RECOMP_CTX c) {
    {   /* 004d1b36 CMP EAX,EBX */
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
    c->eip = 0x4d1b36u; recomp_jump(c, 0x4d1b38u); return;
}

void fn_004d1b38(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d1b38u; recomp_jump(c, 0x4d1b43u); return; }  /* 004d1b38 JE 0x4d1b43 */
    c->eip = 0x4d1b38u; recomp_jump(c, 0x4d1b3au); return;
}

void fn_004d1b3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004d1b3a MOV ECX,EAX */
    c->eip = 0x4d1b3au; recomp_jump(c, 0x4d1b3cu); return;
}

void fn_004d1b3c(X86 *RECOMP_CTX c) {
    {   /* 004d1b3c CALL 0x6bb1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b41u);
        recomp_call(c, 0x6bb1d0u);
    }
    c->eip = 0x4d1b3cu; recomp_jump(c, 0x4d1b41u); return;
}

void fn_004d1b41(X86 *RECOMP_CTX c) {
    c->eip = 0x4d1b41u; recomp_jump(c, 0x4d1b45u); return;  /* 004d1b41 JMP 0x4d1b45 */
}

void fn_004d1b43(X86 *RECOMP_CTX c) {
    {   /* 004d1b43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d1b43u; recomp_jump(c, 0x4d1b45u); return;
}

void fn_004d1b45(X86 *RECOMP_CTX c) {
    {   /* 004d1b45 CMP EAX,EBX */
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
    c->eip = 0x4d1b45u; recomp_jump(c, 0x4d1b47u); return;
}

void fn_004d1b47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[0]));  /* 004d1b47 MOV dword ptr [ESI + 0x11c],EAX */
    c->eip = 0x4d1b47u; recomp_jump(c, 0x4d1b4du); return;
}

void fn_004d1b4d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d1b4du; recomp_jump(c, 0x4d1bb4u); return; }  /* 004d1b4d JNE 0x4d1bb4 */
    c->eip = 0x4d1b4du; recomp_jump(c, 0x4d1b4fu); return;
}

void fn_004d1b4f(X86 *RECOMP_CTX c) {
    {   /* 004d1b4f PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b4fu; recomp_jump(c, 0x4d1b54u); return;
}

void fn_004d1b54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d1b54 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d1b54u; recomp_jump(c, 0x4d1b57u); return;
}

void fn_004d1b57(X86 *RECOMP_CTX c) {
    {   /* 004d1b57 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1b57u; recomp_jump(c, 0x4d1b5du); return;
}

void fn_004d1b5d(X86 *RECOMP_CTX c) {
    {   /* 004d1b5d PUSH 0x8a9788 */
        uint32_t v_ = 0x8a9788u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b5du; recomp_jump(c, 0x4d1b62u); return;
}

void fn_004d1b62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004d1b62 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4d1b62u; recomp_jump(c, 0x4d1b65u); return;
}

void fn_004d1b65(X86 *RECOMP_CTX c) {
    {   /* 004d1b65 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1b65u; recomp_jump(c, 0x4d1b6bu); return;
}

void fn_004d1b6b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d1b6b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d1b6bu; recomp_jump(c, 0x4d1b6eu); return;
}

void fn_004d1b6e(X86 *RECOMP_CTX c) {
    {   /* 004d1b6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b6eu; recomp_jump(c, 0x4d1b6fu); return;
}

void fn_004d1b6f(X86 *RECOMP_CTX c) {
    {   /* 004d1b6f PUSH 0x228 */
        uint32_t v_ = 0x228u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b6fu; recomp_jump(c, 0x4d1b74u); return;
}

void fn_004d1b74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004d1b74 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4d1b74u; recomp_jump(c, 0x4d1b77u); return;
}

void fn_004d1b77(X86 *RECOMP_CTX c) {
    {   /* 004d1b77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b77u; recomp_jump(c, 0x4d1b78u); return;
}

void fn_004d1b78(X86 *RECOMP_CTX c) {
    {   /* 004d1b78 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b78u; recomp_jump(c, 0x4d1b7au); return;
}

void fn_004d1b7a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 004d1b7a LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x4d1b7au; recomp_jump(c, 0x4d1b80u); return;
}

void fn_004d1b80(X86 *RECOMP_CTX c) {
    {   /* 004d1b80 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b85u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x4d1b80u; recomp_jump(c, 0x4d1b85u); return;
}

void fn_004d1b85(X86 *RECOMP_CTX c) {
    {   /* 004d1b85 ADD EAX,0x40 */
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
    c->eip = 0x4d1b85u; recomp_jump(c, 0x4d1b88u); return;
}

void fn_004d1b88(X86 *RECOMP_CTX c) {
    {   /* 004d1b88 PUSH 0x8a9f8c */
        uint32_t v_ = 0x8a9f8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b88u; recomp_jump(c, 0x4d1b8du); return;
}

void fn_004d1b8d(X86 *RECOMP_CTX c) {
    {   /* 004d1b8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1b8du; recomp_jump(c, 0x4d1b8eu); return;
}

void fn_004d1b8e(X86 *RECOMP_CTX c) {
    {   /* 004d1b8e CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d1b94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1b8eu; recomp_jump(c, 0x4d1b94u); return;
}

void fn_004d1b94(X86 *RECOMP_CTX c) {
    {   /* 004d1b94 ADD ESP,0x8 */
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
    c->eip = 0x4d1b94u; recomp_jump(c, 0x4d1b97u); return;
}

void fn_004d1b97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 004d1b97 LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x4d1b97u; recomp_jump(c, 0x4d1b9du); return;
}

void fn_004d1b9d(X86 *RECOMP_CTX c) {
    {   /* 004d1b9d CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1ba2u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x4d1b9du; recomp_jump(c, 0x4d1ba2u); return;
}

void fn_004d1ba2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004d1ba2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4d1ba2u; recomp_jump(c, 0x4d1ba5u); return;
}

void fn_004d1ba5(X86 *RECOMP_CTX c) {
    {   /* 004d1ba5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d1babu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1ba5u; recomp_jump(c, 0x4d1babu); return;
}

void fn_004d1bab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d1bab LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d1babu; recomp_jump(c, 0x4d1baeu); return;
}

void fn_004d1bae(X86 *RECOMP_CTX c) {
    {   /* 004d1bae CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d1bb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d1baeu; recomp_jump(c, 0x4d1bb4u); return;
}

void fn_004d1bb4(X86 *RECOMP_CTX c) {
    {   /* 004d1bb4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d1bb4u; recomp_jump(c, 0x4d1bb6u); return;
}

void fn_004d1bb6(X86 *RECOMP_CTX c) {
    {   /* 004d1bb6 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1bbbu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4d1bb6u; recomp_jump(c, 0x4d1bbbu); return;
}

void fn_004d1bbb(X86 *RECOMP_CTX c) {
    {   /* 004d1bbb ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d1bbbu; recomp_jump(c, 0x4d1bbeu); return;
}

void fn_004d1bbe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x174u), (uint32_t)(c->r[0]));  /* 004d1bbe MOV dword ptr [ESI + 0x174],EAX */
    c->eip = 0x4d1bbeu; recomp_jump(c, 0x4d1bc4u); return;
}

void fn_004d1bc4(X86 *RECOMP_CTX c) {
    {   /* 004d1bc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d1bc4u; recomp_jump(c, 0x4d1bc5u); return;
}

void fn_004d1bc5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1f0u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1bc5 MOV byte ptr [ESI + 0x1f0],BL */
    c->eip = 0x4d1bc5u; recomp_jump(c, 0x4d1bcbu); return;
}

void fn_004d1bcb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1f1u), (uint8_t)((uint8_t)c->r[3]));  /* 004d1bcb MOV byte ptr [ESI + 0x1f1],BL */
    c->eip = 0x4d1bcbu; recomp_jump(c, 0x4d1bd1u); return;
}

void fn_004d1bd1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004d1bd1 MOV EAX,ESI */
    c->eip = 0x4d1bd1u; recomp_jump(c, 0x4d1bd3u); return;
}

void fn_004d1bd3(X86 *RECOMP_CTX c) {
    {   /* 004d1bd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d1bd3u; recomp_jump(c, 0x4d1bd4u); return;
}

void fn_004d1bd4(X86 *RECOMP_CTX c) {
    {   /* 004d1bd4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d1bd4u; recomp_jump(c, 0x4d1bd5u); return;
}

void fn_004d1bd5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d1bd5 MOV ESP,EBP */
    c->eip = 0x4d1bd5u; recomp_jump(c, 0x4d1bd7u); return;
}

void fn_004d1bd7(X86 *RECOMP_CTX c) {
    {   /* 004d1bd7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d1bd7u; recomp_jump(c, 0x4d1bd8u); return;
}

void fn_004d1bd8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d1bd8 RET */
}

void fn_004d28d0(X86 *RECOMP_CTX c) {
    {   /* 004d28d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d28d0u; recomp_jump(c, 0x4d28d1u); return;
}

void fn_004d28d1(X86 *RECOMP_CTX c) {
    {   /* 004d28d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d28d1u; recomp_jump(c, 0x4d28d2u); return;
}

void fn_004d28d2(X86 *RECOMP_CTX c) {
    {   /* 004d28d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d28d2u; recomp_jump(c, 0x4d28d3u); return;
}

void fn_004d28d3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004d28d3 MOV ESI,ECX */
    c->eip = 0x4d28d3u; recomp_jump(c, 0x4d28d5u); return;
}

void fn_004d28d5(X86 *RECOMP_CTX c) {
    {   /* 004d28d5 CALL 0x444860 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d28dau);
        recomp_call(c, 0x444860u);
    }
    c->eip = 0x4d28d5u; recomp_jump(c, 0x4d28dau); return;
}

void fn_004d28da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x8aa070u));  /* 004d28da MOV dword ptr [ESI + 0xa8],0x8aa070 */
    c->eip = 0x4d28dau; recomp_jump(c, 0x4d28e4u); return;
}

void fn_004d28e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(0x87fc80u));  /* 004d28e4 MOV dword ptr [ESI + 0xac],0x87fc80 */
    c->eip = 0x4d28e4u; recomp_jump(c, 0x4d28eeu); return;
}

void fn_004d28ee(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xacu);  /* 004d28ee LEA EDI,dword ptr [ESI + 0xac] */
    c->eip = 0x4d28eeu; recomp_jump(c, 0x4d28f4u); return;
}

void fn_004d28f4(X86 *RECOMP_CTX c) {
    {   /* 004d28f4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d28f4u; recomp_jump(c, 0x4d28f6u); return;
}

void fn_004d28f6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4u;  /* 004d28f6 MOV EAX,0x4 */
    c->eip = 0x4d28f6u; recomp_jump(c, 0x4d28fbu); return;
}

void fn_004d28fb(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8aa178u));  /* 004d28fb MOV dword ptr [ESI],0x8aa178 */
    c->eip = 0x4d28fbu; recomp_jump(c, 0x4d2901u); return;
}

void fn_004d2901(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x8aa0f8u));  /* 004d2901 MOV dword ptr [ESI + 0xa8],0x8aa0f8 */
    c->eip = 0x4d2901u; recomp_jump(c, 0x4d290bu); return;
}

void fn_004d290b(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8aa0f0u));  /* 004d290b MOV dword ptr [EDI],0x8aa0f0 */
    c->eip = 0x4d290bu; recomp_jump(c, 0x4d2911u); return;
}

void fn_004d2911(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(0x1u));  /* 004d2911 MOV dword ptr [ESI + 0xb0],0x1 */
    c->eip = 0x4d2911u; recomp_jump(c, 0x4d291bu); return;
}

void fn_004d291b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd0u);  /* 004d291b LEA ECX,dword ptr [ESI + 0xd0] */
    c->eip = 0x4d291bu; recomp_jump(c, 0x4d2921u); return;
}

void fn_004d2921(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 004d2921 MOV dword ptr [ESI + 0xb4],EAX */
    c->eip = 0x4d2921u; recomp_jump(c, 0x4d2927u); return;
}

void fn_004d2927(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[0]));  /* 004d2927 MOV dword ptr [ESI + 0xb8],EAX */
    c->eip = 0x4d2927u; recomp_jump(c, 0x4d292du); return;
}

void fn_004d292d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 004d292d MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x4d292du; recomp_jump(c, 0x4d2933u); return;
}

void fn_004d2933(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 004d2933 MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x4d2933u; recomp_jump(c, 0x4d2939u); return;
}

void fn_004d2939(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 004d2939 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x4d2939u; recomp_jump(c, 0x4d293fu); return;
}

void fn_004d293f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(0x40b7u));  /* 004d293f MOV dword ptr [ESI + 0xc8],0x40b7 */
    c->eip = 0x4d293fu; recomp_jump(c, 0x4d2949u); return;
}

void fn_004d2949(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 004d2949 MOV dword ptr [ESI + 0xcc],EBX */
    c->eip = 0x4d2949u; recomp_jump(c, 0x4d294fu); return;
}

void fn_004d294f(X86 *RECOMP_CTX c) {
    {   /* 004d294f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d2955u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d294fu; recomp_jump(c, 0x4d2955u); return;
}

void fn_004d2955(X86 *RECOMP_CTX c) {
    {   /* 004d2955 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d2955u; recomp_jump(c, 0x4d2958u); return;
}

void fn_004d2958(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x104u);  /* 004d2958 LEA ECX,dword ptr [ESI + 0x104] */
    c->eip = 0x4d2958u; recomp_jump(c, 0x4d295eu); return;
}

void fn_004d295e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(0x40000000u));  /* 004d295e MOV dword ptr [ESI + 0xec],0x40000000 */
    c->eip = 0x4d295eu; recomp_jump(c, 0x4d2968u); return;
}

void fn_004d2968(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 004d2968 MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x4d2968u; recomp_jump(c, 0x4d296eu); return;
}

void fn_004d296e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 004d296e MOV dword ptr [ESI + 0xf4],EAX */
    c->eip = 0x4d296eu; recomp_jump(c, 0x4d2974u); return;
}

void fn_004d2974(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 004d2974 MOV dword ptr [ESI + 0xf8],EAX */
    c->eip = 0x4d2974u; recomp_jump(c, 0x4d297au); return;
}

void fn_004d297a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfcu), (uint8_t)((uint8_t)c->r[3]));  /* 004d297a MOV byte ptr [ESI + 0xfc],BL */
    c->eip = 0x4d297au; recomp_jump(c, 0x4d2980u); return;
}

void fn_004d2980(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfdu), (uint8_t)(0x1u));  /* 004d2980 MOV byte ptr [ESI + 0xfd],0x1 */
    c->eip = 0x4d2980u; recomp_jump(c, 0x4d2987u); return;
}

void fn_004d2987(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)((uint8_t)c->r[3]));  /* 004d2987 MOV byte ptr [ESI + 0xfe],BL */
    c->eip = 0x4d2987u; recomp_jump(c, 0x4d298du); return;
}

void fn_004d298d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(0x42480000u));  /* 004d298d MOV dword ptr [ESI + 0x100],0x42480000 */
    c->eip = 0x4d298du; recomp_jump(c, 0x4d2997u); return;
}

void fn_004d2997(X86 *RECOMP_CTX c) {
    {   /* 004d2997 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d299du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d2997u; recomp_jump(c, 0x4d299du); return;
}

void fn_004d299d(X86 *RECOMP_CTX c) {
    {   /* 004d299d PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d299du; recomp_jump(c, 0x4d299fu); return;
}

void fn_004d299f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x120u), (uint8_t)((uint8_t)c->r[3]));  /* 004d299f MOV byte ptr [ESI + 0x120],BL */
    c->eip = 0x4d299fu; recomp_jump(c, 0x4d29a5u); return;
}

void fn_004d29a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[3]));  /* 004d29a5 MOV dword ptr [ESI + 0x124],EBX */
    c->eip = 0x4d29a5u; recomp_jump(c, 0x4d29abu); return;
}

void fn_004d29ab(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x128u), (uint8_t)((uint8_t)c->r[3]));  /* 004d29ab MOV byte ptr [ESI + 0x128],BL */
    c->eip = 0x4d29abu; recomp_jump(c, 0x4d29b1u); return;
}

void fn_004d29b1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x129u), (uint8_t)((uint8_t)c->r[3]));  /* 004d29b1 MOV byte ptr [ESI + 0x129],BL */
    c->eip = 0x4d29b1u; recomp_jump(c, 0x4d29b7u); return;
}

void fn_004d29b7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x12au), (uint8_t)((uint8_t)c->r[3]));  /* 004d29b7 MOV byte ptr [ESI + 0x12a],BL */
    c->eip = 0x4d29b7u; recomp_jump(c, 0x4d29bdu); return;
}

void fn_004d29bd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x12bu), (uint8_t)((uint8_t)c->r[3]));  /* 004d29bd MOV byte ptr [ESI + 0x12b],BL */
    c->eip = 0x4d29bdu; recomp_jump(c, 0x4d29c3u); return;
}

void fn_004d29c3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x12cu), (uint8_t)((uint8_t)c->r[3]));  /* 004d29c3 MOV byte ptr [ESI + 0x12c],BL */
    c->eip = 0x4d29c3u; recomp_jump(c, 0x4d29c9u); return;
}

void fn_004d29c9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x12du), (uint8_t)((uint8_t)c->r[3]));  /* 004d29c9 MOV byte ptr [ESI + 0x12d],BL */
    c->eip = 0x4d29c9u; recomp_jump(c, 0x4d29cfu); return;
}

void fn_004d29cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 004d29cf MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x4d29cfu; recomp_jump(c, 0x4d29d5u); return;
}

void fn_004d29d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[3]));  /* 004d29d5 MOV dword ptr [ESI + 0x138],EBX */
    c->eip = 0x4d29d5u; recomp_jump(c, 0x4d29dbu); return;
}

void fn_004d29db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[3]));  /* 004d29db MOV dword ptr [ESI + 0x13c],EBX */
    c->eip = 0x4d29dbu; recomp_jump(c, 0x4d29e1u); return;
}

void fn_004d29e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[3]));  /* 004d29e1 MOV dword ptr [ESI + 0x140],EBX */
    c->eip = 0x4d29e1u; recomp_jump(c, 0x4d29e7u); return;
}

void fn_004d29e7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x144u), (uint8_t)((uint8_t)c->r[3]));  /* 004d29e7 MOV byte ptr [ESI + 0x144],BL */
    c->eip = 0x4d29e7u; recomp_jump(c, 0x4d29edu); return;
}

void fn_004d29ed(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x145u), (uint8_t)((uint8_t)c->r[3]));  /* 004d29ed MOV byte ptr [ESI + 0x145],BL */
    c->eip = 0x4d29edu; recomp_jump(c, 0x4d29f3u); return;
}

void fn_004d29f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x148u), (uint32_t)(0x3u));  /* 004d29f3 MOV dword ptr [ESI + 0x148],0x3 */
    c->eip = 0x4d29f3u; recomp_jump(c, 0x4d29fdu); return;
}

void fn_004d29fd(X86 *RECOMP_CTX c) {
    {   /* 004d29fd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a02u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4d29fdu; recomp_jump(c, 0x4d2a02u); return;
}

void fn_004d2a02(X86 *RECOMP_CTX c) {
    {   /* 004d2a02 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d2a02u; recomp_jump(c, 0x4d2a05u); return;
}

void fn_004d2a05(X86 *RECOMP_CTX c) {
    {   /* 004d2a05 CMP EAX,EBX */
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
    c->eip = 0x4d2a05u; recomp_jump(c, 0x4d2a07u); return;
}

void fn_004d2a07(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d2a07u; recomp_jump(c, 0x4d2a12u); return; }  /* 004d2a07 JE 0x4d2a12 */
    c->eip = 0x4d2a07u; recomp_jump(c, 0x4d2a09u); return;
}

void fn_004d2a09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004d2a09 MOV ECX,EAX */
    c->eip = 0x4d2a09u; recomp_jump(c, 0x4d2a0bu); return;
}

void fn_004d2a0b(X86 *RECOMP_CTX c) {
    {   /* 004d2a0b CALL 0x66e7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a10u);
        recomp_call(c, 0x66e7d0u);
    }
    c->eip = 0x4d2a0bu; recomp_jump(c, 0x4d2a10u); return;
}

void fn_004d2a10(X86 *RECOMP_CTX c) {
    c->eip = 0x4d2a10u; recomp_jump(c, 0x4d2a14u); return;  /* 004d2a10 JMP 0x4d2a14 */
}

void fn_004d2a12(X86 *RECOMP_CTX c) {
    {   /* 004d2a12 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d2a12u; recomp_jump(c, 0x4d2a14u); return;
}

void fn_004d2a14(X86 *RECOMP_CTX c) {
    {   /* 004d2a14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d2a14u; recomp_jump(c, 0x4d2a15u); return;
}

void fn_004d2a15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 004d2a15 MOV dword ptr [ESI + 0x150],EAX */
    c->eip = 0x4d2a15u; recomp_jump(c, 0x4d2a1bu); return;
}

void fn_004d2a1b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(0x1u));  /* 004d2a1b MOV dword ptr [ESI + 0x154],0x1 */
    c->eip = 0x4d2a1bu; recomp_jump(c, 0x4d2a25u); return;
}

void fn_004d2a25(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x158u), (uint8_t)((uint8_t)c->r[3]));  /* 004d2a25 MOV byte ptr [ESI + 0x158],BL */
    c->eip = 0x4d2a25u; recomp_jump(c, 0x4d2a2bu); return;
}

void fn_004d2a2b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x159u), (uint8_t)((uint8_t)c->r[3]));  /* 004d2a2b MOV byte ptr [ESI + 0x159],BL */
    c->eip = 0x4d2a2bu; recomp_jump(c, 0x4d2a31u); return;
}

void fn_004d2a31(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004d2a31 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4d2a31u; recomp_jump(c, 0x4d2a37u); return;
}

void fn_004d2a37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d2a37 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d2a37u; recomp_jump(c, 0x4d2a39u); return;
}

void fn_004d2a39(X86 *RECOMP_CTX c) {
    {   /* 004d2a39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d2a39u; recomp_jump(c, 0x4d2a3au); return;
}

void fn_004d2a3a(X86 *RECOMP_CTX c) {
    {   /* 004d2a3a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d2a3au; recomp_jump(c, 0x4d2a3cu); return;
}

void fn_004d2a3c(X86 *RECOMP_CTX c) {
    {   /* 004d2a3c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d2a3cu; recomp_jump(c, 0x4d2a3fu); return;
}

void fn_004d2a3f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004d2a3f MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4d2a3fu; recomp_jump(c, 0x4d2a45u); return;
}

void fn_004d2a45(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004d2a45 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4d2a45u; recomp_jump(c, 0x4d2a47u); return;
}

void fn_004d2a47(X86 *RECOMP_CTX c) {
    {   /* 004d2a47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d2a47u; recomp_jump(c, 0x4d2a48u); return;
}

void fn_004d2a48(X86 *RECOMP_CTX c) {
    {   /* 004d2a48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d2a48u; recomp_jump(c, 0x4d2a49u); return;
}

void fn_004d2a49(X86 *RECOMP_CTX c) {
    {   /* 004d2a49 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d2a49u; recomp_jump(c, 0x4d2a4bu); return;
}

void fn_004d2a4b(X86 *RECOMP_CTX c) {
    {   /* 004d2a4b CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d2a4bu; recomp_jump(c, 0x4d2a4eu); return;
}

void fn_004d2a4e(X86 *RECOMP_CTX c) {
    {   /* 004d2a4e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d2a4eu; recomp_jump(c, 0x4d2a50u); return;
}

void fn_004d2a50(X86 *RECOMP_CTX c) {
    {   /* 004d2a50 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a55u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4d2a50u; recomp_jump(c, 0x4d2a55u); return;
}

void fn_004d2a55(X86 *RECOMP_CTX c) {
    {   /* 004d2a55 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d2a55u; recomp_jump(c, 0x4d2a58u); return;
}

void fn_004d2a58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[0]));  /* 004d2a58 MOV dword ptr [ESI + 0x14c],EAX */
    c->eip = 0x4d2a58u; recomp_jump(c, 0x4d2a5eu); return;
}

void fn_004d2a5e(X86 *RECOMP_CTX c) {
    {   /* 004d2a5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d2a5eu; recomp_jump(c, 0x4d2a5fu); return;
}

void fn_004d2a5f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004d2a5f MOV EAX,ESI */
    c->eip = 0x4d2a5fu; recomp_jump(c, 0x4d2a61u); return;
}

void fn_004d2a61(X86 *RECOMP_CTX c) {
    {   /* 004d2a61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d2a61u; recomp_jump(c, 0x4d2a62u); return;
}

void fn_004d2a62(X86 *RECOMP_CTX c) {
    {   /* 004d2a62 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d2a62u; recomp_jump(c, 0x4d2a63u); return;
}

void fn_004d2a63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d2a63 RET */
}

void fn_004d7410(X86 *RECOMP_CTX c) {
    {   /* 004d7410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d7410u; recomp_jump(c, 0x4d7411u); return;
}

void fn_004d7411(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d7411 MOV EBP,ESP */
    c->eip = 0x4d7411u; recomp_jump(c, 0x4d7413u); return;
}

void fn_004d7413(X86 *RECOMP_CTX c) {
    {   /* 004d7413 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d7413u; recomp_jump(c, 0x4d7415u); return;
}

void fn_004d7415(X86 *RECOMP_CTX c) {
    {   /* 004d7415 PUSH 0x83ef80 */
        uint32_t v_ = 0x83ef80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d7415u; recomp_jump(c, 0x4d741au); return;
}

void fn_004d741a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004d741a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4d741au; recomp_jump(c, 0x4d7420u); return;
}

void fn_004d7420(X86 *RECOMP_CTX c) {
    {   /* 004d7420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d7420u; recomp_jump(c, 0x4d7421u); return;
}

void fn_004d7421(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004d7421 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4d7421u; recomp_jump(c, 0x4d7428u); return;
}

void fn_004d7428(X86 *RECOMP_CTX c) {
    {   /* 004d7428 SUB ESP,0x24 */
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
    c->eip = 0x4d7428u; recomp_jump(c, 0x4d742bu); return;
}

void fn_004d742b(X86 *RECOMP_CTX c) {
    {   /* 004d742b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d742bu; recomp_jump(c, 0x4d742cu); return;
}

void fn_004d742c(X86 *RECOMP_CTX c) {
    {   /* 004d742c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d742cu; recomp_jump(c, 0x4d742du); return;
}

void fn_004d742d(X86 *RECOMP_CTX c) {
    {   /* 004d742d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d742du; recomp_jump(c, 0x4d742eu); return;
}

void fn_004d742e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004d742e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4d742eu; recomp_jump(c, 0x4d7431u); return;
}

void fn_004d7431(X86 *RECOMP_CTX c) {
    {   /* 004d7431 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d7431u; recomp_jump(c, 0x4d7433u); return;
}

void fn_004d7433(X86 *RECOMP_CTX c) {
    {   /* 004d7433 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7438u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4d7433u; recomp_jump(c, 0x4d7438u); return;
}

void fn_004d7438(X86 *RECOMP_CTX c) {
    {   /* 004d7438 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d7438u; recomp_jump(c, 0x4d743bu); return;
}

void fn_004d743b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004d743b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4d743bu; recomp_jump(c, 0x4d743eu); return;
}

void fn_004d743e(X86 *RECOMP_CTX c) {
    {   /* 004d743e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d743eu; recomp_jump(c, 0x4d7440u); return;
}

void fn_004d7440(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004d7440 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4d7440u; recomp_jump(c, 0x4d7443u); return;
}

void fn_004d7443(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004d7443 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x4d7443u; recomp_jump(c, 0x4d7446u); return;
}

void fn_004d7446(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004d7446 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4d7446u; recomp_jump(c, 0x4d7449u); return;
}

void fn_004d7449(X86 *RECOMP_CTX c) {
    {   /* 004d7449 CMP EAX,EDX */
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
    c->eip = 0x4d7449u; recomp_jump(c, 0x4d744bu); return;
}

void fn_004d744b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d744bu; recomp_jump(c, 0x4d744fu); return; }  /* 004d744b JE 0x4d744f */
    c->eip = 0x4d744bu; recomp_jump(c, 0x4d744du); return;
}

void fn_004d744d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004d744d MOV dword ptr [EAX],EDX */
    c->eip = 0x4d744du; recomp_jump(c, 0x4d744fu); return;
}

void fn_004d744f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 004d744f MOV EBX,0x1 */
    c->eip = 0x4d744fu; recomp_jump(c, 0x4d7454u); return;
}

void fn_004d7454(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004d7454 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x4d7454u; recomp_jump(c, 0x4d7457u); return;
}

void fn_004d7457(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 004d7457 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x4d7457u; recomp_jump(c, 0x4d745au); return;
}

void fn_004d745a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004d745a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4d745au; recomp_jump(c, 0x4d745du); return;
}

void fn_004d745d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004d745d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4d745du; recomp_jump(c, 0x4d7460u); return;
}

void fn_004d7460(X86 *RECOMP_CTX c) {
    {   /* 004d7460 CMP ECX,EDX */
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
    c->eip = 0x4d7460u; recomp_jump(c, 0x4d7462u); return;
}

void fn_004d7462(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d7462u; recomp_jump(c, 0x4d7466u); return; }  /* 004d7462 JE 0x4d7466 */
    c->eip = 0x4d7462u; recomp_jump(c, 0x4d7464u); return;
}

void fn_004d7464(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004d7464 MOV dword ptr [ECX],EDX */
    c->eip = 0x4d7464u; recomp_jump(c, 0x4d7466u); return;
}

void fn_004d7466(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004d7466 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x4d7466u; recomp_jump(c, 0x4d746du); return;
}

void fn_004d746d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004d746d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4d746du; recomp_jump(c, 0x4d7470u); return;
}

void fn_004d7470(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004d7470 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4d7470u; recomp_jump(c, 0x4d7473u); return;
}

void fn_004d7473(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004d7473 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x4d7473u; recomp_jump(c, 0x4d7476u); return;
}

void fn_004d7476(X86 *RECOMP_CTX c) {
    {   /* 004d7476 CMP ECX,EDX */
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
    c->eip = 0x4d7476u; recomp_jump(c, 0x4d7478u); return;
}

void fn_004d7478(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d7478u; recomp_jump(c, 0x4d747cu); return; }  /* 004d7478 JE 0x4d747c */
    c->eip = 0x4d7478u; recomp_jump(c, 0x4d747au); return;
}

void fn_004d747a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004d747a MOV dword ptr [ECX],EDX */
    c->eip = 0x4d747au; recomp_jump(c, 0x4d747cu); return;
}

void fn_004d747c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004d747c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4d747cu; recomp_jump(c, 0x4d7483u); return;
}

void fn_004d7483(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 004d7483 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x4d7483u; recomp_jump(c, 0x4d7486u); return;
}

void fn_004d7486(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 004d7486 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x4d7486u; recomp_jump(c, 0x4d7489u); return;
}

void fn_004d7489(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d7489 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4d7489u; recomp_jump(c, 0x4d748cu); return;
}

void fn_004d748c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d748c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4d748cu; recomp_jump(c, 0x4d7493u); return;
}

void fn_004d7493(X86 *RECOMP_CTX c) {
    {   /* 004d7493 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d7493u; recomp_jump(c, 0x4d7494u); return;
}

void fn_004d7494(X86 *RECOMP_CTX c) {
    {   /* 004d7494 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d7494u; recomp_jump(c, 0x4d7495u); return;
}

void fn_004d7495(X86 *RECOMP_CTX c) {
    {   /* 004d7495 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d7495u; recomp_jump(c, 0x4d7496u); return;
}

void fn_004d7496(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d7496 MOV ESP,EBP */
    c->eip = 0x4d7496u; recomp_jump(c, 0x4d7498u); return;
}

void fn_004d7498(X86 *RECOMP_CTX c) {
    {   /* 004d7498 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d7498u; recomp_jump(c, 0x4d7499u); return;
}

void fn_004d7499(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d7499 RET */
}

void fn_004d9390(X86 *RECOMP_CTX c) {
    {   /* 004d9390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9390u; recomp_jump(c, 0x4d9391u); return;
}

void fn_004d9391(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9391 MOV EBP,ESP */
    c->eip = 0x4d9391u; recomp_jump(c, 0x4d9393u); return;
}

void fn_004d9393(X86 *RECOMP_CTX c) {
    {   /* 004d9393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9393u; recomp_jump(c, 0x4d9394u); return;
}

void fn_004d9394(X86 *RECOMP_CTX c) {
    {   /* 004d9394 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9394u; recomp_jump(c, 0x4d9395u); return;
}

void fn_004d9395(X86 *RECOMP_CTX c) {
    {   /* 004d9395 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9395u; recomp_jump(c, 0x4d9396u); return;
}

void fn_004d9396(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004d9396 MOV ESI,ECX */
    c->eip = 0x4d9396u; recomp_jump(c, 0x4d9398u); return;
}

void fn_004d9398(X86 *RECOMP_CTX c) {
    {   /* 004d9398 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9398u; recomp_jump(c, 0x4d9399u); return;
}

void fn_004d9399(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8aa5a8u));  /* 004d9399 MOV dword ptr [ESI],0x8aa5a8 */
    c->eip = 0x4d9399u; recomp_jump(c, 0x4d939fu); return;
}

void fn_004d939f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 004d939f LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x4d939fu; recomp_jump(c, 0x4d93a2u); return;
}

void fn_004d93a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004d93a2 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4d93a2u; recomp_jump(c, 0x4d93a9u); return;
}

void fn_004d93a9(X86 *RECOMP_CTX c) {
    {   /* 004d93a9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d93a9u; recomp_jump(c, 0x4d93abu); return;
}

void fn_004d93ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d93ab MOV ECX,EDI */
    c->eip = 0x4d93abu; recomp_jump(c, 0x4d93adu); return;
}

void fn_004d93ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 004d93ad MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x4d93adu; recomp_jump(c, 0x4d93b0u); return;
}

void fn_004d93b0(X86 *RECOMP_CTX c) {
    {   /* 004d93b0 CALL 0x460270 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d93b5u);
        recomp_call(c, 0x460270u);
    }
    c->eip = 0x4d93b0u; recomp_jump(c, 0x4d93b5u); return;
}

void fn_004d93b5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004d93b5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4d93b5u; recomp_jump(c, 0x4d93b8u); return;
}

void fn_004d93b8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004d93b8 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4d93b8u; recomp_jump(c, 0x4d93bbu); return;
}

void fn_004d93bb(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x18u);  /* 004d93bb LEA EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x4d93bbu; recomp_jump(c, 0x4d93beu); return;
}

void fn_004d93be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d93be MOV ECX,EDI */
    c->eip = 0x4d93beu; recomp_jump(c, 0x4d93c0u); return;
}

void fn_004d93c0(X86 *RECOMP_CTX c) {
    {   /* 004d93c0 CALL 0x460270 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d93c5u);
        recomp_call(c, 0x460270u);
    }
    c->eip = 0x4d93c0u; recomp_jump(c, 0x4d93c5u); return;
}

void fn_004d93c5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004d93c5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4d93c5u; recomp_jump(c, 0x4d93c8u); return;
}

void fn_004d93c8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004d93c8 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4d93c8u; recomp_jump(c, 0x4d93cbu); return;
}

void fn_004d93cb(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x24u);  /* 004d93cb LEA EDI,dword ptr [ESI + 0x24] */
    c->eip = 0x4d93cbu; recomp_jump(c, 0x4d93ceu); return;
}

void fn_004d93ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d93ce MOV ECX,EDI */
    c->eip = 0x4d93ceu; recomp_jump(c, 0x4d93d0u); return;
}

void fn_004d93d0(X86 *RECOMP_CTX c) {
    {   /* 004d93d0 CALL 0x460270 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d93d5u);
        recomp_call(c, 0x460270u);
    }
    c->eip = 0x4d93d0u; recomp_jump(c, 0x4d93d5u); return;
}

void fn_004d93d5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004d93d5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4d93d5u; recomp_jump(c, 0x4d93d8u); return;
}

void fn_004d93d8(X86 *RECOMP_CTX c) {
    {   /* 004d93d8 PUSH 0xbc3 */
        uint32_t v_ = 0xbc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d93d8u; recomp_jump(c, 0x4d93ddu); return;
}

void fn_004d93dd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 004d93dd LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x4d93ddu; recomp_jump(c, 0x4d93e0u); return;
}

void fn_004d93e0(X86 *RECOMP_CTX c) {
    {   /* 004d93e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d93e0u; recomp_jump(c, 0x4d93e1u); return;
}

void fn_004d93e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 004d93e1 LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x4d93e1u; recomp_jump(c, 0x4d93e4u); return;
}

void fn_004d93e4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004d93e4 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4d93e4u; recomp_jump(c, 0x4d93e7u); return;
}

void fn_004d93e7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 004d93e7 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x4d93e7u; recomp_jump(c, 0x4d93eau); return;
}

void fn_004d93ea(X86 *RECOMP_CTX c) {
    {   /* 004d93ea CALL 0x6cfb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d93efu);
        recomp_call(c, 0x6cfb90u);
    }
    c->eip = 0x4d93eau; recomp_jump(c, 0x4d93efu); return;
}

void fn_004d93ef(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3cu);  /* 004d93ef LEA EDI,dword ptr [ESI + 0x3c] */
    c->eip = 0x4d93efu; recomp_jump(c, 0x4d93f2u); return;
}

void fn_004d93f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d93f2 MOV ECX,EDI */
    c->eip = 0x4d93f2u; recomp_jump(c, 0x4d93f4u); return;
}

void fn_004d93f4(X86 *RECOMP_CTX c) {
    {   /* 004d93f4 CALL 0x4d72e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d93f9u);
        recomp_call(c, 0x4d72e0u);
    }
    c->eip = 0x4d93f4u; recomp_jump(c, 0x4d93f9u); return;
}

void fn_004d93f9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004d93f9 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4d93f9u; recomp_jump(c, 0x4d93fcu); return;
}

void fn_004d93fc(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004d93fc MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4d93fcu; recomp_jump(c, 0x4d9400u); return;
}

void fn_004d9400(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d9400 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d9400u; recomp_jump(c, 0x4d9403u); return;
}

void fn_004d9403(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d9403 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d9403u; recomp_jump(c, 0x4d9406u); return;
}

void fn_004d9406(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d9406 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d9406u; recomp_jump(c, 0x4d9409u); return;
}

void fn_004d9409(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d9409 MOV dword ptr [EAX],EAX */
    c->eip = 0x4d9409u; recomp_jump(c, 0x4d940bu); return;
}

void fn_004d940b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d940b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d940bu; recomp_jump(c, 0x4d940eu); return;
}

void fn_004d940e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d940e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d940eu; recomp_jump(c, 0x4d9411u); return;
}

void fn_004d9411(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004d9411 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4d9411u; recomp_jump(c, 0x4d9414u); return;
}

void fn_004d9414(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 004d9414 LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x4d9414u; recomp_jump(c, 0x4d9417u); return;
}

void fn_004d9417(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d9417 MOV ECX,EDI */
    c->eip = 0x4d9417u; recomp_jump(c, 0x4d9419u); return;
}

void fn_004d9419(X86 *RECOMP_CTX c) {
    {   /* 004d9419 CALL 0x4d7410 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d941eu);
        recomp_call(c, 0x4d7410u);
    }
    c->eip = 0x4d9419u; recomp_jump(c, 0x4d941eu); return;
}

void fn_004d941e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004d941e MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4d941eu; recomp_jump(c, 0x4d9421u); return;
}

void fn_004d9421(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004d9421 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4d9421u; recomp_jump(c, 0x4d9425u); return;
}

void fn_004d9425(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d9425 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d9425u; recomp_jump(c, 0x4d9428u); return;
}

void fn_004d9428(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d9428 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d9428u; recomp_jump(c, 0x4d942bu); return;
}

void fn_004d942b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d942b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d942bu; recomp_jump(c, 0x4d942eu); return;
}

void fn_004d942e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d942e MOV dword ptr [EAX],EAX */
    c->eip = 0x4d942eu; recomp_jump(c, 0x4d9430u); return;
}

void fn_004d9430(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d9430 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d9430u; recomp_jump(c, 0x4d9433u); return;
}

void fn_004d9433(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d9433 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d9433u; recomp_jump(c, 0x4d9436u); return;
}

void fn_004d9436(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004d9436 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4d9436u; recomp_jump(c, 0x4d9439u); return;
}

void fn_004d9439(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x54u);  /* 004d9439 LEA EDI,dword ptr [ESI + 0x54] */
    c->eip = 0x4d9439u; recomp_jump(c, 0x4d943cu); return;
}

void fn_004d943c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d943c MOV ECX,EDI */
    c->eip = 0x4d943cu; recomp_jump(c, 0x4d943eu); return;
}

void fn_004d943e(X86 *RECOMP_CTX c) {
    {   /* 004d943e CALL 0x4d7410 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9443u);
        recomp_call(c, 0x4d7410u);
    }
    c->eip = 0x4d943eu; recomp_jump(c, 0x4d9443u); return;
}

void fn_004d9443(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004d9443 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4d9443u; recomp_jump(c, 0x4d9446u); return;
}

void fn_004d9446(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004d9446 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4d9446u; recomp_jump(c, 0x4d944au); return;
}

void fn_004d944a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d944a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d944au; recomp_jump(c, 0x4d944du); return;
}

void fn_004d944d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004d944d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4d944du; recomp_jump(c, 0x4d9450u); return;
}

void fn_004d9450(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d9450 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d9450u; recomp_jump(c, 0x4d9453u); return;
}

void fn_004d9453(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004d9453 MOV dword ptr [EAX],EAX */
    c->eip = 0x4d9453u; recomp_jump(c, 0x4d9455u); return;
}

void fn_004d9455(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004d9455 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4d9455u; recomp_jump(c, 0x4d9458u); return;
}

void fn_004d9458(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004d9458 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4d9458u; recomp_jump(c, 0x4d945bu); return;
}

void fn_004d945b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004d945b MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4d945bu; recomp_jump(c, 0x4d945eu); return;
}

void fn_004d945e(X86 *RECOMP_CTX c) {
    {   /* 004d945e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d945eu; recomp_jump(c, 0x4d9460u); return;
}

void fn_004d9460(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 004d9460 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x4d9460u; recomp_jump(c, 0x4d9463u); return;
}

void fn_004d9463(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 004d9463 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x4d9463u; recomp_jump(c, 0x4d9466u); return;
}

void fn_004d9466(X86 *RECOMP_CTX c) {
    {   /* 004d9466 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d946bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4d9466u; recomp_jump(c, 0x4d946bu); return;
}

void fn_004d946b(X86 *RECOMP_CTX c) {
    {   /* 004d946b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d946bu; recomp_jump(c, 0x4d946eu); return;
}

void fn_004d946e(X86 *RECOMP_CTX c) {
    {   /* 004d946e CMP EAX,EBX */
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
    c->eip = 0x4d946eu; recomp_jump(c, 0x4d9470u); return;
}

void fn_004d9470(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9470u; recomp_jump(c, 0x4d9487u); return; }  /* 004d9470 JE 0x4d9487 */
    c->eip = 0x4d9470u; recomp_jump(c, 0x4d9472u); return;
}

void fn_004d9472(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004d9472 MOV ECX,EAX */
    c->eip = 0x4d9472u; recomp_jump(c, 0x4d9474u); return;
}

void fn_004d9474(X86 *RECOMP_CTX c) {
    {   /* 004d9474 CALL 0x5c4650 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9479u);
        recomp_call(c, 0x5c4650u);
    }
    c->eip = 0x4d9474u; recomp_jump(c, 0x4d9479u); return;
}

void fn_004d9479(X86 *RECOMP_CTX c) {
    {   /* 004d9479 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d9479u; recomp_jump(c, 0x4d947au); return;
}

void fn_004d947a(X86 *RECOMP_CTX c) {
    wr32(0x9a7a68u, (uint32_t)(c->r[0]));  /* 004d947a MOV dword ptr [0x9a7a68],EAX */
    c->eip = 0x4d947au; recomp_jump(c, 0x4d947fu); return;
}

void fn_004d947f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004d947f MOV EAX,ESI */
    c->eip = 0x4d947fu; recomp_jump(c, 0x4d9481u); return;
}

void fn_004d9481(X86 *RECOMP_CTX c) {
    {   /* 004d9481 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d9481u; recomp_jump(c, 0x4d9482u); return;
}

void fn_004d9482(X86 *RECOMP_CTX c) {
    {   /* 004d9482 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d9482u; recomp_jump(c, 0x4d9483u); return;
}

void fn_004d9483(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9483 MOV ESP,EBP */
    c->eip = 0x4d9483u; recomp_jump(c, 0x4d9485u); return;
}

void fn_004d9485(X86 *RECOMP_CTX c) {
    {   /* 004d9485 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9485u; recomp_jump(c, 0x4d9486u); return;
}

void fn_004d9486(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9486 RET */
}

void fn_004d9487(X86 *RECOMP_CTX c) {
    {   /* 004d9487 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d9487u; recomp_jump(c, 0x4d9488u); return;
}

void fn_004d9488(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004d9488 MOV EAX,ESI */
    c->eip = 0x4d9488u; recomp_jump(c, 0x4d948au); return;
}

void fn_004d948a(X86 *RECOMP_CTX c) {
    {   /* 004d948a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d948au; recomp_jump(c, 0x4d948bu); return;
}

void fn_004d948b(X86 *RECOMP_CTX c) {
    wr32(0x9a7a68u, (uint32_t)(c->r[3]));  /* 004d948b MOV dword ptr [0x9a7a68],EBX */
    c->eip = 0x4d948bu; recomp_jump(c, 0x4d9491u); return;
}

void fn_004d9491(X86 *RECOMP_CTX c) {
    {   /* 004d9491 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d9491u; recomp_jump(c, 0x4d9492u); return;
}

void fn_004d9492(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9492 MOV ESP,EBP */
    c->eip = 0x4d9492u; recomp_jump(c, 0x4d9494u); return;
}

void fn_004d9494(X86 *RECOMP_CTX c) {
    {   /* 004d9494 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9494u; recomp_jump(c, 0x4d9495u); return;
}

void fn_004d9495(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9495 RET */
}

void fn_004d94d0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x9a7e68u)) & 0xffu);  /* 004d94d0 MOV AL,byte ptr [0x9a7e68] */
    c->eip = 0x4d94d0u; recomp_jump(c, 0x4d94d5u); return;
}

void fn_004d94d5(X86 *RECOMP_CTX c) {
    {   /* 004d94d5 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d94d5u; recomp_jump(c, 0x4d94d7u); return;
}

void fn_004d94d7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d94d7u; recomp_jump(c, 0x4d94ecu); return; }  /* 004d94d7 JNE 0x4d94ec */
    c->eip = 0x4d94d7u; recomp_jump(c, 0x4d94d9u); return;
}

void fn_004d94d9(X86 *RECOMP_CTX c) {
    {   /* 004d94d9 PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d94d9u; recomp_jump(c, 0x4d94deu); return;
}

void fn_004d94de(X86 *RECOMP_CTX c) {
    {   /* 004d94de PUSH 0x9a7e68 */
        uint32_t v_ = 0x9a7e68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d94deu; recomp_jump(c, 0x4d94e3u); return;
}

void fn_004d94e3(X86 *RECOMP_CTX c) {
    {   /* 004d94e3 CALL dword ptr [0x87f5d0] */
        uint32_t t_ = rd32(0x87f5d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d94e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d94e3u; recomp_jump(c, 0x4d94e9u); return;
}

void fn_004d94e9(X86 *RECOMP_CTX c) {
    {   /* 004d94e9 ADD ESP,0x8 */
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
    c->eip = 0x4d94e9u; recomp_jump(c, 0x4d94ecu); return;
}

void fn_004d94ec(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9a7e68u;  /* 004d94ec MOV EAX,0x9a7e68 */
    c->eip = 0x4d94ecu; recomp_jump(c, 0x4d94f1u); return;
}

void fn_004d94f1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d94f1 RET */
}

void fn_004d9500(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x9a7e68u)) & 0xffu);  /* 004d9500 MOV AL,byte ptr [0x9a7e68] */
    c->eip = 0x4d9500u; recomp_jump(c, 0x4d9505u); return;
}

void fn_004d9505(X86 *RECOMP_CTX c) {
    {   /* 004d9505 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9505u; recomp_jump(c, 0x4d9507u); return;
}

void fn_004d9507(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d9507u; recomp_jump(c, 0x4d951cu); return; }  /* 004d9507 JNE 0x4d951c */
    c->eip = 0x4d9507u; recomp_jump(c, 0x4d9509u); return;
}

void fn_004d9509(X86 *RECOMP_CTX c) {
    {   /* 004d9509 PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9509u; recomp_jump(c, 0x4d950eu); return;
}

void fn_004d950e(X86 *RECOMP_CTX c) {
    {   /* 004d950e PUSH 0x9a7e68 */
        uint32_t v_ = 0x9a7e68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d950eu; recomp_jump(c, 0x4d9513u); return;
}

void fn_004d9513(X86 *RECOMP_CTX c) {
    {   /* 004d9513 CALL dword ptr [0x87f5d0] */
        uint32_t t_ = rd32(0x87f5d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9519u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9513u; recomp_jump(c, 0x4d9519u); return;
}

void fn_004d9519(X86 *RECOMP_CTX c) {
    {   /* 004d9519 ADD ESP,0x8 */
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
    c->eip = 0x4d9519u; recomp_jump(c, 0x4d951cu); return;
}

void fn_004d951c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9a7e68u;  /* 004d951c MOV EAX,0x9a7e68 */
    c->eip = 0x4d951cu; recomp_jump(c, 0x4d9521u); return;
}

void fn_004d9521(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9521 RET */
}

void fn_004d9610(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4d98u);  /* 004d9610 MOV ECX,dword ptr [0x9a4d98] */
    c->eip = 0x4d9610u; recomp_jump(c, 0x4d9616u); return;
}

void fn_004d9616(X86 *RECOMP_CTX c) {
    c->eip = 0x4d9616u; recomp_jump(c, 0x44bde0u); return;  /* 004d9616 JMP 0x44bde0 */
}

void fn_004d9620(X86 *RECOMP_CTX c) {
    {   /* 004d9620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9620u; recomp_jump(c, 0x4d9621u); return;
}

void fn_004d9621(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9621 MOV EBP,ESP */
    c->eip = 0x4d9621u; recomp_jump(c, 0x4d9623u); return;
}

void fn_004d9623(X86 *RECOMP_CTX c) {
    {   /* 004d9623 SUB ESP,0x28 */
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
    c->eip = 0x4d9623u; recomp_jump(c, 0x4d9626u); return;
}

void fn_004d9626(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986ee0u);  /* 004d9626 MOV EAX,dword ptr [0x986ee0] */
    c->eip = 0x4d9626u; recomp_jump(c, 0x4d962bu); return;
}

void fn_004d962b(X86 *RECOMP_CTX c) {
    {   /* 004d962b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d962bu; recomp_jump(c, 0x4d962cu); return;
}

void fn_004d962c(X86 *RECOMP_CTX c) {
    {   /* 004d962c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d962cu; recomp_jump(c, 0x4d962du); return;
}

void fn_004d962d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004d962d MOV ESI,EDX */
    c->eip = 0x4d962du; recomp_jump(c, 0x4d962fu); return;
}

void fn_004d962f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 004d962f MOV EBX,ECX */
    c->eip = 0x4d962fu; recomp_jump(c, 0x4d9631u); return;
}

void fn_004d9631(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x42u), (uint8_t)(0x0u));  /* 004d9631 MOV byte ptr [ESI + 0x42],0x0 */
    c->eip = 0x4d9631u; recomp_jump(c, 0x4d9635u); return;
}

void fn_004d9635(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004d9635 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4d9635u; recomp_jump(c, 0x4d963bu); return;
}

void fn_004d963b(X86 *RECOMP_CTX c) {
    {   /* 004d963b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d963bu; recomp_jump(c, 0x4d963du); return;
}

void fn_004d963d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d963d MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4d963du; recomp_jump(c, 0x4d9640u); return;
}

void fn_004d9640(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9640u; recomp_jump(c, 0x4d97c6u); return; }  /* 004d9640 JE 0x4d97c6 */
    c->eip = 0x4d9640u; recomp_jump(c, 0x4d9646u); return;
}

void fn_004d9646(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd0u);  /* 004d9646 MOV EDX,dword ptr [0x892bd0] */
    c->eip = 0x4d9646u; recomp_jump(c, 0x4d964cu); return;
}

void fn_004d964c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d964c MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d964cu; recomp_jump(c, 0x4d964eu); return;
}

void fn_004d964e(X86 *RECOMP_CTX c) {
    {   /* 004d964e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d964eu; recomp_jump(c, 0x4d964fu); return;
}

void fn_004d964f(X86 *RECOMP_CTX c) {
    {   /* 004d964f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9652u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d964fu; recomp_jump(c, 0x4d9652u); return;
}

void fn_004d9652(X86 *RECOMP_CTX c) {
    {   /* 004d9652 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9652u; recomp_jump(c, 0x4d9654u); return;
}

void fn_004d9654(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004d9654 MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x4d9654u; recomp_jump(c, 0x4d9657u); return;
}

void fn_004d9657(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9657u; recomp_jump(c, 0x4d97c6u); return; }  /* 004d9657 JE 0x4d97c6 */
    c->eip = 0x4d9657u; recomp_jump(c, 0x4d965du); return;
}

void fn_004d965d(X86 *RECOMP_CTX c) {
    {   /* 004d965d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d965du; recomp_jump(c, 0x4d965fu); return;
}

void fn_004d965f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x4d965fu; recomp_jump(c, 0x4d966au); return; }  /* 004d965f JGE 0x4d966a */
    c->eip = 0x4d965fu; recomp_jump(c, 0x4d9661u); return;
}

void fn_004d9661(X86 *RECOMP_CTX c) {
    {   /* 004d9661 CMP EBX,0x3f */
        uint32_t a_ = c->r[3], b_ = 0x3fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9661u; recomp_jump(c, 0x4d9664u); return;
}

void fn_004d9664(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x4d9664u; recomp_jump(c, 0x4d97c6u); return; }  /* 004d9664 JG 0x4d97c6 */
    c->eip = 0x4d9664u; recomp_jump(c, 0x4d966au); return;
}

void fn_004d966a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa08f60u);  /* 004d966a MOV ECX,dword ptr [0xa08f60] */
    c->eip = 0x4d966au; recomp_jump(c, 0x4d9670u); return;
}

void fn_004d9670(X86 *RECOMP_CTX c) {
    {   /* 004d9670 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9670u; recomp_jump(c, 0x4d9672u); return;
}

void fn_004d9672(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9672u; recomp_jump(c, 0x4d97c6u); return; }  /* 004d9672 JE 0x4d97c6 */
    c->eip = 0x4d9672u; recomp_jump(c, 0x4d9678u); return;
}

void fn_004d9678(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x99e348u);  /* 004d9678 MOV EAX,dword ptr [0x99e348] */
    c->eip = 0x4d9678u; recomp_jump(c, 0x4d967du); return;
}

void fn_004d967d(X86 *RECOMP_CTX c) {
    {   /* 004d967d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d967du; recomp_jump(c, 0x4d967fu); return;
}

void fn_004d967f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d967fu; recomp_jump(c, 0x4d97c6u); return; }  /* 004d967f JE 0x4d97c6 */
    c->eip = 0x4d967fu; recomp_jump(c, 0x4d9685u); return;
}

void fn_004d9685(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d9685 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d9685u; recomp_jump(c, 0x4d9687u); return;
}

void fn_004d9687(X86 *RECOMP_CTX c) {
    {   /* 004d9687 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9687u; recomp_jump(c, 0x4d9688u); return;
}

void fn_004d9688(X86 *RECOMP_CTX c) {
    {   /* 004d9688 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9688u; recomp_jump(c, 0x4d9689u); return;
}

void fn_004d9689(X86 *RECOMP_CTX c) {
    {   /* 004d9689 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d968cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9689u; recomp_jump(c, 0x4d968cu); return;
}

void fn_004d968c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa08f60u);  /* 004d968c MOV ECX,dword ptr [0xa08f60] */
    c->eip = 0x4d968cu; recomp_jump(c, 0x4d9692u); return;
}

void fn_004d9692(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004d9692 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4d9692u; recomp_jump(c, 0x4d9694u); return;
}

void fn_004d9694(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004d9694 MOV EDI,EAX */
    c->eip = 0x4d9694u; recomp_jump(c, 0x4d9696u); return;
}

void fn_004d9696(X86 *RECOMP_CTX c) {
    {   /* 004d9696 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9699u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9696u; recomp_jump(c, 0x4d9699u); return;
}

void fn_004d9699(X86 *RECOMP_CTX c) {
    {   /* 004d9699 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9699u; recomp_jump(c, 0x4d969bu); return;
}

void fn_004d969b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004d969b MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x4d969bu; recomp_jump(c, 0x4d969eu); return;
}

void fn_004d969e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d969eu; recomp_jump(c, 0x4d96b1u); return; }  /* 004d969e JNE 0x4d96b1 */
    c->eip = 0x4d969eu; recomp_jump(c, 0x4d96a0u); return;
}

void fn_004d96a0(X86 *RECOMP_CTX c) {
    {   /* 004d96a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d96a0u; recomp_jump(c, 0x4d96a1u); return;
}

void fn_004d96a1(X86 *RECOMP_CTX c) {
    {   /* 004d96a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d96a1u; recomp_jump(c, 0x4d96a2u); return;
}

void fn_004d96a2(X86 *RECOMP_CTX c) {
    {   /* 004d96a2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d96a2u; recomp_jump(c, 0x4d96a4u); return;
}

void fn_004d96a4(X86 *RECOMP_CTX c) {
    {   /* 004d96a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d96a4u; recomp_jump(c, 0x4d96a5u); return;
}

void fn_004d96a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d96a5 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d96a5u; recomp_jump(c, 0x4d96a8u); return;
}

void fn_004d96a8(X86 *RECOMP_CTX c) {
    {   /* 004d96a8 CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d96adu);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d96a8u; recomp_jump(c, 0x4d96adu); return;
}

void fn_004d96ad(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d96ad MOV ESP,EBP */
    c->eip = 0x4d96adu; recomp_jump(c, 0x4d96afu); return;
}

void fn_004d96af(X86 *RECOMP_CTX c) {
    {   /* 004d96af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d96afu; recomp_jump(c, 0x4d96b0u); return;
}

void fn_004d96b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d96b0 RET */
}

void fn_004d96b1(X86 *RECOMP_CTX c) {
    {   /* 004d96b1 CMP EAX,EDI */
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
    c->eip = 0x4d96b1u; recomp_jump(c, 0x4d96b3u); return;
}

void fn_004d96b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d96b3u; recomp_jump(c, 0x4d96c5u); return; }  /* 004d96b3 JE 0x4d96c5 */
    c->eip = 0x4d96b3u; recomp_jump(c, 0x4d96b5u); return;
}

void fn_004d96b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004d96b5 MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x4d96b5u; recomp_jump(c, 0x4d96b8u); return;
}

void fn_004d96b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d96b8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d96b8u; recomp_jump(c, 0x4d96bau); return;
}

void fn_004d96ba(X86 *RECOMP_CTX c) {
    {   /* 004d96ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d96bau; recomp_jump(c, 0x4d96bbu); return;
}

void fn_004d96bb(X86 *RECOMP_CTX c) {
    {   /* 004d96bb CALL dword ptr [EAX + 0xc8] */
        uint32_t t_ = rd32((c->r[0] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d96c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d96bbu; recomp_jump(c, 0x4d96c1u); return;
}

void fn_004d96c1(X86 *RECOMP_CTX c) {
    {   /* 004d96c1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d96c1u; recomp_jump(c, 0x4d96c3u); return;
}

void fn_004d96c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d96c3u; recomp_jump(c, 0x4d96a0u); return; }  /* 004d96c3 JE 0x4d96a0 */
    c->eip = 0x4d96c3u; recomp_jump(c, 0x4d96c5u); return;
}

void fn_004d96c5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 004d96c5 MOV EDX,dword ptr [EDI] */
    c->eip = 0x4d96c5u; recomp_jump(c, 0x4d96c7u); return;
}

void fn_004d96c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d96c7 MOV ECX,EDI */
    c->eip = 0x4d96c7u; recomp_jump(c, 0x4d96c9u); return;
}

void fn_004d96c9(X86 *RECOMP_CTX c) {
    {   /* 004d96c9 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d96ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d96c9u; recomp_jump(c, 0x4d96ccu); return;
}

void fn_004d96cc(X86 *RECOMP_CTX c) {
    {   /* 004d96cc CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x4d96ccu; recomp_jump(c, 0x4d96d0u); return;
}

void fn_004d96d0(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4d96d0u; recomp_jump(c, 0x4d96d7u); return; }  /* 004d96d0 JB 0x4d96d7 */
    c->eip = 0x4d96d0u; recomp_jump(c, 0x4d96d2u); return;
}

void fn_004d96d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004d96d2 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4d96d2u; recomp_jump(c, 0x4d96d5u); return;
}

void fn_004d96d5(X86 *RECOMP_CTX c) {
    c->eip = 0x4d96d5u; recomp_jump(c, 0x4d96dau); return;  /* 004d96d5 JMP 0x4d96da */
}

void fn_004d96d7(X86 *RECOMP_CTX c) {
    {   /* 004d96d7 ADD EAX,0x4 */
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
    c->eip = 0x4d96d7u; recomp_jump(c, 0x4d96dau); return;
}

void fn_004d96da(X86 *RECOMP_CTX c) {
    {   /* 004d96da PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d96dau; recomp_jump(c, 0x4d96dcu); return;
}

void fn_004d96dc(X86 *RECOMP_CTX c) {
    {   /* 004d96dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d96dcu; recomp_jump(c, 0x4d96ddu); return;
}

void fn_004d96dd(X86 *RECOMP_CTX c) {
    {   /* 004d96dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d96ddu; recomp_jump(c, 0x4d96deu); return;
}

void fn_004d96de(X86 *RECOMP_CTX c) {
    {   /* 004d96de CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d96e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d96deu; recomp_jump(c, 0x4d96e4u); return;
}

void fn_004d96e4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20u), (uint8_t)(0x0u));  /* 004d96e4 MOV byte ptr [ESI + 0x20],0x0 */
    c->eip = 0x4d96e4u; recomp_jump(c, 0x4d96e8u); return;
}

void fn_004d96e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a4d98u);  /* 004d96e8 MOV EAX,dword ptr [0x9a4d98] */
    c->eip = 0x4d96e8u; recomp_jump(c, 0x4d96edu); return;
}

void fn_004d96ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x54u))) & 0xffu);  /* 004d96ed MOV CL,byte ptr [EAX + 0x54] */
    c->eip = 0x4d96edu; recomp_jump(c, 0x4d96f0u); return;
}

void fn_004d96f0(X86 *RECOMP_CTX c) {
    {   /* 004d96f0 ADD ESP,0xc */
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
    c->eip = 0x4d96f0u; recomp_jump(c, 0x4d96f3u); return;
}

void fn_004d96f3(X86 *RECOMP_CTX c) {
    {   /* 004d96f3 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d96f3u; recomp_jump(c, 0x4d96f5u); return;
}

void fn_004d96f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d96f5u; recomp_jump(c, 0x4d9725u); return; }  /* 004d96f5 JE 0x4d9725 */
    c->eip = 0x4d96f5u; recomp_jump(c, 0x4d96f7u); return;
}

void fn_004d96f7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 004d96f7 MOV EDX,dword ptr [EDI] */
    c->eip = 0x4d96f7u; recomp_jump(c, 0x4d96f9u); return;
}

void fn_004d96f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d96f9 MOV ECX,EDI */
    c->eip = 0x4d96f9u; recomp_jump(c, 0x4d96fbu); return;
}

void fn_004d96fb(X86 *RECOMP_CTX c) {
    {   /* 004d96fb CALL dword ptr [EDX + 0x74] */
        uint32_t t_ = rd32((c->r[2] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d96feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d96fbu; recomp_jump(c, 0x4d96feu); return;
}

void fn_004d96fe(X86 *RECOMP_CTX c) {
    {   /* 004d96fe TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d96feu; recomp_jump(c, 0x4d9700u); return;
}

void fn_004d9700(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9700u; recomp_jump(c, 0x4d9725u); return; }  /* 004d9700 JE 0x4d9725 */
    c->eip = 0x4d9700u; recomp_jump(c, 0x4d9702u); return;
}

void fn_004d9702(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8e66bcu);  /* 004d9702 MOV ECX,dword ptr [0x8e66bc] */
    c->eip = 0x4d9702u; recomp_jump(c, 0x4d9708u); return;
}

void fn_004d9708(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[3];  /* 004d9708 MOV EDX,EBX */
    c->eip = 0x4d9708u; recomp_jump(c, 0x4d970au); return;
}

void fn_004d970a(X86 *RECOMP_CTX c) {
    {   /* 004d970a CALL 0x5b6090 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d970fu);
        recomp_call(c, 0x5b6090u);
    }
    c->eip = 0x4d970au; recomp_jump(c, 0x4d970fu); return;
}

void fn_004d970f(X86 *RECOMP_CTX c) {
    {   /* 004d970f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d970fu; recomp_jump(c, 0x4d9711u); return;
}

void fn_004d9711(X86 *RECOMP_CTX c) {
    {   /* 004d9711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9711u; recomp_jump(c, 0x4d9712u); return;
}

void fn_004d9712(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x21u);  /* 004d9712 LEA EAX,dword ptr [ESI + 0x21] */
    c->eip = 0x4d9712u; recomp_jump(c, 0x4d9715u); return;
}

void fn_004d9715(X86 *RECOMP_CTX c) {
    {   /* 004d9715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9715u; recomp_jump(c, 0x4d9716u); return;
}

void fn_004d9716(X86 *RECOMP_CTX c) {
    {   /* 004d9716 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d971cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9716u; recomp_jump(c, 0x4d971cu); return;
}

void fn_004d971c(X86 *RECOMP_CTX c) {
    {   /* 004d971c ADD ESP,0xc */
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
    c->eip = 0x4d971cu; recomp_jump(c, 0x4d971fu); return;
}

void fn_004d971f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x41u), (uint8_t)(0x0u));  /* 004d971f MOV byte ptr [ESI + 0x41],0x0 */
    c->eip = 0x4d971fu; recomp_jump(c, 0x4d9723u); return;
}

void fn_004d9723(X86 *RECOMP_CTX c) {
    c->eip = 0x4d9723u; recomp_jump(c, 0x4d9729u); return;  /* 004d9723 JMP 0x4d9729 */
}

void fn_004d9725(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x21u), (uint8_t)(0x0u));  /* 004d9725 MOV byte ptr [ESI + 0x21],0x0 */
    c->eip = 0x4d9725u; recomp_jump(c, 0x4d9729u); return;
}

void fn_004d9729(X86 *RECOMP_CTX c) {
    {   /* 004d9729 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    c->eip = 0x4d9729u; recomp_jump(c, 0x4d972cu); return;
}

void fn_004d972c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d972cu; recomp_jump(c, 0x4d974cu); return; }  /* 004d972c JNE 0x4d974c */
    c->eip = 0x4d972cu; recomp_jump(c, 0x4d972eu); return;
}

void fn_004d972e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x8aa730u);  /* 004d972e MOV ECX,dword ptr [0x8aa730] */
    c->eip = 0x4d972eu; recomp_jump(c, 0x4d9734u); return;
}

void fn_004d9734(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x42u), (uint32_t)(c->r[1]));  /* 004d9734 MOV dword ptr [ESI + 0x42],ECX */
    c->eip = 0x4d9734u; recomp_jump(c, 0x4d9737u); return;
}

void fn_004d9737(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8aa734u);  /* 004d9737 MOV EDX,dword ptr [0x8aa734] */
    c->eip = 0x4d9737u; recomp_jump(c, 0x4d973du); return;
}

void fn_004d973d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x46u), (uint32_t)(c->r[2]));  /* 004d973d MOV dword ptr [ESI + 0x46],EDX */
    c->eip = 0x4d973du; recomp_jump(c, 0x4d9740u); return;
}

void fn_004d9740(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(0x8aa738u)) & 0xffffu);  /* 004d9740 MOV AX,word ptr [0x8aa738] */
    c->eip = 0x4d9740u; recomp_jump(c, 0x4d9746u); return;
}

void fn_004d9746(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x4au), (uint16_t)((uint16_t)c->r[0]));  /* 004d9746 MOV word ptr [ESI + 0x4a],AX */
    c->eip = 0x4d9746u; recomp_jump(c, 0x4d974au); return;
}

void fn_004d974a(X86 *RECOMP_CTX c) {
    c->eip = 0x4d974au; recomp_jump(c, 0x4d9795u); return;  /* 004d974a JMP 0x4d9795 */
}

void fn_004d974c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d974c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d974cu; recomp_jump(c, 0x4d974fu); return;
}

void fn_004d974f(X86 *RECOMP_CTX c) {
    {   /* 004d974f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9755u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d974fu; recomp_jump(c, 0x4d9755u); return;
}

void fn_004d9755(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004d9755 MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x4d9755u; recomp_jump(c, 0x4d9758u); return;
}

void fn_004d9758(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004d9758 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4d9758u; recomp_jump(c, 0x4d975au); return;
}

void fn_004d975a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d975a LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d975au; recomp_jump(c, 0x4d975du); return;
}

void fn_004d975d(X86 *RECOMP_CTX c) {
    {   /* 004d975d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d975du; recomp_jump(c, 0x4d975eu); return;
}

void fn_004d975e(X86 *RECOMP_CTX c) {
    {   /* 004d975e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d975eu; recomp_jump(c, 0x4d975fu); return;
}

void fn_004d975f(X86 *RECOMP_CTX c) {
    {   /* 004d975f CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9762u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d975fu; recomp_jump(c, 0x4d9762u); return;
}

void fn_004d9762(X86 *RECOMP_CTX c) {
    {   /* 004d9762 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9762u; recomp_jump(c, 0x4d9764u); return;
}

void fn_004d9764(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9764u; recomp_jump(c, 0x4d9784u); return; }  /* 004d9764 JE 0x4d9784 */
    c->eip = 0x4d9764u; recomp_jump(c, 0x4d9766u); return;
}

void fn_004d9766(X86 *RECOMP_CTX c) {
    {   /* 004d9766 CMP dword ptr [EBP + -0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x4d9766u; recomp_jump(c, 0x4d976au); return;
}

void fn_004d976a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004d976a MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d976au; recomp_jump(c, 0x4d976du); return;
}

void fn_004d976d(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4d976du; recomp_jump(c, 0x4d9772u); return; }  /* 004d976d JAE 0x4d9772 */
    c->eip = 0x4d976du; recomp_jump(c, 0x4d976fu); return;
}

void fn_004d976f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d976f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d976fu; recomp_jump(c, 0x4d9772u); return;
}

void fn_004d9772(X86 *RECOMP_CTX c) {
    {   /* 004d9772 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9772u; recomp_jump(c, 0x4d9774u); return;
}

void fn_004d9774(X86 *RECOMP_CTX c) {
    {   /* 004d9774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9774u; recomp_jump(c, 0x4d9775u); return;
}

void fn_004d9775(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x42u);  /* 004d9775 LEA EAX,dword ptr [ESI + 0x42] */
    c->eip = 0x4d9775u; recomp_jump(c, 0x4d9778u); return;
}

void fn_004d9778(X86 *RECOMP_CTX c) {
    {   /* 004d9778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9778u; recomp_jump(c, 0x4d9779u); return;
}

void fn_004d9779(X86 *RECOMP_CTX c) {
    {   /* 004d9779 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d977fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9779u; recomp_jump(c, 0x4d977fu); return;
}

void fn_004d977f(X86 *RECOMP_CTX c) {
    {   /* 004d977f ADD ESP,0xc */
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
    c->eip = 0x4d977fu; recomp_jump(c, 0x4d9782u); return;
}

void fn_004d9782(X86 *RECOMP_CTX c) {
    c->eip = 0x4d9782u; recomp_jump(c, 0x4d9788u); return;  /* 004d9782 JMP 0x4d9788 */
}

void fn_004d9784(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x42u), (uint8_t)(0x0u));  /* 004d9784 MOV byte ptr [ESI + 0x42],0x0 */
    c->eip = 0x4d9784u; recomp_jump(c, 0x4d9788u); return;
}

void fn_004d9788(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9788 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9788u; recomp_jump(c, 0x4d978bu); return;
}

void fn_004d978b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x62u), (uint8_t)(0x0u));  /* 004d978b MOV byte ptr [ESI + 0x62],0x0 */
    c->eip = 0x4d978bu; recomp_jump(c, 0x4d978fu); return;
}

void fn_004d978f(X86 *RECOMP_CTX c) {
    {   /* 004d978f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9795u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d978fu; recomp_jump(c, 0x4d9795u); return;
}

void fn_004d9795(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 004d9795 MOV EDX,dword ptr [EDI] */
    c->eip = 0x4d9795u; recomp_jump(c, 0x4d9797u); return;
}

void fn_004d9797(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004d9797 MOV ECX,EDI */
    c->eip = 0x4d9797u; recomp_jump(c, 0x4d9799u); return;
}

void fn_004d9799(X86 *RECOMP_CTX c) {
    {   /* 004d9799 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d979fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9799u; recomp_jump(c, 0x4d979fu); return;
}

void fn_004d979f(X86 *RECOMP_CTX c) {
    {   /* 004d979f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d979fu; recomp_jump(c, 0x4d97a0u); return;
}

void fn_004d97a0(X86 *RECOMP_CTX c) {
    {   /* 004d97a0 PUSH 0x8aa73c */
        uint32_t v_ = 0x8aa73cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d97a0u; recomp_jump(c, 0x4d97a5u); return;
}

void fn_004d97a5(X86 *RECOMP_CTX c) {
    {   /* 004d97a5 ADD ESI,0x68 */
        uint32_t a_ = c->r[6], b_ = 0x68u;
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
    c->eip = 0x4d97a5u; recomp_jump(c, 0x4d97a8u); return;
}

void fn_004d97a8(X86 *RECOMP_CTX c) {
    {   /* 004d97a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d97a8u; recomp_jump(c, 0x4d97a9u); return;
}

void fn_004d97a9(X86 *RECOMP_CTX c) {
    {   /* 004d97a9 CALL dword ptr [0x87f59c] */
        uint32_t t_ = rd32(0x87f59cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d97afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d97a9u; recomp_jump(c, 0x4d97afu); return;
}

void fn_004d97af(X86 *RECOMP_CTX c) {
    {   /* 004d97af ADD ESP,0xc */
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
    c->eip = 0x4d97afu; recomp_jump(c, 0x4d97b2u); return;
}

void fn_004d97b2(X86 *RECOMP_CTX c) {
    {   /* 004d97b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d97b2u; recomp_jump(c, 0x4d97b3u); return;
}

void fn_004d97b3(X86 *RECOMP_CTX c) {
    {   /* 004d97b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d97b3u; recomp_jump(c, 0x4d97b4u); return;
}

void fn_004d97b4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 004d97b4 MOV EAX,0x1 */
    c->eip = 0x4d97b4u; recomp_jump(c, 0x4d97b9u); return;
}

void fn_004d97b9(X86 *RECOMP_CTX c) {
    {   /* 004d97b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d97b9u; recomp_jump(c, 0x4d97bau); return;
}

void fn_004d97ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d97ba MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d97bau; recomp_jump(c, 0x4d97bdu); return;
}

void fn_004d97bd(X86 *RECOMP_CTX c) {
    {   /* 004d97bd CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d97c2u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d97bdu; recomp_jump(c, 0x4d97c2u); return;
}

void fn_004d97c2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d97c2 MOV ESP,EBP */
    c->eip = 0x4d97c2u; recomp_jump(c, 0x4d97c4u); return;
}

void fn_004d97c4(X86 *RECOMP_CTX c) {
    {   /* 004d97c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d97c4u; recomp_jump(c, 0x4d97c5u); return;
}

void fn_004d97c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d97c5 RET */
}

void fn_004d97c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d97c6 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d97c6u; recomp_jump(c, 0x4d97c9u); return;
}

void fn_004d97c9(X86 *RECOMP_CTX c) {
    {   /* 004d97c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d97c9u; recomp_jump(c, 0x4d97cau); return;
}

void fn_004d97ca(X86 *RECOMP_CTX c) {
    {   /* 004d97ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d97cau; recomp_jump(c, 0x4d97ccu); return;
}

void fn_004d97cc(X86 *RECOMP_CTX c) {
    {   /* 004d97cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d97ccu; recomp_jump(c, 0x4d97cdu); return;
}

void fn_004d97cd(X86 *RECOMP_CTX c) {
    {   /* 004d97cd CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d97d2u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d97cdu; recomp_jump(c, 0x4d97d2u); return;
}

void fn_004d97d2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d97d2 MOV ESP,EBP */
    c->eip = 0x4d97d2u; recomp_jump(c, 0x4d97d4u); return;
}

void fn_004d97d4(X86 *RECOMP_CTX c) {
    {   /* 004d97d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d97d4u; recomp_jump(c, 0x4d97d5u); return;
}

void fn_004d97d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d97d5 RET */
}

void fn_004d9890(X86 *RECOMP_CTX c) {
    {   /* 004d9890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9890u; recomp_jump(c, 0x4d9891u); return;
}

void fn_004d9891(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9891 MOV EBP,ESP */
    c->eip = 0x4d9891u; recomp_jump(c, 0x4d9893u); return;
}

void fn_004d9893(X86 *RECOMP_CTX c) {
    {   /* 004d9893 SUB ESP,0x20 */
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
    c->eip = 0x4d9893u; recomp_jump(c, 0x4d9896u); return;
}

void fn_004d9896(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986ee0u);  /* 004d9896 MOV EAX,dword ptr [0x986ee0] */
    c->eip = 0x4d9896u; recomp_jump(c, 0x4d989bu); return;
}

void fn_004d989b(X86 *RECOMP_CTX c) {
    {   /* 004d989b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d989bu; recomp_jump(c, 0x4d989cu); return;
}

void fn_004d989c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d989c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d989cu; recomp_jump(c, 0x4d989fu); return;
}

void fn_004d989f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d989f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4d989fu; recomp_jump(c, 0x4d98a2u); return;
}

void fn_004d98a2(X86 *RECOMP_CTX c) {
    {   /* 004d98a2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d98a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d98a2u; recomp_jump(c, 0x4d98a8u); return;
}

void fn_004d98a8(X86 *RECOMP_CTX c) {
    {   /* 004d98a8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98a8u; recomp_jump(c, 0x4d98aau); return;
}

void fn_004d98aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d98aa LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d98aau; recomp_jump(c, 0x4d98adu); return;
}

void fn_004d98ad(X86 *RECOMP_CTX c) {
    {   /* 004d98ad CALL dword ptr [0x87f1e4] */
        uint32_t t_ = rd32(0x87f1e4u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d98b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d98adu; recomp_jump(c, 0x4d98b3u); return;
}

void fn_004d98b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x978f14u);  /* 004d98b3 MOV ECX,dword ptr [0x978f14] */
    c->eip = 0x4d98b3u; recomp_jump(c, 0x4d98b9u); return;
}

void fn_004d98b9(X86 *RECOMP_CTX c) {
    {   /* 004d98b9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d98b9u; recomp_jump(c, 0x4d98bbu); return;
}

void fn_004d98bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d98bbu; recomp_jump(c, 0x4d98d5u); return; }  /* 004d98bb JE 0x4d98d5 */
    c->eip = 0x4d98bbu; recomp_jump(c, 0x4d98bdu); return;
}

void fn_004d98bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d98bd MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d98bdu; recomp_jump(c, 0x4d98bfu); return;
}

void fn_004d98bf(X86 *RECOMP_CTX c) {
    {   /* 004d98bf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98bfu; recomp_jump(c, 0x4d98c1u); return;
}

void fn_004d98c1(X86 *RECOMP_CTX c) {
    {   /* 004d98c1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98c1u; recomp_jump(c, 0x4d98c3u); return;
}

void fn_004d98c3(X86 *RECOMP_CTX c) {
    {   /* 004d98c3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98c3u; recomp_jump(c, 0x4d98c5u); return;
}

void fn_004d98c5(X86 *RECOMP_CTX c) {
    {   /* 004d98c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98c5u; recomp_jump(c, 0x4d98c7u); return;
}

void fn_004d98c7(X86 *RECOMP_CTX c) {
    {   /* 004d98c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98c7u; recomp_jump(c, 0x4d98c9u); return;
}

void fn_004d98c9(X86 *RECOMP_CTX c) {
    {   /* 004d98c9 PUSH 0xa02ff0 */
        uint32_t v_ = 0xa02ff0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98c9u; recomp_jump(c, 0x4d98ceu); return;
}

void fn_004d98ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004d98ce LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d98ceu; recomp_jump(c, 0x4d98d1u); return;
}

void fn_004d98d1(X86 *RECOMP_CTX c) {
    {   /* 004d98d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98d1u; recomp_jump(c, 0x4d98d2u); return;
}

void fn_004d98d2(X86 *RECOMP_CTX c) {
    {   /* 004d98d2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d98d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d98d2u; recomp_jump(c, 0x4d98d5u); return;
}

void fn_004d98d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d98d5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d98d5u; recomp_jump(c, 0x4d98d8u); return;
}

void fn_004d98d8(X86 *RECOMP_CTX c) {
    {   /* 004d98d8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d98deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d98d8u; recomp_jump(c, 0x4d98deu); return;
}

void fn_004d98de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d98de MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d98deu; recomp_jump(c, 0x4d98e1u); return;
}

void fn_004d98e1(X86 *RECOMP_CTX c) {
    {   /* 004d98e1 CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d98e6u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d98e1u; recomp_jump(c, 0x4d98e6u); return;
}

void fn_004d98e6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d98e6 MOV ESP,EBP */
    c->eip = 0x4d98e6u; recomp_jump(c, 0x4d98e8u); return;
}

void fn_004d98e8(X86 *RECOMP_CTX c) {
    {   /* 004d98e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d98e8u; recomp_jump(c, 0x4d98e9u); return;
}

void fn_004d98e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d98e9 RET */
}

void fn_004d98f0(X86 *RECOMP_CTX c) {
    {   /* 004d98f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98f0u; recomp_jump(c, 0x4d98f1u); return;
}

void fn_004d98f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d98f1 MOV EBP,ESP */
    c->eip = 0x4d98f1u; recomp_jump(c, 0x4d98f3u); return;
}

void fn_004d98f3(X86 *RECOMP_CTX c) {
    {   /* 004d98f3 SUB ESP,0x20 */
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
    c->eip = 0x4d98f3u; recomp_jump(c, 0x4d98f6u); return;
}

void fn_004d98f6(X86 *RECOMP_CTX c) {
    {   /* 004d98f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d98f6u; recomp_jump(c, 0x4d98f7u); return;
}

void fn_004d98f7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 004d98f7 MOV EBX,ECX */
    c->eip = 0x4d98f7u; recomp_jump(c, 0x4d98f9u); return;
}

void fn_004d98f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004d98f9 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4d98f9u; recomp_jump(c, 0x4d98ffu); return;
}

void fn_004d98ff(X86 *RECOMP_CTX c) {
    {   /* 004d98ff TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d98ffu; recomp_jump(c, 0x4d9901u); return;
}

void fn_004d9901(X86 *RECOMP_CTX c) {
    {   /* 004d9901 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9901u; recomp_jump(c, 0x4d9902u); return;
}

void fn_004d9902(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 004d9902 MOV EDI,EDX */
    c->eip = 0x4d9902u; recomp_jump(c, 0x4d9904u); return;
}

void fn_004d9904(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9904u; recomp_jump(c, 0x4d993eu); return; }  /* 004d9904 JE 0x4d993e */
    c->eip = 0x4d9904u; recomp_jump(c, 0x4d9906u); return;
}

void fn_004d9906(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd0u);  /* 004d9906 MOV EDX,dword ptr [0x892bd0] */
    c->eip = 0x4d9906u; recomp_jump(c, 0x4d990cu); return;
}

void fn_004d990c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d990c MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d990cu; recomp_jump(c, 0x4d990eu); return;
}

void fn_004d990e(X86 *RECOMP_CTX c) {
    {   /* 004d990e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d990eu; recomp_jump(c, 0x4d990fu); return;
}

void fn_004d990f(X86 *RECOMP_CTX c) {
    {   /* 004d990f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d990fu; recomp_jump(c, 0x4d9910u); return;
}

void fn_004d9910(X86 *RECOMP_CTX c) {
    {   /* 004d9910 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9913u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9910u; recomp_jump(c, 0x4d9913u); return;
}

void fn_004d9913(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004d9913 MOV ESI,EAX */
    c->eip = 0x4d9913u; recomp_jump(c, 0x4d9915u); return;
}

void fn_004d9915(X86 *RECOMP_CTX c) {
    {   /* 004d9915 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9915u; recomp_jump(c, 0x4d9917u); return;
}

void fn_004d9917(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9917u; recomp_jump(c, 0x4d993du); return; }  /* 004d9917 JE 0x4d993d */
    c->eip = 0x4d9917u; recomp_jump(c, 0x4d9919u); return;
}

void fn_004d9919(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004d9919 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4d9919u; recomp_jump(c, 0x4d991bu); return;
}

void fn_004d991b(X86 *RECOMP_CTX c) {
    {   /* 004d991b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d991bu; recomp_jump(c, 0x4d991cu); return;
}

void fn_004d991c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d991c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d991cu; recomp_jump(c, 0x4d991fu); return;
}

void fn_004d991f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d991f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4d991fu; recomp_jump(c, 0x4d9922u); return;
}

void fn_004d9922(X86 *RECOMP_CTX c) {
    {   /* 004d9922 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9928u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9922u; recomp_jump(c, 0x4d9928u); return;
}

void fn_004d9928(X86 *RECOMP_CTX c) {
    {   /* 004d9928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9928u; recomp_jump(c, 0x4d9929u); return;
}

void fn_004d9929(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004d9929 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d9929u; recomp_jump(c, 0x4d992cu); return;
}

void fn_004d992c(X86 *RECOMP_CTX c) {
    {   /* 004d992c PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d992cu; recomp_jump(c, 0x4d992eu); return;
}

void fn_004d992e(X86 *RECOMP_CTX c) {
    {   /* 004d992e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d992eu; recomp_jump(c, 0x4d992fu); return;
}

void fn_004d992f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004d992f MOV ECX,ESI */
    c->eip = 0x4d992fu; recomp_jump(c, 0x4d9931u); return;
}

void fn_004d9931(X86 *RECOMP_CTX c) {
    {   /* 004d9931 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9934u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9931u; recomp_jump(c, 0x4d9934u); return;
}

void fn_004d9934(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9934 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9934u; recomp_jump(c, 0x4d9937u); return;
}

void fn_004d9937(X86 *RECOMP_CTX c) {
    {   /* 004d9937 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d993du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9937u; recomp_jump(c, 0x4d993du); return;
}

void fn_004d993d(X86 *RECOMP_CTX c) {
    {   /* 004d993d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d993du; recomp_jump(c, 0x4d993eu); return;
}

void fn_004d993e(X86 *RECOMP_CTX c) {
    {   /* 004d993e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d993eu; recomp_jump(c, 0x4d993fu); return;
}

void fn_004d993f(X86 *RECOMP_CTX c) {
    {   /* 004d993f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d993fu; recomp_jump(c, 0x4d9940u); return;
}

void fn_004d9940(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9940 MOV ESP,EBP */
    c->eip = 0x4d9940u; recomp_jump(c, 0x4d9942u); return;
}

void fn_004d9942(X86 *RECOMP_CTX c) {
    {   /* 004d9942 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9942u; recomp_jump(c, 0x4d9943u); return;
}

void fn_004d9943(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9943 RET */
}

void fn_004d9950(X86 *RECOMP_CTX c) {
    {   /* 004d9950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9950u; recomp_jump(c, 0x4d9951u); return;
}

void fn_004d9951(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9951 MOV EBP,ESP */
    c->eip = 0x4d9951u; recomp_jump(c, 0x4d9953u); return;
}

void fn_004d9953(X86 *RECOMP_CTX c) {
    {   /* 004d9953 SUB ESP,0x6b8 */
        uint32_t a_ = c->r[4], b_ = 0x6b8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9953u; recomp_jump(c, 0x4d9959u); return;
}

void fn_004d9959(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986ee0u);  /* 004d9959 MOV EAX,dword ptr [0x986ee0] */
    c->eip = 0x4d9959u; recomp_jump(c, 0x4d995eu); return;
}

void fn_004d995e(X86 *RECOMP_CTX c) {
    {   /* 004d995e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d995eu; recomp_jump(c, 0x4d995fu); return;
}

void fn_004d995f(X86 *RECOMP_CTX c) {
    {   /* 004d995f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d995fu; recomp_jump(c, 0x4d9960u); return;
}

void fn_004d9960(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004d9960 MOV EDI,ECX */
    c->eip = 0x4d9960u; recomp_jump(c, 0x4d9962u); return;
}

void fn_004d9962(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9962 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9962u; recomp_jump(c, 0x4d9965u); return;
}

void fn_004d9965(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d9965 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4d9965u; recomp_jump(c, 0x4d9968u); return;
}

void fn_004d9968(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004d9968 MOV ESI,EDX */
    c->eip = 0x4d9968u; recomp_jump(c, 0x4d996au); return;
}

void fn_004d996a(X86 *RECOMP_CTX c) {
    {   /* 004d996a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9970u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d996au; recomp_jump(c, 0x4d9970u); return;
}

void fn_004d9970(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004d9970 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4d9970u; recomp_jump(c, 0x4d9976u); return;
}

void fn_004d9976(X86 *RECOMP_CTX c) {
    {   /* 004d9976 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9976u; recomp_jump(c, 0x4d9978u); return;
}

void fn_004d9978(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff964u), (uint32_t)(0x0u));  /* 004d9978 MOV dword ptr [EBP + -0x69c],0x0 */
    c->eip = 0x4d9978u; recomp_jump(c, 0x4d9982u); return;
}

void fn_004d9982(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d9982u; recomp_jump(c, 0x4d999du); return; }  /* 004d9982 JNE 0x4d999d */
    c->eip = 0x4d9982u; recomp_jump(c, 0x4d9984u); return;
}

void fn_004d9984(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9984 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9984u; recomp_jump(c, 0x4d9987u); return;
}

void fn_004d9987(X86 *RECOMP_CTX c) {
    {   /* 004d9987 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d998du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9987u; recomp_jump(c, 0x4d998du); return;
}

void fn_004d998d(X86 *RECOMP_CTX c) {
    {   /* 004d998d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d998du; recomp_jump(c, 0x4d998eu); return;
}

void fn_004d998e(X86 *RECOMP_CTX c) {
    {   /* 004d998e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d998eu; recomp_jump(c, 0x4d998fu); return;
}

void fn_004d998f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d998f MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d998fu; recomp_jump(c, 0x4d9992u); return;
}

void fn_004d9992(X86 *RECOMP_CTX c) {
    {   /* 004d9992 CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9997u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d9992u; recomp_jump(c, 0x4d9997u); return;
}

void fn_004d9997(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9997 MOV ESP,EBP */
    c->eip = 0x4d9997u; recomp_jump(c, 0x4d9999u); return;
}

void fn_004d9999(X86 *RECOMP_CTX c) {
    {   /* 004d9999 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9999u; recomp_jump(c, 0x4d999au); return;
}

void fn_004d999a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d999a RET 0x4 */
}

void fn_004d999d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd0u);  /* 004d999d MOV EDX,dword ptr [0x892bd0] */
    c->eip = 0x4d999du; recomp_jump(c, 0x4d99a3u); return;
}

void fn_004d99a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d99a3 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d99a3u; recomp_jump(c, 0x4d99a5u); return;
}

void fn_004d99a5(X86 *RECOMP_CTX c) {
    {   /* 004d99a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99a5u; recomp_jump(c, 0x4d99a6u); return;
}

void fn_004d99a6(X86 *RECOMP_CTX c) {
    {   /* 004d99a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99a6u; recomp_jump(c, 0x4d99a7u); return;
}

void fn_004d99a7(X86 *RECOMP_CTX c) {
    {   /* 004d99a7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d99aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d99a7u; recomp_jump(c, 0x4d99aau); return;
}

void fn_004d99aa(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 004d99aa MOV EBX,EAX */
    c->eip = 0x4d99aau; recomp_jump(c, 0x4d99acu); return;
}

void fn_004d99ac(X86 *RECOMP_CTX c) {
    {   /* 004d99ac TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d99acu; recomp_jump(c, 0x4d99aeu); return;
}

void fn_004d99ae(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d99aeu; recomp_jump(c, 0x4d9b09u); return; }  /* 004d99ae JE 0x4d9b09 */
    c->eip = 0x4d99aeu; recomp_jump(c, 0x4d99b4u); return;
}

void fn_004d99b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa08f60u);  /* 004d99b4 MOV ECX,dword ptr [0xa08f60] */
    c->eip = 0x4d99b4u; recomp_jump(c, 0x4d99bau); return;
}

void fn_004d99ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d99ba MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d99bau; recomp_jump(c, 0x4d99bcu); return;
}

void fn_004d99bc(X86 *RECOMP_CTX c) {
    {   /* 004d99bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99bcu; recomp_jump(c, 0x4d99bdu); return;
}

void fn_004d99bd(X86 *RECOMP_CTX c) {
    {   /* 004d99bd CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d99c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d99bdu; recomp_jump(c, 0x4d99c0u); return;
}

void fn_004d99c0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 004d99c0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x4d99c0u; recomp_jump(c, 0x4d99c2u); return;
}

void fn_004d99c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d99c2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d99c2u; recomp_jump(c, 0x4d99c5u); return;
}

void fn_004d99c5(X86 *RECOMP_CTX c) {
    {   /* 004d99c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99c5u; recomp_jump(c, 0x4d99c6u); return;
}

void fn_004d99c6(X86 *RECOMP_CTX c) {
    {   /* 004d99c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99c6u; recomp_jump(c, 0x4d99c7u); return;
}

void fn_004d99c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004d99c7 MOV ECX,EBX */
    c->eip = 0x4d99c7u; recomp_jump(c, 0x4d99c9u); return;
}

void fn_004d99c9(X86 *RECOMP_CTX c) {
    {   /* 004d99c9 CALL dword ptr [EDX + 0x64] */
        uint32_t t_ = rd32((c->r[2] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d99ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d99c9u; recomp_jump(c, 0x4d99ccu); return;
}

void fn_004d99cc(X86 *RECOMP_CTX c) {
    {   /* 004d99cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99ccu; recomp_jump(c, 0x4d99ceu); return;
}

void fn_004d99ce(X86 *RECOMP_CTX c) {
    {   /* 004d99ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99ceu; recomp_jump(c, 0x4d99d0u); return;
}

void fn_004d99d0(X86 *RECOMP_CTX c) {
    {   /* 004d99d0 PUSH 0x8aa754 */
        uint32_t v_ = 0x8aa754u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99d0u; recomp_jump(c, 0x4d99d5u); return;
}

void fn_004d99d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d99d5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d99d5u; recomp_jump(c, 0x4d99d8u); return;
}

void fn_004d99d8(X86 *RECOMP_CTX c) {
    {   /* 004d99d8 CALL dword ptr [0x87f368] */
        uint32_t t_ = rd32(0x87f368u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d99deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d99d8u; recomp_jump(c, 0x4d99deu); return;
}

void fn_004d99de(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f27cu);  /* 004d99de MOV EDX,dword ptr [0x87f27c] */
    c->eip = 0x4d99deu; recomp_jump(c, 0x4d99e4u); return;
}

void fn_004d99e4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004d99e4 MOV EDI,EAX */
    c->eip = 0x4d99e4u; recomp_jump(c, 0x4d99e6u); return;
}

void fn_004d99e6(X86 *RECOMP_CTX c) {
    {   /* 004d99e6 CMP EDI,dword ptr [EDX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d99e6u; recomp_jump(c, 0x4d99e8u); return;
}

void fn_004d99e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d99e8u; recomp_jump(c, 0x4d9a9cu); return; }  /* 004d99e8 JE 0x4d9a9c */
    c->eip = 0x4d99e8u; recomp_jump(c, 0x4d99eeu); return;
}

void fn_004d99ee(X86 *RECOMP_CTX c) {
    {   /* 004d99ee PUSH 0x8aa756 */
        uint32_t v_ = 0x8aa756u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99eeu; recomp_jump(c, 0x4d99f3u); return;
}

void fn_004d99f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004d99f3 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4d99f3u; recomp_jump(c, 0x4d99f6u); return;
}

void fn_004d99f6(X86 *RECOMP_CTX c) {
    {   /* 004d99f6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d99fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d99f6u; recomp_jump(c, 0x4d99fcu); return;
}

void fn_004d99fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 004d99fc MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x4d99fcu; recomp_jump(c, 0x4d99ffu); return;
}

void fn_004d99ff(X86 *RECOMP_CTX c) {
    {   /* 004d99ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d99ffu; recomp_jump(c, 0x4d9a00u); return;
}

void fn_004d9a00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1u);  /* 004d9a00 LEA ECX,dword ptr [EDI + 0x1] */
    c->eip = 0x4d9a00u; recomp_jump(c, 0x4d9a03u); return;
}

void fn_004d9a03(X86 *RECOMP_CTX c) {
    {   /* 004d9a03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a03u; recomp_jump(c, 0x4d9a04u); return;
}

void fn_004d9a04(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff948u);  /* 004d9a04 LEA EDX,dword ptr [EBP + -0x6b8] */
    c->eip = 0x4d9a04u; recomp_jump(c, 0x4d9a0au); return;
}

void fn_004d9a0a(X86 *RECOMP_CTX c) {
    {   /* 004d9a0a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a0au; recomp_jump(c, 0x4d9a0bu); return;
}

void fn_004d9a0b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9a0b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9a0bu; recomp_jump(c, 0x4d9a0eu); return;
}

void fn_004d9a0e(X86 *RECOMP_CTX c) {
    {   /* 004d9a0e CALL dword ptr [0x87f370] */
        uint32_t t_ = rd32(0x87f370u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a0eu; recomp_jump(c, 0x4d9a14u); return;
}

void fn_004d9a14(X86 *RECOMP_CTX c) {
    {   /* 004d9a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a14u; recomp_jump(c, 0x4d9a15u); return;
}

void fn_004d9a15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004d9a15 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4d9a15u; recomp_jump(c, 0x4d9a18u); return;
}

void fn_004d9a18(X86 *RECOMP_CTX c) {
    {   /* 004d9a18 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a18u; recomp_jump(c, 0x4d9a1eu); return;
}

void fn_004d9a1e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff948u);  /* 004d9a1e LEA ECX,dword ptr [EBP + -0x6b8] */
    c->eip = 0x4d9a1eu; recomp_jump(c, 0x4d9a24u); return;
}

void fn_004d9a24(X86 *RECOMP_CTX c) {
    {   /* 004d9a24 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a24u; recomp_jump(c, 0x4d9a2au); return;
}

void fn_004d9a2a(X86 *RECOMP_CTX c) {
    {   /* 004d9a2a CMP dword ptr [EBP + -0x24],0x10 */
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
    c->eip = 0x4d9a2au; recomp_jump(c, 0x4d9a2eu); return;
}

void fn_004d9a2e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 004d9a2e MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x4d9a2eu; recomp_jump(c, 0x4d9a31u); return;
}

void fn_004d9a31(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4d9a31u; recomp_jump(c, 0x4d9a36u); return; }  /* 004d9a31 JAE 0x4d9a36 */
    c->eip = 0x4d9a31u; recomp_jump(c, 0x4d9a33u); return;
}

void fn_004d9a33(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d9a33 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x4d9a33u; recomp_jump(c, 0x4d9a36u); return;
}

void fn_004d9a36(X86 *RECOMP_CTX c) {
    {   /* 004d9a36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a36u; recomp_jump(c, 0x4d9a37u); return;
}

void fn_004d9a37(X86 *RECOMP_CTX c) {
    {   /* 004d9a37 CALL dword ptr [0x87f5a0] */
        uint32_t t_ = rd32(0x87f5a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a37u; recomp_jump(c, 0x4d9a3du); return;
}

void fn_004d9a3d(X86 *RECOMP_CTX c) {
    {   /* 004d9a3d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9a3du; recomp_jump(c, 0x4d9a40u); return;
}

void fn_004d9a40(X86 *RECOMP_CTX c) {
    {   /* 004d9a40 PUSH 0x8aa757 */
        uint32_t v_ = 0x8aa757u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a40u; recomp_jump(c, 0x4d9a45u); return;
}

void fn_004d9a45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9a45 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9a45u; recomp_jump(c, 0x4d9a48u); return;
}

void fn_004d9a48(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff964u), (uint32_t)(c->r[0]));  /* 004d9a48 MOV dword ptr [EBP + -0x69c],EAX */
    c->eip = 0x4d9a48u; recomp_jump(c, 0x4d9a4eu); return;
}

void fn_004d9a4e(X86 *RECOMP_CTX c) {
    {   /* 004d9a4e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a4eu; recomp_jump(c, 0x4d9a54u); return;
}

void fn_004d9a54(X86 *RECOMP_CTX c) {
    {   /* 004d9a54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a54u; recomp_jump(c, 0x4d9a55u); return;
}

void fn_004d9a55(X86 *RECOMP_CTX c) {
    {   /* 004d9a55 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a55u; recomp_jump(c, 0x4d9a57u); return;
}

void fn_004d9a57(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff948u);  /* 004d9a57 LEA EAX,dword ptr [EBP + -0x6b8] */
    c->eip = 0x4d9a57u; recomp_jump(c, 0x4d9a5du); return;
}

void fn_004d9a5d(X86 *RECOMP_CTX c) {
    {   /* 004d9a5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a5du; recomp_jump(c, 0x4d9a5eu); return;
}

void fn_004d9a5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9a5e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9a5eu; recomp_jump(c, 0x4d9a61u); return;
}

void fn_004d9a61(X86 *RECOMP_CTX c) {
    {   /* 004d9a61 CALL dword ptr [0x87f370] */
        uint32_t t_ = rd32(0x87f370u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a61u; recomp_jump(c, 0x4d9a67u); return;
}

void fn_004d9a67(X86 *RECOMP_CTX c) {
    {   /* 004d9a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a67u; recomp_jump(c, 0x4d9a68u); return;
}

void fn_004d9a68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9a68 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9a68u; recomp_jump(c, 0x4d9a6bu); return;
}

void fn_004d9a6b(X86 *RECOMP_CTX c) {
    {   /* 004d9a6b CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a6bu; recomp_jump(c, 0x4d9a71u); return;
}

void fn_004d9a71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff948u);  /* 004d9a71 LEA ECX,dword ptr [EBP + -0x6b8] */
    c->eip = 0x4d9a71u; recomp_jump(c, 0x4d9a77u); return;
}

void fn_004d9a77(X86 *RECOMP_CTX c) {
    {   /* 004d9a77 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a77u; recomp_jump(c, 0x4d9a7du); return;
}

void fn_004d9a7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9a7d LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9a7du; recomp_jump(c, 0x4d9a80u); return;
}

void fn_004d9a80(X86 *RECOMP_CTX c) {
    {   /* 004d9a80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9a80u; recomp_jump(c, 0x4d9a81u); return;
}

void fn_004d9a81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9a81 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9a81u; recomp_jump(c, 0x4d9a84u); return;
}

void fn_004d9a84(X86 *RECOMP_CTX c) {
    {   /* 004d9a84 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a84u; recomp_jump(c, 0x4d9a8au); return;
}

void fn_004d9a8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9a8a LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9a8au; recomp_jump(c, 0x4d9a8du); return;
}

void fn_004d9a8d(X86 *RECOMP_CTX c) {
    {   /* 004d9a8d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a8du; recomp_jump(c, 0x4d9a93u); return;
}

void fn_004d9a93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004d9a93 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4d9a93u; recomp_jump(c, 0x4d9a96u); return;
}

void fn_004d9a96(X86 *RECOMP_CTX c) {
    {   /* 004d9a96 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9a9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9a96u; recomp_jump(c, 0x4d9a9cu); return;
}

void fn_004d9a9c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x8aa75cu)) & 0xffu);  /* 004d9a9c MOV AL,byte ptr [0x8aa75c] */
    c->eip = 0x4d9a9cu; recomp_jump(c, 0x4d9aa1u); return;
}

void fn_004d9aa1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8aa758u);  /* 004d9aa1 MOV EDX,dword ptr [0x8aa758] */
    c->eip = 0x4d9aa1u; recomp_jump(c, 0x4d9aa7u); return;
}

void fn_004d9aa7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffff96cu), (uint8_t)((uint8_t)c->r[0]));  /* 004d9aa7 MOV byte ptr [EBP + -0x694],AL */
    c->eip = 0x4d9aa7u; recomp_jump(c, 0x4d9aadu); return;
}

void fn_004d9aad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff968u), (uint32_t)(c->r[2]));  /* 004d9aad MOV dword ptr [EBP + -0x698],EDX */
    c->eip = 0x4d9aadu; recomp_jump(c, 0x4d9ab3u); return;
}

void fn_004d9ab3(X86 *RECOMP_CTX c) {
    {   /* 004d9ab3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9ab3u; recomp_jump(c, 0x4d9ab5u); return;
}

void fn_004d9ab5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x18eu;  /* 004d9ab5 MOV ECX,0x18e */
    c->eip = 0x4d9ab5u; recomp_jump(c, 0x4d9abau); return;
}

void fn_004d9aba(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffff96du);  /* 004d9aba LEA EDI,dword ptr [EBP + -0x693] */
    c->eip = 0x4d9abau; recomp_jump(c, 0x4d9ac0u); return;
}

void fn_004d9ac0(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 004d9ac0 STOSD.REP */
    c->eip = 0x4d9ac0u; recomp_jump(c, 0x4d9ac2u); return;
}

void fn_004d9ac2(X86 *RECOMP_CTX c) {
    stosw(c);  /* 004d9ac2 STOSW */
    c->eip = 0x4d9ac2u; recomp_jump(c, 0x4d9ac4u); return;
}

void fn_004d9ac4(X86 *RECOMP_CTX c) {
    stosb(c);  /* 004d9ac4 STOSB */
    c->eip = 0x4d9ac4u; recomp_jump(c, 0x4d9ac5u); return;
}

void fn_004d9ac5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d9ac5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4d9ac5u; recomp_jump(c, 0x4d9ac8u); return;
}

void fn_004d9ac8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004d9ac8 MOV ECX,EAX */
    c->eip = 0x4d9ac8u; recomp_jump(c, 0x4d9acau); return;
}

void fn_004d9aca(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 004d9aca MOV EDX,ECX */
    c->eip = 0x4d9acau; recomp_jump(c, 0x4d9accu); return;
}

void fn_004d9acc(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 004d9acc SHR ECX,0x2 */
    c->eip = 0x4d9accu; recomp_jump(c, 0x4d9acfu); return;
}

void fn_004d9acf(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffff96cu);  /* 004d9acf LEA EDI,dword ptr [EBP + -0x694] */
    c->eip = 0x4d9acfu; recomp_jump(c, 0x4d9ad5u); return;
}

void fn_004d9ad5(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 004d9ad5 MOVSD.REP */
    c->eip = 0x4d9ad5u; recomp_jump(c, 0x4d9ad7u); return;
}

void fn_004d9ad7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 004d9ad7 MOV ECX,EDX */
    c->eip = 0x4d9ad7u; recomp_jump(c, 0x4d9ad9u); return;
}

void fn_004d9ad9(X86 *RECOMP_CTX c) {
    {   /* 004d9ad9 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9ad9u; recomp_jump(c, 0x4d9adcu); return;
}

void fn_004d9adc(X86 *RECOMP_CTX c) {
    rep_movsb(c);  /* 004d9adc MOVSB.REP */
    c->eip = 0x4d9adcu; recomp_jump(c, 0x4d9adeu); return;
}

void fn_004d9ade(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 004d9ade MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x4d9adeu; recomp_jump(c, 0x4d9ae1u); return;
}

void fn_004d9ae1(X86 *RECOMP_CTX c) {
    {   /* 004d9ae1 ADD EAX,0x4 */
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
    c->eip = 0x4d9ae1u; recomp_jump(c, 0x4d9ae4u); return;
}

void fn_004d9ae4(X86 *RECOMP_CTX c) {
    {   /* 004d9ae4 CMP ECX,0x10 */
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
    c->eip = 0x4d9ae4u; recomp_jump(c, 0x4d9ae7u); return;
}

void fn_004d9ae7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004d9ae7 MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d9ae7u; recomp_jump(c, 0x4d9aeau); return;
}

void fn_004d9aea(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4d9aeau; recomp_jump(c, 0x4d9aefu); return; }  /* 004d9aea JAE 0x4d9aef */
    c->eip = 0x4d9aeau; recomp_jump(c, 0x4d9aecu); return;
}

void fn_004d9aec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d9aec LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d9aecu; recomp_jump(c, 0x4d9aefu); return;
}

void fn_004d9aef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 004d9aef MOV EDX,dword ptr [EBX] */
    c->eip = 0x4d9aefu; recomp_jump(c, 0x4d9af1u); return;
}

void fn_004d9af1(X86 *RECOMP_CTX c) {
    {   /* 004d9af1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9af1u; recomp_jump(c, 0x4d9af2u); return;
}

void fn_004d9af2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff968u);  /* 004d9af2 LEA EAX,dword ptr [EBP + -0x698] */
    c->eip = 0x4d9af2u; recomp_jump(c, 0x4d9af8u); return;
}

void fn_004d9af8(X86 *RECOMP_CTX c) {
    {   /* 004d9af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9af8u; recomp_jump(c, 0x4d9af9u); return;
}

void fn_004d9af9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffff964u));  /* 004d9af9 MOV EAX,dword ptr [EBP + -0x69c] */
    c->eip = 0x4d9af9u; recomp_jump(c, 0x4d9affu); return;
}

void fn_004d9aff(X86 *RECOMP_CTX c) {
    {   /* 004d9aff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9affu; recomp_jump(c, 0x4d9b00u); return;
}

void fn_004d9b00(X86 *RECOMP_CTX c) {
    {   /* 004d9b00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b00u; recomp_jump(c, 0x4d9b01u); return;
}

void fn_004d9b01(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004d9b01 MOV ECX,EBX */
    c->eip = 0x4d9b01u; recomp_jump(c, 0x4d9b03u); return;
}

void fn_004d9b03(X86 *RECOMP_CTX c) {
    {   /* 004d9b03 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9b09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9b03u; recomp_jump(c, 0x4d9b09u); return;
}

void fn_004d9b09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9b09 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9b09u; recomp_jump(c, 0x4d9b0cu); return;
}

void fn_004d9b0c(X86 *RECOMP_CTX c) {
    {   /* 004d9b0c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9b12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9b0cu; recomp_jump(c, 0x4d9b12u); return;
}

void fn_004d9b12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d9b12 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d9b12u; recomp_jump(c, 0x4d9b15u); return;
}

void fn_004d9b15(X86 *RECOMP_CTX c) {
    {   /* 004d9b15 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d9b15u; recomp_jump(c, 0x4d9b16u); return;
}

void fn_004d9b16(X86 *RECOMP_CTX c) {
    {   /* 004d9b16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d9b16u; recomp_jump(c, 0x4d9b17u); return;
}

void fn_004d9b17(X86 *RECOMP_CTX c) {
    {   /* 004d9b17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d9b17u; recomp_jump(c, 0x4d9b18u); return;
}

void fn_004d9b18(X86 *RECOMP_CTX c) {
    {   /* 004d9b18 CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9b1du);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d9b18u; recomp_jump(c, 0x4d9b1du); return;
}

void fn_004d9b1d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9b1d MOV ESP,EBP */
    c->eip = 0x4d9b1du; recomp_jump(c, 0x4d9b1fu); return;
}

void fn_004d9b1f(X86 *RECOMP_CTX c) {
    {   /* 004d9b1f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9b1fu; recomp_jump(c, 0x4d9b20u); return;
}

void fn_004d9b20(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d9b20 RET 0x4 */
}

void fn_004d9b30(X86 *RECOMP_CTX c) {
    {   /* 004d9b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b30u; recomp_jump(c, 0x4d9b31u); return;
}

void fn_004d9b31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9b31 MOV EBP,ESP */
    c->eip = 0x4d9b31u; recomp_jump(c, 0x4d9b33u); return;
}

void fn_004d9b33(X86 *RECOMP_CTX c) {
    {   /* 004d9b33 SUB ESP,0x6c0 */
        uint32_t a_ = c->r[4], b_ = 0x6c0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9b33u; recomp_jump(c, 0x4d9b39u); return;
}

void fn_004d9b39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986ee0u);  /* 004d9b39 MOV EAX,dword ptr [0x986ee0] */
    c->eip = 0x4d9b39u; recomp_jump(c, 0x4d9b3eu); return;
}

void fn_004d9b3e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff960u), (uint32_t)(c->r[1]));  /* 004d9b3e MOV dword ptr [EBP + -0x6a0],ECX */
    c->eip = 0x4d9b3eu; recomp_jump(c, 0x4d9b44u); return;
}

void fn_004d9b44(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004d9b44 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4d9b44u; recomp_jump(c, 0x4d9b4au); return;
}

void fn_004d9b4a(X86 *RECOMP_CTX c) {
    {   /* 004d9b4a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9b4au; recomp_jump(c, 0x4d9b4cu); return;
}

void fn_004d9b4c(X86 *RECOMP_CTX c) {
    {   /* 004d9b4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b4cu; recomp_jump(c, 0x4d9b4du); return;
}

void fn_004d9b4d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004d9b4d MOV ESI,EDX */
    c->eip = 0x4d9b4du; recomp_jump(c, 0x4d9b4fu); return;
}

void fn_004d9b4f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d9b4f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4d9b4fu; recomp_jump(c, 0x4d9b52u); return;
}

void fn_004d9b52(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff95cu), (uint32_t)(c->r[6]));  /* 004d9b52 MOV dword ptr [EBP + -0x6a4],ESI */
    c->eip = 0x4d9b52u; recomp_jump(c, 0x4d9b58u); return;
}

void fn_004d9b58(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9b58u; recomp_jump(c, 0x4d9cd9u); return; }  /* 004d9b58 JE 0x4d9cd9 */
    c->eip = 0x4d9b58u; recomp_jump(c, 0x4d9b5eu); return;
}

void fn_004d9b5e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd4u);  /* 004d9b5e MOV EDX,dword ptr [0x892bd4] */
    c->eip = 0x4d9b5eu; recomp_jump(c, 0x4d9b64u); return;
}

void fn_004d9b64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d9b64 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d9b64u; recomp_jump(c, 0x4d9b66u); return;
}

void fn_004d9b66(X86 *RECOMP_CTX c) {
    {   /* 004d9b66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b66u; recomp_jump(c, 0x4d9b67u); return;
}

void fn_004d9b67(X86 *RECOMP_CTX c) {
    {   /* 004d9b67 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b67u; recomp_jump(c, 0x4d9b68u); return;
}

void fn_004d9b68(X86 *RECOMP_CTX c) {
    {   /* 004d9b68 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9b6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9b68u; recomp_jump(c, 0x4d9b6bu); return;
}

void fn_004d9b6b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 004d9b6b MOV EBX,EAX */
    c->eip = 0x4d9b6bu; recomp_jump(c, 0x4d9b6du); return;
}

void fn_004d9b6d(X86 *RECOMP_CTX c) {
    {   /* 004d9b6d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9b6du; recomp_jump(c, 0x4d9b6fu); return;
}

void fn_004d9b6f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9b6fu; recomp_jump(c, 0x4d9cd8u); return; }  /* 004d9b6f JE 0x4d9cd8 */
    c->eip = 0x4d9b6fu; recomp_jump(c, 0x4d9b75u); return;
}

void fn_004d9b75(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 004d9b75 MOV EAX,dword ptr [EBX] */
    c->eip = 0x4d9b75u; recomp_jump(c, 0x4d9b77u); return;
}

void fn_004d9b77(X86 *RECOMP_CTX c) {
    {   /* 004d9b77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b77u; recomp_jump(c, 0x4d9b78u); return;
}

void fn_004d9b78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9b78 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9b78u; recomp_jump(c, 0x4d9b7bu); return;
}

void fn_004d9b7b(X86 *RECOMP_CTX c) {
    {   /* 004d9b7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b7bu; recomp_jump(c, 0x4d9b7cu); return;
}

void fn_004d9b7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004d9b7c MOV ECX,EBX */
    c->eip = 0x4d9b7cu; recomp_jump(c, 0x4d9b7eu); return;
}

void fn_004d9b7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff964u), (uint32_t)(0x0u));  /* 004d9b7e MOV dword ptr [EBP + -0x69c],0x0 */
    c->eip = 0x4d9b7eu; recomp_jump(c, 0x4d9b88u); return;
}

void fn_004d9b88(X86 *RECOMP_CTX c) {
    {   /* 004d9b88 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9b8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9b88u; recomp_jump(c, 0x4d9b8bu); return;
}

void fn_004d9b8b(X86 *RECOMP_CTX c) {
    {   /* 004d9b8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b8bu; recomp_jump(c, 0x4d9b8du); return;
}

void fn_004d9b8d(X86 *RECOMP_CTX c) {
    {   /* 004d9b8d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b8du; recomp_jump(c, 0x4d9b8fu); return;
}

void fn_004d9b8f(X86 *RECOMP_CTX c) {
    {   /* 004d9b8f PUSH 0x8aa760 */
        uint32_t v_ = 0x8aa760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9b8fu; recomp_jump(c, 0x4d9b94u); return;
}

void fn_004d9b94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9b94 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9b94u; recomp_jump(c, 0x4d9b97u); return;
}

void fn_004d9b97(X86 *RECOMP_CTX c) {
    {   /* 004d9b97 CALL dword ptr [0x87f368] */
        uint32_t t_ = rd32(0x87f368u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9b9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9b97u; recomp_jump(c, 0x4d9b9du); return;
}

void fn_004d9b9d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x87f27cu);  /* 004d9b9d MOV EDX,dword ptr [0x87f27c] */
    c->eip = 0x4d9b9du; recomp_jump(c, 0x4d9ba3u); return;
}

void fn_004d9ba3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004d9ba3 MOV EDI,EAX */
    c->eip = 0x4d9ba3u; recomp_jump(c, 0x4d9ba5u); return;
}

void fn_004d9ba5(X86 *RECOMP_CTX c) {
    {   /* 004d9ba5 CMP EDI,dword ptr [EDX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9ba5u; recomp_jump(c, 0x4d9ba7u); return;
}

void fn_004d9ba7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9ba7u; recomp_jump(c, 0x4d9c5bu); return; }  /* 004d9ba7 JE 0x4d9c5b */
    c->eip = 0x4d9ba7u; recomp_jump(c, 0x4d9badu); return;
}

void fn_004d9bad(X86 *RECOMP_CTX c) {
    {   /* 004d9bad PUSH 0x8aa762 */
        uint32_t v_ = 0x8aa762u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9badu; recomp_jump(c, 0x4d9bb2u); return;
}

void fn_004d9bb2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004d9bb2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4d9bb2u; recomp_jump(c, 0x4d9bb5u); return;
}

void fn_004d9bb5(X86 *RECOMP_CTX c) {
    {   /* 004d9bb5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9bbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9bb5u; recomp_jump(c, 0x4d9bbbu); return;
}

void fn_004d9bbb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 004d9bbb MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x4d9bbbu; recomp_jump(c, 0x4d9bbeu); return;
}

void fn_004d9bbe(X86 *RECOMP_CTX c) {
    {   /* 004d9bbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9bbeu; recomp_jump(c, 0x4d9bbfu); return;
}

void fn_004d9bbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1u);  /* 004d9bbf LEA ECX,dword ptr [EDI + 0x1] */
    c->eip = 0x4d9bbfu; recomp_jump(c, 0x4d9bc2u); return;
}

void fn_004d9bc2(X86 *RECOMP_CTX c) {
    {   /* 004d9bc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9bc2u; recomp_jump(c, 0x4d9bc3u); return;
}

void fn_004d9bc3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff940u);  /* 004d9bc3 LEA EDX,dword ptr [EBP + -0x6c0] */
    c->eip = 0x4d9bc3u; recomp_jump(c, 0x4d9bc9u); return;
}

void fn_004d9bc9(X86 *RECOMP_CTX c) {
    {   /* 004d9bc9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9bc9u; recomp_jump(c, 0x4d9bcau); return;
}

void fn_004d9bca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9bca LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9bcau; recomp_jump(c, 0x4d9bcdu); return;
}

void fn_004d9bcd(X86 *RECOMP_CTX c) {
    {   /* 004d9bcd CALL dword ptr [0x87f370] */
        uint32_t t_ = rd32(0x87f370u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9bd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9bcdu; recomp_jump(c, 0x4d9bd3u); return;
}

void fn_004d9bd3(X86 *RECOMP_CTX c) {
    {   /* 004d9bd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9bd3u; recomp_jump(c, 0x4d9bd4u); return;
}

void fn_004d9bd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004d9bd4 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4d9bd4u; recomp_jump(c, 0x4d9bd7u); return;
}

void fn_004d9bd7(X86 *RECOMP_CTX c) {
    {   /* 004d9bd7 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9bddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9bd7u; recomp_jump(c, 0x4d9bddu); return;
}

void fn_004d9bdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff940u);  /* 004d9bdd LEA ECX,dword ptr [EBP + -0x6c0] */
    c->eip = 0x4d9bddu; recomp_jump(c, 0x4d9be3u); return;
}

void fn_004d9be3(X86 *RECOMP_CTX c) {
    {   /* 004d9be3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9be9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9be3u; recomp_jump(c, 0x4d9be9u); return;
}

void fn_004d9be9(X86 *RECOMP_CTX c) {
    {   /* 004d9be9 CMP dword ptr [EBP + -0x24],0x10 */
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
    c->eip = 0x4d9be9u; recomp_jump(c, 0x4d9bedu); return;
}

void fn_004d9bed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 004d9bed MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x4d9bedu; recomp_jump(c, 0x4d9bf0u); return;
}

void fn_004d9bf0(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4d9bf0u; recomp_jump(c, 0x4d9bf5u); return; }  /* 004d9bf0 JAE 0x4d9bf5 */
    c->eip = 0x4d9bf0u; recomp_jump(c, 0x4d9bf2u); return;
}

void fn_004d9bf2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d9bf2 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x4d9bf2u; recomp_jump(c, 0x4d9bf5u); return;
}

void fn_004d9bf5(X86 *RECOMP_CTX c) {
    {   /* 004d9bf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9bf5u; recomp_jump(c, 0x4d9bf6u); return;
}

void fn_004d9bf6(X86 *RECOMP_CTX c) {
    {   /* 004d9bf6 CALL dword ptr [0x87f5a0] */
        uint32_t t_ = rd32(0x87f5a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9bfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9bf6u; recomp_jump(c, 0x4d9bfcu); return;
}

void fn_004d9bfc(X86 *RECOMP_CTX c) {
    {   /* 004d9bfc ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9bfcu; recomp_jump(c, 0x4d9bffu); return;
}

void fn_004d9bff(X86 *RECOMP_CTX c) {
    {   /* 004d9bff PUSH 0x8aa763 */
        uint32_t v_ = 0x8aa763u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9bffu; recomp_jump(c, 0x4d9c04u); return;
}

void fn_004d9c04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9c04 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9c04u; recomp_jump(c, 0x4d9c07u); return;
}

void fn_004d9c07(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff964u), (uint32_t)(c->r[0]));  /* 004d9c07 MOV dword ptr [EBP + -0x69c],EAX */
    c->eip = 0x4d9c07u; recomp_jump(c, 0x4d9c0du); return;
}

void fn_004d9c0d(X86 *RECOMP_CTX c) {
    {   /* 004d9c0d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9c13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9c0du; recomp_jump(c, 0x4d9c13u); return;
}

void fn_004d9c13(X86 *RECOMP_CTX c) {
    {   /* 004d9c13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9c13u; recomp_jump(c, 0x4d9c14u); return;
}

void fn_004d9c14(X86 *RECOMP_CTX c) {
    {   /* 004d9c14 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9c14u; recomp_jump(c, 0x4d9c16u); return;
}

void fn_004d9c16(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff940u);  /* 004d9c16 LEA EAX,dword ptr [EBP + -0x6c0] */
    c->eip = 0x4d9c16u; recomp_jump(c, 0x4d9c1cu); return;
}

void fn_004d9c1c(X86 *RECOMP_CTX c) {
    {   /* 004d9c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9c1cu; recomp_jump(c, 0x4d9c1du); return;
}

void fn_004d9c1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9c1d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9c1du; recomp_jump(c, 0x4d9c20u); return;
}

void fn_004d9c20(X86 *RECOMP_CTX c) {
    {   /* 004d9c20 CALL dword ptr [0x87f370] */
        uint32_t t_ = rd32(0x87f370u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9c26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9c20u; recomp_jump(c, 0x4d9c26u); return;
}

void fn_004d9c26(X86 *RECOMP_CTX c) {
    {   /* 004d9c26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9c26u; recomp_jump(c, 0x4d9c27u); return;
}

void fn_004d9c27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9c27 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9c27u; recomp_jump(c, 0x4d9c2au); return;
}

void fn_004d9c2a(X86 *RECOMP_CTX c) {
    {   /* 004d9c2a CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9c30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9c2au; recomp_jump(c, 0x4d9c30u); return;
}

void fn_004d9c30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff940u);  /* 004d9c30 LEA ECX,dword ptr [EBP + -0x6c0] */
    c->eip = 0x4d9c30u; recomp_jump(c, 0x4d9c36u); return;
}

void fn_004d9c36(X86 *RECOMP_CTX c) {
    {   /* 004d9c36 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9c3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9c36u; recomp_jump(c, 0x4d9c3cu); return;
}

void fn_004d9c3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9c3c LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9c3cu; recomp_jump(c, 0x4d9c3fu); return;
}

void fn_004d9c3f(X86 *RECOMP_CTX c) {
    {   /* 004d9c3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9c3fu; recomp_jump(c, 0x4d9c40u); return;
}

void fn_004d9c40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9c40 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9c40u; recomp_jump(c, 0x4d9c43u); return;
}

void fn_004d9c43(X86 *RECOMP_CTX c) {
    {   /* 004d9c43 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9c49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9c43u; recomp_jump(c, 0x4d9c49u); return;
}

void fn_004d9c49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d9c49 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x4d9c49u; recomp_jump(c, 0x4d9c4cu); return;
}

void fn_004d9c4c(X86 *RECOMP_CTX c) {
    {   /* 004d9c4c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9c52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9c4cu; recomp_jump(c, 0x4d9c52u); return;
}

void fn_004d9c52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004d9c52 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4d9c52u; recomp_jump(c, 0x4d9c55u); return;
}

void fn_004d9c55(X86 *RECOMP_CTX c) {
    {   /* 004d9c55 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9c5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9c55u; recomp_jump(c, 0x4d9c5bu); return;
}

void fn_004d9c5b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x8aa768u)) & 0xffu);  /* 004d9c5b MOV AL,byte ptr [0x8aa768] */
    c->eip = 0x4d9c5bu; recomp_jump(c, 0x4d9c60u); return;
}

void fn_004d9c60(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x8aa764u);  /* 004d9c60 MOV EDX,dword ptr [0x8aa764] */
    c->eip = 0x4d9c60u; recomp_jump(c, 0x4d9c66u); return;
}

void fn_004d9c66(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffff96cu), (uint8_t)((uint8_t)c->r[0]));  /* 004d9c66 MOV byte ptr [EBP + -0x694],AL */
    c->eip = 0x4d9c66u; recomp_jump(c, 0x4d9c6cu); return;
}

void fn_004d9c6c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffff968u), (uint32_t)(c->r[2]));  /* 004d9c6c MOV dword ptr [EBP + -0x698],EDX */
    c->eip = 0x4d9c6cu; recomp_jump(c, 0x4d9c72u); return;
}

void fn_004d9c72(X86 *RECOMP_CTX c) {
    {   /* 004d9c72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9c72u; recomp_jump(c, 0x4d9c74u); return;
}

void fn_004d9c74(X86 *RECOMP_CTX c) {
    c->r[1] = 0x18eu;  /* 004d9c74 MOV ECX,0x18e */
    c->eip = 0x4d9c74u; recomp_jump(c, 0x4d9c79u); return;
}

void fn_004d9c79(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffff96du);  /* 004d9c79 LEA EDI,dword ptr [EBP + -0x693] */
    c->eip = 0x4d9c79u; recomp_jump(c, 0x4d9c7fu); return;
}

void fn_004d9c7f(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 004d9c7f STOSD.REP */
    c->eip = 0x4d9c7fu; recomp_jump(c, 0x4d9c81u); return;
}

void fn_004d9c81(X86 *RECOMP_CTX c) {
    stosw(c);  /* 004d9c81 STOSW */
    c->eip = 0x4d9c81u; recomp_jump(c, 0x4d9c83u); return;
}

void fn_004d9c83(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004d9c83 MOV ECX,ESI */
    c->eip = 0x4d9c83u; recomp_jump(c, 0x4d9c85u); return;
}

void fn_004d9c85(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffff960u));  /* 004d9c85 MOV ESI,dword ptr [EBP + -0x6a0] */
    c->eip = 0x4d9c85u; recomp_jump(c, 0x4d9c8bu); return;
}

void fn_004d9c8b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 004d9c8b MOV EDX,ECX */
    c->eip = 0x4d9c8bu; recomp_jump(c, 0x4d9c8du); return;
}

void fn_004d9c8d(X86 *RECOMP_CTX c) {
    stosb(c);  /* 004d9c8d STOSB */
    c->eip = 0x4d9c8du; recomp_jump(c, 0x4d9c8eu); return;
}

void fn_004d9c8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004d9c8e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x4d9c8eu; recomp_jump(c, 0x4d9c91u); return;
}

void fn_004d9c91(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 004d9c91 SHR ECX,0x2 */
    c->eip = 0x4d9c91u; recomp_jump(c, 0x4d9c94u); return;
}

void fn_004d9c94(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffff96cu);  /* 004d9c94 LEA EDI,dword ptr [EBP + -0x694] */
    c->eip = 0x4d9c94u; recomp_jump(c, 0x4d9c9au); return;
}

void fn_004d9c9a(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 004d9c9a MOVSD.REP */
    c->eip = 0x4d9c9au; recomp_jump(c, 0x4d9c9cu); return;
}

void fn_004d9c9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 004d9c9c MOV ECX,EDX */
    c->eip = 0x4d9c9cu; recomp_jump(c, 0x4d9c9eu); return;
}

void fn_004d9c9e(X86 *RECOMP_CTX c) {
    {   /* 004d9c9e AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9c9eu; recomp_jump(c, 0x4d9ca1u); return;
}

void fn_004d9ca1(X86 *RECOMP_CTX c) {
    rep_movsb(c);  /* 004d9ca1 MOVSB.REP */
    c->eip = 0x4d9ca1u; recomp_jump(c, 0x4d9ca3u); return;
}

void fn_004d9ca3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffff95cu));  /* 004d9ca3 MOV ECX,dword ptr [EBP + -0x6a4] */
    c->eip = 0x4d9ca3u; recomp_jump(c, 0x4d9ca9u); return;
}

void fn_004d9ca9(X86 *RECOMP_CTX c) {
    {   /* 004d9ca9 ADD ECX,0x4 */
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
    c->eip = 0x4d9ca9u; recomp_jump(c, 0x4d9cacu); return;
}

void fn_004d9cac(X86 *RECOMP_CTX c) {
    {   /* 004d9cac CMP EAX,0x10 */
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
    c->eip = 0x4d9cacu; recomp_jump(c, 0x4d9cafu); return;
}

void fn_004d9caf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004d9caf MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d9cafu; recomp_jump(c, 0x4d9cb2u); return;
}

void fn_004d9cb2(X86 *RECOMP_CTX c) {
    {   /* 004d9cb2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d9cb2u; recomp_jump(c, 0x4d9cb3u); return;
}

void fn_004d9cb3(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4d9cb3u; recomp_jump(c, 0x4d9cb8u); return; }  /* 004d9cb3 JAE 0x4d9cb8 */
    c->eip = 0x4d9cb3u; recomp_jump(c, 0x4d9cb5u); return;
}

void fn_004d9cb5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d9cb5 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d9cb5u; recomp_jump(c, 0x4d9cb8u); return;
}

void fn_004d9cb8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 004d9cb8 MOV EDX,dword ptr [EBX] */
    c->eip = 0x4d9cb8u; recomp_jump(c, 0x4d9cbau); return;
}

void fn_004d9cba(X86 *RECOMP_CTX c) {
    {   /* 004d9cba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9cbau; recomp_jump(c, 0x4d9cbbu); return;
}

void fn_004d9cbb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff968u);  /* 004d9cbb LEA ECX,dword ptr [EBP + -0x698] */
    c->eip = 0x4d9cbbu; recomp_jump(c, 0x4d9cc1u); return;
}

void fn_004d9cc1(X86 *RECOMP_CTX c) {
    {   /* 004d9cc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9cc1u; recomp_jump(c, 0x4d9cc2u); return;
}

void fn_004d9cc2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffff964u));  /* 004d9cc2 MOV ECX,dword ptr [EBP + -0x69c] */
    c->eip = 0x4d9cc2u; recomp_jump(c, 0x4d9cc8u); return;
}

void fn_004d9cc8(X86 *RECOMP_CTX c) {
    {   /* 004d9cc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9cc8u; recomp_jump(c, 0x4d9cc9u); return;
}

void fn_004d9cc9(X86 *RECOMP_CTX c) {
    {   /* 004d9cc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9cc9u; recomp_jump(c, 0x4d9ccau); return;
}

void fn_004d9cca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 004d9cca MOV ECX,EBX */
    c->eip = 0x4d9ccau; recomp_jump(c, 0x4d9cccu); return;
}

void fn_004d9ccc(X86 *RECOMP_CTX c) {
    {   /* 004d9ccc CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9ccfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9cccu; recomp_jump(c, 0x4d9ccfu); return;
}

void fn_004d9ccf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9ccf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9ccfu; recomp_jump(c, 0x4d9cd2u); return;
}

void fn_004d9cd2(X86 *RECOMP_CTX c) {
    {   /* 004d9cd2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9cd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9cd2u; recomp_jump(c, 0x4d9cd8u); return;
}

void fn_004d9cd8(X86 *RECOMP_CTX c) {
    {   /* 004d9cd8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d9cd8u; recomp_jump(c, 0x4d9cd9u); return;
}

void fn_004d9cd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d9cd9 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d9cd9u; recomp_jump(c, 0x4d9cdcu); return;
}

void fn_004d9cdc(X86 *RECOMP_CTX c) {
    {   /* 004d9cdc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d9cdcu; recomp_jump(c, 0x4d9cddu); return;
}

void fn_004d9cdd(X86 *RECOMP_CTX c) {
    {   /* 004d9cdd CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9ce2u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d9cddu; recomp_jump(c, 0x4d9ce2u); return;
}

void fn_004d9ce2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9ce2 MOV ESP,EBP */
    c->eip = 0x4d9ce2u; recomp_jump(c, 0x4d9ce4u); return;
}

void fn_004d9ce4(X86 *RECOMP_CTX c) {
    {   /* 004d9ce4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9ce4u; recomp_jump(c, 0x4d9ce5u); return;
}

void fn_004d9ce5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9ce5 RET */
}

void fn_004d9cf0(X86 *RECOMP_CTX c) {
    {   /* 004d9cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9cf0u; recomp_jump(c, 0x4d9cf1u); return;
}

void fn_004d9cf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9cf1 MOV EBP,ESP */
    c->eip = 0x4d9cf1u; recomp_jump(c, 0x4d9cf3u); return;
}

void fn_004d9cf3(X86 *RECOMP_CTX c) {
    {   /* 004d9cf3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9cf3u; recomp_jump(c, 0x4d9cf4u); return;
}

void fn_004d9cf4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 004d9cf4 MOV EBX,ECX */
    c->eip = 0x4d9cf4u; recomp_jump(c, 0x4d9cf6u); return;
}

void fn_004d9cf6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004d9cf6 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4d9cf6u; recomp_jump(c, 0x4d9cfcu); return;
}

void fn_004d9cfc(X86 *RECOMP_CTX c) {
    {   /* 004d9cfc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9cfcu; recomp_jump(c, 0x4d9cfeu); return;
}

void fn_004d9cfe(X86 *RECOMP_CTX c) {
    {   /* 004d9cfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9cfeu; recomp_jump(c, 0x4d9cffu); return;
}

void fn_004d9cff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 004d9cff MOV EDI,EDX */
    c->eip = 0x4d9cffu; recomp_jump(c, 0x4d9d01u); return;
}

void fn_004d9d01(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9d01u; recomp_jump(c, 0x4d9d41u); return; }  /* 004d9d01 JE 0x4d9d41 */
    c->eip = 0x4d9d01u; recomp_jump(c, 0x4d9d03u); return;
}

void fn_004d9d03(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd4u);  /* 004d9d03 MOV EDX,dword ptr [0x892bd4] */
    c->eip = 0x4d9d03u; recomp_jump(c, 0x4d9d09u); return;
}

void fn_004d9d09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d9d09 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d9d09u; recomp_jump(c, 0x4d9d0bu); return;
}

void fn_004d9d0b(X86 *RECOMP_CTX c) {
    {   /* 004d9d0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d0bu; recomp_jump(c, 0x4d9d0cu); return;
}

void fn_004d9d0c(X86 *RECOMP_CTX c) {
    {   /* 004d9d0c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d0cu; recomp_jump(c, 0x4d9d0du); return;
}

void fn_004d9d0d(X86 *RECOMP_CTX c) {
    {   /* 004d9d0d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9d10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9d0du; recomp_jump(c, 0x4d9d10u); return;
}

void fn_004d9d10(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004d9d10 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4d9d10u; recomp_jump(c, 0x4d9d16u); return;
}

void fn_004d9d16(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd0u);  /* 004d9d16 MOV EDX,dword ptr [0x892bd0] */
    c->eip = 0x4d9d16u; recomp_jump(c, 0x4d9d1cu); return;
}

void fn_004d9d1c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004d9d1c MOV ESI,EAX */
    c->eip = 0x4d9d1cu; recomp_jump(c, 0x4d9d1eu); return;
}

void fn_004d9d1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d9d1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d9d1eu; recomp_jump(c, 0x4d9d20u); return;
}

void fn_004d9d20(X86 *RECOMP_CTX c) {
    {   /* 004d9d20 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d20u; recomp_jump(c, 0x4d9d21u); return;
}

void fn_004d9d21(X86 *RECOMP_CTX c) {
    {   /* 004d9d21 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9d24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9d21u; recomp_jump(c, 0x4d9d24u); return;
}

void fn_004d9d24(X86 *RECOMP_CTX c) {
    {   /* 004d9d24 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9d24u; recomp_jump(c, 0x4d9d26u); return;
}

void fn_004d9d26(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d9d26u; recomp_jump(c, 0x4d9d47u); return; }  /* 004d9d26 JNE 0x4d9d47 */
    c->eip = 0x4d9d26u; recomp_jump(c, 0x4d9d28u); return;
}

void fn_004d9d28(X86 *RECOMP_CTX c) {
    {   /* 004d9d28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9d28u; recomp_jump(c, 0x4d9d2au); return;
}

void fn_004d9d2a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4d9d2au; recomp_jump(c, 0x4d9d40u); return; }  /* 004d9d2a JE 0x4d9d40 */
    c->eip = 0x4d9d2au; recomp_jump(c, 0x4d9d2cu); return;
}

void fn_004d9d2c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004d9d2c MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4d9d2cu; recomp_jump(c, 0x4d9d2fu); return;
}

void fn_004d9d2f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004d9d2f MOV EDX,dword ptr [EAX] */
    c->eip = 0x4d9d2fu; recomp_jump(c, 0x4d9d31u); return;
}

void fn_004d9d31(X86 *RECOMP_CTX c) {
    {   /* 004d9d31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d31u; recomp_jump(c, 0x4d9d32u); return;
}

void fn_004d9d32(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004d9d32 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4d9d32u; recomp_jump(c, 0x4d9d35u); return;
}

void fn_004d9d35(X86 *RECOMP_CTX c) {
    {   /* 004d9d35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d35u; recomp_jump(c, 0x4d9d36u); return;
}

void fn_004d9d36(X86 *RECOMP_CTX c) {
    {   /* 004d9d36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d36u; recomp_jump(c, 0x4d9d37u); return;
}

void fn_004d9d37(X86 *RECOMP_CTX c) {
    {   /* 004d9d37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d37u; recomp_jump(c, 0x4d9d38u); return;
}

void fn_004d9d38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004d9d38 MOV ECX,EAX */
    c->eip = 0x4d9d38u; recomp_jump(c, 0x4d9d3au); return;
}

void fn_004d9d3a(X86 *RECOMP_CTX c) {
    {   /* 004d9d3a CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9d40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9d3au; recomp_jump(c, 0x4d9d40u); return;
}

void fn_004d9d40(X86 *RECOMP_CTX c) {
    {   /* 004d9d40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d9d40u; recomp_jump(c, 0x4d9d41u); return;
}

void fn_004d9d41(X86 *RECOMP_CTX c) {
    {   /* 004d9d41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d9d41u; recomp_jump(c, 0x4d9d42u); return;
}

void fn_004d9d42(X86 *RECOMP_CTX c) {
    {   /* 004d9d42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d9d42u; recomp_jump(c, 0x4d9d43u); return;
}

void fn_004d9d43(X86 *RECOMP_CTX c) {
    {   /* 004d9d43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9d43u; recomp_jump(c, 0x4d9d44u); return;
}

void fn_004d9d44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d9d44 RET 0x8 */
}

void fn_004d9d47(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004d9d47 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4d9d47u; recomp_jump(c, 0x4d9d4au); return;
}

void fn_004d9d4a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004d9d4a MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x4d9d4au; recomp_jump(c, 0x4d9d4du); return;
}

void fn_004d9d4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004d9d4d MOV EAX,dword ptr [ESI] */
    c->eip = 0x4d9d4du; recomp_jump(c, 0x4d9d4fu); return;
}

void fn_004d9d4f(X86 *RECOMP_CTX c) {
    {   /* 004d9d4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d4fu; recomp_jump(c, 0x4d9d50u); return;
}

void fn_004d9d50(X86 *RECOMP_CTX c) {
    {   /* 004d9d50 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d50u; recomp_jump(c, 0x4d9d51u); return;
}

void fn_004d9d51(X86 *RECOMP_CTX c) {
    {   /* 004d9d51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d51u; recomp_jump(c, 0x4d9d52u); return;
}

void fn_004d9d52(X86 *RECOMP_CTX c) {
    {   /* 004d9d52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d52u; recomp_jump(c, 0x4d9d53u); return;
}

void fn_004d9d53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004d9d53 MOV ECX,ESI */
    c->eip = 0x4d9d53u; recomp_jump(c, 0x4d9d55u); return;
}

void fn_004d9d55(X86 *RECOMP_CTX c) {
    {   /* 004d9d55 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9d58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9d55u; recomp_jump(c, 0x4d9d58u); return;
}

void fn_004d9d58(X86 *RECOMP_CTX c) {
    {   /* 004d9d58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d9d58u; recomp_jump(c, 0x4d9d59u); return;
}

void fn_004d9d59(X86 *RECOMP_CTX c) {
    {   /* 004d9d59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4d9d59u; recomp_jump(c, 0x4d9d5au); return;
}

void fn_004d9d5a(X86 *RECOMP_CTX c) {
    {   /* 004d9d5a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4d9d5au; recomp_jump(c, 0x4d9d5bu); return;
}

void fn_004d9d5b(X86 *RECOMP_CTX c) {
    {   /* 004d9d5b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9d5bu; recomp_jump(c, 0x4d9d5cu); return;
}

void fn_004d9d5c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d9d5c RET 0x8 */
}

void fn_004d9d60(X86 *RECOMP_CTX c) {
    {   /* 004d9d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d60u; recomp_jump(c, 0x4d9d61u); return;
}

void fn_004d9d61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9d61 MOV EBP,ESP */
    c->eip = 0x4d9d61u; recomp_jump(c, 0x4d9d63u); return;
}

void fn_004d9d63(X86 *RECOMP_CTX c) {
    {   /* 004d9d63 SUB ESP,0x20 */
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
    c->eip = 0x4d9d63u; recomp_jump(c, 0x4d9d66u); return;
}

void fn_004d9d66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986ee0u);  /* 004d9d66 MOV EAX,dword ptr [0x986ee0] */
    c->eip = 0x4d9d66u; recomp_jump(c, 0x4d9d6bu); return;
}

void fn_004d9d6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d9d6b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4d9d6bu; recomp_jump(c, 0x4d9d6eu); return;
}

void fn_004d9d6e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x9a8068u)) & 0xffu);  /* 004d9d6e MOV AL,byte ptr [0x9a8068] */
    c->eip = 0x4d9d6eu; recomp_jump(c, 0x4d9d73u); return;
}

void fn_004d9d73(X86 *RECOMP_CTX c) {
    {   /* 004d9d73 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9d73u; recomp_jump(c, 0x4d9d75u); return;
}

void fn_004d9d75(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d9d75u; recomp_jump(c, 0x4d9db3u); return; }  /* 004d9d75 JNE 0x4d9db3 */
    c->eip = 0x4d9d75u; recomp_jump(c, 0x4d9d77u); return;
}

void fn_004d9d77(X86 *RECOMP_CTX c) {
    {   /* 004d9d77 CALL 0x4322e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9d7cu);
        recomp_call(c, 0x4322e0u);
    }
    c->eip = 0x4d9d77u; recomp_jump(c, 0x4d9d7cu); return;
}

void fn_004d9d7c(X86 *RECOMP_CTX c) {
    {   /* 004d9d7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d7cu; recomp_jump(c, 0x4d9d7du); return;
}

void fn_004d9d7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9d7d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9d7du; recomp_jump(c, 0x4d9d80u); return;
}

void fn_004d9d80(X86 *RECOMP_CTX c) {
    {   /* 004d9d80 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9d86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9d80u; recomp_jump(c, 0x4d9d86u); return;
}

void fn_004d9d86(X86 *RECOMP_CTX c) {
    {   /* 004d9d86 CMP dword ptr [EBP + -0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x4d9d86u; recomp_jump(c, 0x4d9d8au); return;
}

void fn_004d9d8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004d9d8a MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d9d8au; recomp_jump(c, 0x4d9d8du); return;
}

void fn_004d9d8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4d9d8du; recomp_jump(c, 0x4d9d92u); return; }  /* 004d9d8d JAE 0x4d9d92 */
    c->eip = 0x4d9d8du; recomp_jump(c, 0x4d9d8fu); return;
}

void fn_004d9d8f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d9d8f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4d9d8fu; recomp_jump(c, 0x4d9d92u); return;
}

void fn_004d9d92(X86 *RECOMP_CTX c) {
    {   /* 004d9d92 PUSH 0x4f */
        uint32_t v_ = 0x4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d92u; recomp_jump(c, 0x4d9d94u); return;
}

void fn_004d9d94(X86 *RECOMP_CTX c) {
    {   /* 004d9d94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d94u; recomp_jump(c, 0x4d9d95u); return;
}

void fn_004d9d95(X86 *RECOMP_CTX c) {
    {   /* 004d9d95 PUSH 0x9a8068 */
        uint32_t v_ = 0x9a8068u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9d95u; recomp_jump(c, 0x4d9d9au); return;
}

void fn_004d9d9a(X86 *RECOMP_CTX c) {
    {   /* 004d9d9a CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9da0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9d9au; recomp_jump(c, 0x4d9da0u); return;
}

void fn_004d9da0(X86 *RECOMP_CTX c) {
    {   /* 004d9da0 ADD ESP,0xc */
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
    c->eip = 0x4d9da0u; recomp_jump(c, 0x4d9da3u); return;
}

void fn_004d9da3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9da3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9da3u; recomp_jump(c, 0x4d9da6u); return;
}

void fn_004d9da6(X86 *RECOMP_CTX c) {
    wr8(0x9a80b7u, (uint8_t)(0x0u));  /* 004d9da6 MOV byte ptr [0x9a80b7],0x0 */
    c->eip = 0x4d9da6u; recomp_jump(c, 0x4d9dadu); return;
}

void fn_004d9dad(X86 *RECOMP_CTX c) {
    {   /* 004d9dad CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9db3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9dadu; recomp_jump(c, 0x4d9db3u); return;
}

void fn_004d9db3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d9db3 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d9db3u; recomp_jump(c, 0x4d9db6u); return;
}

void fn_004d9db6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9a8068u;  /* 004d9db6 MOV EAX,0x9a8068 */
    c->eip = 0x4d9db6u; recomp_jump(c, 0x4d9dbbu); return;
}

void fn_004d9dbb(X86 *RECOMP_CTX c) {
    {   /* 004d9dbb CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9dc0u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d9dbbu; recomp_jump(c, 0x4d9dc0u); return;
}

void fn_004d9dc0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9dc0 MOV ESP,EBP */
    c->eip = 0x4d9dc0u; recomp_jump(c, 0x4d9dc2u); return;
}

void fn_004d9dc2(X86 *RECOMP_CTX c) {
    {   /* 004d9dc2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9dc2u; recomp_jump(c, 0x4d9dc3u); return;
}

void fn_004d9dc3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9dc3 RET */
}

void fn_004d9dd0(X86 *RECOMP_CTX c) {
    {   /* 004d9dd0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9dd0u; recomp_jump(c, 0x4d9dd2u); return;
}

void fn_004d9dd2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9dd2 RET */
}

void fn_004d9f80(X86 *RECOMP_CTX c) {
    {   /* 004d9f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9f80u; recomp_jump(c, 0x4d9f81u); return;
}

void fn_004d9f81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004d9f81 MOV EBP,ESP */
    c->eip = 0x4d9f81u; recomp_jump(c, 0x4d9f83u); return;
}

void fn_004d9f83(X86 *RECOMP_CTX c) {
    {   /* 004d9f83 SUB ESP,0xe8 */
        uint32_t a_ = c->r[4], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9f83u; recomp_jump(c, 0x4d9f89u); return;
}

void fn_004d9f89(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986ee0u);  /* 004d9f89 MOV EAX,dword ptr [0x986ee0] */
    c->eip = 0x4d9f89u; recomp_jump(c, 0x4d9f8eu); return;
}

void fn_004d9f8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d9f8e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x4d9f8eu; recomp_jump(c, 0x4d9f91u); return;
}

void fn_004d9f91(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x99e348u);  /* 004d9f91 MOV EAX,dword ptr [0x99e348] */
    c->eip = 0x4d9f91u; recomp_jump(c, 0x4d9f96u); return;
}

void fn_004d9f96(X86 *RECOMP_CTX c) {
    {   /* 004d9f96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9f96u; recomp_jump(c, 0x4d9f98u); return;
}

void fn_004d9f98(X86 *RECOMP_CTX c) {
    {   /* 004d9f98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9f98u; recomp_jump(c, 0x4d9f99u); return;
}

void fn_004d9f99(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004d9f99 MOV ESI,ECX */
    c->eip = 0x4d9f99u; recomp_jump(c, 0x4d9f9bu); return;
}

void fn_004d9f9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x0u));  /* 004d9f9b MOV dword ptr [EBP + -0x60],0x0 */
    c->eip = 0x4d9f9bu; recomp_jump(c, 0x4d9fa2u); return;
}

void fn_004d9fa2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d9fa2u; recomp_jump(c, 0x4d9fb6u); return; }  /* 004d9fa2 JNE 0x4d9fb6 */
    c->eip = 0x4d9fa2u; recomp_jump(c, 0x4d9fa4u); return;
}

void fn_004d9fa4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x8aa769u;  /* 004d9fa4 MOV EAX,0x8aa769 */
    c->eip = 0x4d9fa4u; recomp_jump(c, 0x4d9fa9u); return;
}

void fn_004d9fa9(X86 *RECOMP_CTX c) {
    {   /* 004d9fa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4d9fa9u; recomp_jump(c, 0x4d9faau); return;
}

void fn_004d9faa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004d9faa MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4d9faau; recomp_jump(c, 0x4d9fadu); return;
}

void fn_004d9fad(X86 *RECOMP_CTX c) {
    {   /* 004d9fad CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9fb2u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4d9fadu; recomp_jump(c, 0x4d9fb2u); return;
}

void fn_004d9fb2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004d9fb2 MOV ESP,EBP */
    c->eip = 0x4d9fb2u; recomp_jump(c, 0x4d9fb4u); return;
}

void fn_004d9fb4(X86 *RECOMP_CTX c) {
    {   /* 004d9fb4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4d9fb4u; recomp_jump(c, 0x4d9fb5u); return;
}

void fn_004d9fb5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d9fb5 RET */
}

void fn_004d9fb6(X86 *RECOMP_CTX c) {
    {   /* 004d9fb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9fb6u; recomp_jump(c, 0x4d9fb7u); return;
}

void fn_004d9fb7(X86 *RECOMP_CTX c) {
    {   /* 004d9fb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9fb7u; recomp_jump(c, 0x4d9fb8u); return;
}

void fn_004d9fb8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x87f5c0u);  /* 004d9fb8 MOV EDI,dword ptr [0x87f5c0] */
    c->eip = 0x4d9fb8u; recomp_jump(c, 0x4d9fbeu); return;
}

void fn_004d9fbe(X86 *RECOMP_CTX c) {
    {   /* 004d9fbe PUSH 0x8aa76c */
        uint32_t v_ = 0x8aa76cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9fbeu; recomp_jump(c, 0x4d9fc3u); return;
}

void fn_004d9fc3(X86 *RECOMP_CTX c) {
    {   /* 004d9fc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9fc3u; recomp_jump(c, 0x4d9fc4u); return;
}

void fn_004d9fc4(X86 *RECOMP_CTX c) {
    wr8(0x9a80b8u, (uint8_t)(0x0u));  /* 004d9fc4 MOV byte ptr [0x9a80b8],0x0 */
    c->eip = 0x4d9fc4u; recomp_jump(c, 0x4d9fcbu); return;
}

void fn_004d9fcb(X86 *RECOMP_CTX c) {
    {   /* 004d9fcb CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4d9fcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9fcbu; recomp_jump(c, 0x4d9fcdu); return;
}

void fn_004d9fcd(X86 *RECOMP_CTX c) {
    {   /* 004d9fcd ADD ESP,0x8 */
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
    c->eip = 0x4d9fcdu; recomp_jump(c, 0x4d9fd0u); return;
}

void fn_004d9fd0(X86 *RECOMP_CTX c) {
    {   /* 004d9fd0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9fd0u; recomp_jump(c, 0x4d9fd2u); return;
}

void fn_004d9fd2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4d9fd2u; recomp_jump(c, 0x4da03cu); return; }  /* 004d9fd2 JNE 0x4da03c */
    c->eip = 0x4d9fd2u; recomp_jump(c, 0x4d9fd4u); return;
}

void fn_004d9fd4(X86 *RECOMP_CTX c) {
    {   /* 004d9fd4 PUSH 0x8aa77c */
        uint32_t v_ = 0x8aa77cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9fd4u; recomp_jump(c, 0x4d9fd9u); return;
}

void fn_004d9fd9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d9fd9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9fd9u; recomp_jump(c, 0x4d9fdcu); return;
}

void fn_004d9fdc(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc3u), (uint8_t)((uint8_t)c->r[0]));  /* 004d9fdc MOV byte ptr [EBP + -0x3d],AL */
    c->eip = 0x4d9fdcu; recomp_jump(c, 0x4d9fdfu); return;
}

void fn_004d9fdf(X86 *RECOMP_CTX c) {
    {   /* 004d9fdf CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d9fe5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9fdfu; recomp_jump(c, 0x4d9fe5u); return;
}

void fn_004d9fe5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 004d9fe5 MOV ECX,dword ptr [0x987338] */
    c->eip = 0x4d9fe5u; recomp_jump(c, 0x4d9febu); return;
}

void fn_004d9feb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004d9feb MOV EAX,dword ptr [ECX] */
    c->eip = 0x4d9febu; recomp_jump(c, 0x4d9fedu); return;
}

void fn_004d9fed(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc3u);  /* 004d9fed LEA EDX,dword ptr [EBP + -0x3d] */
    c->eip = 0x4d9fedu; recomp_jump(c, 0x4d9ff0u); return;
}

void fn_004d9ff0(X86 *RECOMP_CTX c) {
    {   /* 004d9ff0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9ff0u; recomp_jump(c, 0x4d9ff1u); return;
}

void fn_004d9ff1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004d9ff1 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x4d9ff1u; recomp_jump(c, 0x4d9ff4u); return;
}

void fn_004d9ff4(X86 *RECOMP_CTX c) {
    {   /* 004d9ff4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4d9ff4u; recomp_jump(c, 0x4d9ff5u); return;
}

void fn_004d9ff5(X86 *RECOMP_CTX c) {
    {   /* 004d9ff5 CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d9ff8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4d9ff5u; recomp_jump(c, 0x4d9ff8u); return;
}

void fn_004d9ff8(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 004d9ff8 MOV BL,byte ptr [EAX] */
    c->eip = 0x4d9ff8u; recomp_jump(c, 0x4d9ffau); return;
}

void fn_004d9ffa(X86 *RECOMP_CTX c) {
    {   /* 004d9ffa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9ffau; recomp_jump(c, 0x4d9ffcu); return;
}

void fn_004d9ffc(X86 *RECOMP_CTX c) {
    {   /* 004d9ffc TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d9ffcu; recomp_jump(c, 0x4d9ffeu); return;
}

void fn_004d9ffe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004d9ffe SETNE CL */
    c->eip = 0x4d9ffeu; recomp_jump(c, 0x4da001u); return;
}

void fn_004da001(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004da001 MOV ESI,ECX */
    c->eip = 0x4da001u; recomp_jump(c, 0x4da003u); return;
}

void fn_004da003(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004da003 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da003u; recomp_jump(c, 0x4da006u); return;
}

void fn_004da006(X86 *RECOMP_CTX c) {
    {   /* 004da006 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da00cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da006u; recomp_jump(c, 0x4da00cu); return;
}

void fn_004da00c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da00c MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da00cu; recomp_jump(c, 0x4da012u); return;
}

void fn_004da012(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x892bd0u);  /* 004da012 MOV EAX,dword ptr [0x892bd0] */
    c->eip = 0x4da012u; recomp_jump(c, 0x4da017u); return;
}

void fn_004da017(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004da017 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4da017u; recomp_jump(c, 0x4da019u); return;
}

void fn_004da019(X86 *RECOMP_CTX c) {
    {   /* 004da019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da019u; recomp_jump(c, 0x4da01au); return;
}

void fn_004da01a(X86 *RECOMP_CTX c) {
    {   /* 004da01a CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da01du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da01au; recomp_jump(c, 0x4da01du); return;
}

void fn_004da01d(X86 *RECOMP_CTX c) {
    {   /* 004da01d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da01du; recomp_jump(c, 0x4da01fu); return;
}

void fn_004da01f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da01fu; recomp_jump(c, 0x4da023u); return; }  /* 004da01f JE 0x4da023 */
    c->eip = 0x4da01fu; recomp_jump(c, 0x4da021u); return;
}

void fn_004da021(X86 *RECOMP_CTX c) {
    {   /* 004da021 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da021u; recomp_jump(c, 0x4da023u); return;
}

void fn_004da023(X86 *RECOMP_CTX c) {
    {   /* 004da023 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da023u; recomp_jump(c, 0x4da024u); return;
}

void fn_004da024(X86 *RECOMP_CTX c) {
    {   /* 004da024 PUSH 0x8aa78c */
        uint32_t v_ = 0x8aa78cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da024u; recomp_jump(c, 0x4da029u); return;
}

void fn_004da029(X86 *RECOMP_CTX c) {
    {   /* 004da029 PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da029u; recomp_jump(c, 0x4da02eu); return;
}

void fn_004da02e(X86 *RECOMP_CTX c) {
    {   /* 004da02e CALL dword ptr [0x87f59c] */
        uint32_t t_ = rd32(0x87f59cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da034u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da02eu; recomp_jump(c, 0x4da034u); return;
}

void fn_004da034(X86 *RECOMP_CTX c) {
    {   /* 004da034 ADD ESP,0xc */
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
    c->eip = 0x4da034u; recomp_jump(c, 0x4da037u); return;
}

void fn_004da037(X86 *RECOMP_CTX c) {
    c->eip = 0x4da037u; recomp_jump(c, 0x4da481u); return;  /* 004da037 JMP 0x4da481 */
}

void fn_004da03c(X86 *RECOMP_CTX c) {
    {   /* 004da03c PUSH 0x8aa790 */
        uint32_t v_ = 0x8aa790u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da03cu; recomp_jump(c, 0x4da041u); return;
}

void fn_004da041(X86 *RECOMP_CTX c) {
    {   /* 004da041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da041u; recomp_jump(c, 0x4da042u); return;
}

void fn_004da042(X86 *RECOMP_CTX c) {
    {   /* 004da042 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4da044u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da042u; recomp_jump(c, 0x4da044u); return;
}

void fn_004da044(X86 *RECOMP_CTX c) {
    {   /* 004da044 ADD ESP,0x8 */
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
    c->eip = 0x4da044u; recomp_jump(c, 0x4da047u); return;
}

void fn_004da047(X86 *RECOMP_CTX c) {
    {   /* 004da047 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da047u; recomp_jump(c, 0x4da049u); return;
}

void fn_004da049(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da049u; recomp_jump(c, 0x4da08eu); return; }  /* 004da049 JNE 0x4da08e */
    c->eip = 0x4da049u; recomp_jump(c, 0x4da04bu); return;
}

void fn_004da04b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4d98u);  /* 004da04b MOV ECX,dword ptr [0x9a4d98] */
    c->eip = 0x4da04bu; recomp_jump(c, 0x4da051u); return;
}

void fn_004da051(X86 *RECOMP_CTX c) {
    {   /* 004da051 CALL 0x44b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4da056u);
        recomp_call(c, 0x44b920u);
    }
    c->eip = 0x4da051u; recomp_jump(c, 0x4da056u); return;
}

void fn_004da056(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da056 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da056u; recomp_jump(c, 0x4da05cu); return;
}

void fn_004da05c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004da05c MOV EDX,dword ptr [ECX] */
    c->eip = 0x4da05cu; recomp_jump(c, 0x4da05eu); return;
}

void fn_004da05e(X86 *RECOMP_CTX c) {
    {   /* 004da05e NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da05eu; recomp_jump(c, 0x4da060u); return;
}

void fn_004da060(X86 *RECOMP_CTX c) {
    {   /* 004da060 SBB EAX,EAX */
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
    c->eip = 0x4da060u; recomp_jump(c, 0x4da062u); return;
}

void fn_004da062(X86 *RECOMP_CTX c) {
    {   /* 004da062 NEG EAX */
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
    c->eip = 0x4da062u; recomp_jump(c, 0x4da064u); return;
}

void fn_004da064(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004da064 MOV ESI,EAX */
    c->eip = 0x4da064u; recomp_jump(c, 0x4da066u); return;
}

void fn_004da066(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x892bd4u);  /* 004da066 MOV EAX,dword ptr [0x892bd4] */
    c->eip = 0x4da066u; recomp_jump(c, 0x4da06bu); return;
}

void fn_004da06b(X86 *RECOMP_CTX c) {
    {   /* 004da06b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da06bu; recomp_jump(c, 0x4da06cu); return;
}

void fn_004da06c(X86 *RECOMP_CTX c) {
    {   /* 004da06c CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da06fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da06cu; recomp_jump(c, 0x4da06fu); return;
}

void fn_004da06f(X86 *RECOMP_CTX c) {
    {   /* 004da06f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da06fu; recomp_jump(c, 0x4da071u); return;
}

void fn_004da071(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da071u; recomp_jump(c, 0x4da075u); return; }  /* 004da071 JE 0x4da075 */
    c->eip = 0x4da071u; recomp_jump(c, 0x4da073u); return;
}

void fn_004da073(X86 *RECOMP_CTX c) {
    {   /* 004da073 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da073u; recomp_jump(c, 0x4da075u); return;
}

void fn_004da075(X86 *RECOMP_CTX c) {
    {   /* 004da075 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da075u; recomp_jump(c, 0x4da076u); return;
}

void fn_004da076(X86 *RECOMP_CTX c) {
    {   /* 004da076 PUSH 0x8aa7a0 */
        uint32_t v_ = 0x8aa7a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da076u; recomp_jump(c, 0x4da07bu); return;
}

void fn_004da07b(X86 *RECOMP_CTX c) {
    {   /* 004da07b PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da07bu; recomp_jump(c, 0x4da080u); return;
}

void fn_004da080(X86 *RECOMP_CTX c) {
    {   /* 004da080 CALL dword ptr [0x87f59c] */
        uint32_t t_ = rd32(0x87f59cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da086u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da080u; recomp_jump(c, 0x4da086u); return;
}

void fn_004da086(X86 *RECOMP_CTX c) {
    {   /* 004da086 ADD ESP,0xc */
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
    c->eip = 0x4da086u; recomp_jump(c, 0x4da089u); return;
}

void fn_004da089(X86 *RECOMP_CTX c) {
    c->eip = 0x4da089u; recomp_jump(c, 0x4da481u); return;  /* 004da089 JMP 0x4da481 */
}

void fn_004da08e(X86 *RECOMP_CTX c) {
    {   /* 004da08e PUSH 0x8aa7a4 */
        uint32_t v_ = 0x8aa7a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da08eu; recomp_jump(c, 0x4da093u); return;
}

void fn_004da093(X86 *RECOMP_CTX c) {
    {   /* 004da093 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da093u; recomp_jump(c, 0x4da094u); return;
}

void fn_004da094(X86 *RECOMP_CTX c) {
    {   /* 004da094 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4da096u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da094u; recomp_jump(c, 0x4da096u); return;
}

void fn_004da096(X86 *RECOMP_CTX c) {
    {   /* 004da096 ADD ESP,0x8 */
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
    c->eip = 0x4da096u; recomp_jump(c, 0x4da099u); return;
}

void fn_004da099(X86 *RECOMP_CTX c) {
    {   /* 004da099 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da099u; recomp_jump(c, 0x4da09bu); return;
}

void fn_004da09b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da09bu; recomp_jump(c, 0x4da0d2u); return; }  /* 004da09b JNE 0x4da0d2 */
    c->eip = 0x4da09bu; recomp_jump(c, 0x4da09du); return;
}

void fn_004da09d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da09d MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da09du; recomp_jump(c, 0x4da0a3u); return;
}

void fn_004da0a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004da0a3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4da0a3u; recomp_jump(c, 0x4da0a5u); return;
}

void fn_004da0a5(X86 *RECOMP_CTX c) {
    {   /* 004da0a5 CALL dword ptr [EDX + 0xec] */
        uint32_t t_ = rd32((c->r[2] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da0abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da0a5u; recomp_jump(c, 0x4da0abu); return;
}

void fn_004da0ab(X86 *RECOMP_CTX c) {
    {   /* 004da0ab CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x4da0abu; recomp_jump(c, 0x4da0afu); return;
}

void fn_004da0af(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4da0afu; recomp_jump(c, 0x4da0b6u); return; }  /* 004da0af JB 0x4da0b6 */
    c->eip = 0x4da0afu; recomp_jump(c, 0x4da0b1u); return;
}

void fn_004da0b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004da0b1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4da0b1u; recomp_jump(c, 0x4da0b4u); return;
}

void fn_004da0b4(X86 *RECOMP_CTX c) {
    c->eip = 0x4da0b4u; recomp_jump(c, 0x4da0b9u); return;  /* 004da0b4 JMP 0x4da0b9 */
}

void fn_004da0b6(X86 *RECOMP_CTX c) {
    {   /* 004da0b6 ADD EAX,0x4 */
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
    c->eip = 0x4da0b6u; recomp_jump(c, 0x4da0b9u); return;
}

void fn_004da0b9(X86 *RECOMP_CTX c) {
    {   /* 004da0b9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da0b9u; recomp_jump(c, 0x4da0beu); return;
}

void fn_004da0be(X86 *RECOMP_CTX c) {
    {   /* 004da0be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da0beu; recomp_jump(c, 0x4da0bfu); return;
}

void fn_004da0bf(X86 *RECOMP_CTX c) {
    {   /* 004da0bf PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da0bfu; recomp_jump(c, 0x4da0c4u); return;
}

void fn_004da0c4(X86 *RECOMP_CTX c) {
    {   /* 004da0c4 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da0cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da0c4u; recomp_jump(c, 0x4da0cau); return;
}

void fn_004da0ca(X86 *RECOMP_CTX c) {
    {   /* 004da0ca ADD ESP,0xc */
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
    c->eip = 0x4da0cau; recomp_jump(c, 0x4da0cdu); return;
}

void fn_004da0cd(X86 *RECOMP_CTX c) {
    c->eip = 0x4da0cdu; recomp_jump(c, 0x4da481u); return;  /* 004da0cd JMP 0x4da481 */
}

void fn_004da0d2(X86 *RECOMP_CTX c) {
    {   /* 004da0d2 PUSH 0x8aa7ac */
        uint32_t v_ = 0x8aa7acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da0d2u; recomp_jump(c, 0x4da0d7u); return;
}

void fn_004da0d7(X86 *RECOMP_CTX c) {
    {   /* 004da0d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da0d7u; recomp_jump(c, 0x4da0d8u); return;
}

void fn_004da0d8(X86 *RECOMP_CTX c) {
    {   /* 004da0d8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4da0dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da0d8u; recomp_jump(c, 0x4da0dau); return;
}

void fn_004da0da(X86 *RECOMP_CTX c) {
    {   /* 004da0da ADD ESP,0x8 */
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
    c->eip = 0x4da0dau; recomp_jump(c, 0x4da0ddu); return;
}

void fn_004da0dd(X86 *RECOMP_CTX c) {
    {   /* 004da0dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da0ddu; recomp_jump(c, 0x4da0dfu); return;
}

void fn_004da0df(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da0dfu; recomp_jump(c, 0x4da1ceu); return; }  /* 004da0df JNE 0x4da1ce */
    c->eip = 0x4da0dfu; recomp_jump(c, 0x4da0e5u); return;
}

void fn_004da0e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da0e5 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da0e5u; recomp_jump(c, 0x4da0ebu); return;
}

void fn_004da0eb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd4u);  /* 004da0eb MOV EDX,dword ptr [0x892bd4] */
    c->eip = 0x4da0ebu; recomp_jump(c, 0x4da0f1u); return;
}

void fn_004da0f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004da0f1 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4da0f1u; recomp_jump(c, 0x4da0f3u); return;
}

void fn_004da0f3(X86 *RECOMP_CTX c) {
    {   /* 004da0f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da0f3u; recomp_jump(c, 0x4da0f4u); return;
}

void fn_004da0f4(X86 *RECOMP_CTX c) {
    {   /* 004da0f4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da0f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da0f4u; recomp_jump(c, 0x4da0f7u); return;
}

void fn_004da0f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da0f7 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da0f7u; recomp_jump(c, 0x4da0fdu); return;
}

void fn_004da0fd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd0u);  /* 004da0fd MOV EDX,dword ptr [0x892bd0] */
    c->eip = 0x4da0fdu; recomp_jump(c, 0x4da103u); return;
}

void fn_004da103(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004da103 MOV ESI,EAX */
    c->eip = 0x4da103u; recomp_jump(c, 0x4da105u); return;
}

void fn_004da105(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004da105 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4da105u; recomp_jump(c, 0x4da107u); return;
}

void fn_004da107(X86 *RECOMP_CTX c) {
    {   /* 004da107 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da107u; recomp_jump(c, 0x4da108u); return;
}

void fn_004da108(X86 *RECOMP_CTX c) {
    {   /* 004da108 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da10bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da108u; recomp_jump(c, 0x4da10bu); return;
}

void fn_004da10b(X86 *RECOMP_CTX c) {
    {   /* 004da10b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da10bu; recomp_jump(c, 0x4da10du); return;
}

void fn_004da10d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x87f614u);  /* 004da10d MOV EBX,dword ptr [0x87f614] */
    c->eip = 0x4da10du; recomp_jump(c, 0x4da113u); return;
}

void fn_004da113(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004da113 MOV EDI,EAX */
    c->eip = 0x4da113u; recomp_jump(c, 0x4da115u); return;
}

void fn_004da115(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da115u; recomp_jump(c, 0x4da149u); return; }  /* 004da115 JE 0x4da149 */
    c->eip = 0x4da115u; recomp_jump(c, 0x4da117u); return;
}

void fn_004da117(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004da117 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4da117u; recomp_jump(c, 0x4da119u); return;
}

void fn_004da119(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da119 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da119u; recomp_jump(c, 0x4da11cu); return;
}

void fn_004da11c(X86 *RECOMP_CTX c) {
    {   /* 004da11c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da11cu; recomp_jump(c, 0x4da11du); return;
}

void fn_004da11d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004da11d MOV ECX,ESI */
    c->eip = 0x4da11du; recomp_jump(c, 0x4da11fu); return;
}

void fn_004da11f(X86 *RECOMP_CTX c) {
    {   /* 004da11f CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da122u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da11fu; recomp_jump(c, 0x4da122u); return;
}

void fn_004da122(X86 *RECOMP_CTX c) {
    {   /* 004da122 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x4da122u; recomp_jump(c, 0x4da126u); return;
}

void fn_004da126(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4da126u; recomp_jump(c, 0x4da12du); return; }  /* 004da126 JB 0x4da12d */
    c->eip = 0x4da126u; recomp_jump(c, 0x4da128u); return;
}

void fn_004da128(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004da128 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4da128u; recomp_jump(c, 0x4da12bu); return;
}

void fn_004da12b(X86 *RECOMP_CTX c) {
    c->eip = 0x4da12bu; recomp_jump(c, 0x4da130u); return;  /* 004da12b JMP 0x4da130 */
}

void fn_004da12d(X86 *RECOMP_CTX c) {
    {   /* 004da12d ADD EAX,0x4 */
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
    c->eip = 0x4da12du; recomp_jump(c, 0x4da130u); return;
}

void fn_004da130(X86 *RECOMP_CTX c) {
    {   /* 004da130 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da130u; recomp_jump(c, 0x4da135u); return;
}

void fn_004da135(X86 *RECOMP_CTX c) {
    {   /* 004da135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da135u; recomp_jump(c, 0x4da136u); return;
}

void fn_004da136(X86 *RECOMP_CTX c) {
    {   /* 004da136 PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da136u; recomp_jump(c, 0x4da13bu); return;
}

void fn_004da13b(X86 *RECOMP_CTX c) {
    {   /* 004da13b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4da13du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da13bu; recomp_jump(c, 0x4da13du); return;
}

void fn_004da13d(X86 *RECOMP_CTX c) {
    {   /* 004da13d ADD ESP,0xc */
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
    c->eip = 0x4da13du; recomp_jump(c, 0x4da140u); return;
}

void fn_004da140(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da140 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da140u; recomp_jump(c, 0x4da143u); return;
}

void fn_004da143(X86 *RECOMP_CTX c) {
    {   /* 004da143 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da149u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da143u; recomp_jump(c, 0x4da149u); return;
}

void fn_004da149(X86 *RECOMP_CTX c) {
    {   /* 004da149 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da149u; recomp_jump(c, 0x4da14bu); return;
}

void fn_004da14b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da14bu; recomp_jump(c, 0x4da481u); return; }  /* 004da14b JE 0x4da481 */
    c->eip = 0x4da14bu; recomp_jump(c, 0x4da151u); return;
}

void fn_004da151(X86 *RECOMP_CTX c) {
    {   /* 004da151 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da151u; recomp_jump(c, 0x4da153u); return;
}

void fn_004da153(X86 *RECOMP_CTX c) {
    {   /* 004da153 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da153u; recomp_jump(c, 0x4da155u); return;
}

void fn_004da155(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 004da155 LEA ECX,dword ptr [EBP + -0xe8] */
    c->eip = 0x4da155u; recomp_jump(c, 0x4da15bu); return;
}

void fn_004da15b(X86 *RECOMP_CTX c) {
    {   /* 004da15b CALL dword ptr [0x87f334] */
        uint32_t t_ = rd32(0x87f334u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da161u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da15bu; recomp_jump(c, 0x4da161u); return;
}

void fn_004da161(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 004da161 MOV EDX,dword ptr [EDI] */
    c->eip = 0x4da161u; recomp_jump(c, 0x4da163u); return;
}

void fn_004da163(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004da163 LEA EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da163u; recomp_jump(c, 0x4da166u); return;
}

void fn_004da166(X86 *RECOMP_CTX c) {
    {   /* 004da166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da166u; recomp_jump(c, 0x4da167u); return;
}

void fn_004da167(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004da167 MOV ECX,EDI */
    c->eip = 0x4da167u; recomp_jump(c, 0x4da169u); return;
}

void fn_004da169(X86 *RECOMP_CTX c) {
    {   /* 004da169 CALL dword ptr [EDX + 0xd8] */
        uint32_t t_ = rd32((c->r[2] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da16fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da169u; recomp_jump(c, 0x4da16fu); return;
}

void fn_004da16f(X86 *RECOMP_CTX c) {
    {   /* 004da16f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da16fu; recomp_jump(c, 0x4da170u); return;
}

void fn_004da170(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 004da170 LEA ECX,dword ptr [EBP + -0xe0] */
    c->eip = 0x4da170u; recomp_jump(c, 0x4da176u); return;
}

void fn_004da176(X86 *RECOMP_CTX c) {
    {   /* 004da176 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da176u; recomp_jump(c, 0x4da177u); return;
}

void fn_004da177(X86 *RECOMP_CTX c) {
    {   /* 004da177 CALL 0x402530 */
        c->r[4] -= 4; wr32(c->r[4], 0x4da17cu);
        recomp_call(c, 0x402530u);
    }
    c->eip = 0x4da177u; recomp_jump(c, 0x4da17cu); return;
}

void fn_004da17c(X86 *RECOMP_CTX c) {
    {   /* 004da17c ADD ESP,0x8 */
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
    c->eip = 0x4da17cu; recomp_jump(c, 0x4da17fu); return;
}

void fn_004da17f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da17f LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da17fu; recomp_jump(c, 0x4da182u); return;
}

void fn_004da182(X86 *RECOMP_CTX c) {
    {   /* 004da182 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da188u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da182u; recomp_jump(c, 0x4da188u); return;
}

void fn_004da188(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004da188 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da188u; recomp_jump(c, 0x4da18bu); return;
}

void fn_004da18b(X86 *RECOMP_CTX c) {
    {   /* 004da18b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da18bu; recomp_jump(c, 0x4da18cu); return;
}

void fn_004da18c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 004da18c LEA ECX,dword ptr [EBP + -0xe8] */
    c->eip = 0x4da18cu; recomp_jump(c, 0x4da192u); return;
}

void fn_004da192(X86 *RECOMP_CTX c) {
    {   /* 004da192 CALL dword ptr [0x87f330] */
        uint32_t t_ = rd32(0x87f330u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da198u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da192u; recomp_jump(c, 0x4da198u); return;
}

void fn_004da198(X86 *RECOMP_CTX c) {
    {   /* 004da198 CMP dword ptr [EBP + -0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x4da198u; recomp_jump(c, 0x4da19cu); return;
}

void fn_004da19c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004da19c MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4da19cu; recomp_jump(c, 0x4da19fu); return;
}

void fn_004da19f(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4da19fu; recomp_jump(c, 0x4da1a4u); return; }  /* 004da19f JAE 0x4da1a4 */
    c->eip = 0x4da19fu; recomp_jump(c, 0x4da1a1u); return;
}

void fn_004da1a1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004da1a1 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4da1a1u; recomp_jump(c, 0x4da1a4u); return;
}

void fn_004da1a4(X86 *RECOMP_CTX c) {
    {   /* 004da1a4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da1a4u; recomp_jump(c, 0x4da1a9u); return;
}

void fn_004da1a9(X86 *RECOMP_CTX c) {
    {   /* 004da1a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da1a9u; recomp_jump(c, 0x4da1aau); return;
}

void fn_004da1aa(X86 *RECOMP_CTX c) {
    {   /* 004da1aa PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da1aau; recomp_jump(c, 0x4da1afu); return;
}

void fn_004da1af(X86 *RECOMP_CTX c) {
    {   /* 004da1af CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4da1b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da1afu; recomp_jump(c, 0x4da1b1u); return;
}

void fn_004da1b1(X86 *RECOMP_CTX c) {
    {   /* 004da1b1 ADD ESP,0xc */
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
    c->eip = 0x4da1b1u; recomp_jump(c, 0x4da1b4u); return;
}

void fn_004da1b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004da1b4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da1b4u; recomp_jump(c, 0x4da1b7u); return;
}

void fn_004da1b7(X86 *RECOMP_CTX c) {
    {   /* 004da1b7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da1bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da1b7u; recomp_jump(c, 0x4da1bdu); return;
}

void fn_004da1bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 004da1bd LEA ECX,dword ptr [EBP + -0xe8] */
    c->eip = 0x4da1bdu; recomp_jump(c, 0x4da1c3u); return;
}

void fn_004da1c3(X86 *RECOMP_CTX c) {
    {   /* 004da1c3 CALL dword ptr [0x87f32c] */
        uint32_t t_ = rd32(0x87f32cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da1c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da1c3u; recomp_jump(c, 0x4da1c9u); return;
}

void fn_004da1c9(X86 *RECOMP_CTX c) {
    c->eip = 0x4da1c9u; recomp_jump(c, 0x4da481u); return;  /* 004da1c9 JMP 0x4da481 */
}

void fn_004da1ce(X86 *RECOMP_CTX c) {
    {   /* 004da1ce PUSH 0x8aa7b4 */
        uint32_t v_ = 0x8aa7b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da1ceu; recomp_jump(c, 0x4da1d3u); return;
}

void fn_004da1d3(X86 *RECOMP_CTX c) {
    {   /* 004da1d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da1d3u; recomp_jump(c, 0x4da1d4u); return;
}

void fn_004da1d4(X86 *RECOMP_CTX c) {
    {   /* 004da1d4 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4da1d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da1d4u; recomp_jump(c, 0x4da1d6u); return;
}

void fn_004da1d6(X86 *RECOMP_CTX c) {
    {   /* 004da1d6 ADD ESP,0x8 */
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
    c->eip = 0x4da1d6u; recomp_jump(c, 0x4da1d9u); return;
}

void fn_004da1d9(X86 *RECOMP_CTX c) {
    {   /* 004da1d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da1d9u; recomp_jump(c, 0x4da1dbu); return;
}

void fn_004da1db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da1dbu; recomp_jump(c, 0x4da270u); return; }  /* 004da1db JNE 0x4da270 */
    c->eip = 0x4da1dbu; recomp_jump(c, 0x4da1e1u); return;
}

void fn_004da1e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da1e1 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da1e1u; recomp_jump(c, 0x4da1e7u); return;
}

void fn_004da1e7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd0u);  /* 004da1e7 MOV EDX,dword ptr [0x892bd0] */
    c->eip = 0x4da1e7u; recomp_jump(c, 0x4da1edu); return;
}

void fn_004da1ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004da1ed MOV EAX,dword ptr [ECX] */
    c->eip = 0x4da1edu; recomp_jump(c, 0x4da1efu); return;
}

void fn_004da1ef(X86 *RECOMP_CTX c) {
    {   /* 004da1ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da1efu; recomp_jump(c, 0x4da1f0u); return;
}

void fn_004da1f0(X86 *RECOMP_CTX c) {
    {   /* 004da1f0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da1f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da1f0u; recomp_jump(c, 0x4da1f3u); return;
}

void fn_004da1f3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da1f3 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da1f3u; recomp_jump(c, 0x4da1f9u); return;
}

void fn_004da1f9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd4u);  /* 004da1f9 MOV EDX,dword ptr [0x892bd4] */
    c->eip = 0x4da1f9u; recomp_jump(c, 0x4da1ffu); return;
}

void fn_004da1ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004da1ff MOV EAX,dword ptr [ECX] */
    c->eip = 0x4da1ffu; recomp_jump(c, 0x4da201u); return;
}

void fn_004da201(X86 *RECOMP_CTX c) {
    {   /* 004da201 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da201u; recomp_jump(c, 0x4da202u); return;
}

void fn_004da202(X86 *RECOMP_CTX c) {
    {   /* 004da202 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da205u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da202u; recomp_jump(c, 0x4da205u); return;
}

void fn_004da205(X86 *RECOMP_CTX c) {
    {   /* 004da205 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da205u; recomp_jump(c, 0x4da207u); return;
}

void fn_004da207(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da207u; recomp_jump(c, 0x4da244u); return; }  /* 004da207 JE 0x4da244 */
    c->eip = 0x4da207u; recomp_jump(c, 0x4da209u); return;
}

void fn_004da209(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004da209 MOV EDX,dword ptr [EAX] */
    c->eip = 0x4da209u; recomp_jump(c, 0x4da20bu); return;
}

void fn_004da20b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da20b LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da20bu; recomp_jump(c, 0x4da20eu); return;
}

void fn_004da20e(X86 *RECOMP_CTX c) {
    {   /* 004da20e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da20eu; recomp_jump(c, 0x4da20fu); return;
}

void fn_004da20f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004da20f MOV ECX,EAX */
    c->eip = 0x4da20fu; recomp_jump(c, 0x4da211u); return;
}

void fn_004da211(X86 *RECOMP_CTX c) {
    {   /* 004da211 CALL dword ptr [EDX + 0x78] */
        uint32_t t_ = rd32((c->r[2] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da214u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da211u; recomp_jump(c, 0x4da214u); return;
}

void fn_004da214(X86 *RECOMP_CTX c) {
    {   /* 004da214 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x4da214u; recomp_jump(c, 0x4da218u); return;
}

void fn_004da218(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4da218u; recomp_jump(c, 0x4da21fu); return; }  /* 004da218 JB 0x4da21f */
    c->eip = 0x4da218u; recomp_jump(c, 0x4da21au); return;
}

void fn_004da21a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004da21a MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4da21au; recomp_jump(c, 0x4da21du); return;
}

void fn_004da21d(X86 *RECOMP_CTX c) {
    c->eip = 0x4da21du; recomp_jump(c, 0x4da222u); return;  /* 004da21d JMP 0x4da222 */
}

void fn_004da21f(X86 *RECOMP_CTX c) {
    {   /* 004da21f ADD EAX,0x4 */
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
    c->eip = 0x4da21fu; recomp_jump(c, 0x4da222u); return;
}

void fn_004da222(X86 *RECOMP_CTX c) {
    {   /* 004da222 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da222u; recomp_jump(c, 0x4da227u); return;
}

void fn_004da227(X86 *RECOMP_CTX c) {
    {   /* 004da227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da227u; recomp_jump(c, 0x4da228u); return;
}

void fn_004da228(X86 *RECOMP_CTX c) {
    {   /* 004da228 PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da228u; recomp_jump(c, 0x4da22du); return;
}

void fn_004da22d(X86 *RECOMP_CTX c) {
    {   /* 004da22d CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da233u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da22du; recomp_jump(c, 0x4da233u); return;
}

void fn_004da233(X86 *RECOMP_CTX c) {
    {   /* 004da233 ADD ESP,0xc */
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
    c->eip = 0x4da233u; recomp_jump(c, 0x4da236u); return;
}

void fn_004da236(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da236 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da236u; recomp_jump(c, 0x4da239u); return;
}

void fn_004da239(X86 *RECOMP_CTX c) {
    {   /* 004da239 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da23fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da239u; recomp_jump(c, 0x4da23fu); return;
}

void fn_004da23f(X86 *RECOMP_CTX c) {
    c->eip = 0x4da23fu; recomp_jump(c, 0x4da481u); return;  /* 004da23f JMP 0x4da481 */
}

void fn_004da244(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a4d98u);  /* 004da244 MOV EAX,dword ptr [0x9a4d98] */
    c->eip = 0x4da244u; recomp_jump(c, 0x4da249u); return;
}

void fn_004da249(X86 *RECOMP_CTX c) {
    {   /* 004da249 CMP dword ptr [EAX + 0x34],0x10 */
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
    c->eip = 0x4da249u; recomp_jump(c, 0x4da24du); return;
}

void fn_004da24d(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4da24du; recomp_jump(c, 0x4da254u); return; }  /* 004da24d JB 0x4da254 */
    c->eip = 0x4da24du; recomp_jump(c, 0x4da24fu); return;
}

void fn_004da24f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 004da24f MOV EAX,dword ptr [EAX + 0x20] */
    c->eip = 0x4da24fu; recomp_jump(c, 0x4da252u); return;
}

void fn_004da252(X86 *RECOMP_CTX c) {
    c->eip = 0x4da252u; recomp_jump(c, 0x4da257u); return;  /* 004da252 JMP 0x4da257 */
}

void fn_004da254(X86 *RECOMP_CTX c) {
    {   /* 004da254 ADD EAX,0x20 */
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
    c->eip = 0x4da254u; recomp_jump(c, 0x4da257u); return;
}

void fn_004da257(X86 *RECOMP_CTX c) {
    {   /* 004da257 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da257u; recomp_jump(c, 0x4da25cu); return;
}

void fn_004da25c(X86 *RECOMP_CTX c) {
    {   /* 004da25c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da25cu; recomp_jump(c, 0x4da25du); return;
}

void fn_004da25d(X86 *RECOMP_CTX c) {
    {   /* 004da25d PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da25du; recomp_jump(c, 0x4da262u); return;
}

void fn_004da262(X86 *RECOMP_CTX c) {
    {   /* 004da262 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da268u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da262u; recomp_jump(c, 0x4da268u); return;
}

void fn_004da268(X86 *RECOMP_CTX c) {
    {   /* 004da268 ADD ESP,0xc */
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
    c->eip = 0x4da268u; recomp_jump(c, 0x4da26bu); return;
}

void fn_004da26b(X86 *RECOMP_CTX c) {
    c->eip = 0x4da26bu; recomp_jump(c, 0x4da481u); return;  /* 004da26b JMP 0x4da481 */
}

void fn_004da270(X86 *RECOMP_CTX c) {
    {   /* 004da270 PUSH 0x8aa7c0 */
        uint32_t v_ = 0x8aa7c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da270u; recomp_jump(c, 0x4da275u); return;
}

void fn_004da275(X86 *RECOMP_CTX c) {
    {   /* 004da275 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da275u; recomp_jump(c, 0x4da276u); return;
}

void fn_004da276(X86 *RECOMP_CTX c) {
    {   /* 004da276 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4da278u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da276u; recomp_jump(c, 0x4da278u); return;
}

void fn_004da278(X86 *RECOMP_CTX c) {
    {   /* 004da278 ADD ESP,0x8 */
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
    c->eip = 0x4da278u; recomp_jump(c, 0x4da27bu); return;
}

void fn_004da27b(X86 *RECOMP_CTX c) {
    {   /* 004da27b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da27bu; recomp_jump(c, 0x4da27du); return;
}

void fn_004da27d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da27du; recomp_jump(c, 0x4da313u); return; }  /* 004da27d JNE 0x4da313 */
    c->eip = 0x4da27du; recomp_jump(c, 0x4da283u); return;
}

void fn_004da283(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa08f60u);  /* 004da283 MOV ECX,dword ptr [0xa08f60] */
    c->eip = 0x4da283u; recomp_jump(c, 0x4da289u); return;
}

void fn_004da289(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004da289 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4da289u; recomp_jump(c, 0x4da28bu); return;
}

void fn_004da28b(X86 *RECOMP_CTX c) {
    {   /* 004da28b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da28eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da28bu; recomp_jump(c, 0x4da28eu); return;
}

void fn_004da28e(X86 *RECOMP_CTX c) {
    {   /* 004da28e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da28eu; recomp_jump(c, 0x4da290u); return;
}

void fn_004da290(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da290u; recomp_jump(c, 0x4da2fau); return; }  /* 004da290 JNE 0x4da2fa */
    c->eip = 0x4da290u; recomp_jump(c, 0x4da292u); return;
}

void fn_004da292(X86 *RECOMP_CTX c) {
    {   /* 004da292 PUSH 0x8aa7c8 */
        uint32_t v_ = 0x8aa7c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da292u; recomp_jump(c, 0x4da297u); return;
}

void fn_004da297(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004da297 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4da297u; recomp_jump(c, 0x4da29au); return;
}

void fn_004da29a(X86 *RECOMP_CTX c) {
    {   /* 004da29a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da2a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da29au; recomp_jump(c, 0x4da2a0u); return;
}

void fn_004da2a0(X86 *RECOMP_CTX c) {
    {   /* 004da2a0 PUSH 0x8aa7d0 */
        uint32_t v_ = 0x8aa7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da2a0u; recomp_jump(c, 0x4da2a5u); return;
}

void fn_004da2a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004da2a5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da2a5u; recomp_jump(c, 0x4da2a8u); return;
}

void fn_004da2a8(X86 *RECOMP_CTX c) {
    {   /* 004da2a8 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da2aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da2a8u; recomp_jump(c, 0x4da2aeu); return;
}

void fn_004da2ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x987338u);  /* 004da2ae MOV ECX,dword ptr [0x987338] */
    c->eip = 0x4da2aeu; recomp_jump(c, 0x4da2b4u); return;
}

void fn_004da2b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004da2b4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4da2b4u; recomp_jump(c, 0x4da2b6u); return;
}

void fn_004da2b6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 004da2b6 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4da2b6u; recomp_jump(c, 0x4da2b9u); return;
}

void fn_004da2b9(X86 *RECOMP_CTX c) {
    {   /* 004da2b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da2b9u; recomp_jump(c, 0x4da2bau); return;
}

void fn_004da2ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004da2ba LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da2bau; recomp_jump(c, 0x4da2bdu); return;
}

void fn_004da2bd(X86 *RECOMP_CTX c) {
    {   /* 004da2bd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da2bdu; recomp_jump(c, 0x4da2beu); return;
}

void fn_004da2be(X86 *RECOMP_CTX c) {
    {   /* 004da2be CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da2c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da2beu; recomp_jump(c, 0x4da2c1u); return;
}

void fn_004da2c1(X86 *RECOMP_CTX c) {
    {   /* 004da2c1 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x4da2c1u; recomp_jump(c, 0x4da2c5u); return;
}

void fn_004da2c5(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4da2c5u; recomp_jump(c, 0x4da2ccu); return; }  /* 004da2c5 JB 0x4da2cc */
    c->eip = 0x4da2c5u; recomp_jump(c, 0x4da2c7u); return;
}

void fn_004da2c7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004da2c7 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4da2c7u; recomp_jump(c, 0x4da2cau); return;
}

void fn_004da2ca(X86 *RECOMP_CTX c) {
    c->eip = 0x4da2cau; recomp_jump(c, 0x4da2cfu); return;  /* 004da2ca JMP 0x4da2cf */
}

void fn_004da2cc(X86 *RECOMP_CTX c) {
    {   /* 004da2cc ADD EAX,0x4 */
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
    c->eip = 0x4da2ccu; recomp_jump(c, 0x4da2cfu); return;
}

void fn_004da2cf(X86 *RECOMP_CTX c) {
    {   /* 004da2cf PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da2cfu; recomp_jump(c, 0x4da2d4u); return;
}

void fn_004da2d4(X86 *RECOMP_CTX c) {
    {   /* 004da2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da2d4u; recomp_jump(c, 0x4da2d5u); return;
}

void fn_004da2d5(X86 *RECOMP_CTX c) {
    {   /* 004da2d5 PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da2d5u; recomp_jump(c, 0x4da2dau); return;
}

void fn_004da2da(X86 *RECOMP_CTX c) {
    {   /* 004da2da CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da2e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da2dau; recomp_jump(c, 0x4da2e0u); return;
}

void fn_004da2e0(X86 *RECOMP_CTX c) {
    {   /* 004da2e0 ADD ESP,0xc */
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
    c->eip = 0x4da2e0u; recomp_jump(c, 0x4da2e3u); return;
}

void fn_004da2e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004da2e3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da2e3u; recomp_jump(c, 0x4da2e6u); return;
}

void fn_004da2e6(X86 *RECOMP_CTX c) {
    {   /* 004da2e6 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da2ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da2e6u; recomp_jump(c, 0x4da2ecu); return;
}

void fn_004da2ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004da2ec LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4da2ecu; recomp_jump(c, 0x4da2efu); return;
}

void fn_004da2ef(X86 *RECOMP_CTX c) {
    {   /* 004da2ef CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da2f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da2efu; recomp_jump(c, 0x4da2f5u); return;
}

void fn_004da2f5(X86 *RECOMP_CTX c) {
    c->eip = 0x4da2f5u; recomp_jump(c, 0x4da481u); return;  /* 004da2f5 JMP 0x4da481 */
}

void fn_004da2fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004da2fa MOV EDX,dword ptr [EAX] */
    c->eip = 0x4da2fau; recomp_jump(c, 0x4da2fcu); return;
}

void fn_004da2fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004da2fc MOV ECX,EAX */
    c->eip = 0x4da2fcu; recomp_jump(c, 0x4da2feu); return;
}

void fn_004da2fe(X86 *RECOMP_CTX c) {
    {   /* 004da2fe CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da301u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da2feu; recomp_jump(c, 0x4da301u); return;
}

void fn_004da301(X86 *RECOMP_CTX c) {
    {   /* 004da301 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x4da301u; recomp_jump(c, 0x4da305u); return;
}

void fn_004da305(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4da305u; recomp_jump(c, 0x4da0b6u); return; }  /* 004da305 JB 0x4da0b6 */
    c->eip = 0x4da305u; recomp_jump(c, 0x4da30bu); return;
}

void fn_004da30b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004da30b MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4da30bu; recomp_jump(c, 0x4da30eu); return;
}

void fn_004da30e(X86 *RECOMP_CTX c) {
    c->eip = 0x4da30eu; recomp_jump(c, 0x4da0b9u); return;  /* 004da30e JMP 0x4da0b9 */
}

void fn_004da313(X86 *RECOMP_CTX c) {
    {   /* 004da313 PUSH 0x8aa7e0 */
        uint32_t v_ = 0x8aa7e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da313u; recomp_jump(c, 0x4da318u); return;
}

void fn_004da318(X86 *RECOMP_CTX c) {
    {   /* 004da318 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da318u; recomp_jump(c, 0x4da319u); return;
}

void fn_004da319(X86 *RECOMP_CTX c) {
    {   /* 004da319 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4da31bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da319u; recomp_jump(c, 0x4da31bu); return;
}

void fn_004da31b(X86 *RECOMP_CTX c) {
    {   /* 004da31b ADD ESP,0x8 */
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
    c->eip = 0x4da31bu; recomp_jump(c, 0x4da31eu); return;
}

void fn_004da31e(X86 *RECOMP_CTX c) {
    {   /* 004da31e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da31eu; recomp_jump(c, 0x4da320u); return;
}

void fn_004da320(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da320u; recomp_jump(c, 0x4da358u); return; }  /* 004da320 JNE 0x4da358 */
    c->eip = 0x4da320u; recomp_jump(c, 0x4da322u); return;
}

void fn_004da322(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa08f60u);  /* 004da322 MOV ECX,dword ptr [0xa08f60] */
    c->eip = 0x4da322u; recomp_jump(c, 0x4da328u); return;
}

void fn_004da328(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004da328 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4da328u; recomp_jump(c, 0x4da32au); return;
}

void fn_004da32a(X86 *RECOMP_CTX c) {
    {   /* 004da32a CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da32du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da32au; recomp_jump(c, 0x4da32du); return;
}

void fn_004da32d(X86 *RECOMP_CTX c) {
    {   /* 004da32d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da32du; recomp_jump(c, 0x4da32fu); return;
}

void fn_004da32f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da32fu; recomp_jump(c, 0x4da47au); return; }  /* 004da32f JE 0x4da47a */
    c->eip = 0x4da32fu; recomp_jump(c, 0x4da335u); return;
}

void fn_004da335(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004da335 MOV EDX,dword ptr [EAX] */
    c->eip = 0x4da335u; recomp_jump(c, 0x4da337u); return;
}

void fn_004da337(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004da337 MOV ECX,EAX */
    c->eip = 0x4da337u; recomp_jump(c, 0x4da339u); return;
}

void fn_004da339(X86 *RECOMP_CTX c) {
    {   /* 004da339 CALL dword ptr [EDX + 0xe4] */
        uint32_t t_ = rd32((c->r[2] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4da33fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da339u; recomp_jump(c, 0x4da33fu); return;
}

void fn_004da33f(X86 *RECOMP_CTX c) {
    {   /* 004da33f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da33fu; recomp_jump(c, 0x4da340u); return;
}

void fn_004da340(X86 *RECOMP_CTX c) {
    {   /* 004da340 PUSH 0x8aa7e8 */
        uint32_t v_ = 0x8aa7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da340u; recomp_jump(c, 0x4da345u); return;
}

void fn_004da345(X86 *RECOMP_CTX c) {
    {   /* 004da345 PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da345u; recomp_jump(c, 0x4da34au); return;
}

void fn_004da34a(X86 *RECOMP_CTX c) {
    {   /* 004da34a CALL dword ptr [0x87f59c] */
        uint32_t t_ = rd32(0x87f59cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da350u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da34au; recomp_jump(c, 0x4da350u); return;
}

void fn_004da350(X86 *RECOMP_CTX c) {
    {   /* 004da350 ADD ESP,0xc */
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
    c->eip = 0x4da350u; recomp_jump(c, 0x4da353u); return;
}

void fn_004da353(X86 *RECOMP_CTX c) {
    c->eip = 0x4da353u; recomp_jump(c, 0x4da481u); return;  /* 004da353 JMP 0x4da481 */
}

void fn_004da358(X86 *RECOMP_CTX c) {
    {   /* 004da358 PUSH 0x8aa7ec */
        uint32_t v_ = 0x8aa7ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da358u; recomp_jump(c, 0x4da35du); return;
}

void fn_004da35d(X86 *RECOMP_CTX c) {
    {   /* 004da35d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da35du; recomp_jump(c, 0x4da35eu); return;
}

void fn_004da35e(X86 *RECOMP_CTX c) {
    {   /* 004da35e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4da360u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da35eu; recomp_jump(c, 0x4da360u); return;
}

void fn_004da360(X86 *RECOMP_CTX c) {
    {   /* 004da360 ADD ESP,0x8 */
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
    c->eip = 0x4da360u; recomp_jump(c, 0x4da363u); return;
}

void fn_004da363(X86 *RECOMP_CTX c) {
    {   /* 004da363 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da363u; recomp_jump(c, 0x4da365u); return;
}

void fn_004da365(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da365u; recomp_jump(c, 0x4da3bfu); return; }  /* 004da365 JNE 0x4da3bf */
    c->eip = 0x4da365u; recomp_jump(c, 0x4da367u); return;
}

void fn_004da367(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004da367 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4da367u; recomp_jump(c, 0x4da36du); return;
}

void fn_004da36d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x892bd0u);  /* 004da36d MOV EDX,dword ptr [0x892bd0] */
    c->eip = 0x4da36du; recomp_jump(c, 0x4da373u); return;
}

void fn_004da373(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004da373 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4da373u; recomp_jump(c, 0x4da375u); return;
}

void fn_004da375(X86 *RECOMP_CTX c) {
    {   /* 004da375 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da375u; recomp_jump(c, 0x4da376u); return;
}

void fn_004da376(X86 *RECOMP_CTX c) {
    {   /* 004da376 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da379u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da376u; recomp_jump(c, 0x4da379u); return;
}

void fn_004da379(X86 *RECOMP_CTX c) {
    {   /* 004da379 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da379u; recomp_jump(c, 0x4da37bu); return;
}

void fn_004da37b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da37bu; recomp_jump(c, 0x4da47au); return; }  /* 004da37b JE 0x4da47a */
    c->eip = 0x4da37bu; recomp_jump(c, 0x4da381u); return;
}

void fn_004da381(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004da381 MOV EDX,dword ptr [EAX] */
    c->eip = 0x4da381u; recomp_jump(c, 0x4da383u); return;
}

void fn_004da383(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da383 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da383u; recomp_jump(c, 0x4da386u); return;
}

void fn_004da386(X86 *RECOMP_CTX c) {
    {   /* 004da386 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da386u; recomp_jump(c, 0x4da387u); return;
}

void fn_004da387(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004da387 MOV ECX,EAX */
    c->eip = 0x4da387u; recomp_jump(c, 0x4da389u); return;
}

void fn_004da389(X86 *RECOMP_CTX c) {
    {   /* 004da389 CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4da38fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da389u; recomp_jump(c, 0x4da38fu); return;
}

void fn_004da38f(X86 *RECOMP_CTX c) {
    {   /* 004da38f CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x4da38fu; recomp_jump(c, 0x4da393u); return;
}

void fn_004da393(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4da393u; recomp_jump(c, 0x4da39au); return; }  /* 004da393 JB 0x4da39a */
    c->eip = 0x4da393u; recomp_jump(c, 0x4da395u); return;
}

void fn_004da395(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004da395 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4da395u; recomp_jump(c, 0x4da398u); return;
}

void fn_004da398(X86 *RECOMP_CTX c) {
    c->eip = 0x4da398u; recomp_jump(c, 0x4da39du); return;  /* 004da398 JMP 0x4da39d */
}

void fn_004da39a(X86 *RECOMP_CTX c) {
    {   /* 004da39a ADD EAX,0x4 */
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
    c->eip = 0x4da39au; recomp_jump(c, 0x4da39du); return;
}

void fn_004da39d(X86 *RECOMP_CTX c) {
    {   /* 004da39d PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da39du; recomp_jump(c, 0x4da3a2u); return;
}

void fn_004da3a2(X86 *RECOMP_CTX c) {
    {   /* 004da3a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da3a2u; recomp_jump(c, 0x4da3a3u); return;
}

void fn_004da3a3(X86 *RECOMP_CTX c) {
    {   /* 004da3a3 PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da3a3u; recomp_jump(c, 0x4da3a8u); return;
}

void fn_004da3a8(X86 *RECOMP_CTX c) {
    {   /* 004da3a8 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da3aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da3a8u; recomp_jump(c, 0x4da3aeu); return;
}

void fn_004da3ae(X86 *RECOMP_CTX c) {
    {   /* 004da3ae ADD ESP,0xc */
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
    c->eip = 0x4da3aeu; recomp_jump(c, 0x4da3b1u); return;
}

void fn_004da3b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da3b1 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da3b1u; recomp_jump(c, 0x4da3b4u); return;
}

void fn_004da3b4(X86 *RECOMP_CTX c) {
    {   /* 004da3b4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da3bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da3b4u; recomp_jump(c, 0x4da3bau); return;
}

void fn_004da3ba(X86 *RECOMP_CTX c) {
    c->eip = 0x4da3bau; recomp_jump(c, 0x4da481u); return;  /* 004da3ba JMP 0x4da481 */
}

void fn_004da3bf(X86 *RECOMP_CTX c) {
    {   /* 004da3bf PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da3bfu; recomp_jump(c, 0x4da3c1u); return;
}

void fn_004da3c1(X86 *RECOMP_CTX c) {
    {   /* 004da3c1 PUSH 0x8aa7f8 */
        uint32_t v_ = 0x8aa7f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da3c1u; recomp_jump(c, 0x4da3c6u); return;
}

void fn_004da3c6(X86 *RECOMP_CTX c) {
    {   /* 004da3c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da3c6u; recomp_jump(c, 0x4da3c7u); return;
}

void fn_004da3c7(X86 *RECOMP_CTX c) {
    {   /* 004da3c7 CALL dword ptr [0x87f5bc] */
        uint32_t t_ = rd32(0x87f5bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da3cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da3c7u; recomp_jump(c, 0x4da3cdu); return;
}

void fn_004da3cd(X86 *RECOMP_CTX c) {
    {   /* 004da3cd ADD ESP,0xc */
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
    c->eip = 0x4da3cdu; recomp_jump(c, 0x4da3d0u); return;
}

void fn_004da3d0(X86 *RECOMP_CTX c) {
    {   /* 004da3d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da3d0u; recomp_jump(c, 0x4da3d2u); return;
}

void fn_004da3d2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da3d2u; recomp_jump(c, 0x4da47au); return; }  /* 004da3d2 JNE 0x4da47a */
    c->eip = 0x4da3d2u; recomp_jump(c, 0x4da3d8u); return;
}

void fn_004da3d8(X86 *RECOMP_CTX c) {
    {   /* 004da3d8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da3d8u; recomp_jump(c, 0x4da3dau); return;
}

void fn_004da3da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 004da3da MOV dword ptr [EBP + -0x34],EDX */
    c->eip = 0x4da3dau; recomp_jump(c, 0x4da3ddu); return;
}

void fn_004da3dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 004da3dd MOV dword ptr [EBP + -0x30],EDX */
    c->eip = 0x4da3ddu; recomp_jump(c, 0x4da3e0u); return;
}

void fn_004da3e0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004da3e0 MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4da3e0u; recomp_jump(c, 0x4da3e3u); return;
}

void fn_004da3e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 004da3e3 MOV dword ptr [EBP + -0x28],EDX */
    c->eip = 0x4da3e3u; recomp_jump(c, 0x4da3e6u); return;
}

void fn_004da3e6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)((uint8_t)c->r[2]));  /* 004da3e6 MOV byte ptr [EBP + -0x24],DL */
    c->eip = 0x4da3e6u; recomp_jump(c, 0x4da3e9u); return;
}

void fn_004da3e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004da3e9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da3e9u; recomp_jump(c, 0x4da3ecu); return;
}

void fn_004da3ec(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x10u));  /* 004da3ec MOV byte ptr [EBP + -0x24],0x10 */
    c->eip = 0x4da3ecu; recomp_jump(c, 0x4da3f0u); return;
}

void fn_004da3f0(X86 *RECOMP_CTX c) {
    {   /* 004da3f0 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da3f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da3f0u; recomp_jump(c, 0x4da3f6u); return;
}

void fn_004da3f6(X86 *RECOMP_CTX c) {
    {   /* 004da3f6 ADD ESI,0xe */
        uint32_t a_ = c->r[6], b_ = 0xeu;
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
    c->eip = 0x4da3f6u; recomp_jump(c, 0x4da3f9u); return;
}

void fn_004da3f9(X86 *RECOMP_CTX c) {
    {   /* 004da3f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da3f9u; recomp_jump(c, 0x4da3fau); return;
}

void fn_004da3fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da3fa LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da3fau; recomp_jump(c, 0x4da3fdu); return;
}

void fn_004da3fd(X86 *RECOMP_CTX c) {
    {   /* 004da3fd CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4da403u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da3fdu; recomp_jump(c, 0x4da403u); return;
}

void fn_004da403(X86 *RECOMP_CTX c) {
    {   /* 004da403 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da403u; recomp_jump(c, 0x4da405u); return;
}

void fn_004da405(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 004da405 LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x4da405u; recomp_jump(c, 0x4da408u); return;
}

void fn_004da408(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da408 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da408u; recomp_jump(c, 0x4da40bu); return;
}

void fn_004da40b(X86 *RECOMP_CTX c) {
    {   /* 004da40b CALL 0x6ad8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4da410u);
        recomp_call(c, 0x6ad8b0u);
    }
    c->eip = 0x4da40bu; recomp_jump(c, 0x4da410u); return;
}

void fn_004da410(X86 *RECOMP_CTX c) {
    {   /* 004da410 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da410u; recomp_jump(c, 0x4da412u); return;
}

void fn_004da412(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4da412u; recomp_jump(c, 0x4da427u); return; }  /* 004da412 JNE 0x4da427 */
    c->eip = 0x4da412u; recomp_jump(c, 0x4da414u); return;
}

void fn_004da414(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004da414 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da414u; recomp_jump(c, 0x4da417u); return;
}

void fn_004da417(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004da417 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x4da417u; recomp_jump(c, 0x4da41au); return;
}

void fn_004da41a(X86 *RECOMP_CTX c) {
    {   /* 004da41a CALL 0x6ad370 */
        c->r[4] -= 4; wr32(c->r[4], 0x4da41fu);
        recomp_call(c, 0x6ad370u);
    }
    c->eip = 0x4da41au; recomp_jump(c, 0x4da41fu); return;
}

void fn_004da41f(X86 *RECOMP_CTX c) {
    {   /* 004da41f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da41fu; recomp_jump(c, 0x4da421u); return;
}

void fn_004da421(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da421u; recomp_jump(c, 0x4da427u); return; }  /* 004da421 JE 0x4da427 */
    c->eip = 0x4da421u; recomp_jump(c, 0x4da423u); return;
}

void fn_004da423(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 004da423 MOV BL,0x1 */
    c->eip = 0x4da423u; recomp_jump(c, 0x4da425u); return;
}

void fn_004da425(X86 *RECOMP_CTX c) {
    c->eip = 0x4da425u; recomp_jump(c, 0x4da429u); return;  /* 004da425 JMP 0x4da429 */
}

void fn_004da427(X86 *RECOMP_CTX c) {
    {   /* 004da427 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da427u; recomp_jump(c, 0x4da429u); return;
}

void fn_004da429(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004da429 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x4da429u; recomp_jump(c, 0x4da42cu); return;
}

void fn_004da42c(X86 *RECOMP_CTX c) {
    {   /* 004da42c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da432u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da42cu; recomp_jump(c, 0x4da432u); return;
}

void fn_004da432(X86 *RECOMP_CTX c) {
    {   /* 004da432 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4da432u; recomp_jump(c, 0x4da434u); return;
}

void fn_004da434(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4da434u; recomp_jump(c, 0x4da468u); return; }  /* 004da434 JE 0x4da468 */
    c->eip = 0x4da434u; recomp_jump(c, 0x4da436u); return;
}

void fn_004da436(X86 *RECOMP_CTX c) {
    {   /* 004da436 CMP dword ptr [EBP + -0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x4da436u; recomp_jump(c, 0x4da43au); return;
}

void fn_004da43a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004da43a MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4da43au; recomp_jump(c, 0x4da43du); return;
}

void fn_004da43d(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4da43du; recomp_jump(c, 0x4da442u); return; }  /* 004da43d JAE 0x4da442 */
    c->eip = 0x4da43du; recomp_jump(c, 0x4da43fu); return;
}

void fn_004da43f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004da43f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4da43fu; recomp_jump(c, 0x4da442u); return;
}

void fn_004da442(X86 *RECOMP_CTX c) {
    {   /* 004da442 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da442u; recomp_jump(c, 0x4da447u); return;
}

void fn_004da447(X86 *RECOMP_CTX c) {
    {   /* 004da447 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da447u; recomp_jump(c, 0x4da448u); return;
}

void fn_004da448(X86 *RECOMP_CTX c) {
    {   /* 004da448 PUSH 0x9a80b8 */
        uint32_t v_ = 0x9a80b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4da448u; recomp_jump(c, 0x4da44du); return;
}

void fn_004da44d(X86 *RECOMP_CTX c) {
    {   /* 004da44d CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da453u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da44du; recomp_jump(c, 0x4da453u); return;
}

void fn_004da453(X86 *RECOMP_CTX c) {
    {   /* 004da453 ADD ESP,0xc */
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
    c->eip = 0x4da453u; recomp_jump(c, 0x4da456u); return;
}

void fn_004da456(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004da456 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da456u; recomp_jump(c, 0x4da459u); return;
}

void fn_004da459(X86 *RECOMP_CTX c) {
    wr8(0x9a81b7u, (uint8_t)(0x0u));  /* 004da459 MOV byte ptr [0x9a81b7],0x0 */
    c->eip = 0x4da459u; recomp_jump(c, 0x4da460u); return;
}

void fn_004da460(X86 *RECOMP_CTX c) {
    {   /* 004da460 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da466u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da460u; recomp_jump(c, 0x4da466u); return;
}

void fn_004da466(X86 *RECOMP_CTX c) {
    c->eip = 0x4da466u; recomp_jump(c, 0x4da481u); return;  /* 004da466 JMP 0x4da481 */
}

void fn_004da468(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004da468 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4da468u; recomp_jump(c, 0x4da46bu); return;
}

void fn_004da46b(X86 *RECOMP_CTX c) {
    wr8(0x9a80b8u, (uint8_t)(0x0u));  /* 004da46b MOV byte ptr [0x9a80b8],0x0 */
    c->eip = 0x4da46bu; recomp_jump(c, 0x4da472u); return;
}

void fn_004da472(X86 *RECOMP_CTX c) {
    {   /* 004da472 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4da478u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4da472u; recomp_jump(c, 0x4da478u); return;
}

void fn_004da478(X86 *RECOMP_CTX c) {
    c->eip = 0x4da478u; recomp_jump(c, 0x4da481u); return;  /* 004da478 JMP 0x4da481 */
}

void fn_004da47a(X86 *RECOMP_CTX c) {
    wr8(0x9a80b8u, (uint8_t)(0x0u));  /* 004da47a MOV byte ptr [0x9a80b8],0x0 */
    c->eip = 0x4da47au; recomp_jump(c, 0x4da481u); return;
}

void fn_004da481(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004da481 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4da481u; recomp_jump(c, 0x4da484u); return;
}

void fn_004da484(X86 *RECOMP_CTX c) {
    {   /* 004da484 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4da484u; recomp_jump(c, 0x4da485u); return;
}

void fn_004da485(X86 *RECOMP_CTX c) {
    {   /* 004da485 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4da485u; recomp_jump(c, 0x4da486u); return;
}

void fn_004da486(X86 *RECOMP_CTX c) {
    wr8(0x9a81b7u, (uint8_t)(0x0u));  /* 004da486 MOV byte ptr [0x9a81b7],0x0 */
    c->eip = 0x4da486u; recomp_jump(c, 0x4da48du); return;
}

void fn_004da48d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9a80b8u;  /* 004da48d MOV EAX,0x9a80b8 */
    c->eip = 0x4da48du; recomp_jump(c, 0x4da492u); return;
}

void fn_004da492(X86 *RECOMP_CTX c) {
    {   /* 004da492 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4da492u; recomp_jump(c, 0x4da493u); return;
}

void fn_004da493(X86 *RECOMP_CTX c) {
    {   /* 004da493 CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x4da498u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x4da493u; recomp_jump(c, 0x4da498u); return;
}

void fn_004da498(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004da498 MOV ESP,EBP */
    c->eip = 0x4da498u; recomp_jump(c, 0x4da49au); return;
}

void fn_004da49a(X86 *RECOMP_CTX c) {
    {   /* 004da49a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4da49au; recomp_jump(c, 0x4da49bu); return;
}

void fn_004da49b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004da49b RET */
}

void fn_004e18e0(X86 *RECOMP_CTX c) {
    {   /* 004e18e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e18e0u; recomp_jump(c, 0x4e18e1u); return;
}

void fn_004e18e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e18e1 MOV EBP,ESP */
    c->eip = 0x4e18e1u; recomp_jump(c, 0x4e18e3u); return;
}

void fn_004e18e3(X86 *RECOMP_CTX c) {
    {   /* 004e18e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e18e3u; recomp_jump(c, 0x4e18e4u); return;
}

void fn_004e18e4(X86 *RECOMP_CTX c) {
    {   /* 004e18e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e18e4u; recomp_jump(c, 0x4e18e5u); return;
}

void fn_004e18e5(X86 *RECOMP_CTX c) {
    {   /* 004e18e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e18e5u; recomp_jump(c, 0x4e18e6u); return;
}

void fn_004e18e6(X86 *RECOMP_CTX c) {
    {   /* 004e18e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e18e6u; recomp_jump(c, 0x4e18e7u); return;
}

void fn_004e18e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e18e7 MOV ESI,ECX */
    c->eip = 0x4e18e7u; recomp_jump(c, 0x4e18e9u); return;
}

void fn_004e18e9(X86 *RECOMP_CTX c) {
    {   /* 004e18e9 CALL 0x4f6690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e18eeu);
        recomp_call(c, 0x4f6690u);
    }
    c->eip = 0x4e18e9u; recomp_jump(c, 0x4e18eeu); return;
}

void fn_004e18ee(X86 *RECOMP_CTX c) {
    {   /* 004e18ee XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e18eeu; recomp_jump(c, 0x4e18f0u); return;
}

void fn_004e18f0(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8aa9e8u));  /* 004e18f0 MOV dword ptr [ESI],0x8aa9e8 */
    c->eip = 0x4e18f0u; recomp_jump(c, 0x4e18f6u); return;
}

void fn_004e18f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8aa9e4u));  /* 004e18f6 MOV dword ptr [ESI + 0x4],0x8aa9e4 */
    c->eip = 0x4e18f6u; recomp_jump(c, 0x4e18fdu); return;
}

void fn_004e18fd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(0x1u));  /* 004e18fd MOV dword ptr [ESI + 0x2d4],0x1 */
    c->eip = 0x4e18fdu; recomp_jump(c, 0x4e1907u); return;
}

void fn_004e1907(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(0xffffffffu));  /* 004e1907 MOV dword ptr [ESI + 0x2dc],0xffffffff */
    c->eip = 0x4e1907u; recomp_jump(c, 0x4e1911u); return;
}

void fn_004e1911(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[3]));  /* 004e1911 MOV dword ptr [ESI + 0x2e0],EBX */
    c->eip = 0x4e1911u; recomp_jump(c, 0x4e1917u); return;
}

void fn_004e1917(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[3]));  /* 004e1917 MOV dword ptr [ESI + 0x2e4],EBX */
    c->eip = 0x4e1917u; recomp_jump(c, 0x4e191du); return;
}

void fn_004e191d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[3]));  /* 004e191d MOV dword ptr [ESI + 0x2ec],EBX */
    c->eip = 0x4e191du; recomp_jump(c, 0x4e1923u); return;
}

void fn_004e1923(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f0u), (uint32_t)(0x41000000u));  /* 004e1923 MOV dword ptr [ESI + 0x2f0],0x41000000 */
    c->eip = 0x4e1923u; recomp_jump(c, 0x4e192du); return;
}

void fn_004e192d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f4u), (uint32_t)(c->r[3]));  /* 004e192d MOV dword ptr [ESI + 0x2f4],EBX */
    c->eip = 0x4e192du; recomp_jump(c, 0x4e1933u); return;
}

void fn_004e1933(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f8u), (uint32_t)(c->r[3]));  /* 004e1933 MOV dword ptr [ESI + 0x2f8],EBX */
    c->eip = 0x4e1933u; recomp_jump(c, 0x4e1939u); return;
}

void fn_004e1939(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2fcu), (uint8_t)((uint8_t)c->r[3]));  /* 004e1939 MOV byte ptr [ESI + 0x2fc],BL */
    c->eip = 0x4e1939u; recomp_jump(c, 0x4e193fu); return;
}

void fn_004e193f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x31cu), (uint32_t)(0x447a0000u));  /* 004e193f MOV dword ptr [ESI + 0x31c],0x447a0000 */
    c->eip = 0x4e193fu; recomp_jump(c, 0x4e1949u); return;
}

void fn_004e1949(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x32cu);  /* 004e1949 LEA EDI,dword ptr [ESI + 0x32c] */
    c->eip = 0x4e1949u; recomp_jump(c, 0x4e194fu); return;
}

void fn_004e194f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004e194f MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x4e194fu; recomp_jump(c, 0x4e1956u); return;
}

void fn_004e1956(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e1956 MOV ECX,EDI */
    c->eip = 0x4e1956u; recomp_jump(c, 0x4e1958u); return;
}

void fn_004e1958(X86 *RECOMP_CTX c) {
    {   /* 004e1958 CALL 0x47a360 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e195du);
        recomp_call(c, 0x47a360u);
    }
    c->eip = 0x4e1958u; recomp_jump(c, 0x4e195du); return;
}

void fn_004e195d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e195d MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4e195du; recomp_jump(c, 0x4e1960u); return;
}

void fn_004e1960(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004e1960 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4e1960u; recomp_jump(c, 0x4e1964u); return;
}

void fn_004e1964(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e1964 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e1964u; recomp_jump(c, 0x4e1967u); return;
}

void fn_004e1967(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004e1967 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4e1967u; recomp_jump(c, 0x4e196au); return;
}

void fn_004e196a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e196a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e196au; recomp_jump(c, 0x4e196du); return;
}

void fn_004e196d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004e196d MOV dword ptr [EAX],EAX */
    c->eip = 0x4e196du; recomp_jump(c, 0x4e196fu); return;
}

void fn_004e196f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e196f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e196fu; recomp_jump(c, 0x4e1972u); return;
}

void fn_004e1972(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004e1972 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4e1972u; recomp_jump(c, 0x4e1975u); return;
}

void fn_004e1975(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004e1975 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4e1975u; recomp_jump(c, 0x4e1978u); return;
}

void fn_004e1978(X86 *RECOMP_CTX c) {
    {   /* 004e1978 ADD EDI,0xc */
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
    c->eip = 0x4e1978u; recomp_jump(c, 0x4e197bu); return;
}

void fn_004e197b(X86 *RECOMP_CTX c) {
    {   /* 004e197b SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x4e197bu; recomp_jump(c, 0x4e197fu); return;
}

void fn_004e197f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e197fu; recomp_jump(c, 0x4e1956u); return; }  /* 004e197f JNE 0x4e1956 */
    c->eip = 0x4e197fu; recomp_jump(c, 0x4e1981u); return;
}

void fn_004e1981(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34cu), (uint32_t)(0x3ca3d70au));  /* 004e1981 MOV dword ptr [ESI + 0x34c],0x3ca3d70a */
    c->eip = 0x4e1981u; recomp_jump(c, 0x4e198bu); return;
}

void fn_004e198b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x350u), (uint8_t)(0x1u));  /* 004e198b MOV byte ptr [ESI + 0x350],0x1 */
    c->eip = 0x4e198bu; recomp_jump(c, 0x4e1992u); return;
}

void fn_004e1992(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x351u), (uint8_t)((uint8_t)c->r[3]));  /* 004e1992 MOV byte ptr [ESI + 0x351],BL */
    c->eip = 0x4e1992u; recomp_jump(c, 0x4e1998u); return;
}

void fn_004e1998(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x352u), (uint8_t)((uint8_t)c->r[3]));  /* 004e1998 MOV byte ptr [ESI + 0x352],BL */
    c->eip = 0x4e1998u; recomp_jump(c, 0x4e199eu); return;
}

void fn_004e199e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x353u), (uint8_t)((uint8_t)c->r[3]));  /* 004e199e MOV byte ptr [ESI + 0x353],BL */
    c->eip = 0x4e199eu; recomp_jump(c, 0x4e19a4u); return;
}

void fn_004e19a4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x358u), (uint8_t)((uint8_t)c->r[3]));  /* 004e19a4 MOV byte ptr [ESI + 0x358],BL */
    c->eip = 0x4e19a4u; recomp_jump(c, 0x4e19aau); return;
}

void fn_004e19aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x35cu), (uint32_t)(c->r[3]));  /* 004e19aa MOV dword ptr [ESI + 0x35c],EBX */
    c->eip = 0x4e19aau; recomp_jump(c, 0x4e19b0u); return;
}

void fn_004e19b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x360u), (uint32_t)(c->r[3]));  /* 004e19b0 MOV dword ptr [ESI + 0x360],EBX */
    c->eip = 0x4e19b0u; recomp_jump(c, 0x4e19b6u); return;
}

void fn_004e19b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x364u), (uint32_t)(0xffffffffu));  /* 004e19b6 MOV dword ptr [ESI + 0x364],0xffffffff */
    c->eip = 0x4e19b6u; recomp_jump(c, 0x4e19c0u); return;
}

void fn_004e19c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x36cu), (uint32_t)(c->r[3]));  /* 004e19c0 MOV dword ptr [ESI + 0x36c],EBX */
    c->eip = 0x4e19c0u; recomp_jump(c, 0x4e19c6u); return;
}

void fn_004e19c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x370u), (uint32_t)(c->r[3]));  /* 004e19c6 MOV dword ptr [ESI + 0x370],EBX */
    c->eip = 0x4e19c6u; recomp_jump(c, 0x4e19ccu); return;
}

void fn_004e19cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x374u), (uint32_t)(c->r[3]));  /* 004e19cc MOV dword ptr [ESI + 0x374],EBX */
    c->eip = 0x4e19ccu; recomp_jump(c, 0x4e19d2u); return;
}

void fn_004e19d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e19d2 MOV ECX,ESI */
    c->eip = 0x4e19d2u; recomp_jump(c, 0x4e19d4u); return;
}

void fn_004e19d4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x378u), (uint8_t)((uint8_t)c->r[3]));  /* 004e19d4 MOV byte ptr [ESI + 0x378],BL */
    c->eip = 0x4e19d4u; recomp_jump(c, 0x4e19dau); return;
}

void fn_004e19da(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x379u), (uint8_t)(0x1u));  /* 004e19da MOV byte ptr [ESI + 0x379],0x1 */
    c->eip = 0x4e19dau; recomp_jump(c, 0x4e19e1u); return;
}

void fn_004e19e1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3au), (uint8_t)(0x1u));  /* 004e19e1 MOV byte ptr [ESI + 0x3a],0x1 */
    c->eip = 0x4e19e1u; recomp_jump(c, 0x4e19e5u); return;
}

void fn_004e19e5(X86 *RECOMP_CTX c) {
    {   /* 004e19e5 CALL 0x4dd910 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e19eau);
        recomp_call(c, 0x4dd910u);
    }
    c->eip = 0x4e19e5u; recomp_jump(c, 0x4e19eau); return;
}

void fn_004e19ea(X86 *RECOMP_CTX c) {
    {   /* 004e19ea PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e19eau; recomp_jump(c, 0x4e19ecu); return;
}

void fn_004e19ec(X86 *RECOMP_CTX c) {
    {   /* 004e19ec CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e19f1u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e19ecu; recomp_jump(c, 0x4e19f1u); return;
}

void fn_004e19f1(X86 *RECOMP_CTX c) {
    {   /* 004e19f1 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e19f1u; recomp_jump(c, 0x4e19f4u); return;
}

void fn_004e19f4(X86 *RECOMP_CTX c) {
    {   /* 004e19f4 CMP EAX,EBX */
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
    c->eip = 0x4e19f4u; recomp_jump(c, 0x4e19f6u); return;
}

void fn_004e19f6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e19f6u; recomp_jump(c, 0x4e19ffu); return; }  /* 004e19f6 JE 0x4e19ff */
    c->eip = 0x4e19f6u; recomp_jump(c, 0x4e19f8u); return;
}

void fn_004e19f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e19f8 MOV ECX,EAX */
    c->eip = 0x4e19f8u; recomp_jump(c, 0x4e19fau); return;
}

void fn_004e19fa(X86 *RECOMP_CTX c) {
    {   /* 004e19fa CALL 0x5c4850 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e19ffu);
        recomp_call(c, 0x5c4850u);
    }
    c->eip = 0x4e19fau; recomp_jump(c, 0x4e19ffu); return;
}

void fn_004e19ff(X86 *RECOMP_CTX c) {
    {   /* 004e19ff PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e19ffu; recomp_jump(c, 0x4e1a04u); return;
}

void fn_004e1a04(X86 *RECOMP_CTX c) {
    {   /* 004e1a04 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e1a09u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e1a04u; recomp_jump(c, 0x4e1a09u); return;
}

void fn_004e1a09(X86 *RECOMP_CTX c) {
    {   /* 004e1a09 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e1a09u; recomp_jump(c, 0x4e1a0cu); return;
}

void fn_004e1a0c(X86 *RECOMP_CTX c) {
    {   /* 004e1a0c CMP EAX,EBX */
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
    c->eip = 0x4e1a0cu; recomp_jump(c, 0x4e1a0eu); return;
}

void fn_004e1a0e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e1a0eu; recomp_jump(c, 0x4e1a17u); return; }  /* 004e1a0e JE 0x4e1a17 */
    c->eip = 0x4e1a0eu; recomp_jump(c, 0x4e1a10u); return;
}

void fn_004e1a10(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e1a10 MOV ECX,EAX */
    c->eip = 0x4e1a10u; recomp_jump(c, 0x4e1a12u); return;
}

void fn_004e1a12(X86 *RECOMP_CTX c) {
    {   /* 004e1a12 CALL 0x5c6bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e1a17u);
        recomp_call(c, 0x5c6bf0u);
    }
    c->eip = 0x4e1a12u; recomp_jump(c, 0x4e1a17u); return;
}

void fn_004e1a17(X86 *RECOMP_CTX c) {
    {   /* 004e1a17 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e1a17u; recomp_jump(c, 0x4e1a19u); return;
}

void fn_004e1a19(X86 *RECOMP_CTX c) {
    {   /* 004e1a19 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e1a1eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e1a19u; recomp_jump(c, 0x4e1a1eu); return;
}

void fn_004e1a1e(X86 *RECOMP_CTX c) {
    {   /* 004e1a1e ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e1a1eu; recomp_jump(c, 0x4e1a21u); return;
}

void fn_004e1a21(X86 *RECOMP_CTX c) {
    {   /* 004e1a21 CMP EAX,EBX */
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
    c->eip = 0x4e1a21u; recomp_jump(c, 0x4e1a23u); return;
}

void fn_004e1a23(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e1a23u; recomp_jump(c, 0x4e1a2cu); return; }  /* 004e1a23 JE 0x4e1a2c */
    c->eip = 0x4e1a23u; recomp_jump(c, 0x4e1a25u); return;
}

void fn_004e1a25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e1a25 MOV ECX,EAX */
    c->eip = 0x4e1a25u; recomp_jump(c, 0x4e1a27u); return;
}

void fn_004e1a27(X86 *RECOMP_CTX c) {
    {   /* 004e1a27 CALL 0x5c5d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e1a2cu);
        recomp_call(c, 0x5c5d60u);
    }
    c->eip = 0x4e1a27u; recomp_jump(c, 0x4e1a2cu); return;
}

void fn_004e1a2c(X86 *RECOMP_CTX c) {
    {   /* 004e1a2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e1a2cu; recomp_jump(c, 0x4e1a2du); return;
}

void fn_004e1a2d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e1a2d MOV EAX,ESI */
    c->eip = 0x4e1a2du; recomp_jump(c, 0x4e1a2fu); return;
}

void fn_004e1a2f(X86 *RECOMP_CTX c) {
    {   /* 004e1a2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e1a2fu; recomp_jump(c, 0x4e1a30u); return;
}

void fn_004e1a30(X86 *RECOMP_CTX c) {
    {   /* 004e1a30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e1a30u; recomp_jump(c, 0x4e1a31u); return;
}

void fn_004e1a31(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e1a31 MOV ESP,EBP */
    c->eip = 0x4e1a31u; recomp_jump(c, 0x4e1a33u); return;
}

void fn_004e1a33(X86 *RECOMP_CTX c) {
    {   /* 004e1a33 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e1a33u; recomp_jump(c, 0x4e1a34u); return;
}

void fn_004e1a34(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e1a34 RET */
}

void fn_004e2ab0(X86 *RECOMP_CTX c) {
    {   /* 004e2ab0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e2ab0u; recomp_jump(c, 0x4e2ab1u); return;
}

void fn_004e2ab1(X86 *RECOMP_CTX c) {
    {   /* 004e2ab1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e2ab1u; recomp_jump(c, 0x4e2ab2u); return;
}

void fn_004e2ab2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e2ab2 MOV ESI,ECX */
    c->eip = 0x4e2ab2u; recomp_jump(c, 0x4e2ab4u); return;
}

void fn_004e2ab4(X86 *RECOMP_CTX c) {
    {   /* 004e2ab4 CALL 0x4f6690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2ab9u);
        recomp_call(c, 0x4f6690u);
    }
    c->eip = 0x4e2ab4u; recomp_jump(c, 0x4e2ab9u); return;
}

void fn_004e2ab9(X86 *RECOMP_CTX c) {
    {   /* 004e2ab9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e2ab9u; recomp_jump(c, 0x4e2abbu); return;
}

void fn_004e2abb(X86 *RECOMP_CTX c) {
    {   /* 004e2abb CMP byte ptr [0x9a84e8],BL */
        uint32_t ad_ = 0x9a84e8u;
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
    c->eip = 0x4e2abbu; recomp_jump(c, 0x4e2ac1u); return;
}

void fn_004e2ac1(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8aad20u));  /* 004e2ac1 MOV dword ptr [ESI],0x8aad20 */
    c->eip = 0x4e2ac1u; recomp_jump(c, 0x4e2ac7u); return;
}

void fn_004e2ac7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8aad18u));  /* 004e2ac7 MOV dword ptr [ESI + 0x4],0x8aad18 */
    c->eip = 0x4e2ac7u; recomp_jump(c, 0x4e2aceu); return;
}

void fn_004e2ace(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 004e2ace MOV EAX,0x1 */
    c->eip = 0x4e2aceu; recomp_jump(c, 0x4e2ad3u); return;
}

void fn_004e2ad3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(c->r[0]));  /* 004e2ad3 MOV dword ptr [ESI + 0x2d4],EAX */
    c->eip = 0x4e2ad3u; recomp_jump(c, 0x4e2ad9u); return;
}

void fn_004e2ad9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[3]));  /* 004e2ad9 MOV dword ptr [ESI + 0x2d8],EBX */
    c->eip = 0x4e2ad9u; recomp_jump(c, 0x4e2adfu); return;
}

void fn_004e2adf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(c->r[3]));  /* 004e2adf MOV dword ptr [ESI + 0x2dc],EBX */
    c->eip = 0x4e2adfu; recomp_jump(c, 0x4e2ae5u); return;
}

void fn_004e2ae5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[3]));  /* 004e2ae5 MOV dword ptr [ESI + 0x2e0],EBX */
    c->eip = 0x4e2ae5u; recomp_jump(c, 0x4e2aebu); return;
}

void fn_004e2aeb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[3]));  /* 004e2aeb MOV dword ptr [ESI + 0x2e4],EBX */
    c->eip = 0x4e2aebu; recomp_jump(c, 0x4e2af1u); return;
}

void fn_004e2af1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[3]));  /* 004e2af1 MOV dword ptr [ESI + 0x2e8],EBX */
    c->eip = 0x4e2af1u; recomp_jump(c, 0x4e2af7u); return;
}

void fn_004e2af7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[3]));  /* 004e2af7 MOV dword ptr [ESI + 0x2ec],EBX */
    c->eip = 0x4e2af7u; recomp_jump(c, 0x4e2afdu); return;
}

void fn_004e2afd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f4u), (uint32_t)(c->r[3]));  /* 004e2afd MOV dword ptr [ESI + 0x2f4],EBX */
    c->eip = 0x4e2afdu; recomp_jump(c, 0x4e2b03u); return;
}

void fn_004e2b03(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f8u), (uint32_t)(c->r[3]));  /* 004e2b03 MOV dword ptr [ESI + 0x2f8],EBX */
    c->eip = 0x4e2b03u; recomp_jump(c, 0x4e2b09u); return;
}

void fn_004e2b09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fcu), (uint32_t)(c->r[3]));  /* 004e2b09 MOV dword ptr [ESI + 0x2fc],EBX */
    c->eip = 0x4e2b09u; recomp_jump(c, 0x4e2b0fu); return;
}

void fn_004e2b0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x300u), (uint32_t)(c->r[3]));  /* 004e2b0f MOV dword ptr [ESI + 0x300],EBX */
    c->eip = 0x4e2b0fu; recomp_jump(c, 0x4e2b15u); return;
}

void fn_004e2b15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x304u), (uint32_t)(c->r[3]));  /* 004e2b15 MOV dword ptr [ESI + 0x304],EBX */
    c->eip = 0x4e2b15u; recomp_jump(c, 0x4e2b1bu); return;
}

void fn_004e2b1b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x308u), (uint32_t)(c->r[3]));  /* 004e2b1b MOV dword ptr [ESI + 0x308],EBX */
    c->eip = 0x4e2b1bu; recomp_jump(c, 0x4e2b21u); return;
}

void fn_004e2b21(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3au), (uint8_t)((uint8_t)c->r[3]));  /* 004e2b21 MOV byte ptr [ESI + 0x3a],BL */
    c->eip = 0x4e2b21u; recomp_jump(c, 0x4e2b24u); return;
}

void fn_004e2b24(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e2b24u; recomp_jump(c, 0x4e2b3fu); return; }  /* 004e2b24 JNE 0x4e2b3f */
    c->eip = 0x4e2b24u; recomp_jump(c, 0x4e2b26u); return;
}

void fn_004e2b26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e2b26 MOV ECX,ESI */
    c->eip = 0x4e2b26u; recomp_jump(c, 0x4e2b28u); return;
}

void fn_004e2b28(X86 *RECOMP_CTX c) {
    wr8(0x9a84e8u, (uint8_t)((uint8_t)c->r[0]));  /* 004e2b28 MOV byte ptr [0x9a84e8],AL */
    c->eip = 0x4e2b28u; recomp_jump(c, 0x4e2b2du); return;
}

void fn_004e2b2d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(0x3u));  /* 004e2b2d MOV dword ptr [ESI + 0x34],0x3 */
    c->eip = 0x4e2b2du; recomp_jump(c, 0x4e2b34u); return;
}

void fn_004e2b34(X86 *RECOMP_CTX c) {
    {   /* 004e2b34 CALL 0x4ee9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b39u);
        recomp_call(c, 0x4ee9f0u);
    }
    c->eip = 0x4e2b34u; recomp_jump(c, 0x4e2b39u); return;
}

void fn_004e2b39(X86 *RECOMP_CTX c) {
    wr8(0x9a84e8u, (uint8_t)((uint8_t)c->r[3]));  /* 004e2b39 MOV byte ptr [0x9a84e8],BL */
    c->eip = 0x4e2b39u; recomp_jump(c, 0x4e2b3fu); return;
}

void fn_004e2b3f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e2b3f MOV EAX,ESI */
    c->eip = 0x4e2b3fu; recomp_jump(c, 0x4e2b41u); return;
}

void fn_004e2b41(X86 *RECOMP_CTX c) {
    {   /* 004e2b41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e2b41u; recomp_jump(c, 0x4e2b42u); return;
}

void fn_004e2b42(X86 *RECOMP_CTX c) {
    {   /* 004e2b42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e2b42u; recomp_jump(c, 0x4e2b43u); return;
}

void fn_004e2b43(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e2b43 RET */
}

void fn_004e3a90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004e3a90 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4e3a90u; recomp_jump(c, 0x4e3a92u); return;
}

void fn_004e3a92(X86 *RECOMP_CTX c) {
    {   /* 004e3a92 CMP byte ptr [EAX + 0x4d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4du);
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
    c->eip = 0x4e3a92u; recomp_jump(c, 0x4e3a96u); return;
}

void fn_004e3a96(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e3a96u; recomp_jump(c, 0x4e3a9eu); return; }  /* 004e3a96 JE 0x4e3a9e */
    c->eip = 0x4e3a96u; recomp_jump(c, 0x4e3a98u); return;
}

void fn_004e3a98(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 004e3a98 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x4e3a98u; recomp_jump(c, 0x4e3a9bu); return;
}

void fn_004e3a9b(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004e3a9b MOV dword ptr [ECX],EAX */
    c->eip = 0x4e3a9bu; recomp_jump(c, 0x4e3a9du); return;
}

void fn_004e3a9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e3a9d RET */
}

void fn_004e3a9e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e3a9e MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e3a9eu; recomp_jump(c, 0x4e3aa0u); return;
}

void fn_004e3aa0(X86 *RECOMP_CTX c) {
    {   /* 004e3aa0 CMP byte ptr [EDX + 0x4d],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4du);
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
    c->eip = 0x4e3aa0u; recomp_jump(c, 0x4e3aa4u); return;
}

void fn_004e3aa4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e3aa4u; recomp_jump(c, 0x4e3abeu); return; }  /* 004e3aa4 JNE 0x4e3abe */
    c->eip = 0x4e3aa4u; recomp_jump(c, 0x4e3aa6u); return;
}

void fn_004e3aa6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 004e3aa6 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x4e3aa6u; recomp_jump(c, 0x4e3aa9u); return;
}

void fn_004e3aa9(X86 *RECOMP_CTX c) {
    {   /* 004e3aa9 CMP byte ptr [EAX + 0x4d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4du);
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
    c->eip = 0x4e3aa9u; recomp_jump(c, 0x4e3aadu); return;
}

void fn_004e3aad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e3aadu; recomp_jump(c, 0x4e3abbu); return; }  /* 004e3aad JNE 0x4e3abb */
    c->eip = 0x4e3aadu; recomp_jump(c, 0x4e3aafu); return;
}

void fn_004e3aaf(X86 *RECOMP_CTX c) {
    ;  /* 004e3aaf NOP */
    c->eip = 0x4e3aafu; recomp_jump(c, 0x4e3ab0u); return;
}

void fn_004e3ab0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 004e3ab0 MOV EDX,EAX */
    c->eip = 0x4e3ab0u; recomp_jump(c, 0x4e3ab2u); return;
}

void fn_004e3ab2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 004e3ab2 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x4e3ab2u; recomp_jump(c, 0x4e3ab5u); return;
}

void fn_004e3ab5(X86 *RECOMP_CTX c) {
    {   /* 004e3ab5 CMP byte ptr [EAX + 0x4d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4du);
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
    c->eip = 0x4e3ab5u; recomp_jump(c, 0x4e3ab9u); return;
}

void fn_004e3ab9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e3ab9u; recomp_jump(c, 0x4e3ab0u); return; }  /* 004e3ab9 JE 0x4e3ab0 */
    c->eip = 0x4e3ab9u; recomp_jump(c, 0x4e3abbu); return;
}

void fn_004e3abb(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004e3abb MOV dword ptr [ECX],EDX */
    c->eip = 0x4e3abbu; recomp_jump(c, 0x4e3abdu); return;
}

void fn_004e3abd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e3abd RET */
}

void fn_004e3abe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004e3abe MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e3abeu; recomp_jump(c, 0x4e3ac1u); return;
}

void fn_004e3ac1(X86 *RECOMP_CTX c) {
    {   /* 004e3ac1 CMP byte ptr [EAX + 0x4d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4du);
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
    c->eip = 0x4e3ac1u; recomp_jump(c, 0x4e3ac5u); return;
}

void fn_004e3ac5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e3ac5u; recomp_jump(c, 0x4e3ae0u); return; }  /* 004e3ac5 JNE 0x4e3ae0 */
    c->eip = 0x4e3ac5u; recomp_jump(c, 0x4e3ac7u); return;
}

void fn_004e3ac7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004e3ac7 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4e3ac7u; recomp_jump(c, 0x4e3ac9u); return;
}

void fn_004e3ac9(X86 *RECOMP_CTX c) {
    {   /* 004e3ac9 CMP EDX,dword ptr [EAX] */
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
    c->eip = 0x4e3ac9u; recomp_jump(c, 0x4e3acbu); return;
}

void fn_004e3acb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e3acbu; recomp_jump(c, 0x4e3ad8u); return; }  /* 004e3acb JNE 0x4e3ad8 */
    c->eip = 0x4e3acbu; recomp_jump(c, 0x4e3acdu); return;
}

void fn_004e3acd(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004e3acd MOV dword ptr [ECX],EAX */
    c->eip = 0x4e3acdu; recomp_jump(c, 0x4e3acfu); return;
}

void fn_004e3acf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004e3acf MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e3acfu; recomp_jump(c, 0x4e3ad2u); return;
}

void fn_004e3ad2(X86 *RECOMP_CTX c) {
    {   /* 004e3ad2 CMP byte ptr [EAX + 0x4d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4du);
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
    c->eip = 0x4e3ad2u; recomp_jump(c, 0x4e3ad6u); return;
}

void fn_004e3ad6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e3ad6u; recomp_jump(c, 0x4e3ac7u); return; }  /* 004e3ad6 JE 0x4e3ac7 */
    c->eip = 0x4e3ad6u; recomp_jump(c, 0x4e3ad8u); return;
}

void fn_004e3ad8(X86 *RECOMP_CTX c) {
    {   /* 004e3ad8 CMP byte ptr [EAX + 0x4d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4du);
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
    c->eip = 0x4e3ad8u; recomp_jump(c, 0x4e3adcu); return;
}

void fn_004e3adc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e3adcu; recomp_jump(c, 0x4e3ae0u); return; }  /* 004e3adc JNE 0x4e3ae0 */
    c->eip = 0x4e3adcu; recomp_jump(c, 0x4e3adeu); return;
}

void fn_004e3ade(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004e3ade MOV dword ptr [ECX],EAX */
    c->eip = 0x4e3adeu; recomp_jump(c, 0x4e3ae0u); return;
}

void fn_004e3ae0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e3ae0 RET */
}

void fn_004e4500(X86 *RECOMP_CTX c) {
    {   /* 004e4500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4500u; recomp_jump(c, 0x4e4501u); return;
}

void fn_004e4501(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e4501 MOV EBP,ESP */
    c->eip = 0x4e4501u; recomp_jump(c, 0x4e4503u); return;
}

void fn_004e4503(X86 *RECOMP_CTX c) {
    {   /* 004e4503 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4503u; recomp_jump(c, 0x4e4505u); return;
}

void fn_004e4505(X86 *RECOMP_CTX c) {
    {   /* 004e4505 PUSH 0x83efe0 */
        uint32_t v_ = 0x83efe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4505u; recomp_jump(c, 0x4e450au); return;
}

void fn_004e450a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e450a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e450au; recomp_jump(c, 0x4e4510u); return;
}

void fn_004e4510(X86 *RECOMP_CTX c) {
    {   /* 004e4510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4510u; recomp_jump(c, 0x4e4511u); return;
}

void fn_004e4511(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e4511 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e4511u; recomp_jump(c, 0x4e4518u); return;
}

void fn_004e4518(X86 *RECOMP_CTX c) {
    {   /* 004e4518 SUB ESP,0xc */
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
    c->eip = 0x4e4518u; recomp_jump(c, 0x4e451bu); return;
}

void fn_004e451b(X86 *RECOMP_CTX c) {
    {   /* 004e451b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e451bu; recomp_jump(c, 0x4e451cu); return;
}

void fn_004e451c(X86 *RECOMP_CTX c) {
    {   /* 004e451c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e451cu; recomp_jump(c, 0x4e451du); return;
}

void fn_004e451d(X86 *RECOMP_CTX c) {
    {   /* 004e451d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e451du; recomp_jump(c, 0x4e451eu); return;
}

void fn_004e451e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e451e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e451eu; recomp_jump(c, 0x4e4521u); return;
}

void fn_004e4521(X86 *RECOMP_CTX c) {
    {   /* 004e4521 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4521u; recomp_jump(c, 0x4e4523u); return;
}

void fn_004e4523(X86 *RECOMP_CTX c) {
    {   /* 004e4523 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4528u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e4523u; recomp_jump(c, 0x4e4528u); return;
}

void fn_004e4528(X86 *RECOMP_CTX c) {
    {   /* 004e4528 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e4528u; recomp_jump(c, 0x4e452bu); return;
}

void fn_004e452b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004e452b MOV ESI,EAX */
    c->eip = 0x4e452bu; recomp_jump(c, 0x4e452du); return;
}

void fn_004e452d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004e452d MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x4e452du; recomp_jump(c, 0x4e4530u); return;
}

void fn_004e4530(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004e4530 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4e4530u; recomp_jump(c, 0x4e4537u); return;
}

void fn_004e4537(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 004e4537 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x4e4537u; recomp_jump(c, 0x4e453au); return;
}

void fn_004e453a(X86 *RECOMP_CTX c) {
    {   /* 004e453a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e453au; recomp_jump(c, 0x4e453cu); return;
}

void fn_004e453c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e453cu; recomp_jump(c, 0x4e4559u); return; }  /* 004e453c JE 0x4e4559 */
    c->eip = 0x4e453cu; recomp_jump(c, 0x4e453eu); return;
}

void fn_004e453e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004e453e MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x4e453eu; recomp_jump(c, 0x4e4541u); return;
}

void fn_004e4541(X86 *RECOMP_CTX c) {
    {   /* 004e4541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4541u; recomp_jump(c, 0x4e4542u); return;
}

void fn_004e4542(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004e4542 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e4542u; recomp_jump(c, 0x4e4545u); return;
}

void fn_004e4545(X86 *RECOMP_CTX c) {
    {   /* 004e4545 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4545u; recomp_jump(c, 0x4e4546u); return;
}

void fn_004e4546(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 004e4546 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x4e4546u; recomp_jump(c, 0x4e4549u); return;
}

void fn_004e4549(X86 *RECOMP_CTX c) {
    {   /* 004e4549 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4549u; recomp_jump(c, 0x4e454au); return;
}

void fn_004e454a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004e454a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e454au; recomp_jump(c, 0x4e454du); return;
}

void fn_004e454d(X86 *RECOMP_CTX c) {
    {   /* 004e454d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e454du; recomp_jump(c, 0x4e454eu); return;
}

void fn_004e454e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e454e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e454eu; recomp_jump(c, 0x4e4551u); return;
}

void fn_004e4551(X86 *RECOMP_CTX c) {
    {   /* 004e4551 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4551u; recomp_jump(c, 0x4e4552u); return;
}

void fn_004e4552(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e4552 MOV ECX,ESI */
    c->eip = 0x4e4552u; recomp_jump(c, 0x4e4554u); return;
}

void fn_004e4554(X86 *RECOMP_CTX c) {
    {   /* 004e4554 CALL 0x80d490 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4559u);
        recomp_call(c, 0x80d490u);
    }
    c->eip = 0x4e4554u; recomp_jump(c, 0x4e4559u); return;
}

void fn_004e4559(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e4559 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e4559u; recomp_jump(c, 0x4e4560u); return;
}

void fn_004e4560(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e4560 MOV EAX,ESI */
    c->eip = 0x4e4560u; recomp_jump(c, 0x4e4562u); return;
}

void fn_004e4562(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e4562 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e4562u; recomp_jump(c, 0x4e4565u); return;
}

void fn_004e4565(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e4565 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e4565u; recomp_jump(c, 0x4e456cu); return;
}

void fn_004e456c(X86 *RECOMP_CTX c) {
    {   /* 004e456c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e456cu; recomp_jump(c, 0x4e456du); return;
}

void fn_004e456d(X86 *RECOMP_CTX c) {
    {   /* 004e456d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e456du; recomp_jump(c, 0x4e456eu); return;
}

void fn_004e456e(X86 *RECOMP_CTX c) {
    {   /* 004e456e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e456eu; recomp_jump(c, 0x4e456fu); return;
}

void fn_004e456f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e456f MOV ESP,EBP */
    c->eip = 0x4e456fu; recomp_jump(c, 0x4e4571u); return;
}

void fn_004e4571(X86 *RECOMP_CTX c) {
    {   /* 004e4571 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e4571u; recomp_jump(c, 0x4e4572u); return;
}

void fn_004e4572(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004e4572 RET 0x14 */
}

void fn_004e4610(X86 *RECOMP_CTX c) {
    {   /* 004e4610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4610u; recomp_jump(c, 0x4e4611u); return;
}

void fn_004e4611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e4611 MOV EBP,ESP */
    c->eip = 0x4e4611u; recomp_jump(c, 0x4e4613u); return;
}

void fn_004e4613(X86 *RECOMP_CTX c) {
    {   /* 004e4613 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4613u; recomp_jump(c, 0x4e4615u); return;
}

void fn_004e4615(X86 *RECOMP_CTX c) {
    {   /* 004e4615 PUSH 0x83f000 */
        uint32_t v_ = 0x83f000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4615u; recomp_jump(c, 0x4e461au); return;
}

void fn_004e461a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e461a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e461au; recomp_jump(c, 0x4e4620u); return;
}

void fn_004e4620(X86 *RECOMP_CTX c) {
    {   /* 004e4620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4620u; recomp_jump(c, 0x4e4621u); return;
}

void fn_004e4621(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e4621 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e4621u; recomp_jump(c, 0x4e4628u); return;
}

void fn_004e4628(X86 *RECOMP_CTX c) {
    {   /* 004e4628 SUB ESP,0x24 */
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
    c->eip = 0x4e4628u; recomp_jump(c, 0x4e462bu); return;
}

void fn_004e462b(X86 *RECOMP_CTX c) {
    {   /* 004e462b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e462bu; recomp_jump(c, 0x4e462cu); return;
}

void fn_004e462c(X86 *RECOMP_CTX c) {
    {   /* 004e462c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e462cu; recomp_jump(c, 0x4e462du); return;
}

void fn_004e462d(X86 *RECOMP_CTX c) {
    {   /* 004e462d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e462du; recomp_jump(c, 0x4e462eu); return;
}

void fn_004e462e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e462e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e462eu; recomp_jump(c, 0x4e4631u); return;
}

void fn_004e4631(X86 *RECOMP_CTX c) {
    {   /* 004e4631 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4631u; recomp_jump(c, 0x4e4633u); return;
}

void fn_004e4633(X86 *RECOMP_CTX c) {
    {   /* 004e4633 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4638u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e4633u; recomp_jump(c, 0x4e4638u); return;
}

void fn_004e4638(X86 *RECOMP_CTX c) {
    {   /* 004e4638 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e4638u; recomp_jump(c, 0x4e463bu); return;
}

void fn_004e463b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004e463b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4e463bu; recomp_jump(c, 0x4e463eu); return;
}

void fn_004e463e(X86 *RECOMP_CTX c) {
    {   /* 004e463e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e463eu; recomp_jump(c, 0x4e4640u); return;
}

void fn_004e4640(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004e4640 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4e4640u; recomp_jump(c, 0x4e4643u); return;
}

void fn_004e4643(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004e4643 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x4e4643u; recomp_jump(c, 0x4e4646u); return;
}

void fn_004e4646(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004e4646 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4e4646u; recomp_jump(c, 0x4e4649u); return;
}

void fn_004e4649(X86 *RECOMP_CTX c) {
    {   /* 004e4649 CMP EAX,EDX */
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
    c->eip = 0x4e4649u; recomp_jump(c, 0x4e464bu); return;
}

void fn_004e464b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e464bu; recomp_jump(c, 0x4e464fu); return; }  /* 004e464b JE 0x4e464f */
    c->eip = 0x4e464bu; recomp_jump(c, 0x4e464du); return;
}

void fn_004e464d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004e464d MOV dword ptr [EAX],EDX */
    c->eip = 0x4e464du; recomp_jump(c, 0x4e464fu); return;
}

void fn_004e464f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 004e464f MOV EBX,0x1 */
    c->eip = 0x4e464fu; recomp_jump(c, 0x4e4654u); return;
}

void fn_004e4654(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004e4654 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x4e4654u; recomp_jump(c, 0x4e4657u); return;
}

void fn_004e4657(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 004e4657 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x4e4657u; recomp_jump(c, 0x4e465au); return;
}

void fn_004e465a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004e465a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e465au; recomp_jump(c, 0x4e465du); return;
}

void fn_004e465d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004e465d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4e465du; recomp_jump(c, 0x4e4660u); return;
}

void fn_004e4660(X86 *RECOMP_CTX c) {
    {   /* 004e4660 CMP ECX,EDX */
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
    c->eip = 0x4e4660u; recomp_jump(c, 0x4e4662u); return;
}

void fn_004e4662(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e4662u; recomp_jump(c, 0x4e4666u); return; }  /* 004e4662 JE 0x4e4666 */
    c->eip = 0x4e4662u; recomp_jump(c, 0x4e4664u); return;
}

void fn_004e4664(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004e4664 MOV dword ptr [ECX],EDX */
    c->eip = 0x4e4664u; recomp_jump(c, 0x4e4666u); return;
}

void fn_004e4666(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004e4666 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x4e4666u; recomp_jump(c, 0x4e466du); return;
}

void fn_004e466d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004e466d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4e466du; recomp_jump(c, 0x4e4670u); return;
}

void fn_004e4670(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004e4670 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4e4670u; recomp_jump(c, 0x4e4673u); return;
}

void fn_004e4673(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004e4673 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x4e4673u; recomp_jump(c, 0x4e4676u); return;
}

void fn_004e4676(X86 *RECOMP_CTX c) {
    {   /* 004e4676 CMP ECX,EDX */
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
    c->eip = 0x4e4676u; recomp_jump(c, 0x4e4678u); return;
}

void fn_004e4678(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e4678u; recomp_jump(c, 0x4e467cu); return; }  /* 004e4678 JE 0x4e467c */
    c->eip = 0x4e4678u; recomp_jump(c, 0x4e467au); return;
}

void fn_004e467a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004e467a MOV dword ptr [ECX],EDX */
    c->eip = 0x4e467au; recomp_jump(c, 0x4e467cu); return;
}

void fn_004e467c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e467c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e467cu; recomp_jump(c, 0x4e4683u); return;
}

void fn_004e4683(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 004e4683 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x4e4683u; recomp_jump(c, 0x4e4686u); return;
}

void fn_004e4686(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 004e4686 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x4e4686u; recomp_jump(c, 0x4e4689u); return;
}

void fn_004e4689(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e4689 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e4689u; recomp_jump(c, 0x4e468cu); return;
}

void fn_004e468c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e468c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e468cu; recomp_jump(c, 0x4e4693u); return;
}

void fn_004e4693(X86 *RECOMP_CTX c) {
    {   /* 004e4693 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e4693u; recomp_jump(c, 0x4e4694u); return;
}

void fn_004e4694(X86 *RECOMP_CTX c) {
    {   /* 004e4694 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e4694u; recomp_jump(c, 0x4e4695u); return;
}

void fn_004e4695(X86 *RECOMP_CTX c) {
    {   /* 004e4695 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e4695u; recomp_jump(c, 0x4e4696u); return;
}

void fn_004e4696(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e4696 MOV ESP,EBP */
    c->eip = 0x4e4696u; recomp_jump(c, 0x4e4698u); return;
}

void fn_004e4698(X86 *RECOMP_CTX c) {
    {   /* 004e4698 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e4698u; recomp_jump(c, 0x4e4699u); return;
}

void fn_004e4699(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e4699 RET */
}

void fn_004e46b0(X86 *RECOMP_CTX c) {
    {   /* 004e46b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46b0u; recomp_jump(c, 0x4e46b1u); return;
}

void fn_004e46b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e46b1 MOV EBP,ESP */
    c->eip = 0x4e46b1u; recomp_jump(c, 0x4e46b3u); return;
}

void fn_004e46b3(X86 *RECOMP_CTX c) {
    {   /* 004e46b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46b3u; recomp_jump(c, 0x4e46b5u); return;
}

void fn_004e46b5(X86 *RECOMP_CTX c) {
    {   /* 004e46b5 PUSH 0x83f010 */
        uint32_t v_ = 0x83f010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46b5u; recomp_jump(c, 0x4e46bau); return;
}

void fn_004e46ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e46ba MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e46bau; recomp_jump(c, 0x4e46c0u); return;
}

void fn_004e46c0(X86 *RECOMP_CTX c) {
    {   /* 004e46c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46c0u; recomp_jump(c, 0x4e46c1u); return;
}

void fn_004e46c1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e46c1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e46c1u; recomp_jump(c, 0x4e46c8u); return;
}

void fn_004e46c8(X86 *RECOMP_CTX c) {
    {   /* 004e46c8 SUB ESP,0x24 */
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
    c->eip = 0x4e46c8u; recomp_jump(c, 0x4e46cbu); return;
}

void fn_004e46cb(X86 *RECOMP_CTX c) {
    {   /* 004e46cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46cbu; recomp_jump(c, 0x4e46ccu); return;
}

void fn_004e46cc(X86 *RECOMP_CTX c) {
    {   /* 004e46cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46ccu; recomp_jump(c, 0x4e46cdu); return;
}

void fn_004e46cd(X86 *RECOMP_CTX c) {
    {   /* 004e46cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46cdu; recomp_jump(c, 0x4e46ceu); return;
}

void fn_004e46ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e46ce MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e46ceu; recomp_jump(c, 0x4e46d1u); return;
}

void fn_004e46d1(X86 *RECOMP_CTX c) {
    {   /* 004e46d1 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e46d1u; recomp_jump(c, 0x4e46d3u); return;
}

void fn_004e46d3(X86 *RECOMP_CTX c) {
    {   /* 004e46d3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e46d8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e46d3u; recomp_jump(c, 0x4e46d8u); return;
}

void fn_004e46d8(X86 *RECOMP_CTX c) {
    {   /* 004e46d8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e46d8u; recomp_jump(c, 0x4e46dbu); return;
}

void fn_004e46db(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004e46db MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4e46dbu; recomp_jump(c, 0x4e46deu); return;
}

void fn_004e46de(X86 *RECOMP_CTX c) {
    {   /* 004e46de XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e46deu; recomp_jump(c, 0x4e46e0u); return;
}

void fn_004e46e0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004e46e0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4e46e0u; recomp_jump(c, 0x4e46e3u); return;
}

void fn_004e46e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004e46e3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x4e46e3u; recomp_jump(c, 0x4e46e6u); return;
}

void fn_004e46e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004e46e6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4e46e6u; recomp_jump(c, 0x4e46e9u); return;
}

void fn_004e46e9(X86 *RECOMP_CTX c) {
    {   /* 004e46e9 CMP EAX,EDX */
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
    c->eip = 0x4e46e9u; recomp_jump(c, 0x4e46ebu); return;
}

void fn_004e46eb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e46ebu; recomp_jump(c, 0x4e46efu); return; }  /* 004e46eb JE 0x4e46ef */
    c->eip = 0x4e46ebu; recomp_jump(c, 0x4e46edu); return;
}

void fn_004e46ed(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004e46ed MOV dword ptr [EAX],EDX */
    c->eip = 0x4e46edu; recomp_jump(c, 0x4e46efu); return;
}

void fn_004e46ef(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 004e46ef MOV EBX,0x1 */
    c->eip = 0x4e46efu; recomp_jump(c, 0x4e46f4u); return;
}

void fn_004e46f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004e46f4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x4e46f4u; recomp_jump(c, 0x4e46f7u); return;
}

void fn_004e46f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 004e46f7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x4e46f7u; recomp_jump(c, 0x4e46fau); return;
}

void fn_004e46fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004e46fa LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e46fau; recomp_jump(c, 0x4e46fdu); return;
}

void fn_004e46fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004e46fd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4e46fdu; recomp_jump(c, 0x4e4700u); return;
}

void fn_004e4700(X86 *RECOMP_CTX c) {
    {   /* 004e4700 CMP ECX,EDX */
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
    c->eip = 0x4e4700u; recomp_jump(c, 0x4e4702u); return;
}

void fn_004e4702(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e4702u; recomp_jump(c, 0x4e4706u); return; }  /* 004e4702 JE 0x4e4706 */
    c->eip = 0x4e4702u; recomp_jump(c, 0x4e4704u); return;
}

void fn_004e4704(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004e4704 MOV dword ptr [ECX],EDX */
    c->eip = 0x4e4704u; recomp_jump(c, 0x4e4706u); return;
}

void fn_004e4706(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004e4706 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x4e4706u; recomp_jump(c, 0x4e470du); return;
}

void fn_004e470d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004e470d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4e470du; recomp_jump(c, 0x4e4710u); return;
}

void fn_004e4710(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004e4710 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4e4710u; recomp_jump(c, 0x4e4713u); return;
}

void fn_004e4713(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004e4713 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x4e4713u; recomp_jump(c, 0x4e4716u); return;
}

void fn_004e4716(X86 *RECOMP_CTX c) {
    {   /* 004e4716 CMP ECX,EDX */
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
    c->eip = 0x4e4716u; recomp_jump(c, 0x4e4718u); return;
}

void fn_004e4718(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e4718u; recomp_jump(c, 0x4e471cu); return; }  /* 004e4718 JE 0x4e471c */
    c->eip = 0x4e4718u; recomp_jump(c, 0x4e471au); return;
}

void fn_004e471a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004e471a MOV dword ptr [ECX],EDX */
    c->eip = 0x4e471au; recomp_jump(c, 0x4e471cu); return;
}

void fn_004e471c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e471c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e471cu; recomp_jump(c, 0x4e4723u); return;
}

void fn_004e4723(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 004e4723 MOV byte ptr [EAX + 0x4c],BL */
    c->eip = 0x4e4723u; recomp_jump(c, 0x4e4726u); return;
}

void fn_004e4726(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4du), (uint8_t)((uint8_t)c->r[2]));  /* 004e4726 MOV byte ptr [EAX + 0x4d],DL */
    c->eip = 0x4e4726u; recomp_jump(c, 0x4e4729u); return;
}

void fn_004e4729(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e4729 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e4729u; recomp_jump(c, 0x4e472cu); return;
}

void fn_004e472c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e472c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e472cu; recomp_jump(c, 0x4e4733u); return;
}

void fn_004e4733(X86 *RECOMP_CTX c) {
    {   /* 004e4733 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e4733u; recomp_jump(c, 0x4e4734u); return;
}

void fn_004e4734(X86 *RECOMP_CTX c) {
    {   /* 004e4734 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e4734u; recomp_jump(c, 0x4e4735u); return;
}

void fn_004e4735(X86 *RECOMP_CTX c) {
    {   /* 004e4735 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e4735u; recomp_jump(c, 0x4e4736u); return;
}

void fn_004e4736(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e4736 MOV ESP,EBP */
    c->eip = 0x4e4736u; recomp_jump(c, 0x4e4738u); return;
}

void fn_004e4738(X86 *RECOMP_CTX c) {
    {   /* 004e4738 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e4738u; recomp_jump(c, 0x4e4739u); return;
}

void fn_004e4739(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e4739 RET */
}

void fn_004e48a0(X86 *RECOMP_CTX c) {
    {   /* 004e48a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48a0u; recomp_jump(c, 0x4e48a1u); return;
}

void fn_004e48a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e48a1 MOV EBP,ESP */
    c->eip = 0x4e48a1u; recomp_jump(c, 0x4e48a3u); return;
}

void fn_004e48a3(X86 *RECOMP_CTX c) {
    {   /* 004e48a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48a3u; recomp_jump(c, 0x4e48a5u); return;
}

void fn_004e48a5(X86 *RECOMP_CTX c) {
    {   /* 004e48a5 PUSH 0x83f030 */
        uint32_t v_ = 0x83f030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48a5u; recomp_jump(c, 0x4e48aau); return;
}

void fn_004e48aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e48aa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e48aau; recomp_jump(c, 0x4e48b0u); return;
}

void fn_004e48b0(X86 *RECOMP_CTX c) {
    {   /* 004e48b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48b0u; recomp_jump(c, 0x4e48b1u); return;
}

void fn_004e48b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e48b1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e48b1u; recomp_jump(c, 0x4e48b8u); return;
}

void fn_004e48b8(X86 *RECOMP_CTX c) {
    {   /* 004e48b8 SUB ESP,0xc */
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
    c->eip = 0x4e48b8u; recomp_jump(c, 0x4e48bbu); return;
}

void fn_004e48bb(X86 *RECOMP_CTX c) {
    {   /* 004e48bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48bbu; recomp_jump(c, 0x4e48bcu); return;
}

void fn_004e48bc(X86 *RECOMP_CTX c) {
    {   /* 004e48bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48bcu; recomp_jump(c, 0x4e48bdu); return;
}

void fn_004e48bd(X86 *RECOMP_CTX c) {
    {   /* 004e48bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48bdu; recomp_jump(c, 0x4e48beu); return;
}

void fn_004e48be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e48be MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e48beu; recomp_jump(c, 0x4e48c1u); return;
}

void fn_004e48c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e48c1 MOV ESI,ECX */
    c->eip = 0x4e48c1u; recomp_jump(c, 0x4e48c3u); return;
}

void fn_004e48c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 004e48c3 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x4e48c3u; recomp_jump(c, 0x4e48c6u); return;
}

void fn_004e48c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e48c6 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e48c6u; recomp_jump(c, 0x4e48c9u); return;
}

void fn_004e48c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004e48c9 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x4e48c9u; recomp_jump(c, 0x4e48ccu); return;
}

void fn_004e48cc(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004e48cc MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e48ccu; recomp_jump(c, 0x4e48cfu); return;
}

void fn_004e48cf(X86 *RECOMP_CTX c) {
    {   /* 004e48cf CMP byte ptr [EBX + 0x15],0x0 */
        uint32_t ad_ = (c->r[3] + 0x15u);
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
    c->eip = 0x4e48cfu; recomp_jump(c, 0x4e48d3u); return;
}

void fn_004e48d3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e48d3u; recomp_jump(c, 0x4e491bu); return; }  /* 004e48d3 JNE 0x4e491b */
    c->eip = 0x4e48d3u; recomp_jump(c, 0x4e48d5u); return;
}

void fn_004e48d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[3] + 0x14u))) & 0xffu);  /* 004e48d5 MOV CL,byte ptr [EBX + 0x14] */
    c->eip = 0x4e48d5u; recomp_jump(c, 0x4e48d8u); return;
}

void fn_004e48d8(X86 *RECOMP_CTX c) {
    {   /* 004e48d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48d8u; recomp_jump(c, 0x4e48d9u); return;
}

void fn_004e48d9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xcu);  /* 004e48d9 LEA EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x4e48d9u; recomp_jump(c, 0x4e48dcu); return;
}

void fn_004e48dc(X86 *RECOMP_CTX c) {
    {   /* 004e48dc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48dcu; recomp_jump(c, 0x4e48ddu); return;
}

void fn_004e48dd(X86 *RECOMP_CTX c) {
    {   /* 004e48dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48ddu; recomp_jump(c, 0x4e48deu); return;
}

void fn_004e48de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004e48de MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e48deu; recomp_jump(c, 0x4e48e1u); return;
}

void fn_004e48e1(X86 *RECOMP_CTX c) {
    {   /* 004e48e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48e1u; recomp_jump(c, 0x4e48e2u); return;
}

void fn_004e48e2(X86 *RECOMP_CTX c) {
    {   /* 004e48e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48e2u; recomp_jump(c, 0x4e48e3u); return;
}

void fn_004e48e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e48e3 MOV ECX,ESI */
    c->eip = 0x4e48e3u; recomp_jump(c, 0x4e48e5u); return;
}

void fn_004e48e5(X86 *RECOMP_CTX c) {
    {   /* 004e48e5 CALL 0x4e4500 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e48eau);
        recomp_call(c, 0x4e4500u);
    }
    c->eip = 0x4e48e5u; recomp_jump(c, 0x4e48eau); return;
}

void fn_004e48ea(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004e48ea MOV EDI,EAX */
    c->eip = 0x4e48eau; recomp_jump(c, 0x4e48ecu); return;
}

void fn_004e48ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 004e48ec MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x4e48ecu; recomp_jump(c, 0x4e48efu); return;
}

void fn_004e48ef(X86 *RECOMP_CTX c) {
    {   /* 004e48ef CMP byte ptr [EDX + 0x15],0x0 */
        uint32_t ad_ = (c->r[2] + 0x15u);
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
    c->eip = 0x4e48efu; recomp_jump(c, 0x4e48f3u); return;
}

void fn_004e48f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e48f3u; recomp_jump(c, 0x4e48f8u); return; }  /* 004e48f3 JE 0x4e48f8 */
    c->eip = 0x4e48f3u; recomp_jump(c, 0x4e48f5u); return;
}

void fn_004e48f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004e48f5 MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x4e48f5u; recomp_jump(c, 0x4e48f8u); return;
}

void fn_004e48f8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004e48f8 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4e48f8u; recomp_jump(c, 0x4e48ffu); return;
}

void fn_004e48ff(X86 *RECOMP_CTX c) {
    {   /* 004e48ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e48ffu; recomp_jump(c, 0x4e4900u); return;
}

void fn_004e4900(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 004e4900 MOV EAX,dword ptr [EBX] */
    c->eip = 0x4e4900u; recomp_jump(c, 0x4e4902u); return;
}

void fn_004e4902(X86 *RECOMP_CTX c) {
    {   /* 004e4902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4902u; recomp_jump(c, 0x4e4903u); return;
}

void fn_004e4903(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e4903 MOV ECX,ESI */
    c->eip = 0x4e4903u; recomp_jump(c, 0x4e4905u); return;
}

void fn_004e4905(X86 *RECOMP_CTX c) {
    {   /* 004e4905 CALL 0x4e48a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e490au);
        recomp_call(c, 0x4e48a0u);
    }
    c->eip = 0x4e4905u; recomp_jump(c, 0x4e490au); return;
}

void fn_004e490a(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004e490a MOV dword ptr [EDI],EAX */
    c->eip = 0x4e490au; recomp_jump(c, 0x4e490cu); return;
}

void fn_004e490c(X86 *RECOMP_CTX c) {
    {   /* 004e490c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e490cu; recomp_jump(c, 0x4e490du); return;
}

void fn_004e490d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 004e490d MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x4e490du; recomp_jump(c, 0x4e4910u); return;
}

void fn_004e4910(X86 *RECOMP_CTX c) {
    {   /* 004e4910 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4910u; recomp_jump(c, 0x4e4911u); return;
}

void fn_004e4911(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e4911 MOV ECX,ESI */
    c->eip = 0x4e4911u; recomp_jump(c, 0x4e4913u); return;
}

void fn_004e4913(X86 *RECOMP_CTX c) {
    {   /* 004e4913 CALL 0x4e48a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4918u);
        recomp_call(c, 0x4e48a0u);
    }
    c->eip = 0x4e4913u; recomp_jump(c, 0x4e4918u); return;
}

void fn_004e4918(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 004e4918 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x4e4918u; recomp_jump(c, 0x4e491bu); return;
}

void fn_004e491b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e491b MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e491bu; recomp_jump(c, 0x4e4922u); return;
}

void fn_004e4922(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e4922 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x4e4922u; recomp_jump(c, 0x4e4925u); return;
}

void fn_004e4925(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e4925 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e4925u; recomp_jump(c, 0x4e4928u); return;
}

void fn_004e4928(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e4928 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e4928u; recomp_jump(c, 0x4e492fu); return;
}

void fn_004e492f(X86 *RECOMP_CTX c) {
    {   /* 004e492f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e492fu; recomp_jump(c, 0x4e4930u); return;
}

void fn_004e4930(X86 *RECOMP_CTX c) {
    {   /* 004e4930 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e4930u; recomp_jump(c, 0x4e4931u); return;
}

void fn_004e4931(X86 *RECOMP_CTX c) {
    {   /* 004e4931 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e4931u; recomp_jump(c, 0x4e4932u); return;
}

void fn_004e4932(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e4932 MOV ESP,EBP */
    c->eip = 0x4e4932u; recomp_jump(c, 0x4e4934u); return;
}

void fn_004e4934(X86 *RECOMP_CTX c) {
    {   /* 004e4934 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e4934u; recomp_jump(c, 0x4e4935u); return;
}

void fn_004e4935(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e4935 RET 0x8 */
}

void fn_004e4c50(X86 *RECOMP_CTX c) {
    {   /* 004e4c50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4c50u; recomp_jump(c, 0x4e4c51u); return;
}

void fn_004e4c51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e4c51 MOV EBP,ESP */
    c->eip = 0x4e4c51u; recomp_jump(c, 0x4e4c53u); return;
}

void fn_004e4c53(X86 *RECOMP_CTX c) {
    {   /* 004e4c53 SUB ESP,0x44 */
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
    c->eip = 0x4e4c53u; recomp_jump(c, 0x4e4c56u); return;
}

void fn_004e4c56(X86 *RECOMP_CTX c) {
    {   /* 004e4c56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4c56u; recomp_jump(c, 0x4e4c57u); return;
}

void fn_004e4c57(X86 *RECOMP_CTX c) {
    {   /* 004e4c57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4c57u; recomp_jump(c, 0x4e4c58u); return;
}

void fn_004e4c58(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004e4c58 MOV EDI,ECX */
    c->eip = 0x4e4c58u; recomp_jump(c, 0x4e4c5au); return;
}

void fn_004e4c5a(X86 *RECOMP_CTX c) {
    {   /* 004e4c5a CMP dword ptr [EDI + 0x8],0x1ffffffe */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1ffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e4c5au; recomp_jump(c, 0x4e4c61u); return;
}

void fn_004e4c61(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4e4c61u; recomp_jump(c, 0x4e4ca3u); return; }  /* 004e4c61 JB 0x4e4ca3 */
    c->eip = 0x4e4c61u; recomp_jump(c, 0x4e4c63u); return;
}

void fn_004e4c63(X86 *RECOMP_CTX c) {
    {   /* 004e4c63 PUSH 0x87ff68 */
        uint32_t v_ = 0x87ff68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4c63u; recomp_jump(c, 0x4e4c68u); return;
}

void fn_004e4c68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e4c68 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4e4c68u; recomp_jump(c, 0x4e4c6bu); return;
}

void fn_004e4c6b(X86 *RECOMP_CTX c) {
    {   /* 004e4c6b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4e4c71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e4c6bu; recomp_jump(c, 0x4e4c71u); return;
}

void fn_004e4c71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004e4c71 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4e4c71u; recomp_jump(c, 0x4e4c74u); return;
}

void fn_004e4c74(X86 *RECOMP_CTX c) {
    {   /* 004e4c74 CALL dword ptr [0x87f4a0] */
        uint32_t t_ = rd32(0x87f4a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e4c7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e4c74u; recomp_jump(c, 0x4e4c7au); return;
}

void fn_004e4c7a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004e4c7a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4e4c7au; recomp_jump(c, 0x4e4c7du); return;
}

void fn_004e4c7d(X86 *RECOMP_CTX c) {
    {   /* 004e4c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4c7du; recomp_jump(c, 0x4e4c7eu); return;
}

void fn_004e4c7e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004e4c7e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4e4c7eu; recomp_jump(c, 0x4e4c81u); return;
}

void fn_004e4c81(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x87fc60u));  /* 004e4c81 MOV dword ptr [EBP + -0x44],0x87fc60 */
    c->eip = 0x4e4c81u; recomp_jump(c, 0x4e4c88u); return;
}

void fn_004e4c88(X86 *RECOMP_CTX c) {
    {   /* 004e4c88 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x4e4c8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e4c88u; recomp_jump(c, 0x4e4c8eu); return;
}

void fn_004e4c8e(X86 *RECOMP_CTX c) {
    {   /* 004e4c8e PUSH 0x9508ec */
        uint32_t v_ = 0x9508ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4c8eu; recomp_jump(c, 0x4e4c93u); return;
}

void fn_004e4c93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004e4c93 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4e4c93u; recomp_jump(c, 0x4e4c96u); return;
}

void fn_004e4c96(X86 *RECOMP_CTX c) {
    {   /* 004e4c96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4c96u; recomp_jump(c, 0x4e4c97u); return;
}

void fn_004e4c97(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x87fc68u));  /* 004e4c97 MOV dword ptr [EBP + -0x44],0x87fc68 */
    c->eip = 0x4e4c97u; recomp_jump(c, 0x4e4c9eu); return;
}

void fn_004e4c9e(X86 *RECOMP_CTX c) {
    {   /* 004e4c9e CALL 0x83d44e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4ca3u);
        recomp_call(c, 0x83d44eu);
        recomp_unknown_call(c, 0x4e4ca3u); return;
    }
}

void fn_004e4ca3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 004e4ca3 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e4ca3u; recomp_jump(c, 0x4e4ca6u); return;
}

void fn_004e4ca6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e4ca6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e4ca6u; recomp_jump(c, 0x4e4ca9u); return;
}

void fn_004e4ca9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004e4ca9 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x4e4ca9u; recomp_jump(c, 0x4e4cacu); return;
}

void fn_004e4cac(X86 *RECOMP_CTX c) {
    {   /* 004e4cac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4cacu; recomp_jump(c, 0x4e4caeu); return;
}

void fn_004e4cae(X86 *RECOMP_CTX c) {
    {   /* 004e4cae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4caeu; recomp_jump(c, 0x4e4cafu); return;
}

void fn_004e4caf(X86 *RECOMP_CTX c) {
    {   /* 004e4caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4cafu; recomp_jump(c, 0x4e4cb0u); return;
}

void fn_004e4cb0(X86 *RECOMP_CTX c) {
    {   /* 004e4cb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4cb0u; recomp_jump(c, 0x4e4cb1u); return;
}

void fn_004e4cb1(X86 *RECOMP_CTX c) {
    {   /* 004e4cb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4cb1u; recomp_jump(c, 0x4e4cb2u); return;
}

void fn_004e4cb2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e4cb2 MOV ECX,EDI */
    c->eip = 0x4e4cb2u; recomp_jump(c, 0x4e4cb4u); return;
}

void fn_004e4cb4(X86 *RECOMP_CTX c) {
    {   /* 004e4cb4 CALL 0x4e4500 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4cb9u);
        recomp_call(c, 0x4e4500u);
    }
    c->eip = 0x4e4cb4u; recomp_jump(c, 0x4e4cb9u); return;
}

void fn_004e4cb9(X86 *RECOMP_CTX c) {
    {   /* 004e4cb9 ADD dword ptr [EDI + 0x8],0x1 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    c->eip = 0x4e4cb9u; recomp_jump(c, 0x4e4cbdu); return;
}

void fn_004e4cbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e4cbd MOV ECX,EAX */
    c->eip = 0x4e4cbdu; recomp_jump(c, 0x4e4cbfu); return;
}

void fn_004e4cbf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e4cbf MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e4cbfu; recomp_jump(c, 0x4e4cc2u); return;
}

void fn_004e4cc2(X86 *RECOMP_CTX c) {
    {   /* 004e4cc2 CMP ESI,EAX */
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
    c->eip = 0x4e4cc2u; recomp_jump(c, 0x4e4cc4u); return;
}

void fn_004e4cc4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 004e4cc4 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x4e4cc4u; recomp_jump(c, 0x4e4cc7u); return;
}

void fn_004e4cc7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4cc7u; recomp_jump(c, 0x4e4cd9u); return; }  /* 004e4cc7 JNE 0x4e4cd9 */
    c->eip = 0x4e4cc7u; recomp_jump(c, 0x4e4cc9u); return;
}

void fn_004e4cc9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004e4cc9 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x4e4cc9u; recomp_jump(c, 0x4e4cccu); return;
}

void fn_004e4ccc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e4ccc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e4cccu; recomp_jump(c, 0x4e4ccfu); return;
}

void fn_004e4ccf(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e4ccf MOV dword ptr [EAX],ECX */
    c->eip = 0x4e4ccfu; recomp_jump(c, 0x4e4cd1u); return;
}

void fn_004e4cd1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 004e4cd1 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e4cd1u; recomp_jump(c, 0x4e4cd4u); return;
}

void fn_004e4cd4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 004e4cd4 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x4e4cd4u; recomp_jump(c, 0x4e4cd7u); return;
}

void fn_004e4cd7(X86 *RECOMP_CTX c) {
    c->eip = 0x4e4cd7u; recomp_jump(c, 0x4e4cfau); return;  /* 004e4cd7 JMP 0x4e4cfa */
}

void fn_004e4cd9(X86 *RECOMP_CTX c) {
    {   /* 004e4cd9 CMP byte ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x4e4cd9u; recomp_jump(c, 0x4e4cddu); return;
}

void fn_004e4cdd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e4cddu; recomp_jump(c, 0x4e4cecu); return; }  /* 004e4cdd JE 0x4e4cec */
    c->eip = 0x4e4cddu; recomp_jump(c, 0x4e4cdfu); return;
}

void fn_004e4cdf(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 004e4cdf MOV dword ptr [ESI],ECX */
    c->eip = 0x4e4cdfu; recomp_jump(c, 0x4e4ce1u); return;
}

void fn_004e4ce1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e4ce1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e4ce1u; recomp_jump(c, 0x4e4ce4u); return;
}

void fn_004e4ce4(X86 *RECOMP_CTX c) {
    {   /* 004e4ce4 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x4e4ce4u; recomp_jump(c, 0x4e4ce6u); return;
}

void fn_004e4ce6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4ce6u; recomp_jump(c, 0x4e4cfau); return; }  /* 004e4ce6 JNE 0x4e4cfa */
    c->eip = 0x4e4ce6u; recomp_jump(c, 0x4e4ce8u); return;
}

void fn_004e4ce8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e4ce8 MOV dword ptr [EAX],ECX */
    c->eip = 0x4e4ce8u; recomp_jump(c, 0x4e4ceau); return;
}

void fn_004e4cea(X86 *RECOMP_CTX c) {
    c->eip = 0x4e4ceau; recomp_jump(c, 0x4e4cfau); return;  /* 004e4cea JMP 0x4e4cfa */
}

void fn_004e4cec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 004e4cec MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x4e4cecu; recomp_jump(c, 0x4e4cefu); return;
}

void fn_004e4cef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e4cef MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e4cefu; recomp_jump(c, 0x4e4cf2u); return;
}

void fn_004e4cf2(X86 *RECOMP_CTX c) {
    {   /* 004e4cf2 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x4e4cf2u; recomp_jump(c, 0x4e4cf5u); return;
}

void fn_004e4cf5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4cf5u; recomp_jump(c, 0x4e4cfau); return; }  /* 004e4cf5 JNE 0x4e4cfa */
    c->eip = 0x4e4cf5u; recomp_jump(c, 0x4e4cf7u); return;
}

void fn_004e4cf7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004e4cf7 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x4e4cf7u; recomp_jump(c, 0x4e4cfau); return;
}

void fn_004e4cfa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004e4cfa MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e4cfau; recomp_jump(c, 0x4e4cfdu); return;
}

void fn_004e4cfd(X86 *RECOMP_CTX c) {
    {   /* 004e4cfd CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x4e4cfdu; recomp_jump(c, 0x4e4d01u); return;
}

void fn_004e4d01(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x4u);  /* 004e4d01 LEA EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e4d01u; recomp_jump(c, 0x4e4d04u); return;
}

void fn_004e4d04(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e4d04 MOV ESI,ECX */
    c->eip = 0x4e4d04u; recomp_jump(c, 0x4e4d06u); return;
}

void fn_004e4d06(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4d06u; recomp_jump(c, 0x4e4db5u); return; }  /* 004e4d06 JNE 0x4e4db5 */
    c->eip = 0x4e4d06u; recomp_jump(c, 0x4e4d0cu); return;
}

void fn_004e4d0c(X86 *RECOMP_CTX c) {
    {   /* 004e4d0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4d0cu; recomp_jump(c, 0x4e4d0du); return;
}

void fn_004e4d0d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 004e4d0d LEA ECX,dword ptr [ECX] */
    c->eip = 0x4e4d0du; recomp_jump(c, 0x4e4d10u); return;
}

void fn_004e4d10(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e4d10 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e4d10u; recomp_jump(c, 0x4e4d12u); return;
}

void fn_004e4d12(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 004e4d12 MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e4d12u; recomp_jump(c, 0x4e4d15u); return;
}

void fn_004e4d15(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 004e4d15 MOV EDX,dword ptr [EBX] */
    c->eip = 0x4e4d15u; recomp_jump(c, 0x4e4d17u); return;
}

void fn_004e4d17(X86 *RECOMP_CTX c) {
    {   /* 004e4d17 CMP ECX,EDX */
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
    c->eip = 0x4e4d17u; recomp_jump(c, 0x4e4d19u); return;
}

void fn_004e4d19(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4d19u; recomp_jump(c, 0x4e4d6eu); return; }  /* 004e4d19 JNE 0x4e4d6e */
    c->eip = 0x4e4d19u; recomp_jump(c, 0x4e4d1bu); return;
}

void fn_004e4d1b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 004e4d1b MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x4e4d1bu; recomp_jump(c, 0x4e4d1eu); return;
}

void fn_004e4d1e(X86 *RECOMP_CTX c) {
    {   /* 004e4d1e CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x4e4d1eu; recomp_jump(c, 0x4e4d22u); return;
}

void fn_004e4d22(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4d22u; recomp_jump(c, 0x4e4d3eu); return; }  /* 004e4d22 JNE 0x4e4d3e */
    c->eip = 0x4e4d22u; recomp_jump(c, 0x4e4d24u); return;
}

void fn_004e4d24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e4d24 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e4d24u; recomp_jump(c, 0x4e4d26u); return;
}

void fn_004e4d26(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x14u), (uint8_t)(0x1u));  /* 004e4d26 MOV byte ptr [ECX + 0x14],0x1 */
    c->eip = 0x4e4d26u; recomp_jump(c, 0x4e4d2au); return;
}

void fn_004e4d2a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x1u));  /* 004e4d2a MOV byte ptr [EDX + 0x14],0x1 */
    c->eip = 0x4e4d2au; recomp_jump(c, 0x4e4d2eu); return;
}

void fn_004e4d2e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e4d2e MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e4d2eu; recomp_jump(c, 0x4e4d30u); return;
}

void fn_004e4d30(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 004e4d30 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x4e4d30u; recomp_jump(c, 0x4e4d33u); return;
}

void fn_004e4d33(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x14u), (uint8_t)(0x0u));  /* 004e4d33 MOV byte ptr [ECX + 0x14],0x0 */
    c->eip = 0x4e4d33u; recomp_jump(c, 0x4e4d37u); return;
}

void fn_004e4d37(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e4d37 MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e4d37u; recomp_jump(c, 0x4e4d39u); return;
}

void fn_004e4d39(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 004e4d39 MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x4e4d39u; recomp_jump(c, 0x4e4d3cu); return;
}

void fn_004e4d3c(X86 *RECOMP_CTX c) {
    c->eip = 0x4e4d3cu; recomp_jump(c, 0x4e4da1u); return;  /* 004e4d3c JMP 0x4e4da1 */
}

void fn_004e4d3e(X86 *RECOMP_CTX c) {
    {   /* 004e4d3e CMP ESI,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e4d3eu; recomp_jump(c, 0x4e4d41u); return;
}

void fn_004e4d41(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4d41u; recomp_jump(c, 0x4e4d4du); return; }  /* 004e4d41 JNE 0x4e4d4d */
    c->eip = 0x4e4d41u; recomp_jump(c, 0x4e4d43u); return;
}

void fn_004e4d43(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e4d43 MOV ESI,ECX */
    c->eip = 0x4e4d43u; recomp_jump(c, 0x4e4d45u); return;
}

void fn_004e4d45(X86 *RECOMP_CTX c) {
    {   /* 004e4d45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4d45u; recomp_jump(c, 0x4e4d46u); return;
}

void fn_004e4d46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e4d46 MOV ECX,EDI */
    c->eip = 0x4e4d46u; recomp_jump(c, 0x4e4d48u); return;
}

void fn_004e4d48(X86 *RECOMP_CTX c) {
    {   /* 004e4d48 CALL 0x7e55f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4d4du);
        recomp_call(c, 0x7e55f0u);
    }
    c->eip = 0x4e4d48u; recomp_jump(c, 0x4e4d4du); return;
}

void fn_004e4d4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e4d4d MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4d4du; recomp_jump(c, 0x4e4d50u); return;
}

void fn_004e4d50(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)(0x1u));  /* 004e4d50 MOV byte ptr [EAX + 0x14],0x1 */
    c->eip = 0x4e4d50u; recomp_jump(c, 0x4e4d54u); return;
}

void fn_004e4d54(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004e4d54 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4d54u; recomp_jump(c, 0x4e4d57u); return;
}

void fn_004e4d57(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004e4d57 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e4d57u; recomp_jump(c, 0x4e4d5au); return;
}

void fn_004e4d5a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x0u));  /* 004e4d5a MOV byte ptr [EDX + 0x14],0x0 */
    c->eip = 0x4e4d5au; recomp_jump(c, 0x4e4d5eu); return;
}

void fn_004e4d5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e4d5e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4d5eu; recomp_jump(c, 0x4e4d61u); return;
}

void fn_004e4d61(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 004e4d61 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e4d61u; recomp_jump(c, 0x4e4d64u); return;
}

void fn_004e4d64(X86 *RECOMP_CTX c) {
    {   /* 004e4d64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4d64u; recomp_jump(c, 0x4e4d65u); return;
}

void fn_004e4d65(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e4d65 MOV ECX,EDI */
    c->eip = 0x4e4d65u; recomp_jump(c, 0x4e4d67u); return;
}

void fn_004e4d67(X86 *RECOMP_CTX c) {
    {   /* 004e4d67 CALL 0x5daef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4d6cu);
        recomp_call(c, 0x5daef0u);
    }
    c->eip = 0x4e4d67u; recomp_jump(c, 0x4e4d6cu); return;
}

void fn_004e4d6c(X86 *RECOMP_CTX c) {
    c->eip = 0x4e4d6cu; recomp_jump(c, 0x4e4da1u); return;  /* 004e4d6c JMP 0x4e4da1 */
}

void fn_004e4d6e(X86 *RECOMP_CTX c) {
    {   /* 004e4d6e CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x4e4d6eu; recomp_jump(c, 0x4e4d72u); return;
}

void fn_004e4d72(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e4d72u; recomp_jump(c, 0x4e4d24u); return; }  /* 004e4d72 JE 0x4e4d24 */
    c->eip = 0x4e4d72u; recomp_jump(c, 0x4e4d74u); return;
}

void fn_004e4d74(X86 *RECOMP_CTX c) {
    {   /* 004e4d74 CMP ESI,dword ptr [ECX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e4d74u; recomp_jump(c, 0x4e4d76u); return;
}

void fn_004e4d76(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e4d76u; recomp_jump(c, 0x4e4d82u); return; }  /* 004e4d76 JNE 0x4e4d82 */
    c->eip = 0x4e4d76u; recomp_jump(c, 0x4e4d78u); return;
}

void fn_004e4d78(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e4d78 MOV ESI,ECX */
    c->eip = 0x4e4d78u; recomp_jump(c, 0x4e4d7au); return;
}

void fn_004e4d7a(X86 *RECOMP_CTX c) {
    {   /* 004e4d7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4d7au; recomp_jump(c, 0x4e4d7bu); return;
}

void fn_004e4d7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e4d7b MOV ECX,EDI */
    c->eip = 0x4e4d7bu; recomp_jump(c, 0x4e4d7du); return;
}

void fn_004e4d7d(X86 *RECOMP_CTX c) {
    {   /* 004e4d7d CALL 0x5daef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4d82u);
        recomp_call(c, 0x5daef0u);
    }
    c->eip = 0x4e4d7du; recomp_jump(c, 0x4e4d82u); return;
}

void fn_004e4d82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e4d82 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4d82u; recomp_jump(c, 0x4e4d85u); return;
}

void fn_004e4d85(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)(0x1u));  /* 004e4d85 MOV byte ptr [EAX + 0x14],0x1 */
    c->eip = 0x4e4d85u; recomp_jump(c, 0x4e4d89u); return;
}

void fn_004e4d89(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004e4d89 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4d89u; recomp_jump(c, 0x4e4d8cu); return;
}

void fn_004e4d8c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004e4d8c MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e4d8cu; recomp_jump(c, 0x4e4d8fu); return;
}

void fn_004e4d8f(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x0u));  /* 004e4d8f MOV byte ptr [EDX + 0x14],0x0 */
    c->eip = 0x4e4d8fu; recomp_jump(c, 0x4e4d93u); return;
}

void fn_004e4d93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e4d93 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4d93u; recomp_jump(c, 0x4e4d96u); return;
}

void fn_004e4d96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 004e4d96 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e4d96u; recomp_jump(c, 0x4e4d99u); return;
}

void fn_004e4d99(X86 *RECOMP_CTX c) {
    {   /* 004e4d99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4d99u; recomp_jump(c, 0x4e4d9au); return;
}

void fn_004e4d9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e4d9a MOV ECX,EDI */
    c->eip = 0x4e4d9au; recomp_jump(c, 0x4e4d9cu); return;
}

void fn_004e4d9c(X86 *RECOMP_CTX c) {
    {   /* 004e4d9c CALL 0x7e55f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4da1u);
        recomp_call(c, 0x7e55f0u);
    }
    c->eip = 0x4e4d9cu; recomp_jump(c, 0x4e4da1u); return;
}

void fn_004e4da1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 004e4da1 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4da1u; recomp_jump(c, 0x4e4da4u); return;
}

void fn_004e4da4(X86 *RECOMP_CTX c) {
    {   /* 004e4da4 CMP byte ptr [EDX + 0x14],0x0 */
        uint32_t ad_ = (c->r[2] + 0x14u);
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
    c->eip = 0x4e4da4u; recomp_jump(c, 0x4e4da8u); return;
}

void fn_004e4da8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 004e4da8 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4da8u; recomp_jump(c, 0x4e4dabu); return;
}

void fn_004e4dab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e4dabu; recomp_jump(c, 0x4e4d10u); return; }  /* 004e4dab JE 0x4e4d10 */
    c->eip = 0x4e4dabu; recomp_jump(c, 0x4e4db1u); return;
}

void fn_004e4db1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004e4db1 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e4db1u; recomp_jump(c, 0x4e4db4u); return;
}

void fn_004e4db4(X86 *RECOMP_CTX c) {
    {   /* 004e4db4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e4db4u; recomp_jump(c, 0x4e4db5u); return;
}

void fn_004e4db5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e4db5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e4db5u; recomp_jump(c, 0x4e4db8u); return;
}

void fn_004e4db8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 004e4db8 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e4db8u; recomp_jump(c, 0x4e4dbbu); return;
}

void fn_004e4dbb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e4dbb MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e4dbbu; recomp_jump(c, 0x4e4dbeu); return;
}

void fn_004e4dbe(X86 *RECOMP_CTX c) {
    {   /* 004e4dbe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e4dbeu; recomp_jump(c, 0x4e4dbfu); return;
}

void fn_004e4dbf(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x1u));  /* 004e4dbf MOV byte ptr [EDX + 0x14],0x1 */
    c->eip = 0x4e4dbfu; recomp_jump(c, 0x4e4dc3u); return;
}

void fn_004e4dc3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e4dc3 MOV dword ptr [EAX],ECX */
    c->eip = 0x4e4dc3u; recomp_jump(c, 0x4e4dc5u); return;
}

void fn_004e4dc5(X86 *RECOMP_CTX c) {
    {   /* 004e4dc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e4dc5u; recomp_jump(c, 0x4e4dc6u); return;
}

void fn_004e4dc6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e4dc6 MOV ESP,EBP */
    c->eip = 0x4e4dc6u; recomp_jump(c, 0x4e4dc8u); return;
}

void fn_004e4dc8(X86 *RECOMP_CTX c) {
    {   /* 004e4dc8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e4dc8u; recomp_jump(c, 0x4e4dc9u); return;
}

void fn_004e4dc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004e4dc9 RET 0x10 */
}

void fn_004e4dd0(X86 *RECOMP_CTX c) {
    {   /* 004e4dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4dd0u; recomp_jump(c, 0x4e4dd1u); return;
}

void fn_004e4dd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e4dd1 MOV EBP,ESP */
    c->eip = 0x4e4dd1u; recomp_jump(c, 0x4e4dd3u); return;
}

void fn_004e4dd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004e4dd3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e4dd3u; recomp_jump(c, 0x4e4dd6u); return;
}

void fn_004e4dd6(X86 *RECOMP_CTX c) {
    {   /* 004e4dd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4dd6u; recomp_jump(c, 0x4e4dd7u); return;
}

void fn_004e4dd7(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004e4dd7 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e4dd7u; recomp_jump(c, 0x4e4ddau); return;
}

void fn_004e4dda(X86 *RECOMP_CTX c) {
    {   /* 004e4dda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4ddau; recomp_jump(c, 0x4e4ddbu); return;
}

void fn_004e4ddb(X86 *RECOMP_CTX c) {
    {   /* 004e4ddb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4ddbu; recomp_jump(c, 0x4e4ddcu); return;
}

void fn_004e4ddc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004e4ddc MOV EDI,ECX */
    c->eip = 0x4e4ddcu; recomp_jump(c, 0x4e4ddeu); return;
}

void fn_004e4dde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 004e4dde MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x4e4ddeu; recomp_jump(c, 0x4e4de1u); return;
}

void fn_004e4de1(X86 *RECOMP_CTX c) {
    {   /* 004e4de1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4de1u; recomp_jump(c, 0x4e4de2u); return;
}

void fn_004e4de2(X86 *RECOMP_CTX c) {
    {   /* 004e4de2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4de2u; recomp_jump(c, 0x4e4de3u); return;
}

void fn_004e4de3(X86 *RECOMP_CTX c) {
    {   /* 004e4de3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4de3u; recomp_jump(c, 0x4e4de4u); return;
}

void fn_004e4de4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e4de4 MOV ECX,EDI */
    c->eip = 0x4e4de4u; recomp_jump(c, 0x4e4de6u); return;
}

void fn_004e4de6(X86 *RECOMP_CTX c) {
    {   /* 004e4de6 CALL 0x4e4590 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4debu);
        recomp_call(c, 0x4e4590u);
    }
    c->eip = 0x4e4de6u; recomp_jump(c, 0x4e4debu); return;
}

void fn_004e4deb(X86 *RECOMP_CTX c) {
    {   /* 004e4deb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e4debu; recomp_jump(c, 0x4e4dedu); return;
}

void fn_004e4ded(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e4ded MOV ECX,EDI */
    c->eip = 0x4e4dedu; recomp_jump(c, 0x4e4defu); return;
}

void fn_004e4def(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004e4def MOV ESI,EAX */
    c->eip = 0x4e4defu; recomp_jump(c, 0x4e4df1u); return;
}

void fn_004e4df1(X86 *RECOMP_CTX c) {
    {   /* 004e4df1 CALL 0x5b10b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4df6u);
        recomp_call(c, 0x5b10b0u);
    }
    c->eip = 0x4e4df1u; recomp_jump(c, 0x4e4df6u); return;
}

void fn_004e4df6(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[6]));  /* 004e4df6 MOV dword ptr [EBX + 0x4],ESI */
    c->eip = 0x4e4df6u; recomp_jump(c, 0x4e4df9u); return;
}

void fn_004e4df9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 004e4df9 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e4df9u; recomp_jump(c, 0x4e4dfcu); return;
}

void fn_004e4dfc(X86 *RECOMP_CTX c) {
    {   /* 004e4dfc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e4dfcu; recomp_jump(c, 0x4e4dfdu); return;
}

void fn_004e4dfd(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 004e4dfd MOV dword ptr [EDX],ESI */
    c->eip = 0x4e4dfdu; recomp_jump(c, 0x4e4dffu); return;
}

void fn_004e4dff(X86 *RECOMP_CTX c) {
    {   /* 004e4dff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e4dffu; recomp_jump(c, 0x4e4e00u); return;
}

void fn_004e4e00(X86 *RECOMP_CTX c) {
    {   /* 004e4e00 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e4e00u; recomp_jump(c, 0x4e4e01u); return;
}

void fn_004e4e01(X86 *RECOMP_CTX c) {
    {   /* 004e4e01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e4e01u; recomp_jump(c, 0x4e4e02u); return;
}

void fn_004e4e02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e4e02 RET 0x8 */
}

void fn_004e5420(X86 *RECOMP_CTX c) {
    {   /* 004e5420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5420u; recomp_jump(c, 0x4e5421u); return;
}

void fn_004e5421(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e5421 MOV EBP,ESP */
    c->eip = 0x4e5421u; recomp_jump(c, 0x4e5423u); return;
}

void fn_004e5423(X86 *RECOMP_CTX c) {
    {   /* 004e5423 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5423u; recomp_jump(c, 0x4e5424u); return;
}

void fn_004e5424(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004e5424 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e5424u; recomp_jump(c, 0x4e5427u); return;
}

void fn_004e5427(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 004e5427 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x4e5427u; recomp_jump(c, 0x4e542au); return;
}

void fn_004e542a(X86 *RECOMP_CTX c) {
    {   /* 004e542a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e542au; recomp_jump(c, 0x4e542bu); return;
}

void fn_004e542b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e542b MOV ESI,ECX */
    c->eip = 0x4e542bu; recomp_jump(c, 0x4e542du); return;
}

void fn_004e542d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 004e542d MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e542du; recomp_jump(c, 0x4e5430u); return;
}

void fn_004e5430(X86 *RECOMP_CTX c) {
    {   /* 004e5430 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5430u; recomp_jump(c, 0x4e5431u); return;
}

void fn_004e5431(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 004e5431 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x4e5431u; recomp_jump(c, 0x4e5434u); return;
}

void fn_004e5434(X86 *RECOMP_CTX c) {
    {   /* 004e5434 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5434u; recomp_jump(c, 0x4e5435u); return;
}

void fn_004e5435(X86 *RECOMP_CTX c) {
    {   /* 004e5435 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5435u; recomp_jump(c, 0x4e5436u); return;
}

void fn_004e5436(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e5436 MOV ECX,ESI */
    c->eip = 0x4e5436u; recomp_jump(c, 0x4e5438u); return;
}

void fn_004e5438(X86 *RECOMP_CTX c) {
    {   /* 004e5438 CALL 0x4e48a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e543du);
        recomp_call(c, 0x4e48a0u);
    }
    c->eip = 0x4e5438u; recomp_jump(c, 0x4e543du); return;
}

void fn_004e543d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e543d MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4e543du; recomp_jump(c, 0x4e5440u); return;
}

void fn_004e5440(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 004e5440 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x4e5440u; recomp_jump(c, 0x4e5443u); return;
}

void fn_004e5443(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 004e5443 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x4e5443u; recomp_jump(c, 0x4e5446u); return;
}

void fn_004e5446(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 004e5446 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e5446u; recomp_jump(c, 0x4e5449u); return;
}

void fn_004e5449(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 004e5449 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x4e5449u; recomp_jump(c, 0x4e544cu); return;
}

void fn_004e544c(X86 *RECOMP_CTX c) {
    {   /* 004e544c CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x4e544cu; recomp_jump(c, 0x4e5450u); return;
}

void fn_004e5450(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e5450u; recomp_jump(c, 0x4e5495u); return; }  /* 004e5450 JNE 0x4e5495 */
    c->eip = 0x4e5450u; recomp_jump(c, 0x4e5452u); return;
}

void fn_004e5452(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e5452 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e5452u; recomp_jump(c, 0x4e5454u); return;
}

void fn_004e5454(X86 *RECOMP_CTX c) {
    {   /* 004e5454 CMP byte ptr [ECX + 0x15],0x0 */
        uint32_t ad_ = (c->r[1] + 0x15u);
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
    c->eip = 0x4e5454u; recomp_jump(c, 0x4e5458u); return;
}

void fn_004e5458(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e5458u; recomp_jump(c, 0x4e546au); return; }  /* 004e5458 JNE 0x4e546a */
    c->eip = 0x4e5458u; recomp_jump(c, 0x4e545au); return;
}

void fn_004e545a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 004e545a LEA EBX,dword ptr [EBX] */
    c->eip = 0x4e545au; recomp_jump(c, 0x4e5460u); return;
}

void fn_004e5460(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 004e5460 MOV EAX,ECX */
    c->eip = 0x4e5460u; recomp_jump(c, 0x4e5462u); return;
}

void fn_004e5462(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e5462 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e5462u; recomp_jump(c, 0x4e5464u); return;
}

void fn_004e5464(X86 *RECOMP_CTX c) {
    {   /* 004e5464 CMP byte ptr [ECX + 0x15],0x0 */
        uint32_t ad_ = (c->r[1] + 0x15u);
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
    c->eip = 0x4e5464u; recomp_jump(c, 0x4e5468u); return;
}

void fn_004e5468(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e5468u; recomp_jump(c, 0x4e5460u); return; }  /* 004e5468 JE 0x4e5460 */
    c->eip = 0x4e5468u; recomp_jump(c, 0x4e546au); return;
}

void fn_004e546a(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 004e546a MOV dword ptr [EDX],EAX */
    c->eip = 0x4e546au; recomp_jump(c, 0x4e546cu); return;
}

void fn_004e546c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 004e546c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x4e546cu; recomp_jump(c, 0x4e546fu); return;
}

void fn_004e546f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004e546f MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e546fu; recomp_jump(c, 0x4e5472u); return;
}

void fn_004e5472(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004e5472 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x4e5472u; recomp_jump(c, 0x4e5475u); return;
}

void fn_004e5475(X86 *RECOMP_CTX c) {
    {   /* 004e5475 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x4e5475u; recomp_jump(c, 0x4e5479u); return;
}

void fn_004e5479(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e5479u; recomp_jump(c, 0x4e548bu); return; }  /* 004e5479 JNE 0x4e548b */
    c->eip = 0x4e5479u; recomp_jump(c, 0x4e547bu); return;
}

void fn_004e547b(X86 *RECOMP_CTX c) {
    c->eip = 0x4e547bu; recomp_jump(c, 0x4e5480u); return;  /* 004e547b JMP 0x4e5480 */
}

void fn_004e5480(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e5480 MOV ECX,EAX */
    c->eip = 0x4e5480u; recomp_jump(c, 0x4e5482u); return;
}

void fn_004e5482(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004e5482 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x4e5482u; recomp_jump(c, 0x4e5485u); return;
}

void fn_004e5485(X86 *RECOMP_CTX c) {
    {   /* 004e5485 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x4e5485u; recomp_jump(c, 0x4e5489u); return;
}

void fn_004e5489(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e5489u; recomp_jump(c, 0x4e5480u); return; }  /* 004e5489 JE 0x4e5480 */
    c->eip = 0x4e5489u; recomp_jump(c, 0x4e548bu); return;
}

void fn_004e548b(X86 *RECOMP_CTX c) {
    {   /* 004e548b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e548bu; recomp_jump(c, 0x4e548cu); return;
}

void fn_004e548c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 004e548c MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x4e548cu; recomp_jump(c, 0x4e548fu); return;
}

void fn_004e548f(X86 *RECOMP_CTX c) {
    {   /* 004e548f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e548fu; recomp_jump(c, 0x4e5490u); return;
}

void fn_004e5490(X86 *RECOMP_CTX c) {
    {   /* 004e5490 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e5490u; recomp_jump(c, 0x4e5491u); return;
}

void fn_004e5491(X86 *RECOMP_CTX c) {
    {   /* 004e5491 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e5491u; recomp_jump(c, 0x4e5492u); return;
}

void fn_004e5492(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e5492 RET 0x4 */
}

void fn_004e5495(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[2]));  /* 004e5495 MOV dword ptr [EDX],EDX */
    c->eip = 0x4e5495u; recomp_jump(c, 0x4e5497u); return;
}

void fn_004e5497(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 004e5497 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x4e5497u; recomp_jump(c, 0x4e549au); return;
}

void fn_004e549a(X86 *RECOMP_CTX c) {
    {   /* 004e549a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e549au; recomp_jump(c, 0x4e549bu); return;
}

void fn_004e549b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 004e549b MOV dword ptr [ESI + 0x8],ESI */
    c->eip = 0x4e549bu; recomp_jump(c, 0x4e549eu); return;
}

void fn_004e549e(X86 *RECOMP_CTX c) {
    {   /* 004e549e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e549eu; recomp_jump(c, 0x4e549fu); return;
}

void fn_004e549f(X86 *RECOMP_CTX c) {
    {   /* 004e549f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e549fu; recomp_jump(c, 0x4e54a0u); return;
}

void fn_004e54a0(X86 *RECOMP_CTX c) {
    {   /* 004e54a0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e54a0u; recomp_jump(c, 0x4e54a1u); return;
}

void fn_004e54a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e54a1 RET 0x4 */
}

void fn_004e5550(X86 *RECOMP_CTX c) {
    {   /* 004e5550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5550u; recomp_jump(c, 0x4e5551u); return;
}

void fn_004e5551(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e5551 MOV EBP,ESP */
    c->eip = 0x4e5551u; recomp_jump(c, 0x4e5553u); return;
}

void fn_004e5553(X86 *RECOMP_CTX c) {
    {   /* 004e5553 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5553u; recomp_jump(c, 0x4e5555u); return;
}

void fn_004e5555(X86 *RECOMP_CTX c) {
    {   /* 004e5555 PUSH 0x83f040 */
        uint32_t v_ = 0x83f040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5555u; recomp_jump(c, 0x4e555au); return;
}

void fn_004e555a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e555a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e555au; recomp_jump(c, 0x4e5560u); return;
}

void fn_004e5560(X86 *RECOMP_CTX c) {
    {   /* 004e5560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e5560u; recomp_jump(c, 0x4e5561u); return;
}

void fn_004e5561(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e5561 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e5561u; recomp_jump(c, 0x4e5568u); return;
}

void fn_004e5568(X86 *RECOMP_CTX c) {
    {   /* 004e5568 SUB ESP,0x10 */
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
    c->eip = 0x4e5568u; recomp_jump(c, 0x4e556bu); return;
}

void fn_004e556b(X86 *RECOMP_CTX c) {
    {   /* 004e556b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e556bu; recomp_jump(c, 0x4e556cu); return;
}

void fn_004e556c(X86 *RECOMP_CTX c) {
    {   /* 004e556c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e556cu; recomp_jump(c, 0x4e556du); return;
}

void fn_004e556d(X86 *RECOMP_CTX c) {
    {   /* 004e556d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e556du; recomp_jump(c, 0x4e556eu); return;
}

void fn_004e556e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e556e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e556eu; recomp_jump(c, 0x4e5571u); return;
}

void fn_004e5571(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004e5571 MOV EDI,ECX */
    c->eip = 0x4e5571u; recomp_jump(c, 0x4e5573u); return;
}

void fn_004e5573(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004e5573 MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x4e5573u; recomp_jump(c, 0x4e5576u); return;
}

void fn_004e5576(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 004e5576 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x4e5576u; recomp_jump(c, 0x4e5579u); return;
}

void fn_004e5579(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004e5579 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x4e5579u; recomp_jump(c, 0x4e557cu); return;
}

void fn_004e557c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004e557c MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4e557cu; recomp_jump(c, 0x4e5583u); return;
}

void fn_004e5583(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004e5583 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e5583u; recomp_jump(c, 0x4e5586u); return;
}

void fn_004e5586(X86 *RECOMP_CTX c) {
    {   /* 004e5586 CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e5586u; recomp_jump(c, 0x4e5589u); return;
}

void fn_004e5589(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e5589u; recomp_jump(c, 0x4e559eu); return; }  /* 004e5589 JE 0x4e559e */
    c->eip = 0x4e5589u; recomp_jump(c, 0x4e558bu); return;
}

void fn_004e558b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 004e558b LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x4e558bu; recomp_jump(c, 0x4e558eu); return;
}

void fn_004e558e(X86 *RECOMP_CTX c) {
    {   /* 004e558e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e558eu; recomp_jump(c, 0x4e558fu); return;
}

void fn_004e558f(X86 *RECOMP_CTX c) {
    {   /* 004e558f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e558fu; recomp_jump(c, 0x4e5590u); return;
}

void fn_004e5590(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e5590 MOV ECX,EDI */
    c->eip = 0x4e5590u; recomp_jump(c, 0x4e5592u); return;
}

void fn_004e5592(X86 *RECOMP_CTX c) {
    {   /* 004e5592 CALL 0x4e4dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5597u);
        recomp_call(c, 0x4e4dd0u);
    }
    c->eip = 0x4e5592u; recomp_jump(c, 0x4e5597u); return;
}

void fn_004e5597(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 004e5597 MOV ESI,dword ptr [ESI] */
    c->eip = 0x4e5597u; recomp_jump(c, 0x4e5599u); return;
}

void fn_004e5599(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 004e5599 MOV dword ptr [EBP + 0xc],ESI */
    c->eip = 0x4e5599u; recomp_jump(c, 0x4e559cu); return;
}

void fn_004e559c(X86 *RECOMP_CTX c) {
    c->eip = 0x4e559cu; recomp_jump(c, 0x4e5586u); return;  /* 004e559c JMP 0x4e5586 */
}

void fn_004e559e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e559e MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e559eu; recomp_jump(c, 0x4e55a5u); return;
}
