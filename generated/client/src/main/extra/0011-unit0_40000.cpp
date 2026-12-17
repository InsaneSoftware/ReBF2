#include "x86.h"
#include "intrinsics.h"
void fn_0072d3c3(X86 *RECOMP_CTX c) {
    {   /* 0072d3c3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d3c8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x72d3c3u; recomp_jump(c, 0x72d3c8u); return;
}

void fn_0072d3c8(X86 *RECOMP_CTX c) {
    {   /* 0072d3c8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72d3c8u; recomp_jump(c, 0x72d3cbu); return;
}

void fn_0072d3cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0072d3cb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x72d3cbu; recomp_jump(c, 0x72d3ceu); return;
}

void fn_0072d3ce(X86 *RECOMP_CTX c) {
    {   /* 0072d3ce XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72d3ceu; recomp_jump(c, 0x72d3d0u); return;
}

void fn_0072d3d0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0072d3d0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x72d3d0u; recomp_jump(c, 0x72d3d3u); return;
}

void fn_0072d3d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0072d3d3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x72d3d3u; recomp_jump(c, 0x72d3d6u); return;
}

void fn_0072d3d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0072d3d6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x72d3d6u; recomp_jump(c, 0x72d3d9u); return;
}

void fn_0072d3d9(X86 *RECOMP_CTX c) {
    {   /* 0072d3d9 CMP EAX,EDX */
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
    c->eip = 0x72d3d9u; recomp_jump(c, 0x72d3dbu); return;
}

void fn_0072d3db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72d3dbu; recomp_jump(c, 0x72d3dfu); return; }  /* 0072d3db JE 0x72d3df */
    c->eip = 0x72d3dbu; recomp_jump(c, 0x72d3ddu); return;
}

void fn_0072d3dd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0072d3dd MOV dword ptr [EAX],EDX */
    c->eip = 0x72d3ddu; recomp_jump(c, 0x72d3dfu); return;
}

void fn_0072d3df(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0072d3df MOV EBX,0x1 */
    c->eip = 0x72d3dfu; recomp_jump(c, 0x72d3e4u); return;
}

void fn_0072d3e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0072d3e4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x72d3e4u; recomp_jump(c, 0x72d3e7u); return;
}

void fn_0072d3e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0072d3e7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x72d3e7u; recomp_jump(c, 0x72d3eau); return;
}

void fn_0072d3ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0072d3ea LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x72d3eau; recomp_jump(c, 0x72d3edu); return;
}

void fn_0072d3ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0072d3ed MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x72d3edu; recomp_jump(c, 0x72d3f0u); return;
}

void fn_0072d3f0(X86 *RECOMP_CTX c) {
    {   /* 0072d3f0 CMP ECX,EDX */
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
    c->eip = 0x72d3f0u; recomp_jump(c, 0x72d3f2u); return;
}

void fn_0072d3f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72d3f2u; recomp_jump(c, 0x72d3f6u); return; }  /* 0072d3f2 JE 0x72d3f6 */
    c->eip = 0x72d3f2u; recomp_jump(c, 0x72d3f4u); return;
}

void fn_0072d3f4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0072d3f4 MOV dword ptr [ECX],EDX */
    c->eip = 0x72d3f4u; recomp_jump(c, 0x72d3f6u); return;
}

void fn_0072d3f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0072d3f6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x72d3f6u; recomp_jump(c, 0x72d3fdu); return;
}

void fn_0072d3fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0072d3fd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x72d3fdu; recomp_jump(c, 0x72d400u); return;
}

void fn_0072d400(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0072d400 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x72d400u; recomp_jump(c, 0x72d403u); return;
}

void fn_0072d403(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0072d403 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x72d403u; recomp_jump(c, 0x72d406u); return;
}

void fn_0072d406(X86 *RECOMP_CTX c) {
    {   /* 0072d406 CMP ECX,EDX */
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
    c->eip = 0x72d406u; recomp_jump(c, 0x72d408u); return;
}

void fn_0072d408(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72d408u; recomp_jump(c, 0x72d40cu); return; }  /* 0072d408 JE 0x72d40c */
    c->eip = 0x72d408u; recomp_jump(c, 0x72d40au); return;
}

void fn_0072d40a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0072d40a MOV dword ptr [ECX],EDX */
    c->eip = 0x72d40au; recomp_jump(c, 0x72d40cu); return;
}

void fn_0072d40c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0072d40c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x72d40cu; recomp_jump(c, 0x72d413u); return;
}

void fn_0072d413(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 0072d413 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x72d413u; recomp_jump(c, 0x72d416u); return;
}

void fn_0072d416(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 0072d416 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x72d416u; recomp_jump(c, 0x72d419u); return;
}

void fn_0072d419(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072d419 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x72d419u; recomp_jump(c, 0x72d41cu); return;
}

void fn_0072d41c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072d41c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x72d41cu; recomp_jump(c, 0x72d423u); return;
}

void fn_0072d423(X86 *RECOMP_CTX c) {
    {   /* 0072d423 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x72d423u; recomp_jump(c, 0x72d424u); return;
}

void fn_0072d424(X86 *RECOMP_CTX c) {
    {   /* 0072d424 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x72d424u; recomp_jump(c, 0x72d425u); return;
}

void fn_0072d425(X86 *RECOMP_CTX c) {
    {   /* 0072d425 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x72d425u; recomp_jump(c, 0x72d426u); return;
}

void fn_0072d426(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0072d426 MOV ESP,EBP */
    c->eip = 0x72d426u; recomp_jump(c, 0x72d428u); return;
}

void fn_0072d428(X86 *RECOMP_CTX c) {
    {   /* 0072d428 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x72d428u; recomp_jump(c, 0x72d429u); return;
}

void fn_0072d429(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072d429 RET */
}

void fn_0072e640(X86 *RECOMP_CTX c) {
    {   /* 0072e640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e640u; recomp_jump(c, 0x72e641u); return;
}

void fn_0072e641(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0072e641 MOV EBP,ESP */
    c->eip = 0x72e641u; recomp_jump(c, 0x72e643u); return;
}

void fn_0072e643(X86 *RECOMP_CTX c) {
    {   /* 0072e643 SUB ESP,0x8 */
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
    c->eip = 0x72e643u; recomp_jump(c, 0x72e646u); return;
}

void fn_0072e646(X86 *RECOMP_CTX c) {
    {   /* 0072e646 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e646u; recomp_jump(c, 0x72e647u); return;
}

void fn_0072e647(X86 *RECOMP_CTX c) {
    {   /* 0072e647 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e647u; recomp_jump(c, 0x72e648u); return;
}

void fn_0072e648(X86 *RECOMP_CTX c) {
    {   /* 0072e648 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e648u; recomp_jump(c, 0x72e649u); return;
}

void fn_0072e649(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0072e649 MOV EDI,ECX */
    c->eip = 0x72e649u; recomp_jump(c, 0x72e64bu); return;
}

void fn_0072e64b(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x8u);  /* 0072e64b LEA ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x72e64bu; recomp_jump(c, 0x72e64eu); return;
}

void fn_0072e64e(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x920680u));  /* 0072e64e MOV dword ptr [EDI],0x920680 */
    c->eip = 0x72e64eu; recomp_jump(c, 0x72e654u); return;
}

void fn_0072e654(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0072e654 MOV ECX,ESI */
    c->eip = 0x72e654u; recomp_jump(c, 0x72e656u); return;
}

void fn_0072e656(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(0x1u));  /* 0072e656 MOV dword ptr [EDI + 0x4],0x1 */
    c->eip = 0x72e656u; recomp_jump(c, 0x72e65du); return;
}

void fn_0072e65d(X86 *RECOMP_CTX c) {
    {   /* 0072e65d CALL 0x72d3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e662u);
        recomp_call(c, 0x72d3a0u);
    }
    c->eip = 0x72e65du; recomp_jump(c, 0x72e662u); return;
}

void fn_0072e662(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0072e662 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x72e662u; recomp_jump(c, 0x72e665u); return;
}

void fn_0072e665(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 0072e665 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x72e665u; recomp_jump(c, 0x72e669u); return;
}

void fn_0072e669(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e669 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e669u; recomp_jump(c, 0x72e66cu); return;
}

void fn_0072e66c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0072e66c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x72e66cu; recomp_jump(c, 0x72e66fu); return;
}

void fn_0072e66f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e66f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e66fu; recomp_jump(c, 0x72e672u); return;
}

void fn_0072e672(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0072e672 MOV dword ptr [EAX],EAX */
    c->eip = 0x72e672u; recomp_jump(c, 0x72e674u); return;
}

void fn_0072e674(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e674 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e674u; recomp_jump(c, 0x72e677u); return;
}

void fn_0072e677(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0072e677 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x72e677u; recomp_jump(c, 0x72e67au); return;
}

void fn_0072e67a(X86 *RECOMP_CTX c) {
    {   /* 0072e67a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e67au; recomp_jump(c, 0x72e67cu); return;
}

void fn_0072e67c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0072e67c MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x72e67cu; recomp_jump(c, 0x72e67fu); return;
}

void fn_0072e67f(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x14u);  /* 0072e67f LEA ESI,dword ptr [EDI + 0x14] */
    c->eip = 0x72e67fu; recomp_jump(c, 0x72e682u); return;
}

void fn_0072e682(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0072e682 MOV ECX,ESI */
    c->eip = 0x72e682u; recomp_jump(c, 0x72e684u); return;
}

void fn_0072e684(X86 *RECOMP_CTX c) {
    {   /* 0072e684 CALL 0x4ff520 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e689u);
        recomp_call(c, 0x4ff520u);
    }
    c->eip = 0x72e684u; recomp_jump(c, 0x72e689u); return;
}

void fn_0072e689(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0072e689 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x72e689u; recomp_jump(c, 0x72e68cu); return;
}

void fn_0072e68c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0072e68c MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x72e68cu; recomp_jump(c, 0x72e690u); return;
}

void fn_0072e690(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e690 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e690u; recomp_jump(c, 0x72e693u); return;
}

void fn_0072e693(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0072e693 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x72e693u; recomp_jump(c, 0x72e696u); return;
}

void fn_0072e696(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e696 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e696u; recomp_jump(c, 0x72e699u); return;
}

void fn_0072e699(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0072e699 MOV dword ptr [EAX],EAX */
    c->eip = 0x72e699u; recomp_jump(c, 0x72e69bu); return;
}

void fn_0072e69b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e69b MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e69bu; recomp_jump(c, 0x72e69eu); return;
}

void fn_0072e69e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0072e69e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x72e69eu; recomp_jump(c, 0x72e6a1u); return;
}

void fn_0072e6a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0072e6a1 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x72e6a1u; recomp_jump(c, 0x72e6a4u); return;
}

void fn_0072e6a4(X86 *RECOMP_CTX c) {
    {   /* 0072e6a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e6a4u; recomp_jump(c, 0x72e6a6u); return;
}

void fn_0072e6a6(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[7] + 0x20u);  /* 0072e6a6 LEA EBX,dword ptr [EDI + 0x20] */
    c->eip = 0x72e6a6u; recomp_jump(c, 0x72e6a9u); return;
}

void fn_0072e6a9(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 0072e6a9 MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x72e6a9u; recomp_jump(c, 0x72e6acu); return;
}

void fn_0072e6ac(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0072e6ac MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x72e6acu; recomp_jump(c, 0x72e6afu); return;
}

void fn_0072e6af(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 0072e6af MOV dword ptr [EBX + 0xc],EAX */
    c->eip = 0x72e6afu; recomp_jump(c, 0x72e6b2u); return;
}

void fn_0072e6b2(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x30u), (uint8_t)((uint8_t)c->r[0]));  /* 0072e6b2 MOV byte ptr [EDI + 0x30],AL */
    c->eip = 0x72e6b2u; recomp_jump(c, 0x72e6b5u); return;
}

void fn_0072e6b5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x34u), (uint32_t)(c->r[0]));  /* 0072e6b5 MOV dword ptr [EDI + 0x34],EAX */
    c->eip = 0x72e6b5u; recomp_jump(c, 0x72e6b8u); return;
}

void fn_0072e6b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x2u));  /* 0072e6b8 MOV dword ptr [EBP + -0x8],0x2 */
    c->eip = 0x72e6b8u; recomp_jump(c, 0x72e6bfu); return;
}

void fn_0072e6bf(X86 *RECOMP_CTX c) {
    ;  /* 0072e6bf NOP */
    c->eip = 0x72e6bfu; recomp_jump(c, 0x72e6c0u); return;
}

void fn_0072e6c0(X86 *RECOMP_CTX c) {
    {   /* 0072e6c0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e6c0u; recomp_jump(c, 0x72e6c2u); return;
}

void fn_0072e6c2(X86 *RECOMP_CTX c) {
    {   /* 0072e6c2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e6c7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x72e6c2u; recomp_jump(c, 0x72e6c7u); return;
}

void fn_0072e6c7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0072e6c7 MOV ESI,EAX */
    c->eip = 0x72e6c7u; recomp_jump(c, 0x72e6c9u); return;
}

void fn_0072e6c9(X86 *RECOMP_CTX c) {
    {   /* 0072e6c9 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e6c9u; recomp_jump(c, 0x72e6ccu); return;
}

void fn_0072e6cc(X86 *RECOMP_CTX c) {
    {   /* 0072e6cc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e6ccu; recomp_jump(c, 0x72e6ceu); return;
}

void fn_0072e6ce(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72e6ceu; recomp_jump(c, 0x72e6f8u); return; }  /* 0072e6ce JE 0x72e6f8 */
    c->eip = 0x72e6ceu; recomp_jump(c, 0x72e6d0u); return;
}

void fn_0072e6d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0072e6d0 MOV ECX,ESI */
    c->eip = 0x72e6d0u; recomp_jump(c, 0x72e6d2u); return;
}

void fn_0072e6d2(X86 *RECOMP_CTX c) {
    {   /* 0072e6d2 CALL 0x72d510 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e6d7u);
        recomp_call(c, 0x72d510u);
    }
    c->eip = 0x72e6d2u; recomp_jump(c, 0x72e6d7u); return;
}

void fn_0072e6d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0072e6d7 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x72e6d7u; recomp_jump(c, 0x72e6dau); return;
}

void fn_0072e6da(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0072e6da MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x72e6dau; recomp_jump(c, 0x72e6deu); return;
}

void fn_0072e6de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e6de MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e6deu; recomp_jump(c, 0x72e6e1u); return;
}

void fn_0072e6e1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0072e6e1 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x72e6e1u; recomp_jump(c, 0x72e6e4u); return;
}

void fn_0072e6e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e6e4 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e6e4u; recomp_jump(c, 0x72e6e7u); return;
}

void fn_0072e6e7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0072e6e7 MOV dword ptr [EAX],EAX */
    c->eip = 0x72e6e7u; recomp_jump(c, 0x72e6e9u); return;
}

void fn_0072e6e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e6e9 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x72e6e9u; recomp_jump(c, 0x72e6ecu); return;
}

void fn_0072e6ec(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0072e6ec MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x72e6ecu; recomp_jump(c, 0x72e6efu); return;
}

void fn_0072e6ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 0072e6ef MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x72e6efu; recomp_jump(c, 0x72e6f6u); return;
}

void fn_0072e6f6(X86 *RECOMP_CTX c) {
    c->eip = 0x72e6f6u; recomp_jump(c, 0x72e6fau); return;  /* 0072e6f6 JMP 0x72e6fa */
}

void fn_0072e6f8(X86 *RECOMP_CTX c) {
    {   /* 0072e6f8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e6f8u; recomp_jump(c, 0x72e6fau); return;
}

void fn_0072e6fa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 0072e6fa MOV EDX,dword ptr [EBX + 0x4] */
    c->eip = 0x72e6fau; recomp_jump(c, 0x72e6fdu); return;
}

void fn_0072e6fd(X86 *RECOMP_CTX c) {
    {   /* 0072e6fd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e6fdu; recomp_jump(c, 0x72e6ffu); return;
}

void fn_0072e6ff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0072e6ff MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x72e6ffu; recomp_jump(c, 0x72e702u); return;
}

void fn_0072e702(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x72e702u; recomp_jump(c, 0x72e708u); return; }  /* 0072e702 JNE 0x72e708 */
    c->eip = 0x72e702u; recomp_jump(c, 0x72e704u); return;
}

void fn_0072e704(X86 *RECOMP_CTX c) {
    {   /* 0072e704 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e704u; recomp_jump(c, 0x72e706u); return;
}

void fn_0072e706(X86 *RECOMP_CTX c) {
    c->eip = 0x72e706u; recomp_jump(c, 0x72e710u); return;  /* 0072e706 JMP 0x72e710 */
}

void fn_0072e708(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 0072e708 MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x72e708u; recomp_jump(c, 0x72e70bu); return;
}

void fn_0072e70b(X86 *RECOMP_CTX c) {
    {   /* 0072e70b SUB ECX,EDX */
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
    c->eip = 0x72e70bu; recomp_jump(c, 0x72e70du); return;
}

void fn_0072e70d(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 0072e70d SAR ECX,0x2 */
    c->eip = 0x72e70du; recomp_jump(c, 0x72e710u); return;
}

void fn_0072e710(X86 *RECOMP_CTX c) {
    {   /* 0072e710 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72e710u; recomp_jump(c, 0x72e712u); return;
}

void fn_0072e712(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72e712u; recomp_jump(c, 0x72e72du); return; }  /* 0072e712 JE 0x72e72d */
    c->eip = 0x72e712u; recomp_jump(c, 0x72e714u); return;
}

void fn_0072e714(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 0072e714 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x72e714u; recomp_jump(c, 0x72e717u); return;
}

void fn_0072e717(X86 *RECOMP_CTX c) {
    {   /* 0072e717 SUB EAX,EDX */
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
    c->eip = 0x72e717u; recomp_jump(c, 0x72e719u); return;
}

void fn_0072e719(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0072e719 SAR EAX,0x2 */
    c->eip = 0x72e719u; recomp_jump(c, 0x72e71cu); return;
}

void fn_0072e71c(X86 *RECOMP_CTX c) {
    {   /* 0072e71c CMP ECX,EAX */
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
    c->eip = 0x72e71cu; recomp_jump(c, 0x72e71eu); return;
}

void fn_0072e71e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x72e71eu; recomp_jump(c, 0x72e72du); return; }  /* 0072e71e JAE 0x72e72d */
    c->eip = 0x72e71eu; recomp_jump(c, 0x72e720u); return;
}

void fn_0072e720(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 0072e720 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x72e720u; recomp_jump(c, 0x72e723u); return;
}

void fn_0072e723(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0072e723 MOV dword ptr [EAX],ESI */
    c->eip = 0x72e723u; recomp_jump(c, 0x72e725u); return;
}

void fn_0072e725(X86 *RECOMP_CTX c) {
    {   /* 0072e725 ADD EAX,0x4 */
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
    c->eip = 0x72e725u; recomp_jump(c, 0x72e728u); return;
}

void fn_0072e728(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0072e728 MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x72e728u; recomp_jump(c, 0x72e72bu); return;
}

void fn_0072e72b(X86 *RECOMP_CTX c) {
    c->eip = 0x72e72bu; recomp_jump(c, 0x72e73eu); return;  /* 0072e72b JMP 0x72e73e */
}

void fn_0072e72d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 0072e72d MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x72e72du; recomp_jump(c, 0x72e730u); return;
}

void fn_0072e730(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0072e730 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x72e730u; recomp_jump(c, 0x72e733u); return;
}

void fn_0072e733(X86 *RECOMP_CTX c) {
    {   /* 0072e733 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e733u; recomp_jump(c, 0x72e734u); return;
}

void fn_0072e734(X86 *RECOMP_CTX c) {
    {   /* 0072e734 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e734u; recomp_jump(c, 0x72e736u); return;
}

void fn_0072e736(X86 *RECOMP_CTX c) {
    {   /* 0072e736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72e736u; recomp_jump(c, 0x72e737u); return;
}

void fn_0072e737(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0072e737 MOV ECX,EBX */
    c->eip = 0x72e737u; recomp_jump(c, 0x72e739u); return;
}

void fn_0072e739(X86 *RECOMP_CTX c) {
    {   /* 0072e739 CALL 0x72da90 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e73eu);
        recomp_call(c, 0x72da90u);
    }
    c->eip = 0x72e739u; recomp_jump(c, 0x72e73eu); return;
}

void fn_0072e73e(X86 *RECOMP_CTX c) {
    {   /* 0072e73e SUB dword ptr [EBP + -0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x72e73eu; recomp_jump(c, 0x72e742u); return;
}

void fn_0072e742(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x72e742u; recomp_jump(c, 0x72e6c0u); return; }  /* 0072e742 JNE 0x72e6c0 */
    c->eip = 0x72e742u; recomp_jump(c, 0x72e748u); return;
}

void fn_0072e748(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0072e748 MOV EAX,EDI */
    c->eip = 0x72e748u; recomp_jump(c, 0x72e74au); return;
}

void fn_0072e74a(X86 *RECOMP_CTX c) {
    {   /* 0072e74a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x72e74au; recomp_jump(c, 0x72e74bu); return;
}

void fn_0072e74b(X86 *RECOMP_CTX c) {
    {   /* 0072e74b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x72e74bu; recomp_jump(c, 0x72e74cu); return;
}

void fn_0072e74c(X86 *RECOMP_CTX c) {
    {   /* 0072e74c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x72e74cu; recomp_jump(c, 0x72e74du); return;
}

void fn_0072e74d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0072e74d MOV ESP,EBP */
    c->eip = 0x72e74du; recomp_jump(c, 0x72e74fu); return;
}

void fn_0072e74f(X86 *RECOMP_CTX c) {
    {   /* 0072e74f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x72e74fu; recomp_jump(c, 0x72e750u); return;
}

void fn_0072e750(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072e750 RET */
}

void fn_0072f8c0(X86 *RECOMP_CTX c) {
    {   /* 0072f8c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8c0u; recomp_jump(c, 0x72f8c1u); return;
}

void fn_0072f8c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0072f8c1 MOV EBP,ESP */
    c->eip = 0x72f8c1u; recomp_jump(c, 0x72f8c3u); return;
}

void fn_0072f8c3(X86 *RECOMP_CTX c) {
    {   /* 0072f8c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8c3u; recomp_jump(c, 0x72f8c5u); return;
}

void fn_0072f8c5(X86 *RECOMP_CTX c) {
    {   /* 0072f8c5 PUSH 0x8407e0 */
        uint32_t v_ = 0x8407e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8c5u; recomp_jump(c, 0x72f8cau); return;
}

void fn_0072f8ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0072f8ca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x72f8cau; recomp_jump(c, 0x72f8d0u); return;
}

void fn_0072f8d0(X86 *RECOMP_CTX c) {
    {   /* 0072f8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8d0u; recomp_jump(c, 0x72f8d1u); return;
}

void fn_0072f8d1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0072f8d1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x72f8d1u; recomp_jump(c, 0x72f8d8u); return;
}

void fn_0072f8d8(X86 *RECOMP_CTX c) {
    {   /* 0072f8d8 SUB ESP,0x1c */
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
    c->eip = 0x72f8d8u; recomp_jump(c, 0x72f8dbu); return;
}

void fn_0072f8db(X86 *RECOMP_CTX c) {
    {   /* 0072f8db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8dbu; recomp_jump(c, 0x72f8dcu); return;
}

void fn_0072f8dc(X86 *RECOMP_CTX c) {
    {   /* 0072f8dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8dcu; recomp_jump(c, 0x72f8ddu); return;
}

void fn_0072f8dd(X86 *RECOMP_CTX c) {
    {   /* 0072f8dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8ddu; recomp_jump(c, 0x72f8deu); return;
}

void fn_0072f8de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072f8de MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x72f8deu; recomp_jump(c, 0x72f8e1u); return;
}

void fn_0072f8e1(X86 *RECOMP_CTX c) {
    {   /* 0072f8e1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x72f8e1u; recomp_jump(c, 0x72f8e3u); return;
}

void fn_0072f8e3(X86 *RECOMP_CTX c) {
    {   /* 0072f8e3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x72f8e8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x72f8e3u; recomp_jump(c, 0x72f8e8u); return;
}

void fn_0072f8e8(X86 *RECOMP_CTX c) {
    {   /* 0072f8e8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72f8e8u; recomp_jump(c, 0x72f8ebu); return;
}

void fn_0072f8eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0072f8eb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x72f8ebu; recomp_jump(c, 0x72f8eeu); return;
}

void fn_0072f8ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0072f8ee MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x72f8eeu; recomp_jump(c, 0x72f8f5u); return;
}

void fn_0072f8f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0072f8f5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x72f8f5u; recomp_jump(c, 0x72f8f8u); return;
}

void fn_0072f8f8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0072f8f8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x72f8f8u; recomp_jump(c, 0x72f8fbu); return;
}

void fn_0072f8fb(X86 *RECOMP_CTX c) {
    {   /* 0072f8fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72f8fbu; recomp_jump(c, 0x72f8fdu); return;
}

void fn_0072f8fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72f8fdu; recomp_jump(c, 0x72f901u); return; }  /* 0072f8fd JE 0x72f901 */
    c->eip = 0x72f8fdu; recomp_jump(c, 0x72f8ffu); return;
}

void fn_0072f8ff(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0072f8ff MOV dword ptr [EAX],EAX */
    c->eip = 0x72f8ffu; recomp_jump(c, 0x72f901u); return;
}

void fn_0072f901(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0072f901 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x72f901u; recomp_jump(c, 0x72f908u); return;
}

void fn_0072f908(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0072f908 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x72f908u; recomp_jump(c, 0x72f90bu); return;
}

void fn_0072f90b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0072f90b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x72f90bu; recomp_jump(c, 0x72f90eu); return;
}

void fn_0072f90e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0072f90e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x72f90eu; recomp_jump(c, 0x72f911u); return;
}

void fn_0072f911(X86 *RECOMP_CTX c) {
    {   /* 0072f911 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x72f911u; recomp_jump(c, 0x72f913u); return;
}

void fn_0072f913(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x72f913u; recomp_jump(c, 0x72f917u); return; }  /* 0072f913 JE 0x72f917 */
    c->eip = 0x72f913u; recomp_jump(c, 0x72f915u); return;
}

void fn_0072f915(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0072f915 MOV dword ptr [ECX],EAX */
    c->eip = 0x72f915u; recomp_jump(c, 0x72f917u); return;
}

void fn_0072f917(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0072f917 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x72f917u; recomp_jump(c, 0x72f91eu); return;
}

void fn_0072f91e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072f91e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x72f91eu; recomp_jump(c, 0x72f921u); return;
}

void fn_0072f921(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072f921 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x72f921u; recomp_jump(c, 0x72f928u); return;
}

void fn_0072f928(X86 *RECOMP_CTX c) {
    {   /* 0072f928 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x72f928u; recomp_jump(c, 0x72f929u); return;
}

void fn_0072f929(X86 *RECOMP_CTX c) {
    {   /* 0072f929 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x72f929u; recomp_jump(c, 0x72f92au); return;
}

void fn_0072f92a(X86 *RECOMP_CTX c) {
    {   /* 0072f92a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x72f92au; recomp_jump(c, 0x72f92bu); return;
}

void fn_0072f92b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0072f92b MOV ESP,EBP */
    c->eip = 0x72f92bu; recomp_jump(c, 0x72f92du); return;
}

void fn_0072f92d(X86 *RECOMP_CTX c) {
    {   /* 0072f92d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x72f92du; recomp_jump(c, 0x72f92eu); return;
}

void fn_0072f92e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072f92e RET */
}

void fn_00730b30(X86 *RECOMP_CTX c) {
    {   /* 00730b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730b30u; recomp_jump(c, 0x730b31u); return;
}

void fn_00730b31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00730b31 MOV EBP,ESP */
    c->eip = 0x730b31u; recomp_jump(c, 0x730b33u); return;
}

void fn_00730b33(X86 *RECOMP_CTX c) {
    {   /* 00730b33 SUB ESP,0xfc */
        uint32_t a_ = c->r[4], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x730b33u; recomp_jump(c, 0x730b39u); return;
}

void fn_00730b39(X86 *RECOMP_CTX c) {
    {   /* 00730b39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730b39u; recomp_jump(c, 0x730b3au); return;
}

void fn_00730b3a(X86 *RECOMP_CTX c) {
    {   /* 00730b3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730b3au; recomp_jump(c, 0x730b3bu); return;
}

void fn_00730b3b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00730b3b MOV ESI,ECX */
    c->eip = 0x730b3bu; recomp_jump(c, 0x730b3du); return;
}

void fn_00730b3d(X86 *RECOMP_CTX c) {
    {   /* 00730b3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730b3du; recomp_jump(c, 0x730b3eu); return;
}

void fn_00730b3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x87fc80u));  /* 00730b3e MOV dword ptr [ESI + 0x4],0x87fc80 */
    c->eip = 0x730b3eu; recomp_jump(c, 0x730b45u); return;
}

void fn_00730b45(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 00730b45 LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x730b45u; recomp_jump(c, 0x730b48u); return;
}

void fn_00730b48(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x920708u));  /* 00730b48 MOV dword ptr [ESI],0x920708 */
    c->eip = 0x730b48u; recomp_jump(c, 0x730b4eu); return;
}

void fn_00730b4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x920700u));  /* 00730b4e MOV dword ptr [ESI + 0x4],0x920700 */
    c->eip = 0x730b4eu; recomp_jump(c, 0x730b55u); return;
}

void fn_00730b55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00730b55 MOV ECX,EDI */
    c->eip = 0x730b55u; recomp_jump(c, 0x730b57u); return;
}

void fn_00730b57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 00730b57 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x730b57u; recomp_jump(c, 0x730b5eu); return;
}

void fn_00730b5e(X86 *RECOMP_CTX c) {
    {   /* 00730b5e CALL 0x5d07d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x730b63u);
        recomp_call(c, 0x5d07d0u);
    }
    c->eip = 0x730b5eu; recomp_jump(c, 0x730b63u); return;
}

void fn_00730b63(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00730b63 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x730b63u; recomp_jump(c, 0x730b66u); return;
}

void fn_00730b66(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00730b66 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x730b66u; recomp_jump(c, 0x730b6au); return;
}

void fn_00730b6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730b6a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730b6au; recomp_jump(c, 0x730b6du); return;
}

void fn_00730b6d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00730b6d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x730b6du; recomp_jump(c, 0x730b70u); return;
}

void fn_00730b70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730b70 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730b70u; recomp_jump(c, 0x730b73u); return;
}

void fn_00730b73(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00730b73 MOV dword ptr [EAX],EAX */
    c->eip = 0x730b73u; recomp_jump(c, 0x730b75u); return;
}

void fn_00730b75(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730b75 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730b75u; recomp_jump(c, 0x730b78u); return;
}

void fn_00730b78(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00730b78 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x730b78u; recomp_jump(c, 0x730b7bu); return;
}

void fn_00730b7b(X86 *RECOMP_CTX c) {
    {   /* 00730b7b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x730b7bu; recomp_jump(c, 0x730b7du); return;
}

void fn_00730b7d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00730b7d MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x730b7du; recomp_jump(c, 0x730b80u); return;
}

void fn_00730b80(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x18u);  /* 00730b80 LEA EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x730b80u; recomp_jump(c, 0x730b83u); return;
}

void fn_00730b83(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00730b83 MOV ECX,EDI */
    c->eip = 0x730b83u; recomp_jump(c, 0x730b85u); return;
}

void fn_00730b85(X86 *RECOMP_CTX c) {
    {   /* 00730b85 CALL 0x4d72e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x730b8au);
        recomp_call(c, 0x4d72e0u);
    }
    c->eip = 0x730b85u; recomp_jump(c, 0x730b8au); return;
}

void fn_00730b8a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00730b8a MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x730b8au; recomp_jump(c, 0x730b8du); return;
}

void fn_00730b8d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 00730b8d MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x730b8du; recomp_jump(c, 0x730b91u); return;
}

void fn_00730b91(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730b91 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730b91u; recomp_jump(c, 0x730b94u); return;
}

void fn_00730b94(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00730b94 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x730b94u; recomp_jump(c, 0x730b97u); return;
}

void fn_00730b97(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730b97 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730b97u; recomp_jump(c, 0x730b9au); return;
}

void fn_00730b9a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00730b9a MOV dword ptr [EAX],EAX */
    c->eip = 0x730b9au; recomp_jump(c, 0x730b9cu); return;
}

void fn_00730b9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730b9c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730b9cu; recomp_jump(c, 0x730b9fu); return;
}

void fn_00730b9f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00730b9f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x730b9fu; recomp_jump(c, 0x730ba2u); return;
}

void fn_00730ba2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00730ba2 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x730ba2u; recomp_jump(c, 0x730ba5u); return;
}

void fn_00730ba5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x30u);  /* 00730ba5 LEA EDI,dword ptr [ESI + 0x30] */
    c->eip = 0x730ba5u; recomp_jump(c, 0x730ba8u); return;
}

void fn_00730ba8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00730ba8 MOV ECX,EDI */
    c->eip = 0x730ba8u; recomp_jump(c, 0x730baau); return;
}

void fn_00730baa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 00730baa MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x730baau; recomp_jump(c, 0x730badu); return;
}

void fn_00730bad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(0x1000000u));  /* 00730bad MOV dword ptr [ESI + 0x28],0x1000000 */
    c->eip = 0x730badu; recomp_jump(c, 0x730bb4u); return;
}

void fn_00730bb4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 00730bb4 MOV byte ptr [ESI + 0x2c],BL */
    c->eip = 0x730bb4u; recomp_jump(c, 0x730bb7u); return;
}

void fn_00730bb7(X86 *RECOMP_CTX c) {
    {   /* 00730bb7 CALL 0x72f8c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x730bbcu);
        recomp_call(c, 0x72f8c0u);
    }
    c->eip = 0x730bb7u; recomp_jump(c, 0x730bbcu); return;
}

void fn_00730bbc(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00730bbc MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x730bbcu; recomp_jump(c, 0x730bbfu); return;
}

void fn_00730bbf(X86 *RECOMP_CTX c) {
    {   /* 00730bbf PUSH 0xbc3 */
        uint32_t v_ = 0xbc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730bbfu; recomp_jump(c, 0x730bc4u); return;
}

void fn_00730bc4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00730bc4 LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x730bc4u; recomp_jump(c, 0x730bc7u); return;
}

void fn_00730bc7(X86 *RECOMP_CTX c) {
    {   /* 00730bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730bc7u; recomp_jump(c, 0x730bc8u); return;
}

void fn_00730bc8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 00730bc8 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x730bc8u; recomp_jump(c, 0x730bcbu); return;
}

void fn_00730bcb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00730bcb MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x730bcbu; recomp_jump(c, 0x730bceu); return;
}

void fn_00730bce(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 00730bce MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x730bceu; recomp_jump(c, 0x730bd1u); return;
}

void fn_00730bd1(X86 *RECOMP_CTX c) {
    {   /* 00730bd1 CALL 0x6cfb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x730bd6u);
        recomp_call(c, 0x6cfb90u);
    }
    c->eip = 0x730bd1u; recomp_jump(c, 0x730bd6u); return;
}

void fn_00730bd6(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 00730bd6 LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x730bd6u; recomp_jump(c, 0x730bd9u); return;
}

void fn_00730bd9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00730bd9 MOV ECX,EDI */
    c->eip = 0x730bd9u; recomp_jump(c, 0x730bdbu); return;
}

void fn_00730bdb(X86 *RECOMP_CTX c) {
    {   /* 00730bdb CALL 0x4d72e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x730be0u);
        recomp_call(c, 0x4d72e0u);
    }
    c->eip = 0x730bdbu; recomp_jump(c, 0x730be0u); return;
}

void fn_00730be0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00730be0 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x730be0u; recomp_jump(c, 0x730be3u); return;
}

void fn_00730be3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 00730be3 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x730be3u; recomp_jump(c, 0x730be7u); return;
}

void fn_00730be7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730be7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730be7u; recomp_jump(c, 0x730beau); return;
}

void fn_00730bea(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00730bea MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x730beau; recomp_jump(c, 0x730bedu); return;
}

void fn_00730bed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730bed MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730bedu; recomp_jump(c, 0x730bf0u); return;
}

void fn_00730bf0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00730bf0 MOV dword ptr [EAX],EAX */
    c->eip = 0x730bf0u; recomp_jump(c, 0x730bf2u); return;
}

void fn_00730bf2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00730bf2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x730bf2u; recomp_jump(c, 0x730bf5u); return;
}

void fn_00730bf5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00730bf5 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x730bf5u; recomp_jump(c, 0x730bf8u); return;
}

void fn_00730bf8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00730bf8 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x730bf8u; recomp_jump(c, 0x730bfbu); return;
}

void fn_00730bfb(X86 *RECOMP_CTX c) {
    {   /* 00730bfb PUSH 0xfffffc18 */
        uint32_t v_ = 0xfffffc18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730bfbu; recomp_jump(c, 0x730c00u); return;
}

void fn_00730c00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 00730c00 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x730c00u; recomp_jump(c, 0x730c03u); return;
}

void fn_00730c03(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x58u), (uint8_t)((uint8_t)c->r[3]));  /* 00730c03 MOV byte ptr [ESI + 0x58],BL */
    c->eip = 0x730c03u; recomp_jump(c, 0x730c06u); return;
}

void fn_00730c06(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 00730c06 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x730c06u; recomp_jump(c, 0x730c0cu); return;
}

void fn_00730c0c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00730c0c MOV EDX,dword ptr [ECX] */
    c->eip = 0x730c0cu; recomp_jump(c, 0x730c0eu); return;
}

void fn_00730c0e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 00730c0e LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x730c0eu; recomp_jump(c, 0x730c11u); return;
}

void fn_00730c11(X86 *RECOMP_CTX c) {
    {   /* 00730c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c11u; recomp_jump(c, 0x730c12u); return;
}

void fn_00730c12(X86 *RECOMP_CTX c) {
    {   /* 00730c12 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c12u; recomp_jump(c, 0x730c14u); return;
}

void fn_00730c14(X86 *RECOMP_CTX c) {
    {   /* 00730c14 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x730c17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x730c14u; recomp_jump(c, 0x730c17u); return;
}

void fn_00730c17(X86 *RECOMP_CTX c) {
    {   /* 00730c17 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x730c17u; recomp_jump(c, 0x730c19u); return;
}

void fn_00730c19(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x730c19u; recomp_jump(c, 0x730c7du); return; }  /* 00730c19 JNE 0x730c7d */
    c->eip = 0x730c19u; recomp_jump(c, 0x730c1bu); return;
}

void fn_00730c1b(X86 *RECOMP_CTX c) {
    {   /* 00730c1b PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c1bu; recomp_jump(c, 0x730c20u); return;
}

void fn_00730c20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00730c20 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x730c20u; recomp_jump(c, 0x730c23u); return;
}

void fn_00730c23(X86 *RECOMP_CTX c) {
    {   /* 00730c23 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x730c29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x730c23u; recomp_jump(c, 0x730c29u); return;
}

void fn_00730c29(X86 *RECOMP_CTX c) {
    {   /* 00730c29 PUSH 0x9207e0 */
        uint32_t v_ = 0x9207e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c29u; recomp_jump(c, 0x730c2eu); return;
}

void fn_00730c2e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00730c2e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x730c2eu; recomp_jump(c, 0x730c31u); return;
}

void fn_00730c31(X86 *RECOMP_CTX c) {
    {   /* 00730c31 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x730c37u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x730c31u; recomp_jump(c, 0x730c37u); return;
}

void fn_00730c37(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00730c37 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x730c37u; recomp_jump(c, 0x730c3au); return;
}

void fn_00730c3a(X86 *RECOMP_CTX c) {
    {   /* 00730c3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c3au; recomp_jump(c, 0x730c3bu); return;
}

void fn_00730c3b(X86 *RECOMP_CTX c) {
    {   /* 00730c3b PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c3bu; recomp_jump(c, 0x730c3du); return;
}

void fn_00730c3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00730c3d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x730c3du; recomp_jump(c, 0x730c40u); return;
}

void fn_00730c40(X86 *RECOMP_CTX c) {
    {   /* 00730c40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c40u; recomp_jump(c, 0x730c41u); return;
}

void fn_00730c41(X86 *RECOMP_CTX c) {
    {   /* 00730c41 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c41u; recomp_jump(c, 0x730c43u); return;
}

void fn_00730c43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00730c43 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x730c43u; recomp_jump(c, 0x730c49u); return;
}

void fn_00730c49(X86 *RECOMP_CTX c) {
    {   /* 00730c49 CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x730c4eu);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x730c49u; recomp_jump(c, 0x730c4eu); return;
}

void fn_00730c4e(X86 *RECOMP_CTX c) {
    {   /* 00730c4e ADD EAX,0x40 */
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
    c->eip = 0x730c4eu; recomp_jump(c, 0x730c51u); return;
}

void fn_00730c51(X86 *RECOMP_CTX c) {
    {   /* 00730c51 PUSH 0x920798 */
        uint32_t v_ = 0x920798u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c51u; recomp_jump(c, 0x730c56u); return;
}

void fn_00730c56(X86 *RECOMP_CTX c) {
    {   /* 00730c56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x730c56u; recomp_jump(c, 0x730c57u); return;
}

void fn_00730c57(X86 *RECOMP_CTX c) {
    {   /* 00730c57 CALL dword ptr [0x87f328] */
        uint32_t t_ = rd32(0x87f328u);
        c->r[4] -= 4; wr32(c->r[4], 0x730c5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x730c57u; recomp_jump(c, 0x730c5du); return;
}

void fn_00730c5d(X86 *RECOMP_CTX c) {
    {   /* 00730c5d ADD ESP,0x8 */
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
    c->eip = 0x730c5du; recomp_jump(c, 0x730c60u); return;
}

void fn_00730c60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00730c60 LEA ECX,dword ptr [EBP + -0xfc] */
    c->eip = 0x730c60u; recomp_jump(c, 0x730c66u); return;
}

void fn_00730c66(X86 *RECOMP_CTX c) {
    {   /* 00730c66 CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x730c6bu);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x730c66u; recomp_jump(c, 0x730c6bu); return;
}

void fn_00730c6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00730c6b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x730c6bu; recomp_jump(c, 0x730c6eu); return;
}

void fn_00730c6e(X86 *RECOMP_CTX c) {
    {   /* 00730c6e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x730c74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x730c6eu; recomp_jump(c, 0x730c74u); return;
}

void fn_00730c74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00730c74 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x730c74u; recomp_jump(c, 0x730c77u); return;
}

void fn_00730c77(X86 *RECOMP_CTX c) {
    {   /* 00730c77 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x730c7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x730c77u; recomp_jump(c, 0x730c7du); return;
}

void fn_00730c7d(X86 *RECOMP_CTX c) {
    {   /* 00730c7d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x730c7du; recomp_jump(c, 0x730c7eu); return;
}

void fn_00730c7e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00730c7e MOV EAX,ESI */
    c->eip = 0x730c7eu; recomp_jump(c, 0x730c80u); return;
}

void fn_00730c80(X86 *RECOMP_CTX c) {
    {   /* 00730c80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x730c80u; recomp_jump(c, 0x730c81u); return;
}

void fn_00730c81(X86 *RECOMP_CTX c) {
    {   /* 00730c81 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x730c81u; recomp_jump(c, 0x730c82u); return;
}

void fn_00730c82(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00730c82 MOV ESP,EBP */
    c->eip = 0x730c82u; recomp_jump(c, 0x730c84u); return;
}

void fn_00730c84(X86 *RECOMP_CTX c) {
    {   /* 00730c84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x730c84u; recomp_jump(c, 0x730c85u); return;
}

void fn_00730c85(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00730c85 RET */
}

void fn_007375e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa10880u);  /* 007375e0 MOV EAX,dword ptr [0xa10880] */
    c->eip = 0x7375e0u; recomp_jump(c, 0x7375e5u); return;
}

void fn_007375e5(X86 *RECOMP_CTX c) {
    {   /* 007375e5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7375e5u; recomp_jump(c, 0x7375e7u); return;
}

void fn_007375e7(X86 *RECOMP_CTX c) {
    {   /* 007375e7 CMP EAX,EDX */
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
    c->eip = 0x7375e7u; recomp_jump(c, 0x7375e9u); return;
}

void fn_007375e9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7375e9u; recomp_jump(c, 0x737605u); return; }  /* 007375e9 JE 0x737605 */
    c->eip = 0x7375e9u; recomp_jump(c, 0x7375ebu); return;
}

void fn_007375eb(X86 *RECOMP_CTX c) {
    {   /* 007375eb CMP ECX,dword ptr [EAX + 0x44] */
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
    c->eip = 0x7375ebu; recomp_jump(c, 0x7375eeu); return;
}

void fn_007375ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x7375eeu; recomp_jump(c, 0x7375f3u); return; }  /* 007375ee JNE 0x7375f3 */
    c->eip = 0x7375eeu; recomp_jump(c, 0x7375f0u); return;
}

void fn_007375f0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[2]));  /* 007375f0 MOV dword ptr [EAX + 0x44],EDX */
    c->eip = 0x7375f0u; recomp_jump(c, 0x7375f3u); return;
}

void fn_007375f3(X86 *RECOMP_CTX c) {
    {   /* 007375f3 CMP ECX,dword ptr [EAX + 0x48] */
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
    c->eip = 0x7375f3u; recomp_jump(c, 0x7375f6u); return;
}

void fn_007375f6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x7375f6u; recomp_jump(c, 0x7375fbu); return; }  /* 007375f6 JNE 0x7375fb */
    c->eip = 0x7375f6u; recomp_jump(c, 0x7375f8u); return;
}

void fn_007375f8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[2]));  /* 007375f8 MOV dword ptr [EAX + 0x48],EDX */
    c->eip = 0x7375f8u; recomp_jump(c, 0x7375fbu); return;
}

void fn_007375fb(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)(0x1u));  /* 007375fb MOV byte ptr [EAX + 0x4c],0x1 */
    c->eip = 0x7375fbu; recomp_jump(c, 0x7375ffu); return;
}

void fn_007375ff(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x9u), (uint8_t)((uint8_t)c->r[2]));  /* 007375ff MOV byte ptr [EAX + 0x9],DL */
    c->eip = 0x7375ffu; recomp_jump(c, 0x737602u); return;
}

void fn_00737602(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x8u), (uint8_t)((uint8_t)c->r[2]));  /* 00737602 MOV byte ptr [EAX + 0x8],DL */
    c->eip = 0x737602u; recomp_jump(c, 0x737605u); return;
}

void fn_00737605(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737605 RET */
}

void fn_00737be0(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00737be0 FLD double ptr [0x880f08] */
    c->eip = 0x737be0u; recomp_jump(c, 0x737be6u); return;
}

void fn_00737be6(X86 *RECOMP_CTX c) {
    {   /* 00737be6 FSTP double ptr [ECX + 0x30] */
        wrf64((c->r[1] + 0x30u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737be6u; recomp_jump(c, 0x737be9u); return;
}

void fn_00737be9(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00737be9 FLD double ptr [0x880f08] */
    c->eip = 0x737be9u; recomp_jump(c, 0x737befu); return;
}

void fn_00737bef(X86 *RECOMP_CTX c) {
    {   /* 00737bef FSTP double ptr [ECX + 0x28] */
        wrf64((c->r[1] + 0x28u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737befu; recomp_jump(c, 0x737bf2u); return;
}

void fn_00737bf2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00737bf2 FLD double ptr [0x880f08] */
    c->eip = 0x737bf2u; recomp_jump(c, 0x737bf8u); return;
}

void fn_00737bf8(X86 *RECOMP_CTX c) {
    {   /* 00737bf8 FSTP double ptr [ECX + 0x40] */
        wrf64((c->r[1] + 0x40u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737bf8u; recomp_jump(c, 0x737bfbu); return;
}

void fn_00737bfb(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00737bfb FLD double ptr [0x880f08] */
    c->eip = 0x737bfbu; recomp_jump(c, 0x737c01u); return;
}

void fn_00737c01(X86 *RECOMP_CTX c) {
    {   /* 00737c01 FSTP double ptr [ECX + 0x38] */
        wrf64((c->r[1] + 0x38u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737c01u; recomp_jump(c, 0x737c04u); return;
}

void fn_00737c04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737c04 RET */
}

void fn_00737c10(X86 *RECOMP_CTX c) {
    {   /* 00737c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x737c10u; recomp_jump(c, 0x737c11u); return;
}

void fn_00737c11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00737c11 MOV EBP,ESP */
    c->eip = 0x737c11u; recomp_jump(c, 0x737c13u); return;
}

void fn_00737c13(X86 *RECOMP_CTX c) {
    {   /* 00737c13 CMP byte ptr [ECX + 0x48],0x0 */
        uint32_t ad_ = (c->r[1] + 0x48u);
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
    c->eip = 0x737c13u; recomp_jump(c, 0x737c17u); return;
}

void fn_00737c17(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00737c17 FLD double ptr [EBP + 0x8] */
    c->eip = 0x737c17u; recomp_jump(c, 0x737c1au); return;
}

void fn_00737c1a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x737c1au; recomp_jump(c, 0x737c7du); return; }  /* 00737c1a JE 0x737c7d */
    c->eip = 0x737c1au; recomp_jump(c, 0x737c1cu); return;
}

void fn_00737c1c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[1] + 0x8u)));  /* 00737c1c FLD double ptr [ECX + 0x8] */
    c->eip = 0x737c1cu; recomp_jump(c, 0x737c1fu); return;
}

void fn_00737c1f(X86 *RECOMP_CTX c) {
    {   /* 00737c1f FMUL double ptr [ECX + 0x28] */
        double v_ = rdf64((c->r[1] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x737c1fu; recomp_jump(c, 0x737c22u); return;
}

void fn_00737c22(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[1] + 0x10u)));  /* 00737c22 FLD double ptr [ECX + 0x10] */
    c->eip = 0x737c22u; recomp_jump(c, 0x737c25u); return;
}

void fn_00737c25(X86 *RECOMP_CTX c) {
    {   /* 00737c25 FMUL double ptr [ECX + 0x30] */
        double v_ = rdf64((c->r[1] + 0x30u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x737c25u; recomp_jump(c, 0x737c28u); return;
}

void fn_00737c28(X86 *RECOMP_CTX c) {
    {   /* 00737c28 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x737c28u; recomp_jump(c, 0x737c2au); return;
}

void fn_00737c2a(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 00737c2a FLD ST1 */
    c->eip = 0x737c2au; recomp_jump(c, 0x737c2cu); return;
}

void fn_00737c2c(X86 *RECOMP_CTX c) {
    {   /* 00737c2c FMUL double ptr [ECX] */
        double v_ = rdf64(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x737c2cu; recomp_jump(c, 0x737c2eu); return;
}

void fn_00737c2e(X86 *RECOMP_CTX c) {
    {   /* 00737c2e FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x737c2eu; recomp_jump(c, 0x737c30u); return;
}

void fn_00737c30(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[1] + 0x18u)));  /* 00737c30 FLD double ptr [ECX + 0x18] */
    c->eip = 0x737c30u; recomp_jump(c, 0x737c33u); return;
}

void fn_00737c33(X86 *RECOMP_CTX c) {
    {   /* 00737c33 FMUL double ptr [ECX + 0x38] */
        double v_ = rdf64((c->r[1] + 0x38u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x737c33u; recomp_jump(c, 0x737c36u); return;
}

void fn_00737c36(X86 *RECOMP_CTX c) {
    {   /* 00737c36 FSUBP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) - ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x737c36u; recomp_jump(c, 0x737c38u); return;
}

void fn_00737c38(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[1] + 0x20u)));  /* 00737c38 FLD double ptr [ECX + 0x20] */
    c->eip = 0x737c38u; recomp_jump(c, 0x737c3bu); return;
}

void fn_00737c3b(X86 *RECOMP_CTX c) {
    {   /* 00737c3b FMUL double ptr [ECX + 0x40] */
        double v_ = rdf64((c->r[1] + 0x40u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x737c3bu; recomp_jump(c, 0x737c3eu); return;
}

void fn_00737c3e(X86 *RECOMP_CTX c) {
    {   /* 00737c3e FSUBP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) - ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x737c3eu; recomp_jump(c, 0x737c40u); return;
}

void fn_00737c40(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[1] + 0x28u)));  /* 00737c40 FLD double ptr [ECX + 0x28] */
    c->eip = 0x737c40u; recomp_jump(c, 0x737c43u); return;
}

void fn_00737c43(X86 *RECOMP_CTX c) {
    {   /* 00737c43 FSTP double ptr [ECX + 0x30] */
        wrf64((c->r[1] + 0x30u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737c43u; recomp_jump(c, 0x737c46u); return;
}

void fn_00737c46(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 00737c46 FXCH ST0,ST1 */
    c->eip = 0x737c46u; recomp_jump(c, 0x737c48u); return;
}

void fn_00737c48(X86 *RECOMP_CTX c) {
    {   /* 00737c48 FSTP double ptr [ECX + 0x28] */
        wrf64((c->r[1] + 0x28u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737c48u; recomp_jump(c, 0x737c4bu); return;
}

void fn_00737c4b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[1] + 0x38u)));  /* 00737c4b FLD double ptr [ECX + 0x38] */
    c->eip = 0x737c4bu; recomp_jump(c, 0x737c4eu); return;
}

void fn_00737c4e(X86 *RECOMP_CTX c) {
    {   /* 00737c4e FSTP double ptr [ECX + 0x40] */
        wrf64((c->r[1] + 0x40u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737c4eu; recomp_jump(c, 0x737c51u); return;
}

void fn_00737c51(X86 *RECOMP_CTX c) {
    wrf64((c->r[1] + 0x38u), ST(c, 0));  /* 00737c51 FST double ptr [ECX + 0x38] */
    c->eip = 0x737c51u; recomp_jump(c, 0x737c54u); return;
}

void fn_00737c54(X86 *RECOMP_CTX c) {
    {   /* 00737c54 FMUL double ptr [ECX + 0x50] */
        double v_ = rdf64((c->r[1] + 0x50u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x737c54u; recomp_jump(c, 0x737c57u); return;
}

void fn_00737c57(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0x10u)));  /* 00737c57 FCOM double ptr [EBP + 0x10] */
    c->eip = 0x737c57u; recomp_jump(c, 0x737c5au); return;
}

void fn_00737c5a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00737c5a FNSTSW AX */
    c->eip = 0x737c5au; recomp_jump(c, 0x737c5cu); return;
}

void fn_00737c5c(X86 *RECOMP_CTX c) {
    {   /* 00737c5c TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x737c5cu; recomp_jump(c, 0x737c5fu); return;
}

void fn_00737c5f(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x737c5fu; recomp_jump(c, 0x737c66u); return; }  /* 00737c5f JNP 0x737c66 */
    c->eip = 0x737c5fu; recomp_jump(c, 0x737c61u); return;
}

void fn_00737c61(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 00737c61 FSTP ST0 */
    c->eip = 0x737c61u; recomp_jump(c, 0x737c63u); return;
}

void fn_00737c63(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x10u)));  /* 00737c63 FLD double ptr [EBP + 0x10] */
    c->eip = 0x737c63u; recomp_jump(c, 0x737c66u); return;
}

void fn_00737c66(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x10u)));  /* 00737c66 FLD double ptr [EBP + 0x10] */
    c->eip = 0x737c66u; recomp_jump(c, 0x737c69u); return;
}

void fn_00737c69(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 00737c69 FCHS */
    c->eip = 0x737c69u; recomp_jump(c, 0x737c6bu); return;
}

void fn_00737c6b(X86 *RECOMP_CTX c) {
    {   /* 00737c6b FSTP double ptr [EBP + 0x10] */
        wrf64((c->r[5] + 0x10u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x737c6bu; recomp_jump(c, 0x737c6eu); return;
}

void fn_00737c6e(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0x10u)));  /* 00737c6e FCOM double ptr [EBP + 0x10] */
    c->eip = 0x737c6eu; recomp_jump(c, 0x737c71u); return;
}

void fn_00737c71(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00737c71 FNSTSW AX */
    c->eip = 0x737c71u; recomp_jump(c, 0x737c73u); return;
}

void fn_00737c73(X86 *RECOMP_CTX c) {
    {   /* 00737c73 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x737c73u; recomp_jump(c, 0x737c76u); return;
}

void fn_00737c76(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x737c76u; recomp_jump(c, 0x737c7du); return; }  /* 00737c76 JE 0x737c7d */
    c->eip = 0x737c76u; recomp_jump(c, 0x737c78u); return;
}

void fn_00737c78(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 00737c78 FSTP ST0 */
    c->eip = 0x737c78u; recomp_jump(c, 0x737c7au); return;
}

void fn_00737c7a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x10u)));  /* 00737c7a FLD double ptr [EBP + 0x10] */
    c->eip = 0x737c7au; recomp_jump(c, 0x737c7du); return;
}

void fn_00737c7d(X86 *RECOMP_CTX c) {
    {   /* 00737c7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x737c7du; recomp_jump(c, 0x737c7eu); return;
}

void fn_00737c7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00737c7e RET 0x10 */
}

void fn_00738260(X86 *RECOMP_CTX c) {
    {   /* 00738260 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x738260u; recomp_jump(c, 0x738262u); return;
}

void fn_00738262(X86 *RECOMP_CTX c) {
    {   /* 00738262 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x738262u; recomp_jump(c, 0x738264u); return;
}

void fn_00738264(X86 *RECOMP_CTX c) {
    {   /* 00738264 CMP dword ptr [ECX + 0x18],EDX */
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
    c->eip = 0x738264u; recomp_jump(c, 0x738267u); return;
}

void fn_00738267(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x738267u; recomp_jump(c, 0x73827eu); return; }  /* 00738267 JLE 0x73827e */
    c->eip = 0x738267u; recomp_jump(c, 0x738269u); return;
}

void fn_00738269(X86 *RECOMP_CTX c) {
    {   /* 00738269 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738269u; recomp_jump(c, 0x73826au); return;
}

void fn_0073826a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0073826a LEA EBX,dword ptr [EBX] */
    c->eip = 0x73826au; recomp_jump(c, 0x738270u); return;
}

void fn_00738270(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[1]);  /* 00738270 MOV ESI,dword ptr [ECX] */
    c->eip = 0x738270u; recomp_jump(c, 0x738272u); return;
}

void fn_00738272(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[6]), (uint8_t)((uint8_t)c->r[2]));  /* 00738272 MOV byte ptr [EAX + ESI*0x1],DL */
    c->eip = 0x738272u; recomp_jump(c, 0x738275u); return;
}

void fn_00738275(X86 *RECOMP_CTX c) {
    {   /* 00738275 ADD EAX,0x1 */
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
    c->eip = 0x738275u; recomp_jump(c, 0x738278u); return;
}

void fn_00738278(X86 *RECOMP_CTX c) {
    {   /* 00738278 CMP EAX,dword ptr [ECX + 0x18] */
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
    c->eip = 0x738278u; recomp_jump(c, 0x73827bu); return;
}

void fn_0073827b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x73827bu; recomp_jump(c, 0x738270u); return; }  /* 0073827b JL 0x738270 */
    c->eip = 0x73827bu; recomp_jump(c, 0x73827du); return;
}

void fn_0073827d(X86 *RECOMP_CTX c) {
    {   /* 0073827d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x73827du; recomp_jump(c, 0x73827eu); return;
}

void fn_0073827e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0073827e MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x73827eu; recomp_jump(c, 0x738281u); return;
}

void fn_00738281(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 00738281 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x738281u; recomp_jump(c, 0x738284u); return;
}

void fn_00738284(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00738284 MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x738284u; recomp_jump(c, 0x738287u); return;
}

void fn_00738287(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 00738287 MOV dword ptr [ECX + 0x14],EDX */
    c->eip = 0x738287u; recomp_jump(c, 0x73828au); return;
}

void fn_0073828a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073828a RET */
}

void fn_00738290(X86 *RECOMP_CTX c) {
    {   /* 00738290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738290u; recomp_jump(c, 0x738291u); return;
}

void fn_00738291(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00738291 MOV EBP,ESP */
    c->eip = 0x738291u; recomp_jump(c, 0x738293u); return;
}

void fn_00738293(X86 *RECOMP_CTX c) {
    {   /* 00738293 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738293u; recomp_jump(c, 0x738294u); return;
}

void fn_00738294(X86 *RECOMP_CTX c) {
    {   /* 00738294 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738294u; recomp_jump(c, 0x738295u); return;
}

void fn_00738295(X86 *RECOMP_CTX c) {
    {   /* 00738295 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738295u; recomp_jump(c, 0x738296u); return;
}

void fn_00738296(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00738296 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x738296u; recomp_jump(c, 0x738299u); return;
}

void fn_00738299(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00738299 MOV ESI,ECX */
    c->eip = 0x738299u; recomp_jump(c, 0x73829bu); return;
}

void fn_0073829b(X86 *RECOMP_CTX c) {
    {   /* 0073829b CMP EDI,dword ptr [ESI + 0x18] */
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
    c->eip = 0x73829bu; recomp_jump(c, 0x73829eu); return;
}

void fn_0073829e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 0073829e MOV EBX,EDX */
    c->eip = 0x73829eu; recomp_jump(c, 0x7382a0u); return;
}

void fn_007382a0(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x7382a0u; recomp_jump(c, 0x7382e4u); return; }  /* 007382a0 JLE 0x7382e4 */
    c->eip = 0x7382a0u; recomp_jump(c, 0x7382a2u); return;
}

void fn_007382a2(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 007382a2 MOV EDX,EDI */
    c->eip = 0x7382a2u; recomp_jump(c, 0x7382a4u); return;
}

void fn_007382a4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x920d54u;  /* 007382a4 MOV ECX,0x920d54 */
    c->eip = 0x7382a4u; recomp_jump(c, 0x7382a9u); return;
}

void fn_007382a9(X86 *RECOMP_CTX c) {
    {   /* 007382a9 CALL 0x73c640 */
        c->r[4] -= 4; wr32(c->r[4], 0x7382aeu);
        recomp_call(c, 0x73c640u);
    }
    c->eip = 0x7382a9u; recomp_jump(c, 0x7382aeu); return;
}

void fn_007382ae(X86 *RECOMP_CTX c) {
    {   /* 007382ae CMP dword ptr [ESI + 0x10],0x0 */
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
    c->eip = 0x7382aeu; recomp_jump(c, 0x7382b2u); return;
}

void fn_007382b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7382b2u; recomp_jump(c, 0x7382d7u); return; }  /* 007382b2 JE 0x7382d7 */
    c->eip = 0x7382b2u; recomp_jump(c, 0x7382b4u); return;
}

void fn_007382b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 007382b4 MOV ECX,dword ptr [ESI] */
    c->eip = 0x7382b4u; recomp_jump(c, 0x7382b6u); return;
}

void fn_007382b6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 007382b6 MOV EDX,EDI */
    c->eip = 0x7382b6u; recomp_jump(c, 0x7382b8u); return;
}

void fn_007382b8(X86 *RECOMP_CTX c) {
    {   /* 007382b8 CALL 0x73c5b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7382bdu);
        recomp_call(c, 0x73c5b0u);
    }
    c->eip = 0x7382b8u; recomp_jump(c, 0x7382bdu); return;
}

void fn_007382bd(X86 *RECOMP_CTX c) {
    {   /* 007382bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7382bdu; recomp_jump(c, 0x7382bfu); return;
}

void fn_007382bf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7382bfu; recomp_jump(c, 0x7382c8u); return; }  /* 007382bf JE 0x7382c8 */
    c->eip = 0x7382bfu; recomp_jump(c, 0x7382c1u); return;
}

void fn_007382c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 007382c1 MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x7382c1u; recomp_jump(c, 0x7382c4u); return;
}

void fn_007382c4(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 007382c4 MOV dword ptr [ESI],EAX */
    c->eip = 0x7382c4u; recomp_jump(c, 0x7382c6u); return;
}

void fn_007382c6(X86 *RECOMP_CTX c) {
    c->eip = 0x7382c6u; recomp_jump(c, 0x7382e4u); return;  /* 007382c6 JMP 0x7382e4 */
}

void fn_007382c8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x18u));  /* 007382c8 MOV EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x7382c8u; recomp_jump(c, 0x7382cbu); return;
}

void fn_007382cb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x920d24u;  /* 007382cb MOV ECX,0x920d24 */
    c->eip = 0x7382cbu; recomp_jump(c, 0x7382d0u); return;
}

void fn_007382d0(X86 *RECOMP_CTX c) {
    {   /* 007382d0 CALL 0x73c620 */
        c->r[4] -= 4; wr32(c->r[4], 0x7382d5u);
        recomp_call(c, 0x73c620u);
    }
    c->eip = 0x7382d0u; recomp_jump(c, 0x7382d5u); return;
}

void fn_007382d5(X86 *RECOMP_CTX c) {
    c->eip = 0x7382d5u; recomp_jump(c, 0x7382e4u); return;  /* 007382d5 JMP 0x7382e4 */
}

void fn_007382d7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x920cf8u;  /* 007382d7 MOV ECX,0x920cf8 */
    c->eip = 0x7382d7u; recomp_jump(c, 0x7382dcu); return;
}

void fn_007382dc(X86 *RECOMP_CTX c) {
    {   /* 007382dc CALL 0x73c620 */
        c->r[4] -= 4; wr32(c->r[4], 0x7382e1u);
        recomp_call(c, 0x73c620u);
    }
    c->eip = 0x7382dcu; recomp_jump(c, 0x7382e1u); return;
}

void fn_007382e1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x18u));  /* 007382e1 MOV EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x7382e1u; recomp_jump(c, 0x7382e4u); return;
}

void fn_007382e4(X86 *RECOMP_CTX c) {
    {   /* 007382e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7382e4u; recomp_jump(c, 0x7382e6u); return;
}

void fn_007382e6(X86 *RECOMP_CTX c) {
    {   /* 007382e6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7382e6u; recomp_jump(c, 0x7382e8u); return;
}

void fn_007382e8(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x7382e8u; recomp_jump(c, 0x7382ffu); return; }  /* 007382e8 JLE 0x7382ff */
    c->eip = 0x7382e8u; recomp_jump(c, 0x7382eau); return;
}

void fn_007382ea(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 007382ea LEA EBX,dword ptr [EBX] */
    c->eip = 0x7382eau; recomp_jump(c, 0x7382f0u); return;
}

void fn_007382f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[3]))) & 0xffu);  /* 007382f0 MOV DL,byte ptr [EAX + EBX*0x1] */
    c->eip = 0x7382f0u; recomp_jump(c, 0x7382f3u); return;
}

void fn_007382f3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 007382f3 MOV ECX,dword ptr [ESI] */
    c->eip = 0x7382f3u; recomp_jump(c, 0x7382f5u); return;
}

void fn_007382f5(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 007382f5 MOV byte ptr [EAX + ECX*0x1],DL */
    c->eip = 0x7382f5u; recomp_jump(c, 0x7382f8u); return;
}

void fn_007382f8(X86 *RECOMP_CTX c) {
    {   /* 007382f8 ADD EAX,0x1 */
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
    c->eip = 0x7382f8u; recomp_jump(c, 0x7382fbu); return;
}

void fn_007382fb(X86 *RECOMP_CTX c) {
    {   /* 007382fb CMP EAX,EDI */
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
    c->eip = 0x7382fbu; recomp_jump(c, 0x7382fdu); return;
}

void fn_007382fd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x7382fdu; recomp_jump(c, 0x7382f0u); return; }  /* 007382fd JL 0x7382f0 */
    c->eip = 0x7382fdu; recomp_jump(c, 0x7382ffu); return;
}

void fn_007382ff(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7] * 8u;  /* 007382ff LEA EAX,dword ptr [EDI*0x8] */
    c->eip = 0x7382ffu; recomp_jump(c, 0x738306u); return;
}

void fn_00738306(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00738306 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x738306u; recomp_jump(c, 0x738309u); return;
}

void fn_00738309(X86 *RECOMP_CTX c) {
    {   /* 00738309 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x738309u; recomp_jump(c, 0x73830bu); return;
}

void fn_0073830b(X86 *RECOMP_CTX c) {
    {   /* 0073830b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x73830bu; recomp_jump(c, 0x73830cu); return;
}

void fn_0073830c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0073830c MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x73830cu; recomp_jump(c, 0x73830fu); return;
}

void fn_0073830f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0073830f MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x73830fu; recomp_jump(c, 0x738312u); return;
}

void fn_00738312(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00738312 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x738312u; recomp_jump(c, 0x738315u); return;
}

void fn_00738315(X86 *RECOMP_CTX c) {
    {   /* 00738315 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x738315u; recomp_jump(c, 0x738316u); return;
}

void fn_00738316(X86 *RECOMP_CTX c) {
    {   /* 00738316 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x738316u; recomp_jump(c, 0x738317u); return;
}

void fn_00738317(X86 *RECOMP_CTX c) {
    {   /* 00738317 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x738317u; recomp_jump(c, 0x738318u); return;
}

void fn_00738318(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00738318 RET 0x4 */
}

void fn_00738550(X86 *RECOMP_CTX c) {
    {   /* 00738550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738550u; recomp_jump(c, 0x738551u); return;
}

void fn_00738551(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00738551 MOV EBP,ESP */
    c->eip = 0x738551u; recomp_jump(c, 0x738553u); return;
}

void fn_00738553(X86 *RECOMP_CTX c) {
    {   /* 00738553 SUB ESP,0x8 */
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
    c->eip = 0x738553u; recomp_jump(c, 0x738556u); return;
}

void fn_00738556(X86 *RECOMP_CTX c) {
    {   /* 00738556 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738556u; recomp_jump(c, 0x738557u); return;
}

void fn_00738557(X86 *RECOMP_CTX c) {
    {   /* 00738557 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738557u; recomp_jump(c, 0x738558u); return;
}

void fn_00738558(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00738558 MOV ESI,ECX */
    c->eip = 0x738558u; recomp_jump(c, 0x73855au); return;
}

void fn_0073855a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0073855a MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x73855au; recomp_jump(c, 0x73855du); return;
}

void fn_0073855d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0073855d MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x73855du; recomp_jump(c, 0x738560u); return;
}

void fn_00738560(X86 *RECOMP_CTX c) {
    {   /* 00738560 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738560u; recomp_jump(c, 0x738561u); return;
}

void fn_00738561(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 00738561 MOV EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x738561u; recomp_jump(c, 0x738564u); return;
}

void fn_00738564(X86 *RECOMP_CTX c) {
    {   /* 00738564 CMP EDI,0x7 */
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
    c->eip = 0x738564u; recomp_jump(c, 0x738567u); return;
}

void fn_00738567(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 00738567 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x738567u; recomp_jump(c, 0x73856au); return;
}

void fn_0073856a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0073856a MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x73856au; recomp_jump(c, 0x73856du); return;
}

void fn_0073856d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x73856du; recomp_jump(c, 0x738578u); return; }  /* 0073856d JGE 0x738578 */
    c->eip = 0x73856du; recomp_jump(c, 0x73856fu); return;
}

void fn_0073856f(X86 *RECOMP_CTX c) {
    {   /* 0073856f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x73856fu; recomp_jump(c, 0x738571u); return;
}

void fn_00738571(X86 *RECOMP_CTX c) {
    {   /* 00738571 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x738571u; recomp_jump(c, 0x738573u); return;
}

void fn_00738573(X86 *RECOMP_CTX c) {
    {   /* 00738573 CALL 0x738320 */
        c->r[4] -= 4; wr32(c->r[4], 0x738578u);
        recomp_call(c, 0x738320u);
    }
    c->eip = 0x738573u; recomp_jump(c, 0x738578u); return;
}

void fn_00738578(X86 *RECOMP_CTX c) {
    {   /* 00738578 CMP dword ptr [ESI + 0xc],0x7 */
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
    c->eip = 0x738578u; recomp_jump(c, 0x73857cu); return;
}

void fn_0073857c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x73857cu; recomp_jump(c, 0x738594u); return; }  /* 0073857c JGE 0x738594 */
    c->eip = 0x73857cu; recomp_jump(c, 0x73857eu); return;
}

void fn_0073857e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0073857e MOV EDI,EDI */
    c->eip = 0x73857eu; recomp_jump(c, 0x738580u); return;
}

void fn_00738580(X86 *RECOMP_CTX c) {
    {   /* 00738580 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x738580u; recomp_jump(c, 0x738582u); return;
}

void fn_00738582(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 00738582 MOV EDX,0x1 */
    c->eip = 0x738582u; recomp_jump(c, 0x738587u); return;
}

void fn_00738587(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00738587 MOV ECX,ESI */
    c->eip = 0x738587u; recomp_jump(c, 0x738589u); return;
}

void fn_00738589(X86 *RECOMP_CTX c) {
    {   /* 00738589 CALL 0x738320 */
        c->r[4] -= 4; wr32(c->r[4], 0x73858eu);
        recomp_call(c, 0x738320u);
    }
    c->eip = 0x738589u; recomp_jump(c, 0x73858eu); return;
}

void fn_0073858e(X86 *RECOMP_CTX c) {
    {   /* 0073858e CMP dword ptr [ESI + 0xc],0x7 */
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
    c->eip = 0x73858eu; recomp_jump(c, 0x738592u); return;
}

void fn_00738592(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x738592u; recomp_jump(c, 0x738580u); return; }  /* 00738592 JL 0x738580 */
    c->eip = 0x738592u; recomp_jump(c, 0x738594u); return;
}

void fn_00738594(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00738594 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x738594u; recomp_jump(c, 0x738597u); return;
}

void fn_00738597(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00738597 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x738597u; recomp_jump(c, 0x73859au); return;
}

void fn_0073859a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 0073859a MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x73859au; recomp_jump(c, 0x73859du); return;
}

void fn_0073859d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x7u);  /* 0073859d LEA ECX,dword ptr [EBX + 0x7] */
    c->eip = 0x73859du; recomp_jump(c, 0x7385a0u); return;
}

void fn_007385a0(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 007385a0 SAR ECX,0x3 */
    c->eip = 0x7385a0u; recomp_jump(c, 0x7385a3u); return;
}

void fn_007385a3(X86 *RECOMP_CTX c) {
    {   /* 007385a3 CMP EAX,ECX */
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
    c->eip = 0x7385a3u; recomp_jump(c, 0x7385a5u); return;
}

void fn_007385a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 007385a5 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x7385a5u; recomp_jump(c, 0x7385a8u); return;
}

void fn_007385a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 007385a8 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x7385a8u; recomp_jump(c, 0x7385abu); return;
}

void fn_007385ab(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x7385abu; recomp_jump(c, 0x7385afu); return; }  /* 007385ab JLE 0x7385af */
    c->eip = 0x7385abu; recomp_jump(c, 0x7385adu); return;
}

void fn_007385ad(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 007385ad MOV EAX,ECX */
    c->eip = 0x7385adu; recomp_jump(c, 0x7385afu); return;
}

void fn_007385af(X86 *RECOMP_CTX c) {
    {   /* 007385af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7385afu; recomp_jump(c, 0x7385b1u); return;
}

void fn_007385b1(X86 *RECOMP_CTX c) {
    {   /* 007385b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7385b1u; recomp_jump(c, 0x7385b3u); return;
}

void fn_007385b3(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x7385b3u; recomp_jump(c, 0x7385c7u); return; }  /* 007385b3 JLE 0x7385c7 */
    c->eip = 0x7385b3u; recomp_jump(c, 0x7385b5u); return;
}

void fn_007385b5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 007385b5 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x7385b5u; recomp_jump(c, 0x7385b8u); return;
}

void fn_007385b8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 007385b8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x7385b8u; recomp_jump(c, 0x7385bau); return;
}

void fn_007385ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2]))) & 0xffu);  /* 007385ba MOV DL,byte ptr [ECX + EDX*0x1] */
    c->eip = 0x7385bau; recomp_jump(c, 0x7385bdu); return;
}

void fn_007385bd(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + c->r[7]), (uint8_t)((uint8_t)c->r[2]));  /* 007385bd MOV byte ptr [ECX + EDI*0x1],DL */
    c->eip = 0x7385bdu; recomp_jump(c, 0x7385c0u); return;
}

void fn_007385c0(X86 *RECOMP_CTX c) {
    {   /* 007385c0 ADD ECX,0x1 */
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
    c->eip = 0x7385c0u; recomp_jump(c, 0x7385c3u); return;
}

void fn_007385c3(X86 *RECOMP_CTX c) {
    {   /* 007385c3 CMP ECX,EAX */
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
    c->eip = 0x7385c3u; recomp_jump(c, 0x7385c5u); return;
}

void fn_007385c5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x7385c5u; recomp_jump(c, 0x7385b8u); return; }  /* 007385c5 JL 0x7385b8 */
    c->eip = 0x7385c5u; recomp_jump(c, 0x7385c7u); return;
}

void fn_007385c7(X86 *RECOMP_CTX c) {
    {   /* 007385c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7385c7u; recomp_jump(c, 0x7385c8u); return;
}

void fn_007385c8(X86 *RECOMP_CTX c) {
    {   /* 007385c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7385c8u; recomp_jump(c, 0x7385c9u); return;
}

void fn_007385c9(X86 *RECOMP_CTX c) {
    {   /* 007385c9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x7385c9u; recomp_jump(c, 0x7385cau); return;
}

void fn_007385ca(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 007385ca MOV ESP,EBP */
    c->eip = 0x7385cau; recomp_jump(c, 0x7385ccu); return;
}

void fn_007385cc(X86 *RECOMP_CTX c) {
    {   /* 007385cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x7385ccu; recomp_jump(c, 0x7385cdu); return;
}

void fn_007385cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007385cd RET 0x4 */
}

void fn_00747a50(X86 *RECOMP_CTX c) {
    {   /* 00747a50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747a50u; recomp_jump(c, 0x747a51u); return;
}

void fn_00747a51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00747a51 MOV EBP,ESP */
    c->eip = 0x747a51u; recomp_jump(c, 0x747a53u); return;
}

void fn_00747a53(X86 *RECOMP_CTX c) {
    {   /* 00747a53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747a53u; recomp_jump(c, 0x747a54u); return;
}

void fn_00747a54(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00747a54 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x747a54u; recomp_jump(c, 0x747a57u); return;
}

void fn_00747a57(X86 *RECOMP_CTX c) {
    {   /* 00747a57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747a57u; recomp_jump(c, 0x747a58u); return;
}

void fn_00747a58(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 00747a58 MOV EAX,EBX */
    c->eip = 0x747a58u; recomp_jump(c, 0x747a5au); return;
}

void fn_00747a5a(X86 *RECOMP_CTX c) {
    {   /* 00747a5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747a5au; recomp_jump(c, 0x747a5bu); return;
}

void fn_00747a5b(X86 *RECOMP_CTX c) {
    {   /* 00747a5b AND AL,0x3 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x3u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a5bu; recomp_jump(c, 0x747a5du); return;
}

void fn_00747a5d(X86 *RECOMP_CTX c) {
    {   /* 00747a5d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a5du; recomp_jump(c, 0x747a5fu); return;
}

void fn_00747a5f(X86 *RECOMP_CTX c) {
    {   /* 00747a5f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a5fu; recomp_jump(c, 0x747a61u); return;
}

void fn_00747a61(X86 *RECOMP_CTX c) {
    {   /* 00747a61 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a61u; recomp_jump(c, 0x747a63u); return;
}

void fn_00747a63(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 00747a63 MOV ESI,EDX */
    c->eip = 0x747a63u; recomp_jump(c, 0x747a65u); return;
}

void fn_00747a65(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x747a65u; recomp_jump(c, 0x747a6eu); return; }  /* 00747a65 JNE 0x747a6e */
    c->eip = 0x747a65u; recomp_jump(c, 0x747a67u); return;
}

void fn_00747a67(X86 *RECOMP_CTX c) {
    c->r[1] = 0x923d10u;  /* 00747a67 MOV ECX,0x923d10 */
    c->eip = 0x747a67u; recomp_jump(c, 0x747a6cu); return;
}

void fn_00747a6c(X86 *RECOMP_CTX c) {
    c->eip = 0x747a6cu; recomp_jump(c, 0x747a84u); return;  /* 00747a6c JMP 0x747a84 */
}

void fn_00747a6e(X86 *RECOMP_CTX c) {
    {   /* 00747a6e TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a6eu; recomp_jump(c, 0x747a71u); return;
}

void fn_00747a71(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x747a71u; recomp_jump(c, 0x747a7au); return; }  /* 00747a71 JE 0x747a7a */
    c->eip = 0x747a71u; recomp_jump(c, 0x747a73u); return;
}

void fn_00747a73(X86 *RECOMP_CTX c) {
    c->r[1] = 0x923d10u;  /* 00747a73 MOV ECX,0x923d10 */
    c->eip = 0x747a73u; recomp_jump(c, 0x747a78u); return;
}

void fn_00747a78(X86 *RECOMP_CTX c) {
    c->eip = 0x747a78u; recomp_jump(c, 0x747a84u); return;  /* 00747a78 JMP 0x747a84 */
}

void fn_00747a7a(X86 *RECOMP_CTX c) {
    {   /* 00747a7a TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a7au; recomp_jump(c, 0x747a7du); return;
}

void fn_00747a7d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x747a7du; recomp_jump(c, 0x747a84u); return; }  /* 00747a7d JE 0x747a84 */
    c->eip = 0x747a7du; recomp_jump(c, 0x747a7fu); return;
}

void fn_00747a7f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x893c7cu;  /* 00747a7f MOV ECX,0x893c7c */
    c->eip = 0x747a7fu; recomp_jump(c, 0x747a84u); return;
}

void fn_00747a84(X86 *RECOMP_CTX c) {
    {   /* 00747a84 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a84u; recomp_jump(c, 0x747a86u); return;
}

void fn_00747a86(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x747a86u; recomp_jump(c, 0x747a9eu); return; }  /* 00747a86 JE 0x747a9e */
    c->eip = 0x747a86u; recomp_jump(c, 0x747a88u); return;
}

void fn_00747a88(X86 *RECOMP_CTX c) {
    {   /* 00747a88 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747a88u; recomp_jump(c, 0x747a8au); return;
}

void fn_00747a8a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x747a8au; recomp_jump(c, 0x747a9eu); return; }  /* 00747a8a JE 0x747a9e */
    c->eip = 0x747a8au; recomp_jump(c, 0x747a8cu); return;
}

void fn_00747a8c(X86 *RECOMP_CTX c) {
    {   /* 00747a8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747a8cu; recomp_jump(c, 0x747a8du); return;
}

void fn_00747a8d(X86 *RECOMP_CTX c) {
    {   /* 00747a8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747a8du; recomp_jump(c, 0x747a8eu); return;
}

void fn_00747a8e(X86 *RECOMP_CTX c) {
    {   /* 00747a8e CALL dword ptr [0x87f618] */
        uint32_t t_ = rd32(0x87f618u);
        c->r[4] -= 4; wr32(c->r[4], 0x747a94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747a8eu; recomp_jump(c, 0x747a94u); return;
}

void fn_00747a94(X86 *RECOMP_CTX c) {
    {   /* 00747a94 ADD ESP,0x8 */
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
    c->eip = 0x747a94u; recomp_jump(c, 0x747a97u); return;
}

void fn_00747a97(X86 *RECOMP_CTX c) {
    {   /* 00747a97 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x747a97u; recomp_jump(c, 0x747a98u); return;
}

void fn_00747a98(X86 *RECOMP_CTX c) {
    {   /* 00747a98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x747a98u; recomp_jump(c, 0x747a99u); return;
}

void fn_00747a99(X86 *RECOMP_CTX c) {
    {   /* 00747a99 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x747a99u; recomp_jump(c, 0x747a9au); return;
}

void fn_00747a9a(X86 *RECOMP_CTX c) {
    {   /* 00747a9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x747a9au; recomp_jump(c, 0x747a9bu); return;
}

void fn_00747a9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00747a9b RET 0x4 */
}

void fn_00747a9e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00747a9e MOV EAX,EDI */
    c->eip = 0x747a9eu; recomp_jump(c, 0x747aa0u); return;
}

void fn_00747aa0(X86 *RECOMP_CTX c) {
    {   /* 00747aa0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x747aa0u; recomp_jump(c, 0x747aa1u); return;
}

void fn_00747aa1(X86 *RECOMP_CTX c) {
    {   /* 00747aa1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x747aa1u; recomp_jump(c, 0x747aa2u); return;
}

void fn_00747aa2(X86 *RECOMP_CTX c) {
    {   /* 00747aa2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x747aa2u; recomp_jump(c, 0x747aa3u); return;
}

void fn_00747aa3(X86 *RECOMP_CTX c) {
    {   /* 00747aa3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x747aa3u; recomp_jump(c, 0x747aa4u); return;
}

void fn_00747aa4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00747aa4 RET 0x4 */
}

void fn_00747ab0(X86 *RECOMP_CTX c) {
    {   /* 00747ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747ab0u; recomp_jump(c, 0x747ab1u); return;
}

void fn_00747ab1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00747ab1 MOV EBP,ESP */
    c->eip = 0x747ab1u; recomp_jump(c, 0x747ab3u); return;
}

void fn_00747ab3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00747ab3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x747ab3u; recomp_jump(c, 0x747ab6u); return;
}

void fn_00747ab6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00747ab6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x747ab6u; recomp_jump(c, 0x747ab9u); return;
}

void fn_00747ab9(X86 *RECOMP_CTX c) {
    {   /* 00747ab9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747ab9u; recomp_jump(c, 0x747abau); return;
}

void fn_00747aba(X86 *RECOMP_CTX c) {
    {   /* 00747aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747abau; recomp_jump(c, 0x747abbu); return;
}

void fn_00747abb(X86 *RECOMP_CTX c) {
    {   /* 00747abb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747abbu; recomp_jump(c, 0x747abdu); return;
}

void fn_00747abd(X86 *RECOMP_CTX c) {
    {   /* 00747abd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747abdu; recomp_jump(c, 0x747abeu); return;
}

void fn_00747abe(X86 *RECOMP_CTX c) {
    {   /* 00747abe CALL dword ptr [0x87f60c] */
        uint32_t t_ = rd32(0x87f60cu);
        c->r[4] -= 4; wr32(c->r[4], 0x747ac4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747abeu; recomp_jump(c, 0x747ac4u); return;
}

void fn_00747ac4(X86 *RECOMP_CTX c) {
    {   /* 00747ac4 ADD ESP,0x10 */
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
    c->eip = 0x747ac4u; recomp_jump(c, 0x747ac7u); return;
}

void fn_00747ac7(X86 *RECOMP_CTX c) {
    {   /* 00747ac7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x747ac7u; recomp_jump(c, 0x747ac8u); return;
}

void fn_00747ac8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00747ac8 RET 0x8 */
}

void fn_00747ad0(X86 *RECOMP_CTX c) {
    {   /* 00747ad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747ad0u; recomp_jump(c, 0x747ad1u); return;
}

void fn_00747ad1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00747ad1 MOV EBP,ESP */
    c->eip = 0x747ad1u; recomp_jump(c, 0x747ad3u); return;
}

void fn_00747ad3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00747ad3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x747ad3u; recomp_jump(c, 0x747ad6u); return;
}

void fn_00747ad6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00747ad6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x747ad6u; recomp_jump(c, 0x747ad9u); return;
}

void fn_00747ad9(X86 *RECOMP_CTX c) {
    {   /* 00747ad9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747ad9u; recomp_jump(c, 0x747adau); return;
}

void fn_00747ada(X86 *RECOMP_CTX c) {
    {   /* 00747ada PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747adau; recomp_jump(c, 0x747adbu); return;
}

void fn_00747adb(X86 *RECOMP_CTX c) {
    {   /* 00747adb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747adbu; recomp_jump(c, 0x747addu); return;
}

void fn_00747add(X86 *RECOMP_CTX c) {
    {   /* 00747add PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747addu; recomp_jump(c, 0x747adeu); return;
}

void fn_00747ade(X86 *RECOMP_CTX c) {
    {   /* 00747ade CALL dword ptr [0x87f610] */
        uint32_t t_ = rd32(0x87f610u);
        c->r[4] -= 4; wr32(c->r[4], 0x747ae4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747adeu; recomp_jump(c, 0x747ae4u); return;
}

void fn_00747ae4(X86 *RECOMP_CTX c) {
    {   /* 00747ae4 ADD ESP,0x10 */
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
    c->eip = 0x747ae4u; recomp_jump(c, 0x747ae7u); return;
}

void fn_00747ae7(X86 *RECOMP_CTX c) {
    {   /* 00747ae7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x747ae7u; recomp_jump(c, 0x747ae8u); return;
}

void fn_00747ae8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00747ae8 RET 0x8 */
}

void fn_00747af0(X86 *RECOMP_CTX c) {
    {   /* 00747af0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747af0u; recomp_jump(c, 0x747af1u); return;
}

void fn_00747af1(X86 *RECOMP_CTX c) {
    {   /* 00747af1 CALL dword ptr [0x87f608] */
        uint32_t t_ = rd32(0x87f608u);
        c->r[4] -= 4; wr32(c->r[4], 0x747af7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747af1u; recomp_jump(c, 0x747af7u); return;
}

void fn_00747af7(X86 *RECOMP_CTX c) {
    {   /* 00747af7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747af7u; recomp_jump(c, 0x747afau); return;
}

void fn_00747afa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00747afa RET */
}

void fn_00747b00(X86 *RECOMP_CTX c) {
    {   /* 00747b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747b00u; recomp_jump(c, 0x747b01u); return;
}

void fn_00747b01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00747b01 MOV EBP,ESP */
    c->eip = 0x747b01u; recomp_jump(c, 0x747b03u); return;
}

void fn_00747b03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00747b03 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x747b03u; recomp_jump(c, 0x747b06u); return;
}

void fn_00747b06(X86 *RECOMP_CTX c) {
    {   /* 00747b06 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    c->eip = 0x747b06u; recomp_jump(c, 0x747b09u); return;
}

void fn_00747b09(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x747b09u; recomp_jump(c, 0x747b2au); return; }  /* 00747b09 JE 0x747b2a */
    c->eip = 0x747b09u; recomp_jump(c, 0x747b0bu); return;
}

void fn_00747b0b(X86 *RECOMP_CTX c) {
    {   /* 00747b0b SUB EAX,0x1 */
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
    c->eip = 0x747b0bu; recomp_jump(c, 0x747b0eu); return;
}

void fn_00747b0e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x747b0eu; recomp_jump(c, 0x747b23u); return; }  /* 00747b0e JE 0x747b23 */
    c->eip = 0x747b0eu; recomp_jump(c, 0x747b10u); return;
}

void fn_00747b10(X86 *RECOMP_CTX c) {
    {   /* 00747b10 SUB EAX,0x1 */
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
    c->eip = 0x747b10u; recomp_jump(c, 0x747b13u); return;
}

void fn_00747b13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x747b13u; recomp_jump(c, 0x747b1cu); return; }  /* 00747b13 JE 0x747b1c */
    c->eip = 0x747b13u; recomp_jump(c, 0x747b15u); return;
}

void fn_00747b15(X86 *RECOMP_CTX c) {
    {   /* 00747b15 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747b15u; recomp_jump(c, 0x747b18u); return;
}

void fn_00747b18(X86 *RECOMP_CTX c) {
    {   /* 00747b18 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x747b18u; recomp_jump(c, 0x747b19u); return;
}

void fn_00747b19(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00747b19 RET 0x8 */
}

void fn_00747b1c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 00747b1c MOV EAX,0x2 */
    c->eip = 0x747b1cu; recomp_jump(c, 0x747b21u); return;
}

void fn_00747b21(X86 *RECOMP_CTX c) {
    c->eip = 0x747b21u; recomp_jump(c, 0x747b2cu); return;  /* 00747b21 JMP 0x747b2c */
}

void fn_00747b23(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00747b23 MOV EAX,0x1 */
    c->eip = 0x747b23u; recomp_jump(c, 0x747b28u); return;
}

void fn_00747b28(X86 *RECOMP_CTX c) {
    c->eip = 0x747b28u; recomp_jump(c, 0x747b2cu); return;  /* 00747b28 JMP 0x747b2c */
}

void fn_00747b2a(X86 *RECOMP_CTX c) {
    {   /* 00747b2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747b2au; recomp_jump(c, 0x747b2cu); return;
}

void fn_00747b2c(X86 *RECOMP_CTX c) {
    {   /* 00747b2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747b2cu; recomp_jump(c, 0x747b2du); return;
}

void fn_00747b2d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00747b2d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x747b2du; recomp_jump(c, 0x747b30u); return;
}

void fn_00747b30(X86 *RECOMP_CTX c) {
    {   /* 00747b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747b30u; recomp_jump(c, 0x747b31u); return;
}

void fn_00747b31(X86 *RECOMP_CTX c) {
    {   /* 00747b31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747b31u; recomp_jump(c, 0x747b32u); return;
}

void fn_00747b32(X86 *RECOMP_CTX c) {
    {   /* 00747b32 CALL dword ptr [0x87f604] */
        uint32_t t_ = rd32(0x87f604u);
        c->r[4] -= 4; wr32(c->r[4], 0x747b38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747b32u; recomp_jump(c, 0x747b38u); return;
}

void fn_00747b38(X86 *RECOMP_CTX c) {
    {   /* 00747b38 ADD ESP,0xc */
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
    c->eip = 0x747b38u; recomp_jump(c, 0x747b3bu); return;
}

void fn_00747b3b(X86 *RECOMP_CTX c) {
    {   /* 00747b3b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747b3bu; recomp_jump(c, 0x747b3du); return;
}

void fn_00747b3d(X86 *RECOMP_CTX c) {
    {   /* 00747b3d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x747b3du; recomp_jump(c, 0x747b3eu); return;
}

void fn_00747b3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00747b3e RET 0x8 */
}

void fn_00747b50(X86 *RECOMP_CTX c) {
    {   /* 00747b50 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747b50u; recomp_jump(c, 0x747b51u); return;
}

void fn_00747b51(X86 *RECOMP_CTX c) {
    {   /* 00747b51 CALL dword ptr [0x87f61c] */
        uint32_t t_ = rd32(0x87f61cu);
        c->r[4] -= 4; wr32(c->r[4], 0x747b57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747b51u; recomp_jump(c, 0x747b57u); return;
}

void fn_00747b57(X86 *RECOMP_CTX c) {
    {   /* 00747b57 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747b57u; recomp_jump(c, 0x747b5au); return;
}

void fn_00747b5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00747b5a RET */
}

void fn_00747b60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 00747b60 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x747b60u; recomp_jump(c, 0x747b63u); return;
}

void fn_00747b63(X86 *RECOMP_CTX c) {
    {   /* 00747b63 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747b63u; recomp_jump(c, 0x747b66u); return;
}

void fn_00747b66(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00747b66 RET */
}

void fn_00747bb0(X86 *RECOMP_CTX c) {
    {   /* 00747bb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747bb0u; recomp_jump(c, 0x747bb1u); return;
}

void fn_00747bb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00747bb1 MOV EBP,ESP */
    c->eip = 0x747bb1u; recomp_jump(c, 0x747bb3u); return;
}

void fn_00747bb3(X86 *RECOMP_CTX c) {
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[5] + 0x8u)));  /* 00747bb3 IMUL EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x747bb3u; recomp_jump(c, 0x747bb7u); return;
}

void fn_00747bb7(X86 *RECOMP_CTX c) {
    {   /* 00747bb7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747bb7u; recomp_jump(c, 0x747bb8u); return;
}

void fn_00747bb8(X86 *RECOMP_CTX c) {
    {   /* 00747bb8 CALL dword ptr [0x87f620] */
        uint32_t t_ = rd32(0x87f620u);
        c->r[4] -= 4; wr32(c->r[4], 0x747bbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747bb8u; recomp_jump(c, 0x747bbeu); return;
}

void fn_00747bbe(X86 *RECOMP_CTX c) {
    {   /* 00747bbe ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x747bbeu; recomp_jump(c, 0x747bc1u); return;
}

void fn_00747bc1(X86 *RECOMP_CTX c) {
    {   /* 00747bc1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x747bc1u; recomp_jump(c, 0x747bc2u); return;
}

void fn_00747bc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00747bc2 RET 0x4 */
}

void fn_00747bd0(X86 *RECOMP_CTX c) {
    {   /* 00747bd0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x747bd0u; recomp_jump(c, 0x747bd1u); return;
}

void fn_00747bd1(X86 *RECOMP_CTX c) {
    {   /* 00747bd1 CALL dword ptr [0x87f478] */
        uint32_t t_ = rd32(0x87f478u);
        c->r[4] -= 4; wr32(c->r[4], 0x747bd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x747bd1u; recomp_jump(c, 0x747bd7u); return;
}

void fn_00747bd7(X86 *RECOMP_CTX c) {
    {   /* 00747bd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x747bd7u; recomp_jump(c, 0x747bd8u); return;
}

void fn_00747bd8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00747bd8 RET */
}

void fn_0074c080(X86 *RECOMP_CTX c) {
    {   /* 0074c080 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x74c080u; recomp_jump(c, 0x74c081u); return;
}

void fn_0074c081(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4u;  /* 0074c081 MOV EDX,0x4 */
    c->eip = 0x74c081u; recomp_jump(c, 0x74c086u); return;
}

void fn_0074c086(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0074c086 MOV ESI,ECX */
    c->eip = 0x74c086u; recomp_jump(c, 0x74c088u); return;
}

void fn_0074c088(X86 *RECOMP_CTX c) {
    {   /* 0074c088 CALL 0x738420 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c08du);
        recomp_call(c, 0x738420u);
    }
    c->eip = 0x74c088u; recomp_jump(c, 0x74c08du); return;
}

void fn_0074c08d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] * 8u + 0x5u);  /* 0074c08d LEA EDX,dword ptr [EAX*0x8 + 0x5] */
    c->eip = 0x74c08du; recomp_jump(c, 0x74c094u); return;
}

void fn_0074c094(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0074c094 MOV ECX,ESI */
    c->eip = 0x74c094u; recomp_jump(c, 0x74c096u); return;
}

void fn_0074c096(X86 *RECOMP_CTX c) {
    {   /* 0074c096 CALL 0x7384e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x74c09bu);
        recomp_call(c, 0x7384e0u);
    }
    c->eip = 0x74c096u; recomp_jump(c, 0x74c09bu); return;
}

void fn_0074c09b(X86 *RECOMP_CTX c) {
    {   /* 0074c09b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x74c09bu; recomp_jump(c, 0x74c09du); return;
}

void fn_0074c09d(X86 *RECOMP_CTX c) {
    {   /* 0074c09d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x74c09du; recomp_jump(c, 0x74c09eu); return;
}

void fn_0074c09e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c09e RET 0x4 */
}

void fn_007719d0(X86 *RECOMP_CTX c) {
    {   /* 007719d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7719d0u; recomp_jump(c, 0x7719d1u); return;
}

void fn_007719d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 007719d1 MOV EBP,ESP */
    c->eip = 0x7719d1u; recomp_jump(c, 0x7719d3u); return;
}

void fn_007719d3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 007719d3 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x7719d3u; recomp_jump(c, 0x7719d6u); return;
}

void fn_007719d6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 007719d6 MOV EAX,ECX */
    c->eip = 0x7719d6u; recomp_jump(c, 0x7719d8u); return;
}

void fn_007719d8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[2]));  /* 007719d8 MOV dword ptr [EAX + 0x30],EDX */
    c->eip = 0x7719d8u; recomp_jump(c, 0x7719dbu); return;
}

void fn_007719db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 007719db MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x7719dbu; recomp_jump(c, 0x7719deu); return;
}

void fn_007719de(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[2]));  /* 007719de MOV dword ptr [EAX + 0x24],EDX */
    c->eip = 0x7719deu; recomp_jump(c, 0x7719e1u); return;
}

void fn_007719e1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 007719e1 MOV DL,byte ptr [EBP + 0x18] */
    c->eip = 0x7719e1u; recomp_jump(c, 0x7719e4u); return;
}

void fn_007719e4(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x28u), (uint8_t)((uint8_t)c->r[2]));  /* 007719e4 MOV byte ptr [EAX + 0x28],DL */
    c->eip = 0x7719e4u; recomp_jump(c, 0x7719e7u); return;
}

void fn_007719e7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0x10u))) & 0xffu);  /* 007719e7 MOV DL,byte ptr [EBP + 0x10] */
    c->eip = 0x7719e7u; recomp_jump(c, 0x7719eau); return;
}

void fn_007719ea(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x34u), (uint8_t)((uint8_t)c->r[2]));  /* 007719ea MOV byte ptr [EAX + 0x34],DL */
    c->eip = 0x7719eau; recomp_jump(c, 0x7719edu); return;
}

void fn_007719ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 007719ed MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x7719edu; recomp_jump(c, 0x7719f0u); return;
}

void fn_007719f0(X86 *RECOMP_CTX c) {
    {   /* 007719f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7719f0u; recomp_jump(c, 0x7719f2u); return;
}

void fn_007719f2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 007719f2 MOV dword ptr [EAX + 0x14],EDX */
    c->eip = 0x7719f2u; recomp_jump(c, 0x7719f5u); return;
}

void fn_007719f5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x6d8810u;  /* 007719f5 MOV EDX,0x6d8810 */
    c->eip = 0x7719f5u; recomp_jump(c, 0x7719fau); return;
}

void fn_007719fa(X86 *RECOMP_CTX c) {
    {   /* 007719fa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7719fau; recomp_jump(c, 0x7719fcu); return;
}

void fn_007719fc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007719fc SETNE DL */
    c->eip = 0x7719fcu; recomp_jump(c, 0x7719ffu); return;
}

void fn_007719ff(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007719ff MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x7719ffu; recomp_jump(c, 0x771a02u); return;
}

void fn_00771a02(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00771a02 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x771a02u; recomp_jump(c, 0x771a05u); return;
}

void fn_00771a05(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00771a05 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x771a05u; recomp_jump(c, 0x771a08u); return;
}

void fn_00771a08(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00771a08 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x771a08u; recomp_jump(c, 0x771a0bu); return;
}

void fn_00771a0b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 00771a0b MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x771a0bu; recomp_jump(c, 0x771a0eu); return;
}

void fn_00771a0e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x92fdd0u));  /* 00771a0e MOV dword ptr [EAX],0x92fdd0 */
    c->eip = 0x771a0eu; recomp_jump(c, 0x771a14u); return;
}

void fn_00771a14(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x1cu), (uint8_t)((uint8_t)c->r[2]));  /* 00771a14 MOV byte ptr [EAX + 0x1c],DL */
    c->eip = 0x771a14u; recomp_jump(c, 0x771a17u); return;
}

void fn_00771a17(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 00771a17 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x771a17u; recomp_jump(c, 0x771a1au); return;
}

void fn_00771a1a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(0xbf800000u));  /* 00771a1a MOV dword ptr [EAX + 0x2c],0xbf800000 */
    c->eip = 0x771a1au; recomp_jump(c, 0x771a21u); return;
}

void fn_00771a21(X86 *RECOMP_CTX c) {
    {   /* 00771a21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x771a21u; recomp_jump(c, 0x771a22u); return;
}

void fn_00771a22(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00771a22 RET 0x14 */
}

void fn_00785940(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00785940 MOV EAX,ECX */
    c->eip = 0x785940u; recomp_jump(c, 0x785942u); return;
}

void fn_00785942(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa10890u);  /* 00785942 MOV ECX,dword ptr [0xa10890] */
    c->eip = 0x785942u; recomp_jump(c, 0x785948u); return;
}

void fn_00785948(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 00785948 MOV EDX,dword ptr [ECX] */
    c->eip = 0x785948u; recomp_jump(c, 0x78594au); return;
}

void fn_0078594a(X86 *RECOMP_CTX c) {
    {   /* 0078594a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x78594au; recomp_jump(c, 0x78594bu); return;
}

void fn_0078594b(X86 *RECOMP_CTX c) {
    {   /* 0078594b CALL dword ptr [EDX + 0x35c] */
        uint32_t t_ = rd32((c->r[2] + 0x35cu));
        c->r[4] -= 4; wr32(c->r[4], 0x785951u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x78594bu; recomp_jump(c, 0x785951u); return;
}

void fn_00785951(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00785951 MOV AL,0x1 */
    c->eip = 0x785951u; recomp_jump(c, 0x785953u); return;
}

void fn_00785953(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00785953 RET */
}

void fn_007d7320(X86 *RECOMP_CTX c) {
    {   /* 007d7320 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7d7320u; recomp_jump(c, 0x7d7322u); return;
}

void fn_007d7322(X86 *RECOMP_CTX c) {
    {   /* 007d7322 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7d7322u; recomp_jump(c, 0x7d7323u); return;
}

void fn_007d7323(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 007d7323 MOV EDI,ECX */
    c->eip = 0x7d7323u; recomp_jump(c, 0x7d7325u); return;
}

void fn_007d7325(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7d7325u; recomp_jump(c, 0x7d732bu); return; }  /* 007d7325 JE 0x7d732b */
    c->eip = 0x7d7325u; recomp_jump(c, 0x7d7327u); return;
}

void fn_007d7327(X86 *RECOMP_CTX c) {
    {   /* 007d7327 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7d7327u; recomp_jump(c, 0x7d7329u); return;
}

void fn_007d7329(X86 *RECOMP_CTX c) {
    {   /* 007d7329 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7d7329u; recomp_jump(c, 0x7d732au); return;
}

void fn_007d732a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d732a RET */
}

void fn_007d732b(X86 *RECOMP_CTX c) {
    {   /* 007d732b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7d732bu; recomp_jump(c, 0x7d732cu); return;
}

void fn_007d732c(X86 *RECOMP_CTX c) {
    {   /* 007d732c PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7d732cu; recomp_jump(c, 0x7d7331u); return;
}

void fn_007d7331(X86 *RECOMP_CTX c) {
    {   /* 007d7331 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7336u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x7d7331u; recomp_jump(c, 0x7d7336u); return;
}

void fn_007d7336(X86 *RECOMP_CTX c) {
    {   /* 007d7336 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7d7336u; recomp_jump(c, 0x7d7339u); return;
}

void fn_007d7339(X86 *RECOMP_CTX c) {
    {   /* 007d7339 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7d7339u; recomp_jump(c, 0x7d733bu); return;
}

void fn_007d733b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x7d733bu; recomp_jump(c, 0x7d7348u); return; }  /* 007d733b JE 0x7d7348 */
    c->eip = 0x7d733bu; recomp_jump(c, 0x7d733du); return;
}

void fn_007d733d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 007d733d MOV ECX,EAX */
    c->eip = 0x7d733du; recomp_jump(c, 0x7d733fu); return;
}

void fn_007d733f(X86 *RECOMP_CTX c) {
    {   /* 007d733f CALL 0x7e3d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7344u);
        recomp_call(c, 0x7e3d80u);
    }
    c->eip = 0x7d733fu; recomp_jump(c, 0x7d7344u); return;
}

void fn_007d7344(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 007d7344 MOV ESI,EAX */
    c->eip = 0x7d7344u; recomp_jump(c, 0x7d7346u); return;
}

void fn_007d7346(X86 *RECOMP_CTX c) {
    c->eip = 0x7d7346u; recomp_jump(c, 0x7d734au); return;  /* 007d7346 JMP 0x7d734a */
}

void fn_007d7348(X86 *RECOMP_CTX c) {
    {   /* 007d7348 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7d7348u; recomp_jump(c, 0x7d734au); return;
}

void fn_007d734a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 007d734a MOV EAX,dword ptr [ESI] */
    c->eip = 0x7d734au; recomp_jump(c, 0x7d734cu); return;
}

void fn_007d734c(X86 *RECOMP_CTX c) {
    {   /* 007d734c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7d734cu; recomp_jump(c, 0x7d734du); return;
}

void fn_007d734d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 007d734d MOV ECX,ESI */
    c->eip = 0x7d734du; recomp_jump(c, 0x7d734fu); return;
}

void fn_007d734f(X86 *RECOMP_CTX c) {
    {   /* 007d734f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x7d7352u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7d734fu; recomp_jump(c, 0x7d7352u); return;
}

void fn_007d7352(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 007d7352 MOV EDI,EAX */
    c->eip = 0x7d7352u; recomp_jump(c, 0x7d7354u); return;
}

void fn_007d7354(X86 *RECOMP_CTX c) {
    {   /* 007d7354 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7d7354u; recomp_jump(c, 0x7d7356u); return;
}

void fn_007d7356(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x7d7356u; recomp_jump(c, 0x7d735fu); return; }  /* 007d7356 JNE 0x7d735f */
    c->eip = 0x7d7356u; recomp_jump(c, 0x7d7358u); return;
}

void fn_007d7358(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 007d7358 MOV EDX,dword ptr [ESI] */
    c->eip = 0x7d7358u; recomp_jump(c, 0x7d735au); return;
}

void fn_007d735a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 007d735a MOV ECX,ESI */
    c->eip = 0x7d735au; recomp_jump(c, 0x7d735cu); return;
}

void fn_007d735c(X86 *RECOMP_CTX c) {
    {   /* 007d735c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7d735fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7d735cu; recomp_jump(c, 0x7d735fu); return;
}

void fn_007d735f(X86 *RECOMP_CTX c) {
    {   /* 007d735f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7d735fu; recomp_jump(c, 0x7d7360u); return;
}

void fn_007d7360(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 007d7360 MOV EAX,EDI */
    c->eip = 0x7d7360u; recomp_jump(c, 0x7d7362u); return;
}

void fn_007d7362(X86 *RECOMP_CTX c) {
    {   /* 007d7362 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x7d7362u; recomp_jump(c, 0x7d7363u); return;
}

void fn_007d7363(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7363 RET */
}

void fn_007e2650(X86 *RECOMP_CTX c) {
    {   /* 007e2650 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7e2650u; recomp_jump(c, 0x7e2651u); return;
}

void fn_007e2651(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 007e2651 MOV ESI,ECX */
    c->eip = 0x7e2651u; recomp_jump(c, 0x7e2653u); return;
}

void fn_007e2653(X86 *RECOMP_CTX c) {
    wr8(c->r[6], (uint8_t)(0x0u));  /* 007e2653 MOV byte ptr [ESI],0x0 */
    c->eip = 0x7e2653u; recomp_jump(c, 0x7e2656u); return;
}

void fn_007e2656(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1u), (uint8_t)(0x0u));  /* 007e2656 MOV byte ptr [ESI + 0x1],0x0 */
    c->eip = 0x7e2656u; recomp_jump(c, 0x7e265au); return;
}

void fn_007e265a(X86 *RECOMP_CTX c) {
    {   /* 007e265a CALL 0x7e2010 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e265fu);
        recomp_call(c, 0x7e2010u);
    }
    c->eip = 0x7e265au; recomp_jump(c, 0x7e265fu); return;
}

void fn_007e265f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 007e265f MOV EAX,ESI */
    c->eip = 0x7e265fu; recomp_jump(c, 0x7e2661u); return;
}

void fn_007e2661(X86 *RECOMP_CTX c) {
    {   /* 007e2661 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7e2661u; recomp_jump(c, 0x7e2662u); return;
}

void fn_007e2662(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e2662 RET */
}

void fn_007e3d80(X86 *RECOMP_CTX c) {
    {   /* 007e3d80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7e3d80u; recomp_jump(c, 0x7e3d81u); return;
}

void fn_007e3d81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 007e3d81 MOV ESI,ECX */
    c->eip = 0x7e3d81u; recomp_jump(c, 0x7e3d83u); return;
}

void fn_007e3d83(X86 *RECOMP_CTX c) {
    {   /* 007e3d83 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e3d88u);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x7e3d83u; recomp_jump(c, 0x7e3d88u); return;
}

void fn_007e3d88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x93cae0u));  /* 007e3d88 MOV dword ptr [ESI + 0x60],0x93cae0 */
    c->eip = 0x7e3d88u; recomp_jump(c, 0x7e3d8fu); return;
}

void fn_007e3d8f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x93c9d8u));  /* 007e3d8f MOV dword ptr [ESI],0x93c9d8 */
    c->eip = 0x7e3d8fu; recomp_jump(c, 0x7e3d95u); return;
}

void fn_007e3d95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x93c9c4u));  /* 007e3d95 MOV dword ptr [ESI + 0x8],0x93c9c4 */
    c->eip = 0x7e3d95u; recomp_jump(c, 0x7e3d9cu); return;
}

void fn_007e3d9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x93c948u));  /* 007e3d9c MOV dword ptr [ESI + 0x60],0x93c948 */
    c->eip = 0x7e3d9cu; recomp_jump(c, 0x7e3da3u); return;
}

void fn_007e3da3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(0x1u));  /* 007e3da3 MOV dword ptr [ESI + 0x64],0x1 */
    c->eip = 0x7e3da3u; recomp_jump(c, 0x7e3daau); return;
}

void fn_007e3daa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(0x0u));  /* 007e3daa MOV dword ptr [ESI + 0x68],0x0 */
    c->eip = 0x7e3daau; recomp_jump(c, 0x7e3db1u); return;
}

void fn_007e3db1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9cu), (uint8_t)(0x0u));  /* 007e3db1 MOV byte ptr [ESI + 0x9c],0x0 */
    c->eip = 0x7e3db1u; recomp_jump(c, 0x7e3db8u); return;
}

void fn_007e3db8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa23dc0u);  /* 007e3db8 MOV ECX,dword ptr [0xa23dc0] */
    c->eip = 0x7e3db8u; recomp_jump(c, 0x7e3dbeu); return;
}

void fn_007e3dbe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 007e3dbe MOV EAX,dword ptr [ECX] */
    c->eip = 0x7e3dbeu; recomp_jump(c, 0x7e3dc0u); return;
}

void fn_007e3dc0(X86 *RECOMP_CTX c) {
    {   /* 007e3dc0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3dc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3dc0u; recomp_jump(c, 0x7e3dc3u); return;
}

void fn_007e3dc3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 007e3dc3 MOV EDX,dword ptr [EAX] */
    c->eip = 0x7e3dc3u; recomp_jump(c, 0x7e3dc5u); return;
}

void fn_007e3dc5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 007e3dc5 MOV ECX,EAX */
    c->eip = 0x7e3dc5u; recomp_jump(c, 0x7e3dc7u); return;
}

void fn_007e3dc7(X86 *RECOMP_CTX c) {
    {   /* 007e3dc7 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3dcau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3dc7u; recomp_jump(c, 0x7e3dcau); return;
}

void fn_007e3dca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 007e3dca MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x7e3dcau; recomp_jump(c, 0x7e3dcdu); return;
}

void fn_007e3dcd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 007e3dcd MOV EDX,dword ptr [EAX] */
    c->eip = 0x7e3dcdu; recomp_jump(c, 0x7e3dcfu); return;
}

void fn_007e3dcf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 007e3dcf MOV ECX,EAX */
    c->eip = 0x7e3dcfu; recomp_jump(c, 0x7e3dd1u); return;
}

void fn_007e3dd1(X86 *RECOMP_CTX c) {
    {   /* 007e3dd1 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3dd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3dd1u; recomp_jump(c, 0x7e3dd4u); return;
}

void fn_007e3dd4(X86 *RECOMP_CTX c) {
    {   /* 007e3dd4 FSTP float ptr [ESI + 0x6c] */
        wrf32((c->r[6] + 0x6cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x7e3dd4u; recomp_jump(c, 0x7e3dd7u); return;
}

void fn_007e3dd7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x68u));  /* 007e3dd7 MOV ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x7e3dd7u; recomp_jump(c, 0x7e3ddau); return;
}

void fn_007e3dda(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 007e3dda MOV EAX,dword ptr [ECX] */
    c->eip = 0x7e3ddau; recomp_jump(c, 0x7e3ddcu); return;
}

void fn_007e3ddc(X86 *RECOMP_CTX c) {
    {   /* 007e3ddc CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3ddfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3ddcu; recomp_jump(c, 0x7e3ddfu); return;
}

void fn_007e3ddf(X86 *RECOMP_CTX c) {
    {   /* 007e3ddf FSTP float ptr [ESI + 0x70] */
        wrf32((c->r[6] + 0x70u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x7e3ddfu; recomp_jump(c, 0x7e3de2u); return;
}

void fn_007e3de2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x68u));  /* 007e3de2 MOV ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x7e3de2u; recomp_jump(c, 0x7e3de5u); return;
}

void fn_007e3de5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 007e3de5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x7e3de5u; recomp_jump(c, 0x7e3de7u); return;
}

void fn_007e3de7(X86 *RECOMP_CTX c) {
    {   /* 007e3de7 CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3deau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3de7u; recomp_jump(c, 0x7e3deau); return;
}

void fn_007e3dea(X86 *RECOMP_CTX c) {
    {   /* 007e3dea FSTP float ptr [ESI + 0x74] */
        wrf32((c->r[6] + 0x74u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x7e3deau; recomp_jump(c, 0x7e3dedu); return;
}

void fn_007e3ded(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x68u));  /* 007e3ded MOV ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x7e3dedu; recomp_jump(c, 0x7e3df0u); return;
}

void fn_007e3df0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 007e3df0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x7e3df0u; recomp_jump(c, 0x7e3df2u); return;
}

void fn_007e3df2(X86 *RECOMP_CTX c) {
    {   /* 007e3df2 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3df5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3df2u; recomp_jump(c, 0x7e3df5u); return;
}

void fn_007e3df5(X86 *RECOMP_CTX c) {
    {   /* 007e3df5 FSTP float ptr [ESI + 0x78] */
        wrf32((c->r[6] + 0x78u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x7e3df5u; recomp_jump(c, 0x7e3df8u); return;
}

void fn_007e3df8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x68u));  /* 007e3df8 MOV ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x7e3df8u; recomp_jump(c, 0x7e3dfbu); return;
}

void fn_007e3dfb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 007e3dfb MOV EDX,dword ptr [ECX] */
    c->eip = 0x7e3dfbu; recomp_jump(c, 0x7e3dfdu); return;
}

void fn_007e3dfd(X86 *RECOMP_CTX c) {
    {   /* 007e3dfd CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3e00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3dfdu; recomp_jump(c, 0x7e3e00u); return;
}

void fn_007e3e00(X86 *RECOMP_CTX c) {
    {   /* 007e3e00 FSTP float ptr [ESI + 0x7c] */
        wrf32((c->r[6] + 0x7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x7e3e00u; recomp_jump(c, 0x7e3e03u); return;
}

void fn_007e3e03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x68u));  /* 007e3e03 MOV ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x7e3e03u; recomp_jump(c, 0x7e3e06u); return;
}

void fn_007e3e06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 007e3e06 MOV EAX,dword ptr [ECX] */
    c->eip = 0x7e3e06u; recomp_jump(c, 0x7e3e08u); return;
}

void fn_007e3e08(X86 *RECOMP_CTX c) {
    {   /* 007e3e08 CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e3e0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x7e3e08u; recomp_jump(c, 0x7e3e0eu); return;
}

void fn_007e3e0e(X86 *RECOMP_CTX c) {
    {   /* 007e3e0e FSTP float ptr [ESI + 0x80] */
        wrf32((c->r[6] + 0x80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x7e3e0eu; recomp_jump(c, 0x7e3e14u); return;
}

void fn_007e3e14(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 007e3e14 MOV EAX,0x3f800000 */
    c->eip = 0x7e3e14u; recomp_jump(c, 0x7e3e19u); return;
}

void fn_007e3e19(X86 *RECOMP_CTX c) {
    {   /* 007e3e19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7e3e19u; recomp_jump(c, 0x7e3e1bu); return;
}

void fn_007e3e1b(X86 *RECOMP_CTX c) {
    {   /* 007e3e1b PUSH 0x2000 */
        uint32_t v_ = 0x2000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7e3e1bu; recomp_jump(c, 0x7e3e20u); return;
}

void fn_007e3e20(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 007e3e20 MOV ECX,ESI */
    c->eip = 0x7e3e20u; recomp_jump(c, 0x7e3e22u); return;
}

void fn_007e3e22(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 007e3e22 MOV dword ptr [ESI + 0x84],EAX */
    c->eip = 0x7e3e22u; recomp_jump(c, 0x7e3e28u); return;
}

void fn_007e3e28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 007e3e28 MOV dword ptr [ESI + 0x88],EAX */
    c->eip = 0x7e3e28u; recomp_jump(c, 0x7e3e2eu); return;
}

void fn_007e3e2e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 007e3e2e MOV dword ptr [ESI + 0x8c],EAX */
    c->eip = 0x7e3e2eu; recomp_jump(c, 0x7e3e34u); return;
}

void fn_007e3e34(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 007e3e34 MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x7e3e34u; recomp_jump(c, 0x7e3e3au); return;
}

void fn_007e3e3a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 007e3e3a MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x7e3e3au; recomp_jump(c, 0x7e3e40u); return;
}

void fn_007e3e40(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007e3e40 MOV dword ptr [ESI + 0x98],EAX */
    c->eip = 0x7e3e40u; recomp_jump(c, 0x7e3e46u); return;
}

void fn_007e3e46(X86 *RECOMP_CTX c) {
    {   /* 007e3e46 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e3e4bu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x7e3e46u; recomp_jump(c, 0x7e3e4bu); return;
}

void fn_007e3e4b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 007e3e4b MOV EAX,ESI */
    c->eip = 0x7e3e4bu; recomp_jump(c, 0x7e3e4du); return;
}

void fn_007e3e4d(X86 *RECOMP_CTX c) {
    {   /* 007e3e4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7e3e4du; recomp_jump(c, 0x7e3e4eu); return;
}

void fn_007e3e4e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e3e4e RET */
}

void fn_007f2ed0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 007f2ed0 MOV EAX,ECX */
    c->eip = 0x7f2ed0u; recomp_jump(c, 0x7f2ed2u); return;
}

void fn_007f2ed2(X86 *RECOMP_CTX c) {
    {   /* 007f2ed2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7f2ed2u; recomp_jump(c, 0x7f2ed4u); return;
}

void fn_007f2ed4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 007f2ed4 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x7f2ed4u; recomp_jump(c, 0x7f2ed7u); return;
}

void fn_007f2ed7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007f2ed7 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x7f2ed7u; recomp_jump(c, 0x7f2edau); return;
}

void fn_007f2eda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2eda RET */
}

void fn_007f39c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 007f39c0 MOV EAX,ECX */
    c->eip = 0x7f39c0u; recomp_jump(c, 0x7f39c2u); return;
}

void fn_007f39c2(X86 *RECOMP_CTX c) {
    {   /* 007f39c2 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7f39c2u; recomp_jump(c, 0x7f39c5u); return;
}

void fn_007f39c5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007f39c5 MOV dword ptr [EAX],ECX */
    c->eip = 0x7f39c5u; recomp_jump(c, 0x7f39c7u); return;
}

void fn_007f39c7(X86 *RECOMP_CTX c) {
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 007f39c7 MOV word ptr [EAX + 0x4],CX */
    c->eip = 0x7f39c7u; recomp_jump(c, 0x7f39cbu); return;
}

void fn_007f39cb(X86 *RECOMP_CTX c) {
    wr16((c->r[0] + 0x6u), (uint16_t)((uint16_t)c->r[1]));  /* 007f39cb MOV word ptr [EAX + 0x6],CX */
    c->eip = 0x7f39cbu; recomp_jump(c, 0x7f39cfu); return;
}

void fn_007f39cf(X86 *RECOMP_CTX c) {
    {   /* 007f39cf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7f39cfu; recomp_jump(c, 0x7f39d1u); return;
}

void fn_007f39d1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007f39d1 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x7f39d1u; recomp_jump(c, 0x7f39d4u); return;
}

void fn_007f39d4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 007f39d4 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x7f39d4u; recomp_jump(c, 0x7f39d7u); return;
}

void fn_007f39d7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007f39d7 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x7f39d7u; recomp_jump(c, 0x7f39dau); return;
}

void fn_007f39da(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(0x3f800000u));  /* 007f39da MOV dword ptr [EAX + 0x18],0x3f800000 */
    c->eip = 0x7f39dau; recomp_jump(c, 0x7f39e1u); return;
}

void fn_007f39e1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(0xbf800000u));  /* 007f39e1 MOV dword ptr [EAX + 0x1c],0xbf800000 */
    c->eip = 0x7f39e1u; recomp_jump(c, 0x7f39e8u); return;
}

void fn_007f39e8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f39e8 RET */
}

void fn_007f39f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 007f39f0 MOV EAX,ECX */
    c->eip = 0x7f39f0u; recomp_jump(c, 0x7f39f2u); return;
}

void fn_007f39f2(X86 *RECOMP_CTX c) {
    {   /* 007f39f2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x7f39f2u; recomp_jump(c, 0x7f39f4u); return;
}

void fn_007f39f4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 007f39f4 MOV dword ptr [EAX],EDX */
    c->eip = 0x7f39f4u; recomp_jump(c, 0x7f39f6u); return;
}

void fn_007f39f6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007f39f6 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x7f39f6u; recomp_jump(c, 0x7f39f9u); return;
}

void fn_007f39f9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 007f39f9 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x7f39f9u; recomp_jump(c, 0x7f39fcu); return;
}

void fn_007f39fc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 007f39fc MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x7f39fcu; recomp_jump(c, 0x7f39ffu); return;
}

void fn_007f39ff(X86 *RECOMP_CTX c) {
    {   /* 007f39ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7f39ffu; recomp_jump(c, 0x7f3a00u); return;
}

void fn_007f3a00(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x10u);  /* 007f3a00 LEA ESI,dword ptr [EAX + 0x10] */
    c->eip = 0x7f3a00u; recomp_jump(c, 0x7f3a03u); return;
}

void fn_007f3a03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 007f3a03 MOV ECX,ESI */
    c->eip = 0x7f3a03u; recomp_jump(c, 0x7f3a05u); return;
}

void fn_007f3a05(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 007f3a05 MOV dword ptr [ECX],EDX */
    c->eip = 0x7f3a05u; recomp_jump(c, 0x7f3a07u); return;
}

void fn_007f3a07(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 007f3a07 MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x7f3a07u; recomp_jump(c, 0x7f3a0au); return;
}

void fn_007f3a0a(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 007f3a0a MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x7f3a0au; recomp_jump(c, 0x7f3a0du); return;
}

void fn_007f3a0d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 007f3a0d MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x7f3a0du; recomp_jump(c, 0x7f3a10u); return;
}

void fn_007f3a10(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 007f3a10 MOV dword ptr [ECX + 0x10],EDX */
    c->eip = 0x7f3a10u; recomp_jump(c, 0x7f3a13u); return;
}

void fn_007f3a13(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 007f3a13 MOV dword ptr [ECX + 0x14],EDX */
    c->eip = 0x7f3a13u; recomp_jump(c, 0x7f3a16u); return;
}

void fn_007f3a16(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[2]));  /* 007f3a16 MOV dword ptr [ECX + 0x18],EDX */
    c->eip = 0x7f3a16u; recomp_jump(c, 0x7f3a19u); return;
}

void fn_007f3a19(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[2]));  /* 007f3a19 MOV dword ptr [ECX + 0x1c],EDX */
    c->eip = 0x7f3a19u; recomp_jump(c, 0x7f3a1cu); return;
}

void fn_007f3a1c(X86 *RECOMP_CTX c) {
    {   /* 007f3a1c ADD ECX,0x10 */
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
    c->eip = 0x7f3a1cu; recomp_jump(c, 0x7f3a1fu); return;
}

void fn_007f3a1f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 007f3a1f MOV dword ptr [ECX + 0x10],EDX */
    c->eip = 0x7f3a1fu; recomp_jump(c, 0x7f3a22u); return;
}

void fn_007f3a22(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 007f3a22 MOV dword ptr [ECX + 0x14],EDX */
    c->eip = 0x7f3a22u; recomp_jump(c, 0x7f3a25u); return;
}

void fn_007f3a25(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[2]));  /* 007f3a25 MOV dword ptr [ECX + 0x18],EDX */
    c->eip = 0x7f3a25u; recomp_jump(c, 0x7f3a28u); return;
}

void fn_007f3a28(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[2]));  /* 007f3a28 MOV dword ptr [ECX + 0x1c],EDX */
    c->eip = 0x7f3a28u; recomp_jump(c, 0x7f3a2bu); return;
}

void fn_007f3a2b(X86 *RECOMP_CTX c) {
    {   /* 007f3a2b ADD ECX,0x10 */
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
    c->eip = 0x7f3a2bu; recomp_jump(c, 0x7f3a2eu); return;
}

void fn_007f3a2e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 007f3a2e MOV ECX,0x3f800000 */
    c->eip = 0x7f3a2eu; recomp_jump(c, 0x7f3a33u); return;
}

void fn_007f3a33(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[1]));  /* 007f3a33 MOV dword ptr [EAX + 0x3c],ECX */
    c->eip = 0x7f3a33u; recomp_jump(c, 0x7f3a36u); return;
}

void fn_007f3a36(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 007f3a36 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x7f3a36u; recomp_jump(c, 0x7f3a39u); return;
}

void fn_007f3a39(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007f3a39 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x7f3a39u; recomp_jump(c, 0x7f3a3cu); return;
}

void fn_007f3a3c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007f3a3c MOV dword ptr [EAX],ECX */
    c->eip = 0x7f3a3cu; recomp_jump(c, 0x7f3a3eu); return;
}

void fn_007f3a3e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[2]));  /* 007f3a3e MOV dword ptr [EAX + 0x40],EDX */
    c->eip = 0x7f3a3eu; recomp_jump(c, 0x7f3a41u); return;
}

void fn_007f3a41(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x44u), (uint8_t)(0xffu));  /* 007f3a41 MOV byte ptr [EAX + 0x44],0xff */
    c->eip = 0x7f3a41u; recomp_jump(c, 0x7f3a45u); return;
}

void fn_007f3a45(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x45u), (uint8_t)(0x1u));  /* 007f3a45 MOV byte ptr [EAX + 0x45],0x1 */
    c->eip = 0x7f3a45u; recomp_jump(c, 0x7f3a49u); return;
}

void fn_007f3a49(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007f3a49 MOV dword ptr [EAX],ECX */
    c->eip = 0x7f3a49u; recomp_jump(c, 0x7f3a4bu); return;
}

void fn_007f3a4b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007f3a4b MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x7f3a4bu; recomp_jump(c, 0x7f3a4eu); return;
}

void fn_007f3a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 007f3a4e MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x7f3a4eu; recomp_jump(c, 0x7f3a51u); return;
}

void fn_007f3a51(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 007f3a51 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x7f3a51u; recomp_jump(c, 0x7f3a54u); return;
}

void fn_007f3a54(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 007f3a54 MOV dword ptr [ESI],EDX */
    c->eip = 0x7f3a54u; recomp_jump(c, 0x7f3a56u); return;
}

void fn_007f3a56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 007f3a56 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x7f3a56u; recomp_jump(c, 0x7f3a59u); return;
}

void fn_007f3a59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 007f3a59 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x7f3a59u; recomp_jump(c, 0x7f3a5cu); return;
}

void fn_007f3a5c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 007f3a5c MOV dword ptr [ESI + 0xc],EDX */
    c->eip = 0x7f3a5cu; recomp_jump(c, 0x7f3a5fu); return;
}

void fn_007f3a5f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 007f3a5f MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x7f3a5fu; recomp_jump(c, 0x7f3a62u); return;
}

void fn_007f3a62(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[2]));  /* 007f3a62 MOV dword ptr [EAX + 0x24],EDX */
    c->eip = 0x7f3a62u; recomp_jump(c, 0x7f3a65u); return;
}

void fn_007f3a65(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 007f3a65 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x7f3a65u; recomp_jump(c, 0x7f3a68u); return;
}

void fn_007f3a68(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[2]));  /* 007f3a68 MOV dword ptr [EAX + 0x2c],EDX */
    c->eip = 0x7f3a68u; recomp_jump(c, 0x7f3a6bu); return;
}

void fn_007f3a6b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[2]));  /* 007f3a6b MOV dword ptr [EAX + 0x30],EDX */
    c->eip = 0x7f3a6bu; recomp_jump(c, 0x7f3a6eu); return;
}

void fn_007f3a6e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[2]));  /* 007f3a6e MOV dword ptr [EAX + 0x34],EDX */
    c->eip = 0x7f3a6eu; recomp_jump(c, 0x7f3a71u); return;
}

void fn_007f3a71(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[2]));  /* 007f3a71 MOV dword ptr [EAX + 0x38],EDX */
    c->eip = 0x7f3a71u; recomp_jump(c, 0x7f3a74u); return;
}

void fn_007f3a74(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[1]));  /* 007f3a74 MOV dword ptr [EAX + 0x3c],ECX */
    c->eip = 0x7f3a74u; recomp_jump(c, 0x7f3a77u); return;
}

void fn_007f3a77(X86 *RECOMP_CTX c) {
    {   /* 007f3a77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x7f3a77u; recomp_jump(c, 0x7f3a78u); return;
}

void fn_007f3a78(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f3a78 RET */
}

void fn_00800000(X86 *RECOMP_CTX c) {
    {   /* 00800000 INC EAX */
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
    c->eip = 0x800000u; recomp_jump(c, 0x800001u); return;
}

void fn_00800001(X86 *RECOMP_CTX c) {
    {   /* 00800001 OR byte ptr [EBX + 0x9dc0845],CL */
        uint32_t ad_ = (c->r[3] + 0x9dc0845u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[1]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x800001u; recomp_jump(c, 0x800007u); return;
}

void fn_00800007(X86 *RECOMP_CTX c) {
    {   /* 00800007 FSUBP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) - ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x800007u; recomp_jump(c, 0x800009u); return;
}

void fn_00800009(X86 *RECOMP_CTX c) {
    fxch(c, 2);  /* 00800009 FXCH ST0,ST2 */
    c->eip = 0x800009u; recomp_jump(c, 0x80000bu); return;
}

void fn_0080000b(X86 *RECOMP_CTX c) {
    {   /* 0080000b FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x80000bu; recomp_jump(c, 0x80000du); return;
}

void fn_0080000d(X86 *RECOMP_CTX c) {
    {   /* 0080000d FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x80000du; recomp_jump(c, 0x800010u); return;
}

void fn_00800010(X86 *RECOMP_CTX c) {
    {   /* 00800010 FSTP double ptr [EAX + 0x10] */
        wrf64((c->r[0] + 0x10u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x800010u; recomp_jump(c, 0x800013u); return;
}

void fn_00800013(X86 *RECOMP_CTX c) {
    {   /* 00800013 FSTP double ptr [EAX + 0x18] */
        wrf64((c->r[0] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x800013u; recomp_jump(c, 0x800016u); return;
}

void fn_00800016(X86 *RECOMP_CTX c) {
    {   /* 00800016 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x800016u; recomp_jump(c, 0x800017u); return;
}

void fn_00800017(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00800017 RET 0x8 */
}

void fn_00800aa0(X86 *RECOMP_CTX c) {
    {   /* 00800aa0 CMP ECX,0xb */
        uint32_t a_ = c->r[1], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x800aa0u; recomp_jump(c, 0x800aa3u); return;
}

void fn_00800aa3(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x800aa3u; recomp_jump(c, 0x800af4u); return; }  /* 00800aa3 JA 0x800af4 */
    c->eip = 0x800aa3u; recomp_jump(c, 0x800aa5u); return;
}

void fn_00800aa5(X86 *RECOMP_CTX c) {
    {   /* 00800aa5 JMP dword ptr [ECX*0x4 + 0x800af8] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x800af8u));
        switch (t_) {
        case 0x800aacu: recomp_jump(c,0x00800aacu); return;
        case 0x800ab2u: recomp_jump(c,0x00800ab2u); return;
        case 0x800ab8u: recomp_jump(c,0x00800ab8u); return;
        case 0x800abeu: recomp_jump(c,0x00800abeu); return;
        case 0x800ac4u: recomp_jump(c,0x00800ac4u); return;
        case 0x800acau: recomp_jump(c,0x00800acau); return;
        case 0x800ad0u: recomp_jump(c,0x00800ad0u); return;
        case 0x800ad6u: recomp_jump(c,0x00800ad6u); return;
        case 0x800adcu: recomp_jump(c,0x00800adcu); return;
        case 0x800ae2u: recomp_jump(c,0x00800ae2u); return;
        case 0x800ae8u: recomp_jump(c,0x00800ae8u); return;
        case 0x800aeeu: recomp_jump(c,0x00800aeeu); return;
        default: c->eip = 0x800aa5u; recomp_jump(c, t_); return;
        }
    }
}

void fn_00800aac(X86 *RECOMP_CTX c) {
    c->r[0] = 0x90be10u;  /* 00800aac MOV EAX,0x90be10 */
    c->eip = 0x800aacu; recomp_jump(c, 0x800ab1u); return;
}

void fn_00800ab1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800ab1 RET */
}

void fn_00800ab2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941e2cu;  /* 00800ab2 MOV EAX,0x941e2c */
    c->eip = 0x800ab2u; recomp_jump(c, 0x800ab7u); return;
}

void fn_00800ab7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800ab7 RET */
}

void fn_00800ab8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941e28u;  /* 00800ab8 MOV EAX,0x941e28 */
    c->eip = 0x800ab8u; recomp_jump(c, 0x800abdu); return;
}

void fn_00800abd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800abd RET */
}

void fn_00800abe(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941e18u;  /* 00800abe MOV EAX,0x941e18 */
    c->eip = 0x800abeu; recomp_jump(c, 0x800ac3u); return;
}

void fn_00800ac3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800ac3 RET */
}

void fn_00800ac4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941e00u;  /* 00800ac4 MOV EAX,0x941e00 */
    c->eip = 0x800ac4u; recomp_jump(c, 0x800ac9u); return;
}

void fn_00800ac9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800ac9 RET */
}

void fn_00800aca(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941df4u;  /* 00800aca MOV EAX,0x941df4 */
    c->eip = 0x800acau; recomp_jump(c, 0x800acfu); return;
}

void fn_00800acf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800acf RET */
}

void fn_00800ad0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941ddcu;  /* 00800ad0 MOV EAX,0x941ddc */
    c->eip = 0x800ad0u; recomp_jump(c, 0x800ad5u); return;
}

void fn_00800ad5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800ad5 RET */
}

void fn_00800ad6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941dccu;  /* 00800ad6 MOV EAX,0x941dcc */
    c->eip = 0x800ad6u; recomp_jump(c, 0x800adbu); return;
}

void fn_00800adb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800adb RET */
}

void fn_00800adc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941db4u;  /* 00800adc MOV EAX,0x941db4 */
    c->eip = 0x800adcu; recomp_jump(c, 0x800ae1u); return;
}

void fn_00800ae1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800ae1 RET */
}

void fn_00800ae2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941da8u;  /* 00800ae2 MOV EAX,0x941da8 */
    c->eip = 0x800ae2u; recomp_jump(c, 0x800ae7u); return;
}

void fn_00800ae7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800ae7 RET */
}

void fn_00800ae8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941d90u;  /* 00800ae8 MOV EAX,0x941d90 */
    c->eip = 0x800ae8u; recomp_jump(c, 0x800aedu); return;
}

void fn_00800aed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800aed RET */
}

void fn_00800aee(X86 *RECOMP_CTX c) {
    c->r[0] = 0x941d78u;  /* 00800aee MOV EAX,0x941d78 */
    c->eip = 0x800aeeu; recomp_jump(c, 0x800af3u); return;
}

void fn_00800af3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800af3 RET */
}

void fn_00800af4(X86 *RECOMP_CTX c) {
    {   /* 00800af4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x800af4u; recomp_jump(c, 0x800af6u); return;
}

void fn_00800af6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00800af6 RET */
}

void fn_0080111c(X86 *RECOMP_CTX c) {
    {   /* 0080111c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80111cu; recomp_jump(c, 0x80111eu); return;
}

void fn_0080111e(X86 *RECOMP_CTX c) {
    {   /* 0080111e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x80111eu; recomp_jump(c, 0x80111fu); return;
}

void fn_0080111f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0080111f MOV EDI,ECX */
    c->eip = 0x80111fu; recomp_jump(c, 0x801121u); return;
}

void fn_00801121(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x801121u; recomp_jump(c, 0x801127u); return; }  /* 00801121 JE 0x801127 */
    c->eip = 0x801121u; recomp_jump(c, 0x801123u); return;
}

void fn_00801123(X86 *RECOMP_CTX c) {
    {   /* 00801123 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x801123u; recomp_jump(c, 0x801125u); return;
}

void fn_00801125(X86 *RECOMP_CTX c) {
    {   /* 00801125 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x801125u; recomp_jump(c, 0x801126u); return;
}

void fn_00801126(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00801126 RET */
}

void fn_00801127(X86 *RECOMP_CTX c) {
    {   /* 00801127 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x801127u; recomp_jump(c, 0x801128u); return;
}

void fn_00801128(X86 *RECOMP_CTX c) {
    {   /* 00801128 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x801128u; recomp_jump(c, 0x80112au); return;
}

void fn_0080112a(X86 *RECOMP_CTX c) {
    {   /* 0080112a CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x80112fu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x80112au; recomp_jump(c, 0x80112fu); return;
}

void fn_0080112f(X86 *RECOMP_CTX c) {
    {   /* 0080112f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80112fu; recomp_jump(c, 0x801131u); return;
}

void fn_00801131(X86 *RECOMP_CTX c) {
    {   /* 00801131 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x801131u; recomp_jump(c, 0x801132u); return;
}

void fn_00801132(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x801132u; recomp_jump(c, 0x80113fu); return; }  /* 00801132 JE 0x80113f */
    c->eip = 0x801132u; recomp_jump(c, 0x801134u); return;
}

void fn_00801134(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00801134 MOV ECX,EAX */
    c->eip = 0x801134u; recomp_jump(c, 0x801136u); return;
}

void fn_00801136(X86 *RECOMP_CTX c) {
    {   /* 00801136 CALL 0x80f5e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x80113bu);
        recomp_call(c, 0x80f5e0u);
    }
    c->eip = 0x801136u; recomp_jump(c, 0x80113bu); return;
}

void fn_0080113b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0080113b MOV ESI,EAX */
    c->eip = 0x80113bu; recomp_jump(c, 0x80113du); return;
}

void fn_0080113d(X86 *RECOMP_CTX c) {
    c->eip = 0x80113du; recomp_jump(c, 0x801141u); return;  /* 0080113d JMP 0x801141 */
}

void fn_0080113f(X86 *RECOMP_CTX c) {
    {   /* 0080113f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80113fu; recomp_jump(c, 0x801141u); return;
}

void fn_00801141(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00801141 MOV EAX,dword ptr [ESI] */
    c->eip = 0x801141u; recomp_jump(c, 0x801143u); return;
}

void fn_00801143(X86 *RECOMP_CTX c) {
    {   /* 00801143 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x801143u; recomp_jump(c, 0x801144u); return;
}

void fn_00801144(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00801144 MOV ECX,ESI */
    c->eip = 0x801144u; recomp_jump(c, 0x801146u); return;
}

void fn_00801146(X86 *RECOMP_CTX c) {
    {   /* 00801146 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x801149u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x801146u; recomp_jump(c, 0x801149u); return;
}

void fn_00801149(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00801149 MOV EDI,EAX */
    c->eip = 0x801149u; recomp_jump(c, 0x80114bu); return;
}

void fn_0080114b(X86 *RECOMP_CTX c) {
    {   /* 0080114b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80114bu; recomp_jump(c, 0x80114du); return;
}

void fn_0080114d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x80114du; recomp_jump(c, 0x801156u); return; }  /* 0080114d JNE 0x801156 */
    c->eip = 0x80114du; recomp_jump(c, 0x80114fu); return;
}

void fn_0080114f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0080114f MOV EAX,dword ptr [ESI] */
    c->eip = 0x80114fu; recomp_jump(c, 0x801151u); return;
}

void fn_00801151(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00801151 MOV ECX,ESI */
    c->eip = 0x801151u; recomp_jump(c, 0x801153u); return;
}

void fn_00801153(X86 *RECOMP_CTX c) {
    {   /* 00801153 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x801156u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x801153u; recomp_jump(c, 0x801156u); return;
}

void fn_00801156(X86 *RECOMP_CTX c) {
    {   /* 00801156 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x801156u; recomp_jump(c, 0x801157u); return;
}

void fn_00801157(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00801157 MOV EAX,EDI */
    c->eip = 0x801157u; recomp_jump(c, 0x801159u); return;
}

void fn_00801159(X86 *RECOMP_CTX c) {
    {   /* 00801159 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x801159u; recomp_jump(c, 0x80115au); return;
}

void fn_0080115a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080115a RET */
}

void fn_0080f5e0(X86 *RECOMP_CTX c) {
    {   /* 0080f5e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x80f5e0u; recomp_jump(c, 0x80f5e1u); return;
}

void fn_0080f5e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0080f5e1 MOV ESI,ECX */
    c->eip = 0x80f5e1u; recomp_jump(c, 0x80f5e3u); return;
}

void fn_0080f5e3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x946608u));  /* 0080f5e3 MOV dword ptr [ESI],0x946608 */
    c->eip = 0x80f5e3u; recomp_jump(c, 0x80f5e9u); return;
}

void fn_0080f5e9(X86 *RECOMP_CTX c) {
    {   /* 0080f5e9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x80f5e9u; recomp_jump(c, 0x80f5ebu); return;
}

void fn_0080f5eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0080f5eb MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x80f5ebu; recomp_jump(c, 0x80f5f2u); return;
}

void fn_0080f5f2(X86 *RECOMP_CTX c) {
    {   /* 0080f5f2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x80f5f7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x80f5f2u; recomp_jump(c, 0x80f5f7u); return;
}

void fn_0080f5f7(X86 *RECOMP_CTX c) {
    {   /* 0080f5f7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80f5f7u; recomp_jump(c, 0x80f5fau); return;
}

void fn_0080f5fa(X86 *RECOMP_CTX c) {
    {   /* 0080f5fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80f5fau; recomp_jump(c, 0x80f5fcu); return;
}

void fn_0080f5fc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x80f5fcu; recomp_jump(c, 0x80f609u); return; }  /* 0080f5fc JE 0x80f609 */
    c->eip = 0x80f5fcu; recomp_jump(c, 0x80f5feu); return;
}

void fn_0080f5fe(X86 *RECOMP_CTX c) {
    {   /* 0080f5fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80f5feu; recomp_jump(c, 0x80f600u); return;
}

void fn_0080f600(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0080f600 MOV EDX,EAX */
    c->eip = 0x80f600u; recomp_jump(c, 0x80f602u); return;
}

void fn_0080f602(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0080f602 MOV dword ptr [EDX],ECX */
    c->eip = 0x80f602u; recomp_jump(c, 0x80f604u); return;
}

void fn_0080f604(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 0080f604 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x80f604u; recomp_jump(c, 0x80f607u); return;
}

void fn_0080f607(X86 *RECOMP_CTX c) {
    c->eip = 0x80f607u; recomp_jump(c, 0x80f60bu); return;  /* 0080f607 JMP 0x80f60b */
}

void fn_0080f609(X86 *RECOMP_CTX c) {
    {   /* 0080f609 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x80f609u; recomp_jump(c, 0x80f60bu); return;
}

void fn_0080f60b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0080f60b MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x80f60bu; recomp_jump(c, 0x80f60eu); return;
}

void fn_0080f60e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x0u));  /* 0080f60e MOV dword ptr [EAX + 0x4],0x0 */
    c->eip = 0x80f60eu; recomp_jump(c, 0x80f615u); return;
}

void fn_0080f615(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0080f615 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x80f615u; recomp_jump(c, 0x80f618u); return;
}

void fn_0080f618(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 0080f618 MOV dword ptr [EAX],0x0 */
    c->eip = 0x80f618u; recomp_jump(c, 0x80f61eu); return;
}

void fn_0080f61e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0080f61e MOV EAX,ESI */
    c->eip = 0x80f61eu; recomp_jump(c, 0x80f620u); return;
}

void fn_0080f620(X86 *RECOMP_CTX c) {
    {   /* 0080f620 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x80f620u; recomp_jump(c, 0x80f621u); return;
}

void fn_0080f621(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0080f621 RET */
}

void fn_00834480(X86 *RECOMP_CTX c) {
    {   /* 00834480 SUB ECX,0x0 */
        uint32_t a_ = c->r[1], b_ = 0x0u;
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
    c->eip = 0x834480u; recomp_jump(c, 0x834483u); return;
}

void fn_00834483(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x834483u; recomp_jump(c, 0x83449eu); return; }  /* 00834483 JE 0x83449e */
    c->eip = 0x834483u; recomp_jump(c, 0x834485u); return;
}

void fn_00834485(X86 *RECOMP_CTX c) {
    {   /* 00834485 SUB ECX,0x1 */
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
    c->eip = 0x834485u; recomp_jump(c, 0x834488u); return;
}

void fn_00834488(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x834488u; recomp_jump(c, 0x834498u); return; }  /* 00834488 JE 0x834498 */
    c->eip = 0x834488u; recomp_jump(c, 0x83448au); return;
}

void fn_0083448a(X86 *RECOMP_CTX c) {
    {   /* 0083448a SUB ECX,0x1 */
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
    c->eip = 0x83448au; recomp_jump(c, 0x83448du); return;
}

void fn_0083448d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x83448du; recomp_jump(c, 0x834492u); return; }  /* 0083448d JE 0x834492 */
    c->eip = 0x83448du; recomp_jump(c, 0x83448fu); return;
}

void fn_0083448f(X86 *RECOMP_CTX c) {
    {   /* 0083448f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x83448fu; recomp_jump(c, 0x834491u); return;
}

void fn_00834491(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00834491 RET */
}

void fn_00834492(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3u;  /* 00834492 MOV EAX,0x3 */
    c->eip = 0x834492u; recomp_jump(c, 0x834497u); return;
}

void fn_00834497(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00834497 RET */
}

void fn_00834498(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 00834498 MOV EAX,0x2 */
    c->eip = 0x834498u; recomp_jump(c, 0x83449du); return;
}

void fn_0083449d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083449d RET */
}

void fn_0083449e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0083449e MOV EAX,0x1 */
    c->eip = 0x83449eu; recomp_jump(c, 0x8344a3u); return;
}

void fn_008344a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008344a3 RET */
}

void fn_008344b0(X86 *RECOMP_CTX c) {
    {   /* 008344b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8344b0u; recomp_jump(c, 0x8344b1u); return;
}

void fn_008344b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 008344b1 MOV ESI,ECX */
    c->eip = 0x8344b1u; recomp_jump(c, 0x8344b3u); return;
}

void fn_008344b3(X86 *RECOMP_CTX c) {
    {   /* 008344b3 CALL 0x83c380 */
        c->r[4] -= 4; wr32(c->r[4], 0x8344b8u);
        recomp_call(c, 0x83c380u);
    }
    c->eip = 0x8344b3u; recomp_jump(c, 0x8344b8u); return;
}

void fn_008344b8(X86 *RECOMP_CTX c) {
    {   /* 008344b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8344b8u; recomp_jump(c, 0x8344bau); return;
}

void fn_008344ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8344bau; recomp_jump(c, 0x8344beu); return; }  /* 008344ba JNE 0x8344be */
    c->eip = 0x8344bau; recomp_jump(c, 0x8344bcu); return;
}

void fn_008344bc(X86 *RECOMP_CTX c) {
    {   /* 008344bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8344bcu; recomp_jump(c, 0x8344bdu); return;
}

void fn_008344bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008344bd RET */
}

void fn_008344be(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1u);  /* 008344be LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x8344beu; recomp_jump(c, 0x8344c1u); return;
}

void fn_008344c1(X86 *RECOMP_CTX c) {
    {   /* 008344c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8344c1u; recomp_jump(c, 0x8344c2u); return;
}

void fn_008344c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008344c2 RET */
}

void fn_00834790(X86 *RECOMP_CTX c) {
    {   /* 00834790 SUB ECX,0x1 */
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
    c->eip = 0x834790u; recomp_jump(c, 0x834793u); return;
}

void fn_00834793(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x834793u; recomp_jump(c, 0x8347aeu); return; }  /* 00834793 JE 0x8347ae */
    c->eip = 0x834793u; recomp_jump(c, 0x834795u); return;
}

void fn_00834795(X86 *RECOMP_CTX c) {
    {   /* 00834795 SUB ECX,0x1 */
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
    c->eip = 0x834795u; recomp_jump(c, 0x834798u); return;
}

void fn_00834798(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x834798u; recomp_jump(c, 0x8347a8u); return; }  /* 00834798 JE 0x8347a8 */
    c->eip = 0x834798u; recomp_jump(c, 0x83479au); return;
}

void fn_0083479a(X86 *RECOMP_CTX c) {
    {   /* 0083479a SUB ECX,0x1 */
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
    c->eip = 0x83479au; recomp_jump(c, 0x83479du); return;
}

void fn_0083479d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x83479du; recomp_jump(c, 0x8347a2u); return; }  /* 0083479d JE 0x8347a2 */
    c->eip = 0x83479du; recomp_jump(c, 0x83479fu); return;
}

void fn_0083479f(X86 *RECOMP_CTX c) {
    {   /* 0083479f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x83479fu; recomp_jump(c, 0x8347a1u); return;
}

void fn_008347a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008347a1 RET */
}

void fn_008347a2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94d8a8u;  /* 008347a2 MOV EAX,0x94d8a8 */
    c->eip = 0x8347a2u; recomp_jump(c, 0x8347a7u); return;
}

void fn_008347a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008347a7 RET */
}

void fn_008347a8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94d89cu;  /* 008347a8 MOV EAX,0x94d89c */
    c->eip = 0x8347a8u; recomp_jump(c, 0x8347adu); return;
}

void fn_008347ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008347ad RET */
}

void fn_008347ae(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94d894u;  /* 008347ae MOV EAX,0x94d894 */
    c->eip = 0x8347aeu; recomp_jump(c, 0x8347b3u); return;
}

void fn_008347b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008347b3 RET */
}

void fn_00834b50(X86 *RECOMP_CTX c) {
    {   /* 00834b50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x834b50u; recomp_jump(c, 0x834b51u); return;
}

void fn_00834b51(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00834b51 MOV ESI,ECX */
    c->eip = 0x834b51u; recomp_jump(c, 0x834b53u); return;
}

void fn_00834b53(X86 *RECOMP_CTX c) {
    {   /* 00834b53 CALL 0x83af00 */
        c->r[4] -= 4; wr32(c->r[4], 0x834b58u);
        recomp_call(c, 0x83af00u);
    }
    c->eip = 0x834b53u; recomp_jump(c, 0x834b58u); return;
}

void fn_00834b58(X86 *RECOMP_CTX c) {
    {   /* 00834b58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x834b58u; recomp_jump(c, 0x834b5au); return;
}

void fn_00834b5a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x834b5au; recomp_jump(c, 0x834b5eu); return; }  /* 00834b5a JNE 0x834b5e */
    c->eip = 0x834b5au; recomp_jump(c, 0x834b5cu); return;
}

void fn_00834b5c(X86 *RECOMP_CTX c) {
    {   /* 00834b5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x834b5cu; recomp_jump(c, 0x834b5du); return;
}

void fn_00834b5d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00834b5d RET */
}

void fn_00834b5e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1u);  /* 00834b5e LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x834b5eu; recomp_jump(c, 0x834b61u); return;
}

void fn_00834b61(X86 *RECOMP_CTX c) {
    {   /* 00834b61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x834b61u; recomp_jump(c, 0x834b62u); return;
}

void fn_00834b62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00834b62 RET */
}

void fn_00839620(X86 *RECOMP_CTX c) {
    {   /* 00839620 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x839620u; recomp_jump(c, 0x839621u); return;
}

void fn_00839621(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00839621 MOV ESI,ECX */
    c->eip = 0x839621u; recomp_jump(c, 0x839623u); return;
}

void fn_00839623(X86 *RECOMP_CTX c) {
    {   /* 00839623 CALL 0x800aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x839628u);
        recomp_call(c, 0x800aa0u);
    }
    c->eip = 0x839623u; recomp_jump(c, 0x839628u); return;
}

void fn_00839628(X86 *RECOMP_CTX c) {
    {   /* 00839628 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x839628u; recomp_jump(c, 0x83962au); return;
}

void fn_0083962a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x83962au; recomp_jump(c, 0x83962eu); return; }  /* 0083962a JNE 0x83962e */
    c->eip = 0x83962au; recomp_jump(c, 0x83962cu); return;
}

void fn_0083962c(X86 *RECOMP_CTX c) {
    {   /* 0083962c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x83962cu; recomp_jump(c, 0x83962du); return;
}

void fn_0083962d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083962d RET */
}

void fn_0083962e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1u);  /* 0083962e LEA EAX,dword ptr [ESI + 0x1] */
    c->eip = 0x83962eu; recomp_jump(c, 0x839631u); return;
}

void fn_00839631(X86 *RECOMP_CTX c) {
    {   /* 00839631 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x839631u; recomp_jump(c, 0x839632u); return;
}

void fn_00839632(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00839632 RET */
}

void fn_0083af00(X86 *RECOMP_CTX c) {
    {   /* 0083af00 CMP ECX,0x16 */
        uint32_t a_ = c->r[1], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x83af00u; recomp_jump(c, 0x83af03u); return;
}

void fn_0083af03(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x83af03u; recomp_jump(c, 0x83af9au); return; }  /* 0083af03 JA 0x83af9a */
    c->eip = 0x83af03u; recomp_jump(c, 0x83af09u); return;
}

void fn_0083af09(X86 *RECOMP_CTX c) {
    {   /* 0083af09 JMP dword ptr [ECX*0x4 + 0x83afa0] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x83afa0u));
        switch (t_) {
        case 0x83af10u: recomp_jump(c,0x0083af10u); return;
        case 0x83af16u: recomp_jump(c,0x0083af16u); return;
        case 0x83af1cu: recomp_jump(c,0x0083af1cu); return;
        case 0x83af22u: recomp_jump(c,0x0083af22u); return;
        case 0x83af28u: recomp_jump(c,0x0083af28u); return;
        case 0x83af2eu: recomp_jump(c,0x0083af2eu); return;
        case 0x83af34u: recomp_jump(c,0x0083af34u); return;
        case 0x83af3au: recomp_jump(c,0x0083af3au); return;
        case 0x83af40u: recomp_jump(c,0x0083af40u); return;
        case 0x83af46u: recomp_jump(c,0x0083af46u); return;
        case 0x83af4cu: recomp_jump(c,0x0083af4cu); return;
        case 0x83af52u: recomp_jump(c,0x0083af52u); return;
        case 0x83af58u: recomp_jump(c,0x0083af58u); return;
        case 0x83af5eu: recomp_jump(c,0x0083af5eu); return;
        case 0x83af64u: recomp_jump(c,0x0083af64u); return;
        case 0x83af6au: recomp_jump(c,0x0083af6au); return;
        case 0x83af70u: recomp_jump(c,0x0083af70u); return;
        case 0x83af76u: recomp_jump(c,0x0083af76u); return;
        case 0x83af7cu: recomp_jump(c,0x0083af7cu); return;
        case 0x83af82u: recomp_jump(c,0x0083af82u); return;
        case 0x83af88u: recomp_jump(c,0x0083af88u); return;
        case 0x83af8eu: recomp_jump(c,0x0083af8eu); return;
        case 0x83af94u: recomp_jump(c,0x0083af94u); return;
        default: c->eip = 0x83af09u; recomp_jump(c, t_); return;
        }
    }
}

void fn_0083af10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee78u;  /* 0083af10 MOV EAX,0x94ee78 */
    c->eip = 0x83af10u; recomp_jump(c, 0x83af15u); return;
}

void fn_0083af15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af15 RET */
}

void fn_0083af16(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee6cu;  /* 0083af16 MOV EAX,0x94ee6c */
    c->eip = 0x83af16u; recomp_jump(c, 0x83af1bu); return;
}

void fn_0083af1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af1b RET */
}

void fn_0083af1c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee5cu;  /* 0083af1c MOV EAX,0x94ee5c */
    c->eip = 0x83af1cu; recomp_jump(c, 0x83af21u); return;
}

void fn_0083af21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af21 RET */
}

void fn_0083af22(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee44u;  /* 0083af22 MOV EAX,0x94ee44 */
    c->eip = 0x83af22u; recomp_jump(c, 0x83af27u); return;
}

void fn_0083af27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af27 RET */
}

void fn_0083af28(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee34u;  /* 0083af28 MOV EAX,0x94ee34 */
    c->eip = 0x83af28u; recomp_jump(c, 0x83af2du); return;
}

void fn_0083af2d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af2d RET */
}

void fn_0083af2e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee24u;  /* 0083af2e MOV EAX,0x94ee24 */
    c->eip = 0x83af2eu; recomp_jump(c, 0x83af33u); return;
}

void fn_0083af33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af33 RET */
}

void fn_0083af34(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee0cu;  /* 0083af34 MOV EAX,0x94ee0c */
    c->eip = 0x83af34u; recomp_jump(c, 0x83af39u); return;
}

void fn_0083af39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af39 RET */
}

void fn_0083af3a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ee00u;  /* 0083af3a MOV EAX,0x94ee00 */
    c->eip = 0x83af3au; recomp_jump(c, 0x83af3fu); return;
}

void fn_0083af3f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af3f RET */
}

void fn_0083af40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94edf4u;  /* 0083af40 MOV EAX,0x94edf4 */
    c->eip = 0x83af40u; recomp_jump(c, 0x83af45u); return;
}

void fn_0083af45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af45 RET */
}

void fn_0083af46(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ede8u;  /* 0083af46 MOV EAX,0x94ede8 */
    c->eip = 0x83af46u; recomp_jump(c, 0x83af4bu); return;
}

void fn_0083af4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af4b RET */
}

void fn_0083af4c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94eddcu;  /* 0083af4c MOV EAX,0x94eddc */
    c->eip = 0x83af4cu; recomp_jump(c, 0x83af51u); return;
}

void fn_0083af51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af51 RET */
}

void fn_0083af52(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94edd0u;  /* 0083af52 MOV EAX,0x94edd0 */
    c->eip = 0x83af52u; recomp_jump(c, 0x83af57u); return;
}

void fn_0083af57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af57 RET */
}

void fn_0083af58(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94edc0u;  /* 0083af58 MOV EAX,0x94edc0 */
    c->eip = 0x83af58u; recomp_jump(c, 0x83af5du); return;
}

void fn_0083af5d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af5d RET */
}

void fn_0083af5e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94edb8u;  /* 0083af5e MOV EAX,0x94edb8 */
    c->eip = 0x83af5eu; recomp_jump(c, 0x83af63u); return;
}

void fn_0083af63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af63 RET */
}

void fn_0083af64(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94edacu;  /* 0083af64 MOV EAX,0x94edac */
    c->eip = 0x83af64u; recomp_jump(c, 0x83af69u); return;
}

void fn_0083af69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af69 RET */
}

void fn_0083af6a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94eda4u;  /* 0083af6a MOV EAX,0x94eda4 */
    c->eip = 0x83af6au; recomp_jump(c, 0x83af6fu); return;
}

void fn_0083af6f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af6f RET */
}

void fn_0083af70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ed98u;  /* 0083af70 MOV EAX,0x94ed98 */
    c->eip = 0x83af70u; recomp_jump(c, 0x83af75u); return;
}

void fn_0083af75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af75 RET */
}

void fn_0083af76(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ed8cu;  /* 0083af76 MOV EAX,0x94ed8c */
    c->eip = 0x83af76u; recomp_jump(c, 0x83af7bu); return;
}

void fn_0083af7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af7b RET */
}

void fn_0083af7c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ed80u;  /* 0083af7c MOV EAX,0x94ed80 */
    c->eip = 0x83af7cu; recomp_jump(c, 0x83af81u); return;
}

void fn_0083af81(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af81 RET */
}

void fn_0083af82(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ed78u;  /* 0083af82 MOV EAX,0x94ed78 */
    c->eip = 0x83af82u; recomp_jump(c, 0x83af87u); return;
}

void fn_0083af87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af87 RET */
}

void fn_0083af88(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ed70u;  /* 0083af88 MOV EAX,0x94ed70 */
    c->eip = 0x83af88u; recomp_jump(c, 0x83af8du); return;
}

void fn_0083af8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af8d RET */
}

void fn_0083af8e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94ed68u;  /* 0083af8e MOV EAX,0x94ed68 */
    c->eip = 0x83af8eu; recomp_jump(c, 0x83af93u); return;
}

void fn_0083af93(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af93 RET */
}

void fn_0083af94(X86 *RECOMP_CTX c) {
    c->r[0] = 0x90be18u;  /* 0083af94 MOV EAX,0x90be18 */
    c->eip = 0x83af94u; recomp_jump(c, 0x83af99u); return;
}

void fn_0083af99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af99 RET */
}

void fn_0083af9a(X86 *RECOMP_CTX c) {
    {   /* 0083af9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x83af9au; recomp_jump(c, 0x83af9cu); return;
}

void fn_0083af9c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083af9c RET */
}

void fn_0083c380(X86 *RECOMP_CTX c) {
    {   /* 0083c380 CMP ECX,0x15 */
        uint32_t a_ = c->r[1], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x83c380u; recomp_jump(c, 0x83c383u); return;
}

void fn_0083c383(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x83c383u; recomp_jump(c, 0x83c414u); return; }  /* 0083c383 JA 0x83c414 */
    c->eip = 0x83c383u; recomp_jump(c, 0x83c389u); return;
}

void fn_0083c389(X86 *RECOMP_CTX c) {
    {   /* 0083c389 JMP dword ptr [ECX*0x4 + 0x83c418] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x83c418u));
        switch (t_) {
        case 0x83c390u: recomp_jump(c,0x0083c390u); return;
        case 0x83c396u: recomp_jump(c,0x0083c396u); return;
        case 0x83c39cu: recomp_jump(c,0x0083c39cu); return;
        case 0x83c3a2u: recomp_jump(c,0x0083c3a2u); return;
        case 0x83c3a8u: recomp_jump(c,0x0083c3a8u); return;
        case 0x83c3aeu: recomp_jump(c,0x0083c3aeu); return;
        case 0x83c3b4u: recomp_jump(c,0x0083c3b4u); return;
        case 0x83c3bau: recomp_jump(c,0x0083c3bau); return;
        case 0x83c3c0u: recomp_jump(c,0x0083c3c0u); return;
        case 0x83c3c6u: recomp_jump(c,0x0083c3c6u); return;
        case 0x83c3ccu: recomp_jump(c,0x0083c3ccu); return;
        case 0x83c3d2u: recomp_jump(c,0x0083c3d2u); return;
        case 0x83c3d8u: recomp_jump(c,0x0083c3d8u); return;
        case 0x83c3deu: recomp_jump(c,0x0083c3deu); return;
        case 0x83c3e4u: recomp_jump(c,0x0083c3e4u); return;
        case 0x83c3eau: recomp_jump(c,0x0083c3eau); return;
        case 0x83c3f0u: recomp_jump(c,0x0083c3f0u); return;
        case 0x83c3f6u: recomp_jump(c,0x0083c3f6u); return;
        case 0x83c3fcu: recomp_jump(c,0x0083c3fcu); return;
        case 0x83c402u: recomp_jump(c,0x0083c402u); return;
        case 0x83c408u: recomp_jump(c,0x0083c408u); return;
        case 0x83c40eu: recomp_jump(c,0x0083c40eu); return;
        default: c->eip = 0x83c389u; recomp_jump(c, t_); return;
        }
    }
}

void fn_0083c390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f3d4u;  /* 0083c390 MOV EAX,0x94f3d4 */
    c->eip = 0x83c390u; recomp_jump(c, 0x83c395u); return;
}

void fn_0083c395(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c395 RET */
}

void fn_0083c396(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f3ccu;  /* 0083c396 MOV EAX,0x94f3cc */
    c->eip = 0x83c396u; recomp_jump(c, 0x83c39bu); return;
}

void fn_0083c39b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c39b RET */
}

void fn_0083c39c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x90be20u;  /* 0083c39c MOV EAX,0x90be20 */
    c->eip = 0x83c39cu; recomp_jump(c, 0x83c3a1u); return;
}

void fn_0083c3a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3a1 RET */
}

void fn_0083c3a2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x902610u;  /* 0083c3a2 MOV EAX,0x902610 */
    c->eip = 0x83c3a2u; recomp_jump(c, 0x83c3a7u); return;
}

void fn_0083c3a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3a7 RET */
}

void fn_0083c3a8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f3c4u;  /* 0083c3a8 MOV EAX,0x94f3c4 */
    c->eip = 0x83c3a8u; recomp_jump(c, 0x83c3adu); return;
}

void fn_0083c3ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3ad RET */
}

void fn_0083c3ae(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f3b8u;  /* 0083c3ae MOV EAX,0x94f3b8 */
    c->eip = 0x83c3aeu; recomp_jump(c, 0x83c3b3u); return;
}

void fn_0083c3b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3b3 RET */
}

void fn_0083c3b4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f3b0u;  /* 0083c3b4 MOV EAX,0x94f3b0 */
    c->eip = 0x83c3b4u; recomp_jump(c, 0x83c3b9u); return;
}

void fn_0083c3b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3b9 RET */
}

void fn_0083c3ba(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f3a4u;  /* 0083c3ba MOV EAX,0x94f3a4 */
    c->eip = 0x83c3bau; recomp_jump(c, 0x83c3bfu); return;
}

void fn_0083c3bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3bf RET */
}

void fn_0083c3c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f398u;  /* 0083c3c0 MOV EAX,0x94f398 */
    c->eip = 0x83c3c0u; recomp_jump(c, 0x83c3c5u); return;
}

void fn_0083c3c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3c5 RET */
}

void fn_0083c3c6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f390u;  /* 0083c3c6 MOV EAX,0x94f390 */
    c->eip = 0x83c3c6u; recomp_jump(c, 0x83c3cbu); return;
}

void fn_0083c3cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3cb RET */
}

void fn_0083c3cc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f38cu;  /* 0083c3cc MOV EAX,0x94f38c */
    c->eip = 0x83c3ccu; recomp_jump(c, 0x83c3d1u); return;
}

void fn_0083c3d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3d1 RET */
}

void fn_0083c3d2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f384u;  /* 0083c3d2 MOV EAX,0x94f384 */
    c->eip = 0x83c3d2u; recomp_jump(c, 0x83c3d7u); return;
}

void fn_0083c3d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3d7 RET */
}

void fn_0083c3d8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f378u;  /* 0083c3d8 MOV EAX,0x94f378 */
    c->eip = 0x83c3d8u; recomp_jump(c, 0x83c3ddu); return;
}

void fn_0083c3dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3dd RET */
}

void fn_0083c3de(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f370u;  /* 0083c3de MOV EAX,0x94f370 */
    c->eip = 0x83c3deu; recomp_jump(c, 0x83c3e3u); return;
}

void fn_0083c3e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3e3 RET */
}

void fn_0083c3e4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f368u;  /* 0083c3e4 MOV EAX,0x94f368 */
    c->eip = 0x83c3e4u; recomp_jump(c, 0x83c3e9u); return;
}

void fn_0083c3e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3e9 RET */
}

void fn_0083c3ea(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f35cu;  /* 0083c3ea MOV EAX,0x94f35c */
    c->eip = 0x83c3eau; recomp_jump(c, 0x83c3efu); return;
}

void fn_0083c3ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3ef RET */
}

void fn_0083c3f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f358u;  /* 0083c3f0 MOV EAX,0x94f358 */
    c->eip = 0x83c3f0u; recomp_jump(c, 0x83c3f5u); return;
}

void fn_0083c3f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3f5 RET */
}

void fn_0083c3f6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x8ff464u;  /* 0083c3f6 MOV EAX,0x8ff464 */
    c->eip = 0x83c3f6u; recomp_jump(c, 0x83c3fbu); return;
}

void fn_0083c3fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c3fb RET */
}

void fn_0083c3fc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f350u;  /* 0083c3fc MOV EAX,0x94f350 */
    c->eip = 0x83c3fcu; recomp_jump(c, 0x83c401u); return;
}

void fn_0083c401(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c401 RET */
}

void fn_0083c402(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f344u;  /* 0083c402 MOV EAX,0x94f344 */
    c->eip = 0x83c402u; recomp_jump(c, 0x83c407u); return;
}

void fn_0083c407(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c407 RET */
}

void fn_0083c408(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f338u;  /* 0083c408 MOV EAX,0x94f338 */
    c->eip = 0x83c408u; recomp_jump(c, 0x83c40du); return;
}

void fn_0083c40d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c40d RET */
}

void fn_0083c40e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x94f32cu;  /* 0083c40e MOV EAX,0x94f32c */
    c->eip = 0x83c40eu; recomp_jump(c, 0x83c413u); return;
}

void fn_0083c413(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c413 RET */
}

void fn_0083c414(X86 *RECOMP_CTX c) {
    {   /* 0083c414 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x83c414u; recomp_jump(c, 0x83c416u); return;
}

void fn_0083c416(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0083c416 RET */
}

void fn_0083d48c(X86 *RECOMP_CTX c) {
L_0083d48c: ;
    {   /* 0083d48c JMP dword ptr [0x87f4ac] */
        uint32_t t_ = rd32(0x87f4acu);
        if (t_ >= 0x83d48cu && t_ < 0x83d492u) {
        switch (t_) {
        case 0x83d48cu: RECOMP_BACKEDGE(c); goto L_0083d48c;
        default: break;
        }
        }
        c->eip = 0x83d48cu; recomp_jump(c, t_); return;
    }
}

void fn_0083d492(X86 *RECOMP_CTX c) {
L_0083d492: ;
    {   /* 0083d492 JMP dword ptr [0x87f4a4] */
        uint32_t t_ = rd32(0x87f4a4u);
        if (t_ >= 0x83d492u && t_ < 0x83d498u) {
        switch (t_) {
        case 0x83d492u: RECOMP_BACKEDGE(c); goto L_0083d492;
        default: break;
        }
        }
        c->eip = 0x83d492u; recomp_jump(c, t_); return;
    }
}

void fn_0083db68(X86 *RECOMP_CTX c) {
    {   /* 0083db68 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x83db68u; recomp_jump(c, 0x83db6au); return;
}

void fn_0083db6a(X86 *RECOMP_CTX c) {
    {   /* 0083db6a PUSH 0x94f890 */
        uint32_t v_ = 0x94f890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x83db6au; recomp_jump(c, 0x83db6fu); return;
}

void fn_0083db6f(X86 *RECOMP_CTX c) {
    {   /* 0083db6f CALL 0x83dbc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x83db74u);
        recomp_call(c, 0x83dbc4u);
    }
    c->eip = 0x83db6fu; recomp_jump(c, 0x83db74u); return;
}

void fn_0083db74(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x95070cu));  /* 0083db74 MOV dword ptr [EBP + -0x1c],0x95070c */
    c->eip = 0x83db74u; recomp_jump(c, 0x83db7bu); return;
}

void fn_0083dc88(X86 *RECOMP_CTX c) {
L_0083dc88: ;
    {   /* 0083dc88 JMP dword ptr [0x87f958] */
        uint32_t t_ = rd32(0x87f958u);
        if (t_ >= 0x83dc88u && t_ < 0x83dc8eu) {
        switch (t_) {
        case 0x83dc88u: RECOMP_BACKEDGE(c); goto L_0083dc88;
        default: break;
        }
        }
        c->eip = 0x83dc88u; recomp_jump(c, t_); return;
    }
}

void fn_0083dc90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950798u;  /* 0083dc90 MOV EAX,0x950798 */
    c->eip = 0x83dc90u; recomp_jump(c, 0x83dc95u); return;
}

void fn_0083dc95(X86 *RECOMP_CTX c) {
    c->eip = 0x83dc95u; recomp_jump(c, 0x83d48cu); return;  /* 0083dc95 JMP 0x83d48c */
}

void fn_0083dca0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9507e8u;  /* 0083dca0 MOV EAX,0x9507e8 */
    c->eip = 0x83dca0u; recomp_jump(c, 0x83dca5u); return;
}

void fn_0083dca5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dca5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dca5 JMP 0x83d48c */
}

void fn_0083dcb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950838u;  /* 0083dcb0 MOV EAX,0x950838 */
    c->eip = 0x83dcb0u; recomp_jump(c, 0x83dcb5u); return;
}

void fn_0083dcb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dcb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dcb5 JMP 0x83d48c */
}

void fn_0083dcc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950888u;  /* 0083dcc0 MOV EAX,0x950888 */
    c->eip = 0x83dcc0u; recomp_jump(c, 0x83dcc5u); return;
}

void fn_0083dcc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dcc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dcc5 JMP 0x83d48c */
}

void fn_0083dcd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950930u;  /* 0083dcd0 MOV EAX,0x950930 */
    c->eip = 0x83dcd0u; recomp_jump(c, 0x83dcd5u); return;
}

void fn_0083dcd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dcd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dcd5 JMP 0x83d48c */
}

void fn_0083dce0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950980u;  /* 0083dce0 MOV EAX,0x950980 */
    c->eip = 0x83dce0u; recomp_jump(c, 0x83dce5u); return;
}

void fn_0083dce5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dce5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dce5 JMP 0x83d48c */
}

void fn_0083dcf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9509d0u;  /* 0083dcf0 MOV EAX,0x9509d0 */
    c->eip = 0x83dcf0u; recomp_jump(c, 0x83dcf5u); return;
}

void fn_0083dcf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dcf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dcf5 JMP 0x83d48c */
}

void fn_0083dd00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950a20u;  /* 0083dd00 MOV EAX,0x950a20 */
    c->eip = 0x83dd00u; recomp_jump(c, 0x83dd05u); return;
}

void fn_0083dd05(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd05u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd05 JMP 0x83d48c */
}

void fn_0083dd10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950a70u;  /* 0083dd10 MOV EAX,0x950a70 */
    c->eip = 0x83dd10u; recomp_jump(c, 0x83dd15u); return;
}

void fn_0083dd15(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd15u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd15 JMP 0x83d48c */
}

void fn_0083dd20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950ac0u;  /* 0083dd20 MOV EAX,0x950ac0 */
    c->eip = 0x83dd20u; recomp_jump(c, 0x83dd25u); return;
}

void fn_0083dd25(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd25u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd25 JMP 0x83d48c */
}

void fn_0083dd30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950b10u;  /* 0083dd30 MOV EAX,0x950b10 */
    c->eip = 0x83dd30u; recomp_jump(c, 0x83dd35u); return;
}

void fn_0083dd35(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd35u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd35 JMP 0x83d48c */
}

void fn_0083dd40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950b60u;  /* 0083dd40 MOV EAX,0x950b60 */
    c->eip = 0x83dd40u; recomp_jump(c, 0x83dd45u); return;
}

void fn_0083dd45(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd45u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd45 JMP 0x83d48c */
}

void fn_0083dd50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950bb0u;  /* 0083dd50 MOV EAX,0x950bb0 */
    c->eip = 0x83dd50u; recomp_jump(c, 0x83dd55u); return;
}

void fn_0083dd55(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd55u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd55 JMP 0x83d48c */
}

void fn_0083dd60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950c00u;  /* 0083dd60 MOV EAX,0x950c00 */
    c->eip = 0x83dd60u; recomp_jump(c, 0x83dd65u); return;
}

void fn_0083dd65(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd65u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd65 JMP 0x83d48c */
}

void fn_0083dd70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950c50u;  /* 0083dd70 MOV EAX,0x950c50 */
    c->eip = 0x83dd70u; recomp_jump(c, 0x83dd75u); return;
}

void fn_0083dd75(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd75u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd75 JMP 0x83d48c */
}

void fn_0083dd80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950ca0u;  /* 0083dd80 MOV EAX,0x950ca0 */
    c->eip = 0x83dd80u; recomp_jump(c, 0x83dd85u); return;
}

void fn_0083dd85(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd85u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd85 JMP 0x83d48c */
}

void fn_0083dd90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950d24u;  /* 0083dd90 MOV EAX,0x950d24 */
    c->eip = 0x83dd90u; recomp_jump(c, 0x83dd95u); return;
}

void fn_0083dd95(X86 *RECOMP_CTX c) {
    c->eip = 0x83dd95u; recomp_jump(c, 0x83d48cu); return;  /* 0083dd95 JMP 0x83d48c */
}

void fn_0083dda0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950de4u;  /* 0083dda0 MOV EAX,0x950de4 */
    c->eip = 0x83dda0u; recomp_jump(c, 0x83dda5u); return;
}

void fn_0083dda5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dda5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dda5 JMP 0x83d48c */
}

void fn_0083ddb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950e34u;  /* 0083ddb0 MOV EAX,0x950e34 */
    c->eip = 0x83ddb0u; recomp_jump(c, 0x83ddb5u); return;
}

void fn_0083ddb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ddb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ddb5 JMP 0x83d48c */
}

void fn_0083ddc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950e84u;  /* 0083ddc0 MOV EAX,0x950e84 */
    c->eip = 0x83ddc0u; recomp_jump(c, 0x83ddc5u); return;
}

void fn_0083ddc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ddc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ddc5 JMP 0x83d48c */
}

void fn_0083ddd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950ed4u;  /* 0083ddd0 MOV EAX,0x950ed4 */
    c->eip = 0x83ddd0u; recomp_jump(c, 0x83ddd5u); return;
}

void fn_0083ddd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ddd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ddd5 JMP 0x83d48c */
}

void fn_0083dde0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950f24u;  /* 0083dde0 MOV EAX,0x950f24 */
    c->eip = 0x83dde0u; recomp_jump(c, 0x83dde5u); return;
}

void fn_0083dde5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dde5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dde5 JMP 0x83d48c */
}

void fn_0083ddf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950f74u;  /* 0083ddf0 MOV EAX,0x950f74 */
    c->eip = 0x83ddf0u; recomp_jump(c, 0x83ddf5u); return;
}

void fn_0083ddf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ddf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ddf5 JMP 0x83d48c */
}

void fn_0083de00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x950fc4u;  /* 0083de00 MOV EAX,0x950fc4 */
    c->eip = 0x83de00u; recomp_jump(c, 0x83de05u); return;
}

void fn_0083de05(X86 *RECOMP_CTX c) {
    c->eip = 0x83de05u; recomp_jump(c, 0x83d48cu); return;  /* 0083de05 JMP 0x83d48c */
}

void fn_0083de10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951014u;  /* 0083de10 MOV EAX,0x951014 */
    c->eip = 0x83de10u; recomp_jump(c, 0x83de15u); return;
}

void fn_0083de15(X86 *RECOMP_CTX c) {
    c->eip = 0x83de15u; recomp_jump(c, 0x83d48cu); return;  /* 0083de15 JMP 0x83d48c */
}

void fn_0083de1a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951064u;  /* 0083de1a MOV EAX,0x951064 */
    c->eip = 0x83de1au; recomp_jump(c, 0x83de1fu); return;
}

void fn_0083de1f(X86 *RECOMP_CTX c) {
    c->eip = 0x83de1fu; recomp_jump(c, 0x83d48cu); return;  /* 0083de1f JMP 0x83d48c */
}

void fn_0083de24(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9510b4u;  /* 0083de24 MOV EAX,0x9510b4 */
    c->eip = 0x83de24u; recomp_jump(c, 0x83de29u); return;
}

void fn_0083de29(X86 *RECOMP_CTX c) {
    c->eip = 0x83de29u; recomp_jump(c, 0x83d48cu); return;  /* 0083de29 JMP 0x83d48c */
}

void fn_0083de2e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951104u;  /* 0083de2e MOV EAX,0x951104 */
    c->eip = 0x83de2eu; recomp_jump(c, 0x83de33u); return;
}

void fn_0083de33(X86 *RECOMP_CTX c) {
    c->eip = 0x83de33u; recomp_jump(c, 0x83d48cu); return;  /* 0083de33 JMP 0x83d48c */
}

void fn_0083de38(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951154u;  /* 0083de38 MOV EAX,0x951154 */
    c->eip = 0x83de38u; recomp_jump(c, 0x83de3du); return;
}

void fn_0083de3d(X86 *RECOMP_CTX c) {
    c->eip = 0x83de3du; recomp_jump(c, 0x83d48cu); return;  /* 0083de3d JMP 0x83d48c */
}

void fn_0083de42(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9511a4u;  /* 0083de42 MOV EAX,0x9511a4 */
    c->eip = 0x83de42u; recomp_jump(c, 0x83de47u); return;
}

void fn_0083de47(X86 *RECOMP_CTX c) {
    c->eip = 0x83de47u; recomp_jump(c, 0x83d48cu); return;  /* 0083de47 JMP 0x83d48c */
}

void fn_0083de4c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9511f4u;  /* 0083de4c MOV EAX,0x9511f4 */
    c->eip = 0x83de4cu; recomp_jump(c, 0x83de51u); return;
}

void fn_0083de51(X86 *RECOMP_CTX c) {
    c->eip = 0x83de51u; recomp_jump(c, 0x83d48cu); return;  /* 0083de51 JMP 0x83d48c */
}

void fn_0083de56(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951278u;  /* 0083de56 MOV EAX,0x951278 */
    c->eip = 0x83de56u; recomp_jump(c, 0x83de5bu); return;
}

void fn_0083de5b(X86 *RECOMP_CTX c) {
    c->eip = 0x83de5bu; recomp_jump(c, 0x83d48cu); return;  /* 0083de5b JMP 0x83d48c */
}

void fn_0083de60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9512fcu;  /* 0083de60 MOV EAX,0x9512fc */
    c->eip = 0x83de60u; recomp_jump(c, 0x83de65u); return;
}

void fn_0083de65(X86 *RECOMP_CTX c) {
    c->eip = 0x83de65u; recomp_jump(c, 0x83d48cu); return;  /* 0083de65 JMP 0x83d48c */
}

void fn_0083de70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95134cu;  /* 0083de70 MOV EAX,0x95134c */
    c->eip = 0x83de70u; recomp_jump(c, 0x83de75u); return;
}

void fn_0083de75(X86 *RECOMP_CTX c) {
    c->eip = 0x83de75u; recomp_jump(c, 0x83d48cu); return;  /* 0083de75 JMP 0x83d48c */
}

void fn_0083de80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95139cu;  /* 0083de80 MOV EAX,0x95139c */
    c->eip = 0x83de80u; recomp_jump(c, 0x83de85u); return;
}

void fn_0083de85(X86 *RECOMP_CTX c) {
    c->eip = 0x83de85u; recomp_jump(c, 0x83d48cu); return;  /* 0083de85 JMP 0x83d48c */
}

void fn_0083de90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9513ecu;  /* 0083de90 MOV EAX,0x9513ec */
    c->eip = 0x83de90u; recomp_jump(c, 0x83de95u); return;
}

void fn_0083de95(X86 *RECOMP_CTX c) {
    c->eip = 0x83de95u; recomp_jump(c, 0x83d48cu); return;  /* 0083de95 JMP 0x83d48c */
}

void fn_0083dea0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95143cu;  /* 0083dea0 MOV EAX,0x95143c */
    c->eip = 0x83dea0u; recomp_jump(c, 0x83dea5u); return;
}

void fn_0083dea5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dea5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dea5 JMP 0x83d48c */
}

void fn_0083deba(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951510u;  /* 0083deba MOV EAX,0x951510 */
    c->eip = 0x83debau; recomp_jump(c, 0x83debfu); return;
}

void fn_0083debf(X86 *RECOMP_CTX c) {
    c->eip = 0x83debfu; recomp_jump(c, 0x83d48cu); return;  /* 0083debf JMP 0x83d48c */
}

void fn_0083dec4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951594u;  /* 0083dec4 MOV EAX,0x951594 */
    c->eip = 0x83dec4u; recomp_jump(c, 0x83dec9u); return;
}

void fn_0083dec9(X86 *RECOMP_CTX c) {
    c->eip = 0x83dec9u; recomp_jump(c, 0x83d48cu); return;  /* 0083dec9 JMP 0x83d48c */
}

void fn_0083dece(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9515e4u;  /* 0083dece MOV EAX,0x9515e4 */
    c->eip = 0x83deceu; recomp_jump(c, 0x83ded3u); return;
}

void fn_0083ded3(X86 *RECOMP_CTX c) {
    c->eip = 0x83ded3u; recomp_jump(c, 0x83d48cu); return;  /* 0083ded3 JMP 0x83d48c */
}

void fn_0083dee0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951634u;  /* 0083dee0 MOV EAX,0x951634 */
    c->eip = 0x83dee0u; recomp_jump(c, 0x83dee5u); return;
}

void fn_0083dee5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dee5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dee5 JMP 0x83d48c */
}

void fn_0083def0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951684u;  /* 0083def0 MOV EAX,0x951684 */
    c->eip = 0x83def0u; recomp_jump(c, 0x83def5u); return;
}

void fn_0083def5(X86 *RECOMP_CTX c) {
    c->eip = 0x83def5u; recomp_jump(c, 0x83d48cu); return;  /* 0083def5 JMP 0x83d48c */
}

void fn_0083df00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9516d4u;  /* 0083df00 MOV EAX,0x9516d4 */
    c->eip = 0x83df00u; recomp_jump(c, 0x83df05u); return;
}

void fn_0083df05(X86 *RECOMP_CTX c) {
    c->eip = 0x83df05u; recomp_jump(c, 0x83d48cu); return;  /* 0083df05 JMP 0x83d48c */
}

void fn_0083df10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951724u;  /* 0083df10 MOV EAX,0x951724 */
    c->eip = 0x83df10u; recomp_jump(c, 0x83df15u); return;
}

void fn_0083df15(X86 *RECOMP_CTX c) {
    c->eip = 0x83df15u; recomp_jump(c, 0x83d48cu); return;  /* 0083df15 JMP 0x83d48c */
}

void fn_0083df20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951774u;  /* 0083df20 MOV EAX,0x951774 */
    c->eip = 0x83df20u; recomp_jump(c, 0x83df25u); return;
}

void fn_0083df25(X86 *RECOMP_CTX c) {
    c->eip = 0x83df25u; recomp_jump(c, 0x83d48cu); return;  /* 0083df25 JMP 0x83d48c */
}

void fn_0083df30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9517c4u;  /* 0083df30 MOV EAX,0x9517c4 */
    c->eip = 0x83df30u; recomp_jump(c, 0x83df35u); return;
}

void fn_0083df35(X86 *RECOMP_CTX c) {
    c->eip = 0x83df35u; recomp_jump(c, 0x83d48cu); return;  /* 0083df35 JMP 0x83d48c */
}

void fn_0083df40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951848u;  /* 0083df40 MOV EAX,0x951848 */
    c->eip = 0x83df40u; recomp_jump(c, 0x83df45u); return;
}

void fn_0083df45(X86 *RECOMP_CTX c) {
    c->eip = 0x83df45u; recomp_jump(c, 0x83d48cu); return;  /* 0083df45 JMP 0x83d48c */
}

void fn_0083df50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951898u;  /* 0083df50 MOV EAX,0x951898 */
    c->eip = 0x83df50u; recomp_jump(c, 0x83df55u); return;
}

void fn_0083df55(X86 *RECOMP_CTX c) {
    c->eip = 0x83df55u; recomp_jump(c, 0x83d48cu); return;  /* 0083df55 JMP 0x83d48c */
}

void fn_0083df60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9518e8u;  /* 0083df60 MOV EAX,0x9518e8 */
    c->eip = 0x83df60u; recomp_jump(c, 0x83df65u); return;
}

void fn_0083df65(X86 *RECOMP_CTX c) {
    c->eip = 0x83df65u; recomp_jump(c, 0x83d48cu); return;  /* 0083df65 JMP 0x83d48c */
}

void fn_0083df70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951938u;  /* 0083df70 MOV EAX,0x951938 */
    c->eip = 0x83df70u; recomp_jump(c, 0x83df75u); return;
}

void fn_0083df75(X86 *RECOMP_CTX c) {
    c->eip = 0x83df75u; recomp_jump(c, 0x83d48cu); return;  /* 0083df75 JMP 0x83d48c */
}

void fn_0083df80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951988u;  /* 0083df80 MOV EAX,0x951988 */
    c->eip = 0x83df80u; recomp_jump(c, 0x83df85u); return;
}

void fn_0083df85(X86 *RECOMP_CTX c) {
    c->eip = 0x83df85u; recomp_jump(c, 0x83d48cu); return;  /* 0083df85 JMP 0x83d48c */
}

void fn_0083df90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9519d8u;  /* 0083df90 MOV EAX,0x9519d8 */
    c->eip = 0x83df90u; recomp_jump(c, 0x83df95u); return;
}

void fn_0083df95(X86 *RECOMP_CTX c) {
    c->eip = 0x83df95u; recomp_jump(c, 0x83d48cu); return;  /* 0083df95 JMP 0x83d48c */
}

void fn_0083dfa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951a28u;  /* 0083dfa0 MOV EAX,0x951a28 */
    c->eip = 0x83dfa0u; recomp_jump(c, 0x83dfa5u); return;
}

void fn_0083dfa5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dfa5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dfa5 JMP 0x83d48c */
}

void fn_0083dfb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951a78u;  /* 0083dfb0 MOV EAX,0x951a78 */
    c->eip = 0x83dfb0u; recomp_jump(c, 0x83dfb5u); return;
}

void fn_0083dfb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dfb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dfb5 JMP 0x83d48c */
}

void fn_0083dfc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951ac8u;  /* 0083dfc0 MOV EAX,0x951ac8 */
    c->eip = 0x83dfc0u; recomp_jump(c, 0x83dfc5u); return;
}

void fn_0083dfc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dfc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dfc5 JMP 0x83d48c */
}

void fn_0083dfd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951b18u;  /* 0083dfd0 MOV EAX,0x951b18 */
    c->eip = 0x83dfd0u; recomp_jump(c, 0x83dfd5u); return;
}

void fn_0083dfd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dfd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dfd5 JMP 0x83d48c */
}

void fn_0083dfe0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951b68u;  /* 0083dfe0 MOV EAX,0x951b68 */
    c->eip = 0x83dfe0u; recomp_jump(c, 0x83dfe5u); return;
}

void fn_0083dfe5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dfe5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dfe5 JMP 0x83d48c */
}

void fn_0083dff0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951bb8u;  /* 0083dff0 MOV EAX,0x951bb8 */
    c->eip = 0x83dff0u; recomp_jump(c, 0x83dff5u); return;
}

void fn_0083dff5(X86 *RECOMP_CTX c) {
    c->eip = 0x83dff5u; recomp_jump(c, 0x83d48cu); return;  /* 0083dff5 JMP 0x83d48c */
}

void fn_0083e000(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951c08u;  /* 0083e000 MOV EAX,0x951c08 */
    c->eip = 0x83e000u; recomp_jump(c, 0x83e005u); return;
}

void fn_0083e005(X86 *RECOMP_CTX c) {
    c->eip = 0x83e005u; recomp_jump(c, 0x83d48cu); return;  /* 0083e005 JMP 0x83d48c */
}

void fn_0083e010(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951c8cu;  /* 0083e010 MOV EAX,0x951c8c */
    c->eip = 0x83e010u; recomp_jump(c, 0x83e015u); return;
}

void fn_0083e015(X86 *RECOMP_CTX c) {
    c->eip = 0x83e015u; recomp_jump(c, 0x83d48cu); return;  /* 0083e015 JMP 0x83d48c */
}

void fn_0083e020(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951d10u;  /* 0083e020 MOV EAX,0x951d10 */
    c->eip = 0x83e020u; recomp_jump(c, 0x83e025u); return;
}

void fn_0083e025(X86 *RECOMP_CTX c) {
    c->eip = 0x83e025u; recomp_jump(c, 0x83d48cu); return;  /* 0083e025 JMP 0x83d48c */
}

void fn_0083e030(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951d94u;  /* 0083e030 MOV EAX,0x951d94 */
    c->eip = 0x83e030u; recomp_jump(c, 0x83e035u); return;
}

void fn_0083e035(X86 *RECOMP_CTX c) {
    c->eip = 0x83e035u; recomp_jump(c, 0x83d48cu); return;  /* 0083e035 JMP 0x83d48c */
}

void fn_0083e040(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951de4u;  /* 0083e040 MOV EAX,0x951de4 */
    c->eip = 0x83e040u; recomp_jump(c, 0x83e045u); return;
}

void fn_0083e045(X86 *RECOMP_CTX c) {
    c->eip = 0x83e045u; recomp_jump(c, 0x83d48cu); return;  /* 0083e045 JMP 0x83d48c */
}

void fn_0083e050(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951e34u;  /* 0083e050 MOV EAX,0x951e34 */
    c->eip = 0x83e050u; recomp_jump(c, 0x83e055u); return;
}

void fn_0083e055(X86 *RECOMP_CTX c) {
    c->eip = 0x83e055u; recomp_jump(c, 0x83d48cu); return;  /* 0083e055 JMP 0x83d48c */
}

void fn_0083e060(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951e84u;  /* 0083e060 MOV EAX,0x951e84 */
    c->eip = 0x83e060u; recomp_jump(c, 0x83e065u); return;
}

void fn_0083e065(X86 *RECOMP_CTX c) {
    c->eip = 0x83e065u; recomp_jump(c, 0x83d48cu); return;  /* 0083e065 JMP 0x83d48c */
}

void fn_0083e070(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951ed4u;  /* 0083e070 MOV EAX,0x951ed4 */
    c->eip = 0x83e070u; recomp_jump(c, 0x83e075u); return;
}

void fn_0083e075(X86 *RECOMP_CTX c) {
    c->eip = 0x83e075u; recomp_jump(c, 0x83d48cu); return;  /* 0083e075 JMP 0x83d48c */
}

void fn_0083e080(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951f24u;  /* 0083e080 MOV EAX,0x951f24 */
    c->eip = 0x83e080u; recomp_jump(c, 0x83e085u); return;
}

void fn_0083e085(X86 *RECOMP_CTX c) {
    c->eip = 0x83e085u; recomp_jump(c, 0x83d48cu); return;  /* 0083e085 JMP 0x83d48c */
}

void fn_0083e090(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951f74u;  /* 0083e090 MOV EAX,0x951f74 */
    c->eip = 0x83e090u; recomp_jump(c, 0x83e095u); return;
}

void fn_0083e095(X86 *RECOMP_CTX c) {
    c->eip = 0x83e095u; recomp_jump(c, 0x83d48cu); return;  /* 0083e095 JMP 0x83d48c */
}

void fn_0083e0a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x951fc4u;  /* 0083e0a0 MOV EAX,0x951fc4 */
    c->eip = 0x83e0a0u; recomp_jump(c, 0x83e0a5u); return;
}

void fn_0083e0a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e0a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e0a5 JMP 0x83d48c */
}

void fn_0083e0b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952048u;  /* 0083e0b0 MOV EAX,0x952048 */
    c->eip = 0x83e0b0u; recomp_jump(c, 0x83e0b5u); return;
}

void fn_0083e0b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e0b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e0b5 JMP 0x83d48c */
}

void fn_0083e0c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9520ccu;  /* 0083e0c0 MOV EAX,0x9520cc */
    c->eip = 0x83e0c0u; recomp_jump(c, 0x83e0c5u); return;
}

void fn_0083e0c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e0c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e0c5 JMP 0x83d48c */
}

void fn_0083e0d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952150u;  /* 0083e0d0 MOV EAX,0x952150 */
    c->eip = 0x83e0d0u; recomp_jump(c, 0x83e0d5u); return;
}

void fn_0083e0d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e0d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e0d5 JMP 0x83d48c */
}

void fn_0083e0e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9521d4u;  /* 0083e0e0 MOV EAX,0x9521d4 */
    c->eip = 0x83e0e0u; recomp_jump(c, 0x83e0e5u); return;
}

void fn_0083e0e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e0e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e0e5 JMP 0x83d48c */
}

void fn_0083e0f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952224u;  /* 0083e0f0 MOV EAX,0x952224 */
    c->eip = 0x83e0f0u; recomp_jump(c, 0x83e0f5u); return;
}

void fn_0083e0f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e0f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e0f5 JMP 0x83d48c */
}

void fn_0083e100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952274u;  /* 0083e100 MOV EAX,0x952274 */
    c->eip = 0x83e100u; recomp_jump(c, 0x83e105u); return;
}

void fn_0083e105(X86 *RECOMP_CTX c) {
    c->eip = 0x83e105u; recomp_jump(c, 0x83d48cu); return;  /* 0083e105 JMP 0x83d48c */
}

void fn_0083e120(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952314u;  /* 0083e120 MOV EAX,0x952314 */
    c->eip = 0x83e120u; recomp_jump(c, 0x83e125u); return;
}

void fn_0083e125(X86 *RECOMP_CTX c) {
    c->eip = 0x83e125u; recomp_jump(c, 0x83d48cu); return;  /* 0083e125 JMP 0x83d48c */
}

void fn_0083e130(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952364u;  /* 0083e130 MOV EAX,0x952364 */
    c->eip = 0x83e130u; recomp_jump(c, 0x83e135u); return;
}

void fn_0083e135(X86 *RECOMP_CTX c) {
    c->eip = 0x83e135u; recomp_jump(c, 0x83d48cu); return;  /* 0083e135 JMP 0x83d48c */
}

void fn_0083e140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9523b4u;  /* 0083e140 MOV EAX,0x9523b4 */
    c->eip = 0x83e140u; recomp_jump(c, 0x83e145u); return;
}

void fn_0083e145(X86 *RECOMP_CTX c) {
    c->eip = 0x83e145u; recomp_jump(c, 0x83d48cu); return;  /* 0083e145 JMP 0x83d48c */
}

void fn_0083e150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952404u;  /* 0083e150 MOV EAX,0x952404 */
    c->eip = 0x83e150u; recomp_jump(c, 0x83e155u); return;
}

void fn_0083e155(X86 *RECOMP_CTX c) {
    c->eip = 0x83e155u; recomp_jump(c, 0x83d48cu); return;  /* 0083e155 JMP 0x83d48c */
}

void fn_0083e160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952454u;  /* 0083e160 MOV EAX,0x952454 */
    c->eip = 0x83e160u; recomp_jump(c, 0x83e165u); return;
}

void fn_0083e165(X86 *RECOMP_CTX c) {
    c->eip = 0x83e165u; recomp_jump(c, 0x83d48cu); return;  /* 0083e165 JMP 0x83d48c */
}

void fn_0083e170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9524d8u;  /* 0083e170 MOV EAX,0x9524d8 */
    c->eip = 0x83e170u; recomp_jump(c, 0x83e175u); return;
}

void fn_0083e175(X86 *RECOMP_CTX c) {
    c->eip = 0x83e175u; recomp_jump(c, 0x83d48cu); return;  /* 0083e175 JMP 0x83d48c */
}

void fn_0083e180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952528u;  /* 0083e180 MOV EAX,0x952528 */
    c->eip = 0x83e180u; recomp_jump(c, 0x83e185u); return;
}

void fn_0083e185(X86 *RECOMP_CTX c) {
    c->eip = 0x83e185u; recomp_jump(c, 0x83d48cu); return;  /* 0083e185 JMP 0x83d48c */
}

void fn_0083e190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9525acu;  /* 0083e190 MOV EAX,0x9525ac */
    c->eip = 0x83e190u; recomp_jump(c, 0x83e195u); return;
}

void fn_0083e195(X86 *RECOMP_CTX c) {
    c->eip = 0x83e195u; recomp_jump(c, 0x83d48cu); return;  /* 0083e195 JMP 0x83d48c */
}

void fn_0083e1a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9525fcu;  /* 0083e1a0 MOV EAX,0x9525fc */
    c->eip = 0x83e1a0u; recomp_jump(c, 0x83e1a5u); return;
}

void fn_0083e1a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e1a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e1a5 JMP 0x83d48c */
}

void fn_0083e1b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95264cu;  /* 0083e1b0 MOV EAX,0x95264c */
    c->eip = 0x83e1b0u; recomp_jump(c, 0x83e1b5u); return;
}

void fn_0083e1b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e1b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e1b5 JMP 0x83d48c */
}

void fn_0083e1c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95269cu;  /* 0083e1c0 MOV EAX,0x95269c */
    c->eip = 0x83e1c0u; recomp_jump(c, 0x83e1c5u); return;
}

void fn_0083e1c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e1c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e1c5 JMP 0x83d48c */
}

void fn_0083e1d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9526ecu;  /* 0083e1d0 MOV EAX,0x9526ec */
    c->eip = 0x83e1d0u; recomp_jump(c, 0x83e1d5u); return;
}

void fn_0083e1d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e1d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e1d5 JMP 0x83d48c */
}

void fn_0083e1e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95273cu;  /* 0083e1e0 MOV EAX,0x95273c */
    c->eip = 0x83e1e0u; recomp_jump(c, 0x83e1e5u); return;
}

void fn_0083e1e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e1e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e1e5 JMP 0x83d48c */
}

void fn_0083e1f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95278cu;  /* 0083e1f0 MOV EAX,0x95278c */
    c->eip = 0x83e1f0u; recomp_jump(c, 0x83e1f5u); return;
}

void fn_0083e1f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e1f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e1f5 JMP 0x83d48c */
}

void fn_0083e200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9527dcu;  /* 0083e200 MOV EAX,0x9527dc */
    c->eip = 0x83e200u; recomp_jump(c, 0x83e205u); return;
}

void fn_0083e205(X86 *RECOMP_CTX c) {
    c->eip = 0x83e205u; recomp_jump(c, 0x83d48cu); return;  /* 0083e205 JMP 0x83d48c */
}

void fn_0083e210(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95282cu;  /* 0083e210 MOV EAX,0x95282c */
    c->eip = 0x83e210u; recomp_jump(c, 0x83e215u); return;
}

void fn_0083e215(X86 *RECOMP_CTX c) {
    c->eip = 0x83e215u; recomp_jump(c, 0x83d48cu); return;  /* 0083e215 JMP 0x83d48c */
}

void fn_0083e220(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95287cu;  /* 0083e220 MOV EAX,0x95287c */
    c->eip = 0x83e220u; recomp_jump(c, 0x83e225u); return;
}

void fn_0083e225(X86 *RECOMP_CTX c) {
    c->eip = 0x83e225u; recomp_jump(c, 0x83d48cu); return;  /* 0083e225 JMP 0x83d48c */
}

void fn_0083e230(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9528ccu;  /* 0083e230 MOV EAX,0x9528cc */
    c->eip = 0x83e230u; recomp_jump(c, 0x83e235u); return;
}

void fn_0083e235(X86 *RECOMP_CTX c) {
    c->eip = 0x83e235u; recomp_jump(c, 0x83d48cu); return;  /* 0083e235 JMP 0x83d48c */
}

void fn_0083e240(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95291cu;  /* 0083e240 MOV EAX,0x95291c */
    c->eip = 0x83e240u; recomp_jump(c, 0x83e245u); return;
}

void fn_0083e245(X86 *RECOMP_CTX c) {
    c->eip = 0x83e245u; recomp_jump(c, 0x83d48cu); return;  /* 0083e245 JMP 0x83d48c */
}

void fn_0083e250(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95296cu;  /* 0083e250 MOV EAX,0x95296c */
    c->eip = 0x83e250u; recomp_jump(c, 0x83e255u); return;
}

void fn_0083e255(X86 *RECOMP_CTX c) {
    c->eip = 0x83e255u; recomp_jump(c, 0x83d48cu); return;  /* 0083e255 JMP 0x83d48c */
}

void fn_0083e260(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9529bcu;  /* 0083e260 MOV EAX,0x9529bc */
    c->eip = 0x83e260u; recomp_jump(c, 0x83e265u); return;
}

void fn_0083e265(X86 *RECOMP_CTX c) {
    c->eip = 0x83e265u; recomp_jump(c, 0x83d48cu); return;  /* 0083e265 JMP 0x83d48c */
}

void fn_0083e270(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952a40u;  /* 0083e270 MOV EAX,0x952a40 */
    c->eip = 0x83e270u; recomp_jump(c, 0x83e275u); return;
}

void fn_0083e275(X86 *RECOMP_CTX c) {
    c->eip = 0x83e275u; recomp_jump(c, 0x83d48cu); return;  /* 0083e275 JMP 0x83d48c */
}

void fn_0083e280(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952a90u;  /* 0083e280 MOV EAX,0x952a90 */
    c->eip = 0x83e280u; recomp_jump(c, 0x83e285u); return;
}

void fn_0083e285(X86 *RECOMP_CTX c) {
    c->eip = 0x83e285u; recomp_jump(c, 0x83d48cu); return;  /* 0083e285 JMP 0x83d48c */
}

void fn_0083e290(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952ae0u;  /* 0083e290 MOV EAX,0x952ae0 */
    c->eip = 0x83e290u; recomp_jump(c, 0x83e295u); return;
}

void fn_0083e295(X86 *RECOMP_CTX c) {
    c->eip = 0x83e295u; recomp_jump(c, 0x83d48cu); return;  /* 0083e295 JMP 0x83d48c */
}

void fn_0083e2a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952b30u;  /* 0083e2a0 MOV EAX,0x952b30 */
    c->eip = 0x83e2a0u; recomp_jump(c, 0x83e2a5u); return;
}

void fn_0083e2a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e2a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e2a5 JMP 0x83d48c */
}

void fn_0083e2b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952bb4u;  /* 0083e2b0 MOV EAX,0x952bb4 */
    c->eip = 0x83e2b0u; recomp_jump(c, 0x83e2b5u); return;
}

void fn_0083e2b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e2b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e2b5 JMP 0x83d48c */
}

void fn_0083e2c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952c04u;  /* 0083e2c0 MOV EAX,0x952c04 */
    c->eip = 0x83e2c0u; recomp_jump(c, 0x83e2c5u); return;
}

void fn_0083e2c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e2c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e2c5 JMP 0x83d48c */
}

void fn_0083e2d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952c54u;  /* 0083e2d0 MOV EAX,0x952c54 */
    c->eip = 0x83e2d0u; recomp_jump(c, 0x83e2d5u); return;
}

void fn_0083e2d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e2d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e2d5 JMP 0x83d48c */
}

void fn_0083e300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952d44u;  /* 0083e300 MOV EAX,0x952d44 */
    c->eip = 0x83e300u; recomp_jump(c, 0x83e305u); return;
}

void fn_0083e305(X86 *RECOMP_CTX c) {
    c->eip = 0x83e305u; recomp_jump(c, 0x83d48cu); return;  /* 0083e305 JMP 0x83d48c */
}

void fn_0083e310(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952d94u;  /* 0083e310 MOV EAX,0x952d94 */
    c->eip = 0x83e310u; recomp_jump(c, 0x83e315u); return;
}

void fn_0083e315(X86 *RECOMP_CTX c) {
    c->eip = 0x83e315u; recomp_jump(c, 0x83d48cu); return;  /* 0083e315 JMP 0x83d48c */
}

void fn_0083e320(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952de4u;  /* 0083e320 MOV EAX,0x952de4 */
    c->eip = 0x83e320u; recomp_jump(c, 0x83e325u); return;
}

void fn_0083e325(X86 *RECOMP_CTX c) {
    c->eip = 0x83e325u; recomp_jump(c, 0x83d48cu); return;  /* 0083e325 JMP 0x83d48c */
}

void fn_0083e330(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952e34u;  /* 0083e330 MOV EAX,0x952e34 */
    c->eip = 0x83e330u; recomp_jump(c, 0x83e335u); return;
}

void fn_0083e335(X86 *RECOMP_CTX c) {
    c->eip = 0x83e335u; recomp_jump(c, 0x83d48cu); return;  /* 0083e335 JMP 0x83d48c */
}

void fn_0083e370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952fa8u;  /* 0083e370 MOV EAX,0x952fa8 */
    c->eip = 0x83e370u; recomp_jump(c, 0x83e375u); return;
}

void fn_0083e375(X86 *RECOMP_CTX c) {
    c->eip = 0x83e375u; recomp_jump(c, 0x83d48cu); return;  /* 0083e375 JMP 0x83d48c */
}

void fn_0083e380(X86 *RECOMP_CTX c) {
    c->r[0] = 0x952ff8u;  /* 0083e380 MOV EAX,0x952ff8 */
    c->eip = 0x83e380u; recomp_jump(c, 0x83e385u); return;
}

void fn_0083e385(X86 *RECOMP_CTX c) {
    c->eip = 0x83e385u; recomp_jump(c, 0x83d48cu); return;  /* 0083e385 JMP 0x83d48c */
}

void fn_0083e390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953048u;  /* 0083e390 MOV EAX,0x953048 */
    c->eip = 0x83e390u; recomp_jump(c, 0x83e395u); return;
}

void fn_0083e395(X86 *RECOMP_CTX c) {
    c->eip = 0x83e395u; recomp_jump(c, 0x83d48cu); return;  /* 0083e395 JMP 0x83d48c */
}

void fn_0083e3a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953098u;  /* 0083e3a0 MOV EAX,0x953098 */
    c->eip = 0x83e3a0u; recomp_jump(c, 0x83e3a5u); return;
}

void fn_0083e3a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e3a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e3a5 JMP 0x83d48c */
}

void fn_0083e3b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9530e8u;  /* 0083e3b0 MOV EAX,0x9530e8 */
    c->eip = 0x83e3b0u; recomp_jump(c, 0x83e3b5u); return;
}

void fn_0083e3b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e3b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e3b5 JMP 0x83d48c */
}

void fn_0083e3c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95316cu;  /* 0083e3c0 MOV EAX,0x95316c */
    c->eip = 0x83e3c0u; recomp_jump(c, 0x83e3c5u); return;
}

void fn_0083e3c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e3c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e3c5 JMP 0x83d48c */
}

void fn_0083e3d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9531bcu;  /* 0083e3d0 MOV EAX,0x9531bc */
    c->eip = 0x83e3d0u; recomp_jump(c, 0x83e3d5u); return;
}

void fn_0083e3d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e3d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e3d5 JMP 0x83d48c */
}

void fn_0083e3e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953240u;  /* 0083e3e0 MOV EAX,0x953240 */
    c->eip = 0x83e3e0u; recomp_jump(c, 0x83e3e5u); return;
}

void fn_0083e3e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e3e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e3e5 JMP 0x83d48c */
}

void fn_0083e3f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953290u;  /* 0083e3f0 MOV EAX,0x953290 */
    c->eip = 0x83e3f0u; recomp_jump(c, 0x83e3f5u); return;
}

void fn_0083e3f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e3f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e3f5 JMP 0x83d48c */
}

void fn_0083e400(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9532e0u;  /* 0083e400 MOV EAX,0x9532e0 */
    c->eip = 0x83e400u; recomp_jump(c, 0x83e405u); return;
}

void fn_0083e405(X86 *RECOMP_CTX c) {
    c->eip = 0x83e405u; recomp_jump(c, 0x83d48cu); return;  /* 0083e405 JMP 0x83d48c */
}

void fn_0083e410(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953330u;  /* 0083e410 MOV EAX,0x953330 */
    c->eip = 0x83e410u; recomp_jump(c, 0x83e415u); return;
}

void fn_0083e415(X86 *RECOMP_CTX c) {
    c->eip = 0x83e415u; recomp_jump(c, 0x83d48cu); return;  /* 0083e415 JMP 0x83d48c */
}

void fn_0083e420(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953380u;  /* 0083e420 MOV EAX,0x953380 */
    c->eip = 0x83e420u; recomp_jump(c, 0x83e425u); return;
}

void fn_0083e425(X86 *RECOMP_CTX c) {
    c->eip = 0x83e425u; recomp_jump(c, 0x83d48cu); return;  /* 0083e425 JMP 0x83d48c */
}

void fn_0083e430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953404u;  /* 0083e430 MOV EAX,0x953404 */
    c->eip = 0x83e430u; recomp_jump(c, 0x83e435u); return;
}

void fn_0083e435(X86 *RECOMP_CTX c) {
    c->eip = 0x83e435u; recomp_jump(c, 0x83d48cu); return;  /* 0083e435 JMP 0x83d48c */
}

void fn_0083e440(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953454u;  /* 0083e440 MOV EAX,0x953454 */
    c->eip = 0x83e440u; recomp_jump(c, 0x83e445u); return;
}

void fn_0083e445(X86 *RECOMP_CTX c) {
    c->eip = 0x83e445u; recomp_jump(c, 0x83d48cu); return;  /* 0083e445 JMP 0x83d48c */
}

void fn_0083e450(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9534a4u;  /* 0083e450 MOV EAX,0x9534a4 */
    c->eip = 0x83e450u; recomp_jump(c, 0x83e455u); return;
}

void fn_0083e455(X86 *RECOMP_CTX c) {
    c->eip = 0x83e455u; recomp_jump(c, 0x83d48cu); return;  /* 0083e455 JMP 0x83d48c */
}

void fn_0083e460(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9534f4u;  /* 0083e460 MOV EAX,0x9534f4 */
    c->eip = 0x83e460u; recomp_jump(c, 0x83e465u); return;
}

void fn_0083e465(X86 *RECOMP_CTX c) {
    c->eip = 0x83e465u; recomp_jump(c, 0x83d48cu); return;  /* 0083e465 JMP 0x83d48c */
}

void fn_0083e470(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953544u;  /* 0083e470 MOV EAX,0x953544 */
    c->eip = 0x83e470u; recomp_jump(c, 0x83e475u); return;
}

void fn_0083e475(X86 *RECOMP_CTX c) {
    c->eip = 0x83e475u; recomp_jump(c, 0x83d48cu); return;  /* 0083e475 JMP 0x83d48c */
}

void fn_0083e480(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9535c8u;  /* 0083e480 MOV EAX,0x9535c8 */
    c->eip = 0x83e480u; recomp_jump(c, 0x83e485u); return;
}

void fn_0083e485(X86 *RECOMP_CTX c) {
    c->eip = 0x83e485u; recomp_jump(c, 0x83d48cu); return;  /* 0083e485 JMP 0x83d48c */
}

void fn_0083e490(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953618u;  /* 0083e490 MOV EAX,0x953618 */
    c->eip = 0x83e490u; recomp_jump(c, 0x83e495u); return;
}

void fn_0083e495(X86 *RECOMP_CTX c) {
    c->eip = 0x83e495u; recomp_jump(c, 0x83d48cu); return;  /* 0083e495 JMP 0x83d48c */
}

void fn_0083e4a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953668u;  /* 0083e4a0 MOV EAX,0x953668 */
    c->eip = 0x83e4a0u; recomp_jump(c, 0x83e4a5u); return;
}

void fn_0083e4a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e4a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e4a5 JMP 0x83d48c */
}

void fn_0083e4b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9536ecu;  /* 0083e4b0 MOV EAX,0x9536ec */
    c->eip = 0x83e4b0u; recomp_jump(c, 0x83e4b5u); return;
}

void fn_0083e4b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e4b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e4b5 JMP 0x83d48c */
}

void fn_0083e4c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95373cu;  /* 0083e4c0 MOV EAX,0x95373c */
    c->eip = 0x83e4c0u; recomp_jump(c, 0x83e4c5u); return;
}

void fn_0083e4c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e4c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e4c5 JMP 0x83d48c */
}

void fn_0083e4d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95378cu;  /* 0083e4d0 MOV EAX,0x95378c */
    c->eip = 0x83e4d0u; recomp_jump(c, 0x83e4d5u); return;
}

void fn_0083e4d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e4d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e4d5 JMP 0x83d48c */
}

void fn_0083e4e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953810u;  /* 0083e4e0 MOV EAX,0x953810 */
    c->eip = 0x83e4e0u; recomp_jump(c, 0x83e4e5u); return;
}

void fn_0083e4e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e4e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e4e5 JMP 0x83d48c */
}

void fn_0083e4f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953860u;  /* 0083e4f0 MOV EAX,0x953860 */
    c->eip = 0x83e4f0u; recomp_jump(c, 0x83e4f5u); return;
}

void fn_0083e4f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e4f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e4f5 JMP 0x83d48c */
}

void fn_0083e500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9538b0u;  /* 0083e500 MOV EAX,0x9538b0 */
    c->eip = 0x83e500u; recomp_jump(c, 0x83e505u); return;
}

void fn_0083e505(X86 *RECOMP_CTX c) {
    c->eip = 0x83e505u; recomp_jump(c, 0x83d48cu); return;  /* 0083e505 JMP 0x83d48c */
}

void fn_0083e510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953900u;  /* 0083e510 MOV EAX,0x953900 */
    c->eip = 0x83e510u; recomp_jump(c, 0x83e515u); return;
}

void fn_0083e515(X86 *RECOMP_CTX c) {
    c->eip = 0x83e515u; recomp_jump(c, 0x83d48cu); return;  /* 0083e515 JMP 0x83d48c */
}

void fn_0083e520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953950u;  /* 0083e520 MOV EAX,0x953950 */
    c->eip = 0x83e520u; recomp_jump(c, 0x83e525u); return;
}

void fn_0083e525(X86 *RECOMP_CTX c) {
    c->eip = 0x83e525u; recomp_jump(c, 0x83d48cu); return;  /* 0083e525 JMP 0x83d48c */
}

void fn_0083e530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9539d4u;  /* 0083e530 MOV EAX,0x9539d4 */
    c->eip = 0x83e530u; recomp_jump(c, 0x83e535u); return;
}

void fn_0083e535(X86 *RECOMP_CTX c) {
    c->eip = 0x83e535u; recomp_jump(c, 0x83d48cu); return;  /* 0083e535 JMP 0x83d48c */
}

void fn_0083e540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953a24u;  /* 0083e540 MOV EAX,0x953a24 */
    c->eip = 0x83e540u; recomp_jump(c, 0x83e545u); return;
}

void fn_0083e545(X86 *RECOMP_CTX c) {
    c->eip = 0x83e545u; recomp_jump(c, 0x83d48cu); return;  /* 0083e545 JMP 0x83d48c */
}

void fn_0083e550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953a74u;  /* 0083e550 MOV EAX,0x953a74 */
    c->eip = 0x83e550u; recomp_jump(c, 0x83e555u); return;
}

void fn_0083e555(X86 *RECOMP_CTX c) {
    c->eip = 0x83e555u; recomp_jump(c, 0x83d48cu); return;  /* 0083e555 JMP 0x83d48c */
}

void fn_0083e560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953ac4u;  /* 0083e560 MOV EAX,0x953ac4 */
    c->eip = 0x83e560u; recomp_jump(c, 0x83e565u); return;
}

void fn_0083e565(X86 *RECOMP_CTX c) {
    c->eip = 0x83e565u; recomp_jump(c, 0x83d48cu); return;  /* 0083e565 JMP 0x83d48c */
}

void fn_0083e570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953b14u;  /* 0083e570 MOV EAX,0x953b14 */
    c->eip = 0x83e570u; recomp_jump(c, 0x83e575u); return;
}

void fn_0083e575(X86 *RECOMP_CTX c) {
    c->eip = 0x83e575u; recomp_jump(c, 0x83d48cu); return;  /* 0083e575 JMP 0x83d48c */
}

void fn_0083e580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953b64u;  /* 0083e580 MOV EAX,0x953b64 */
    c->eip = 0x83e580u; recomp_jump(c, 0x83e585u); return;
}

void fn_0083e585(X86 *RECOMP_CTX c) {
    c->eip = 0x83e585u; recomp_jump(c, 0x83d48cu); return;  /* 0083e585 JMP 0x83d48c */
}

void fn_0083e590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953be8u;  /* 0083e590 MOV EAX,0x953be8 */
    c->eip = 0x83e590u; recomp_jump(c, 0x83e595u); return;
}

void fn_0083e595(X86 *RECOMP_CTX c) {
    c->eip = 0x83e595u; recomp_jump(c, 0x83d48cu); return;  /* 0083e595 JMP 0x83d48c */
}

void fn_0083e5a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953c38u;  /* 0083e5a0 MOV EAX,0x953c38 */
    c->eip = 0x83e5a0u; recomp_jump(c, 0x83e5a5u); return;
}

void fn_0083e5a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e5a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e5a5 JMP 0x83d48c */
}

void fn_0083e5b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953c88u;  /* 0083e5b0 MOV EAX,0x953c88 */
    c->eip = 0x83e5b0u; recomp_jump(c, 0x83e5b5u); return;
}

void fn_0083e5b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e5b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e5b5 JMP 0x83d48c */
}

void fn_0083e5c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953cd8u;  /* 0083e5c0 MOV EAX,0x953cd8 */
    c->eip = 0x83e5c0u; recomp_jump(c, 0x83e5c5u); return;
}

void fn_0083e5c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e5c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e5c5 JMP 0x83d48c */
}

void fn_0083e5d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953d28u;  /* 0083e5d0 MOV EAX,0x953d28 */
    c->eip = 0x83e5d0u; recomp_jump(c, 0x83e5d5u); return;
}

void fn_0083e5d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e5d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e5d5 JMP 0x83d48c */
}

void fn_0083e5e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953dacu;  /* 0083e5e0 MOV EAX,0x953dac */
    c->eip = 0x83e5e0u; recomp_jump(c, 0x83e5e5u); return;
}

void fn_0083e5e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e5e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e5e5 JMP 0x83d48c */
}

void fn_0083e5f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953dfcu;  /* 0083e5f0 MOV EAX,0x953dfc */
    c->eip = 0x83e5f0u; recomp_jump(c, 0x83e5f5u); return;
}

void fn_0083e5f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e5f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e5f5 JMP 0x83d48c */
}

void fn_0083e600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953e4cu;  /* 0083e600 MOV EAX,0x953e4c */
    c->eip = 0x83e600u; recomp_jump(c, 0x83e605u); return;
}

void fn_0083e605(X86 *RECOMP_CTX c) {
    c->eip = 0x83e605u; recomp_jump(c, 0x83d48cu); return;  /* 0083e605 JMP 0x83d48c */
}

void fn_0083e610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953e9cu;  /* 0083e610 MOV EAX,0x953e9c */
    c->eip = 0x83e610u; recomp_jump(c, 0x83e615u); return;
}

void fn_0083e615(X86 *RECOMP_CTX c) {
    c->eip = 0x83e615u; recomp_jump(c, 0x83d48cu); return;  /* 0083e615 JMP 0x83d48c */
}

void fn_0083e620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953f20u;  /* 0083e620 MOV EAX,0x953f20 */
    c->eip = 0x83e620u; recomp_jump(c, 0x83e625u); return;
}

void fn_0083e625(X86 *RECOMP_CTX c) {
    c->eip = 0x83e625u; recomp_jump(c, 0x83d48cu); return;  /* 0083e625 JMP 0x83d48c */
}

void fn_0083e630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953f70u;  /* 0083e630 MOV EAX,0x953f70 */
    c->eip = 0x83e630u; recomp_jump(c, 0x83e635u); return;
}

void fn_0083e635(X86 *RECOMP_CTX c) {
    c->eip = 0x83e635u; recomp_jump(c, 0x83d48cu); return;  /* 0083e635 JMP 0x83d48c */
}

void fn_0083e640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x953fc0u;  /* 0083e640 MOV EAX,0x953fc0 */
    c->eip = 0x83e640u; recomp_jump(c, 0x83e645u); return;
}

void fn_0083e645(X86 *RECOMP_CTX c) {
    c->eip = 0x83e645u; recomp_jump(c, 0x83d48cu); return;  /* 0083e645 JMP 0x83d48c */
}

void fn_0083e650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954010u;  /* 0083e650 MOV EAX,0x954010 */
    c->eip = 0x83e650u; recomp_jump(c, 0x83e655u); return;
}

void fn_0083e655(X86 *RECOMP_CTX c) {
    c->eip = 0x83e655u; recomp_jump(c, 0x83d48cu); return;  /* 0083e655 JMP 0x83d48c */
}

void fn_0083e660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954060u;  /* 0083e660 MOV EAX,0x954060 */
    c->eip = 0x83e660u; recomp_jump(c, 0x83e665u); return;
}

void fn_0083e665(X86 *RECOMP_CTX c) {
    c->eip = 0x83e665u; recomp_jump(c, 0x83d48cu); return;  /* 0083e665 JMP 0x83d48c */
}

void fn_0083e670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9540b0u;  /* 0083e670 MOV EAX,0x9540b0 */
    c->eip = 0x83e670u; recomp_jump(c, 0x83e675u); return;
}

void fn_0083e675(X86 *RECOMP_CTX c) {
    c->eip = 0x83e675u; recomp_jump(c, 0x83d48cu); return;  /* 0083e675 JMP 0x83d48c */
}

void fn_0083e680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954134u;  /* 0083e680 MOV EAX,0x954134 */
    c->eip = 0x83e680u; recomp_jump(c, 0x83e685u); return;
}

void fn_0083e685(X86 *RECOMP_CTX c) {
    c->eip = 0x83e685u; recomp_jump(c, 0x83d48cu); return;  /* 0083e685 JMP 0x83d48c */
}

void fn_0083e690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954184u;  /* 0083e690 MOV EAX,0x954184 */
    c->eip = 0x83e690u; recomp_jump(c, 0x83e695u); return;
}

void fn_0083e695(X86 *RECOMP_CTX c) {
    c->eip = 0x83e695u; recomp_jump(c, 0x83d48cu); return;  /* 0083e695 JMP 0x83d48c */
}

void fn_0083e6a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9541d4u;  /* 0083e6a0 MOV EAX,0x9541d4 */
    c->eip = 0x83e6a0u; recomp_jump(c, 0x83e6a5u); return;
}

void fn_0083e6a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e6a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e6a5 JMP 0x83d48c */
}

void fn_0083e6b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954224u;  /* 0083e6b0 MOV EAX,0x954224 */
    c->eip = 0x83e6b0u; recomp_jump(c, 0x83e6b5u); return;
}

void fn_0083e6b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e6b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e6b5 JMP 0x83d48c */
}

void fn_0083e6d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9542c4u;  /* 0083e6d0 MOV EAX,0x9542c4 */
    c->eip = 0x83e6d0u; recomp_jump(c, 0x83e6d5u); return;
}

void fn_0083e6d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e6d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e6d5 JMP 0x83d48c */
}

void fn_0083e6e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954348u;  /* 0083e6e0 MOV EAX,0x954348 */
    c->eip = 0x83e6e0u; recomp_jump(c, 0x83e6e5u); return;
}

void fn_0083e6e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e6e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e6e5 JMP 0x83d48c */
}

void fn_0083e710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954438u;  /* 0083e710 MOV EAX,0x954438 */
    c->eip = 0x83e710u; recomp_jump(c, 0x83e715u); return;
}

void fn_0083e715(X86 *RECOMP_CTX c) {
    c->eip = 0x83e715u; recomp_jump(c, 0x83d48cu); return;  /* 0083e715 JMP 0x83d48c */
}

void fn_0083e720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954488u;  /* 0083e720 MOV EAX,0x954488 */
    c->eip = 0x83e720u; recomp_jump(c, 0x83e725u); return;
}

void fn_0083e725(X86 *RECOMP_CTX c) {
    c->eip = 0x83e725u; recomp_jump(c, 0x83d48cu); return;  /* 0083e725 JMP 0x83d48c */
}

void fn_0083e730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9544d8u;  /* 0083e730 MOV EAX,0x9544d8 */
    c->eip = 0x83e730u; recomp_jump(c, 0x83e735u); return;
}

void fn_0083e735(X86 *RECOMP_CTX c) {
    c->eip = 0x83e735u; recomp_jump(c, 0x83d48cu); return;  /* 0083e735 JMP 0x83d48c */
}

void fn_0083e740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954528u;  /* 0083e740 MOV EAX,0x954528 */
    c->eip = 0x83e740u; recomp_jump(c, 0x83e745u); return;
}

void fn_0083e745(X86 *RECOMP_CTX c) {
    c->eip = 0x83e745u; recomp_jump(c, 0x83d48cu); return;  /* 0083e745 JMP 0x83d48c */
}

void fn_0083e750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954578u;  /* 0083e750 MOV EAX,0x954578 */
    c->eip = 0x83e750u; recomp_jump(c, 0x83e755u); return;
}

void fn_0083e755(X86 *RECOMP_CTX c) {
    c->eip = 0x83e755u; recomp_jump(c, 0x83d48cu); return;  /* 0083e755 JMP 0x83d48c */
}

void fn_0083e780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954668u;  /* 0083e780 MOV EAX,0x954668 */
    c->eip = 0x83e780u; recomp_jump(c, 0x83e785u); return;
}

void fn_0083e785(X86 *RECOMP_CTX c) {
    c->eip = 0x83e785u; recomp_jump(c, 0x83d48cu); return;  /* 0083e785 JMP 0x83d48c */
}

void fn_0083e790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9546b8u;  /* 0083e790 MOV EAX,0x9546b8 */
    c->eip = 0x83e790u; recomp_jump(c, 0x83e795u); return;
}

void fn_0083e795(X86 *RECOMP_CTX c) {
    c->eip = 0x83e795u; recomp_jump(c, 0x83d48cu); return;  /* 0083e795 JMP 0x83d48c */
}

void fn_0083e7a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954708u;  /* 0083e7a0 MOV EAX,0x954708 */
    c->eip = 0x83e7a0u; recomp_jump(c, 0x83e7a5u); return;
}

void fn_0083e7a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e7a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e7a5 JMP 0x83d48c */
}

void fn_0083e7b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954758u;  /* 0083e7b0 MOV EAX,0x954758 */
    c->eip = 0x83e7b0u; recomp_jump(c, 0x83e7b5u); return;
}

void fn_0083e7b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e7b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e7b5 JMP 0x83d48c */
}

void fn_0083e7c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9547a8u;  /* 0083e7c0 MOV EAX,0x9547a8 */
    c->eip = 0x83e7c0u; recomp_jump(c, 0x83e7c5u); return;
}

void fn_0083e7c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e7c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e7c5 JMP 0x83d48c */
}

void fn_0083e7d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9547f8u;  /* 0083e7d0 MOV EAX,0x9547f8 */
    c->eip = 0x83e7d0u; recomp_jump(c, 0x83e7d5u); return;
}

void fn_0083e7d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e7d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e7d5 JMP 0x83d48c */
}

void fn_0083e7e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954848u;  /* 0083e7e0 MOV EAX,0x954848 */
    c->eip = 0x83e7e0u; recomp_jump(c, 0x83e7e5u); return;
}

void fn_0083e7e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e7e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e7e5 JMP 0x83d48c */
}

void fn_0083e7f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954898u;  /* 0083e7f0 MOV EAX,0x954898 */
    c->eip = 0x83e7f0u; recomp_jump(c, 0x83e7f5u); return;
}

void fn_0083e7f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e7f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e7f5 JMP 0x83d48c */
}

void fn_0083e800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9548e8u;  /* 0083e800 MOV EAX,0x9548e8 */
    c->eip = 0x83e800u; recomp_jump(c, 0x83e805u); return;
}

void fn_0083e805(X86 *RECOMP_CTX c) {
    c->eip = 0x83e805u; recomp_jump(c, 0x83d48cu); return;  /* 0083e805 JMP 0x83d48c */
}

void fn_0083e810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954938u;  /* 0083e810 MOV EAX,0x954938 */
    c->eip = 0x83e810u; recomp_jump(c, 0x83e815u); return;
}

void fn_0083e815(X86 *RECOMP_CTX c) {
    c->eip = 0x83e815u; recomp_jump(c, 0x83d48cu); return;  /* 0083e815 JMP 0x83d48c */
}

void fn_0083e820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954988u;  /* 0083e820 MOV EAX,0x954988 */
    c->eip = 0x83e820u; recomp_jump(c, 0x83e825u); return;
}

void fn_0083e825(X86 *RECOMP_CTX c) {
    c->eip = 0x83e825u; recomp_jump(c, 0x83d48cu); return;  /* 0083e825 JMP 0x83d48c */
}

void fn_0083e830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9549d8u;  /* 0083e830 MOV EAX,0x9549d8 */
    c->eip = 0x83e830u; recomp_jump(c, 0x83e835u); return;
}

void fn_0083e835(X86 *RECOMP_CTX c) {
    c->eip = 0x83e835u; recomp_jump(c, 0x83d48cu); return;  /* 0083e835 JMP 0x83d48c */
}

void fn_0083e840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954a28u;  /* 0083e840 MOV EAX,0x954a28 */
    c->eip = 0x83e840u; recomp_jump(c, 0x83e845u); return;
}

void fn_0083e845(X86 *RECOMP_CTX c) {
    c->eip = 0x83e845u; recomp_jump(c, 0x83d48cu); return;  /* 0083e845 JMP 0x83d48c */
}

void fn_0083e850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954a78u;  /* 0083e850 MOV EAX,0x954a78 */
    c->eip = 0x83e850u; recomp_jump(c, 0x83e855u); return;
}

void fn_0083e855(X86 *RECOMP_CTX c) {
    c->eip = 0x83e855u; recomp_jump(c, 0x83d48cu); return;  /* 0083e855 JMP 0x83d48c */
}

void fn_0083e860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954ac8u;  /* 0083e860 MOV EAX,0x954ac8 */
    c->eip = 0x83e860u; recomp_jump(c, 0x83e865u); return;
}

void fn_0083e865(X86 *RECOMP_CTX c) {
    c->eip = 0x83e865u; recomp_jump(c, 0x83d48cu); return;  /* 0083e865 JMP 0x83d48c */
}

void fn_0083e870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954b18u;  /* 0083e870 MOV EAX,0x954b18 */
    c->eip = 0x83e870u; recomp_jump(c, 0x83e875u); return;
}

void fn_0083e875(X86 *RECOMP_CTX c) {
    c->eip = 0x83e875u; recomp_jump(c, 0x83d48cu); return;  /* 0083e875 JMP 0x83d48c */
}

void fn_0083e880(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954b68u;  /* 0083e880 MOV EAX,0x954b68 */
    c->eip = 0x83e880u; recomp_jump(c, 0x83e885u); return;
}

void fn_0083e885(X86 *RECOMP_CTX c) {
    c->eip = 0x83e885u; recomp_jump(c, 0x83d48cu); return;  /* 0083e885 JMP 0x83d48c */
}

void fn_0083e890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954bb8u;  /* 0083e890 MOV EAX,0x954bb8 */
    c->eip = 0x83e890u; recomp_jump(c, 0x83e895u); return;
}

void fn_0083e895(X86 *RECOMP_CTX c) {
    c->eip = 0x83e895u; recomp_jump(c, 0x83d48cu); return;  /* 0083e895 JMP 0x83d48c */
}

void fn_0083e8a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954c08u;  /* 0083e8a0 MOV EAX,0x954c08 */
    c->eip = 0x83e8a0u; recomp_jump(c, 0x83e8a5u); return;
}

void fn_0083e8a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e8a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e8a5 JMP 0x83d48c */
}

void fn_0083e8b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954c58u;  /* 0083e8b0 MOV EAX,0x954c58 */
    c->eip = 0x83e8b0u; recomp_jump(c, 0x83e8b5u); return;
}

void fn_0083e8b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e8b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e8b5 JMP 0x83d48c */
}

void fn_0083e8c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954ca8u;  /* 0083e8c0 MOV EAX,0x954ca8 */
    c->eip = 0x83e8c0u; recomp_jump(c, 0x83e8c5u); return;
}

void fn_0083e8c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e8c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e8c5 JMP 0x83d48c */
}

void fn_0083e8d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954cf8u;  /* 0083e8d0 MOV EAX,0x954cf8 */
    c->eip = 0x83e8d0u; recomp_jump(c, 0x83e8d5u); return;
}

void fn_0083e8d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e8d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e8d5 JMP 0x83d48c */
}

void fn_0083e8e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954d48u;  /* 0083e8e0 MOV EAX,0x954d48 */
    c->eip = 0x83e8e0u; recomp_jump(c, 0x83e8e5u); return;
}

void fn_0083e8e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e8e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e8e5 JMP 0x83d48c */
}

void fn_0083e8f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954d98u;  /* 0083e8f0 MOV EAX,0x954d98 */
    c->eip = 0x83e8f0u; recomp_jump(c, 0x83e8f5u); return;
}

void fn_0083e8f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e8f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e8f5 JMP 0x83d48c */
}

void fn_0083e900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954de8u;  /* 0083e900 MOV EAX,0x954de8 */
    c->eip = 0x83e900u; recomp_jump(c, 0x83e905u); return;
}

void fn_0083e905(X86 *RECOMP_CTX c) {
    c->eip = 0x83e905u; recomp_jump(c, 0x83d48cu); return;  /* 0083e905 JMP 0x83d48c */
}

void fn_0083e910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954e38u;  /* 0083e910 MOV EAX,0x954e38 */
    c->eip = 0x83e910u; recomp_jump(c, 0x83e915u); return;
}

void fn_0083e915(X86 *RECOMP_CTX c) {
    c->eip = 0x83e915u; recomp_jump(c, 0x83d48cu); return;  /* 0083e915 JMP 0x83d48c */
}

void fn_0083e920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954e88u;  /* 0083e920 MOV EAX,0x954e88 */
    c->eip = 0x83e920u; recomp_jump(c, 0x83e925u); return;
}

void fn_0083e925(X86 *RECOMP_CTX c) {
    c->eip = 0x83e925u; recomp_jump(c, 0x83d48cu); return;  /* 0083e925 JMP 0x83d48c */
}

void fn_0083e930(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954ed8u;  /* 0083e930 MOV EAX,0x954ed8 */
    c->eip = 0x83e930u; recomp_jump(c, 0x83e935u); return;
}

void fn_0083e935(X86 *RECOMP_CTX c) {
    c->eip = 0x83e935u; recomp_jump(c, 0x83d48cu); return;  /* 0083e935 JMP 0x83d48c */
}

void fn_0083e940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954f28u;  /* 0083e940 MOV EAX,0x954f28 */
    c->eip = 0x83e940u; recomp_jump(c, 0x83e945u); return;
}

void fn_0083e945(X86 *RECOMP_CTX c) {
    c->eip = 0x83e945u; recomp_jump(c, 0x83d48cu); return;  /* 0083e945 JMP 0x83d48c */
}

void fn_0083e950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x954facu;  /* 0083e950 MOV EAX,0x954fac */
    c->eip = 0x83e950u; recomp_jump(c, 0x83e955u); return;
}

void fn_0083e955(X86 *RECOMP_CTX c) {
    c->eip = 0x83e955u; recomp_jump(c, 0x83d48cu); return;  /* 0083e955 JMP 0x83d48c */
}

void fn_0083e960(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955030u;  /* 0083e960 MOV EAX,0x955030 */
    c->eip = 0x83e960u; recomp_jump(c, 0x83e965u); return;
}

void fn_0083e965(X86 *RECOMP_CTX c) {
    c->eip = 0x83e965u; recomp_jump(c, 0x83d48cu); return;  /* 0083e965 JMP 0x83d48c */
}

void fn_0083e970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955080u;  /* 0083e970 MOV EAX,0x955080 */
    c->eip = 0x83e970u; recomp_jump(c, 0x83e975u); return;
}

void fn_0083e975(X86 *RECOMP_CTX c) {
    c->eip = 0x83e975u; recomp_jump(c, 0x83d48cu); return;  /* 0083e975 JMP 0x83d48c */
}

void fn_0083e980(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9550d0u;  /* 0083e980 MOV EAX,0x9550d0 */
    c->eip = 0x83e980u; recomp_jump(c, 0x83e985u); return;
}

void fn_0083e985(X86 *RECOMP_CTX c) {
    c->eip = 0x83e985u; recomp_jump(c, 0x83d48cu); return;  /* 0083e985 JMP 0x83d48c */
}

void fn_0083e990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955154u;  /* 0083e990 MOV EAX,0x955154 */
    c->eip = 0x83e990u; recomp_jump(c, 0x83e995u); return;
}

void fn_0083e995(X86 *RECOMP_CTX c) {
    c->eip = 0x83e995u; recomp_jump(c, 0x83d48cu); return;  /* 0083e995 JMP 0x83d48c */
}

void fn_0083e9a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9551a4u;  /* 0083e9a0 MOV EAX,0x9551a4 */
    c->eip = 0x83e9a0u; recomp_jump(c, 0x83e9a5u); return;
}

void fn_0083e9a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e9a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e9a5 JMP 0x83d48c */
}

void fn_0083e9b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955228u;  /* 0083e9b0 MOV EAX,0x955228 */
    c->eip = 0x83e9b0u; recomp_jump(c, 0x83e9b5u); return;
}

void fn_0083e9b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e9b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e9b5 JMP 0x83d48c */
}

void fn_0083e9c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955278u;  /* 0083e9c0 MOV EAX,0x955278 */
    c->eip = 0x83e9c0u; recomp_jump(c, 0x83e9c5u); return;
}

void fn_0083e9c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e9c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e9c5 JMP 0x83d48c */
}

void fn_0083e9d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9552fcu;  /* 0083e9d0 MOV EAX,0x9552fc */
    c->eip = 0x83e9d0u; recomp_jump(c, 0x83e9d5u); return;
}

void fn_0083e9d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e9d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e9d5 JMP 0x83d48c */
}

void fn_0083e9e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95534cu;  /* 0083e9e0 MOV EAX,0x95534c */
    c->eip = 0x83e9e0u; recomp_jump(c, 0x83e9e5u); return;
}

void fn_0083e9e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e9e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e9e5 JMP 0x83d48c */
}

void fn_0083e9f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9553d0u;  /* 0083e9f0 MOV EAX,0x9553d0 */
    c->eip = 0x83e9f0u; recomp_jump(c, 0x83e9f5u); return;
}

void fn_0083e9f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83e9f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083e9f5 JMP 0x83d48c */
}

void fn_0083ea00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955420u;  /* 0083ea00 MOV EAX,0x955420 */
    c->eip = 0x83ea00u; recomp_jump(c, 0x83ea05u); return;
}

void fn_0083ea05(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea05u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea05 JMP 0x83d48c */
}

void fn_0083ea10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9554a4u;  /* 0083ea10 MOV EAX,0x9554a4 */
    c->eip = 0x83ea10u; recomp_jump(c, 0x83ea15u); return;
}

void fn_0083ea15(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea15u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea15 JMP 0x83d48c */
}

void fn_0083ea20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9554f4u;  /* 0083ea20 MOV EAX,0x9554f4 */
    c->eip = 0x83ea20u; recomp_jump(c, 0x83ea25u); return;
}

void fn_0083ea25(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea25u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea25 JMP 0x83d48c */
}

void fn_0083ea30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955578u;  /* 0083ea30 MOV EAX,0x955578 */
    c->eip = 0x83ea30u; recomp_jump(c, 0x83ea35u); return;
}

void fn_0083ea35(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea35u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea35 JMP 0x83d48c */
}

void fn_0083ea40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9555c8u;  /* 0083ea40 MOV EAX,0x9555c8 */
    c->eip = 0x83ea40u; recomp_jump(c, 0x83ea45u); return;
}

void fn_0083ea45(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea45u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea45 JMP 0x83d48c */
}

void fn_0083ea50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95564cu;  /* 0083ea50 MOV EAX,0x95564c */
    c->eip = 0x83ea50u; recomp_jump(c, 0x83ea55u); return;
}

void fn_0083ea55(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea55u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea55 JMP 0x83d48c */
}

void fn_0083ea60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95569cu;  /* 0083ea60 MOV EAX,0x95569c */
    c->eip = 0x83ea60u; recomp_jump(c, 0x83ea65u); return;
}

void fn_0083ea65(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea65u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea65 JMP 0x83d48c */
}

void fn_0083ea70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955720u;  /* 0083ea70 MOV EAX,0x955720 */
    c->eip = 0x83ea70u; recomp_jump(c, 0x83ea75u); return;
}

void fn_0083ea75(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea75u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea75 JMP 0x83d48c */
}

void fn_0083ea80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955770u;  /* 0083ea80 MOV EAX,0x955770 */
    c->eip = 0x83ea80u; recomp_jump(c, 0x83ea85u); return;
}

void fn_0083ea85(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea85u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea85 JMP 0x83d48c */
}

void fn_0083ea90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9557f4u;  /* 0083ea90 MOV EAX,0x9557f4 */
    c->eip = 0x83ea90u; recomp_jump(c, 0x83ea95u); return;
}

void fn_0083ea95(X86 *RECOMP_CTX c) {
    c->eip = 0x83ea95u; recomp_jump(c, 0x83d48cu); return;  /* 0083ea95 JMP 0x83d48c */
}

void fn_0083eaa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955878u;  /* 0083eaa0 MOV EAX,0x955878 */
    c->eip = 0x83eaa0u; recomp_jump(c, 0x83eaa5u); return;
}

void fn_0083eaa5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eaa5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eaa5 JMP 0x83d48c */
}

void fn_0083eab0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9558fcu;  /* 0083eab0 MOV EAX,0x9558fc */
    c->eip = 0x83eab0u; recomp_jump(c, 0x83eab5u); return;
}

void fn_0083eab5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eab5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eab5 JMP 0x83d48c */
}

void fn_0083eac0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955980u;  /* 0083eac0 MOV EAX,0x955980 */
    c->eip = 0x83eac0u; recomp_jump(c, 0x83eac5u); return;
}

void fn_0083eac5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eac5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eac5 JMP 0x83d48c */
}

void fn_0083ead0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955a04u;  /* 0083ead0 MOV EAX,0x955a04 */
    c->eip = 0x83ead0u; recomp_jump(c, 0x83ead5u); return;
}

void fn_0083ead5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ead5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ead5 JMP 0x83d48c */
}

void fn_0083eae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955a88u;  /* 0083eae0 MOV EAX,0x955a88 */
    c->eip = 0x83eae0u; recomp_jump(c, 0x83eae5u); return;
}

void fn_0083eae5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eae5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eae5 JMP 0x83d48c */
}

void fn_0083eaf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955ad8u;  /* 0083eaf0 MOV EAX,0x955ad8 */
    c->eip = 0x83eaf0u; recomp_jump(c, 0x83eaf5u); return;
}

void fn_0083eaf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eaf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eaf5 JMP 0x83d48c */
}

void fn_0083eb00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955b5cu;  /* 0083eb00 MOV EAX,0x955b5c */
    c->eip = 0x83eb00u; recomp_jump(c, 0x83eb05u); return;
}

void fn_0083eb05(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb05u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb05 JMP 0x83d48c */
}

void fn_0083eb10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955bacu;  /* 0083eb10 MOV EAX,0x955bac */
    c->eip = 0x83eb10u; recomp_jump(c, 0x83eb15u); return;
}

void fn_0083eb15(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb15u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb15 JMP 0x83d48c */
}

void fn_0083eb20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955bfcu;  /* 0083eb20 MOV EAX,0x955bfc */
    c->eip = 0x83eb20u; recomp_jump(c, 0x83eb25u); return;
}

void fn_0083eb25(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb25u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb25 JMP 0x83d48c */
}

void fn_0083eb30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955c4cu;  /* 0083eb30 MOV EAX,0x955c4c */
    c->eip = 0x83eb30u; recomp_jump(c, 0x83eb35u); return;
}

void fn_0083eb35(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb35u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb35 JMP 0x83d48c */
}

void fn_0083eb40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955c9cu;  /* 0083eb40 MOV EAX,0x955c9c */
    c->eip = 0x83eb40u; recomp_jump(c, 0x83eb45u); return;
}

void fn_0083eb45(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb45u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb45 JMP 0x83d48c */
}

void fn_0083eb50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955cecu;  /* 0083eb50 MOV EAX,0x955cec */
    c->eip = 0x83eb50u; recomp_jump(c, 0x83eb55u); return;
}

void fn_0083eb55(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb55u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb55 JMP 0x83d48c */
}

void fn_0083eb60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955d3cu;  /* 0083eb60 MOV EAX,0x955d3c */
    c->eip = 0x83eb60u; recomp_jump(c, 0x83eb65u); return;
}

void fn_0083eb65(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb65u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb65 JMP 0x83d48c */
}

void fn_0083eb70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955dc0u;  /* 0083eb70 MOV EAX,0x955dc0 */
    c->eip = 0x83eb70u; recomp_jump(c, 0x83eb75u); return;
}

void fn_0083eb75(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb75u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb75 JMP 0x83d48c */
}

void fn_0083eb80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955e10u;  /* 0083eb80 MOV EAX,0x955e10 */
    c->eip = 0x83eb80u; recomp_jump(c, 0x83eb85u); return;
}

void fn_0083eb85(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb85u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb85 JMP 0x83d48c */
}

void fn_0083eb90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955e94u;  /* 0083eb90 MOV EAX,0x955e94 */
    c->eip = 0x83eb90u; recomp_jump(c, 0x83eb95u); return;
}

void fn_0083eb95(X86 *RECOMP_CTX c) {
    c->eip = 0x83eb95u; recomp_jump(c, 0x83d48cu); return;  /* 0083eb95 JMP 0x83d48c */
}

void fn_0083eba0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x955f18u;  /* 0083eba0 MOV EAX,0x955f18 */
    c->eip = 0x83eba0u; recomp_jump(c, 0x83eba5u); return;
}

void fn_0083eba5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eba5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eba5 JMP 0x83d48c */
}

void fn_0083ebe0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95608cu;  /* 0083ebe0 MOV EAX,0x95608c */
    c->eip = 0x83ebe0u; recomp_jump(c, 0x83ebe5u); return;
}

void fn_0083ebe5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ebe5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ebe5 JMP 0x83d48c */
}

void fn_0083ebf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9560dcu;  /* 0083ebf0 MOV EAX,0x9560dc */
    c->eip = 0x83ebf0u; recomp_jump(c, 0x83ebf5u); return;
}

void fn_0083ebf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ebf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ebf5 JMP 0x83d48c */
}

void fn_0083ec00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95612cu;  /* 0083ec00 MOV EAX,0x95612c */
    c->eip = 0x83ec00u; recomp_jump(c, 0x83ec05u); return;
}

void fn_0083ec05(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec05u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec05 JMP 0x83d48c */
}

void fn_0083ec10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95617cu;  /* 0083ec10 MOV EAX,0x95617c */
    c->eip = 0x83ec10u; recomp_jump(c, 0x83ec15u); return;
}

void fn_0083ec15(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec15u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec15 JMP 0x83d48c */
}

void fn_0083ec20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956200u;  /* 0083ec20 MOV EAX,0x956200 */
    c->eip = 0x83ec20u; recomp_jump(c, 0x83ec25u); return;
}

void fn_0083ec25(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec25u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec25 JMP 0x83d48c */
}

void fn_0083ec30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956284u;  /* 0083ec30 MOV EAX,0x956284 */
    c->eip = 0x83ec30u; recomp_jump(c, 0x83ec35u); return;
}

void fn_0083ec35(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec35u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec35 JMP 0x83d48c */
}

void fn_0083ec40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9562d4u;  /* 0083ec40 MOV EAX,0x9562d4 */
    c->eip = 0x83ec40u; recomp_jump(c, 0x83ec45u); return;
}

void fn_0083ec45(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec45u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec45 JMP 0x83d48c */
}

void fn_0083ec50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956324u;  /* 0083ec50 MOV EAX,0x956324 */
    c->eip = 0x83ec50u; recomp_jump(c, 0x83ec55u); return;
}

void fn_0083ec55(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec55u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec55 JMP 0x83d48c */
}

void fn_0083ec60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956374u;  /* 0083ec60 MOV EAX,0x956374 */
    c->eip = 0x83ec60u; recomp_jump(c, 0x83ec65u); return;
}

void fn_0083ec65(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec65u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec65 JMP 0x83d48c */
}

void fn_0083ec70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9563c4u;  /* 0083ec70 MOV EAX,0x9563c4 */
    c->eip = 0x83ec70u; recomp_jump(c, 0x83ec75u); return;
}

void fn_0083ec75(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec75u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec75 JMP 0x83d48c */
}

void fn_0083ec80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956448u;  /* 0083ec80 MOV EAX,0x956448 */
    c->eip = 0x83ec80u; recomp_jump(c, 0x83ec85u); return;
}

void fn_0083ec85(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec85u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec85 JMP 0x83d48c */
}

void fn_0083ec90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956498u;  /* 0083ec90 MOV EAX,0x956498 */
    c->eip = 0x83ec90u; recomp_jump(c, 0x83ec95u); return;
}

void fn_0083ec95(X86 *RECOMP_CTX c) {
    c->eip = 0x83ec95u; recomp_jump(c, 0x83d48cu); return;  /* 0083ec95 JMP 0x83d48c */
}

void fn_0083eca0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9564e8u;  /* 0083eca0 MOV EAX,0x9564e8 */
    c->eip = 0x83eca0u; recomp_jump(c, 0x83eca5u); return;
}

void fn_0083eca5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eca5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eca5 JMP 0x83d48c */
}

void fn_0083ecb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956538u;  /* 0083ecb0 MOV EAX,0x956538 */
    c->eip = 0x83ecb0u; recomp_jump(c, 0x83ecb5u); return;
}

void fn_0083ecb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ecb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ecb5 JMP 0x83d48c */
}

void fn_0083ecc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956588u;  /* 0083ecc0 MOV EAX,0x956588 */
    c->eip = 0x83ecc0u; recomp_jump(c, 0x83ecc5u); return;
}

void fn_0083ecc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ecc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ecc5 JMP 0x83d48c */
}

void fn_0083ecd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9565d8u;  /* 0083ecd0 MOV EAX,0x9565d8 */
    c->eip = 0x83ecd0u; recomp_jump(c, 0x83ecd5u); return;
}

void fn_0083ecd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ecd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ecd5 JMP 0x83d48c */
}

void fn_0083ece0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956628u;  /* 0083ece0 MOV EAX,0x956628 */
    c->eip = 0x83ece0u; recomp_jump(c, 0x83ece5u); return;
}

void fn_0083ece5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ece5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ece5 JMP 0x83d48c */
}

void fn_0083ecf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9566acu;  /* 0083ecf0 MOV EAX,0x9566ac */
    c->eip = 0x83ecf0u; recomp_jump(c, 0x83ecf5u); return;
}

void fn_0083ecf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ecf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ecf5 JMP 0x83d48c */
}

void fn_0083ed00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9566fcu;  /* 0083ed00 MOV EAX,0x9566fc */
    c->eip = 0x83ed00u; recomp_jump(c, 0x83ed05u); return;
}

void fn_0083ed05(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed05u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed05 JMP 0x83d48c */
}

void fn_0083ed10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956780u;  /* 0083ed10 MOV EAX,0x956780 */
    c->eip = 0x83ed10u; recomp_jump(c, 0x83ed15u); return;
}

void fn_0083ed15(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed15u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed15 JMP 0x83d48c */
}

void fn_0083ed20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9567d0u;  /* 0083ed20 MOV EAX,0x9567d0 */
    c->eip = 0x83ed20u; recomp_jump(c, 0x83ed25u); return;
}

void fn_0083ed25(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed25u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed25 JMP 0x83d48c */
}

void fn_0083ed30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956820u;  /* 0083ed30 MOV EAX,0x956820 */
    c->eip = 0x83ed30u; recomp_jump(c, 0x83ed35u); return;
}

void fn_0083ed35(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed35u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed35 JMP 0x83d48c */
}

void fn_0083ed40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956870u;  /* 0083ed40 MOV EAX,0x956870 */
    c->eip = 0x83ed40u; recomp_jump(c, 0x83ed45u); return;
}

void fn_0083ed45(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed45u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed45 JMP 0x83d48c */
}

void fn_0083ed50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9568f4u;  /* 0083ed50 MOV EAX,0x9568f4 */
    c->eip = 0x83ed50u; recomp_jump(c, 0x83ed55u); return;
}

void fn_0083ed55(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed55u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed55 JMP 0x83d48c */
}

void fn_0083ed60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956944u;  /* 0083ed60 MOV EAX,0x956944 */
    c->eip = 0x83ed60u; recomp_jump(c, 0x83ed65u); return;
}

void fn_0083ed65(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed65u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed65 JMP 0x83d48c */
}

void fn_0083ed70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956994u;  /* 0083ed70 MOV EAX,0x956994 */
    c->eip = 0x83ed70u; recomp_jump(c, 0x83ed75u); return;
}

void fn_0083ed75(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed75u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed75 JMP 0x83d48c */
}

void fn_0083ed80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9569e4u;  /* 0083ed80 MOV EAX,0x9569e4 */
    c->eip = 0x83ed80u; recomp_jump(c, 0x83ed85u); return;
}

void fn_0083ed85(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed85u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed85 JMP 0x83d48c */
}

void fn_0083ed90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956a68u;  /* 0083ed90 MOV EAX,0x956a68 */
    c->eip = 0x83ed90u; recomp_jump(c, 0x83ed95u); return;
}

void fn_0083ed95(X86 *RECOMP_CTX c) {
    c->eip = 0x83ed95u; recomp_jump(c, 0x83d48cu); return;  /* 0083ed95 JMP 0x83d48c */
}

void fn_0083eda0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956ab8u;  /* 0083eda0 MOV EAX,0x956ab8 */
    c->eip = 0x83eda0u; recomp_jump(c, 0x83eda5u); return;
}

void fn_0083eda5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eda5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eda5 JMP 0x83d48c */
}

void fn_0083edb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956b08u;  /* 0083edb0 MOV EAX,0x956b08 */
    c->eip = 0x83edb0u; recomp_jump(c, 0x83edb5u); return;
}

void fn_0083edb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83edb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083edb5 JMP 0x83d48c */
}

void fn_0083edc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956b8cu;  /* 0083edc0 MOV EAX,0x956b8c */
    c->eip = 0x83edc0u; recomp_jump(c, 0x83edc5u); return;
}

void fn_0083edc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83edc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083edc5 JMP 0x83d48c */
}

void fn_0083edd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956bdcu;  /* 0083edd0 MOV EAX,0x956bdc */
    c->eip = 0x83edd0u; recomp_jump(c, 0x83edd5u); return;
}

void fn_0083edd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83edd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083edd5 JMP 0x83d48c */
}

void fn_0083ede0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956c2cu;  /* 0083ede0 MOV EAX,0x956c2c */
    c->eip = 0x83ede0u; recomp_jump(c, 0x83ede5u); return;
}

void fn_0083ede5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ede5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ede5 JMP 0x83d48c */
}

void fn_0083edf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956cb0u;  /* 0083edf0 MOV EAX,0x956cb0 */
    c->eip = 0x83edf0u; recomp_jump(c, 0x83edf5u); return;
}

void fn_0083edf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83edf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083edf5 JMP 0x83d48c */
}

void fn_0083ee00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956d00u;  /* 0083ee00 MOV EAX,0x956d00 */
    c->eip = 0x83ee00u; recomp_jump(c, 0x83ee05u); return;
}

void fn_0083ee05(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee05u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee05 JMP 0x83d48c */
}

void fn_0083ee10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956d50u;  /* 0083ee10 MOV EAX,0x956d50 */
    c->eip = 0x83ee10u; recomp_jump(c, 0x83ee15u); return;
}

void fn_0083ee15(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee15u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee15 JMP 0x83d48c */
}

void fn_0083ee20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956da0u;  /* 0083ee20 MOV EAX,0x956da0 */
    c->eip = 0x83ee20u; recomp_jump(c, 0x83ee25u); return;
}

void fn_0083ee25(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee25u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee25 JMP 0x83d48c */
}

void fn_0083ee30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956df0u;  /* 0083ee30 MOV EAX,0x956df0 */
    c->eip = 0x83ee30u; recomp_jump(c, 0x83ee35u); return;
}

void fn_0083ee35(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee35u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee35 JMP 0x83d48c */
}

void fn_0083ee40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956e40u;  /* 0083ee40 MOV EAX,0x956e40 */
    c->eip = 0x83ee40u; recomp_jump(c, 0x83ee45u); return;
}

void fn_0083ee45(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee45u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee45 JMP 0x83d48c */
}

void fn_0083ee60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956ee0u;  /* 0083ee60 MOV EAX,0x956ee0 */
    c->eip = 0x83ee60u; recomp_jump(c, 0x83ee65u); return;
}

void fn_0083ee65(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee65u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee65 JMP 0x83d48c */
}

void fn_0083ee70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956f30u;  /* 0083ee70 MOV EAX,0x956f30 */
    c->eip = 0x83ee70u; recomp_jump(c, 0x83ee75u); return;
}

void fn_0083ee75(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee75u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee75 JMP 0x83d48c */
}

void fn_0083ee80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956f80u;  /* 0083ee80 MOV EAX,0x956f80 */
    c->eip = 0x83ee80u; recomp_jump(c, 0x83ee85u); return;
}

void fn_0083ee85(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee85u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee85 JMP 0x83d48c */
}

void fn_0083ee90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x956fd0u;  /* 0083ee90 MOV EAX,0x956fd0 */
    c->eip = 0x83ee90u; recomp_jump(c, 0x83ee95u); return;
}

void fn_0083ee95(X86 *RECOMP_CTX c) {
    c->eip = 0x83ee95u; recomp_jump(c, 0x83d48cu); return;  /* 0083ee95 JMP 0x83d48c */
}

void fn_0083eeb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957070u;  /* 0083eeb0 MOV EAX,0x957070 */
    c->eip = 0x83eeb0u; recomp_jump(c, 0x83eeb5u); return;
}

void fn_0083eeb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eeb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eeb5 JMP 0x83d48c */
}

void fn_0083eed0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957110u;  /* 0083eed0 MOV EAX,0x957110 */
    c->eip = 0x83eed0u; recomp_jump(c, 0x83eed5u); return;
}

void fn_0083eed5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eed5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eed5 JMP 0x83d48c */
}

void fn_0083eee0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957160u;  /* 0083eee0 MOV EAX,0x957160 */
    c->eip = 0x83eee0u; recomp_jump(c, 0x83eee5u); return;
}

void fn_0083eee5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eee5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eee5 JMP 0x83d48c */
}

void fn_0083eef0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9571e4u;  /* 0083eef0 MOV EAX,0x9571e4 */
    c->eip = 0x83eef0u; recomp_jump(c, 0x83eef5u); return;
}

void fn_0083eef5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eef5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eef5 JMP 0x83d48c */
}

void fn_0083ef00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957268u;  /* 0083ef00 MOV EAX,0x957268 */
    c->eip = 0x83ef00u; recomp_jump(c, 0x83ef05u); return;
}

void fn_0083ef05(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef05u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef05 JMP 0x83d48c */
}

void fn_0083ef10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9572b8u;  /* 0083ef10 MOV EAX,0x9572b8 */
    c->eip = 0x83ef10u; recomp_jump(c, 0x83ef15u); return;
}

void fn_0083ef15(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef15u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef15 JMP 0x83d48c */
}

void fn_0083ef20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957308u;  /* 0083ef20 MOV EAX,0x957308 */
    c->eip = 0x83ef20u; recomp_jump(c, 0x83ef25u); return;
}

void fn_0083ef25(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef25u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef25 JMP 0x83d48c */
}

void fn_0083ef30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957358u;  /* 0083ef30 MOV EAX,0x957358 */
    c->eip = 0x83ef30u; recomp_jump(c, 0x83ef35u); return;
}

void fn_0083ef35(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef35u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef35 JMP 0x83d48c */
}

void fn_0083ef40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9573a8u;  /* 0083ef40 MOV EAX,0x9573a8 */
    c->eip = 0x83ef40u; recomp_jump(c, 0x83ef45u); return;
}

void fn_0083ef45(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef45u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef45 JMP 0x83d48c */
}

void fn_0083ef50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9573f8u;  /* 0083ef50 MOV EAX,0x9573f8 */
    c->eip = 0x83ef50u; recomp_jump(c, 0x83ef55u); return;
}

void fn_0083ef55(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef55u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef55 JMP 0x83d48c */
}

void fn_0083ef60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957448u;  /* 0083ef60 MOV EAX,0x957448 */
    c->eip = 0x83ef60u; recomp_jump(c, 0x83ef65u); return;
}

void fn_0083ef65(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef65u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef65 JMP 0x83d48c */
}

void fn_0083ef70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957498u;  /* 0083ef70 MOV EAX,0x957498 */
    c->eip = 0x83ef70u; recomp_jump(c, 0x83ef75u); return;
}

void fn_0083ef75(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef75u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef75 JMP 0x83d48c */
}

void fn_0083ef90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957538u;  /* 0083ef90 MOV EAX,0x957538 */
    c->eip = 0x83ef90u; recomp_jump(c, 0x83ef95u); return;
}

void fn_0083ef95(X86 *RECOMP_CTX c) {
    c->eip = 0x83ef95u; recomp_jump(c, 0x83d48cu); return;  /* 0083ef95 JMP 0x83d48c */
}

void fn_0083efa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957588u;  /* 0083efa0 MOV EAX,0x957588 */
    c->eip = 0x83efa0u; recomp_jump(c, 0x83efa5u); return;
}

void fn_0083efa5(X86 *RECOMP_CTX c) {
    c->eip = 0x83efa5u; recomp_jump(c, 0x83d48cu); return;  /* 0083efa5 JMP 0x83d48c */
}

void fn_0083efb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9575d8u;  /* 0083efb0 MOV EAX,0x9575d8 */
    c->eip = 0x83efb0u; recomp_jump(c, 0x83efb5u); return;
}

void fn_0083efb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83efb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083efb5 JMP 0x83d48c */
}

void fn_0083efc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957628u;  /* 0083efc0 MOV EAX,0x957628 */
    c->eip = 0x83efc0u; recomp_jump(c, 0x83efc5u); return;
}

void fn_0083efc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83efc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083efc5 JMP 0x83d48c */
}

void fn_0083efd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957678u;  /* 0083efd0 MOV EAX,0x957678 */
    c->eip = 0x83efd0u; recomp_jump(c, 0x83efd5u); return;
}

void fn_0083efd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83efd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083efd5 JMP 0x83d48c */
}

void fn_0083eff0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957718u;  /* 0083eff0 MOV EAX,0x957718 */
    c->eip = 0x83eff0u; recomp_jump(c, 0x83eff5u); return;
}

void fn_0083eff5(X86 *RECOMP_CTX c) {
    c->eip = 0x83eff5u; recomp_jump(c, 0x83d48cu); return;  /* 0083eff5 JMP 0x83d48c */
}

void fn_0083f020(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957808u;  /* 0083f020 MOV EAX,0x957808 */
    c->eip = 0x83f020u; recomp_jump(c, 0x83f025u); return;
}

void fn_0083f025(X86 *RECOMP_CTX c) {
    c->eip = 0x83f025u; recomp_jump(c, 0x83d48cu); return;  /* 0083f025 JMP 0x83d48c */
}

void fn_0083f050(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9578f8u;  /* 0083f050 MOV EAX,0x9578f8 */
    c->eip = 0x83f050u; recomp_jump(c, 0x83f055u); return;
}

void fn_0083f055(X86 *RECOMP_CTX c) {
    c->eip = 0x83f055u; recomp_jump(c, 0x83d48cu); return;  /* 0083f055 JMP 0x83d48c */
}

void fn_0083f090(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957a38u;  /* 0083f090 MOV EAX,0x957a38 */
    c->eip = 0x83f090u; recomp_jump(c, 0x83f095u); return;
}

void fn_0083f095(X86 *RECOMP_CTX c) {
    c->eip = 0x83f095u; recomp_jump(c, 0x83d48cu); return;  /* 0083f095 JMP 0x83d48c */
}

void fn_0083f0b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957b0cu;  /* 0083f0b0 MOV EAX,0x957b0c */
    c->eip = 0x83f0b0u; recomp_jump(c, 0x83f0b5u); return;
}

void fn_0083f0b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f0b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f0b5 JMP 0x83d48c */
}

void fn_0083f0d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957bacu;  /* 0083f0d0 MOV EAX,0x957bac */
    c->eip = 0x83f0d0u; recomp_jump(c, 0x83f0d5u); return;
}

void fn_0083f0d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f0d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f0d5 JMP 0x83d48c */
}

void fn_0083f0e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957bfcu;  /* 0083f0e0 MOV EAX,0x957bfc */
    c->eip = 0x83f0e0u; recomp_jump(c, 0x83f0e5u); return;
}

void fn_0083f0e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f0e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f0e5 JMP 0x83d48c */
}

void fn_0083f0f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957c4cu;  /* 0083f0f0 MOV EAX,0x957c4c */
    c->eip = 0x83f0f0u; recomp_jump(c, 0x83f0f5u); return;
}

void fn_0083f0f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f0f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f0f5 JMP 0x83d48c */
}

void fn_0083f100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957c9cu;  /* 0083f100 MOV EAX,0x957c9c */
    c->eip = 0x83f100u; recomp_jump(c, 0x83f105u); return;
}

void fn_0083f105(X86 *RECOMP_CTX c) {
    c->eip = 0x83f105u; recomp_jump(c, 0x83d48cu); return;  /* 0083f105 JMP 0x83d48c */
}

void fn_0083f110(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957cecu;  /* 0083f110 MOV EAX,0x957cec */
    c->eip = 0x83f110u; recomp_jump(c, 0x83f115u); return;
}

void fn_0083f115(X86 *RECOMP_CTX c) {
    c->eip = 0x83f115u; recomp_jump(c, 0x83d48cu); return;  /* 0083f115 JMP 0x83d48c */
}

void fn_0083f120(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957d3cu;  /* 0083f120 MOV EAX,0x957d3c */
    c->eip = 0x83f120u; recomp_jump(c, 0x83f125u); return;
}

void fn_0083f125(X86 *RECOMP_CTX c) {
    c->eip = 0x83f125u; recomp_jump(c, 0x83d48cu); return;  /* 0083f125 JMP 0x83d48c */
}

void fn_0083f140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957ddcu;  /* 0083f140 MOV EAX,0x957ddc */
    c->eip = 0x83f140u; recomp_jump(c, 0x83f145u); return;
}

void fn_0083f145(X86 *RECOMP_CTX c) {
    c->eip = 0x83f145u; recomp_jump(c, 0x83d48cu); return;  /* 0083f145 JMP 0x83d48c */
}

void fn_0083f150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957e2cu;  /* 0083f150 MOV EAX,0x957e2c */
    c->eip = 0x83f150u; recomp_jump(c, 0x83f155u); return;
}

void fn_0083f155(X86 *RECOMP_CTX c) {
    c->eip = 0x83f155u; recomp_jump(c, 0x83d48cu); return;  /* 0083f155 JMP 0x83d48c */
}

void fn_0083f160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957e7cu;  /* 0083f160 MOV EAX,0x957e7c */
    c->eip = 0x83f160u; recomp_jump(c, 0x83f165u); return;
}

void fn_0083f165(X86 *RECOMP_CTX c) {
    c->eip = 0x83f165u; recomp_jump(c, 0x83d48cu); return;  /* 0083f165 JMP 0x83d48c */
}

void fn_0083f170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957eccu;  /* 0083f170 MOV EAX,0x957ecc */
    c->eip = 0x83f170u; recomp_jump(c, 0x83f175u); return;
}

void fn_0083f175(X86 *RECOMP_CTX c) {
    c->eip = 0x83f175u; recomp_jump(c, 0x83d48cu); return;  /* 0083f175 JMP 0x83d48c */
}

void fn_0083f180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957f1cu;  /* 0083f180 MOV EAX,0x957f1c */
    c->eip = 0x83f180u; recomp_jump(c, 0x83f185u); return;
}

void fn_0083f185(X86 *RECOMP_CTX c) {
    c->eip = 0x83f185u; recomp_jump(c, 0x83d48cu); return;  /* 0083f185 JMP 0x83d48c */
}

void fn_0083f190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957f6cu;  /* 0083f190 MOV EAX,0x957f6c */
    c->eip = 0x83f190u; recomp_jump(c, 0x83f195u); return;
}

void fn_0083f195(X86 *RECOMP_CTX c) {
    c->eip = 0x83f195u; recomp_jump(c, 0x83d48cu); return;  /* 0083f195 JMP 0x83d48c */
}

void fn_0083f1a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x957ff0u;  /* 0083f1a0 MOV EAX,0x957ff0 */
    c->eip = 0x83f1a0u; recomp_jump(c, 0x83f1a5u); return;
}

void fn_0083f1a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f1a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f1a5 JMP 0x83d48c */
}

void fn_0083f1b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958040u;  /* 0083f1b0 MOV EAX,0x958040 */
    c->eip = 0x83f1b0u; recomp_jump(c, 0x83f1b5u); return;
}

void fn_0083f1b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f1b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f1b5 JMP 0x83d48c */
}

void fn_0083f1c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958090u;  /* 0083f1c0 MOV EAX,0x958090 */
    c->eip = 0x83f1c0u; recomp_jump(c, 0x83f1c5u); return;
}

void fn_0083f1c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f1c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f1c5 JMP 0x83d48c */
}

void fn_0083f1d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958114u;  /* 0083f1d0 MOV EAX,0x958114 */
    c->eip = 0x83f1d0u; recomp_jump(c, 0x83f1d5u); return;
}

void fn_0083f1d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f1d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f1d5 JMP 0x83d48c */
}

void fn_0083f1e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958164u;  /* 0083f1e0 MOV EAX,0x958164 */
    c->eip = 0x83f1e0u; recomp_jump(c, 0x83f1e5u); return;
}

void fn_0083f1e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f1e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f1e5 JMP 0x83d48c */
}

void fn_0083f1f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9581b4u;  /* 0083f1f0 MOV EAX,0x9581b4 */
    c->eip = 0x83f1f0u; recomp_jump(c, 0x83f1f5u); return;
}

void fn_0083f1f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f1f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f1f5 JMP 0x83d48c */
}

void fn_0083f200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958204u;  /* 0083f200 MOV EAX,0x958204 */
    c->eip = 0x83f200u; recomp_jump(c, 0x83f205u); return;
}

void fn_0083f205(X86 *RECOMP_CTX c) {
    c->eip = 0x83f205u; recomp_jump(c, 0x83d48cu); return;  /* 0083f205 JMP 0x83d48c */
}

void fn_0083f210(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958254u;  /* 0083f210 MOV EAX,0x958254 */
    c->eip = 0x83f210u; recomp_jump(c, 0x83f215u); return;
}

void fn_0083f215(X86 *RECOMP_CTX c) {
    c->eip = 0x83f215u; recomp_jump(c, 0x83d48cu); return;  /* 0083f215 JMP 0x83d48c */
}

void fn_0083f220(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9582a4u;  /* 0083f220 MOV EAX,0x9582a4 */
    c->eip = 0x83f220u; recomp_jump(c, 0x83f225u); return;
}

void fn_0083f225(X86 *RECOMP_CTX c) {
    c->eip = 0x83f225u; recomp_jump(c, 0x83d48cu); return;  /* 0083f225 JMP 0x83d48c */
}

void fn_0083f22a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9582f4u;  /* 0083f22a MOV EAX,0x9582f4 */
    c->eip = 0x83f22au; recomp_jump(c, 0x83f22fu); return;
}

void fn_0083f22f(X86 *RECOMP_CTX c) {
    c->eip = 0x83f22fu; recomp_jump(c, 0x83d48cu); return;  /* 0083f22f JMP 0x83d48c */
}

void fn_0083f234(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958344u;  /* 0083f234 MOV EAX,0x958344 */
    c->eip = 0x83f234u; recomp_jump(c, 0x83f239u); return;
}

void fn_0083f239(X86 *RECOMP_CTX c) {
    c->eip = 0x83f239u; recomp_jump(c, 0x83d48cu); return;  /* 0083f239 JMP 0x83d48c */
}

void fn_0083f23e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958394u;  /* 0083f23e MOV EAX,0x958394 */
    c->eip = 0x83f23eu; recomp_jump(c, 0x83f243u); return;
}

void fn_0083f243(X86 *RECOMP_CTX c) {
    c->eip = 0x83f243u; recomp_jump(c, 0x83d48cu); return;  /* 0083f243 JMP 0x83d48c */
}

void fn_0083f248(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958468u;  /* 0083f248 MOV EAX,0x958468 */
    c->eip = 0x83f248u; recomp_jump(c, 0x83f24du); return;
}

void fn_0083f24d(X86 *RECOMP_CTX c) {
    c->eip = 0x83f24du; recomp_jump(c, 0x83d48cu); return;  /* 0083f24d JMP 0x83d48c */
}

void fn_0083f252(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9583e4u;  /* 0083f252 MOV EAX,0x9583e4 */
    c->eip = 0x83f252u; recomp_jump(c, 0x83f257u); return;
}

void fn_0083f257(X86 *RECOMP_CTX c) {
    c->eip = 0x83f257u; recomp_jump(c, 0x83d48cu); return;  /* 0083f257 JMP 0x83d48c */
}

void fn_0083f260(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9584b8u;  /* 0083f260 MOV EAX,0x9584b8 */
    c->eip = 0x83f260u; recomp_jump(c, 0x83f265u); return;
}

void fn_0083f265(X86 *RECOMP_CTX c) {
    c->eip = 0x83f265u; recomp_jump(c, 0x83d48cu); return;  /* 0083f265 JMP 0x83d48c */
}

void fn_0083f270(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958508u;  /* 0083f270 MOV EAX,0x958508 */
    c->eip = 0x83f270u; recomp_jump(c, 0x83f275u); return;
}

void fn_0083f275(X86 *RECOMP_CTX c) {
    c->eip = 0x83f275u; recomp_jump(c, 0x83d48cu); return;  /* 0083f275 JMP 0x83d48c */
}

void fn_0083f290(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9585a8u;  /* 0083f290 MOV EAX,0x9585a8 */
    c->eip = 0x83f290u; recomp_jump(c, 0x83f295u); return;
}

void fn_0083f295(X86 *RECOMP_CTX c) {
    c->eip = 0x83f295u; recomp_jump(c, 0x83d48cu); return;  /* 0083f295 JMP 0x83d48c */
}

void fn_0083f2a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9585f8u;  /* 0083f2a0 MOV EAX,0x9585f8 */
    c->eip = 0x83f2a0u; recomp_jump(c, 0x83f2a5u); return;
}

void fn_0083f2a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f2a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f2a5 JMP 0x83d48c */
}

void fn_0083f2b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958648u;  /* 0083f2b0 MOV EAX,0x958648 */
    c->eip = 0x83f2b0u; recomp_jump(c, 0x83f2b5u); return;
}

void fn_0083f2b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f2b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f2b5 JMP 0x83d48c */
}

void fn_0083f2c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958698u;  /* 0083f2c0 MOV EAX,0x958698 */
    c->eip = 0x83f2c0u; recomp_jump(c, 0x83f2c5u); return;
}

void fn_0083f2c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f2c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f2c5 JMP 0x83d48c */
}

void fn_0083f2e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958738u;  /* 0083f2e0 MOV EAX,0x958738 */
    c->eip = 0x83f2e0u; recomp_jump(c, 0x83f2e5u); return;
}

void fn_0083f2e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f2e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f2e5 JMP 0x83d48c */
}

void fn_0083f2f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958788u;  /* 0083f2f0 MOV EAX,0x958788 */
    c->eip = 0x83f2f0u; recomp_jump(c, 0x83f2f5u); return;
}

void fn_0083f2f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f2f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f2f5 JMP 0x83d48c */
}

void fn_0083f300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9587d8u;  /* 0083f300 MOV EAX,0x9587d8 */
    c->eip = 0x83f300u; recomp_jump(c, 0x83f305u); return;
}

void fn_0083f305(X86 *RECOMP_CTX c) {
    c->eip = 0x83f305u; recomp_jump(c, 0x83d48cu); return;  /* 0083f305 JMP 0x83d48c */
}

void fn_0083f320(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958878u;  /* 0083f320 MOV EAX,0x958878 */
    c->eip = 0x83f320u; recomp_jump(c, 0x83f325u); return;
}

void fn_0083f325(X86 *RECOMP_CTX c) {
    c->eip = 0x83f325u; recomp_jump(c, 0x83d48cu); return;  /* 0083f325 JMP 0x83d48c */
}

void fn_0083f340(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958918u;  /* 0083f340 MOV EAX,0x958918 */
    c->eip = 0x83f340u; recomp_jump(c, 0x83f345u); return;
}

void fn_0083f345(X86 *RECOMP_CTX c) {
    c->eip = 0x83f345u; recomp_jump(c, 0x83d48cu); return;  /* 0083f345 JMP 0x83d48c */
}

void fn_0083f350(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958968u;  /* 0083f350 MOV EAX,0x958968 */
    c->eip = 0x83f350u; recomp_jump(c, 0x83f355u); return;
}

void fn_0083f355(X86 *RECOMP_CTX c) {
    c->eip = 0x83f355u; recomp_jump(c, 0x83d48cu); return;  /* 0083f355 JMP 0x83d48c */
}

void fn_0083f360(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9589b8u;  /* 0083f360 MOV EAX,0x9589b8 */
    c->eip = 0x83f360u; recomp_jump(c, 0x83f365u); return;
}

void fn_0083f365(X86 *RECOMP_CTX c) {
    c->eip = 0x83f365u; recomp_jump(c, 0x83d48cu); return;  /* 0083f365 JMP 0x83d48c */
}

void fn_0083f370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958a08u;  /* 0083f370 MOV EAX,0x958a08 */
    c->eip = 0x83f370u; recomp_jump(c, 0x83f375u); return;
}

void fn_0083f375(X86 *RECOMP_CTX c) {
    c->eip = 0x83f375u; recomp_jump(c, 0x83d48cu); return;  /* 0083f375 JMP 0x83d48c */
}

void fn_0083f380(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958a58u;  /* 0083f380 MOV EAX,0x958a58 */
    c->eip = 0x83f380u; recomp_jump(c, 0x83f385u); return;
}

void fn_0083f385(X86 *RECOMP_CTX c) {
    c->eip = 0x83f385u; recomp_jump(c, 0x83d48cu); return;  /* 0083f385 JMP 0x83d48c */
}

void fn_0083f390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958adcu;  /* 0083f390 MOV EAX,0x958adc */
    c->eip = 0x83f390u; recomp_jump(c, 0x83f395u); return;
}

void fn_0083f395(X86 *RECOMP_CTX c) {
    c->eip = 0x83f395u; recomp_jump(c, 0x83d48cu); return;  /* 0083f395 JMP 0x83d48c */
}

void fn_0083f3a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958b2cu;  /* 0083f3a0 MOV EAX,0x958b2c */
    c->eip = 0x83f3a0u; recomp_jump(c, 0x83f3a5u); return;
}

void fn_0083f3a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f3a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f3a5 JMP 0x83d48c */
}

void fn_0083f3b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958b7cu;  /* 0083f3b0 MOV EAX,0x958b7c */
    c->eip = 0x83f3b0u; recomp_jump(c, 0x83f3b5u); return;
}

void fn_0083f3b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f3b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f3b5 JMP 0x83d48c */
}

void fn_0083f3c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958bccu;  /* 0083f3c0 MOV EAX,0x958bcc */
    c->eip = 0x83f3c0u; recomp_jump(c, 0x83f3c5u); return;
}

void fn_0083f3c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f3c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f3c5 JMP 0x83d48c */
}

void fn_0083f3d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958c1cu;  /* 0083f3d0 MOV EAX,0x958c1c */
    c->eip = 0x83f3d0u; recomp_jump(c, 0x83f3d5u); return;
}

void fn_0083f3d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f3d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f3d5 JMP 0x83d48c */
}

void fn_0083f3e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958c6cu;  /* 0083f3e0 MOV EAX,0x958c6c */
    c->eip = 0x83f3e0u; recomp_jump(c, 0x83f3e5u); return;
}

void fn_0083f3e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f3e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f3e5 JMP 0x83d48c */
}

void fn_0083f3f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958cf0u;  /* 0083f3f0 MOV EAX,0x958cf0 */
    c->eip = 0x83f3f0u; recomp_jump(c, 0x83f3f5u); return;
}

void fn_0083f3f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f3f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f3f5 JMP 0x83d48c */
}

void fn_0083f400(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958d40u;  /* 0083f400 MOV EAX,0x958d40 */
    c->eip = 0x83f400u; recomp_jump(c, 0x83f405u); return;
}

void fn_0083f405(X86 *RECOMP_CTX c) {
    c->eip = 0x83f405u; recomp_jump(c, 0x83d48cu); return;  /* 0083f405 JMP 0x83d48c */
}

void fn_0083f410(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958dc4u;  /* 0083f410 MOV EAX,0x958dc4 */
    c->eip = 0x83f410u; recomp_jump(c, 0x83f415u); return;
}

void fn_0083f415(X86 *RECOMP_CTX c) {
    c->eip = 0x83f415u; recomp_jump(c, 0x83d48cu); return;  /* 0083f415 JMP 0x83d48c */
}

void fn_0083f420(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958e14u;  /* 0083f420 MOV EAX,0x958e14 */
    c->eip = 0x83f420u; recomp_jump(c, 0x83f425u); return;
}

void fn_0083f425(X86 *RECOMP_CTX c) {
    c->eip = 0x83f425u; recomp_jump(c, 0x83d48cu); return;  /* 0083f425 JMP 0x83d48c */
}

void fn_0083f430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958e64u;  /* 0083f430 MOV EAX,0x958e64 */
    c->eip = 0x83f430u; recomp_jump(c, 0x83f435u); return;
}

void fn_0083f435(X86 *RECOMP_CTX c) {
    c->eip = 0x83f435u; recomp_jump(c, 0x83d48cu); return;  /* 0083f435 JMP 0x83d48c */
}

void fn_0083f440(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958eb4u;  /* 0083f440 MOV EAX,0x958eb4 */
    c->eip = 0x83f440u; recomp_jump(c, 0x83f445u); return;
}

void fn_0083f445(X86 *RECOMP_CTX c) {
    c->eip = 0x83f445u; recomp_jump(c, 0x83d48cu); return;  /* 0083f445 JMP 0x83d48c */
}

void fn_0083f450(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958f04u;  /* 0083f450 MOV EAX,0x958f04 */
    c->eip = 0x83f450u; recomp_jump(c, 0x83f455u); return;
}

void fn_0083f455(X86 *RECOMP_CTX c) {
    c->eip = 0x83f455u; recomp_jump(c, 0x83d48cu); return;  /* 0083f455 JMP 0x83d48c */
}

void fn_0083f460(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958f54u;  /* 0083f460 MOV EAX,0x958f54 */
    c->eip = 0x83f460u; recomp_jump(c, 0x83f465u); return;
}

void fn_0083f465(X86 *RECOMP_CTX c) {
    c->eip = 0x83f465u; recomp_jump(c, 0x83d48cu); return;  /* 0083f465 JMP 0x83d48c */
}

void fn_0083f470(X86 *RECOMP_CTX c) {
    c->r[0] = 0x958fa4u;  /* 0083f470 MOV EAX,0x958fa4 */
    c->eip = 0x83f470u; recomp_jump(c, 0x83f475u); return;
}

void fn_0083f475(X86 *RECOMP_CTX c) {
    c->eip = 0x83f475u; recomp_jump(c, 0x83d48cu); return;  /* 0083f475 JMP 0x83d48c */
}

void fn_0083f480(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959028u;  /* 0083f480 MOV EAX,0x959028 */
    c->eip = 0x83f480u; recomp_jump(c, 0x83f485u); return;
}

void fn_0083f485(X86 *RECOMP_CTX c) {
    c->eip = 0x83f485u; recomp_jump(c, 0x83d48cu); return;  /* 0083f485 JMP 0x83d48c */
}

void fn_0083f490(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959078u;  /* 0083f490 MOV EAX,0x959078 */
    c->eip = 0x83f490u; recomp_jump(c, 0x83f495u); return;
}

void fn_0083f495(X86 *RECOMP_CTX c) {
    c->eip = 0x83f495u; recomp_jump(c, 0x83d48cu); return;  /* 0083f495 JMP 0x83d48c */
}

void fn_0083f4a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9590fcu;  /* 0083f4a0 MOV EAX,0x9590fc */
    c->eip = 0x83f4a0u; recomp_jump(c, 0x83f4a5u); return;
}

void fn_0083f4a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f4a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f4a5 JMP 0x83d48c */
}

void fn_0083f4b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959180u;  /* 0083f4b0 MOV EAX,0x959180 */
    c->eip = 0x83f4b0u; recomp_jump(c, 0x83f4b5u); return;
}

void fn_0083f4b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f4b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f4b5 JMP 0x83d48c */
}

void fn_0083f4c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9591d0u;  /* 0083f4c0 MOV EAX,0x9591d0 */
    c->eip = 0x83f4c0u; recomp_jump(c, 0x83f4c5u); return;
}

void fn_0083f4c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f4c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f4c5 JMP 0x83d48c */
}

void fn_0083f4d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959220u;  /* 0083f4d0 MOV EAX,0x959220 */
    c->eip = 0x83f4d0u; recomp_jump(c, 0x83f4d5u); return;
}

void fn_0083f4d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f4d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f4d5 JMP 0x83d48c */
}

void fn_0083f4e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9592a4u;  /* 0083f4e0 MOV EAX,0x9592a4 */
    c->eip = 0x83f4e0u; recomp_jump(c, 0x83f4e5u); return;
}

void fn_0083f4e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f4e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f4e5 JMP 0x83d48c */
}

void fn_0083f4f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9592f4u;  /* 0083f4f0 MOV EAX,0x9592f4 */
    c->eip = 0x83f4f0u; recomp_jump(c, 0x83f4f5u); return;
}

void fn_0083f4f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f4f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f4f5 JMP 0x83d48c */
}

void fn_0083f500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959344u;  /* 0083f500 MOV EAX,0x959344 */
    c->eip = 0x83f500u; recomp_jump(c, 0x83f505u); return;
}

void fn_0083f505(X86 *RECOMP_CTX c) {
    c->eip = 0x83f505u; recomp_jump(c, 0x83d48cu); return;  /* 0083f505 JMP 0x83d48c */
}

void fn_0083f510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959394u;  /* 0083f510 MOV EAX,0x959394 */
    c->eip = 0x83f510u; recomp_jump(c, 0x83f515u); return;
}

void fn_0083f515(X86 *RECOMP_CTX c) {
    c->eip = 0x83f515u; recomp_jump(c, 0x83d48cu); return;  /* 0083f515 JMP 0x83d48c */
}

void fn_0083f520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9593e4u;  /* 0083f520 MOV EAX,0x9593e4 */
    c->eip = 0x83f520u; recomp_jump(c, 0x83f525u); return;
}

void fn_0083f525(X86 *RECOMP_CTX c) {
    c->eip = 0x83f525u; recomp_jump(c, 0x83d48cu); return;  /* 0083f525 JMP 0x83d48c */
}

void fn_0083f530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959434u;  /* 0083f530 MOV EAX,0x959434 */
    c->eip = 0x83f530u; recomp_jump(c, 0x83f535u); return;
}

void fn_0083f535(X86 *RECOMP_CTX c) {
    c->eip = 0x83f535u; recomp_jump(c, 0x83d48cu); return;  /* 0083f535 JMP 0x83d48c */
}

void fn_0083f540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9594b8u;  /* 0083f540 MOV EAX,0x9594b8 */
    c->eip = 0x83f540u; recomp_jump(c, 0x83f545u); return;
}

void fn_0083f545(X86 *RECOMP_CTX c) {
    c->eip = 0x83f545u; recomp_jump(c, 0x83d48cu); return;  /* 0083f545 JMP 0x83d48c */
}

void fn_0083f550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959508u;  /* 0083f550 MOV EAX,0x959508 */
    c->eip = 0x83f550u; recomp_jump(c, 0x83f555u); return;
}

void fn_0083f555(X86 *RECOMP_CTX c) {
    c->eip = 0x83f555u; recomp_jump(c, 0x83d48cu); return;  /* 0083f555 JMP 0x83d48c */
}

void fn_0083f570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9595a8u;  /* 0083f570 MOV EAX,0x9595a8 */
    c->eip = 0x83f570u; recomp_jump(c, 0x83f575u); return;
}

void fn_0083f575(X86 *RECOMP_CTX c) {
    c->eip = 0x83f575u; recomp_jump(c, 0x83d48cu); return;  /* 0083f575 JMP 0x83d48c */
}

void fn_0083f580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9595f8u;  /* 0083f580 MOV EAX,0x9595f8 */
    c->eip = 0x83f580u; recomp_jump(c, 0x83f585u); return;
}

void fn_0083f585(X86 *RECOMP_CTX c) {
    c->eip = 0x83f585u; recomp_jump(c, 0x83d48cu); return;  /* 0083f585 JMP 0x83d48c */
}

void fn_0083f590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959648u;  /* 0083f590 MOV EAX,0x959648 */
    c->eip = 0x83f590u; recomp_jump(c, 0x83f595u); return;
}

void fn_0083f595(X86 *RECOMP_CTX c) {
    c->eip = 0x83f595u; recomp_jump(c, 0x83d48cu); return;  /* 0083f595 JMP 0x83d48c */
}

void fn_0083f5a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959698u;  /* 0083f5a0 MOV EAX,0x959698 */
    c->eip = 0x83f5a0u; recomp_jump(c, 0x83f5a5u); return;
}

void fn_0083f5a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f5a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f5a5 JMP 0x83d48c */
}

void fn_0083f5b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95971cu;  /* 0083f5b0 MOV EAX,0x95971c */
    c->eip = 0x83f5b0u; recomp_jump(c, 0x83f5b5u); return;
}

void fn_0083f5b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f5b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f5b5 JMP 0x83d48c */
}

void fn_0083f5c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9597a0u;  /* 0083f5c0 MOV EAX,0x9597a0 */
    c->eip = 0x83f5c0u; recomp_jump(c, 0x83f5c5u); return;
}

void fn_0083f5c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f5c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f5c5 JMP 0x83d48c */
}

void fn_0083f5d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9597f0u;  /* 0083f5d0 MOV EAX,0x9597f0 */
    c->eip = 0x83f5d0u; recomp_jump(c, 0x83f5d5u); return;
}

void fn_0083f5d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f5d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f5d5 JMP 0x83d48c */
}

void fn_0083f5e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959840u;  /* 0083f5e0 MOV EAX,0x959840 */
    c->eip = 0x83f5e0u; recomp_jump(c, 0x83f5e5u); return;
}

void fn_0083f5e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f5e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f5e5 JMP 0x83d48c */
}

void fn_0083f5f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959890u;  /* 0083f5f0 MOV EAX,0x959890 */
    c->eip = 0x83f5f0u; recomp_jump(c, 0x83f5f5u); return;
}

void fn_0083f5f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f5f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f5f5 JMP 0x83d48c */
}

void fn_0083f600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9598e0u;  /* 0083f600 MOV EAX,0x9598e0 */
    c->eip = 0x83f600u; recomp_jump(c, 0x83f605u); return;
}

void fn_0083f605(X86 *RECOMP_CTX c) {
    c->eip = 0x83f605u; recomp_jump(c, 0x83d48cu); return;  /* 0083f605 JMP 0x83d48c */
}

void fn_0083f610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959930u;  /* 0083f610 MOV EAX,0x959930 */
    c->eip = 0x83f610u; recomp_jump(c, 0x83f615u); return;
}

void fn_0083f615(X86 *RECOMP_CTX c) {
    c->eip = 0x83f615u; recomp_jump(c, 0x83d48cu); return;  /* 0083f615 JMP 0x83d48c */
}

void fn_0083f620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959980u;  /* 0083f620 MOV EAX,0x959980 */
    c->eip = 0x83f620u; recomp_jump(c, 0x83f625u); return;
}

void fn_0083f625(X86 *RECOMP_CTX c) {
    c->eip = 0x83f625u; recomp_jump(c, 0x83d48cu); return;  /* 0083f625 JMP 0x83d48c */
}

void fn_0083f630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9599d0u;  /* 0083f630 MOV EAX,0x9599d0 */
    c->eip = 0x83f630u; recomp_jump(c, 0x83f635u); return;
}

void fn_0083f635(X86 *RECOMP_CTX c) {
    c->eip = 0x83f635u; recomp_jump(c, 0x83d48cu); return;  /* 0083f635 JMP 0x83d48c */
}

void fn_0083f640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959a20u;  /* 0083f640 MOV EAX,0x959a20 */
    c->eip = 0x83f640u; recomp_jump(c, 0x83f645u); return;
}

void fn_0083f645(X86 *RECOMP_CTX c) {
    c->eip = 0x83f645u; recomp_jump(c, 0x83d48cu); return;  /* 0083f645 JMP 0x83d48c */
}

void fn_0083f650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959a70u;  /* 0083f650 MOV EAX,0x959a70 */
    c->eip = 0x83f650u; recomp_jump(c, 0x83f655u); return;
}

void fn_0083f655(X86 *RECOMP_CTX c) {
    c->eip = 0x83f655u; recomp_jump(c, 0x83d48cu); return;  /* 0083f655 JMP 0x83d48c */
}

void fn_0083f660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959af4u;  /* 0083f660 MOV EAX,0x959af4 */
    c->eip = 0x83f660u; recomp_jump(c, 0x83f665u); return;
}

void fn_0083f665(X86 *RECOMP_CTX c) {
    c->eip = 0x83f665u; recomp_jump(c, 0x83d48cu); return;  /* 0083f665 JMP 0x83d48c */
}

void fn_0083f670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959b78u;  /* 0083f670 MOV EAX,0x959b78 */
    c->eip = 0x83f670u; recomp_jump(c, 0x83f675u); return;
}

void fn_0083f675(X86 *RECOMP_CTX c) {
    c->eip = 0x83f675u; recomp_jump(c, 0x83d48cu); return;  /* 0083f675 JMP 0x83d48c */
}

void fn_0083f680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959bfcu;  /* 0083f680 MOV EAX,0x959bfc */
    c->eip = 0x83f680u; recomp_jump(c, 0x83f685u); return;
}

void fn_0083f685(X86 *RECOMP_CTX c) {
    c->eip = 0x83f685u; recomp_jump(c, 0x83d48cu); return;  /* 0083f685 JMP 0x83d48c */
}

void fn_0083f690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959c4cu;  /* 0083f690 MOV EAX,0x959c4c */
    c->eip = 0x83f690u; recomp_jump(c, 0x83f695u); return;
}

void fn_0083f695(X86 *RECOMP_CTX c) {
    c->eip = 0x83f695u; recomp_jump(c, 0x83d48cu); return;  /* 0083f695 JMP 0x83d48c */
}

void fn_0083f6a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959c9cu;  /* 0083f6a0 MOV EAX,0x959c9c */
    c->eip = 0x83f6a0u; recomp_jump(c, 0x83f6a5u); return;
}

void fn_0083f6a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f6a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f6a5 JMP 0x83d48c */
}

void fn_0083f6b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959cecu;  /* 0083f6b0 MOV EAX,0x959cec */
    c->eip = 0x83f6b0u; recomp_jump(c, 0x83f6b5u); return;
}

void fn_0083f6b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f6b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f6b5 JMP 0x83d48c */
}

void fn_0083f6c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959d3cu;  /* 0083f6c0 MOV EAX,0x959d3c */
    c->eip = 0x83f6c0u; recomp_jump(c, 0x83f6c5u); return;
}

void fn_0083f6c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f6c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f6c5 JMP 0x83d48c */
}

void fn_0083f6d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959d8cu;  /* 0083f6d0 MOV EAX,0x959d8c */
    c->eip = 0x83f6d0u; recomp_jump(c, 0x83f6d5u); return;
}

void fn_0083f6d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f6d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f6d5 JMP 0x83d48c */
}

void fn_0083f6e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959ddcu;  /* 0083f6e0 MOV EAX,0x959ddc */
    c->eip = 0x83f6e0u; recomp_jump(c, 0x83f6e5u); return;
}

void fn_0083f6e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f6e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f6e5 JMP 0x83d48c */
}

void fn_0083f6f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959e60u;  /* 0083f6f0 MOV EAX,0x959e60 */
    c->eip = 0x83f6f0u; recomp_jump(c, 0x83f6f5u); return;
}

void fn_0083f6f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f6f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f6f5 JMP 0x83d48c */
}

void fn_0083f700(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959eb0u;  /* 0083f700 MOV EAX,0x959eb0 */
    c->eip = 0x83f700u; recomp_jump(c, 0x83f705u); return;
}

void fn_0083f705(X86 *RECOMP_CTX c) {
    c->eip = 0x83f705u; recomp_jump(c, 0x83d48cu); return;  /* 0083f705 JMP 0x83d48c */
}

void fn_0083f710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959f00u;  /* 0083f710 MOV EAX,0x959f00 */
    c->eip = 0x83f710u; recomp_jump(c, 0x83f715u); return;
}

void fn_0083f715(X86 *RECOMP_CTX c) {
    c->eip = 0x83f715u; recomp_jump(c, 0x83d48cu); return;  /* 0083f715 JMP 0x83d48c */
}

void fn_0083f730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959fa0u;  /* 0083f730 MOV EAX,0x959fa0 */
    c->eip = 0x83f730u; recomp_jump(c, 0x83f735u); return;
}

void fn_0083f735(X86 *RECOMP_CTX c) {
    c->eip = 0x83f735u; recomp_jump(c, 0x83d48cu); return;  /* 0083f735 JMP 0x83d48c */
}

void fn_0083f740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x959ff0u;  /* 0083f740 MOV EAX,0x959ff0 */
    c->eip = 0x83f740u; recomp_jump(c, 0x83f745u); return;
}

void fn_0083f745(X86 *RECOMP_CTX c) {
    c->eip = 0x83f745u; recomp_jump(c, 0x83d48cu); return;  /* 0083f745 JMP 0x83d48c */
}

void fn_0083f750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a040u;  /* 0083f750 MOV EAX,0x95a040 */
    c->eip = 0x83f750u; recomp_jump(c, 0x83f755u); return;
}

void fn_0083f755(X86 *RECOMP_CTX c) {
    c->eip = 0x83f755u; recomp_jump(c, 0x83d48cu); return;  /* 0083f755 JMP 0x83d48c */
}

void fn_0083f760(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a090u;  /* 0083f760 MOV EAX,0x95a090 */
    c->eip = 0x83f760u; recomp_jump(c, 0x83f765u); return;
}

void fn_0083f765(X86 *RECOMP_CTX c) {
    c->eip = 0x83f765u; recomp_jump(c, 0x83d48cu); return;  /* 0083f765 JMP 0x83d48c */
}

void fn_0083f770(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a0e0u;  /* 0083f770 MOV EAX,0x95a0e0 */
    c->eip = 0x83f770u; recomp_jump(c, 0x83f775u); return;
}

void fn_0083f775(X86 *RECOMP_CTX c) {
    c->eip = 0x83f775u; recomp_jump(c, 0x83d48cu); return;  /* 0083f775 JMP 0x83d48c */
}

void fn_0083f780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a164u;  /* 0083f780 MOV EAX,0x95a164 */
    c->eip = 0x83f780u; recomp_jump(c, 0x83f785u); return;
}

void fn_0083f785(X86 *RECOMP_CTX c) {
    c->eip = 0x83f785u; recomp_jump(c, 0x83d48cu); return;  /* 0083f785 JMP 0x83d48c */
}

void fn_0083f790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a1b4u;  /* 0083f790 MOV EAX,0x95a1b4 */
    c->eip = 0x83f790u; recomp_jump(c, 0x83f795u); return;
}

void fn_0083f795(X86 *RECOMP_CTX c) {
    c->eip = 0x83f795u; recomp_jump(c, 0x83d48cu); return;  /* 0083f795 JMP 0x83d48c */
}

void fn_0083f7a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a204u;  /* 0083f7a0 MOV EAX,0x95a204 */
    c->eip = 0x83f7a0u; recomp_jump(c, 0x83f7a5u); return;
}

void fn_0083f7a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f7a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f7a5 JMP 0x83d48c */
}

void fn_0083f7b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a288u;  /* 0083f7b0 MOV EAX,0x95a288 */
    c->eip = 0x83f7b0u; recomp_jump(c, 0x83f7b5u); return;
}

void fn_0083f7b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f7b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f7b5 JMP 0x83d48c */
}

void fn_0083f7c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a2d8u;  /* 0083f7c0 MOV EAX,0x95a2d8 */
    c->eip = 0x83f7c0u; recomp_jump(c, 0x83f7c5u); return;
}

void fn_0083f7c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f7c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f7c5 JMP 0x83d48c */
}

void fn_0083f7d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a328u;  /* 0083f7d0 MOV EAX,0x95a328 */
    c->eip = 0x83f7d0u; recomp_jump(c, 0x83f7d5u); return;
}

void fn_0083f7d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f7d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f7d5 JMP 0x83d48c */
}

void fn_0083f7e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a378u;  /* 0083f7e0 MOV EAX,0x95a378 */
    c->eip = 0x83f7e0u; recomp_jump(c, 0x83f7e5u); return;
}

void fn_0083f7e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f7e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f7e5 JMP 0x83d48c */
}

void fn_0083f7f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a3c8u;  /* 0083f7f0 MOV EAX,0x95a3c8 */
    c->eip = 0x83f7f0u; recomp_jump(c, 0x83f7f5u); return;
}

void fn_0083f7f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f7f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f7f5 JMP 0x83d48c */
}

void fn_0083f800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a418u;  /* 0083f800 MOV EAX,0x95a418 */
    c->eip = 0x83f800u; recomp_jump(c, 0x83f805u); return;
}

void fn_0083f805(X86 *RECOMP_CTX c) {
    c->eip = 0x83f805u; recomp_jump(c, 0x83d48cu); return;  /* 0083f805 JMP 0x83d48c */
}

void fn_0083f810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a468u;  /* 0083f810 MOV EAX,0x95a468 */
    c->eip = 0x83f810u; recomp_jump(c, 0x83f815u); return;
}

void fn_0083f815(X86 *RECOMP_CTX c) {
    c->eip = 0x83f815u; recomp_jump(c, 0x83d48cu); return;  /* 0083f815 JMP 0x83d48c */
}

void fn_0083f820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a4ecu;  /* 0083f820 MOV EAX,0x95a4ec */
    c->eip = 0x83f820u; recomp_jump(c, 0x83f825u); return;
}

void fn_0083f825(X86 *RECOMP_CTX c) {
    c->eip = 0x83f825u; recomp_jump(c, 0x83d48cu); return;  /* 0083f825 JMP 0x83d48c */
}

void fn_0083f830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a53cu;  /* 0083f830 MOV EAX,0x95a53c */
    c->eip = 0x83f830u; recomp_jump(c, 0x83f835u); return;
}

void fn_0083f835(X86 *RECOMP_CTX c) {
    c->eip = 0x83f835u; recomp_jump(c, 0x83d48cu); return;  /* 0083f835 JMP 0x83d48c */
}

void fn_0083f840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a5c0u;  /* 0083f840 MOV EAX,0x95a5c0 */
    c->eip = 0x83f840u; recomp_jump(c, 0x83f845u); return;
}

void fn_0083f845(X86 *RECOMP_CTX c) {
    c->eip = 0x83f845u; recomp_jump(c, 0x83d48cu); return;  /* 0083f845 JMP 0x83d48c */
}

void fn_0083f850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a610u;  /* 0083f850 MOV EAX,0x95a610 */
    c->eip = 0x83f850u; recomp_jump(c, 0x83f855u); return;
}

void fn_0083f855(X86 *RECOMP_CTX c) {
    c->eip = 0x83f855u; recomp_jump(c, 0x83d48cu); return;  /* 0083f855 JMP 0x83d48c */
}

void fn_0083f860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a660u;  /* 0083f860 MOV EAX,0x95a660 */
    c->eip = 0x83f860u; recomp_jump(c, 0x83f865u); return;
}

void fn_0083f865(X86 *RECOMP_CTX c) {
    c->eip = 0x83f865u; recomp_jump(c, 0x83d48cu); return;  /* 0083f865 JMP 0x83d48c */
}

void fn_0083f870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a6b0u;  /* 0083f870 MOV EAX,0x95a6b0 */
    c->eip = 0x83f870u; recomp_jump(c, 0x83f875u); return;
}

void fn_0083f875(X86 *RECOMP_CTX c) {
    c->eip = 0x83f875u; recomp_jump(c, 0x83d48cu); return;  /* 0083f875 JMP 0x83d48c */
}

void fn_0083f880(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a700u;  /* 0083f880 MOV EAX,0x95a700 */
    c->eip = 0x83f880u; recomp_jump(c, 0x83f885u); return;
}

void fn_0083f885(X86 *RECOMP_CTX c) {
    c->eip = 0x83f885u; recomp_jump(c, 0x83d48cu); return;  /* 0083f885 JMP 0x83d48c */
}

void fn_0083f890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a750u;  /* 0083f890 MOV EAX,0x95a750 */
    c->eip = 0x83f890u; recomp_jump(c, 0x83f895u); return;
}

void fn_0083f895(X86 *RECOMP_CTX c) {
    c->eip = 0x83f895u; recomp_jump(c, 0x83d48cu); return;  /* 0083f895 JMP 0x83d48c */
}

void fn_0083f8a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a7a0u;  /* 0083f8a0 MOV EAX,0x95a7a0 */
    c->eip = 0x83f8a0u; recomp_jump(c, 0x83f8a5u); return;
}

void fn_0083f8a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f8a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f8a5 JMP 0x83d48c */
}

void fn_0083f8b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a7f0u;  /* 0083f8b0 MOV EAX,0x95a7f0 */
    c->eip = 0x83f8b0u; recomp_jump(c, 0x83f8b5u); return;
}

void fn_0083f8b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f8b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f8b5 JMP 0x83d48c */
}

void fn_0083f8e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a8e0u;  /* 0083f8e0 MOV EAX,0x95a8e0 */
    c->eip = 0x83f8e0u; recomp_jump(c, 0x83f8e5u); return;
}

void fn_0083f8e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f8e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f8e5 JMP 0x83d48c */
}

void fn_0083f8f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a930u;  /* 0083f8f0 MOV EAX,0x95a930 */
    c->eip = 0x83f8f0u; recomp_jump(c, 0x83f8f5u); return;
}

void fn_0083f8f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f8f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f8f5 JMP 0x83d48c */
}

void fn_0083f900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a980u;  /* 0083f900 MOV EAX,0x95a980 */
    c->eip = 0x83f900u; recomp_jump(c, 0x83f905u); return;
}

void fn_0083f905(X86 *RECOMP_CTX c) {
    c->eip = 0x83f905u; recomp_jump(c, 0x83d48cu); return;  /* 0083f905 JMP 0x83d48c */
}

void fn_0083f910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95a9d0u;  /* 0083f910 MOV EAX,0x95a9d0 */
    c->eip = 0x83f910u; recomp_jump(c, 0x83f915u); return;
}

void fn_0083f915(X86 *RECOMP_CTX c) {
    c->eip = 0x83f915u; recomp_jump(c, 0x83d48cu); return;  /* 0083f915 JMP 0x83d48c */
}

void fn_0083f920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95aa20u;  /* 0083f920 MOV EAX,0x95aa20 */
    c->eip = 0x83f920u; recomp_jump(c, 0x83f925u); return;
}

void fn_0083f925(X86 *RECOMP_CTX c) {
    c->eip = 0x83f925u; recomp_jump(c, 0x83d48cu); return;  /* 0083f925 JMP 0x83d48c */
}

void fn_0083f930(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95aa70u;  /* 0083f930 MOV EAX,0x95aa70 */
    c->eip = 0x83f930u; recomp_jump(c, 0x83f935u); return;
}

void fn_0083f935(X86 *RECOMP_CTX c) {
    c->eip = 0x83f935u; recomp_jump(c, 0x83d48cu); return;  /* 0083f935 JMP 0x83d48c */
}

void fn_0083f940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95aaf4u;  /* 0083f940 MOV EAX,0x95aaf4 */
    c->eip = 0x83f940u; recomp_jump(c, 0x83f945u); return;
}

void fn_0083f945(X86 *RECOMP_CTX c) {
    c->eip = 0x83f945u; recomp_jump(c, 0x83d48cu); return;  /* 0083f945 JMP 0x83d48c */
}

void fn_0083f950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ab44u;  /* 0083f950 MOV EAX,0x95ab44 */
    c->eip = 0x83f950u; recomp_jump(c, 0x83f955u); return;
}

void fn_0083f955(X86 *RECOMP_CTX c) {
    c->eip = 0x83f955u; recomp_jump(c, 0x83d48cu); return;  /* 0083f955 JMP 0x83d48c */
}

void fn_0083f960(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95abc8u;  /* 0083f960 MOV EAX,0x95abc8 */
    c->eip = 0x83f960u; recomp_jump(c, 0x83f965u); return;
}

void fn_0083f965(X86 *RECOMP_CTX c) {
    c->eip = 0x83f965u; recomp_jump(c, 0x83d48cu); return;  /* 0083f965 JMP 0x83d48c */
}

void fn_0083f970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ac18u;  /* 0083f970 MOV EAX,0x95ac18 */
    c->eip = 0x83f970u; recomp_jump(c, 0x83f975u); return;
}

void fn_0083f975(X86 *RECOMP_CTX c) {
    c->eip = 0x83f975u; recomp_jump(c, 0x83d48cu); return;  /* 0083f975 JMP 0x83d48c */
}

void fn_0083f980(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ac68u;  /* 0083f980 MOV EAX,0x95ac68 */
    c->eip = 0x83f980u; recomp_jump(c, 0x83f985u); return;
}

void fn_0083f985(X86 *RECOMP_CTX c) {
    c->eip = 0x83f985u; recomp_jump(c, 0x83d48cu); return;  /* 0083f985 JMP 0x83d48c */
}

void fn_0083f990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95acb8u;  /* 0083f990 MOV EAX,0x95acb8 */
    c->eip = 0x83f990u; recomp_jump(c, 0x83f995u); return;
}

void fn_0083f995(X86 *RECOMP_CTX c) {
    c->eip = 0x83f995u; recomp_jump(c, 0x83d48cu); return;  /* 0083f995 JMP 0x83d48c */
}

void fn_0083f9a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ad08u;  /* 0083f9a0 MOV EAX,0x95ad08 */
    c->eip = 0x83f9a0u; recomp_jump(c, 0x83f9a5u); return;
}

void fn_0083f9a5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f9a5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f9a5 JMP 0x83d48c */
}

void fn_0083f9b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ad58u;  /* 0083f9b0 MOV EAX,0x95ad58 */
    c->eip = 0x83f9b0u; recomp_jump(c, 0x83f9b5u); return;
}

void fn_0083f9b5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f9b5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f9b5 JMP 0x83d48c */
}

void fn_0083f9c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ada8u;  /* 0083f9c0 MOV EAX,0x95ada8 */
    c->eip = 0x83f9c0u; recomp_jump(c, 0x83f9c5u); return;
}

void fn_0083f9c5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f9c5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f9c5 JMP 0x83d48c */
}

void fn_0083f9d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ae2cu;  /* 0083f9d0 MOV EAX,0x95ae2c */
    c->eip = 0x83f9d0u; recomp_jump(c, 0x83f9d5u); return;
}

void fn_0083f9d5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f9d5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f9d5 JMP 0x83d48c */
}

void fn_0083f9e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ae7cu;  /* 0083f9e0 MOV EAX,0x95ae7c */
    c->eip = 0x83f9e0u; recomp_jump(c, 0x83f9e5u); return;
}

void fn_0083f9e5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f9e5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f9e5 JMP 0x83d48c */
}

void fn_0083f9f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95aeccu;  /* 0083f9f0 MOV EAX,0x95aecc */
    c->eip = 0x83f9f0u; recomp_jump(c, 0x83f9f5u); return;
}

void fn_0083f9f5(X86 *RECOMP_CTX c) {
    c->eip = 0x83f9f5u; recomp_jump(c, 0x83d48cu); return;  /* 0083f9f5 JMP 0x83d48c */
}

void fn_0083fa00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95af1cu;  /* 0083fa00 MOV EAX,0x95af1c */
    c->eip = 0x83fa00u; recomp_jump(c, 0x83fa05u); return;
}

void fn_0083fa05(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa05u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa05 JMP 0x83d48c */
}

void fn_0083fa10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95af6cu;  /* 0083fa10 MOV EAX,0x95af6c */
    c->eip = 0x83fa10u; recomp_jump(c, 0x83fa15u); return;
}

void fn_0083fa15(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa15u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa15 JMP 0x83d48c */
}

void fn_0083fa20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95afbcu;  /* 0083fa20 MOV EAX,0x95afbc */
    c->eip = 0x83fa20u; recomp_jump(c, 0x83fa25u); return;
}

void fn_0083fa25(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa25u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa25 JMP 0x83d48c */
}

void fn_0083fa30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b00cu;  /* 0083fa30 MOV EAX,0x95b00c */
    c->eip = 0x83fa30u; recomp_jump(c, 0x83fa35u); return;
}

void fn_0083fa35(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa35u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa35 JMP 0x83d48c */
}

void fn_0083fa40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b05cu;  /* 0083fa40 MOV EAX,0x95b05c */
    c->eip = 0x83fa40u; recomp_jump(c, 0x83fa45u); return;
}

void fn_0083fa45(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa45u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa45 JMP 0x83d48c */
}

void fn_0083fa50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b0acu;  /* 0083fa50 MOV EAX,0x95b0ac */
    c->eip = 0x83fa50u; recomp_jump(c, 0x83fa55u); return;
}

void fn_0083fa55(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa55u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa55 JMP 0x83d48c */
}

void fn_0083fa60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b0fcu;  /* 0083fa60 MOV EAX,0x95b0fc */
    c->eip = 0x83fa60u; recomp_jump(c, 0x83fa65u); return;
}

void fn_0083fa65(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa65u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa65 JMP 0x83d48c */
}

void fn_0083fa70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b14cu;  /* 0083fa70 MOV EAX,0x95b14c */
    c->eip = 0x83fa70u; recomp_jump(c, 0x83fa75u); return;
}

void fn_0083fa75(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa75u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa75 JMP 0x83d48c */
}

void fn_0083fa80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b1d0u;  /* 0083fa80 MOV EAX,0x95b1d0 */
    c->eip = 0x83fa80u; recomp_jump(c, 0x83fa85u); return;
}

void fn_0083fa85(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa85u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa85 JMP 0x83d48c */
}

void fn_0083fa90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b220u;  /* 0083fa90 MOV EAX,0x95b220 */
    c->eip = 0x83fa90u; recomp_jump(c, 0x83fa95u); return;
}

void fn_0083fa95(X86 *RECOMP_CTX c) {
    c->eip = 0x83fa95u; recomp_jump(c, 0x83d48cu); return;  /* 0083fa95 JMP 0x83d48c */
}

void fn_0083faa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b270u;  /* 0083faa0 MOV EAX,0x95b270 */
    c->eip = 0x83faa0u; recomp_jump(c, 0x83faa5u); return;
}

void fn_0083faa5(X86 *RECOMP_CTX c) {
    c->eip = 0x83faa5u; recomp_jump(c, 0x83d48cu); return;  /* 0083faa5 JMP 0x83d48c */
}

void fn_0083fab0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b2c0u;  /* 0083fab0 MOV EAX,0x95b2c0 */
    c->eip = 0x83fab0u; recomp_jump(c, 0x83fab5u); return;
}

void fn_0083fab5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fab5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fab5 JMP 0x83d48c */
}

void fn_0083fac0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b310u;  /* 0083fac0 MOV EAX,0x95b310 */
    c->eip = 0x83fac0u; recomp_jump(c, 0x83fac5u); return;
}

void fn_0083fac5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fac5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fac5 JMP 0x83d48c */
}

void fn_0083fad0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b394u;  /* 0083fad0 MOV EAX,0x95b394 */
    c->eip = 0x83fad0u; recomp_jump(c, 0x83fad5u); return;
}

void fn_0083fad5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fad5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fad5 JMP 0x83d48c */
}

void fn_0083fae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b3e4u;  /* 0083fae0 MOV EAX,0x95b3e4 */
    c->eip = 0x83fae0u; recomp_jump(c, 0x83fae5u); return;
}

void fn_0083fae5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fae5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fae5 JMP 0x83d48c */
}

void fn_0083faf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b434u;  /* 0083faf0 MOV EAX,0x95b434 */
    c->eip = 0x83faf0u; recomp_jump(c, 0x83faf5u); return;
}

void fn_0083faf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83faf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083faf5 JMP 0x83d48c */
}

void fn_0083fb00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b484u;  /* 0083fb00 MOV EAX,0x95b484 */
    c->eip = 0x83fb00u; recomp_jump(c, 0x83fb05u); return;
}

void fn_0083fb05(X86 *RECOMP_CTX c) {
    c->eip = 0x83fb05u; recomp_jump(c, 0x83d48cu); return;  /* 0083fb05 JMP 0x83d48c */
}

void fn_0083fb10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b4d4u;  /* 0083fb10 MOV EAX,0x95b4d4 */
    c->eip = 0x83fb10u; recomp_jump(c, 0x83fb15u); return;
}

void fn_0083fb15(X86 *RECOMP_CTX c) {
    c->eip = 0x83fb15u; recomp_jump(c, 0x83d48cu); return;  /* 0083fb15 JMP 0x83d48c */
}

void fn_0083fb20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b524u;  /* 0083fb20 MOV EAX,0x95b524 */
    c->eip = 0x83fb20u; recomp_jump(c, 0x83fb25u); return;
}

void fn_0083fb25(X86 *RECOMP_CTX c) {
    c->eip = 0x83fb25u; recomp_jump(c, 0x83d48cu); return;  /* 0083fb25 JMP 0x83d48c */
}

void fn_0083fb50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b614u;  /* 0083fb50 MOV EAX,0x95b614 */
    c->eip = 0x83fb50u; recomp_jump(c, 0x83fb55u); return;
}

void fn_0083fb55(X86 *RECOMP_CTX c) {
    c->eip = 0x83fb55u; recomp_jump(c, 0x83d48cu); return;  /* 0083fb55 JMP 0x83d48c */
}

void fn_0083fb60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b664u;  /* 0083fb60 MOV EAX,0x95b664 */
    c->eip = 0x83fb60u; recomp_jump(c, 0x83fb65u); return;
}

void fn_0083fb65(X86 *RECOMP_CTX c) {
    c->eip = 0x83fb65u; recomp_jump(c, 0x83d48cu); return;  /* 0083fb65 JMP 0x83d48c */
}

void fn_0083fb80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b738u;  /* 0083fb80 MOV EAX,0x95b738 */
    c->eip = 0x83fb80u; recomp_jump(c, 0x83fb85u); return;
}

void fn_0083fb85(X86 *RECOMP_CTX c) {
    c->eip = 0x83fb85u; recomp_jump(c, 0x83d48cu); return;  /* 0083fb85 JMP 0x83d48c */
}

void fn_0083fb90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b788u;  /* 0083fb90 MOV EAX,0x95b788 */
    c->eip = 0x83fb90u; recomp_jump(c, 0x83fb95u); return;
}

void fn_0083fb95(X86 *RECOMP_CTX c) {
    c->eip = 0x83fb95u; recomp_jump(c, 0x83d48cu); return;  /* 0083fb95 JMP 0x83d48c */
}

void fn_0083fba0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b7d8u;  /* 0083fba0 MOV EAX,0x95b7d8 */
    c->eip = 0x83fba0u; recomp_jump(c, 0x83fba5u); return;
}

void fn_0083fba5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fba5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fba5 JMP 0x83d48c */
}

void fn_0083fbb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b828u;  /* 0083fbb0 MOV EAX,0x95b828 */
    c->eip = 0x83fbb0u; recomp_jump(c, 0x83fbb5u); return;
}

void fn_0083fbb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fbb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fbb5 JMP 0x83d48c */
}

void fn_0083fbc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b878u;  /* 0083fbc0 MOV EAX,0x95b878 */
    c->eip = 0x83fbc0u; recomp_jump(c, 0x83fbc5u); return;
}

void fn_0083fbc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fbc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fbc5 JMP 0x83d48c */
}

void fn_0083fbd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b8c8u;  /* 0083fbd0 MOV EAX,0x95b8c8 */
    c->eip = 0x83fbd0u; recomp_jump(c, 0x83fbd5u); return;
}

void fn_0083fbd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fbd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fbd5 JMP 0x83d48c */
}

void fn_0083fbe0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b918u;  /* 0083fbe0 MOV EAX,0x95b918 */
    c->eip = 0x83fbe0u; recomp_jump(c, 0x83fbe5u); return;
}

void fn_0083fbe5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fbe5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fbe5 JMP 0x83d48c */
}

void fn_0083fbf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b968u;  /* 0083fbf0 MOV EAX,0x95b968 */
    c->eip = 0x83fbf0u; recomp_jump(c, 0x83fbf5u); return;
}

void fn_0083fbf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fbf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fbf5 JMP 0x83d48c */
}

void fn_0083fc00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95b9b8u;  /* 0083fc00 MOV EAX,0x95b9b8 */
    c->eip = 0x83fc00u; recomp_jump(c, 0x83fc05u); return;
}

void fn_0083fc05(X86 *RECOMP_CTX c) {
    c->eip = 0x83fc05u; recomp_jump(c, 0x83d48cu); return;  /* 0083fc05 JMP 0x83d48c */
}

void fn_0083fc10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ba08u;  /* 0083fc10 MOV EAX,0x95ba08 */
    c->eip = 0x83fc10u; recomp_jump(c, 0x83fc15u); return;
}

void fn_0083fc15(X86 *RECOMP_CTX c) {
    c->eip = 0x83fc15u; recomp_jump(c, 0x83d48cu); return;  /* 0083fc15 JMP 0x83d48c */
}

void fn_0083fc20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ba58u;  /* 0083fc20 MOV EAX,0x95ba58 */
    c->eip = 0x83fc20u; recomp_jump(c, 0x83fc25u); return;
}

void fn_0083fc25(X86 *RECOMP_CTX c) {
    c->eip = 0x83fc25u; recomp_jump(c, 0x83d48cu); return;  /* 0083fc25 JMP 0x83d48c */
}

void fn_0083fc30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95badcu;  /* 0083fc30 MOV EAX,0x95badc */
    c->eip = 0x83fc30u; recomp_jump(c, 0x83fc35u); return;
}

void fn_0083fc35(X86 *RECOMP_CTX c) {
    c->eip = 0x83fc35u; recomp_jump(c, 0x83d48cu); return;  /* 0083fc35 JMP 0x83d48c */
}

void fn_0083fc40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bb2cu;  /* 0083fc40 MOV EAX,0x95bb2c */
    c->eip = 0x83fc40u; recomp_jump(c, 0x83fc45u); return;
}

void fn_0083fc45(X86 *RECOMP_CTX c) {
    c->eip = 0x83fc45u; recomp_jump(c, 0x83d48cu); return;  /* 0083fc45 JMP 0x83d48c */
}

void fn_0083fc50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bb7cu;  /* 0083fc50 MOV EAX,0x95bb7c */
    c->eip = 0x83fc50u; recomp_jump(c, 0x83fc55u); return;
}

void fn_0083fc55(X86 *RECOMP_CTX c) {
    c->eip = 0x83fc55u; recomp_jump(c, 0x83d48cu); return;  /* 0083fc55 JMP 0x83d48c */
}

void fn_0083fc80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bc6cu;  /* 0083fc80 MOV EAX,0x95bc6c */
    c->eip = 0x83fc80u; recomp_jump(c, 0x83fc85u); return;
}

void fn_0083fc85(X86 *RECOMP_CTX c) {
    c->eip = 0x83fc85u; recomp_jump(c, 0x83d48cu); return;  /* 0083fc85 JMP 0x83d48c */
}

void fn_0083fcb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bd5cu;  /* 0083fcb0 MOV EAX,0x95bd5c */
    c->eip = 0x83fcb0u; recomp_jump(c, 0x83fcb5u); return;
}

void fn_0083fcb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fcb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fcb5 JMP 0x83d48c */
}

void fn_0083fcc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bdacu;  /* 0083fcc0 MOV EAX,0x95bdac */
    c->eip = 0x83fcc0u; recomp_jump(c, 0x83fcc5u); return;
}

void fn_0083fcc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fcc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fcc5 JMP 0x83d48c */
}

void fn_0083fcd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95be30u;  /* 0083fcd0 MOV EAX,0x95be30 */
    c->eip = 0x83fcd0u; recomp_jump(c, 0x83fcd5u); return;
}

void fn_0083fcd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fcd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fcd5 JMP 0x83d48c */
}

void fn_0083fce0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95be80u;  /* 0083fce0 MOV EAX,0x95be80 */
    c->eip = 0x83fce0u; recomp_jump(c, 0x83fce5u); return;
}

void fn_0083fce5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fce5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fce5 JMP 0x83d48c */
}

void fn_0083fcf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bed0u;  /* 0083fcf0 MOV EAX,0x95bed0 */
    c->eip = 0x83fcf0u; recomp_jump(c, 0x83fcf5u); return;
}

void fn_0083fcf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fcf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fcf5 JMP 0x83d48c */
}

void fn_0083fd00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bf20u;  /* 0083fd00 MOV EAX,0x95bf20 */
    c->eip = 0x83fd00u; recomp_jump(c, 0x83fd05u); return;
}

void fn_0083fd05(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd05u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd05 JMP 0x83d48c */
}

void fn_0083fd10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bf70u;  /* 0083fd10 MOV EAX,0x95bf70 */
    c->eip = 0x83fd10u; recomp_jump(c, 0x83fd15u); return;
}

void fn_0083fd15(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd15u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd15 JMP 0x83d48c */
}

void fn_0083fd20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95bfc0u;  /* 0083fd20 MOV EAX,0x95bfc0 */
    c->eip = 0x83fd20u; recomp_jump(c, 0x83fd25u); return;
}

void fn_0083fd25(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd25u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd25 JMP 0x83d48c */
}

void fn_0083fd30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c010u;  /* 0083fd30 MOV EAX,0x95c010 */
    c->eip = 0x83fd30u; recomp_jump(c, 0x83fd35u); return;
}

void fn_0083fd35(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd35u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd35 JMP 0x83d48c */
}

void fn_0083fd40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c060u;  /* 0083fd40 MOV EAX,0x95c060 */
    c->eip = 0x83fd40u; recomp_jump(c, 0x83fd45u); return;
}

void fn_0083fd45(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd45u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd45 JMP 0x83d48c */
}

void fn_0083fd50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c0b0u;  /* 0083fd50 MOV EAX,0x95c0b0 */
    c->eip = 0x83fd50u; recomp_jump(c, 0x83fd55u); return;
}

void fn_0083fd55(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd55u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd55 JMP 0x83d48c */
}

void fn_0083fd60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c100u;  /* 0083fd60 MOV EAX,0x95c100 */
    c->eip = 0x83fd60u; recomp_jump(c, 0x83fd65u); return;
}

void fn_0083fd65(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd65u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd65 JMP 0x83d48c */
}

void fn_0083fd70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c150u;  /* 0083fd70 MOV EAX,0x95c150 */
    c->eip = 0x83fd70u; recomp_jump(c, 0x83fd75u); return;
}

void fn_0083fd75(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd75u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd75 JMP 0x83d48c */
}

void fn_0083fd80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c1a0u;  /* 0083fd80 MOV EAX,0x95c1a0 */
    c->eip = 0x83fd80u; recomp_jump(c, 0x83fd85u); return;
}

void fn_0083fd85(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd85u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd85 JMP 0x83d48c */
}

void fn_0083fd90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c1f0u;  /* 0083fd90 MOV EAX,0x95c1f0 */
    c->eip = 0x83fd90u; recomp_jump(c, 0x83fd95u); return;
}

void fn_0083fd95(X86 *RECOMP_CTX c) {
    c->eip = 0x83fd95u; recomp_jump(c, 0x83d48cu); return;  /* 0083fd95 JMP 0x83d48c */
}

void fn_0083fda0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c240u;  /* 0083fda0 MOV EAX,0x95c240 */
    c->eip = 0x83fda0u; recomp_jump(c, 0x83fda5u); return;
}

void fn_0083fda5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fda5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fda5 JMP 0x83d48c */
}

void fn_0083fdb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c290u;  /* 0083fdb0 MOV EAX,0x95c290 */
    c->eip = 0x83fdb0u; recomp_jump(c, 0x83fdb5u); return;
}

void fn_0083fdb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fdb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fdb5 JMP 0x83d48c */
}

void fn_0083fdc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c2e0u;  /* 0083fdc0 MOV EAX,0x95c2e0 */
    c->eip = 0x83fdc0u; recomp_jump(c, 0x83fdc5u); return;
}

void fn_0083fdc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fdc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fdc5 JMP 0x83d48c */
}

void fn_0083fdd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c330u;  /* 0083fdd0 MOV EAX,0x95c330 */
    c->eip = 0x83fdd0u; recomp_jump(c, 0x83fdd5u); return;
}

void fn_0083fdd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fdd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fdd5 JMP 0x83d48c */
}

void fn_0083fde0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c380u;  /* 0083fde0 MOV EAX,0x95c380 */
    c->eip = 0x83fde0u; recomp_jump(c, 0x83fde5u); return;
}

void fn_0083fde5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fde5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fde5 JMP 0x83d48c */
}

void fn_0083fdf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c3d0u;  /* 0083fdf0 MOV EAX,0x95c3d0 */
    c->eip = 0x83fdf0u; recomp_jump(c, 0x83fdf5u); return;
}

void fn_0083fdf5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fdf5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fdf5 JMP 0x83d48c */
}

void fn_0083fe00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c420u;  /* 0083fe00 MOV EAX,0x95c420 */
    c->eip = 0x83fe00u; recomp_jump(c, 0x83fe05u); return;
}

void fn_0083fe05(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe05u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe05 JMP 0x83d48c */
}

void fn_0083fe10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c470u;  /* 0083fe10 MOV EAX,0x95c470 */
    c->eip = 0x83fe10u; recomp_jump(c, 0x83fe15u); return;
}

void fn_0083fe15(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe15u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe15 JMP 0x83d48c */
}

void fn_0083fe20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c4c0u;  /* 0083fe20 MOV EAX,0x95c4c0 */
    c->eip = 0x83fe20u; recomp_jump(c, 0x83fe25u); return;
}

void fn_0083fe25(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe25u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe25 JMP 0x83d48c */
}

void fn_0083fe30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c510u;  /* 0083fe30 MOV EAX,0x95c510 */
    c->eip = 0x83fe30u; recomp_jump(c, 0x83fe35u); return;
}

void fn_0083fe35(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe35u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe35 JMP 0x83d48c */
}

void fn_0083fe40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c560u;  /* 0083fe40 MOV EAX,0x95c560 */
    c->eip = 0x83fe40u; recomp_jump(c, 0x83fe45u); return;
}

void fn_0083fe45(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe45u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe45 JMP 0x83d48c */
}

void fn_0083fe50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c5b0u;  /* 0083fe50 MOV EAX,0x95c5b0 */
    c->eip = 0x83fe50u; recomp_jump(c, 0x83fe55u); return;
}

void fn_0083fe55(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe55u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe55 JMP 0x83d48c */
}

void fn_0083fe60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c634u;  /* 0083fe60 MOV EAX,0x95c634 */
    c->eip = 0x83fe60u; recomp_jump(c, 0x83fe65u); return;
}

void fn_0083fe65(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe65u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe65 JMP 0x83d48c */
}

void fn_0083fe70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c684u;  /* 0083fe70 MOV EAX,0x95c684 */
    c->eip = 0x83fe70u; recomp_jump(c, 0x83fe75u); return;
}

void fn_0083fe75(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe75u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe75 JMP 0x83d48c */
}

void fn_0083fe80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c708u;  /* 0083fe80 MOV EAX,0x95c708 */
    c->eip = 0x83fe80u; recomp_jump(c, 0x83fe85u); return;
}

void fn_0083fe85(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe85u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe85 JMP 0x83d48c */
}

void fn_0083fe90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c78cu;  /* 0083fe90 MOV EAX,0x95c78c */
    c->eip = 0x83fe90u; recomp_jump(c, 0x83fe95u); return;
}

void fn_0083fe95(X86 *RECOMP_CTX c) {
    c->eip = 0x83fe95u; recomp_jump(c, 0x83d48cu); return;  /* 0083fe95 JMP 0x83d48c */
}

void fn_0083fea0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c7dcu;  /* 0083fea0 MOV EAX,0x95c7dc */
    c->eip = 0x83fea0u; recomp_jump(c, 0x83fea5u); return;
}

void fn_0083fea5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fea5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fea5 JMP 0x83d48c */
}

void fn_0083feb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c82cu;  /* 0083feb0 MOV EAX,0x95c82c */
    c->eip = 0x83feb0u; recomp_jump(c, 0x83feb5u); return;
}

void fn_0083feb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83feb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083feb5 JMP 0x83d48c */
}

void fn_0083fec0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c87cu;  /* 0083fec0 MOV EAX,0x95c87c */
    c->eip = 0x83fec0u; recomp_jump(c, 0x83fec5u); return;
}

void fn_0083fec5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fec5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fec5 JMP 0x83d48c */
}

void fn_0083fed0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c8ccu;  /* 0083fed0 MOV EAX,0x95c8cc */
    c->eip = 0x83fed0u; recomp_jump(c, 0x83fed5u); return;
}

void fn_0083fed5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fed5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fed5 JMP 0x83d48c */
}

void fn_0083fee0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c91cu;  /* 0083fee0 MOV EAX,0x95c91c */
    c->eip = 0x83fee0u; recomp_jump(c, 0x83fee5u); return;
}

void fn_0083fee5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fee5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fee5 JMP 0x83d48c */
}

void fn_0083fef0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c96cu;  /* 0083fef0 MOV EAX,0x95c96c */
    c->eip = 0x83fef0u; recomp_jump(c, 0x83fef5u); return;
}

void fn_0083fef5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fef5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fef5 JMP 0x83d48c */
}

void fn_0083ff00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95c9bcu;  /* 0083ff00 MOV EAX,0x95c9bc */
    c->eip = 0x83ff00u; recomp_jump(c, 0x83ff05u); return;
}

void fn_0083ff05(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff05u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff05 JMP 0x83d48c */
}

void fn_0083ff10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ca40u;  /* 0083ff10 MOV EAX,0x95ca40 */
    c->eip = 0x83ff10u; recomp_jump(c, 0x83ff15u); return;
}

void fn_0083ff15(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff15u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff15 JMP 0x83d48c */
}

void fn_0083ff20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ca90u;  /* 0083ff20 MOV EAX,0x95ca90 */
    c->eip = 0x83ff20u; recomp_jump(c, 0x83ff25u); return;
}

void fn_0083ff25(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff25u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff25 JMP 0x83d48c */
}

void fn_0083ff30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cae0u;  /* 0083ff30 MOV EAX,0x95cae0 */
    c->eip = 0x83ff30u; recomp_jump(c, 0x83ff35u); return;
}

void fn_0083ff35(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff35u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff35 JMP 0x83d48c */
}

void fn_0083ff40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cb30u;  /* 0083ff40 MOV EAX,0x95cb30 */
    c->eip = 0x83ff40u; recomp_jump(c, 0x83ff45u); return;
}

void fn_0083ff45(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff45u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff45 JMP 0x83d48c */
}

void fn_0083ff50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cb80u;  /* 0083ff50 MOV EAX,0x95cb80 */
    c->eip = 0x83ff50u; recomp_jump(c, 0x83ff55u); return;
}

void fn_0083ff55(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff55u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff55 JMP 0x83d48c */
}

void fn_0083ff60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cc04u;  /* 0083ff60 MOV EAX,0x95cc04 */
    c->eip = 0x83ff60u; recomp_jump(c, 0x83ff65u); return;
}

void fn_0083ff65(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff65u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff65 JMP 0x83d48c */
}

void fn_0083ff70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cc54u;  /* 0083ff70 MOV EAX,0x95cc54 */
    c->eip = 0x83ff70u; recomp_jump(c, 0x83ff75u); return;
}

void fn_0083ff75(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff75u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff75 JMP 0x83d48c */
}

void fn_0083ff80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cca4u;  /* 0083ff80 MOV EAX,0x95cca4 */
    c->eip = 0x83ff80u; recomp_jump(c, 0x83ff85u); return;
}

void fn_0083ff85(X86 *RECOMP_CTX c) {
    c->eip = 0x83ff85u; recomp_jump(c, 0x83d48cu); return;  /* 0083ff85 JMP 0x83d48c */
}

void fn_0083ffa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cd44u;  /* 0083ffa0 MOV EAX,0x95cd44 */
    c->eip = 0x83ffa0u; recomp_jump(c, 0x83ffa5u); return;
}

void fn_0083ffa5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ffa5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ffa5 JMP 0x83d48c */
}

void fn_0083ffb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cd94u;  /* 0083ffb0 MOV EAX,0x95cd94 */
    c->eip = 0x83ffb0u; recomp_jump(c, 0x83ffb5u); return;
}

void fn_0083ffb5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ffb5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ffb5 JMP 0x83d48c */
}

void fn_0083ffc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cde4u;  /* 0083ffc0 MOV EAX,0x95cde4 */
    c->eip = 0x83ffc0u; recomp_jump(c, 0x83ffc5u); return;
}

void fn_0083ffc5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ffc5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ffc5 JMP 0x83d48c */
}

void fn_0083ffd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ce34u;  /* 0083ffd0 MOV EAX,0x95ce34 */
    c->eip = 0x83ffd0u; recomp_jump(c, 0x83ffd5u); return;
}

void fn_0083ffd5(X86 *RECOMP_CTX c) {
    c->eip = 0x83ffd5u; recomp_jump(c, 0x83d48cu); return;  /* 0083ffd5 JMP 0x83d48c */
}

void fn_0083fff0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cf08u;  /* 0083fff0 MOV EAX,0x95cf08 */
    c->eip = 0x83fff0u; recomp_jump(c, 0x83fff5u); return;
}

void fn_0083fff5(X86 *RECOMP_CTX c) {
    c->eip = 0x83fff5u; recomp_jump(c, 0x83d48cu); return;  /* 0083fff5 JMP 0x83d48c */
}

void fn_00840000(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cf58u;  /* 00840000 MOV EAX,0x95cf58 */
    c->eip = 0x840000u; recomp_jump(c, 0x840005u); return;
}

void fn_00840005(X86 *RECOMP_CTX c) {
    c->eip = 0x840005u; recomp_jump(c, 0x83d48cu); return;  /* 00840005 JMP 0x83d48c */
}

void fn_00840010(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cfa8u;  /* 00840010 MOV EAX,0x95cfa8 */
    c->eip = 0x840010u; recomp_jump(c, 0x840015u); return;
}

void fn_00840015(X86 *RECOMP_CTX c) {
    c->eip = 0x840015u; recomp_jump(c, 0x83d48cu); return;  /* 00840015 JMP 0x83d48c */
}

void fn_00840020(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95cff8u;  /* 00840020 MOV EAX,0x95cff8 */
    c->eip = 0x840020u; recomp_jump(c, 0x840025u); return;
}

void fn_00840025(X86 *RECOMP_CTX c) {
    c->eip = 0x840025u; recomp_jump(c, 0x83d48cu); return;  /* 00840025 JMP 0x83d48c */
}

void fn_00840030(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d048u;  /* 00840030 MOV EAX,0x95d048 */
    c->eip = 0x840030u; recomp_jump(c, 0x840035u); return;
}

void fn_00840035(X86 *RECOMP_CTX c) {
    c->eip = 0x840035u; recomp_jump(c, 0x83d48cu); return;  /* 00840035 JMP 0x83d48c */
}

void fn_00840040(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d0ccu;  /* 00840040 MOV EAX,0x95d0cc */
    c->eip = 0x840040u; recomp_jump(c, 0x840045u); return;
}

void fn_00840045(X86 *RECOMP_CTX c) {
    c->eip = 0x840045u; recomp_jump(c, 0x83d48cu); return;  /* 00840045 JMP 0x83d48c */
}

void fn_00840050(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d11cu;  /* 00840050 MOV EAX,0x95d11c */
    c->eip = 0x840050u; recomp_jump(c, 0x840055u); return;
}

void fn_00840055(X86 *RECOMP_CTX c) {
    c->eip = 0x840055u; recomp_jump(c, 0x83d48cu); return;  /* 00840055 JMP 0x83d48c */
}

void fn_00840060(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d16cu;  /* 00840060 MOV EAX,0x95d16c */
    c->eip = 0x840060u; recomp_jump(c, 0x840065u); return;
}

void fn_00840065(X86 *RECOMP_CTX c) {
    c->eip = 0x840065u; recomp_jump(c, 0x83d48cu); return;  /* 00840065 JMP 0x83d48c */
}

void fn_00840070(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d1bcu;  /* 00840070 MOV EAX,0x95d1bc */
    c->eip = 0x840070u; recomp_jump(c, 0x840075u); return;
}

void fn_00840075(X86 *RECOMP_CTX c) {
    c->eip = 0x840075u; recomp_jump(c, 0x83d48cu); return;  /* 00840075 JMP 0x83d48c */
}

void fn_008400b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d2fcu;  /* 008400b0 MOV EAX,0x95d2fc */
    c->eip = 0x8400b0u; recomp_jump(c, 0x8400b5u); return;
}

void fn_008400b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8400b5u; recomp_jump(c, 0x83d48cu); return;  /* 008400b5 JMP 0x83d48c */
}

void fn_008400c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d34cu;  /* 008400c0 MOV EAX,0x95d34c */
    c->eip = 0x8400c0u; recomp_jump(c, 0x8400c5u); return;
}

void fn_008400c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8400c5u; recomp_jump(c, 0x83d48cu); return;  /* 008400c5 JMP 0x83d48c */
}

void fn_008400d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d39cu;  /* 008400d0 MOV EAX,0x95d39c */
    c->eip = 0x8400d0u; recomp_jump(c, 0x8400d5u); return;
}

void fn_008400d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8400d5u; recomp_jump(c, 0x83d48cu); return;  /* 008400d5 JMP 0x83d48c */
}

void fn_008400e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d3ecu;  /* 008400e0 MOV EAX,0x95d3ec */
    c->eip = 0x8400e0u; recomp_jump(c, 0x8400e5u); return;
}

void fn_008400e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8400e5u; recomp_jump(c, 0x83d48cu); return;  /* 008400e5 JMP 0x83d48c */
}

void fn_00840100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d48cu;  /* 00840100 MOV EAX,0x95d48c */
    c->eip = 0x840100u; recomp_jump(c, 0x840105u); return;
}

void fn_00840105(X86 *RECOMP_CTX c) {
    c->eip = 0x840105u; recomp_jump(c, 0x83d48cu); return;  /* 00840105 JMP 0x83d48c */
}

void fn_00840110(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d4dcu;  /* 00840110 MOV EAX,0x95d4dc */
    c->eip = 0x840110u; recomp_jump(c, 0x840115u); return;
}

void fn_00840115(X86 *RECOMP_CTX c) {
    c->eip = 0x840115u; recomp_jump(c, 0x83d48cu); return;  /* 00840115 JMP 0x83d48c */
}

void fn_00840120(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d52cu;  /* 00840120 MOV EAX,0x95d52c */
    c->eip = 0x840120u; recomp_jump(c, 0x840125u); return;
}

void fn_00840125(X86 *RECOMP_CTX c) {
    c->eip = 0x840125u; recomp_jump(c, 0x83d48cu); return;  /* 00840125 JMP 0x83d48c */
}

void fn_00840130(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d57cu;  /* 00840130 MOV EAX,0x95d57c */
    c->eip = 0x840130u; recomp_jump(c, 0x840135u); return;
}

void fn_00840135(X86 *RECOMP_CTX c) {
    c->eip = 0x840135u; recomp_jump(c, 0x83d48cu); return;  /* 00840135 JMP 0x83d48c */
}

void fn_00840140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d5ccu;  /* 00840140 MOV EAX,0x95d5cc */
    c->eip = 0x840140u; recomp_jump(c, 0x840145u); return;
}

void fn_00840145(X86 *RECOMP_CTX c) {
    c->eip = 0x840145u; recomp_jump(c, 0x83d48cu); return;  /* 00840145 JMP 0x83d48c */
}

void fn_00840150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d650u;  /* 00840150 MOV EAX,0x95d650 */
    c->eip = 0x840150u; recomp_jump(c, 0x840155u); return;
}

void fn_00840155(X86 *RECOMP_CTX c) {
    c->eip = 0x840155u; recomp_jump(c, 0x83d48cu); return;  /* 00840155 JMP 0x83d48c */
}

void fn_00840160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d6a0u;  /* 00840160 MOV EAX,0x95d6a0 */
    c->eip = 0x840160u; recomp_jump(c, 0x840165u); return;
}

void fn_00840165(X86 *RECOMP_CTX c) {
    c->eip = 0x840165u; recomp_jump(c, 0x83d48cu); return;  /* 00840165 JMP 0x83d48c */
}

void fn_00840170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d724u;  /* 00840170 MOV EAX,0x95d724 */
    c->eip = 0x840170u; recomp_jump(c, 0x840175u); return;
}

void fn_00840175(X86 *RECOMP_CTX c) {
    c->eip = 0x840175u; recomp_jump(c, 0x83d48cu); return;  /* 00840175 JMP 0x83d48c */
}

void fn_00840180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d774u;  /* 00840180 MOV EAX,0x95d774 */
    c->eip = 0x840180u; recomp_jump(c, 0x840185u); return;
}

void fn_00840185(X86 *RECOMP_CTX c) {
    c->eip = 0x840185u; recomp_jump(c, 0x83d48cu); return;  /* 00840185 JMP 0x83d48c */
}

void fn_00840190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d7c4u;  /* 00840190 MOV EAX,0x95d7c4 */
    c->eip = 0x840190u; recomp_jump(c, 0x840195u); return;
}

void fn_00840195(X86 *RECOMP_CTX c) {
    c->eip = 0x840195u; recomp_jump(c, 0x83d48cu); return;  /* 00840195 JMP 0x83d48c */
}

void fn_008401a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d814u;  /* 008401a0 MOV EAX,0x95d814 */
    c->eip = 0x8401a0u; recomp_jump(c, 0x8401a5u); return;
}

void fn_008401a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8401a5u; recomp_jump(c, 0x83d48cu); return;  /* 008401a5 JMP 0x83d48c */
}

void fn_008401b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d864u;  /* 008401b0 MOV EAX,0x95d864 */
    c->eip = 0x8401b0u; recomp_jump(c, 0x8401b5u); return;
}

void fn_008401b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8401b5u; recomp_jump(c, 0x83d48cu); return;  /* 008401b5 JMP 0x83d48c */
}

void fn_008401c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d8b4u;  /* 008401c0 MOV EAX,0x95d8b4 */
    c->eip = 0x8401c0u; recomp_jump(c, 0x8401c5u); return;
}

void fn_008401c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8401c5u; recomp_jump(c, 0x83d48cu); return;  /* 008401c5 JMP 0x83d48c */
}

void fn_008401d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d904u;  /* 008401d0 MOV EAX,0x95d904 */
    c->eip = 0x8401d0u; recomp_jump(c, 0x8401d5u); return;
}

void fn_008401d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8401d5u; recomp_jump(c, 0x83d48cu); return;  /* 008401d5 JMP 0x83d48c */
}

void fn_008401e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d954u;  /* 008401e0 MOV EAX,0x95d954 */
    c->eip = 0x8401e0u; recomp_jump(c, 0x8401e5u); return;
}

void fn_008401e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8401e5u; recomp_jump(c, 0x83d48cu); return;  /* 008401e5 JMP 0x83d48c */
}

void fn_008401f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d9a4u;  /* 008401f0 MOV EAX,0x95d9a4 */
    c->eip = 0x8401f0u; recomp_jump(c, 0x8401f5u); return;
}

void fn_008401f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8401f5u; recomp_jump(c, 0x83d48cu); return;  /* 008401f5 JMP 0x83d48c */
}

void fn_00840200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95d9f4u;  /* 00840200 MOV EAX,0x95d9f4 */
    c->eip = 0x840200u; recomp_jump(c, 0x840205u); return;
}

void fn_00840205(X86 *RECOMP_CTX c) {
    c->eip = 0x840205u; recomp_jump(c, 0x83d48cu); return;  /* 00840205 JMP 0x83d48c */
}

void fn_00840210(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95da44u;  /* 00840210 MOV EAX,0x95da44 */
    c->eip = 0x840210u; recomp_jump(c, 0x840215u); return;
}

void fn_00840215(X86 *RECOMP_CTX c) {
    c->eip = 0x840215u; recomp_jump(c, 0x83d48cu); return;  /* 00840215 JMP 0x83d48c */
}

void fn_00840220(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95dac8u;  /* 00840220 MOV EAX,0x95dac8 */
    c->eip = 0x840220u; recomp_jump(c, 0x840225u); return;
}

void fn_00840225(X86 *RECOMP_CTX c) {
    c->eip = 0x840225u; recomp_jump(c, 0x83d48cu); return;  /* 00840225 JMP 0x83d48c */
}

void fn_00840230(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95db18u;  /* 00840230 MOV EAX,0x95db18 */
    c->eip = 0x840230u; recomp_jump(c, 0x840235u); return;
}

void fn_00840235(X86 *RECOMP_CTX c) {
    c->eip = 0x840235u; recomp_jump(c, 0x83d48cu); return;  /* 00840235 JMP 0x83d48c */
}

void fn_00840240(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95db68u;  /* 00840240 MOV EAX,0x95db68 */
    c->eip = 0x840240u; recomp_jump(c, 0x840245u); return;
}

void fn_00840245(X86 *RECOMP_CTX c) {
    c->eip = 0x840245u; recomp_jump(c, 0x83d48cu); return;  /* 00840245 JMP 0x83d48c */
}

void fn_00840260(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95dc3cu;  /* 00840260 MOV EAX,0x95dc3c */
    c->eip = 0x840260u; recomp_jump(c, 0x840265u); return;
}

void fn_00840265(X86 *RECOMP_CTX c) {
    c->eip = 0x840265u; recomp_jump(c, 0x83d48cu); return;  /* 00840265 JMP 0x83d48c */
}

void fn_00840270(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95dc8cu;  /* 00840270 MOV EAX,0x95dc8c */
    c->eip = 0x840270u; recomp_jump(c, 0x840275u); return;
}

void fn_00840275(X86 *RECOMP_CTX c) {
    c->eip = 0x840275u; recomp_jump(c, 0x83d48cu); return;  /* 00840275 JMP 0x83d48c */
}

void fn_00840280(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95dcdcu;  /* 00840280 MOV EAX,0x95dcdc */
    c->eip = 0x840280u; recomp_jump(c, 0x840285u); return;
}

void fn_00840285(X86 *RECOMP_CTX c) {
    c->eip = 0x840285u; recomp_jump(c, 0x83d48cu); return;  /* 00840285 JMP 0x83d48c */
}

void fn_00840290(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95dd60u;  /* 00840290 MOV EAX,0x95dd60 */
    c->eip = 0x840290u; recomp_jump(c, 0x840295u); return;
}

void fn_00840295(X86 *RECOMP_CTX c) {
    c->eip = 0x840295u; recomp_jump(c, 0x83d48cu); return;  /* 00840295 JMP 0x83d48c */
}

void fn_008402a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95dde4u;  /* 008402a0 MOV EAX,0x95dde4 */
    c->eip = 0x8402a0u; recomp_jump(c, 0x8402a5u); return;
}

void fn_008402a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8402a5u; recomp_jump(c, 0x83d48cu); return;  /* 008402a5 JMP 0x83d48c */
}

void fn_008402b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95de34u;  /* 008402b0 MOV EAX,0x95de34 */
    c->eip = 0x8402b0u; recomp_jump(c, 0x8402b5u); return;
}

void fn_008402b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8402b5u; recomp_jump(c, 0x83d48cu); return;  /* 008402b5 JMP 0x83d48c */
}

void fn_008402d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ded4u;  /* 008402d0 MOV EAX,0x95ded4 */
    c->eip = 0x8402d0u; recomp_jump(c, 0x8402d5u); return;
}

void fn_008402d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8402d5u; recomp_jump(c, 0x83d48cu); return;  /* 008402d5 JMP 0x83d48c */
}

void fn_008402e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95df24u;  /* 008402e0 MOV EAX,0x95df24 */
    c->eip = 0x8402e0u; recomp_jump(c, 0x8402e5u); return;
}

void fn_008402e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8402e5u; recomp_jump(c, 0x83d48cu); return;  /* 008402e5 JMP 0x83d48c */
}

void fn_008402f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95df74u;  /* 008402f0 MOV EAX,0x95df74 */
    c->eip = 0x8402f0u; recomp_jump(c, 0x8402f5u); return;
}

void fn_008402f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8402f5u; recomp_jump(c, 0x83d48cu); return;  /* 008402f5 JMP 0x83d48c */
}

void fn_00840300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95dff8u;  /* 00840300 MOV EAX,0x95dff8 */
    c->eip = 0x840300u; recomp_jump(c, 0x840305u); return;
}

void fn_00840305(X86 *RECOMP_CTX c) {
    c->eip = 0x840305u; recomp_jump(c, 0x83d48cu); return;  /* 00840305 JMP 0x83d48c */
}

void fn_00840310(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e048u;  /* 00840310 MOV EAX,0x95e048 */
    c->eip = 0x840310u; recomp_jump(c, 0x840315u); return;
}

void fn_00840315(X86 *RECOMP_CTX c) {
    c->eip = 0x840315u; recomp_jump(c, 0x83d48cu); return;  /* 00840315 JMP 0x83d48c */
}

void fn_00840320(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e098u;  /* 00840320 MOV EAX,0x95e098 */
    c->eip = 0x840320u; recomp_jump(c, 0x840325u); return;
}

void fn_00840325(X86 *RECOMP_CTX c) {
    c->eip = 0x840325u; recomp_jump(c, 0x83d48cu); return;  /* 00840325 JMP 0x83d48c */
}

void fn_00840330(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e11cu;  /* 00840330 MOV EAX,0x95e11c */
    c->eip = 0x840330u; recomp_jump(c, 0x840335u); return;
}

void fn_00840335(X86 *RECOMP_CTX c) {
    c->eip = 0x840335u; recomp_jump(c, 0x83d48cu); return;  /* 00840335 JMP 0x83d48c */
}

void fn_00840340(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e16cu;  /* 00840340 MOV EAX,0x95e16c */
    c->eip = 0x840340u; recomp_jump(c, 0x840345u); return;
}

void fn_00840345(X86 *RECOMP_CTX c) {
    c->eip = 0x840345u; recomp_jump(c, 0x83d48cu); return;  /* 00840345 JMP 0x83d48c */
}

void fn_00840360(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e20cu;  /* 00840360 MOV EAX,0x95e20c */
    c->eip = 0x840360u; recomp_jump(c, 0x840365u); return;
}

void fn_00840365(X86 *RECOMP_CTX c) {
    c->eip = 0x840365u; recomp_jump(c, 0x83d48cu); return;  /* 00840365 JMP 0x83d48c */
}

void fn_00840370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e25cu;  /* 00840370 MOV EAX,0x95e25c */
    c->eip = 0x840370u; recomp_jump(c, 0x840375u); return;
}

void fn_00840375(X86 *RECOMP_CTX c) {
    c->eip = 0x840375u; recomp_jump(c, 0x83d48cu); return;  /* 00840375 JMP 0x83d48c */
}

void fn_00840380(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e2acu;  /* 00840380 MOV EAX,0x95e2ac */
    c->eip = 0x840380u; recomp_jump(c, 0x840385u); return;
}

void fn_00840385(X86 *RECOMP_CTX c) {
    c->eip = 0x840385u; recomp_jump(c, 0x83d48cu); return;  /* 00840385 JMP 0x83d48c */
}

void fn_00840390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e2fcu;  /* 00840390 MOV EAX,0x95e2fc */
    c->eip = 0x840390u; recomp_jump(c, 0x840395u); return;
}

void fn_00840395(X86 *RECOMP_CTX c) {
    c->eip = 0x840395u; recomp_jump(c, 0x83d48cu); return;  /* 00840395 JMP 0x83d48c */
}

void fn_008403a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e34cu;  /* 008403a0 MOV EAX,0x95e34c */
    c->eip = 0x8403a0u; recomp_jump(c, 0x8403a5u); return;
}

void fn_008403a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8403a5u; recomp_jump(c, 0x83d48cu); return;  /* 008403a5 JMP 0x83d48c */
}

void fn_008403b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e39cu;  /* 008403b0 MOV EAX,0x95e39c */
    c->eip = 0x8403b0u; recomp_jump(c, 0x8403b5u); return;
}

void fn_008403b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8403b5u; recomp_jump(c, 0x83d48cu); return;  /* 008403b5 JMP 0x83d48c */
}

void fn_008403c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e3ecu;  /* 008403c0 MOV EAX,0x95e3ec */
    c->eip = 0x8403c0u; recomp_jump(c, 0x8403c5u); return;
}

void fn_008403c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8403c5u; recomp_jump(c, 0x83d48cu); return;  /* 008403c5 JMP 0x83d48c */
}

void fn_008403d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e470u;  /* 008403d0 MOV EAX,0x95e470 */
    c->eip = 0x8403d0u; recomp_jump(c, 0x8403d5u); return;
}

void fn_008403d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8403d5u; recomp_jump(c, 0x83d48cu); return;  /* 008403d5 JMP 0x83d48c */
}

void fn_008403e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e4c0u;  /* 008403e0 MOV EAX,0x95e4c0 */
    c->eip = 0x8403e0u; recomp_jump(c, 0x8403e5u); return;
}

void fn_008403e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8403e5u; recomp_jump(c, 0x83d48cu); return;  /* 008403e5 JMP 0x83d48c */
}

void fn_008403f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e510u;  /* 008403f0 MOV EAX,0x95e510 */
    c->eip = 0x8403f0u; recomp_jump(c, 0x8403f5u); return;
}

void fn_008403f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8403f5u; recomp_jump(c, 0x83d48cu); return;  /* 008403f5 JMP 0x83d48c */
}

void fn_00840400(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e594u;  /* 00840400 MOV EAX,0x95e594 */
    c->eip = 0x840400u; recomp_jump(c, 0x840405u); return;
}

void fn_00840405(X86 *RECOMP_CTX c) {
    c->eip = 0x840405u; recomp_jump(c, 0x83d48cu); return;  /* 00840405 JMP 0x83d48c */
}

void fn_00840410(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e618u;  /* 00840410 MOV EAX,0x95e618 */
    c->eip = 0x840410u; recomp_jump(c, 0x840415u); return;
}

void fn_00840415(X86 *RECOMP_CTX c) {
    c->eip = 0x840415u; recomp_jump(c, 0x83d48cu); return;  /* 00840415 JMP 0x83d48c */
}

void fn_00840420(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e69cu;  /* 00840420 MOV EAX,0x95e69c */
    c->eip = 0x840420u; recomp_jump(c, 0x840425u); return;
}

void fn_00840425(X86 *RECOMP_CTX c) {
    c->eip = 0x840425u; recomp_jump(c, 0x83d48cu); return;  /* 00840425 JMP 0x83d48c */
}

void fn_00840430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e6ecu;  /* 00840430 MOV EAX,0x95e6ec */
    c->eip = 0x840430u; recomp_jump(c, 0x840435u); return;
}

void fn_00840435(X86 *RECOMP_CTX c) {
    c->eip = 0x840435u; recomp_jump(c, 0x83d48cu); return;  /* 00840435 JMP 0x83d48c */
}

void fn_00840440(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e73cu;  /* 00840440 MOV EAX,0x95e73c */
    c->eip = 0x840440u; recomp_jump(c, 0x840445u); return;
}

void fn_00840445(X86 *RECOMP_CTX c) {
    c->eip = 0x840445u; recomp_jump(c, 0x83d48cu); return;  /* 00840445 JMP 0x83d48c */
}

void fn_00840450(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e78cu;  /* 00840450 MOV EAX,0x95e78c */
    c->eip = 0x840450u; recomp_jump(c, 0x840455u); return;
}

void fn_00840455(X86 *RECOMP_CTX c) {
    c->eip = 0x840455u; recomp_jump(c, 0x83d48cu); return;  /* 00840455 JMP 0x83d48c */
}

void fn_00840460(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e7dcu;  /* 00840460 MOV EAX,0x95e7dc */
    c->eip = 0x840460u; recomp_jump(c, 0x840465u); return;
}

void fn_00840465(X86 *RECOMP_CTX c) {
    c->eip = 0x840465u; recomp_jump(c, 0x83d48cu); return;  /* 00840465 JMP 0x83d48c */
}

void fn_00840470(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e860u;  /* 00840470 MOV EAX,0x95e860 */
    c->eip = 0x840470u; recomp_jump(c, 0x840475u); return;
}

void fn_00840475(X86 *RECOMP_CTX c) {
    c->eip = 0x840475u; recomp_jump(c, 0x83d48cu); return;  /* 00840475 JMP 0x83d48c */
}

void fn_00840480(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e8b0u;  /* 00840480 MOV EAX,0x95e8b0 */
    c->eip = 0x840480u; recomp_jump(c, 0x840485u); return;
}

void fn_00840485(X86 *RECOMP_CTX c) {
    c->eip = 0x840485u; recomp_jump(c, 0x83d48cu); return;  /* 00840485 JMP 0x83d48c */
}

void fn_00840490(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e900u;  /* 00840490 MOV EAX,0x95e900 */
    c->eip = 0x840490u; recomp_jump(c, 0x840495u); return;
}

void fn_00840495(X86 *RECOMP_CTX c) {
    c->eip = 0x840495u; recomp_jump(c, 0x83d48cu); return;  /* 00840495 JMP 0x83d48c */
}

void fn_008404a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e950u;  /* 008404a0 MOV EAX,0x95e950 */
    c->eip = 0x8404a0u; recomp_jump(c, 0x8404a5u); return;
}

void fn_008404a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8404a5u; recomp_jump(c, 0x83d48cu); return;  /* 008404a5 JMP 0x83d48c */
}

void fn_008404b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e9a0u;  /* 008404b0 MOV EAX,0x95e9a0 */
    c->eip = 0x8404b0u; recomp_jump(c, 0x8404b5u); return;
}

void fn_008404b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8404b5u; recomp_jump(c, 0x83d48cu); return;  /* 008404b5 JMP 0x83d48c */
}

void fn_008404c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95e9f0u;  /* 008404c0 MOV EAX,0x95e9f0 */
    c->eip = 0x8404c0u; recomp_jump(c, 0x8404c5u); return;
}

void fn_008404c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8404c5u; recomp_jump(c, 0x83d48cu); return;  /* 008404c5 JMP 0x83d48c */
}

void fn_008404d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ea40u;  /* 008404d0 MOV EAX,0x95ea40 */
    c->eip = 0x8404d0u; recomp_jump(c, 0x8404d5u); return;
}

void fn_008404d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8404d5u; recomp_jump(c, 0x83d48cu); return;  /* 008404d5 JMP 0x83d48c */
}

void fn_008404e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95eac4u;  /* 008404e0 MOV EAX,0x95eac4 */
    c->eip = 0x8404e0u; recomp_jump(c, 0x8404e5u); return;
}

void fn_008404e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8404e5u; recomp_jump(c, 0x83d48cu); return;  /* 008404e5 JMP 0x83d48c */
}

void fn_008404f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95eb48u;  /* 008404f0 MOV EAX,0x95eb48 */
    c->eip = 0x8404f0u; recomp_jump(c, 0x8404f5u); return;
}

void fn_008404f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8404f5u; recomp_jump(c, 0x83d48cu); return;  /* 008404f5 JMP 0x83d48c */
}

void fn_00840500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95eb98u;  /* 00840500 MOV EAX,0x95eb98 */
    c->eip = 0x840500u; recomp_jump(c, 0x840505u); return;
}

void fn_00840505(X86 *RECOMP_CTX c) {
    c->eip = 0x840505u; recomp_jump(c, 0x83d48cu); return;  /* 00840505 JMP 0x83d48c */
}

void fn_00840510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ebe8u;  /* 00840510 MOV EAX,0x95ebe8 */
    c->eip = 0x840510u; recomp_jump(c, 0x840515u); return;
}

void fn_00840515(X86 *RECOMP_CTX c) {
    c->eip = 0x840515u; recomp_jump(c, 0x83d48cu); return;  /* 00840515 JMP 0x83d48c */
}

void fn_00840520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ec38u;  /* 00840520 MOV EAX,0x95ec38 */
    c->eip = 0x840520u; recomp_jump(c, 0x840525u); return;
}

void fn_00840525(X86 *RECOMP_CTX c) {
    c->eip = 0x840525u; recomp_jump(c, 0x83d48cu); return;  /* 00840525 JMP 0x83d48c */
}

void fn_00840530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ec88u;  /* 00840530 MOV EAX,0x95ec88 */
    c->eip = 0x840530u; recomp_jump(c, 0x840535u); return;
}

void fn_00840535(X86 *RECOMP_CTX c) {
    c->eip = 0x840535u; recomp_jump(c, 0x83d48cu); return;  /* 00840535 JMP 0x83d48c */
}

void fn_00840540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ecd8u;  /* 00840540 MOV EAX,0x95ecd8 */
    c->eip = 0x840540u; recomp_jump(c, 0x840545u); return;
}

void fn_00840545(X86 *RECOMP_CTX c) {
    c->eip = 0x840545u; recomp_jump(c, 0x83d48cu); return;  /* 00840545 JMP 0x83d48c */
}

void fn_00840550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ed28u;  /* 00840550 MOV EAX,0x95ed28 */
    c->eip = 0x840550u; recomp_jump(c, 0x840555u); return;
}

void fn_00840555(X86 *RECOMP_CTX c) {
    c->eip = 0x840555u; recomp_jump(c, 0x83d48cu); return;  /* 00840555 JMP 0x83d48c */
}

void fn_00840560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95edacu;  /* 00840560 MOV EAX,0x95edac */
    c->eip = 0x840560u; recomp_jump(c, 0x840565u); return;
}

void fn_00840565(X86 *RECOMP_CTX c) {
    c->eip = 0x840565u; recomp_jump(c, 0x83d48cu); return;  /* 00840565 JMP 0x83d48c */
}

void fn_00840570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ee30u;  /* 00840570 MOV EAX,0x95ee30 */
    c->eip = 0x840570u; recomp_jump(c, 0x840575u); return;
}

void fn_00840575(X86 *RECOMP_CTX c) {
    c->eip = 0x840575u; recomp_jump(c, 0x83d48cu); return;  /* 00840575 JMP 0x83d48c */
}

void fn_00840580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ee80u;  /* 00840580 MOV EAX,0x95ee80 */
    c->eip = 0x840580u; recomp_jump(c, 0x840585u); return;
}

void fn_00840585(X86 *RECOMP_CTX c) {
    c->eip = 0x840585u; recomp_jump(c, 0x83d48cu); return;  /* 00840585 JMP 0x83d48c */
}

void fn_00840590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95eed0u;  /* 00840590 MOV EAX,0x95eed0 */
    c->eip = 0x840590u; recomp_jump(c, 0x840595u); return;
}

void fn_00840595(X86 *RECOMP_CTX c) {
    c->eip = 0x840595u; recomp_jump(c, 0x83d48cu); return;  /* 00840595 JMP 0x83d48c */
}

void fn_0084059a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ef20u;  /* 0084059a MOV EAX,0x95ef20 */
    c->eip = 0x84059au; recomp_jump(c, 0x84059fu); return;
}

void fn_0084059f(X86 *RECOMP_CTX c) {
    c->eip = 0x84059fu; recomp_jump(c, 0x83d48cu); return;  /* 0084059f JMP 0x83d48c */
}

void fn_008405c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95efc0u;  /* 008405c0 MOV EAX,0x95efc0 */
    c->eip = 0x8405c0u; recomp_jump(c, 0x8405c5u); return;
}

void fn_008405c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8405c5u; recomp_jump(c, 0x83d48cu); return;  /* 008405c5 JMP 0x83d48c */
}

void fn_008405d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f010u;  /* 008405d0 MOV EAX,0x95f010 */
    c->eip = 0x8405d0u; recomp_jump(c, 0x8405d5u); return;
}

void fn_008405d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8405d5u; recomp_jump(c, 0x83d48cu); return;  /* 008405d5 JMP 0x83d48c */
}

void fn_008405e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f060u;  /* 008405e0 MOV EAX,0x95f060 */
    c->eip = 0x8405e0u; recomp_jump(c, 0x8405e5u); return;
}

void fn_008405e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8405e5u; recomp_jump(c, 0x83d48cu); return;  /* 008405e5 JMP 0x83d48c */
}

void fn_00840600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f100u;  /* 00840600 MOV EAX,0x95f100 */
    c->eip = 0x840600u; recomp_jump(c, 0x840605u); return;
}

void fn_00840605(X86 *RECOMP_CTX c) {
    c->eip = 0x840605u; recomp_jump(c, 0x83d48cu); return;  /* 00840605 JMP 0x83d48c */
}

void fn_00840620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f1a0u;  /* 00840620 MOV EAX,0x95f1a0 */
    c->eip = 0x840620u; recomp_jump(c, 0x840625u); return;
}

void fn_00840625(X86 *RECOMP_CTX c) {
    c->eip = 0x840625u; recomp_jump(c, 0x83d48cu); return;  /* 00840625 JMP 0x83d48c */
}

void fn_00840640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f240u;  /* 00840640 MOV EAX,0x95f240 */
    c->eip = 0x840640u; recomp_jump(c, 0x840645u); return;
}

void fn_00840645(X86 *RECOMP_CTX c) {
    c->eip = 0x840645u; recomp_jump(c, 0x83d48cu); return;  /* 00840645 JMP 0x83d48c */
}

void fn_00840650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f290u;  /* 00840650 MOV EAX,0x95f290 */
    c->eip = 0x840650u; recomp_jump(c, 0x840655u); return;
}

void fn_00840655(X86 *RECOMP_CTX c) {
    c->eip = 0x840655u; recomp_jump(c, 0x83d48cu); return;  /* 00840655 JMP 0x83d48c */
}

void fn_00840660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f2e0u;  /* 00840660 MOV EAX,0x95f2e0 */
    c->eip = 0x840660u; recomp_jump(c, 0x840665u); return;
}

void fn_00840665(X86 *RECOMP_CTX c) {
    c->eip = 0x840665u; recomp_jump(c, 0x83d48cu); return;  /* 00840665 JMP 0x83d48c */
}

void fn_00840670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f330u;  /* 00840670 MOV EAX,0x95f330 */
    c->eip = 0x840670u; recomp_jump(c, 0x840675u); return;
}

void fn_00840675(X86 *RECOMP_CTX c) {
    c->eip = 0x840675u; recomp_jump(c, 0x83d48cu); return;  /* 00840675 JMP 0x83d48c */
}

void fn_00840690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f404u;  /* 00840690 MOV EAX,0x95f404 */
    c->eip = 0x840690u; recomp_jump(c, 0x840695u); return;
}

void fn_00840695(X86 *RECOMP_CTX c) {
    c->eip = 0x840695u; recomp_jump(c, 0x83d48cu); return;  /* 00840695 JMP 0x83d48c */
}

void fn_008406a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f454u;  /* 008406a0 MOV EAX,0x95f454 */
    c->eip = 0x8406a0u; recomp_jump(c, 0x8406a5u); return;
}

void fn_008406a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8406a5u; recomp_jump(c, 0x83d48cu); return;  /* 008406a5 JMP 0x83d48c */
}

void fn_008406c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f528u;  /* 008406c0 MOV EAX,0x95f528 */
    c->eip = 0x8406c0u; recomp_jump(c, 0x8406c5u); return;
}

void fn_008406c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8406c5u; recomp_jump(c, 0x83d48cu); return;  /* 008406c5 JMP 0x83d48c */
}

void fn_008406e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f5c8u;  /* 008406e0 MOV EAX,0x95f5c8 */
    c->eip = 0x8406e0u; recomp_jump(c, 0x8406e5u); return;
}

void fn_008406e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8406e5u; recomp_jump(c, 0x83d48cu); return;  /* 008406e5 JMP 0x83d48c */
}

void fn_008406f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f618u;  /* 008406f0 MOV EAX,0x95f618 */
    c->eip = 0x8406f0u; recomp_jump(c, 0x8406f5u); return;
}

void fn_008406f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8406f5u; recomp_jump(c, 0x83d48cu); return;  /* 008406f5 JMP 0x83d48c */
}

void fn_00840710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f6b8u;  /* 00840710 MOV EAX,0x95f6b8 */
    c->eip = 0x840710u; recomp_jump(c, 0x840715u); return;
}

void fn_00840715(X86 *RECOMP_CTX c) {
    c->eip = 0x840715u; recomp_jump(c, 0x83d48cu); return;  /* 00840715 JMP 0x83d48c */
}

void fn_00840720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f708u;  /* 00840720 MOV EAX,0x95f708 */
    c->eip = 0x840720u; recomp_jump(c, 0x840725u); return;
}

void fn_00840725(X86 *RECOMP_CTX c) {
    c->eip = 0x840725u; recomp_jump(c, 0x83d48cu); return;  /* 00840725 JMP 0x83d48c */
}

void fn_00840730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f758u;  /* 00840730 MOV EAX,0x95f758 */
    c->eip = 0x840730u; recomp_jump(c, 0x840735u); return;
}

void fn_00840735(X86 *RECOMP_CTX c) {
    c->eip = 0x840735u; recomp_jump(c, 0x83d48cu); return;  /* 00840735 JMP 0x83d48c */
}

void fn_00840740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f7a8u;  /* 00840740 MOV EAX,0x95f7a8 */
    c->eip = 0x840740u; recomp_jump(c, 0x840745u); return;
}

void fn_00840745(X86 *RECOMP_CTX c) {
    c->eip = 0x840745u; recomp_jump(c, 0x83d48cu); return;  /* 00840745 JMP 0x83d48c */
}

void fn_00840750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f82cu;  /* 00840750 MOV EAX,0x95f82c */
    c->eip = 0x840750u; recomp_jump(c, 0x840755u); return;
}

void fn_00840755(X86 *RECOMP_CTX c) {
    c->eip = 0x840755u; recomp_jump(c, 0x83d48cu); return;  /* 00840755 JMP 0x83d48c */
}

void fn_00840760(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f87cu;  /* 00840760 MOV EAX,0x95f87c */
    c->eip = 0x840760u; recomp_jump(c, 0x840765u); return;
}

void fn_00840765(X86 *RECOMP_CTX c) {
    c->eip = 0x840765u; recomp_jump(c, 0x83d48cu); return;  /* 00840765 JMP 0x83d48c */
}

void fn_00840770(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f8ccu;  /* 00840770 MOV EAX,0x95f8cc */
    c->eip = 0x840770u; recomp_jump(c, 0x840775u); return;
}

void fn_00840775(X86 *RECOMP_CTX c) {
    c->eip = 0x840775u; recomp_jump(c, 0x83d48cu); return;  /* 00840775 JMP 0x83d48c */
}

void fn_00840780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f91cu;  /* 00840780 MOV EAX,0x95f91c */
    c->eip = 0x840780u; recomp_jump(c, 0x840785u); return;
}

void fn_00840785(X86 *RECOMP_CTX c) {
    c->eip = 0x840785u; recomp_jump(c, 0x83d48cu); return;  /* 00840785 JMP 0x83d48c */
}

void fn_008407a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95f9bcu;  /* 008407a0 MOV EAX,0x95f9bc */
    c->eip = 0x8407a0u; recomp_jump(c, 0x8407a5u); return;
}

void fn_008407a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8407a5u; recomp_jump(c, 0x83d48cu); return;  /* 008407a5 JMP 0x83d48c */
}

void fn_008407b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fa0cu;  /* 008407b0 MOV EAX,0x95fa0c */
    c->eip = 0x8407b0u; recomp_jump(c, 0x8407b5u); return;
}

void fn_008407b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8407b5u; recomp_jump(c, 0x83d48cu); return;  /* 008407b5 JMP 0x83d48c */
}

void fn_008407c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fa90u;  /* 008407c0 MOV EAX,0x95fa90 */
    c->eip = 0x8407c0u; recomp_jump(c, 0x8407c5u); return;
}

void fn_008407c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8407c5u; recomp_jump(c, 0x83d48cu); return;  /* 008407c5 JMP 0x83d48c */
}

void fn_008407d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fae0u;  /* 008407d0 MOV EAX,0x95fae0 */
    c->eip = 0x8407d0u; recomp_jump(c, 0x8407d5u); return;
}

void fn_008407d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8407d5u; recomp_jump(c, 0x83d48cu); return;  /* 008407d5 JMP 0x83d48c */
}

void fn_008407f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fb80u;  /* 008407f0 MOV EAX,0x95fb80 */
    c->eip = 0x8407f0u; recomp_jump(c, 0x8407f5u); return;
}

void fn_008407f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8407f5u; recomp_jump(c, 0x83d48cu); return;  /* 008407f5 JMP 0x83d48c */
}

void fn_00840800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fbd0u;  /* 00840800 MOV EAX,0x95fbd0 */
    c->eip = 0x840800u; recomp_jump(c, 0x840805u); return;
}

void fn_00840805(X86 *RECOMP_CTX c) {
    c->eip = 0x840805u; recomp_jump(c, 0x83d48cu); return;  /* 00840805 JMP 0x83d48c */
}

void fn_00840810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fc54u;  /* 00840810 MOV EAX,0x95fc54 */
    c->eip = 0x840810u; recomp_jump(c, 0x840815u); return;
}

void fn_00840815(X86 *RECOMP_CTX c) {
    c->eip = 0x840815u; recomp_jump(c, 0x83d48cu); return;  /* 00840815 JMP 0x83d48c */
}

void fn_00840820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fca4u;  /* 00840820 MOV EAX,0x95fca4 */
    c->eip = 0x840820u; recomp_jump(c, 0x840825u); return;
}

void fn_00840825(X86 *RECOMP_CTX c) {
    c->eip = 0x840825u; recomp_jump(c, 0x83d48cu); return;  /* 00840825 JMP 0x83d48c */
}

void fn_00840830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fcf4u;  /* 00840830 MOV EAX,0x95fcf4 */
    c->eip = 0x840830u; recomp_jump(c, 0x840835u); return;
}

void fn_00840835(X86 *RECOMP_CTX c) {
    c->eip = 0x840835u; recomp_jump(c, 0x83d48cu); return;  /* 00840835 JMP 0x83d48c */
}

void fn_00840840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fd44u;  /* 00840840 MOV EAX,0x95fd44 */
    c->eip = 0x840840u; recomp_jump(c, 0x840845u); return;
}

void fn_00840845(X86 *RECOMP_CTX c) {
    c->eip = 0x840845u; recomp_jump(c, 0x83d48cu); return;  /* 00840845 JMP 0x83d48c */
}

void fn_00840850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fd94u;  /* 00840850 MOV EAX,0x95fd94 */
    c->eip = 0x840850u; recomp_jump(c, 0x840855u); return;
}

void fn_00840855(X86 *RECOMP_CTX c) {
    c->eip = 0x840855u; recomp_jump(c, 0x83d48cu); return;  /* 00840855 JMP 0x83d48c */
}

void fn_00840860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fe18u;  /* 00840860 MOV EAX,0x95fe18 */
    c->eip = 0x840860u; recomp_jump(c, 0x840865u); return;
}

void fn_00840865(X86 *RECOMP_CTX c) {
    c->eip = 0x840865u; recomp_jump(c, 0x83d48cu); return;  /* 00840865 JMP 0x83d48c */
}

void fn_00840870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95fe9cu;  /* 00840870 MOV EAX,0x95fe9c */
    c->eip = 0x840870u; recomp_jump(c, 0x840875u); return;
}

void fn_00840875(X86 *RECOMP_CTX c) {
    c->eip = 0x840875u; recomp_jump(c, 0x83d48cu); return;  /* 00840875 JMP 0x83d48c */
}

void fn_00840880(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95feecu;  /* 00840880 MOV EAX,0x95feec */
    c->eip = 0x840880u; recomp_jump(c, 0x840885u); return;
}

void fn_00840885(X86 *RECOMP_CTX c) {
    c->eip = 0x840885u; recomp_jump(c, 0x83d48cu); return;  /* 00840885 JMP 0x83d48c */
}

void fn_00840890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ff3cu;  /* 00840890 MOV EAX,0x95ff3c */
    c->eip = 0x840890u; recomp_jump(c, 0x840895u); return;
}

void fn_00840895(X86 *RECOMP_CTX c) {
    c->eip = 0x840895u; recomp_jump(c, 0x83d48cu); return;  /* 00840895 JMP 0x83d48c */
}

void fn_008408a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ff8cu;  /* 008408a0 MOV EAX,0x95ff8c */
    c->eip = 0x8408a0u; recomp_jump(c, 0x8408a5u); return;
}

void fn_008408a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8408a5u; recomp_jump(c, 0x83d48cu); return;  /* 008408a5 JMP 0x83d48c */
}

void fn_008408b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x95ffdcu;  /* 008408b0 MOV EAX,0x95ffdc */
    c->eip = 0x8408b0u; recomp_jump(c, 0x8408b5u); return;
}

void fn_008408b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8408b5u; recomp_jump(c, 0x83d48cu); return;  /* 008408b5 JMP 0x83d48c */
}

void fn_008408c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96002cu;  /* 008408c0 MOV EAX,0x96002c */
    c->eip = 0x8408c0u; recomp_jump(c, 0x8408c5u); return;
}

void fn_008408c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8408c5u; recomp_jump(c, 0x83d48cu); return;  /* 008408c5 JMP 0x83d48c */
}

void fn_008408d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96007cu;  /* 008408d0 MOV EAX,0x96007c */
    c->eip = 0x8408d0u; recomp_jump(c, 0x8408d5u); return;
}

void fn_008408d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8408d5u; recomp_jump(c, 0x83d48cu); return;  /* 008408d5 JMP 0x83d48c */
}

void fn_008408e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9600ccu;  /* 008408e0 MOV EAX,0x9600cc */
    c->eip = 0x8408e0u; recomp_jump(c, 0x8408e5u); return;
}

void fn_008408e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8408e5u; recomp_jump(c, 0x83d48cu); return;  /* 008408e5 JMP 0x83d48c */
}

void fn_008408f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96011cu;  /* 008408f0 MOV EAX,0x96011c */
    c->eip = 0x8408f0u; recomp_jump(c, 0x8408f5u); return;
}

void fn_008408f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8408f5u; recomp_jump(c, 0x83d48cu); return;  /* 008408f5 JMP 0x83d48c */
}

void fn_00840900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96016cu;  /* 00840900 MOV EAX,0x96016c */
    c->eip = 0x840900u; recomp_jump(c, 0x840905u); return;
}

void fn_00840905(X86 *RECOMP_CTX c) {
    c->eip = 0x840905u; recomp_jump(c, 0x83d48cu); return;  /* 00840905 JMP 0x83d48c */
}

void fn_00840910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9601bcu;  /* 00840910 MOV EAX,0x9601bc */
    c->eip = 0x840910u; recomp_jump(c, 0x840915u); return;
}

void fn_00840915(X86 *RECOMP_CTX c) {
    c->eip = 0x840915u; recomp_jump(c, 0x83d48cu); return;  /* 00840915 JMP 0x83d48c */
}

void fn_00840920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96020cu;  /* 00840920 MOV EAX,0x96020c */
    c->eip = 0x840920u; recomp_jump(c, 0x840925u); return;
}

void fn_00840925(X86 *RECOMP_CTX c) {
    c->eip = 0x840925u; recomp_jump(c, 0x83d48cu); return;  /* 00840925 JMP 0x83d48c */
}

void fn_00840930(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96025cu;  /* 00840930 MOV EAX,0x96025c */
    c->eip = 0x840930u; recomp_jump(c, 0x840935u); return;
}

void fn_00840935(X86 *RECOMP_CTX c) {
    c->eip = 0x840935u; recomp_jump(c, 0x83d48cu); return;  /* 00840935 JMP 0x83d48c */
}

void fn_00840940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9602acu;  /* 00840940 MOV EAX,0x9602ac */
    c->eip = 0x840940u; recomp_jump(c, 0x840945u); return;
}

void fn_00840945(X86 *RECOMP_CTX c) {
    c->eip = 0x840945u; recomp_jump(c, 0x83d48cu); return;  /* 00840945 JMP 0x83d48c */
}

void fn_00840950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960330u;  /* 00840950 MOV EAX,0x960330 */
    c->eip = 0x840950u; recomp_jump(c, 0x840955u); return;
}

void fn_00840955(X86 *RECOMP_CTX c) {
    c->eip = 0x840955u; recomp_jump(c, 0x83d48cu); return;  /* 00840955 JMP 0x83d48c */
}

void fn_00840960(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960380u;  /* 00840960 MOV EAX,0x960380 */
    c->eip = 0x840960u; recomp_jump(c, 0x840965u); return;
}

void fn_00840965(X86 *RECOMP_CTX c) {
    c->eip = 0x840965u; recomp_jump(c, 0x83d48cu); return;  /* 00840965 JMP 0x83d48c */
}

void fn_00840970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9603d0u;  /* 00840970 MOV EAX,0x9603d0 */
    c->eip = 0x840970u; recomp_jump(c, 0x840975u); return;
}

void fn_00840975(X86 *RECOMP_CTX c) {
    c->eip = 0x840975u; recomp_jump(c, 0x83d48cu); return;  /* 00840975 JMP 0x83d48c */
}

void fn_00840980(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960454u;  /* 00840980 MOV EAX,0x960454 */
    c->eip = 0x840980u; recomp_jump(c, 0x840985u); return;
}

void fn_00840985(X86 *RECOMP_CTX c) {
    c->eip = 0x840985u; recomp_jump(c, 0x83d48cu); return;  /* 00840985 JMP 0x83d48c */
}

void fn_00840990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9604d8u;  /* 00840990 MOV EAX,0x9604d8 */
    c->eip = 0x840990u; recomp_jump(c, 0x840995u); return;
}

void fn_00840995(X86 *RECOMP_CTX c) {
    c->eip = 0x840995u; recomp_jump(c, 0x83d48cu); return;  /* 00840995 JMP 0x83d48c */
}

void fn_008409a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960528u;  /* 008409a0 MOV EAX,0x960528 */
    c->eip = 0x8409a0u; recomp_jump(c, 0x8409a5u); return;
}

void fn_008409a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8409a5u; recomp_jump(c, 0x83d48cu); return;  /* 008409a5 JMP 0x83d48c */
}

void fn_008409b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960578u;  /* 008409b0 MOV EAX,0x960578 */
    c->eip = 0x8409b0u; recomp_jump(c, 0x8409b5u); return;
}

void fn_008409b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8409b5u; recomp_jump(c, 0x83d48cu); return;  /* 008409b5 JMP 0x83d48c */
}

void fn_008409c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9605c8u;  /* 008409c0 MOV EAX,0x9605c8 */
    c->eip = 0x8409c0u; recomp_jump(c, 0x8409c5u); return;
}

void fn_008409c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8409c5u; recomp_jump(c, 0x83d48cu); return;  /* 008409c5 JMP 0x83d48c */
}

void fn_008409d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960618u;  /* 008409d0 MOV EAX,0x960618 */
    c->eip = 0x8409d0u; recomp_jump(c, 0x8409d5u); return;
}

void fn_008409d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8409d5u; recomp_jump(c, 0x83d48cu); return;  /* 008409d5 JMP 0x83d48c */
}

void fn_008409e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960668u;  /* 008409e0 MOV EAX,0x960668 */
    c->eip = 0x8409e0u; recomp_jump(c, 0x8409e5u); return;
}

void fn_008409e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8409e5u; recomp_jump(c, 0x83d48cu); return;  /* 008409e5 JMP 0x83d48c */
}

void fn_008409f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9606b8u;  /* 008409f0 MOV EAX,0x9606b8 */
    c->eip = 0x8409f0u; recomp_jump(c, 0x8409f5u); return;
}

void fn_008409f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8409f5u; recomp_jump(c, 0x83d48cu); return;  /* 008409f5 JMP 0x83d48c */
}

void fn_00840a00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960708u;  /* 00840a00 MOV EAX,0x960708 */
    c->eip = 0x840a00u; recomp_jump(c, 0x840a05u); return;
}

void fn_00840a05(X86 *RECOMP_CTX c) {
    c->eip = 0x840a05u; recomp_jump(c, 0x83d48cu); return;  /* 00840a05 JMP 0x83d48c */
}

void fn_00840a10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960758u;  /* 00840a10 MOV EAX,0x960758 */
    c->eip = 0x840a10u; recomp_jump(c, 0x840a15u); return;
}

void fn_00840a15(X86 *RECOMP_CTX c) {
    c->eip = 0x840a15u; recomp_jump(c, 0x83d48cu); return;  /* 00840a15 JMP 0x83d48c */
}

void fn_00840a20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9607dcu;  /* 00840a20 MOV EAX,0x9607dc */
    c->eip = 0x840a20u; recomp_jump(c, 0x840a25u); return;
}

void fn_00840a25(X86 *RECOMP_CTX c) {
    c->eip = 0x840a25u; recomp_jump(c, 0x83d48cu); return;  /* 00840a25 JMP 0x83d48c */
}

void fn_00840a30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96082cu;  /* 00840a30 MOV EAX,0x96082c */
    c->eip = 0x840a30u; recomp_jump(c, 0x840a35u); return;
}

void fn_00840a35(X86 *RECOMP_CTX c) {
    c->eip = 0x840a35u; recomp_jump(c, 0x83d48cu); return;  /* 00840a35 JMP 0x83d48c */
}

void fn_00840a40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96087cu;  /* 00840a40 MOV EAX,0x96087c */
    c->eip = 0x840a40u; recomp_jump(c, 0x840a45u); return;
}

void fn_00840a45(X86 *RECOMP_CTX c) {
    c->eip = 0x840a45u; recomp_jump(c, 0x83d48cu); return;  /* 00840a45 JMP 0x83d48c */
}

void fn_00840a50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9608ccu;  /* 00840a50 MOV EAX,0x9608cc */
    c->eip = 0x840a50u; recomp_jump(c, 0x840a55u); return;
}

void fn_00840a55(X86 *RECOMP_CTX c) {
    c->eip = 0x840a55u; recomp_jump(c, 0x83d48cu); return;  /* 00840a55 JMP 0x83d48c */
}

void fn_00840a60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96091cu;  /* 00840a60 MOV EAX,0x96091c */
    c->eip = 0x840a60u; recomp_jump(c, 0x840a65u); return;
}

void fn_00840a65(X86 *RECOMP_CTX c) {
    c->eip = 0x840a65u; recomp_jump(c, 0x83d48cu); return;  /* 00840a65 JMP 0x83d48c */
}

void fn_00840a70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96096cu;  /* 00840a70 MOV EAX,0x96096c */
    c->eip = 0x840a70u; recomp_jump(c, 0x840a75u); return;
}

void fn_00840a75(X86 *RECOMP_CTX c) {
    c->eip = 0x840a75u; recomp_jump(c, 0x83d48cu); return;  /* 00840a75 JMP 0x83d48c */
}

void fn_00840a80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9609bcu;  /* 00840a80 MOV EAX,0x9609bc */
    c->eip = 0x840a80u; recomp_jump(c, 0x840a85u); return;
}

void fn_00840a85(X86 *RECOMP_CTX c) {
    c->eip = 0x840a85u; recomp_jump(c, 0x83d48cu); return;  /* 00840a85 JMP 0x83d48c */
}

void fn_00840a90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960a0cu;  /* 00840a90 MOV EAX,0x960a0c */
    c->eip = 0x840a90u; recomp_jump(c, 0x840a95u); return;
}

void fn_00840a95(X86 *RECOMP_CTX c) {
    c->eip = 0x840a95u; recomp_jump(c, 0x83d48cu); return;  /* 00840a95 JMP 0x83d48c */
}

void fn_00840aa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960a5cu;  /* 00840aa0 MOV EAX,0x960a5c */
    c->eip = 0x840aa0u; recomp_jump(c, 0x840aa5u); return;
}

void fn_00840aa5(X86 *RECOMP_CTX c) {
    c->eip = 0x840aa5u; recomp_jump(c, 0x83d48cu); return;  /* 00840aa5 JMP 0x83d48c */
}

void fn_00840ab0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960aacu;  /* 00840ab0 MOV EAX,0x960aac */
    c->eip = 0x840ab0u; recomp_jump(c, 0x840ab5u); return;
}

void fn_00840ab5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ab5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ab5 JMP 0x83d48c */
}

void fn_00840ac0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960afcu;  /* 00840ac0 MOV EAX,0x960afc */
    c->eip = 0x840ac0u; recomp_jump(c, 0x840ac5u); return;
}

void fn_00840ac5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ac5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ac5 JMP 0x83d48c */
}

void fn_00840ad0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960b4cu;  /* 00840ad0 MOV EAX,0x960b4c */
    c->eip = 0x840ad0u; recomp_jump(c, 0x840ad5u); return;
}

void fn_00840ad5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ad5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ad5 JMP 0x83d48c */
}

void fn_00840ae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960bd0u;  /* 00840ae0 MOV EAX,0x960bd0 */
    c->eip = 0x840ae0u; recomp_jump(c, 0x840ae5u); return;
}

void fn_00840ae5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ae5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ae5 JMP 0x83d48c */
}

void fn_00840af0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960c20u;  /* 00840af0 MOV EAX,0x960c20 */
    c->eip = 0x840af0u; recomp_jump(c, 0x840af5u); return;
}

void fn_00840af5(X86 *RECOMP_CTX c) {
    c->eip = 0x840af5u; recomp_jump(c, 0x83d48cu); return;  /* 00840af5 JMP 0x83d48c */
}

void fn_00840b00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960c70u;  /* 00840b00 MOV EAX,0x960c70 */
    c->eip = 0x840b00u; recomp_jump(c, 0x840b05u); return;
}

void fn_00840b05(X86 *RECOMP_CTX c) {
    c->eip = 0x840b05u; recomp_jump(c, 0x83d48cu); return;  /* 00840b05 JMP 0x83d48c */
}

void fn_00840b10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960cc0u;  /* 00840b10 MOV EAX,0x960cc0 */
    c->eip = 0x840b10u; recomp_jump(c, 0x840b15u); return;
}

void fn_00840b15(X86 *RECOMP_CTX c) {
    c->eip = 0x840b15u; recomp_jump(c, 0x83d48cu); return;  /* 00840b15 JMP 0x83d48c */
}

void fn_00840b20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960d10u;  /* 00840b20 MOV EAX,0x960d10 */
    c->eip = 0x840b20u; recomp_jump(c, 0x840b25u); return;
}

void fn_00840b25(X86 *RECOMP_CTX c) {
    c->eip = 0x840b25u; recomp_jump(c, 0x83d48cu); return;  /* 00840b25 JMP 0x83d48c */
}

void fn_00840b30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960d60u;  /* 00840b30 MOV EAX,0x960d60 */
    c->eip = 0x840b30u; recomp_jump(c, 0x840b35u); return;
}

void fn_00840b35(X86 *RECOMP_CTX c) {
    c->eip = 0x840b35u; recomp_jump(c, 0x83d48cu); return;  /* 00840b35 JMP 0x83d48c */
}

void fn_00840b40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960db0u;  /* 00840b40 MOV EAX,0x960db0 */
    c->eip = 0x840b40u; recomp_jump(c, 0x840b45u); return;
}

void fn_00840b45(X86 *RECOMP_CTX c) {
    c->eip = 0x840b45u; recomp_jump(c, 0x83d48cu); return;  /* 00840b45 JMP 0x83d48c */
}

void fn_00840b50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960e00u;  /* 00840b50 MOV EAX,0x960e00 */
    c->eip = 0x840b50u; recomp_jump(c, 0x840b55u); return;
}

void fn_00840b55(X86 *RECOMP_CTX c) {
    c->eip = 0x840b55u; recomp_jump(c, 0x83d48cu); return;  /* 00840b55 JMP 0x83d48c */
}

void fn_00840b60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960e50u;  /* 00840b60 MOV EAX,0x960e50 */
    c->eip = 0x840b60u; recomp_jump(c, 0x840b65u); return;
}

void fn_00840b65(X86 *RECOMP_CTX c) {
    c->eip = 0x840b65u; recomp_jump(c, 0x83d48cu); return;  /* 00840b65 JMP 0x83d48c */
}

void fn_00840b70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960ed4u;  /* 00840b70 MOV EAX,0x960ed4 */
    c->eip = 0x840b70u; recomp_jump(c, 0x840b75u); return;
}

void fn_00840b75(X86 *RECOMP_CTX c) {
    c->eip = 0x840b75u; recomp_jump(c, 0x83d48cu); return;  /* 00840b75 JMP 0x83d48c */
}

void fn_00840b80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960f24u;  /* 00840b80 MOV EAX,0x960f24 */
    c->eip = 0x840b80u; recomp_jump(c, 0x840b85u); return;
}

void fn_00840b85(X86 *RECOMP_CTX c) {
    c->eip = 0x840b85u; recomp_jump(c, 0x83d48cu); return;  /* 00840b85 JMP 0x83d48c */
}

void fn_00840b90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960f74u;  /* 00840b90 MOV EAX,0x960f74 */
    c->eip = 0x840b90u; recomp_jump(c, 0x840b95u); return;
}

void fn_00840b95(X86 *RECOMP_CTX c) {
    c->eip = 0x840b95u; recomp_jump(c, 0x83d48cu); return;  /* 00840b95 JMP 0x83d48c */
}

void fn_00840ba0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x960fc4u;  /* 00840ba0 MOV EAX,0x960fc4 */
    c->eip = 0x840ba0u; recomp_jump(c, 0x840ba5u); return;
}

void fn_00840ba5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ba5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ba5 JMP 0x83d48c */
}

void fn_00840bb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961014u;  /* 00840bb0 MOV EAX,0x961014 */
    c->eip = 0x840bb0u; recomp_jump(c, 0x840bb5u); return;
}

void fn_00840bb5(X86 *RECOMP_CTX c) {
    c->eip = 0x840bb5u; recomp_jump(c, 0x83d48cu); return;  /* 00840bb5 JMP 0x83d48c */
}

void fn_00840bc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961098u;  /* 00840bc0 MOV EAX,0x961098 */
    c->eip = 0x840bc0u; recomp_jump(c, 0x840bc5u); return;
}

void fn_00840bc5(X86 *RECOMP_CTX c) {
    c->eip = 0x840bc5u; recomp_jump(c, 0x83d48cu); return;  /* 00840bc5 JMP 0x83d48c */
}

void fn_00840bd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9610e8u;  /* 00840bd0 MOV EAX,0x9610e8 */
    c->eip = 0x840bd0u; recomp_jump(c, 0x840bd5u); return;
}

void fn_00840bd5(X86 *RECOMP_CTX c) {
    c->eip = 0x840bd5u; recomp_jump(c, 0x83d48cu); return;  /* 00840bd5 JMP 0x83d48c */
}

void fn_00840be0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9611d8u;  /* 00840be0 MOV EAX,0x9611d8 */
    c->eip = 0x840be0u; recomp_jump(c, 0x840be5u); return;
}

void fn_00840be5(X86 *RECOMP_CTX c) {
    c->eip = 0x840be5u; recomp_jump(c, 0x83d48cu); return;  /* 00840be5 JMP 0x83d48c */
}

void fn_00840bf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961138u;  /* 00840bf0 MOV EAX,0x961138 */
    c->eip = 0x840bf0u; recomp_jump(c, 0x840bf5u); return;
}

void fn_00840bf5(X86 *RECOMP_CTX c) {
    c->eip = 0x840bf5u; recomp_jump(c, 0x83d48cu); return;  /* 00840bf5 JMP 0x83d48c */
}

void fn_00840c00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961188u;  /* 00840c00 MOV EAX,0x961188 */
    c->eip = 0x840c00u; recomp_jump(c, 0x840c05u); return;
}

void fn_00840c05(X86 *RECOMP_CTX c) {
    c->eip = 0x840c05u; recomp_jump(c, 0x83d48cu); return;  /* 00840c05 JMP 0x83d48c */
}

void fn_00840c10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9612c8u;  /* 00840c10 MOV EAX,0x9612c8 */
    c->eip = 0x840c10u; recomp_jump(c, 0x840c15u); return;
}

void fn_00840c15(X86 *RECOMP_CTX c) {
    c->eip = 0x840c15u; recomp_jump(c, 0x83d48cu); return;  /* 00840c15 JMP 0x83d48c */
}

void fn_00840c20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961228u;  /* 00840c20 MOV EAX,0x961228 */
    c->eip = 0x840c20u; recomp_jump(c, 0x840c25u); return;
}

void fn_00840c25(X86 *RECOMP_CTX c) {
    c->eip = 0x840c25u; recomp_jump(c, 0x83d48cu); return;  /* 00840c25 JMP 0x83d48c */
}

void fn_00840c30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961278u;  /* 00840c30 MOV EAX,0x961278 */
    c->eip = 0x840c30u; recomp_jump(c, 0x840c35u); return;
}

void fn_00840c35(X86 *RECOMP_CTX c) {
    c->eip = 0x840c35u; recomp_jump(c, 0x83d48cu); return;  /* 00840c35 JMP 0x83d48c */
}

void fn_00840c40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961318u;  /* 00840c40 MOV EAX,0x961318 */
    c->eip = 0x840c40u; recomp_jump(c, 0x840c45u); return;
}

void fn_00840c45(X86 *RECOMP_CTX c) {
    c->eip = 0x840c45u; recomp_jump(c, 0x83d48cu); return;  /* 00840c45 JMP 0x83d48c */
}

void fn_00840c50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961368u;  /* 00840c50 MOV EAX,0x961368 */
    c->eip = 0x840c50u; recomp_jump(c, 0x840c55u); return;
}

void fn_00840c55(X86 *RECOMP_CTX c) {
    c->eip = 0x840c55u; recomp_jump(c, 0x83d48cu); return;  /* 00840c55 JMP 0x83d48c */
}

void fn_00840c60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9613b8u;  /* 00840c60 MOV EAX,0x9613b8 */
    c->eip = 0x840c60u; recomp_jump(c, 0x840c65u); return;
}

void fn_00840c65(X86 *RECOMP_CTX c) {
    c->eip = 0x840c65u; recomp_jump(c, 0x83d48cu); return;  /* 00840c65 JMP 0x83d48c */
}

void fn_00840c70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961408u;  /* 00840c70 MOV EAX,0x961408 */
    c->eip = 0x840c70u; recomp_jump(c, 0x840c75u); return;
}

void fn_00840c75(X86 *RECOMP_CTX c) {
    c->eip = 0x840c75u; recomp_jump(c, 0x83d48cu); return;  /* 00840c75 JMP 0x83d48c */
}

void fn_00840c80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961458u;  /* 00840c80 MOV EAX,0x961458 */
    c->eip = 0x840c80u; recomp_jump(c, 0x840c85u); return;
}

void fn_00840c85(X86 *RECOMP_CTX c) {
    c->eip = 0x840c85u; recomp_jump(c, 0x83d48cu); return;  /* 00840c85 JMP 0x83d48c */
}

void fn_00840c90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9614dcu;  /* 00840c90 MOV EAX,0x9614dc */
    c->eip = 0x840c90u; recomp_jump(c, 0x840c95u); return;
}

void fn_00840c95(X86 *RECOMP_CTX c) {
    c->eip = 0x840c95u; recomp_jump(c, 0x83d48cu); return;  /* 00840c95 JMP 0x83d48c */
}

void fn_00840ca0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961560u;  /* 00840ca0 MOV EAX,0x961560 */
    c->eip = 0x840ca0u; recomp_jump(c, 0x840ca5u); return;
}

void fn_00840ca5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ca5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ca5 JMP 0x83d48c */
}

void fn_00840caa(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9615b0u;  /* 00840caa MOV EAX,0x9615b0 */
    c->eip = 0x840caau; recomp_jump(c, 0x840cafu); return;
}

void fn_00840caf(X86 *RECOMP_CTX c) {
    c->eip = 0x840cafu; recomp_jump(c, 0x83d48cu); return;  /* 00840caf JMP 0x83d48c */
}

void fn_00840cb4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961634u;  /* 00840cb4 MOV EAX,0x961634 */
    c->eip = 0x840cb4u; recomp_jump(c, 0x840cb9u); return;
}

void fn_00840cb9(X86 *RECOMP_CTX c) {
    c->eip = 0x840cb9u; recomp_jump(c, 0x83d48cu); return;  /* 00840cb9 JMP 0x83d48c */
}

void fn_00840cbe(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961684u;  /* 00840cbe MOV EAX,0x961684 */
    c->eip = 0x840cbeu; recomp_jump(c, 0x840cc3u); return;
}

void fn_00840cc3(X86 *RECOMP_CTX c) {
    c->eip = 0x840cc3u; recomp_jump(c, 0x83d48cu); return;  /* 00840cc3 JMP 0x83d48c */
}

void fn_00840cd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9616d4u;  /* 00840cd0 MOV EAX,0x9616d4 */
    c->eip = 0x840cd0u; recomp_jump(c, 0x840cd5u); return;
}

void fn_00840cd5(X86 *RECOMP_CTX c) {
    c->eip = 0x840cd5u; recomp_jump(c, 0x83d48cu); return;  /* 00840cd5 JMP 0x83d48c */
}

void fn_00840ce0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961724u;  /* 00840ce0 MOV EAX,0x961724 */
    c->eip = 0x840ce0u; recomp_jump(c, 0x840ce5u); return;
}

void fn_00840ce5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ce5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ce5 JMP 0x83d48c */
}

void fn_00840cf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961774u;  /* 00840cf0 MOV EAX,0x961774 */
    c->eip = 0x840cf0u; recomp_jump(c, 0x840cf5u); return;
}

void fn_00840cf5(X86 *RECOMP_CTX c) {
    c->eip = 0x840cf5u; recomp_jump(c, 0x83d48cu); return;  /* 00840cf5 JMP 0x83d48c */
}

void fn_00840d00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9617c4u;  /* 00840d00 MOV EAX,0x9617c4 */
    c->eip = 0x840d00u; recomp_jump(c, 0x840d05u); return;
}

void fn_00840d05(X86 *RECOMP_CTX c) {
    c->eip = 0x840d05u; recomp_jump(c, 0x83d48cu); return;  /* 00840d05 JMP 0x83d48c */
}

void fn_00840d10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961848u;  /* 00840d10 MOV EAX,0x961848 */
    c->eip = 0x840d10u; recomp_jump(c, 0x840d15u); return;
}

void fn_00840d15(X86 *RECOMP_CTX c) {
    c->eip = 0x840d15u; recomp_jump(c, 0x83d48cu); return;  /* 00840d15 JMP 0x83d48c */
}

void fn_00840d20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9618ccu;  /* 00840d20 MOV EAX,0x9618cc */
    c->eip = 0x840d20u; recomp_jump(c, 0x840d25u); return;
}

void fn_00840d25(X86 *RECOMP_CTX c) {
    c->eip = 0x840d25u; recomp_jump(c, 0x83d48cu); return;  /* 00840d25 JMP 0x83d48c */
}

void fn_00840d30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96191cu;  /* 00840d30 MOV EAX,0x96191c */
    c->eip = 0x840d30u; recomp_jump(c, 0x840d35u); return;
}

void fn_00840d35(X86 *RECOMP_CTX c) {
    c->eip = 0x840d35u; recomp_jump(c, 0x83d48cu); return;  /* 00840d35 JMP 0x83d48c */
}

void fn_00840d40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96196cu;  /* 00840d40 MOV EAX,0x96196c */
    c->eip = 0x840d40u; recomp_jump(c, 0x840d45u); return;
}

void fn_00840d45(X86 *RECOMP_CTX c) {
    c->eip = 0x840d45u; recomp_jump(c, 0x83d48cu); return;  /* 00840d45 JMP 0x83d48c */
}

void fn_00840d50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9619bcu;  /* 00840d50 MOV EAX,0x9619bc */
    c->eip = 0x840d50u; recomp_jump(c, 0x840d55u); return;
}

void fn_00840d55(X86 *RECOMP_CTX c) {
    c->eip = 0x840d55u; recomp_jump(c, 0x83d48cu); return;  /* 00840d55 JMP 0x83d48c */
}

void fn_00840d60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961a0cu;  /* 00840d60 MOV EAX,0x961a0c */
    c->eip = 0x840d60u; recomp_jump(c, 0x840d65u); return;
}

void fn_00840d65(X86 *RECOMP_CTX c) {
    c->eip = 0x840d65u; recomp_jump(c, 0x83d48cu); return;  /* 00840d65 JMP 0x83d48c */
}

void fn_00840d70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961a5cu;  /* 00840d70 MOV EAX,0x961a5c */
    c->eip = 0x840d70u; recomp_jump(c, 0x840d75u); return;
}

void fn_00840d75(X86 *RECOMP_CTX c) {
    c->eip = 0x840d75u; recomp_jump(c, 0x83d48cu); return;  /* 00840d75 JMP 0x83d48c */
}

void fn_00840d80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961aacu;  /* 00840d80 MOV EAX,0x961aac */
    c->eip = 0x840d80u; recomp_jump(c, 0x840d85u); return;
}

void fn_00840d85(X86 *RECOMP_CTX c) {
    c->eip = 0x840d85u; recomp_jump(c, 0x83d48cu); return;  /* 00840d85 JMP 0x83d48c */
}

void fn_00840d90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961afcu;  /* 00840d90 MOV EAX,0x961afc */
    c->eip = 0x840d90u; recomp_jump(c, 0x840d95u); return;
}

void fn_00840d95(X86 *RECOMP_CTX c) {
    c->eip = 0x840d95u; recomp_jump(c, 0x83d48cu); return;  /* 00840d95 JMP 0x83d48c */
}

void fn_00840da0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961b4cu;  /* 00840da0 MOV EAX,0x961b4c */
    c->eip = 0x840da0u; recomp_jump(c, 0x840da5u); return;
}

void fn_00840da5(X86 *RECOMP_CTX c) {
    c->eip = 0x840da5u; recomp_jump(c, 0x83d48cu); return;  /* 00840da5 JMP 0x83d48c */
}

void fn_00840db0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961b9cu;  /* 00840db0 MOV EAX,0x961b9c */
    c->eip = 0x840db0u; recomp_jump(c, 0x840db5u); return;
}

void fn_00840db5(X86 *RECOMP_CTX c) {
    c->eip = 0x840db5u; recomp_jump(c, 0x83d48cu); return;  /* 00840db5 JMP 0x83d48c */
}

void fn_00840dc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961becu;  /* 00840dc0 MOV EAX,0x961bec */
    c->eip = 0x840dc0u; recomp_jump(c, 0x840dc5u); return;
}

void fn_00840dc5(X86 *RECOMP_CTX c) {
    c->eip = 0x840dc5u; recomp_jump(c, 0x83d48cu); return;  /* 00840dc5 JMP 0x83d48c */
}

void fn_00840dd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961c3cu;  /* 00840dd0 MOV EAX,0x961c3c */
    c->eip = 0x840dd0u; recomp_jump(c, 0x840dd5u); return;
}

void fn_00840dd5(X86 *RECOMP_CTX c) {
    c->eip = 0x840dd5u; recomp_jump(c, 0x83d48cu); return;  /* 00840dd5 JMP 0x83d48c */
}

void fn_00840de0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961c8cu;  /* 00840de0 MOV EAX,0x961c8c */
    c->eip = 0x840de0u; recomp_jump(c, 0x840de5u); return;
}

void fn_00840de5(X86 *RECOMP_CTX c) {
    c->eip = 0x840de5u; recomp_jump(c, 0x83d48cu); return;  /* 00840de5 JMP 0x83d48c */
}

void fn_00840df0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961cdcu;  /* 00840df0 MOV EAX,0x961cdc */
    c->eip = 0x840df0u; recomp_jump(c, 0x840df5u); return;
}

void fn_00840df5(X86 *RECOMP_CTX c) {
    c->eip = 0x840df5u; recomp_jump(c, 0x83d48cu); return;  /* 00840df5 JMP 0x83d48c */
}

void fn_00840e00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961d2cu;  /* 00840e00 MOV EAX,0x961d2c */
    c->eip = 0x840e00u; recomp_jump(c, 0x840e05u); return;
}

void fn_00840e05(X86 *RECOMP_CTX c) {
    c->eip = 0x840e05u; recomp_jump(c, 0x83d48cu); return;  /* 00840e05 JMP 0x83d48c */
}

void fn_00840e10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961d7cu;  /* 00840e10 MOV EAX,0x961d7c */
    c->eip = 0x840e10u; recomp_jump(c, 0x840e15u); return;
}

void fn_00840e15(X86 *RECOMP_CTX c) {
    c->eip = 0x840e15u; recomp_jump(c, 0x83d48cu); return;  /* 00840e15 JMP 0x83d48c */
}

void fn_00840e20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961dccu;  /* 00840e20 MOV EAX,0x961dcc */
    c->eip = 0x840e20u; recomp_jump(c, 0x840e25u); return;
}

void fn_00840e25(X86 *RECOMP_CTX c) {
    c->eip = 0x840e25u; recomp_jump(c, 0x83d48cu); return;  /* 00840e25 JMP 0x83d48c */
}

void fn_00840e30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961e50u;  /* 00840e30 MOV EAX,0x961e50 */
    c->eip = 0x840e30u; recomp_jump(c, 0x840e35u); return;
}

void fn_00840e35(X86 *RECOMP_CTX c) {
    c->eip = 0x840e35u; recomp_jump(c, 0x83d48cu); return;  /* 00840e35 JMP 0x83d48c */
}

void fn_00840e40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961ef0u;  /* 00840e40 MOV EAX,0x961ef0 */
    c->eip = 0x840e40u; recomp_jump(c, 0x840e45u); return;
}

void fn_00840e45(X86 *RECOMP_CTX c) {
    c->eip = 0x840e45u; recomp_jump(c, 0x83d48cu); return;  /* 00840e45 JMP 0x83d48c */
}

void fn_00840e50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961ea0u;  /* 00840e50 MOV EAX,0x961ea0 */
    c->eip = 0x840e50u; recomp_jump(c, 0x840e55u); return;
}

void fn_00840e55(X86 *RECOMP_CTX c) {
    c->eip = 0x840e55u; recomp_jump(c, 0x83d48cu); return;  /* 00840e55 JMP 0x83d48c */
}

void fn_00840e60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961f40u;  /* 00840e60 MOV EAX,0x961f40 */
    c->eip = 0x840e60u; recomp_jump(c, 0x840e65u); return;
}

void fn_00840e65(X86 *RECOMP_CTX c) {
    c->eip = 0x840e65u; recomp_jump(c, 0x83d48cu); return;  /* 00840e65 JMP 0x83d48c */
}

void fn_00840e70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961fe0u;  /* 00840e70 MOV EAX,0x961fe0 */
    c->eip = 0x840e70u; recomp_jump(c, 0x840e75u); return;
}

void fn_00840e75(X86 *RECOMP_CTX c) {
    c->eip = 0x840e75u; recomp_jump(c, 0x83d48cu); return;  /* 00840e75 JMP 0x83d48c */
}

void fn_00840e80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x961f90u;  /* 00840e80 MOV EAX,0x961f90 */
    c->eip = 0x840e80u; recomp_jump(c, 0x840e85u); return;
}

void fn_00840e85(X86 *RECOMP_CTX c) {
    c->eip = 0x840e85u; recomp_jump(c, 0x83d48cu); return;  /* 00840e85 JMP 0x83d48c */
}

void fn_00840e90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962030u;  /* 00840e90 MOV EAX,0x962030 */
    c->eip = 0x840e90u; recomp_jump(c, 0x840e95u); return;
}

void fn_00840e95(X86 *RECOMP_CTX c) {
    c->eip = 0x840e95u; recomp_jump(c, 0x83d48cu); return;  /* 00840e95 JMP 0x83d48c */
}

void fn_00840ea0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9620d0u;  /* 00840ea0 MOV EAX,0x9620d0 */
    c->eip = 0x840ea0u; recomp_jump(c, 0x840ea5u); return;
}

void fn_00840ea5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ea5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ea5 JMP 0x83d48c */
}

void fn_00840eb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962080u;  /* 00840eb0 MOV EAX,0x962080 */
    c->eip = 0x840eb0u; recomp_jump(c, 0x840eb5u); return;
}

void fn_00840eb5(X86 *RECOMP_CTX c) {
    c->eip = 0x840eb5u; recomp_jump(c, 0x83d48cu); return;  /* 00840eb5 JMP 0x83d48c */
}

void fn_00840ec0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962120u;  /* 00840ec0 MOV EAX,0x962120 */
    c->eip = 0x840ec0u; recomp_jump(c, 0x840ec5u); return;
}

void fn_00840ec5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ec5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ec5 JMP 0x83d48c */
}

void fn_00840ed0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9621a4u;  /* 00840ed0 MOV EAX,0x9621a4 */
    c->eip = 0x840ed0u; recomp_jump(c, 0x840ed5u); return;
}

void fn_00840ed5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ed5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ed5 JMP 0x83d48c */
}

void fn_00840ee0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9621f4u;  /* 00840ee0 MOV EAX,0x9621f4 */
    c->eip = 0x840ee0u; recomp_jump(c, 0x840ee5u); return;
}

void fn_00840ee5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ee5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ee5 JMP 0x83d48c */
}

void fn_00840ef0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962244u;  /* 00840ef0 MOV EAX,0x962244 */
    c->eip = 0x840ef0u; recomp_jump(c, 0x840ef5u); return;
}

void fn_00840ef5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ef5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ef5 JMP 0x83d48c */
}

void fn_00840f00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962294u;  /* 00840f00 MOV EAX,0x962294 */
    c->eip = 0x840f00u; recomp_jump(c, 0x840f05u); return;
}

void fn_00840f05(X86 *RECOMP_CTX c) {
    c->eip = 0x840f05u; recomp_jump(c, 0x83d48cu); return;  /* 00840f05 JMP 0x83d48c */
}

void fn_00840f10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9622e4u;  /* 00840f10 MOV EAX,0x9622e4 */
    c->eip = 0x840f10u; recomp_jump(c, 0x840f15u); return;
}

void fn_00840f15(X86 *RECOMP_CTX c) {
    c->eip = 0x840f15u; recomp_jump(c, 0x83d48cu); return;  /* 00840f15 JMP 0x83d48c */
}

void fn_00840f20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962334u;  /* 00840f20 MOV EAX,0x962334 */
    c->eip = 0x840f20u; recomp_jump(c, 0x840f25u); return;
}

void fn_00840f25(X86 *RECOMP_CTX c) {
    c->eip = 0x840f25u; recomp_jump(c, 0x83d48cu); return;  /* 00840f25 JMP 0x83d48c */
}

void fn_00840f30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962384u;  /* 00840f30 MOV EAX,0x962384 */
    c->eip = 0x840f30u; recomp_jump(c, 0x840f35u); return;
}

void fn_00840f35(X86 *RECOMP_CTX c) {
    c->eip = 0x840f35u; recomp_jump(c, 0x83d48cu); return;  /* 00840f35 JMP 0x83d48c */
}

void fn_00840f40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9623d4u;  /* 00840f40 MOV EAX,0x9623d4 */
    c->eip = 0x840f40u; recomp_jump(c, 0x840f45u); return;
}

void fn_00840f45(X86 *RECOMP_CTX c) {
    c->eip = 0x840f45u; recomp_jump(c, 0x83d48cu); return;  /* 00840f45 JMP 0x83d48c */
}

void fn_00840f50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962424u;  /* 00840f50 MOV EAX,0x962424 */
    c->eip = 0x840f50u; recomp_jump(c, 0x840f55u); return;
}

void fn_00840f55(X86 *RECOMP_CTX c) {
    c->eip = 0x840f55u; recomp_jump(c, 0x83d48cu); return;  /* 00840f55 JMP 0x83d48c */
}

void fn_00840f60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962474u;  /* 00840f60 MOV EAX,0x962474 */
    c->eip = 0x840f60u; recomp_jump(c, 0x840f65u); return;
}

void fn_00840f65(X86 *RECOMP_CTX c) {
    c->eip = 0x840f65u; recomp_jump(c, 0x83d48cu); return;  /* 00840f65 JMP 0x83d48c */
}

void fn_00840f70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9624f8u;  /* 00840f70 MOV EAX,0x9624f8 */
    c->eip = 0x840f70u; recomp_jump(c, 0x840f75u); return;
}

void fn_00840f75(X86 *RECOMP_CTX c) {
    c->eip = 0x840f75u; recomp_jump(c, 0x83d48cu); return;  /* 00840f75 JMP 0x83d48c */
}

void fn_00840f80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962548u;  /* 00840f80 MOV EAX,0x962548 */
    c->eip = 0x840f80u; recomp_jump(c, 0x840f85u); return;
}

void fn_00840f85(X86 *RECOMP_CTX c) {
    c->eip = 0x840f85u; recomp_jump(c, 0x83d48cu); return;  /* 00840f85 JMP 0x83d48c */
}

void fn_00840f90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962598u;  /* 00840f90 MOV EAX,0x962598 */
    c->eip = 0x840f90u; recomp_jump(c, 0x840f95u); return;
}

void fn_00840f95(X86 *RECOMP_CTX c) {
    c->eip = 0x840f95u; recomp_jump(c, 0x83d48cu); return;  /* 00840f95 JMP 0x83d48c */
}

void fn_00840fa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96261cu;  /* 00840fa0 MOV EAX,0x96261c */
    c->eip = 0x840fa0u; recomp_jump(c, 0x840fa5u); return;
}

void fn_00840fa5(X86 *RECOMP_CTX c) {
    c->eip = 0x840fa5u; recomp_jump(c, 0x83d48cu); return;  /* 00840fa5 JMP 0x83d48c */
}

void fn_00840fb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96266cu;  /* 00840fb0 MOV EAX,0x96266c */
    c->eip = 0x840fb0u; recomp_jump(c, 0x840fb5u); return;
}

void fn_00840fb5(X86 *RECOMP_CTX c) {
    c->eip = 0x840fb5u; recomp_jump(c, 0x83d48cu); return;  /* 00840fb5 JMP 0x83d48c */
}

void fn_00840fc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9626bcu;  /* 00840fc0 MOV EAX,0x9626bc */
    c->eip = 0x840fc0u; recomp_jump(c, 0x840fc5u); return;
}

void fn_00840fc5(X86 *RECOMP_CTX c) {
    c->eip = 0x840fc5u; recomp_jump(c, 0x83d48cu); return;  /* 00840fc5 JMP 0x83d48c */
}

void fn_00840fd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96270cu;  /* 00840fd0 MOV EAX,0x96270c */
    c->eip = 0x840fd0u; recomp_jump(c, 0x840fd5u); return;
}

void fn_00840fd5(X86 *RECOMP_CTX c) {
    c->eip = 0x840fd5u; recomp_jump(c, 0x83d48cu); return;  /* 00840fd5 JMP 0x83d48c */
}

void fn_00840fe0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96275cu;  /* 00840fe0 MOV EAX,0x96275c */
    c->eip = 0x840fe0u; recomp_jump(c, 0x840fe5u); return;
}

void fn_00840fe5(X86 *RECOMP_CTX c) {
    c->eip = 0x840fe5u; recomp_jump(c, 0x83d48cu); return;  /* 00840fe5 JMP 0x83d48c */
}

void fn_00840ff0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9627acu;  /* 00840ff0 MOV EAX,0x9627ac */
    c->eip = 0x840ff0u; recomp_jump(c, 0x840ff5u); return;
}

void fn_00840ff5(X86 *RECOMP_CTX c) {
    c->eip = 0x840ff5u; recomp_jump(c, 0x83d48cu); return;  /* 00840ff5 JMP 0x83d48c */
}

void fn_00841000(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9627fcu;  /* 00841000 MOV EAX,0x9627fc */
    c->eip = 0x841000u; recomp_jump(c, 0x841005u); return;
}

void fn_00841005(X86 *RECOMP_CTX c) {
    c->eip = 0x841005u; recomp_jump(c, 0x83d48cu); return;  /* 00841005 JMP 0x83d48c */
}

void fn_00841010(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96284cu;  /* 00841010 MOV EAX,0x96284c */
    c->eip = 0x841010u; recomp_jump(c, 0x841015u); return;
}

void fn_00841015(X86 *RECOMP_CTX c) {
    c->eip = 0x841015u; recomp_jump(c, 0x83d48cu); return;  /* 00841015 JMP 0x83d48c */
}

void fn_00841020(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96289cu;  /* 00841020 MOV EAX,0x96289c */
    c->eip = 0x841020u; recomp_jump(c, 0x841025u); return;
}

void fn_00841025(X86 *RECOMP_CTX c) {
    c->eip = 0x841025u; recomp_jump(c, 0x83d48cu); return;  /* 00841025 JMP 0x83d48c */
}

void fn_00841030(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9628ecu;  /* 00841030 MOV EAX,0x9628ec */
    c->eip = 0x841030u; recomp_jump(c, 0x841035u); return;
}

void fn_00841035(X86 *RECOMP_CTX c) {
    c->eip = 0x841035u; recomp_jump(c, 0x83d48cu); return;  /* 00841035 JMP 0x83d48c */
}

void fn_00841040(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96293cu;  /* 00841040 MOV EAX,0x96293c */
    c->eip = 0x841040u; recomp_jump(c, 0x841045u); return;
}

void fn_00841045(X86 *RECOMP_CTX c) {
    c->eip = 0x841045u; recomp_jump(c, 0x83d48cu); return;  /* 00841045 JMP 0x83d48c */
}

void fn_00841050(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96298cu;  /* 00841050 MOV EAX,0x96298c */
    c->eip = 0x841050u; recomp_jump(c, 0x841055u); return;
}

void fn_00841055(X86 *RECOMP_CTX c) {
    c->eip = 0x841055u; recomp_jump(c, 0x83d48cu); return;  /* 00841055 JMP 0x83d48c */
}

void fn_00841060(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9629dcu;  /* 00841060 MOV EAX,0x9629dc */
    c->eip = 0x841060u; recomp_jump(c, 0x841065u); return;
}

void fn_00841065(X86 *RECOMP_CTX c) {
    c->eip = 0x841065u; recomp_jump(c, 0x83d48cu); return;  /* 00841065 JMP 0x83d48c */
}

void fn_00841070(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962a2cu;  /* 00841070 MOV EAX,0x962a2c */
    c->eip = 0x841070u; recomp_jump(c, 0x841075u); return;
}

void fn_00841075(X86 *RECOMP_CTX c) {
    c->eip = 0x841075u; recomp_jump(c, 0x83d48cu); return;  /* 00841075 JMP 0x83d48c */
}

void fn_00841080(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962a7cu;  /* 00841080 MOV EAX,0x962a7c */
    c->eip = 0x841080u; recomp_jump(c, 0x841085u); return;
}

void fn_00841085(X86 *RECOMP_CTX c) {
    c->eip = 0x841085u; recomp_jump(c, 0x83d48cu); return;  /* 00841085 JMP 0x83d48c */
}

void fn_00841090(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962accu;  /* 00841090 MOV EAX,0x962acc */
    c->eip = 0x841090u; recomp_jump(c, 0x841095u); return;
}

void fn_00841095(X86 *RECOMP_CTX c) {
    c->eip = 0x841095u; recomp_jump(c, 0x83d48cu); return;  /* 00841095 JMP 0x83d48c */
}

void fn_008410a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962b1cu;  /* 008410a0 MOV EAX,0x962b1c */
    c->eip = 0x8410a0u; recomp_jump(c, 0x8410a5u); return;
}

void fn_008410a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8410a5u; recomp_jump(c, 0x83d48cu); return;  /* 008410a5 JMP 0x83d48c */
}

void fn_008410b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962b6cu;  /* 008410b0 MOV EAX,0x962b6c */
    c->eip = 0x8410b0u; recomp_jump(c, 0x8410b5u); return;
}

void fn_008410b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8410b5u; recomp_jump(c, 0x83d48cu); return;  /* 008410b5 JMP 0x83d48c */
}

void fn_008410c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962bbcu;  /* 008410c0 MOV EAX,0x962bbc */
    c->eip = 0x8410c0u; recomp_jump(c, 0x8410c5u); return;
}

void fn_008410c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8410c5u; recomp_jump(c, 0x83d48cu); return;  /* 008410c5 JMP 0x83d48c */
}

void fn_008410d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962c0cu;  /* 008410d0 MOV EAX,0x962c0c */
    c->eip = 0x8410d0u; recomp_jump(c, 0x8410d5u); return;
}

void fn_008410d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8410d5u; recomp_jump(c, 0x83d48cu); return;  /* 008410d5 JMP 0x83d48c */
}

void fn_008410e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962c5cu;  /* 008410e0 MOV EAX,0x962c5c */
    c->eip = 0x8410e0u; recomp_jump(c, 0x8410e5u); return;
}

void fn_008410e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8410e5u; recomp_jump(c, 0x83d48cu); return;  /* 008410e5 JMP 0x83d48c */
}

void fn_008410f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962cacu;  /* 008410f0 MOV EAX,0x962cac */
    c->eip = 0x8410f0u; recomp_jump(c, 0x8410f5u); return;
}

void fn_008410f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8410f5u; recomp_jump(c, 0x83d48cu); return;  /* 008410f5 JMP 0x83d48c */
}

void fn_00841100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962cfcu;  /* 00841100 MOV EAX,0x962cfc */
    c->eip = 0x841100u; recomp_jump(c, 0x841105u); return;
}

void fn_00841105(X86 *RECOMP_CTX c) {
    c->eip = 0x841105u; recomp_jump(c, 0x83d48cu); return;  /* 00841105 JMP 0x83d48c */
}

void fn_00841110(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962d80u;  /* 00841110 MOV EAX,0x962d80 */
    c->eip = 0x841110u; recomp_jump(c, 0x841115u); return;
}

void fn_00841115(X86 *RECOMP_CTX c) {
    c->eip = 0x841115u; recomp_jump(c, 0x83d48cu); return;  /* 00841115 JMP 0x83d48c */
}

void fn_00841120(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962e04u;  /* 00841120 MOV EAX,0x962e04 */
    c->eip = 0x841120u; recomp_jump(c, 0x841125u); return;
}

void fn_00841125(X86 *RECOMP_CTX c) {
    c->eip = 0x841125u; recomp_jump(c, 0x83d48cu); return;  /* 00841125 JMP 0x83d48c */
}

void fn_00841130(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962e88u;  /* 00841130 MOV EAX,0x962e88 */
    c->eip = 0x841130u; recomp_jump(c, 0x841135u); return;
}

void fn_00841135(X86 *RECOMP_CTX c) {
    c->eip = 0x841135u; recomp_jump(c, 0x83d48cu); return;  /* 00841135 JMP 0x83d48c */
}

void fn_00841140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962ed8u;  /* 00841140 MOV EAX,0x962ed8 */
    c->eip = 0x841140u; recomp_jump(c, 0x841145u); return;
}

void fn_00841145(X86 *RECOMP_CTX c) {
    c->eip = 0x841145u; recomp_jump(c, 0x83d48cu); return;  /* 00841145 JMP 0x83d48c */
}

void fn_00841150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962f28u;  /* 00841150 MOV EAX,0x962f28 */
    c->eip = 0x841150u; recomp_jump(c, 0x841155u); return;
}

void fn_00841155(X86 *RECOMP_CTX c) {
    c->eip = 0x841155u; recomp_jump(c, 0x83d48cu); return;  /* 00841155 JMP 0x83d48c */
}

void fn_00841160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962f78u;  /* 00841160 MOV EAX,0x962f78 */
    c->eip = 0x841160u; recomp_jump(c, 0x841165u); return;
}

void fn_00841165(X86 *RECOMP_CTX c) {
    c->eip = 0x841165u; recomp_jump(c, 0x83d48cu); return;  /* 00841165 JMP 0x83d48c */
}

void fn_00841170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x962fc8u;  /* 00841170 MOV EAX,0x962fc8 */
    c->eip = 0x841170u; recomp_jump(c, 0x841175u); return;
}

void fn_00841175(X86 *RECOMP_CTX c) {
    c->eip = 0x841175u; recomp_jump(c, 0x83d48cu); return;  /* 00841175 JMP 0x83d48c */
}

void fn_00841180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x963018u;  /* 00841180 MOV EAX,0x963018 */
    c->eip = 0x841180u; recomp_jump(c, 0x841185u); return;
}

void fn_00841185(X86 *RECOMP_CTX c) {
    c->eip = 0x841185u; recomp_jump(c, 0x83d48cu); return;  /* 00841185 JMP 0x83d48c */
}

void fn_00841190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96309cu;  /* 00841190 MOV EAX,0x96309c */
    c->eip = 0x841190u; recomp_jump(c, 0x841195u); return;
}

void fn_00841195(X86 *RECOMP_CTX c) {
    c->eip = 0x841195u; recomp_jump(c, 0x83d48cu); return;  /* 00841195 JMP 0x83d48c */
}

void fn_008411a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9630ecu;  /* 008411a0 MOV EAX,0x9630ec */
    c->eip = 0x8411a0u; recomp_jump(c, 0x8411a5u); return;
}

void fn_008411a5(X86 *RECOMP_CTX c) {
    c->eip = 0x8411a5u; recomp_jump(c, 0x83d48cu); return;  /* 008411a5 JMP 0x83d48c */
}

void fn_008411b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96313cu;  /* 008411b0 MOV EAX,0x96313c */
    c->eip = 0x8411b0u; recomp_jump(c, 0x8411b5u); return;
}

void fn_008411b5(X86 *RECOMP_CTX c) {
    c->eip = 0x8411b5u; recomp_jump(c, 0x83d48cu); return;  /* 008411b5 JMP 0x83d48c */
}

void fn_008411c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x96318cu;  /* 008411c0 MOV EAX,0x96318c */
    c->eip = 0x8411c0u; recomp_jump(c, 0x8411c5u); return;
}

void fn_008411c5(X86 *RECOMP_CTX c) {
    c->eip = 0x8411c5u; recomp_jump(c, 0x83d48cu); return;  /* 008411c5 JMP 0x83d48c */
}

void fn_008411d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9631dcu;  /* 008411d0 MOV EAX,0x9631dc */
    c->eip = 0x8411d0u; recomp_jump(c, 0x8411d5u); return;
}

void fn_008411d5(X86 *RECOMP_CTX c) {
    c->eip = 0x8411d5u; recomp_jump(c, 0x83d48cu); return;  /* 008411d5 JMP 0x83d48c */
}

void fn_008411e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x963260u;  /* 008411e0 MOV EAX,0x963260 */
    c->eip = 0x8411e0u; recomp_jump(c, 0x8411e5u); return;
}

void fn_008411e5(X86 *RECOMP_CTX c) {
    c->eip = 0x8411e5u; recomp_jump(c, 0x83d48cu); return;  /* 008411e5 JMP 0x83d48c */
}

void fn_008411f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x9632b0u;  /* 008411f0 MOV EAX,0x9632b0 */
    c->eip = 0x8411f0u; recomp_jump(c, 0x8411f5u); return;
}

void fn_008411f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8411f5u; recomp_jump(c, 0x83d48cu); return;  /* 008411f5 JMP 0x83d48c */
}

void fn_00841200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x963300u;  /* 00841200 MOV EAX,0x963300 */
    c->eip = 0x841200u; recomp_jump(c, 0x841205u); return;
}

void fn_00841205(X86 *RECOMP_CTX c) {
    c->eip = 0x841205u; recomp_jump(c, 0x83d48cu); return;  /* 00841205 JMP 0x83d48c */
}

void fn_00871be0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x986f20u;  /* 00871be0 MOV ECX,0x986f20 */
    c->eip = 0x871be0u; recomp_jump(c, 0x871be5u); return;
}

void fn_00871be5(X86 *RECOMP_CTX c) {
L_00871be5: ;
    {   /* 00871be5 JMP dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        if (t_ >= 0x871be5u && t_ < 0x871bebu) {
        switch (t_) {
        case 0x871be5u: RECOMP_BACKEDGE(c); goto L_00871be5;
        default: break;
        }
        }
        c->eip = 0x871be5u; recomp_jump(c, t_); return;
    }
}

void fn_00871bf0(X86 *RECOMP_CTX c) {
    {   /* 00871bf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x871bf0u; recomp_jump(c, 0x871bf1u); return;
}

void fn_00871bf1(X86 *RECOMP_CTX c) {
    {   /* 00871bf1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x871bf1u; recomp_jump(c, 0x871bf2u); return;
}

void fn_00871bf2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x98724cu;  /* 00871bf2 MOV ESI,0x98724c */
    c->eip = 0x871bf2u; recomp_jump(c, 0x871bf7u); return;
}

void fn_00871bf7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00871bf7 MOV EDI,0x1b */
    c->eip = 0x871bf7u; recomp_jump(c, 0x871bfcu); return;
}

void fn_00871bfc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00871bfc LEA ESP,dword ptr [ESP] */
    c->eip = 0x871bfcu; recomp_jump(c, 0x871c00u); return;
}

void fn_00871c00(X86 *RECOMP_CTX c) {
    {   /* 00871c00 SUB ESI,0x1c */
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
    c->eip = 0x871c00u; recomp_jump(c, 0x871c03u); return;
}

void fn_00871c03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00871c03 MOV ECX,ESI */
    c->eip = 0x871c03u; recomp_jump(c, 0x871c05u); return;
}

void fn_00871c05(X86 *RECOMP_CTX c) {
    {   /* 00871c05 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x871c0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x871c05u; recomp_jump(c, 0x871c0bu); return;
}

void fn_00871c0b(X86 *RECOMP_CTX c) {
    {   /* 00871c0b SUB EDI,0x1 */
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
    c->eip = 0x871c0bu; recomp_jump(c, 0x871c0eu); return;
}

void fn_00871c0e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x871c0eu; recomp_jump(c, 0x871c00u); return; }  /* 00871c0e JNE 0x871c00 */
    c->eip = 0x871c0eu; recomp_jump(c, 0x871c10u); return;
}

void fn_00871c10(X86 *RECOMP_CTX c) {
    {   /* 00871c10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x871c10u; recomp_jump(c, 0x871c11u); return;
}

void fn_00871c11(X86 *RECOMP_CTX c) {
    {   /* 00871c11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x871c11u; recomp_jump(c, 0x871c12u); return;
}

void fn_00871c12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871c12 RET */
}

void fn_00871c13(X86 *RECOMP_CTX c) {
    wr32(0x98abf8u, (uint32_t)(0x881100u));  /* 00871c13 MOV dword ptr [0x98abf8],0x881100 */
    c->eip = 0x871c13u; recomp_jump(c, 0x871c1du); return;
}

void fn_00871c1d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871c1d RET */
}

void fn_00871c1e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a0d0u;  /* 00871c1e MOV ECX,0x99a0d0 */
    c->eip = 0x871c1eu; recomp_jump(c, 0x871c23u); return;
}

void fn_00871c23(X86 *RECOMP_CTX c) {
L_00871c23: ;
    {   /* 00871c23 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871c23u && t_ < 0x871c29u) {
        switch (t_) {
        case 0x871c23u: RECOMP_BACKEDGE(c); goto L_00871c23;
        default: break;
        }
        }
        c->eip = 0x871c23u; recomp_jump(c, t_); return;
    }
}

void fn_00871c29(X86 *RECOMP_CTX c) {
    wr32(0x98e5a0u, (uint32_t)(0x881100u));  /* 00871c29 MOV dword ptr [0x98e5a0],0x881100 */
    c->eip = 0x871c29u; recomp_jump(c, 0x871c33u); return;
}

void fn_00871c33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871c33 RET */
}

void fn_00871c34(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a100u;  /* 00871c34 MOV ECX,0x99a100 */
    c->eip = 0x871c34u; recomp_jump(c, 0x871c39u); return;
}

void fn_00871c39(X86 *RECOMP_CTX c) {
L_00871c39: ;
    {   /* 00871c39 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871c39u && t_ < 0x871c3fu) {
        switch (t_) {
        case 0x871c39u: RECOMP_BACKEDGE(c); goto L_00871c39;
        default: break;
        }
        }
        c->eip = 0x871c39u; recomp_jump(c, t_); return;
    }
}

void fn_00871c3f(X86 *RECOMP_CTX c) {
    wr32(0x994be0u, (uint32_t)(0x881100u));  /* 00871c3f MOV dword ptr [0x994be0],0x881100 */
    c->eip = 0x871c3fu; recomp_jump(c, 0x871c49u); return;
}

void fn_00871c49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871c49 RET */
}

void fn_00871c4a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a130u;  /* 00871c4a MOV ECX,0x99a130 */
    c->eip = 0x871c4au; recomp_jump(c, 0x871c4fu); return;
}

void fn_00871c4f(X86 *RECOMP_CTX c) {
L_00871c4f: ;
    {   /* 00871c4f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871c4fu && t_ < 0x871c55u) {
        switch (t_) {
        case 0x871c4fu: RECOMP_BACKEDGE(c); goto L_00871c4f;
        default: break;
        }
        }
        c->eip = 0x871c4fu; recomp_jump(c, t_); return;
    }
}

void fn_00871c55(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a14cu;  /* 00871c55 MOV ECX,0x99a14c */
    c->eip = 0x871c55u; recomp_jump(c, 0x871c5au); return;
}

void fn_00871c5a(X86 *RECOMP_CTX c) {
L_00871c5a: ;
    {   /* 00871c5a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871c5au && t_ < 0x871c60u) {
        switch (t_) {
        case 0x871c5au: RECOMP_BACKEDGE(c); goto L_00871c5a;
        default: break;
        }
        }
        c->eip = 0x871c5au; recomp_jump(c, t_); return;
    }
}

void fn_00871c60(X86 *RECOMP_CTX c) {
    wr32(0x990d48u, (uint32_t)(0x881100u));  /* 00871c60 MOV dword ptr [0x990d48],0x881100 */
    c->eip = 0x871c60u; recomp_jump(c, 0x871c6au); return;
}

void fn_00871c6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871c6a RET */
}

void fn_00871c6b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a170u;  /* 00871c6b MOV ECX,0x99a170 */
    c->eip = 0x871c6bu; recomp_jump(c, 0x871c70u); return;
}

void fn_00871c70(X86 *RECOMP_CTX c) {
L_00871c70: ;
    {   /* 00871c70 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871c70u && t_ < 0x871c76u) {
        switch (t_) {
        case 0x871c70u: RECOMP_BACKEDGE(c); goto L_00871c70;
        default: break;
        }
        }
        c->eip = 0x871c70u; recomp_jump(c, t_); return;
    }
}

void fn_00871c76(X86 *RECOMP_CTX c) {
    wr32(0x998ae0u, (uint32_t)(0x881100u));  /* 00871c76 MOV dword ptr [0x998ae0],0x881100 */
    c->eip = 0x871c76u; recomp_jump(c, 0x871c80u); return;
}

void fn_00871c80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871c80 RET */
}

void fn_00871c81(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a190u;  /* 00871c81 MOV ECX,0x99a190 */
    c->eip = 0x871c81u; recomp_jump(c, 0x871c86u); return;
}

void fn_00871c86(X86 *RECOMP_CTX c) {
L_00871c86: ;
    {   /* 00871c86 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871c86u && t_ < 0x871c8cu) {
        switch (t_) {
        case 0x871c86u: RECOMP_BACKEDGE(c); goto L_00871c86;
        default: break;
        }
        }
        c->eip = 0x871c86u; recomp_jump(c, t_); return;
    }
}

void fn_00871c8c(X86 *RECOMP_CTX c) {
    wr32(0x996d28u, (uint32_t)(0x881100u));  /* 00871c8c MOV dword ptr [0x996d28],0x881100 */
    c->eip = 0x871c8cu; recomp_jump(c, 0x871c96u); return;
}

void fn_00871c96(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871c96 RET */
}

void fn_00871c97(X86 *RECOMP_CTX c) {
    wr32(0x998798u, (uint32_t)(0x881100u));  /* 00871c97 MOV dword ptr [0x998798],0x881100 */
    c->eip = 0x871c97u; recomp_jump(c, 0x871ca1u); return;
}

void fn_00871ca1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871ca1 RET */
}

void fn_00871ca2(X86 *RECOMP_CTX c) {
    wr32(0x98adf0u, (uint32_t)(0x881100u));  /* 00871ca2 MOV dword ptr [0x98adf0],0x881100 */
    c->eip = 0x871ca2u; recomp_jump(c, 0x871cacu); return;
}

void fn_00871cac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871cac RET */
}

void fn_00871cad(X86 *RECOMP_CTX c) {
    wr32(0x996140u, (uint32_t)(0x881100u));  /* 00871cad MOV dword ptr [0x996140],0x881100 */
    c->eip = 0x871cadu; recomp_jump(c, 0x871cb7u); return;
}

void fn_00871cb7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871cb7 RET */
}

void fn_00871cb8(X86 *RECOMP_CTX c) {
    wr32(0x991dd8u, (uint32_t)(0x881100u));  /* 00871cb8 MOV dword ptr [0x991dd8],0x881100 */
    c->eip = 0x871cb8u; recomp_jump(c, 0x871cc2u); return;
}

void fn_00871cc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871cc2 RET */
}

void fn_00871cc3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a1ccu;  /* 00871cc3 MOV ECX,0x99a1cc */
    c->eip = 0x871cc3u; recomp_jump(c, 0x871cc8u); return;
}

void fn_00871cc8(X86 *RECOMP_CTX c) {
L_00871cc8: ;
    {   /* 00871cc8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871cc8u && t_ < 0x871cceu) {
        switch (t_) {
        case 0x871cc8u: RECOMP_BACKEDGE(c); goto L_00871cc8;
        default: break;
        }
        }
        c->eip = 0x871cc8u; recomp_jump(c, t_); return;
    }
}

void fn_00871cce(X86 *RECOMP_CTX c) {
    c->r[1] = 0x992f48u;  /* 00871cce MOV ECX,0x992f48 */
    c->eip = 0x871cceu; recomp_jump(c, 0x871cd3u); return;
}

void fn_00871cd3(X86 *RECOMP_CTX c) {
    c->eip = 0x871cd3u; recomp_jump(c, 0x68f7f8u); return;  /* 00871cd3 JMP 0x68f7f8 */
}

void fn_00871cd8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a1ecu;  /* 00871cd8 MOV ECX,0x99a1ec */
    c->eip = 0x871cd8u; recomp_jump(c, 0x871cddu); return;
}

void fn_00871cdd(X86 *RECOMP_CTX c) {
L_00871cdd: ;
    {   /* 00871cdd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871cddu && t_ < 0x871ce3u) {
        switch (t_) {
        case 0x871cddu: RECOMP_BACKEDGE(c); goto L_00871cdd;
        default: break;
        }
        }
        c->eip = 0x871cddu; recomp_jump(c, t_); return;
    }
}

void fn_00871ce3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x995b40u;  /* 00871ce3 MOV ECX,0x995b40 */
    c->eip = 0x871ce3u; recomp_jump(c, 0x871ce8u); return;
}

void fn_00871ce8(X86 *RECOMP_CTX c) {
    c->eip = 0x871ce8u; recomp_jump(c, 0x68f7f8u); return;  /* 00871ce8 JMP 0x68f7f8 */
}

void fn_00871ced(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a20cu;  /* 00871ced MOV ECX,0x99a20c */
    c->eip = 0x871cedu; recomp_jump(c, 0x871cf2u); return;
}

void fn_00871cf2(X86 *RECOMP_CTX c) {
L_00871cf2: ;
    {   /* 00871cf2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871cf2u && t_ < 0x871cf8u) {
        switch (t_) {
        case 0x871cf2u: RECOMP_BACKEDGE(c); goto L_00871cf2;
        default: break;
        }
        }
        c->eip = 0x871cf2u; recomp_jump(c, t_); return;
    }
}

void fn_00871cf8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98ba98u;  /* 00871cf8 MOV ECX,0x98ba98 */
    c->eip = 0x871cf8u; recomp_jump(c, 0x871cfdu); return;
}

void fn_00871cfd(X86 *RECOMP_CTX c) {
    c->eip = 0x871cfdu; recomp_jump(c, 0x68f7f8u); return;  /* 00871cfd JMP 0x68f7f8 */
}

void fn_00871d02(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a22cu;  /* 00871d02 MOV ECX,0x99a22c */
    c->eip = 0x871d02u; recomp_jump(c, 0x871d07u); return;
}

void fn_00871d07(X86 *RECOMP_CTX c) {
L_00871d07: ;
    {   /* 00871d07 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871d07u && t_ < 0x871d0du) {
        switch (t_) {
        case 0x871d07u: RECOMP_BACKEDGE(c); goto L_00871d07;
        default: break;
        }
        }
        c->eip = 0x871d07u; recomp_jump(c, t_); return;
    }
}

void fn_00871d0d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9923f0u;  /* 00871d0d MOV ECX,0x9923f0 */
    c->eip = 0x871d0du; recomp_jump(c, 0x871d12u); return;
}

void fn_00871d12(X86 *RECOMP_CTX c) {
    c->eip = 0x871d12u; recomp_jump(c, 0x68f7f8u); return;  /* 00871d12 JMP 0x68f7f8 */
}

void fn_00871d17(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a24cu;  /* 00871d17 MOV ECX,0x99a24c */
    c->eip = 0x871d17u; recomp_jump(c, 0x871d1cu); return;
}

void fn_00871d1c(X86 *RECOMP_CTX c) {
L_00871d1c: ;
    {   /* 00871d1c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871d1cu && t_ < 0x871d22u) {
        switch (t_) {
        case 0x871d1cu: RECOMP_BACKEDGE(c); goto L_00871d1c;
        default: break;
        }
        }
        c->eip = 0x871d1cu; recomp_jump(c, t_); return;
    }
}

void fn_00871d22(X86 *RECOMP_CTX c) {
    c->r[1] = 0x999b78u;  /* 00871d22 MOV ECX,0x999b78 */
    c->eip = 0x871d22u; recomp_jump(c, 0x871d27u); return;
}

void fn_00871d27(X86 *RECOMP_CTX c) {
    c->eip = 0x871d27u; recomp_jump(c, 0x68f7f8u); return;  /* 00871d27 JMP 0x68f7f8 */
}

void fn_00871d2c(X86 *RECOMP_CTX c) {
    wr32(0x98cfc8u, (uint32_t)(0x881100u));  /* 00871d2c MOV dword ptr [0x98cfc8],0x881100 */
    c->eip = 0x871d2cu; recomp_jump(c, 0x871d36u); return;
}

void fn_00871d36(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871d36 RET */
}

void fn_00871d37(X86 *RECOMP_CTX c) {
    wr32(0x995ff0u, (uint32_t)(0x881100u));  /* 00871d37 MOV dword ptr [0x995ff0],0x881100 */
    c->eip = 0x871d37u; recomp_jump(c, 0x871d41u); return;
}

void fn_00871d41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871d41 RET */
}

void fn_00871d42(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a270u;  /* 00871d42 MOV ECX,0x99a270 */
    c->eip = 0x871d42u; recomp_jump(c, 0x871d47u); return;
}

void fn_00871d47(X86 *RECOMP_CTX c) {
L_00871d47: ;
    {   /* 00871d47 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871d47u && t_ < 0x871d4du) {
        switch (t_) {
        case 0x871d47u: RECOMP_BACKEDGE(c); goto L_00871d47;
        default: break;
        }
        }
        c->eip = 0x871d47u; recomp_jump(c, t_); return;
    }
}

void fn_00871d4d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a28cu;  /* 00871d4d MOV ECX,0x99a28c */
    c->eip = 0x871d4du; recomp_jump(c, 0x871d52u); return;
}

void fn_00871d52(X86 *RECOMP_CTX c) {
L_00871d52: ;
    {   /* 00871d52 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871d52u && t_ < 0x871d58u) {
        switch (t_) {
        case 0x871d52u: RECOMP_BACKEDGE(c); goto L_00871d52;
        default: break;
        }
        }
        c->eip = 0x871d52u; recomp_jump(c, t_); return;
    }
}

void fn_00871d58(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a2a8u;  /* 00871d58 MOV ECX,0x99a2a8 */
    c->eip = 0x871d58u; recomp_jump(c, 0x871d5du); return;
}

void fn_00871d5d(X86 *RECOMP_CTX c) {
L_00871d5d: ;
    {   /* 00871d5d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871d5du && t_ < 0x871d63u) {
        switch (t_) {
        case 0x871d5du: RECOMP_BACKEDGE(c); goto L_00871d5d;
        default: break;
        }
        }
        c->eip = 0x871d5du; recomp_jump(c, t_); return;
    }
}

void fn_00871d63(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a2c4u;  /* 00871d63 MOV ECX,0x99a2c4 */
    c->eip = 0x871d63u; recomp_jump(c, 0x871d68u); return;
}

void fn_00871d68(X86 *RECOMP_CTX c) {
L_00871d68: ;
    {   /* 00871d68 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871d68u && t_ < 0x871d6eu) {
        switch (t_) {
        case 0x871d68u: RECOMP_BACKEDGE(c); goto L_00871d68;
        default: break;
        }
        }
        c->eip = 0x871d68u; recomp_jump(c, t_); return;
    }
}

void fn_00871d6e(X86 *RECOMP_CTX c) {
    wr32(0x997ce8u, (uint32_t)(0x881100u));  /* 00871d6e MOV dword ptr [0x997ce8],0x881100 */
    c->eip = 0x871d6eu; recomp_jump(c, 0x871d78u); return;
}

void fn_00871d78(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871d78 RET */
}

void fn_00871d79(X86 *RECOMP_CTX c) {
    wr32(0x988618u, (uint32_t)(0x881100u));  /* 00871d79 MOV dword ptr [0x988618],0x881100 */
    c->eip = 0x871d79u; recomp_jump(c, 0x871d83u); return;
}

void fn_00871d83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871d83 RET */
}

void fn_00871d84(X86 *RECOMP_CTX c) {
    wr32(0x98eb88u, (uint32_t)(0x881100u));  /* 00871d84 MOV dword ptr [0x98eb88],0x881100 */
    c->eip = 0x871d84u; recomp_jump(c, 0x871d8eu); return;
}

void fn_00871d8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871d8e RET */
}

void fn_00871d8f(X86 *RECOMP_CTX c) {
    wr32(0x9965d8u, (uint32_t)(0x881100u));  /* 00871d8f MOV dword ptr [0x9965d8],0x881100 */
    c->eip = 0x871d8fu; recomp_jump(c, 0x871d99u); return;
}

void fn_00871d99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871d99 RET */
}

void fn_00871d9a(X86 *RECOMP_CTX c) {
    wr32(0x993368u, (uint32_t)(0x881100u));  /* 00871d9a MOV dword ptr [0x993368],0x881100 */
    c->eip = 0x871d9au; recomp_jump(c, 0x871da4u); return;
}

void fn_00871da4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871da4 RET */
}

void fn_00871da5(X86 *RECOMP_CTX c) {
    wr32(0x98c350u, (uint32_t)(0x881100u));  /* 00871da5 MOV dword ptr [0x98c350],0x881100 */
    c->eip = 0x871da5u; recomp_jump(c, 0x871dafu); return;
}

void fn_00871daf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871daf RET */
}

void fn_00871db0(X86 *RECOMP_CTX c) {
    wr32(0x991090u, (uint32_t)(0x881100u));  /* 00871db0 MOV dword ptr [0x991090],0x881100 */
    c->eip = 0x871db0u; recomp_jump(c, 0x871dbau); return;
}

void fn_00871dba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871dba RET */
}

void fn_00871dbb(X86 *RECOMP_CTX c) {
    wr32(0x993a10u, (uint32_t)(0x881100u));  /* 00871dbb MOV dword ptr [0x993a10],0x881100 */
    c->eip = 0x871dbbu; recomp_jump(c, 0x871dc5u); return;
}

void fn_00871dc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871dc5 RET */
}

void fn_00871dc6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a2fcu;  /* 00871dc6 MOV ECX,0x99a2fc */
    c->eip = 0x871dc6u; recomp_jump(c, 0x871dcbu); return;
}

void fn_00871dcb(X86 *RECOMP_CTX c) {
L_00871dcb: ;
    {   /* 00871dcb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871dcbu && t_ < 0x871dd1u) {
        switch (t_) {
        case 0x871dcbu: RECOMP_BACKEDGE(c); goto L_00871dcb;
        default: break;
        }
        }
        c->eip = 0x871dcbu; recomp_jump(c, t_); return;
    }
}

void fn_00871dd1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9924b0u;  /* 00871dd1 MOV ECX,0x9924b0 */
    c->eip = 0x871dd1u; recomp_jump(c, 0x871dd6u); return;
}

void fn_00871dd6(X86 *RECOMP_CTX c) {
    c->eip = 0x871dd6u; recomp_jump(c, 0x68f7f8u); return;  /* 00871dd6 JMP 0x68f7f8 */
}

void fn_00871ddb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a31cu;  /* 00871ddb MOV ECX,0x99a31c */
    c->eip = 0x871ddbu; recomp_jump(c, 0x871de0u); return;
}

void fn_00871de0(X86 *RECOMP_CTX c) {
L_00871de0: ;
    {   /* 00871de0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871de0u && t_ < 0x871de6u) {
        switch (t_) {
        case 0x871de0u: RECOMP_BACKEDGE(c); goto L_00871de0;
        default: break;
        }
        }
        c->eip = 0x871de0u; recomp_jump(c, t_); return;
    }
}

void fn_00871de6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98b3f0u;  /* 00871de6 MOV ECX,0x98b3f0 */
    c->eip = 0x871de6u; recomp_jump(c, 0x871debu); return;
}

void fn_00871deb(X86 *RECOMP_CTX c) {
    c->eip = 0x871debu; recomp_jump(c, 0x68f7f8u); return;  /* 00871deb JMP 0x68f7f8 */
}

void fn_00871df0(X86 *RECOMP_CTX c) {
    wr32(0x98ed80u, (uint32_t)(0x881100u));  /* 00871df0 MOV dword ptr [0x98ed80],0x881100 */
    c->eip = 0x871df0u; recomp_jump(c, 0x871dfau); return;
}

void fn_00871dfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871dfa RET */
}

void fn_00871dfb(X86 *RECOMP_CTX c) {
    wr32(0x999a28u, (uint32_t)(0x881100u));  /* 00871dfb MOV dword ptr [0x999a28],0x881100 */
    c->eip = 0x871dfbu; recomp_jump(c, 0x871e05u); return;
}

void fn_00871e05(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e05 RET */
}

void fn_00871e06(X86 *RECOMP_CTX c) {
    wr32(0x995c00u, (uint32_t)(0x881100u));  /* 00871e06 MOV dword ptr [0x995c00],0x881100 */
    c->eip = 0x871e06u; recomp_jump(c, 0x871e10u); return;
}

void fn_00871e10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e10 RET */
}

void fn_00871e11(X86 *RECOMP_CTX c) {
    wr32(0x98d910u, (uint32_t)(0x881100u));  /* 00871e11 MOV dword ptr [0x98d910],0x881100 */
    c->eip = 0x871e11u; recomp_jump(c, 0x871e1bu); return;
}

void fn_00871e1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e1b RET */
}

void fn_00871e1c(X86 *RECOMP_CTX c) {
    wr32(0x993818u, (uint32_t)(0x881100u));  /* 00871e1c MOV dword ptr [0x993818],0x881100 */
    c->eip = 0x871e1cu; recomp_jump(c, 0x871e26u); return;
}

void fn_00871e26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e26 RET */
}

void fn_00871e27(X86 *RECOMP_CTX c) {
    wr32(0x98d118u, (uint32_t)(0x881100u));  /* 00871e27 MOV dword ptr [0x98d118],0x881100 */
    c->eip = 0x871e27u; recomp_jump(c, 0x871e31u); return;
}

void fn_00871e31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e31 RET */
}

void fn_00871e32(X86 *RECOMP_CTX c) {
    wr32(0x9980f0u, (uint32_t)(0x881100u));  /* 00871e32 MOV dword ptr [0x9980f0],0x881100 */
    c->eip = 0x871e32u; recomp_jump(c, 0x871e3cu); return;
}

void fn_00871e3c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e3c RET */
}

void fn_00871e3d(X86 *RECOMP_CTX c) {
    wr32(0x987a30u, (uint32_t)(0x881100u));  /* 00871e3d MOV dword ptr [0x987a30],0x881100 */
    c->eip = 0x871e3du; recomp_jump(c, 0x871e47u); return;
}

void fn_00871e47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e47 RET */
}

void fn_00871e48(X86 *RECOMP_CTX c) {
    wr32(0x993410u, (uint32_t)(0x881100u));  /* 00871e48 MOV dword ptr [0x993410],0x881100 */
    c->eip = 0x871e48u; recomp_jump(c, 0x871e52u); return;
}

void fn_00871e52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e52 RET */
}

void fn_00871e53(X86 *RECOMP_CTX c) {
    wr32(0x995df8u, (uint32_t)(0x881100u));  /* 00871e53 MOV dword ptr [0x995df8],0x881100 */
    c->eip = 0x871e53u; recomp_jump(c, 0x871e5du); return;
}

void fn_00871e5d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e5d RET */
}

void fn_00871e5e(X86 *RECOMP_CTX c) {
    wr32(0x98d268u, (uint32_t)(0x881100u));  /* 00871e5e MOV dword ptr [0x98d268],0x881100 */
    c->eip = 0x871e5eu; recomp_jump(c, 0x871e68u); return;
}

void fn_00871e68(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e68 RET */
}

void fn_00871e69(X86 *RECOMP_CTX c) {
    wr32(0x9994d0u, (uint32_t)(0x881100u));  /* 00871e69 MOV dword ptr [0x9994d0],0x881100 */
    c->eip = 0x871e69u; recomp_jump(c, 0x871e73u); return;
}

void fn_00871e73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e73 RET */
}

void fn_00871e74(X86 *RECOMP_CTX c) {
    wr32(0x998438u, (uint32_t)(0x881100u));  /* 00871e74 MOV dword ptr [0x998438],0x881100 */
    c->eip = 0x871e74u; recomp_jump(c, 0x871e7eu); return;
}

void fn_00871e7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e7e RET */
}

void fn_00871e7f(X86 *RECOMP_CTX c) {
    wr32(0x9900a0u, (uint32_t)(0x881100u));  /* 00871e7f MOV dword ptr [0x9900a0],0x881100 */
    c->eip = 0x871e7fu; recomp_jump(c, 0x871e89u); return;
}

void fn_00871e89(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e89 RET */
}

void fn_00871e8a(X86 *RECOMP_CTX c) {
    wr32(0x993b60u, (uint32_t)(0x881100u));  /* 00871e8a MOV dword ptr [0x993b60],0x881100 */
    c->eip = 0x871e8au; recomp_jump(c, 0x871e94u); return;
}

void fn_00871e94(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871e94 RET */
}

void fn_00871e95(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a370u;  /* 00871e95 MOV ECX,0x99a370 */
    c->eip = 0x871e95u; recomp_jump(c, 0x871e9au); return;
}

void fn_00871e9a(X86 *RECOMP_CTX c) {
L_00871e9a: ;
    {   /* 00871e9a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871e9au && t_ < 0x871ea0u) {
        switch (t_) {
        case 0x871e9au: RECOMP_BACKEDGE(c); goto L_00871e9a;
        default: break;
        }
        }
        c->eip = 0x871e9au; recomp_jump(c, t_); return;
    }
}

void fn_00871ea0(X86 *RECOMP_CTX c) {
    wr32(0x98bf60u, (uint32_t)(0x881100u));  /* 00871ea0 MOV dword ptr [0x98bf60],0x881100 */
    c->eip = 0x871ea0u; recomp_jump(c, 0x871eaau); return;
}

void fn_00871eaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871eaa RET */
}

void fn_00871eab(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a390u;  /* 00871eab MOV ECX,0x99a390 */
    c->eip = 0x871eabu; recomp_jump(c, 0x871eb0u); return;
}

void fn_00871eb0(X86 *RECOMP_CTX c) {
L_00871eb0: ;
    {   /* 00871eb0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871eb0u && t_ < 0x871eb6u) {
        switch (t_) {
        case 0x871eb0u: RECOMP_BACKEDGE(c); goto L_00871eb0;
        default: break;
        }
        }
        c->eip = 0x871eb0u; recomp_jump(c, t_); return;
    }
}

void fn_00871eb6(X86 *RECOMP_CTX c) {
    wr32(0x988f48u, (uint32_t)(0x881100u));  /* 00871eb6 MOV dword ptr [0x988f48],0x881100 */
    c->eip = 0x871eb6u; recomp_jump(c, 0x871ec0u); return;
}

void fn_00871ec0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871ec0 RET */
}

void fn_00871ec1(X86 *RECOMP_CTX c) {
    wr32(0x9934b8u, (uint32_t)(0x881100u));  /* 00871ec1 MOV dword ptr [0x9934b8],0x881100 */
    c->eip = 0x871ec1u; recomp_jump(c, 0x871ecbu); return;
}

void fn_00871ecb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871ecb RET */
}

void fn_00871ecc(X86 *RECOMP_CTX c) {
    wr32(0x995498u, (uint32_t)(0x881100u));  /* 00871ecc MOV dword ptr [0x995498],0x881100 */
    c->eip = 0x871eccu; recomp_jump(c, 0x871ed6u); return;
}

void fn_00871ed6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871ed6 RET */
}

void fn_00871ed7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a3b8u;  /* 00871ed7 MOV ECX,0x99a3b8 */
    c->eip = 0x871ed7u; recomp_jump(c, 0x871edcu); return;
}

void fn_00871edc(X86 *RECOMP_CTX c) {
L_00871edc: ;
    {   /* 00871edc JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871edcu && t_ < 0x871ee2u) {
        switch (t_) {
        case 0x871edcu: RECOMP_BACKEDGE(c); goto L_00871edc;
        default: break;
        }
        }
        c->eip = 0x871edcu; recomp_jump(c, t_); return;
    }
}

void fn_00871ee2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a3d8u;  /* 00871ee2 MOV ECX,0x99a3d8 */
    c->eip = 0x871ee2u; recomp_jump(c, 0x871ee7u); return;
}

void fn_00871ee7(X86 *RECOMP_CTX c) {
L_00871ee7: ;
    {   /* 00871ee7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871ee7u && t_ < 0x871eedu) {
        switch (t_) {
        case 0x871ee7u: RECOMP_BACKEDGE(c); goto L_00871ee7;
        default: break;
        }
        }
        c->eip = 0x871ee7u; recomp_jump(c, t_); return;
    }
}

void fn_00871eed(X86 *RECOMP_CTX c) {
    wr32(0x9979a0u, (uint32_t)(0x881100u));  /* 00871eed MOV dword ptr [0x9979a0],0x881100 */
    c->eip = 0x871eedu; recomp_jump(c, 0x871ef7u); return;
}

void fn_00871ef7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871ef7 RET */
}

void fn_00871ef8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a3fcu;  /* 00871ef8 MOV ECX,0x99a3fc */
    c->eip = 0x871ef8u; recomp_jump(c, 0x871efdu); return;
}

void fn_00871efd(X86 *RECOMP_CTX c) {
L_00871efd: ;
    {   /* 00871efd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871efdu && t_ < 0x871f03u) {
        switch (t_) {
        case 0x871efdu: RECOMP_BACKEDGE(c); goto L_00871efd;
        default: break;
        }
        }
        c->eip = 0x871efdu; recomp_jump(c, t_); return;
    }
}

void fn_00871f03(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a41cu;  /* 00871f03 MOV ECX,0x99a41c */
    c->eip = 0x871f03u; recomp_jump(c, 0x871f08u); return;
}

void fn_00871f08(X86 *RECOMP_CTX c) {
L_00871f08: ;
    {   /* 00871f08 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871f08u && t_ < 0x871f0eu) {
        switch (t_) {
        case 0x871f08u: RECOMP_BACKEDGE(c); goto L_00871f08;
        default: break;
        }
        }
        c->eip = 0x871f08u; recomp_jump(c, t_); return;
    }
}

void fn_00871f0e(X86 *RECOMP_CTX c) {
    wr32(0x98fea8u, (uint32_t)(0x881100u));  /* 00871f0e MOV dword ptr [0x98fea8],0x881100 */
    c->eip = 0x871f0eu; recomp_jump(c, 0x871f18u); return;
}

void fn_00871f18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f18 RET */
}

void fn_00871f19(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a43cu;  /* 00871f19 MOV ECX,0x99a43c */
    c->eip = 0x871f19u; recomp_jump(c, 0x871f1eu); return;
}

void fn_00871f1e(X86 *RECOMP_CTX c) {
L_00871f1e: ;
    {   /* 00871f1e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871f1eu && t_ < 0x871f24u) {
        switch (t_) {
        case 0x871f1eu: RECOMP_BACKEDGE(c); goto L_00871f1e;
        default: break;
        }
        }
        c->eip = 0x871f1eu; recomp_jump(c, t_); return;
    }
}

void fn_00871f24(X86 *RECOMP_CTX c) {
    wr32(0x994940u, (uint32_t)(0x881100u));  /* 00871f24 MOV dword ptr [0x994940],0x881100 */
    c->eip = 0x871f24u; recomp_jump(c, 0x871f2eu); return;
}

void fn_00871f2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f2e RET */
}

void fn_00871f2f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a45cu;  /* 00871f2f MOV ECX,0x99a45c */
    c->eip = 0x871f2fu; recomp_jump(c, 0x871f34u); return;
}

void fn_00871f34(X86 *RECOMP_CTX c) {
L_00871f34: ;
    {   /* 00871f34 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871f34u && t_ < 0x871f3au) {
        switch (t_) {
        case 0x871f34u: RECOMP_BACKEDGE(c); goto L_00871f34;
        default: break;
        }
        }
        c->eip = 0x871f34u; recomp_jump(c, t_); return;
    }
}

void fn_00871f3a(X86 *RECOMP_CTX c) {
    wr32(0x98d5c8u, (uint32_t)(0x881100u));  /* 00871f3a MOV dword ptr [0x98d5c8],0x881100 */
    c->eip = 0x871f3au; recomp_jump(c, 0x871f44u); return;
}

void fn_00871f44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f44 RET */
}

void fn_00871f45(X86 *RECOMP_CTX c) {
    wr32(0x9959d8u, (uint32_t)(0x881100u));  /* 00871f45 MOV dword ptr [0x9959d8],0x881100 */
    c->eip = 0x871f45u; recomp_jump(c, 0x871f4fu); return;
}

void fn_00871f4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f4f RET */
}

void fn_00871f50(X86 *RECOMP_CTX c) {
    wr32(0x990aa8u, (uint32_t)(0x881100u));  /* 00871f50 MOV dword ptr [0x990aa8],0x881100 */
    c->eip = 0x871f50u; recomp_jump(c, 0x871f5au); return;
}

void fn_00871f5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f5a RET */
}

void fn_00871f5b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a484u;  /* 00871f5b MOV ECX,0x99a484 */
    c->eip = 0x871f5bu; recomp_jump(c, 0x871f60u); return;
}

void fn_00871f60(X86 *RECOMP_CTX c) {
L_00871f60: ;
    {   /* 00871f60 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871f60u && t_ < 0x871f66u) {
        switch (t_) {
        case 0x871f60u: RECOMP_BACKEDGE(c); goto L_00871f60;
        default: break;
        }
        }
        c->eip = 0x871f60u; recomp_jump(c, t_); return;
    }
}

void fn_00871f66(X86 *RECOMP_CTX c) {
    wr32(0x98cc80u, (uint32_t)(0x881100u));  /* 00871f66 MOV dword ptr [0x98cc80],0x881100 */
    c->eip = 0x871f66u; recomp_jump(c, 0x871f70u); return;
}

void fn_00871f70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f70 RET */
}

void fn_00871f71(X86 *RECOMP_CTX c) {
    wr32(0x990e98u, (uint32_t)(0x881100u));  /* 00871f71 MOV dword ptr [0x990e98],0x881100 */
    c->eip = 0x871f71u; recomp_jump(c, 0x871f7bu); return;
}

void fn_00871f7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f7b RET */
}

void fn_00871f7c(X86 *RECOMP_CTX c) {
    wr32(0x98dfb8u, (uint32_t)(0x881100u));  /* 00871f7c MOV dword ptr [0x98dfb8],0x881100 */
    c->eip = 0x871f7cu; recomp_jump(c, 0x871f86u); return;
}

void fn_00871f86(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f86 RET */
}

void fn_00871f87(X86 *RECOMP_CTX c) {
    wr32(0x98c5f0u, (uint32_t)(0x881100u));  /* 00871f87 MOV dword ptr [0x98c5f0],0x881100 */
    c->eip = 0x871f87u; recomp_jump(c, 0x871f91u); return;
}

void fn_00871f91(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f91 RET */
}

void fn_00871f92(X86 *RECOMP_CTX c) {
    wr32(0x993cb0u, (uint32_t)(0x881100u));  /* 00871f92 MOV dword ptr [0x993cb0],0x881100 */
    c->eip = 0x871f92u; recomp_jump(c, 0x871f9cu); return;
}

void fn_00871f9c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871f9c RET */
}

void fn_00871f9d(X86 *RECOMP_CTX c) {
    wr32(0x998198u, (uint32_t)(0x881100u));  /* 00871f9d MOV dword ptr [0x998198],0x881100 */
    c->eip = 0x871f9du; recomp_jump(c, 0x871fa7u); return;
}

void fn_00871fa7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871fa7 RET */
}

void fn_00871fa8(X86 *RECOMP_CTX c) {
    wr32(0x9955e8u, (uint32_t)(0x881100u));  /* 00871fa8 MOV dword ptr [0x9955e8],0x881100 */
    c->eip = 0x871fa8u; recomp_jump(c, 0x871fb2u); return;
}

void fn_00871fb2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871fb2 RET */
}

void fn_00871fb3(X86 *RECOMP_CTX c) {
    wr32(0x990148u, (uint32_t)(0x881100u));  /* 00871fb3 MOV dword ptr [0x990148],0x881100 */
    c->eip = 0x871fb3u; recomp_jump(c, 0x871fbdu); return;
}

void fn_00871fbd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871fbd RET */
}

void fn_00871fbe(X86 *RECOMP_CTX c) {
    wr32(0x997508u, (uint32_t)(0x881100u));  /* 00871fbe MOV dword ptr [0x997508],0x881100 */
    c->eip = 0x871fbeu; recomp_jump(c, 0x871fc8u); return;
}

void fn_00871fc8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871fc8 RET */
}

void fn_00871fc9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a4dcu;  /* 00871fc9 MOV ECX,0x99a4dc */
    c->eip = 0x871fc9u; recomp_jump(c, 0x871fceu); return;
}

void fn_00871fce(X86 *RECOMP_CTX c) {
L_00871fce: ;
    {   /* 00871fce JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x871fceu && t_ < 0x871fd4u) {
        switch (t_) {
        case 0x871fceu: RECOMP_BACKEDGE(c); goto L_00871fce;
        default: break;
        }
        }
        c->eip = 0x871fceu; recomp_jump(c, t_); return;
    }
}

void fn_00871fd4(X86 *RECOMP_CTX c) {
    wr32(0x997268u, (uint32_t)(0x881100u));  /* 00871fd4 MOV dword ptr [0x997268],0x881100 */
    c->eip = 0x871fd4u; recomp_jump(c, 0x871fdeu); return;
}

void fn_00871fde(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871fde RET */
}

void fn_00871fdf(X86 *RECOMP_CTX c) {
    wr32(0x988810u, (uint32_t)(0x881100u));  /* 00871fdf MOV dword ptr [0x988810],0x881100 */
    c->eip = 0x871fdfu; recomp_jump(c, 0x871fe9u); return;
}

void fn_00871fe9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871fe9 RET */
}

void fn_00871fea(X86 *RECOMP_CTX c) {
    wr32(0x98ab50u, (uint32_t)(0x881100u));  /* 00871fea MOV dword ptr [0x98ab50],0x881100 */
    c->eip = 0x871feau; recomp_jump(c, 0x871ff4u); return;
}

void fn_00871ff4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871ff4 RET */
}

void fn_00871ff5(X86 *RECOMP_CTX c) {
    wr32(0x990ca0u, (uint32_t)(0x881100u));  /* 00871ff5 MOV dword ptr [0x990ca0],0x881100 */
    c->eip = 0x871ff5u; recomp_jump(c, 0x871fffu); return;
}

void fn_00871fff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00871fff RET */
}

void fn_00872000(X86 *RECOMP_CTX c) {
    wr32(0x98e6f0u, (uint32_t)(0x881100u));  /* 00872000 MOV dword ptr [0x98e6f0],0x881100 */
    c->eip = 0x872000u; recomp_jump(c, 0x87200au); return;
}

void fn_0087200a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087200a RET */
}

void fn_0087200b(X86 *RECOMP_CTX c) {
    wr32(0x995348u, (uint32_t)(0x881100u));  /* 0087200b MOV dword ptr [0x995348],0x881100 */
    c->eip = 0x87200bu; recomp_jump(c, 0x872015u); return;
}

void fn_00872015(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872015 RET */
}

void fn_00872016(X86 *RECOMP_CTX c) {
    wr32(0x992d50u, (uint32_t)(0x881100u));  /* 00872016 MOV dword ptr [0x992d50],0x881100 */
    c->eip = 0x872016u; recomp_jump(c, 0x872020u); return;
}

void fn_00872020(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872020 RET */
}

void fn_00872021(X86 *RECOMP_CTX c) {
    wr32(0x998048u, (uint32_t)(0x881100u));  /* 00872021 MOV dword ptr [0x998048],0x881100 */
    c->eip = 0x872021u; recomp_jump(c, 0x87202bu); return;
}

void fn_0087202b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087202b RET */
}

void fn_0087202c(X86 *RECOMP_CTX c) {
    wr32(0x98b1f8u, (uint32_t)(0x881100u));  /* 0087202c MOV dword ptr [0x98b1f8],0x881100 */
    c->eip = 0x87202cu; recomp_jump(c, 0x872036u); return;
}

void fn_00872036(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872036 RET */
}

void fn_00872037(X86 *RECOMP_CTX c) {
    wr32(0x98ca88u, (uint32_t)(0x881100u));  /* 00872037 MOV dword ptr [0x98ca88],0x881100 */
    c->eip = 0x872037u; recomp_jump(c, 0x872041u); return;
}

void fn_00872041(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872041 RET */
}

void fn_00872042(X86 *RECOMP_CTX c) {
    wr32(0x9951f8u, (uint32_t)(0x881100u));  /* 00872042 MOV dword ptr [0x9951f8],0x881100 */
    c->eip = 0x872042u; recomp_jump(c, 0x87204cu); return;
}

void fn_0087204c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087204c RET */
}

void fn_0087204d(X86 *RECOMP_CTX c) {
    wr32(0x98a568u, (uint32_t)(0x881100u));  /* 0087204d MOV dword ptr [0x98a568],0x881100 */
    c->eip = 0x87204du; recomp_jump(c, 0x872057u); return;
}

void fn_00872057(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872057 RET */
}

void fn_00872058(X86 *RECOMP_CTX c) {
    wr32(0x991920u, (uint32_t)(0x881100u));  /* 00872058 MOV dword ptr [0x991920],0x881100 */
    c->eip = 0x872058u; recomp_jump(c, 0x872062u); return;
}

void fn_00872062(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872062 RET */
}

void fn_00872063(X86 *RECOMP_CTX c) {
    wr32(0x98aca0u, (uint32_t)(0x881100u));  /* 00872063 MOV dword ptr [0x98aca0],0x881100 */
    c->eip = 0x872063u; recomp_jump(c, 0x87206du); return;
}

void fn_0087206d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087206d RET */
}

void fn_0087206e(X86 *RECOMP_CTX c) {
    wr32(0x98cb30u, (uint32_t)(0x881100u));  /* 0087206e MOV dword ptr [0x98cb30],0x881100 */
    c->eip = 0x87206eu; recomp_jump(c, 0x872078u); return;
}

void fn_00872078(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872078 RET */
}

void fn_00872079(X86 *RECOMP_CTX c) {
    wr32(0x991480u, (uint32_t)(0x881100u));  /* 00872079 MOV dword ptr [0x991480],0x881100 */
    c->eip = 0x872079u; recomp_jump(c, 0x872083u); return;
}

void fn_00872083(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872083 RET */
}

void fn_00872084(X86 *RECOMP_CTX c) {
    wr32(0x999578u, (uint32_t)(0x881100u));  /* 00872084 MOV dword ptr [0x999578],0x881100 */
    c->eip = 0x872084u; recomp_jump(c, 0x87208eu); return;
}

void fn_0087208e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087208e RET */
}

void fn_0087208f(X86 *RECOMP_CTX c) {
    wr32(0x98ef78u, (uint32_t)(0x881100u));  /* 0087208f MOV dword ptr [0x98ef78],0x881100 */
    c->eip = 0x87208fu; recomp_jump(c, 0x872099u); return;
}

void fn_00872099(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872099 RET */
}

void fn_0087209a(X86 *RECOMP_CTX c) {
    wr32(0x996098u, (uint32_t)(0x881100u));  /* 0087209a MOV dword ptr [0x996098],0x881100 */
    c->eip = 0x87209au; recomp_jump(c, 0x8720a4u); return;
}

void fn_008720a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720a4 RET */
}

void fn_008720a5(X86 *RECOMP_CTX c) {
    wr32(0x993ff8u, (uint32_t)(0x881100u));  /* 008720a5 MOV dword ptr [0x993ff8],0x881100 */
    c->eip = 0x8720a5u; recomp_jump(c, 0x8720afu); return;
}

void fn_008720af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720af RET */
}

void fn_008720b0(X86 *RECOMP_CTX c) {
    wr32(0x98e798u, (uint32_t)(0x881100u));  /* 008720b0 MOV dword ptr [0x98e798],0x881100 */
    c->eip = 0x8720b0u; recomp_jump(c, 0x8720bau); return;
}

void fn_008720ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720ba RET */
}

void fn_008720bb(X86 *RECOMP_CTX c) {
    wr32(0x991e80u, (uint32_t)(0x881100u));  /* 008720bb MOV dword ptr [0x991e80],0x881100 */
    c->eip = 0x8720bbu; recomp_jump(c, 0x8720c5u); return;
}

void fn_008720c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720c5 RET */
}

void fn_008720c6(X86 *RECOMP_CTX c) {
    wr32(0x999830u, (uint32_t)(0x881100u));  /* 008720c6 MOV dword ptr [0x999830],0x881100 */
    c->eip = 0x8720c6u; recomp_jump(c, 0x8720d0u); return;
}

void fn_008720d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720d0 RET */
}

void fn_008720d1(X86 *RECOMP_CTX c) {
    wr32(0x9930b0u, (uint32_t)(0x881100u));  /* 008720d1 MOV dword ptr [0x9930b0],0x881100 */
    c->eip = 0x8720d1u; recomp_jump(c, 0x8720dbu); return;
}

void fn_008720db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720db RET */
}

void fn_008720dc(X86 *RECOMP_CTX c) {
    wr32(0x989d88u, (uint32_t)(0x881100u));  /* 008720dc MOV dword ptr [0x989d88],0x881100 */
    c->eip = 0x8720dcu; recomp_jump(c, 0x8720e6u); return;
}

void fn_008720e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720e6 RET */
}

void fn_008720e7(X86 *RECOMP_CTX c) {
    wr32(0x988a08u, (uint32_t)(0x881100u));  /* 008720e7 MOV dword ptr [0x988a08],0x881100 */
    c->eip = 0x8720e7u; recomp_jump(c, 0x8720f1u); return;
}

void fn_008720f1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720f1 RET */
}

void fn_008720f2(X86 *RECOMP_CTX c) {
    wr32(0x98e1b0u, (uint32_t)(0x881100u));  /* 008720f2 MOV dword ptr [0x98e1b0],0x881100 */
    c->eip = 0x8720f2u; recomp_jump(c, 0x8720fcu); return;
}

void fn_008720fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008720fc RET */
}

void fn_008720fd(X86 *RECOMP_CTX c) {
    wr32(0x9992c0u, (uint32_t)(0x881100u));  /* 008720fd MOV dword ptr [0x9992c0],0x881100 */
    c->eip = 0x8720fdu; recomp_jump(c, 0x872107u); return;
}

void fn_00872107(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872107 RET */
}

void fn_00872108(X86 *RECOMP_CTX c) {
    wr32(0x98a958u, (uint32_t)(0x881100u));  /* 00872108 MOV dword ptr [0x98a958],0x881100 */
    c->eip = 0x872108u; recomp_jump(c, 0x872112u); return;
}

void fn_00872112(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872112 RET */
}

void fn_00872113(X86 *RECOMP_CTX c) {
    wr32(0x988768u, (uint32_t)(0x881100u));  /* 00872113 MOV dword ptr [0x988768],0x881100 */
    c->eip = 0x872113u; recomp_jump(c, 0x87211du); return;
}

void fn_0087211d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087211d RET */
}

void fn_0087211e(X86 *RECOMP_CTX c) {
    wr32(0x992768u, (uint32_t)(0x881100u));  /* 0087211e MOV dword ptr [0x992768],0x881100 */
    c->eip = 0x87211eu; recomp_jump(c, 0x872128u); return;
}

void fn_00872128(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872128 RET */
}

void fn_00872129(X86 *RECOMP_CTX c) {
    wr32(0x993ab8u, (uint32_t)(0x881100u));  /* 00872129 MOV dword ptr [0x993ab8],0x881100 */
    c->eip = 0x872129u; recomp_jump(c, 0x872133u); return;
}

void fn_00872133(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872133 RET */
}

void fn_00872134(X86 *RECOMP_CTX c) {
    wr32(0x9922a0u, (uint32_t)(0x881100u));  /* 00872134 MOV dword ptr [0x9922a0],0x881100 */
    c->eip = 0x872134u; recomp_jump(c, 0x87213eu); return;
}

void fn_0087213e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087213e RET */
}

void fn_0087213f(X86 *RECOMP_CTX c) {
    wr32(0x997fa0u, (uint32_t)(0x881100u));  /* 0087213f MOV dword ptr [0x997fa0],0x881100 */
    c->eip = 0x87213fu; recomp_jump(c, 0x872149u); return;
}

void fn_00872149(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872149 RET */
}

void fn_0087214a(X86 *RECOMP_CTX c) {
    wr32(0x9938c0u, (uint32_t)(0x881100u));  /* 0087214a MOV dword ptr [0x9938c0],0x881100 */
    c->eip = 0x87214au; recomp_jump(c, 0x872154u); return;
}

void fn_00872154(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872154 RET */
}

void fn_00872155(X86 *RECOMP_CTX c) {
    wr32(0x98b8a0u, (uint32_t)(0x881100u));  /* 00872155 MOV dword ptr [0x98b8a0],0x881100 */
    c->eip = 0x872155u; recomp_jump(c, 0x87215fu); return;
}

void fn_0087215f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087215f RET */
}

void fn_00872160(X86 *RECOMP_CTX c) {
    wr32(0x98e8e8u, (uint32_t)(0x881100u));  /* 00872160 MOV dword ptr [0x98e8e8],0x881100 */
    c->eip = 0x872160u; recomp_jump(c, 0x87216au); return;
}

void fn_0087216a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087216a RET */
}

void fn_0087216b(X86 *RECOMP_CTX c) {
    wr32(0x989ce0u, (uint32_t)(0x881100u));  /* 0087216b MOV dword ptr [0x989ce0],0x881100 */
    c->eip = 0x87216bu; recomp_jump(c, 0x872175u); return;
}

void fn_00872175(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872175 RET */
}

void fn_00872176(X86 *RECOMP_CTX c) {
    wr32(0x98e450u, (uint32_t)(0x881100u));  /* 00872176 MOV dword ptr [0x98e450],0x881100 */
    c->eip = 0x872176u; recomp_jump(c, 0x872180u); return;
}

void fn_00872180(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872180 RET */
}

void fn_00872181(X86 *RECOMP_CTX c) {
    wr32(0x98e4f8u, (uint32_t)(0x881100u));  /* 00872181 MOV dword ptr [0x98e4f8],0x881100 */
    c->eip = 0x872181u; recomp_jump(c, 0x87218bu); return;
}

void fn_0087218b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087218b RET */
}

void fn_0087218c(X86 *RECOMP_CTX c) {
    wr32(0x98a0d0u, (uint32_t)(0x881100u));  /* 0087218c MOV dword ptr [0x98a0d0],0x881100 */
    c->eip = 0x87218cu; recomp_jump(c, 0x872196u); return;
}

void fn_00872196(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872196 RET */
}

void fn_00872197(X86 *RECOMP_CTX c) {
    wr32(0x995738u, (uint32_t)(0x881100u));  /* 00872197 MOV dword ptr [0x995738],0x881100 */
    c->eip = 0x872197u; recomp_jump(c, 0x8721a1u); return;
}

void fn_008721a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721a1 RET */
}

void fn_008721a2(X86 *RECOMP_CTX c) {
    wr32(0x999ce0u, (uint32_t)(0x881100u));  /* 008721a2 MOV dword ptr [0x999ce0],0x881100 */
    c->eip = 0x8721a2u; recomp_jump(c, 0x8721acu); return;
}

void fn_008721ac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721ac RET */
}

void fn_008721ad(X86 *RECOMP_CTX c) {
    wr32(0x98c938u, (uint32_t)(0x881100u));  /* 008721ad MOV dword ptr [0x98c938],0x881100 */
    c->eip = 0x8721adu; recomp_jump(c, 0x8721b7u); return;
}

void fn_008721b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721b7 RET */
}

void fn_008721b8(X86 *RECOMP_CTX c) {
    wr32(0x9926c0u, (uint32_t)(0x881100u));  /* 008721b8 MOV dword ptr [0x9926c0],0x881100 */
    c->eip = 0x8721b8u; recomp_jump(c, 0x8721c2u); return;
}

void fn_008721c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721c2 RET */
}

void fn_008721c3(X86 *RECOMP_CTX c) {
    wr32(0x988378u, (uint32_t)(0x881100u));  /* 008721c3 MOV dword ptr [0x988378],0x881100 */
    c->eip = 0x8721c3u; recomp_jump(c, 0x8721cdu); return;
}

void fn_008721cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721cd RET */
}

void fn_008721ce(X86 *RECOMP_CTX c) {
    wr32(0x995540u, (uint32_t)(0x881100u));  /* 008721ce MOV dword ptr [0x995540],0x881100 */
    c->eip = 0x8721ceu; recomp_jump(c, 0x8721d8u); return;
}

void fn_008721d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721d8 RET */
}

void fn_008721d9(X86 *RECOMP_CTX c) {
    wr32(0x989638u, (uint32_t)(0x881100u));  /* 008721d9 MOV dword ptr [0x989638],0x881100 */
    c->eip = 0x8721d9u; recomp_jump(c, 0x8721e3u); return;
}

void fn_008721e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721e3 RET */
}

void fn_008721e4(X86 *RECOMP_CTX c) {
    wr32(0x993158u, (uint32_t)(0x881100u));  /* 008721e4 MOV dword ptr [0x993158],0x881100 */
    c->eip = 0x8721e4u; recomp_jump(c, 0x8721eeu); return;
}

void fn_008721ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721ee RET */
}

void fn_008721ef(X86 *RECOMP_CTX c) {
    wr32(0x988ca8u, (uint32_t)(0x881100u));  /* 008721ef MOV dword ptr [0x988ca8],0x881100 */
    c->eip = 0x8721efu; recomp_jump(c, 0x8721f9u); return;
}

void fn_008721f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008721f9 RET */
}

void fn_008721fa(X86 *RECOMP_CTX c) {
    wr32(0x9913d8u, (uint32_t)(0x881100u));  /* 008721fa MOV dword ptr [0x9913d8],0x881100 */
    c->eip = 0x8721fau; recomp_jump(c, 0x872204u); return;
}

void fn_00872204(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872204 RET */
}

void fn_00872205(X86 *RECOMP_CTX c) {
    wr32(0x9953f0u, (uint32_t)(0x881100u));  /* 00872205 MOV dword ptr [0x9953f0],0x881100 */
    c->eip = 0x872205u; recomp_jump(c, 0x87220fu); return;
}

void fn_0087220f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087220f RET */
}

void fn_00872210(X86 *RECOMP_CTX c) {
    wr32(0x987e38u, (uint32_t)(0x881100u));  /* 00872210 MOV dword ptr [0x987e38],0x881100 */
    c->eip = 0x872210u; recomp_jump(c, 0x87221au); return;
}

void fn_0087221a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087221a RET */
}

void fn_0087221b(X86 *RECOMP_CTX c) {
    wr32(0x99a028u, (uint32_t)(0x881100u));  /* 0087221b MOV dword ptr [0x99a028],0x881100 */
    c->eip = 0x87221bu; recomp_jump(c, 0x872225u); return;
}

void fn_00872225(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872225 RET */
}

void fn_00872226(X86 *RECOMP_CTX c) {
    wr32(0x988ea0u, (uint32_t)(0x881100u));  /* 00872226 MOV dword ptr [0x988ea0],0x881100 */
    c->eip = 0x872226u; recomp_jump(c, 0x872230u); return;
}

void fn_00872230(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872230 RET */
}

void fn_00872231(X86 *RECOMP_CTX c) {
    wr32(0x996bd8u, (uint32_t)(0x881100u));  /* 00872231 MOV dword ptr [0x996bd8],0x881100 */
    c->eip = 0x872231u; recomp_jump(c, 0x87223bu); return;
}

void fn_0087223b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087223b RET */
}

void fn_0087223c(X86 *RECOMP_CTX c) {
    wr32(0x995ea0u, (uint32_t)(0x881100u));  /* 0087223c MOV dword ptr [0x995ea0],0x881100 */
    c->eip = 0x87223cu; recomp_jump(c, 0x872246u); return;
}

void fn_00872246(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872246 RET */
}

void fn_00872247(X86 *RECOMP_CTX c) {
    wr32(0x998648u, (uint32_t)(0x881100u));  /* 00872247 MOV dword ptr [0x998648],0x881100 */
    c->eip = 0x872247u; recomp_jump(c, 0x872251u); return;
}

void fn_00872251(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872251 RET */
}

void fn_00872252(X86 *RECOMP_CTX c) {
    wr32(0x987b80u, (uint32_t)(0x881100u));  /* 00872252 MOV dword ptr [0x987b80],0x881100 */
    c->eip = 0x872252u; recomp_jump(c, 0x87225cu); return;
}

void fn_0087225c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087225c RET */
}

void fn_0087225d(X86 *RECOMP_CTX c) {
    wr32(0x992960u, (uint32_t)(0x881100u));  /* 0087225d MOV dword ptr [0x992960],0x881100 */
    c->eip = 0x87225du; recomp_jump(c, 0x872267u); return;
}

void fn_00872267(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872267 RET */
}

void fn_00872268(X86 *RECOMP_CTX c) {
    wr32(0x995d50u, (uint32_t)(0x881100u));  /* 00872268 MOV dword ptr [0x995d50],0x881100 */
    c->eip = 0x872268u; recomp_jump(c, 0x872272u); return;
}

void fn_00872272(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872272 RET */
}

void fn_00872273(X86 *RECOMP_CTX c) {
    wr32(0x9945f8u, (uint32_t)(0x881100u));  /* 00872273 MOV dword ptr [0x9945f8],0x881100 */
    c->eip = 0x872273u; recomp_jump(c, 0x87227du); return;
}

void fn_0087227d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087227d RET */
}

void fn_0087227e(X86 *RECOMP_CTX c) {
    wr32(0x996488u, (uint32_t)(0x881100u));  /* 0087227e MOV dword ptr [0x996488],0x881100 */
    c->eip = 0x87227eu; recomp_jump(c, 0x872288u); return;
}

void fn_00872288(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872288 RET */
}

void fn_00872289(X86 *RECOMP_CTX c) {
    wr32(0x98a418u, (uint32_t)(0x881100u));  /* 00872289 MOV dword ptr [0x98a418],0x881100 */
    c->eip = 0x872289u; recomp_jump(c, 0x872293u); return;
}

void fn_00872293(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872293 RET */
}

void fn_00872294(X86 *RECOMP_CTX c) {
    wr32(0x988b58u, (uint32_t)(0x881100u));  /* 00872294 MOV dword ptr [0x988b58],0x881100 */
    c->eip = 0x872294u; recomp_jump(c, 0x87229eu); return;
}

void fn_0087229e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087229e RET */
}

void fn_0087229f(X86 *RECOMP_CTX c) {
    wr32(0x98b9f0u, (uint32_t)(0x881100u));  /* 0087229f MOV dword ptr [0x98b9f0],0x881100 */
    c->eip = 0x87229fu; recomp_jump(c, 0x8722a9u); return;
}

void fn_008722a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722a9 RET */
}

void fn_008722aa(X86 *RECOMP_CTX c) {
    wr32(0x991fd0u, (uint32_t)(0x881100u));  /* 008722aa MOV dword ptr [0x991fd0],0x881100 */
    c->eip = 0x8722aau; recomp_jump(c, 0x8722b4u); return;
}

void fn_008722b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722b4 RET */
}

void fn_008722b5(X86 *RECOMP_CTX c) {
    wr32(0x9901f0u, (uint32_t)(0x881100u));  /* 008722b5 MOV dword ptr [0x9901f0],0x881100 */
    c->eip = 0x8722b5u; recomp_jump(c, 0x8722bfu); return;
}

void fn_008722bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722bf RET */
}

void fn_008722c0(X86 *RECOMP_CTX c) {
    wr32(0x9963e0u, (uint32_t)(0x881100u));  /* 008722c0 MOV dword ptr [0x9963e0],0x881100 */
    c->eip = 0x8722c0u; recomp_jump(c, 0x8722cau); return;
}

void fn_008722ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722ca RET */
}

void fn_008722cb(X86 *RECOMP_CTX c) {
    wr32(0x9936c8u, (uint32_t)(0x881100u));  /* 008722cb MOV dword ptr [0x9936c8],0x881100 */
    c->eip = 0x8722cbu; recomp_jump(c, 0x8722d5u); return;
}

void fn_008722d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722d5 RET */
}

void fn_008722d6(X86 *RECOMP_CTX c) {
    wr32(0x990fe8u, (uint32_t)(0x881100u));  /* 008722d6 MOV dword ptr [0x990fe8],0x881100 */
    c->eip = 0x8722d6u; recomp_jump(c, 0x8722e0u); return;
}

void fn_008722e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722e0 RET */
}

void fn_008722e1(X86 *RECOMP_CTX c) {
    wr32(0x9982e8u, (uint32_t)(0x881100u));  /* 008722e1 MOV dword ptr [0x9982e8],0x881100 */
    c->eip = 0x8722e1u; recomp_jump(c, 0x8722ebu); return;
}

void fn_008722eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722eb RET */
}

void fn_008722ec(X86 *RECOMP_CTX c) {
    wr32(0x991a70u, (uint32_t)(0x881100u));  /* 008722ec MOV dword ptr [0x991a70],0x881100 */
    c->eip = 0x8722ecu; recomp_jump(c, 0x8722f6u); return;
}

void fn_008722f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008722f6 RET */
}

void fn_008722f7(X86 *RECOMP_CTX c) {
    wr32(0x98f020u, (uint32_t)(0x881100u));  /* 008722f7 MOV dword ptr [0x98f020],0x881100 */
    c->eip = 0x8722f7u; recomp_jump(c, 0x872301u); return;
}

void fn_00872301(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872301 RET */
}

void fn_00872302(X86 *RECOMP_CTX c) {
    wr32(0x993e00u, (uint32_t)(0x881100u));  /* 00872302 MOV dword ptr [0x993e00],0x881100 */
    c->eip = 0x872302u; recomp_jump(c, 0x87230cu); return;
}

void fn_0087230c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087230c RET */
}

void fn_0087230d(X86 *RECOMP_CTX c) {
    wr32(0x990f40u, (uint32_t)(0x881100u));  /* 0087230d MOV dword ptr [0x990f40],0x881100 */
    c->eip = 0x87230du; recomp_jump(c, 0x872317u); return;
}

void fn_00872317(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872317 RET */
}

void fn_00872318(X86 *RECOMP_CTX c) {
    wr32(0x9915d0u, (uint32_t)(0x881100u));  /* 00872318 MOV dword ptr [0x9915d0],0x881100 */
    c->eip = 0x872318u; recomp_jump(c, 0x872322u); return;
}

void fn_00872322(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872322 RET */
}

void fn_00872323(X86 *RECOMP_CTX c) {
    wr32(0x9946a0u, (uint32_t)(0x881100u));  /* 00872323 MOV dword ptr [0x9946a0],0x881100 */
    c->eip = 0x872323u; recomp_jump(c, 0x87232du); return;
}

void fn_0087232d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087232d RET */
}

void fn_0087232e(X86 *RECOMP_CTX c) {
    wr32(0x998e28u, (uint32_t)(0x881100u));  /* 0087232e MOV dword ptr [0x998e28],0x881100 */
    c->eip = 0x87232eu; recomp_jump(c, 0x872338u); return;
}

void fn_00872338(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872338 RET */
}

void fn_00872339(X86 *RECOMP_CTX c) {
    wr32(0x993c08u, (uint32_t)(0x881100u));  /* 00872339 MOV dword ptr [0x993c08],0x881100 */
    c->eip = 0x872339u; recomp_jump(c, 0x872343u); return;
}

void fn_00872343(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872343 RET */
}

void fn_00872344(X86 *RECOMP_CTX c) {
    wr32(0x98a6b8u, (uint32_t)(0x881100u));  /* 00872344 MOV dword ptr [0x98a6b8],0x881100 */
    c->eip = 0x872344u; recomp_jump(c, 0x87234eu); return;
}

void fn_0087234e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087234e RET */
}

void fn_0087234f(X86 *RECOMP_CTX c) {
    wr32(0x993200u, (uint32_t)(0x881100u));  /* 0087234f MOV dword ptr [0x993200],0x881100 */
    c->eip = 0x87234fu; recomp_jump(c, 0x872359u); return;
}

void fn_00872359(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872359 RET */
}

void fn_0087235a(X86 *RECOMP_CTX c) {
    wr32(0x98c3f8u, (uint32_t)(0x881100u));  /* 0087235a MOV dword ptr [0x98c3f8],0x881100 */
    c->eip = 0x87235au; recomp_jump(c, 0x872364u); return;
}

void fn_00872364(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872364 RET */
}

void fn_00872365(X86 *RECOMP_CTX c) {
    wr32(0x9943e8u, (uint32_t)(0x881100u));  /* 00872365 MOV dword ptr [0x9943e8],0x881100 */
    c->eip = 0x872365u; recomp_jump(c, 0x87236fu); return;
}

void fn_0087236f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087236f RET */
}

void fn_00872370(X86 *RECOMP_CTX c) {
    wr32(0x992c00u, (uint32_t)(0x881100u));  /* 00872370 MOV dword ptr [0x992c00],0x881100 */
    c->eip = 0x872370u; recomp_jump(c, 0x87237au); return;
}

void fn_0087237a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087237a RET */
}

void fn_0087237b(X86 *RECOMP_CTX c) {
    wr32(0x989788u, (uint32_t)(0x881100u));  /* 0087237b MOV dword ptr [0x989788],0x881100 */
    c->eip = 0x87237bu; recomp_jump(c, 0x872385u); return;
}

void fn_00872385(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872385 RET */
}

void fn_00872386(X86 *RECOMP_CTX c) {
    wr32(0x997b98u, (uint32_t)(0x881100u));  /* 00872386 MOV dword ptr [0x997b98],0x881100 */
    c->eip = 0x872386u; recomp_jump(c, 0x872390u); return;
}

void fn_00872390(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872390 RET */
}

void fn_00872391(X86 *RECOMP_CTX c) {
    wr32(0x98be10u, (uint32_t)(0x881100u));  /* 00872391 MOV dword ptr [0x98be10],0x881100 */
    c->eip = 0x872391u; recomp_jump(c, 0x87239bu); return;
}

void fn_0087239b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087239b RET */
}

void fn_0087239c(X86 *RECOMP_CTX c) {
    wr32(0x995888u, (uint32_t)(0x881100u));  /* 0087239c MOV dword ptr [0x995888],0x881100 */
    c->eip = 0x87239cu; recomp_jump(c, 0x8723a6u); return;
}

void fn_008723a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723a6 RET */
}

void fn_008723a7(X86 *RECOMP_CTX c) {
    wr32(0x987d90u, (uint32_t)(0x881100u));  /* 008723a7 MOV dword ptr [0x987d90],0x881100 */
    c->eip = 0x8723a7u; recomp_jump(c, 0x8723b1u); return;
}

void fn_008723b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723b1 RET */
}

void fn_008723b2(X86 *RECOMP_CTX c) {
    wr32(0x9874f0u, (uint32_t)(0x881100u));  /* 008723b2 MOV dword ptr [0x9874f0],0x881100 */
    c->eip = 0x8723b2u; recomp_jump(c, 0x8723bcu); return;
}

void fn_008723bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723bc RET */
}

void fn_008723bd(X86 *RECOMP_CTX c) {
    wr32(0x98b600u, (uint32_t)(0x881100u));  /* 008723bd MOV dword ptr [0x98b600],0x881100 */
    c->eip = 0x8723bdu; recomp_jump(c, 0x8723c7u); return;
}

void fn_008723c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723c7 RET */
}

void fn_008723c8(X86 *RECOMP_CTX c) {
    wr32(0x991528u, (uint32_t)(0x881100u));  /* 008723c8 MOV dword ptr [0x991528],0x881100 */
    c->eip = 0x8723c8u; recomp_jump(c, 0x8723d2u); return;
}

void fn_008723d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723d2 RET */
}

void fn_008723d3(X86 *RECOMP_CTX c) {
    wr32(0x98fb60u, (uint32_t)(0x881100u));  /* 008723d3 MOV dword ptr [0x98fb60],0x881100 */
    c->eip = 0x8723d3u; recomp_jump(c, 0x8723ddu); return;
}

void fn_008723dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723dd RET */
}

void fn_008723de(X86 *RECOMP_CTX c) {
    wr32(0x9949e8u, (uint32_t)(0x881100u));  /* 008723de MOV dword ptr [0x9949e8],0x881100 */
    c->eip = 0x8723deu; recomp_jump(c, 0x8723e8u); return;
}

void fn_008723e8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723e8 RET */
}

void fn_008723e9(X86 *RECOMP_CTX c) {
    wr32(0x987c28u, (uint32_t)(0x881100u));  /* 008723e9 MOV dword ptr [0x987c28],0x881100 */
    c->eip = 0x8723e9u; recomp_jump(c, 0x8723f3u); return;
}

void fn_008723f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723f3 RET */
}

void fn_008723f4(X86 *RECOMP_CTX c) {
    wr32(0x994340u, (uint32_t)(0x881100u));  /* 008723f4 MOV dword ptr [0x994340],0x881100 */
    c->eip = 0x8723f4u; recomp_jump(c, 0x8723feu); return;
}

void fn_008723fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723fe RET */
}

void fn_008723ff(X86 *RECOMP_CTX c) {
    wr32(0x995690u, (uint32_t)(0x881100u));  /* 008723ff MOV dword ptr [0x995690],0x881100 */
    c->eip = 0x8723ffu; recomp_jump(c, 0x872409u); return;
}

void fn_00872409(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872409 RET */
}

void fn_0087240a(X86 *RECOMP_CTX c) {
    wr32(0x998840u, (uint32_t)(0x881100u));  /* 0087240a MOV dword ptr [0x998840],0x881100 */
    c->eip = 0x87240au; recomp_jump(c, 0x872414u); return;
}

void fn_00872414(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872414 RET */
}

void fn_00872415(X86 *RECOMP_CTX c) {
    wr32(0x995930u, (uint32_t)(0x881100u));  /* 00872415 MOV dword ptr [0x995930],0x881100 */
    c->eip = 0x872415u; recomp_jump(c, 0x87241fu); return;
}

void fn_0087241f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087241f RET */
}

void fn_00872420(X86 *RECOMP_CTX c) {
    wr32(0x98e258u, (uint32_t)(0x881100u));  /* 00872420 MOV dword ptr [0x98e258],0x881100 */
    c->eip = 0x872420u; recomp_jump(c, 0x87242au); return;
}

void fn_0087242a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087242a RET */
}

void fn_0087242b(X86 *RECOMP_CTX c) {
    wr32(0x990730u, (uint32_t)(0x881100u));  /* 0087242b MOV dword ptr [0x990730],0x881100 */
    c->eip = 0x87242bu; recomp_jump(c, 0x872435u); return;
}

void fn_00872435(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872435 RET */
}

void fn_00872436(X86 *RECOMP_CTX c) {
    wr32(0x98b348u, (uint32_t)(0x881100u));  /* 00872436 MOV dword ptr [0x98b348],0x881100 */
    c->eip = 0x872436u; recomp_jump(c, 0x872440u); return;
}

void fn_00872440(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872440 RET */
}

void fn_00872441(X86 *RECOMP_CTX c) {
    wr32(0x9952a0u, (uint32_t)(0x881100u));  /* 00872441 MOV dword ptr [0x9952a0],0x881100 */
    c->eip = 0x872441u; recomp_jump(c, 0x87244bu); return;
}

void fn_0087244b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087244b RET */
}

void fn_0087244c(X86 *RECOMP_CTX c) {
    wr32(0x98c4a0u, (uint32_t)(0x881100u));  /* 0087244c MOV dword ptr [0x98c4a0],0x881100 */
    c->eip = 0x87244cu; recomp_jump(c, 0x872456u); return;
}

void fn_00872456(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872456 RET */
}

void fn_00872457(X86 *RECOMP_CTX c) {
    wr32(0x98a028u, (uint32_t)(0x881100u));  /* 00872457 MOV dword ptr [0x98a028],0x881100 */
    c->eip = 0x872457u; recomp_jump(c, 0x872461u); return;
}

void fn_00872461(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872461 RET */
}

void fn_00872462(X86 *RECOMP_CTX c) {
    wr32(0x98d070u, (uint32_t)(0x881100u));  /* 00872462 MOV dword ptr [0x98d070],0x881100 */
    c->eip = 0x872462u; recomp_jump(c, 0x87246cu); return;
}

void fn_0087246c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087246c RET */
}

void fn_0087246d(X86 *RECOMP_CTX c) {
    wr32(0x996890u, (uint32_t)(0x881100u));  /* 0087246d MOV dword ptr [0x996890],0x881100 */
    c->eip = 0x87246du; recomp_jump(c, 0x872477u); return;
}

void fn_00872477(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872477 RET */
}

void fn_00872478(X86 *RECOMP_CTX c) {
    wr32(0x994148u, (uint32_t)(0x881100u));  /* 00872478 MOV dword ptr [0x994148],0x881100 */
    c->eip = 0x872478u; recomp_jump(c, 0x872482u); return;
}

void fn_00872482(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872482 RET */
}

void fn_00872483(X86 *RECOMP_CTX c) {
    wr32(0x995ca8u, (uint32_t)(0x881100u));  /* 00872483 MOV dword ptr [0x995ca8],0x881100 */
    c->eip = 0x872483u; recomp_jump(c, 0x87248du); return;
}

void fn_0087248d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087248d RET */
}

void fn_0087248e(X86 *RECOMP_CTX c) {
    wr32(0x98cd28u, (uint32_t)(0x881100u));  /* 0087248e MOV dword ptr [0x98cd28],0x881100 */
    c->eip = 0x87248eu; recomp_jump(c, 0x872498u); return;
}

void fn_00872498(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872498 RET */
}

void fn_00872499(X86 *RECOMP_CTX c) {
    wr32(0x98d9b8u, (uint32_t)(0x881100u));  /* 00872499 MOV dword ptr [0x98d9b8],0x881100 */
    c->eip = 0x872499u; recomp_jump(c, 0x8724a3u); return;
}

void fn_008724a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724a3 RET */
}

void fn_008724a4(X86 *RECOMP_CTX c) {
    wr32(0x98a220u, (uint32_t)(0x881100u));  /* 008724a4 MOV dword ptr [0x98a220],0x881100 */
    c->eip = 0x8724a4u; recomp_jump(c, 0x8724aeu); return;
}

void fn_008724ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724ae RET */
}

void fn_008724af(X86 *RECOMP_CTX c) {
    wr32(0x997af0u, (uint32_t)(0x881100u));  /* 008724af MOV dword ptr [0x997af0],0x881100 */
    c->eip = 0x8724afu; recomp_jump(c, 0x8724b9u); return;
}

void fn_008724b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724b9 RET */
}

void fn_008724ba(X86 *RECOMP_CTX c) {
    wr32(0x989ed8u, (uint32_t)(0x881100u));  /* 008724ba MOV dword ptr [0x989ed8],0x881100 */
    c->eip = 0x8724bau; recomp_jump(c, 0x8724c4u); return;
}

void fn_008724c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724c4 RET */
}

void fn_008724c5(X86 *RECOMP_CTX c) {
    wr32(0x98af40u, (uint32_t)(0x881100u));  /* 008724c5 MOV dword ptr [0x98af40],0x881100 */
    c->eip = 0x8724c5u; recomp_jump(c, 0x8724cfu); return;
}

void fn_008724cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724cf RET */
}

void fn_008724d0(X86 *RECOMP_CTX c) {
    wr32(0x994550u, (uint32_t)(0x881100u));  /* 008724d0 MOV dword ptr [0x994550],0x881100 */
    c->eip = 0x8724d0u; recomp_jump(c, 0x8724dau); return;
}

void fn_008724da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724da RET */
}

void fn_008724db(X86 *RECOMP_CTX c) {
    wr32(0x9957e0u, (uint32_t)(0x881100u));  /* 008724db MOV dword ptr [0x9957e0],0x881100 */
    c->eip = 0x8724dbu; recomp_jump(c, 0x8724e5u); return;
}

void fn_008724e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724e5 RET */
}

void fn_008724e6(X86 *RECOMP_CTX c) {
    wr32(0x98c0b0u, (uint32_t)(0x881100u));  /* 008724e6 MOV dword ptr [0x98c0b0],0x881100 */
    c->eip = 0x8724e6u; recomp_jump(c, 0x8724f0u); return;
}

void fn_008724f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724f0 RET */
}

void fn_008724f1(X86 *RECOMP_CTX c) {
    wr32(0x9905e0u, (uint32_t)(0x881100u));  /* 008724f1 MOV dword ptr [0x9905e0],0x881100 */
    c->eip = 0x8724f1u; recomp_jump(c, 0x8724fbu); return;
}

void fn_008724fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008724fb RET */
}

void fn_008724fc(X86 *RECOMP_CTX c) {
    wr32(0x998c30u, (uint32_t)(0x881100u));  /* 008724fc MOV dword ptr [0x998c30],0x881100 */
    c->eip = 0x8724fcu; recomp_jump(c, 0x872506u); return;
}

void fn_00872506(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872506 RET */
}

void fn_00872507(X86 *RECOMP_CTX c) {
    wr32(0x987598u, (uint32_t)(0x881100u));  /* 00872507 MOV dword ptr [0x987598],0x881100 */
    c->eip = 0x872507u; recomp_jump(c, 0x872511u); return;
}

void fn_00872511(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872511 RET */
}

void fn_00872512(X86 *RECOMP_CTX c) {
    wr32(0x98a610u, (uint32_t)(0x881100u));  /* 00872512 MOV dword ptr [0x98a610],0x881100 */
    c->eip = 0x872512u; recomp_jump(c, 0x87251cu); return;
}

void fn_0087251c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087251c RET */
}

void fn_0087251d(X86 *RECOMP_CTX c) {
    wr32(0x98b150u, (uint32_t)(0x881100u));  /* 0087251d MOV dword ptr [0x98b150],0x881100 */
    c->eip = 0x87251du; recomp_jump(c, 0x872527u); return;
}

void fn_00872527(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872527 RET */
}

void fn_00872528(X86 *RECOMP_CTX c) {
    wr32(0x98e840u, (uint32_t)(0x881100u));  /* 00872528 MOV dword ptr [0x98e840],0x881100 */
    c->eip = 0x872528u; recomp_jump(c, 0x872532u); return;
}

void fn_00872532(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872532 RET */
}

void fn_00872533(X86 *RECOMP_CTX c) {
    wr32(0x9986f0u, (uint32_t)(0x881100u));  /* 00872533 MOV dword ptr [0x9986f0],0x881100 */
    c->eip = 0x872533u; recomp_jump(c, 0x87253du); return;
}

void fn_0087253d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087253d RET */
}

void fn_0087253e(X86 *RECOMP_CTX c) {
    wr32(0x98afe8u, (uint32_t)(0x881100u));  /* 0087253e MOV dword ptr [0x98afe8],0x881100 */
    c->eip = 0x87253eu; recomp_jump(c, 0x872548u); return;
}

void fn_00872548(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872548 RET */
}

void fn_00872549(X86 *RECOMP_CTX c) {
    wr32(0x98c9e0u, (uint32_t)(0x881100u));  /* 00872549 MOV dword ptr [0x98c9e0],0x881100 */
    c->eip = 0x872549u; recomp_jump(c, 0x872553u); return;
}

void fn_00872553(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872553 RET */
}

void fn_00872554(X86 *RECOMP_CTX c) {
    wr32(0x997310u, (uint32_t)(0x881100u));  /* 00872554 MOV dword ptr [0x997310],0x881100 */
    c->eip = 0x872554u; recomp_jump(c, 0x87255eu); return;
}

void fn_0087255e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087255e RET */
}

void fn_0087255f(X86 *RECOMP_CTX c) {
    wr32(0x988180u, (uint32_t)(0x881100u));  /* 0087255f MOV dword ptr [0x988180],0x881100 */
    c->eip = 0x87255fu; recomp_jump(c, 0x872569u); return;
}

void fn_00872569(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872569 RET */
}

void fn_0087256a(X86 *RECOMP_CTX c) {
    wr32(0x989998u, (uint32_t)(0x881100u));  /* 0087256a MOV dword ptr [0x989998],0x881100 */
    c->eip = 0x87256au; recomp_jump(c, 0x872574u); return;
}

void fn_00872574(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872574 RET */
}

void fn_00872575(X86 *RECOMP_CTX c) {
    wr32(0x98cf20u, (uint32_t)(0x881100u));  /* 00872575 MOV dword ptr [0x98cf20],0x881100 */
    c->eip = 0x872575u; recomp_jump(c, 0x87257fu); return;
}

void fn_0087257f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087257f RET */
}

void fn_00872580(X86 *RECOMP_CTX c) {
    wr32(0x997070u, (uint32_t)(0x881100u));  /* 00872580 MOV dword ptr [0x997070],0x881100 */
    c->eip = 0x872580u; recomp_jump(c, 0x87258au); return;
}

void fn_0087258a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087258a RET */
}

void fn_0087258b(X86 *RECOMP_CTX c) {
    wr32(0x988030u, (uint32_t)(0x881100u));  /* 0087258b MOV dword ptr [0x988030],0x881100 */
    c->eip = 0x87258bu; recomp_jump(c, 0x872595u); return;
}

void fn_00872595(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872595 RET */
}

void fn_00872596(X86 *RECOMP_CTX c) {
    wr32(0x992570u, (uint32_t)(0x881100u));  /* 00872596 MOV dword ptr [0x992570],0x881100 */
    c->eip = 0x872596u; recomp_jump(c, 0x8725a0u); return;
}

void fn_008725a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725a0 RET */
}

void fn_008725a1(X86 *RECOMP_CTX c) {
    wr32(0x98da60u, (uint32_t)(0x881100u));  /* 008725a1 MOV dword ptr [0x98da60],0x881100 */
    c->eip = 0x8725a1u; recomp_jump(c, 0x8725abu); return;
}

void fn_008725ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725ab RET */
}

void fn_008725ac(X86 *RECOMP_CTX c) {
    wr32(0x988ff0u, (uint32_t)(0x881100u));  /* 008725ac MOV dword ptr [0x988ff0],0x881100 */
    c->eip = 0x8725acu; recomp_jump(c, 0x8725b6u); return;
}

void fn_008725b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725b6 RET */
}

void fn_008725b7(X86 *RECOMP_CTX c) {
    wr32(0x98f4d0u, (uint32_t)(0x881100u));  /* 008725b7 MOV dword ptr [0x98f4d0],0x881100 */
    c->eip = 0x8725b7u; recomp_jump(c, 0x8725c1u); return;
}

void fn_008725c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725c1 RET */
}

void fn_008725c2(X86 *RECOMP_CTX c) {
    wr32(0x98f170u, (uint32_t)(0x881100u));  /* 008725c2 MOV dword ptr [0x98f170],0x881100 */
    c->eip = 0x8725c2u; recomp_jump(c, 0x8725ccu); return;
}

void fn_008725cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725cc RET */
}

void fn_008725cd(X86 *RECOMP_CTX c) {
    wr32(0x988d50u, (uint32_t)(0x881100u));  /* 008725cd MOV dword ptr [0x988d50],0x881100 */
    c->eip = 0x8725cdu; recomp_jump(c, 0x8725d7u); return;
}

void fn_008725d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725d7 RET */
}

void fn_008725d8(X86 *RECOMP_CTX c) {
    wr32(0x98b2a0u, (uint32_t)(0x881100u));  /* 008725d8 MOV dword ptr [0x98b2a0],0x881100 */
    c->eip = 0x8725d8u; recomp_jump(c, 0x8725e2u); return;
}

void fn_008725e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725e2 RET */
}

void fn_008725e3(X86 *RECOMP_CTX c) {
    wr32(0x98c008u, (uint32_t)(0x881100u));  /* 008725e3 MOV dword ptr [0x98c008],0x881100 */
    c->eip = 0x8725e3u; recomp_jump(c, 0x8725edu); return;
}

void fn_008725ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725ed RET */
}

void fn_008725ee(X86 *RECOMP_CTX c) {
    wr32(0x999620u, (uint32_t)(0x881100u));  /* 008725ee MOV dword ptr [0x999620],0x881100 */
    c->eip = 0x8725eeu; recomp_jump(c, 0x8725f8u); return;
}

void fn_008725f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008725f8 RET */
}

void fn_008725f9(X86 *RECOMP_CTX c) {
    wr32(0x990298u, (uint32_t)(0x881100u));  /* 008725f9 MOV dword ptr [0x990298],0x881100 */
    c->eip = 0x8725f9u; recomp_jump(c, 0x872603u); return;
}

void fn_00872603(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872603 RET */
}

void fn_00872604(X86 *RECOMP_CTX c) {
    wr32(0x990df0u, (uint32_t)(0x881100u));  /* 00872604 MOV dword ptr [0x990df0],0x881100 */
    c->eip = 0x872604u; recomp_jump(c, 0x87260eu); return;
}

void fn_0087260e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087260e RET */
}

void fn_0087260f(X86 *RECOMP_CTX c) {
    wr32(0x98c158u, (uint32_t)(0x881100u));  /* 0087260f MOV dword ptr [0x98c158],0x881100 */
    c->eip = 0x87260fu; recomp_jump(c, 0x872619u); return;
}

void fn_00872619(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872619 RET */
}

void fn_0087261a(X86 *RECOMP_CTX c) {
    wr32(0x991330u, (uint32_t)(0x881100u));  /* 0087261a MOV dword ptr [0x991330],0x881100 */
    c->eip = 0x87261au; recomp_jump(c, 0x872624u); return;
}

void fn_00872624(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872624 RET */
}

void fn_00872625(X86 *RECOMP_CTX c) {
    wr32(0x9975b0u, (uint32_t)(0x881100u));  /* 00872625 MOV dword ptr [0x9975b0],0x881100 */
    c->eip = 0x872625u; recomp_jump(c, 0x87262fu); return;
}

void fn_0087262f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087262f RET */
}

void fn_00872630(X86 *RECOMP_CTX c) {
    wr32(0x9878e0u, (uint32_t)(0x881100u));  /* 00872630 MOV dword ptr [0x9878e0],0x881100 */
    c->eip = 0x872630u; recomp_jump(c, 0x87263au); return;
}

void fn_0087263a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087263a RET */
}

void fn_0087263b(X86 *RECOMP_CTX c) {
    wr32(0x98aa00u, (uint32_t)(0x881100u));  /* 0087263b MOV dword ptr [0x98aa00],0x881100 */
    c->eip = 0x87263bu; recomp_jump(c, 0x872645u); return;
}

void fn_00872645(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872645 RET */
}

void fn_00872646(X86 *RECOMP_CTX c) {
    wr32(0x98e990u, (uint32_t)(0x881100u));  /* 00872646 MOV dword ptr [0x98e990],0x881100 */
    c->eip = 0x872646u; recomp_jump(c, 0x872650u); return;
}

void fn_00872650(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872650 RET */
}

void fn_00872651(X86 *RECOMP_CTX c) {
    wr32(0x9903e8u, (uint32_t)(0x881100u));  /* 00872651 MOV dword ptr [0x9903e8],0x881100 */
    c->eip = 0x872651u; recomp_jump(c, 0x87265bu); return;
}

void fn_0087265b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087265b RET */
}

void fn_0087265c(X86 *RECOMP_CTX c) {
    wr32(0x993d58u, (uint32_t)(0x881100u));  /* 0087265c MOV dword ptr [0x993d58],0x881100 */
    c->eip = 0x87265cu; recomp_jump(c, 0x872666u); return;
}

void fn_00872666(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872666 RET */
}

void fn_00872667(X86 *RECOMP_CTX c) {
    wr32(0x98fab8u, (uint32_t)(0x881100u));  /* 00872667 MOV dword ptr [0x98fab8],0x881100 */
    c->eip = 0x872667u; recomp_jump(c, 0x872671u); return;
}

void fn_00872671(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872671 RET */
}

void fn_00872672(X86 *RECOMP_CTX c) {
    wr32(0x98d868u, (uint32_t)(0x881100u));  /* 00872672 MOV dword ptr [0x98d868],0x881100 */
    c->eip = 0x872672u; recomp_jump(c, 0x87267cu); return;
}

void fn_0087267c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087267c RET */
}

void fn_0087267d(X86 *RECOMP_CTX c) {
    wr32(0x999ad0u, (uint32_t)(0x881100u));  /* 0087267d MOV dword ptr [0x999ad0],0x881100 */
    c->eip = 0x87267du; recomp_jump(c, 0x872687u); return;
}

void fn_00872687(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872687 RET */
}

void fn_00872688(X86 *RECOMP_CTX c) {
    wr32(0x9977a8u, (uint32_t)(0x881100u));  /* 00872688 MOV dword ptr [0x9977a8],0x881100 */
    c->eip = 0x872688u; recomp_jump(c, 0x872692u); return;
}

void fn_00872692(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872692 RET */
}

void fn_00872693(X86 *RECOMP_CTX c) {
    wr32(0x996c80u, (uint32_t)(0x881100u));  /* 00872693 MOV dword ptr [0x996c80],0x881100 */
    c->eip = 0x872693u; recomp_jump(c, 0x87269du); return;
}

void fn_0087269d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087269d RET */
}

void fn_0087269e(X86 *RECOMP_CTX c) {
    wr32(0x996680u, (uint32_t)(0x881100u));  /* 0087269e MOV dword ptr [0x996680],0x881100 */
    c->eip = 0x87269eu; recomp_jump(c, 0x8726a8u); return;
}

void fn_008726a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726a8 RET */
}

void fn_008726a9(X86 *RECOMP_CTX c) {
    wr32(0x988228u, (uint32_t)(0x881100u));  /* 008726a9 MOV dword ptr [0x988228],0x881100 */
    c->eip = 0x8726a9u; recomp_jump(c, 0x8726b3u); return;
}

void fn_008726b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726b3 RET */
}

void fn_008726b4(X86 *RECOMP_CTX c) {
    wr32(0x991138u, (uint32_t)(0x881100u));  /* 008726b4 MOV dword ptr [0x991138],0x881100 */
    c->eip = 0x8726b4u; recomp_jump(c, 0x8726beu); return;
}

void fn_008726be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726be RET */
}

void fn_008726bf(X86 *RECOMP_CTX c) {
    wr32(0x994298u, (uint32_t)(0x881100u));  /* 008726bf MOV dword ptr [0x994298],0x881100 */
    c->eip = 0x8726bfu; recomp_jump(c, 0x8726c9u); return;
}

void fn_008726c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726c9 RET */
}

void fn_008726ca(X86 *RECOMP_CTX c) {
    wr32(0x98ecd8u, (uint32_t)(0x881100u));  /* 008726ca MOV dword ptr [0x98ecd8],0x881100 */
    c->eip = 0x8726cau; recomp_jump(c, 0x8726d4u); return;
}

void fn_008726d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726d4 RET */
}

void fn_008726d5(X86 *RECOMP_CTX c) {
    wr32(0x996530u, (uint32_t)(0x881100u));  /* 008726d5 MOV dword ptr [0x996530],0x881100 */
    c->eip = 0x8726d5u; recomp_jump(c, 0x8726dfu); return;
}

void fn_008726df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726df RET */
}

void fn_008726e0(X86 *RECOMP_CTX c) {
    wr32(0x98fcb0u, (uint32_t)(0x881100u));  /* 008726e0 MOV dword ptr [0x98fcb0],0x881100 */
    c->eip = 0x8726e0u; recomp_jump(c, 0x8726eau); return;
}

void fn_008726ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726ea RET */
}

void fn_008726eb(X86 *RECOMP_CTX c) {
    wr32(0x997700u, (uint32_t)(0x881100u));  /* 008726eb MOV dword ptr [0x997700],0x881100 */
    c->eip = 0x8726ebu; recomp_jump(c, 0x8726f5u); return;
}

void fn_008726f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008726f5 RET */
}

void fn_008726f6(X86 *RECOMP_CTX c) {
    wr32(0x9950a8u, (uint32_t)(0x881100u));  /* 008726f6 MOV dword ptr [0x9950a8],0x881100 */
    c->eip = 0x8726f6u; recomp_jump(c, 0x872700u); return;
}

void fn_00872700(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872700 RET */
}

void fn_00872701(X86 *RECOMP_CTX c) {
    wr32(0x999c38u, (uint32_t)(0x881100u));  /* 00872701 MOV dword ptr [0x999c38],0x881100 */
    c->eip = 0x872701u; recomp_jump(c, 0x87270bu); return;
}

void fn_0087270b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087270b RET */
}

void fn_0087270c(X86 *RECOMP_CTX c) {
    wr32(0x98b4b0u, (uint32_t)(0x881100u));  /* 0087270c MOV dword ptr [0x98b4b0],0x881100 */
    c->eip = 0x87270cu; recomp_jump(c, 0x872716u); return;
}

void fn_00872716(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872716 RET */
}

void fn_00872717(X86 *RECOMP_CTX c) {
    wr32(0x98bc00u, (uint32_t)(0x881100u));  /* 00872717 MOV dword ptr [0x98bc00],0x881100 */
    c->eip = 0x872717u; recomp_jump(c, 0x872721u); return;
}

void fn_00872721(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872721 RET */
}

void fn_00872722(X86 *RECOMP_CTX c) {
    wr32(0x98c7e8u, (uint32_t)(0x881100u));  /* 00872722 MOV dword ptr [0x98c7e8],0x881100 */
    c->eip = 0x872722u; recomp_jump(c, 0x87272cu); return;
}

void fn_0087272c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087272c RET */
}

void fn_0087272d(X86 *RECOMP_CTX c) {
    wr32(0x999218u, (uint32_t)(0x881100u));  /* 0087272d MOV dword ptr [0x999218],0x881100 */
    c->eip = 0x87272du; recomp_jump(c, 0x872737u); return;
}

void fn_00872737(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872737 RET */
}

void fn_00872738(X86 *RECOMP_CTX c) {
    wr32(0x999980u, (uint32_t)(0x881100u));  /* 00872738 MOV dword ptr [0x999980],0x881100 */
    c->eip = 0x872738u; recomp_jump(c, 0x872742u); return;
}

void fn_00872742(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872742 RET */
}

void fn_00872743(X86 *RECOMP_CTX c) {
    wr32(0x9941f0u, (uint32_t)(0x881100u));  /* 00872743 MOV dword ptr [0x9941f0],0x881100 */
    c->eip = 0x872743u; recomp_jump(c, 0x87274du); return;
}

void fn_0087274d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087274d RET */
}

void fn_0087274e(X86 *RECOMP_CTX c) {
    wr32(0x996f20u, (uint32_t)(0x881100u));  /* 0087274e MOV dword ptr [0x996f20],0x881100 */
    c->eip = 0x87274eu; recomp_jump(c, 0x872758u); return;
}

void fn_00872758(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872758 RET */
}

void fn_00872759(X86 *RECOMP_CTX c) {
    wr32(0x990b50u, (uint32_t)(0x881100u));  /* 00872759 MOV dword ptr [0x990b50],0x881100 */
    c->eip = 0x872759u; recomp_jump(c, 0x872763u); return;
}

void fn_00872763(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872763 RET */
}

void fn_00872764(X86 *RECOMP_CTX c) {
    wr32(0x9886c0u, (uint32_t)(0x881100u));  /* 00872764 MOV dword ptr [0x9886c0],0x881100 */
    c->eip = 0x872764u; recomp_jump(c, 0x87276eu); return;
}

void fn_0087276e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087276e RET */
}

void fn_0087276f(X86 *RECOMP_CTX c) {
    wr32(0x98f968u, (uint32_t)(0x881100u));  /* 0087276f MOV dword ptr [0x98f968],0x881100 */
    c->eip = 0x87276fu; recomp_jump(c, 0x872779u); return;
}

void fn_00872779(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872779 RET */
}

void fn_0087277a(X86 *RECOMP_CTX c) {
    wr32(0x994898u, (uint32_t)(0x881100u));  /* 0087277a MOV dword ptr [0x994898],0x881100 */
    c->eip = 0x87277au; recomp_jump(c, 0x872784u); return;
}

void fn_00872784(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872784 RET */
}

void fn_00872785(X86 *RECOMP_CTX c) {
    wr32(0x990a00u, (uint32_t)(0x881100u));  /* 00872785 MOV dword ptr [0x990a00],0x881100 */
    c->eip = 0x872785u; recomp_jump(c, 0x87278fu); return;
}

void fn_0087278f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087278f RET */
}

void fn_00872790(X86 *RECOMP_CTX c) {
    wr32(0x98a760u, (uint32_t)(0x881100u));  /* 00872790 MOV dword ptr [0x98a760],0x881100 */
    c->eip = 0x872790u; recomp_jump(c, 0x87279au); return;
}

void fn_0087279a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087279a RET */
}

void fn_0087279b(X86 *RECOMP_CTX c) {
    wr32(0x988570u, (uint32_t)(0x881100u));  /* 0087279b MOV dword ptr [0x988570],0x881100 */
    c->eip = 0x87279bu; recomp_jump(c, 0x8727a5u); return;
}

void fn_008727a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727a5 RET */
}

void fn_008727a6(X86 *RECOMP_CTX c) {
    wr32(0x989c38u, (uint32_t)(0x881100u));  /* 008727a6 MOV dword ptr [0x989c38],0x881100 */
    c->eip = 0x8727a6u; recomp_jump(c, 0x8727b0u); return;
}

void fn_008727b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727b0 RET */
}

void fn_008727b1(X86 *RECOMP_CTX c) {
    wr32(0x991878u, (uint32_t)(0x881100u));  /* 008727b1 MOV dword ptr [0x991878],0x881100 */
    c->eip = 0x8727b1u; recomp_jump(c, 0x8727bbu); return;
}

void fn_008727bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727bb RET */
}

void fn_008727bc(X86 *RECOMP_CTX c) {
    wr32(0x993560u, (uint32_t)(0x881100u));  /* 008727bc MOV dword ptr [0x993560],0x881100 */
    c->eip = 0x8727bcu; recomp_jump(c, 0x8727c6u); return;
}

void fn_008727c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727c6 RET */
}

void fn_008727c7(X86 *RECOMP_CTX c) {
    wr32(0x998b88u, (uint32_t)(0x881100u));  /* 008727c7 MOV dword ptr [0x998b88],0x881100 */
    c->eip = 0x8727c7u; recomp_jump(c, 0x8727d1u); return;
}

void fn_008727d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727d1 RET */
}

void fn_008727d2(X86 *RECOMP_CTX c) {
    wr32(0x98beb8u, (uint32_t)(0x881100u));  /* 008727d2 MOV dword ptr [0x98beb8],0x881100 */
    c->eip = 0x8727d2u; recomp_jump(c, 0x8727dcu); return;
}

void fn_008727dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727dc RET */
}

void fn_008727dd(X86 *RECOMP_CTX c) {
    wr32(0x9973b8u, (uint32_t)(0x881100u));  /* 008727dd MOV dword ptr [0x9973b8],0x881100 */
    c->eip = 0x8727ddu; recomp_jump(c, 0x8727e7u); return;
}

void fn_008727e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727e7 RET */
}

void fn_008727e8(X86 *RECOMP_CTX c) {
    wr32(0x999020u, (uint32_t)(0x881100u));  /* 008727e8 MOV dword ptr [0x999020],0x881100 */
    c->eip = 0x8727e8u; recomp_jump(c, 0x8727f2u); return;
}

void fn_008727f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727f2 RET */
}

void fn_008727f3(X86 *RECOMP_CTX c) {
    wr32(0x988c00u, (uint32_t)(0x881100u));  /* 008727f3 MOV dword ptr [0x988c00],0x881100 */
    c->eip = 0x8727f3u; recomp_jump(c, 0x8727fdu); return;
}

void fn_008727fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008727fd RET */
}

void fn_008727fe(X86 *RECOMP_CTX c) {
    wr32(0x997e50u, (uint32_t)(0x881100u));  /* 008727fe MOV dword ptr [0x997e50],0x881100 */
    c->eip = 0x8727feu; recomp_jump(c, 0x872808u); return;
}

void fn_00872808(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872808 RET */
}

void fn_00872809(X86 *RECOMP_CTX c) {
    wr32(0x987f88u, (uint32_t)(0x881100u));  /* 00872809 MOV dword ptr [0x987f88],0x881100 */
    c->eip = 0x872809u; recomp_jump(c, 0x872813u); return;
}

void fn_00872813(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872813 RET */
}

void fn_00872814(X86 *RECOMP_CTX c) {
    wr32(0x992348u, (uint32_t)(0x881100u));  /* 00872814 MOV dword ptr [0x992348],0x881100 */
    c->eip = 0x872814u; recomp_jump(c, 0x87281eu); return;
}

void fn_0087281e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087281e RET */
}

void fn_0087281f(X86 *RECOMP_CTX c) {
    wr32(0x98a4c0u, (uint32_t)(0x881100u));  /* 0087281f MOV dword ptr [0x98a4c0],0x881100 */
    c->eip = 0x87281fu; recomp_jump(c, 0x872829u); return;
}

void fn_00872829(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872829 RET */
}

void fn_0087282a(X86 *RECOMP_CTX c) {
    wr32(0x98b948u, (uint32_t)(0x881100u));  /* 0087282a MOV dword ptr [0x98b948],0x881100 */
    c->eip = 0x87282au; recomp_jump(c, 0x872834u); return;
}

void fn_00872834(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872834 RET */
}

void fn_00872835(X86 *RECOMP_CTX c) {
    wr32(0x98dc70u, (uint32_t)(0x881100u));  /* 00872835 MOV dword ptr [0x98dc70],0x881100 */
    c->eip = 0x872835u; recomp_jump(c, 0x87283fu); return;
}

void fn_0087283f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087283f RET */
}

void fn_00872840(X86 *RECOMP_CTX c) {
    wr32(0x98b6a8u, (uint32_t)(0x881100u));  /* 00872840 MOV dword ptr [0x98b6a8],0x881100 */
    c->eip = 0x872840u; recomp_jump(c, 0x87284au); return;
}

void fn_0087284a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087284a RET */
}

void fn_0087284b(X86 *RECOMP_CTX c) {
    wr32(0x98dd18u, (uint32_t)(0x881100u));  /* 0087284b MOV dword ptr [0x98dd18],0x881100 */
    c->eip = 0x87284bu; recomp_jump(c, 0x872855u); return;
}

void fn_00872855(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872855 RET */
}

void fn_00872856(X86 *RECOMP_CTX c) {
    wr32(0x996a88u, (uint32_t)(0x881100u));  /* 00872856 MOV dword ptr [0x996a88],0x881100 */
    c->eip = 0x872856u; recomp_jump(c, 0x872860u); return;
}

void fn_00872860(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872860 RET */
}

void fn_00872861(X86 *RECOMP_CTX c) {
    wr32(0x98d7c0u, (uint32_t)(0x881100u));  /* 00872861 MOV dword ptr [0x98d7c0],0x881100 */
    c->eip = 0x872861u; recomp_jump(c, 0x87286bu); return;
}

void fn_0087286b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087286b RET */
}

void fn_0087286c(X86 *RECOMP_CTX c) {
    wr32(0x98a8b0u, (uint32_t)(0x881100u));  /* 0087286c MOV dword ptr [0x98a8b0],0x881100 */
    c->eip = 0x87286cu; recomp_jump(c, 0x872876u); return;
}

void fn_00872876(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872876 RET */
}

void fn_00872877(X86 *RECOMP_CTX c) {
    wr32(0x9967e8u, (uint32_t)(0x881100u));  /* 00872877 MOV dword ptr [0x9967e8],0x881100 */
    c->eip = 0x872877u; recomp_jump(c, 0x872881u); return;
}

void fn_00872881(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872881 RET */
}

void fn_00872882(X86 *RECOMP_CTX c) {
    wr32(0x9985a0u, (uint32_t)(0x881100u));  /* 00872882 MOV dword ptr [0x9985a0],0x881100 */
    c->eip = 0x872882u; recomp_jump(c, 0x87288cu); return;
}

void fn_0087288c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087288c RET */
}

void fn_0087288d(X86 *RECOMP_CTX c) {
    wr32(0x9919c8u, (uint32_t)(0x881100u));  /* 0087288d MOV dword ptr [0x9919c8],0x881100 */
    c->eip = 0x87288du; recomp_jump(c, 0x872897u); return;
}

void fn_00872897(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872897 RET */
}

void fn_00872898(X86 *RECOMP_CTX c) {
    wr32(0x98f0c8u, (uint32_t)(0x881100u));  /* 00872898 MOV dword ptr [0x98f0c8],0x881100 */
    c->eip = 0x872898u; recomp_jump(c, 0x8728a2u); return;
}

void fn_008728a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728a2 RET */
}

void fn_008728a3(X86 *RECOMP_CTX c) {
    wr32(0x98f218u, (uint32_t)(0x881100u));  /* 008728a3 MOV dword ptr [0x98f218],0x881100 */
    c->eip = 0x8728a3u; recomp_jump(c, 0x8728adu); return;
}

void fn_008728ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728ad RET */
}

void fn_008728ae(X86 *RECOMP_CTX c) {
    wr32(0x994748u, (uint32_t)(0x881100u));  /* 008728ae MOV dword ptr [0x994748],0x881100 */
    c->eip = 0x8728aeu; recomp_jump(c, 0x8728b8u); return;
}

void fn_008728b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728b8 RET */
}

void fn_008728b9(X86 *RECOMP_CTX c) {
    wr32(0x98b7f8u, (uint32_t)(0x881100u));  /* 008728b9 MOV dword ptr [0x98b7f8],0x881100 */
    c->eip = 0x8728b9u; recomp_jump(c, 0x8728c3u); return;
}

void fn_008728c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728c3 RET */
}

void fn_008728c4(X86 *RECOMP_CTX c) {
    wr32(0x98e300u, (uint32_t)(0x881100u));  /* 008728c4 MOV dword ptr [0x98e300],0x881100 */
    c->eip = 0x8728c4u; recomp_jump(c, 0x8728ceu); return;
}

void fn_008728ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728ce RET */
}

void fn_008728cf(X86 *RECOMP_CTX c) {
    wr32(0x98f578u, (uint32_t)(0x881100u));  /* 008728cf MOV dword ptr [0x98f578],0x881100 */
    c->eip = 0x8728cfu; recomp_jump(c, 0x8728d9u); return;
}

void fn_008728d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728d9 RET */
}

void fn_008728da(X86 *RECOMP_CTX c) {
    wr32(0x994b38u, (uint32_t)(0x881100u));  /* 008728da MOV dword ptr [0x994b38],0x881100 */
    c->eip = 0x8728dau; recomp_jump(c, 0x8728e4u); return;
}

void fn_008728e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728e4 RET */
}

void fn_008728e5(X86 *RECOMP_CTX c) {
    wr32(0x98d310u, (uint32_t)(0x881100u));  /* 008728e5 MOV dword ptr [0x98d310],0x881100 */
    c->eip = 0x8728e5u; recomp_jump(c, 0x8728efu); return;
}

void fn_008728ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728ef RET */
}

void fn_008728f0(X86 *RECOMP_CTX c) {
    wr32(0x98c698u, (uint32_t)(0x881100u));  /* 008728f0 MOV dword ptr [0x98c698],0x881100 */
    c->eip = 0x8728f0u; recomp_jump(c, 0x8728fau); return;
}

void fn_008728fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008728fa RET */
}

void fn_008728fb(X86 *RECOMP_CTX c) {
    wr32(0x98ec30u, (uint32_t)(0x881100u));  /* 008728fb MOV dword ptr [0x98ec30],0x881100 */
    c->eip = 0x8728fbu; recomp_jump(c, 0x872905u); return;
}

void fn_00872905(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872905 RET */
}

void fn_00872906(X86 *RECOMP_CTX c) {
    wr32(0x993968u, (uint32_t)(0x881100u));  /* 00872906 MOV dword ptr [0x993968],0x881100 */
    c->eip = 0x872906u; recomp_jump(c, 0x872910u); return;
}

void fn_00872910(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872910 RET */
}

void fn_00872911(X86 *RECOMP_CTX c) {
    wr32(0x9911e0u, (uint32_t)(0x881100u));  /* 00872911 MOV dword ptr [0x9911e0],0x881100 */
    c->eip = 0x872911u; recomp_jump(c, 0x87291bu); return;
}

void fn_0087291b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087291b RET */
}

void fn_0087291c(X86 *RECOMP_CTX c) {
    wr32(0x999f80u, (uint32_t)(0x881100u));  /* 0087291c MOV dword ptr [0x999f80],0x881100 */
    c->eip = 0x87291cu; recomp_jump(c, 0x872926u); return;
}

void fn_00872926(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872926 RET */
}

void fn_00872927(X86 *RECOMP_CTX c) {
    wr32(0x9876e8u, (uint32_t)(0x881100u));  /* 00872927 MOV dword ptr [0x9876e8],0x881100 */
    c->eip = 0x872927u; recomp_jump(c, 0x872931u); return;
}

void fn_00872931(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872931 RET */
}

void fn_00872932(X86 *RECOMP_CTX c) {
    wr32(0x98fa10u, (uint32_t)(0x881100u));  /* 00872932 MOV dword ptr [0x98fa10],0x881100 */
    c->eip = 0x872932u; recomp_jump(c, 0x87293cu); return;
}

void fn_0087293c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087293c RET */
}

void fn_0087293d(X86 *RECOMP_CTX c) {
    wr32(0x9882d0u, (uint32_t)(0x881100u));  /* 0087293d MOV dword ptr [0x9882d0],0x881100 */
    c->eip = 0x87293du; recomp_jump(c, 0x872947u); return;
}

void fn_00872947(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872947 RET */
}

void fn_00872948(X86 *RECOMP_CTX c) {
    wr32(0x98df10u, (uint32_t)(0x881100u));  /* 00872948 MOV dword ptr [0x98df10],0x881100 */
    c->eip = 0x872948u; recomp_jump(c, 0x872952u); return;
}

void fn_00872952(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872952 RET */
}

void fn_00872953(X86 *RECOMP_CTX c) {
    wr32(0x999ed8u, (uint32_t)(0x881100u));  /* 00872953 MOV dword ptr [0x999ed8],0x881100 */
    c->eip = 0x872953u; recomp_jump(c, 0x87295du); return;
}

void fn_0087295d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087295d RET */
}

void fn_0087295e(X86 *RECOMP_CTX c) {
    wr32(0x989a40u, (uint32_t)(0x881100u));  /* 0087295e MOV dword ptr [0x989a40],0x881100 */
    c->eip = 0x87295eu; recomp_jump(c, 0x872968u); return;
}

void fn_00872968(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872968 RET */
}

void fn_00872969(X86 *RECOMP_CTX c) {
    wr32(0x990bf8u, (uint32_t)(0x881100u));  /* 00872969 MOV dword ptr [0x990bf8],0x881100 */
    c->eip = 0x872969u; recomp_jump(c, 0x872973u); return;
}

void fn_00872973(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872973 RET */
}

void fn_00872974(X86 *RECOMP_CTX c) {
    wr32(0x989e30u, (uint32_t)(0x881100u));  /* 00872974 MOV dword ptr [0x989e30],0x881100 */
    c->eip = 0x872974u; recomp_jump(c, 0x87297eu); return;
}

void fn_0087297e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087297e RET */
}

void fn_0087297f(X86 *RECOMP_CTX c) {
    wr32(0x9990c8u, (uint32_t)(0x881100u));  /* 0087297f MOV dword ptr [0x9990c8],0x881100 */
    c->eip = 0x87297fu; recomp_jump(c, 0x872989u); return;
}

void fn_00872989(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872989 RET */
}

void fn_0087298a(X86 *RECOMP_CTX c) {
    wr32(0x98f2c0u, (uint32_t)(0x881100u));  /* 0087298a MOV dword ptr [0x98f2c0],0x881100 */
    c->eip = 0x87298au; recomp_jump(c, 0x872994u); return;
}

void fn_00872994(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872994 RET */
}

void fn_00872995(X86 *RECOMP_CTX c) {
    wr32(0x992b58u, (uint32_t)(0x881100u));  /* 00872995 MOV dword ptr [0x992b58],0x881100 */
    c->eip = 0x872995u; recomp_jump(c, 0x87299fu); return;
}

void fn_0087299f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087299f RET */
}

void fn_008729a0(X86 *RECOMP_CTX c) {
    wr32(0x991b18u, (uint32_t)(0x881100u));  /* 008729a0 MOV dword ptr [0x991b18],0x881100 */
    c->eip = 0x8729a0u; recomp_jump(c, 0x8729aau); return;
}

void fn_008729aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729aa RET */
}

void fn_008729ab(X86 *RECOMP_CTX c) {
    wr32(0x98d1c0u, (uint32_t)(0x881100u));  /* 008729ab MOV dword ptr [0x98d1c0],0x881100 */
    c->eip = 0x8729abu; recomp_jump(c, 0x8729b5u); return;
}

void fn_008729b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729b5 RET */
}

void fn_008729b6(X86 *RECOMP_CTX c) {
    wr32(0x991bc0u, (uint32_t)(0x881100u));  /* 008729b6 MOV dword ptr [0x991bc0],0x881100 */
    c->eip = 0x8729b6u; recomp_jump(c, 0x8729c0u); return;
}

void fn_008729c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729c0 RET */
}

void fn_008729c1(X86 *RECOMP_CTX c) {
    wr32(0x98c200u, (uint32_t)(0x881100u));  /* 008729c1 MOV dword ptr [0x98c200],0x881100 */
    c->eip = 0x8729c1u; recomp_jump(c, 0x8729cbu); return;
}

void fn_008729cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729cb RET */
}

void fn_008729cc(X86 *RECOMP_CTX c) {
    wr32(0x997ef8u, (uint32_t)(0x881100u));  /* 008729cc MOV dword ptr [0x997ef8],0x881100 */
    c->eip = 0x8729ccu; recomp_jump(c, 0x8729d6u); return;
}

void fn_008729d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729d6 RET */
}

void fn_008729d7(X86 *RECOMP_CTX c) {
    wr32(0x98a808u, (uint32_t)(0x881100u));  /* 008729d7 MOV dword ptr [0x98a808],0x881100 */
    c->eip = 0x8729d7u; recomp_jump(c, 0x8729e1u); return;
}

void fn_008729e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729e1 RET */
}

void fn_008729e2(X86 *RECOMP_CTX c) {
    wr32(0x98fc08u, (uint32_t)(0x881100u));  /* 008729e2 MOV dword ptr [0x98fc08],0x881100 */
    c->eip = 0x8729e2u; recomp_jump(c, 0x8729ecu); return;
}

void fn_008729ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729ec RET */
}

void fn_008729ed(X86 *RECOMP_CTX c) {
    wr32(0x998d80u, (uint32_t)(0x881100u));  /* 008729ed MOV dword ptr [0x998d80],0x881100 */
    c->eip = 0x8729edu; recomp_jump(c, 0x8729f7u); return;
}

void fn_008729f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008729f7 RET */
}

void fn_008729f8(X86 *RECOMP_CTX c) {
    wr32(0x992ca8u, (uint32_t)(0x881100u));  /* 008729f8 MOV dword ptr [0x992ca8],0x881100 */
    c->eip = 0x8729f8u; recomp_jump(c, 0x872a02u); return;
}

void fn_00872a02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a02 RET */
}

void fn_00872a03(X86 *RECOMP_CTX c) {
    wr32(0x98b558u, (uint32_t)(0x881100u));  /* 00872a03 MOV dword ptr [0x98b558],0x881100 */
    c->eip = 0x872a03u; recomp_jump(c, 0x872a0du); return;
}

void fn_00872a0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a0d RET */
}

void fn_00872a0e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a9bcu;  /* 00872a0e MOV ECX,0x99a9bc */
    c->eip = 0x872a0eu; recomp_jump(c, 0x872a13u); return;
}

void fn_00872a13(X86 *RECOMP_CTX c) {
L_00872a13: ;
    {   /* 00872a13 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872a13u && t_ < 0x872a19u) {
        switch (t_) {
        case 0x872a13u: RECOMP_BACKEDGE(c); goto L_00872a13;
        default: break;
        }
        }
        c->eip = 0x872a13u; recomp_jump(c, t_); return;
    }
}

void fn_00872a19(X86 *RECOMP_CTX c) {
    wr32(0x996338u, (uint32_t)(0x881100u));  /* 00872a19 MOV dword ptr [0x996338],0x881100 */
    c->eip = 0x872a19u; recomp_jump(c, 0x872a23u); return;
}

void fn_00872a23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a23 RET */
}

void fn_00872a24(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a9dcu;  /* 00872a24 MOV ECX,0x99a9dc */
    c->eip = 0x872a24u; recomp_jump(c, 0x872a29u); return;
}

void fn_00872a29(X86 *RECOMP_CTX c) {
L_00872a29: ;
    {   /* 00872a29 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872a29u && t_ < 0x872a2fu) {
        switch (t_) {
        case 0x872a29u: RECOMP_BACKEDGE(c); goto L_00872a29;
        default: break;
        }
        }
        c->eip = 0x872a29u; recomp_jump(c, t_); return;
    }
}

void fn_00872a2f(X86 *RECOMP_CTX c) {
    wr32(0x98ee28u, (uint32_t)(0x881100u));  /* 00872a2f MOV dword ptr [0x98ee28],0x881100 */
    c->eip = 0x872a2fu; recomp_jump(c, 0x872a39u); return;
}

void fn_00872a39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a39 RET */
}

void fn_00872a3a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99a9fcu;  /* 00872a3a MOV ECX,0x99a9fc */
    c->eip = 0x872a3au; recomp_jump(c, 0x872a3fu); return;
}

void fn_00872a3f(X86 *RECOMP_CTX c) {
L_00872a3f: ;
    {   /* 00872a3f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872a3fu && t_ < 0x872a45u) {
        switch (t_) {
        case 0x872a3fu: RECOMP_BACKEDGE(c); goto L_00872a3f;
        default: break;
        }
        }
        c->eip = 0x872a3fu; recomp_jump(c, t_); return;
    }
}

void fn_00872a45(X86 *RECOMP_CTX c) {
    wr32(0x98bb58u, (uint32_t)(0x881100u));  /* 00872a45 MOV dword ptr [0x98bb58],0x881100 */
    c->eip = 0x872a45u; recomp_jump(c, 0x872a4fu); return;
}

void fn_00872a4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a4f RET */
}

void fn_00872a50(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aa1cu;  /* 00872a50 MOV ECX,0x99aa1c */
    c->eip = 0x872a50u; recomp_jump(c, 0x872a55u); return;
}

void fn_00872a55(X86 *RECOMP_CTX c) {
L_00872a55: ;
    {   /* 00872a55 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872a55u && t_ < 0x872a5bu) {
        switch (t_) {
        case 0x872a55u: RECOMP_BACKEDGE(c); goto L_00872a55;
        default: break;
        }
        }
        c->eip = 0x872a55u; recomp_jump(c, t_); return;
    }
}

void fn_00872a5b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aa38u;  /* 00872a5b MOV ECX,0x99aa38 */
    c->eip = 0x872a5bu; recomp_jump(c, 0x872a60u); return;
}

void fn_00872a60(X86 *RECOMP_CTX c) {
L_00872a60: ;
    {   /* 00872a60 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872a60u && t_ < 0x872a66u) {
        switch (t_) {
        case 0x872a60u: RECOMP_BACKEDGE(c); goto L_00872a60;
        default: break;
        }
        }
        c->eip = 0x872a60u; recomp_jump(c, t_); return;
    }
}

void fn_00872a66(X86 *RECOMP_CTX c) {
    wr32(0x990490u, (uint32_t)(0x881100u));  /* 00872a66 MOV dword ptr [0x990490],0x881100 */
    c->eip = 0x872a66u; recomp_jump(c, 0x872a70u); return;
}

void fn_00872a70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a70 RET */
}

void fn_00872a71(X86 *RECOMP_CTX c) {
    wr32(0x997118u, (uint32_t)(0x881100u));  /* 00872a71 MOV dword ptr [0x997118],0x881100 */
    c->eip = 0x872a71u; recomp_jump(c, 0x872a7bu); return;
}

void fn_00872a7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a7b RET */
}

void fn_00872a7c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aa5cu;  /* 00872a7c MOV ECX,0x99aa5c */
    c->eip = 0x872a7cu; recomp_jump(c, 0x872a81u); return;
}

void fn_00872a81(X86 *RECOMP_CTX c) {
L_00872a81: ;
    {   /* 00872a81 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872a81u && t_ < 0x872a87u) {
        switch (t_) {
        case 0x872a81u: RECOMP_BACKEDGE(c); goto L_00872a81;
        default: break;
        }
        }
        c->eip = 0x872a81u; recomp_jump(c, t_); return;
    }
}

void fn_00872a87(X86 *RECOMP_CTX c) {
    wr32(0x9988e8u, (uint32_t)(0x881100u));  /* 00872a87 MOV dword ptr [0x9988e8],0x881100 */
    c->eip = 0x872a87u; recomp_jump(c, 0x872a91u); return;
}

void fn_00872a91(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872a91 RET */
}

void fn_00872a92(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aa88u;  /* 00872a92 MOV ECX,0x99aa88 */
    c->eip = 0x872a92u; recomp_jump(c, 0x872a97u); return;
}

void fn_00872a97(X86 *RECOMP_CTX c) {
L_00872a97: ;
    {   /* 00872a97 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872a97u && t_ < 0x872a9du) {
        switch (t_) {
        case 0x872a97u: RECOMP_BACKEDGE(c); goto L_00872a97;
        default: break;
        }
        }
        c->eip = 0x872a97u; recomp_jump(c, t_); return;
    }
}

void fn_00872a9d(X86 *RECOMP_CTX c) {
    wr32(0x9880d8u, (uint32_t)(0x881100u));  /* 00872a9d MOV dword ptr [0x9880d8],0x881100 */
    c->eip = 0x872a9du; recomp_jump(c, 0x872aa7u); return;
}

void fn_00872aa7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872aa7 RET */
}

void fn_00872aa8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aaa8u;  /* 00872aa8 MOV ECX,0x99aaa8 */
    c->eip = 0x872aa8u; recomp_jump(c, 0x872aadu); return;
}

void fn_00872aad(X86 *RECOMP_CTX c) {
L_00872aad: ;
    {   /* 00872aad JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872aadu && t_ < 0x872ab3u) {
        switch (t_) {
        case 0x872aadu: RECOMP_BACKEDGE(c); goto L_00872aad;
        default: break;
        }
        }
        c->eip = 0x872aadu; recomp_jump(c, t_); return;
    }
}

void fn_00872ab3(X86 *RECOMP_CTX c) {
    wr32(0x987448u, (uint32_t)(0x881100u));  /* 00872ab3 MOV dword ptr [0x987448],0x881100 */
    c->eip = 0x872ab3u; recomp_jump(c, 0x872abdu); return;
}

void fn_00872abd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872abd RET */
}

void fn_00872abe(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aac8u;  /* 00872abe MOV ECX,0x99aac8 */
    c->eip = 0x872abeu; recomp_jump(c, 0x872ac3u); return;
}

void fn_00872ac3(X86 *RECOMP_CTX c) {
L_00872ac3: ;
    {   /* 00872ac3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872ac3u && t_ < 0x872ac9u) {
        switch (t_) {
        case 0x872ac3u: RECOMP_BACKEDGE(c); goto L_00872ac3;
        default: break;
        }
        }
        c->eip = 0x872ac3u; recomp_jump(c, t_); return;
    }
}

void fn_00872ac9(X86 *RECOMP_CTX c) {
    wr32(0x998240u, (uint32_t)(0x881100u));  /* 00872ac9 MOV dword ptr [0x998240],0x881100 */
    c->eip = 0x872ac9u; recomp_jump(c, 0x872ad3u); return;
}

void fn_00872ad3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ad3 RET */
}

void fn_00872ad4(X86 *RECOMP_CTX c) {
    wr32(0x98a178u, (uint32_t)(0x881100u));  /* 00872ad4 MOV dword ptr [0x98a178],0x881100 */
    c->eip = 0x872ad4u; recomp_jump(c, 0x872adeu); return;
}

void fn_00872ade(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ade RET */
}

void fn_00872adf(X86 *RECOMP_CTX c) {
    wr32(0x98f8c0u, (uint32_t)(0x881100u));  /* 00872adf MOV dword ptr [0x98f8c0],0x881100 */
    c->eip = 0x872adfu; recomp_jump(c, 0x872ae9u); return;
}

void fn_00872ae9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ae9 RET */
}

void fn_00872aea(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aaf0u;  /* 00872aea MOV ECX,0x99aaf0 */
    c->eip = 0x872aeau; recomp_jump(c, 0x872aefu); return;
}

void fn_00872aef(X86 *RECOMP_CTX c) {
L_00872aef: ;
    {   /* 00872aef JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872aefu && t_ < 0x872af5u) {
        switch (t_) {
        case 0x872aefu: RECOMP_BACKEDGE(c); goto L_00872aef;
        default: break;
        }
        }
        c->eip = 0x872aefu; recomp_jump(c, t_); return;
    }
}

void fn_00872af5(X86 *RECOMP_CTX c) {
    wr32(0x98f428u, (uint32_t)(0x881100u));  /* 00872af5 MOV dword ptr [0x98f428],0x881100 */
    c->eip = 0x872af5u; recomp_jump(c, 0x872affu); return;
}

void fn_00872aff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872aff RET */
}

void fn_00872b00(X86 *RECOMP_CTX c) {
    wr32(0x98c548u, (uint32_t)(0x881100u));  /* 00872b00 MOV dword ptr [0x98c548],0x881100 */
    c->eip = 0x872b00u; recomp_jump(c, 0x872b0au); return;
}

void fn_00872b0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b0a RET */
}

void fn_00872b0b(X86 *RECOMP_CTX c) {
    wr32(0x98ff50u, (uint32_t)(0x881100u));  /* 00872b0b MOV dword ptr [0x98ff50],0x881100 */
    c->eip = 0x872b0bu; recomp_jump(c, 0x872b15u); return;
}

void fn_00872b15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b15 RET */
}

void fn_00872b16(X86 *RECOMP_CTX c) {
    wr32(0x987ee0u, (uint32_t)(0x881100u));  /* 00872b16 MOV dword ptr [0x987ee0],0x881100 */
    c->eip = 0x872b16u; recomp_jump(c, 0x872b20u); return;
}

void fn_00872b20(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b20 RET */
}

void fn_00872b21(X86 *RECOMP_CTX c) {
    wr32(0x990688u, (uint32_t)(0x881100u));  /* 00872b21 MOV dword ptr [0x990688],0x881100 */
    c->eip = 0x872b21u; recomp_jump(c, 0x872b2bu); return;
}

void fn_00872b2b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b2b RET */
}

void fn_00872b2c(X86 *RECOMP_CTX c) {
    wr32(0x98a370u, (uint32_t)(0x881100u));  /* 00872b2c MOV dword ptr [0x98a370],0x881100 */
    c->eip = 0x872b2cu; recomp_jump(c, 0x872b36u); return;
}

void fn_00872b36(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b36 RET */
}

void fn_00872b37(X86 *RECOMP_CTX c) {
    wr32(0x98f620u, (uint32_t)(0x881100u));  /* 00872b37 MOV dword ptr [0x98f620],0x881100 */
    c->eip = 0x872b37u; recomp_jump(c, 0x872b41u); return;
}

void fn_00872b41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b41 RET */
}

void fn_00872b42(X86 *RECOMP_CTX c) {
    wr32(0x98c890u, (uint32_t)(0x881100u));  /* 00872b42 MOV dword ptr [0x98c890],0x881100 */
    c->eip = 0x872b42u; recomp_jump(c, 0x872b4cu); return;
}

void fn_00872b4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b4c RET */
}

void fn_00872b4d(X86 *RECOMP_CTX c) {
    wr32(0x991728u, (uint32_t)(0x881100u));  /* 00872b4d MOV dword ptr [0x991728],0x881100 */
    c->eip = 0x872b4du; recomp_jump(c, 0x872b57u); return;
}

void fn_00872b57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b57 RET */
}

void fn_00872b58(X86 *RECOMP_CTX c) {
    wr32(0x98c740u, (uint32_t)(0x881100u));  /* 00872b58 MOV dword ptr [0x98c740],0x881100 */
    c->eip = 0x872b58u; recomp_jump(c, 0x872b62u); return;
}

void fn_00872b62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b62 RET */
}

void fn_00872b63(X86 *RECOMP_CTX c) {
    wr32(0x991f28u, (uint32_t)(0x881100u));  /* 00872b63 MOV dword ptr [0x991f28],0x881100 */
    c->eip = 0x872b63u; recomp_jump(c, 0x872b6du); return;
}

void fn_00872b6d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b6d RET */
}

void fn_00872b6e(X86 *RECOMP_CTX c) {
    wr32(0x9921f8u, (uint32_t)(0x881100u));  /* 00872b6e MOV dword ptr [0x9921f8],0x881100 */
    c->eip = 0x872b6eu; recomp_jump(c, 0x872b78u); return;
}

void fn_00872b78(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b78 RET */
}

void fn_00872b79(X86 *RECOMP_CTX c) {
    wr32(0x9896e0u, (uint32_t)(0x881100u));  /* 00872b79 MOV dword ptr [0x9896e0],0x881100 */
    c->eip = 0x872b79u; recomp_jump(c, 0x872b83u); return;
}

void fn_00872b83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b83 RET */
}

void fn_00872b84(X86 *RECOMP_CTX c) {
    wr32(0x994a90u, (uint32_t)(0x881100u));  /* 00872b84 MOV dword ptr [0x994a90],0x881100 */
    c->eip = 0x872b84u; recomp_jump(c, 0x872b8eu); return;
}

void fn_00872b8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b8e RET */
}

void fn_00872b8f(X86 *RECOMP_CTX c) {
    wr32(0x9928b8u, (uint32_t)(0x881100u));  /* 00872b8f MOV dword ptr [0x9928b8],0x881100 */
    c->eip = 0x872b8fu; recomp_jump(c, 0x872b99u); return;
}

void fn_00872b99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872b99 RET */
}

void fn_00872b9a(X86 *RECOMP_CTX c) {
    wr32(0x98f818u, (uint32_t)(0x881100u));  /* 00872b9a MOV dword ptr [0x98f818],0x881100 */
    c->eip = 0x872b9au; recomp_jump(c, 0x872ba4u); return;
}

void fn_00872ba4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ba4 RET */
}

void fn_00872ba5(X86 *RECOMP_CTX c) {
    wr32(0x9998d8u, (uint32_t)(0x881100u));  /* 00872ba5 MOV dword ptr [0x9998d8],0x881100 */
    c->eip = 0x872ba5u; recomp_jump(c, 0x872bafu); return;
}

void fn_00872baf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872baf RET */
}

void fn_00872bb0(X86 *RECOMP_CTX c) {
    wr32(0x988420u, (uint32_t)(0x881100u));  /* 00872bb0 MOV dword ptr [0x988420],0x881100 */
    c->eip = 0x872bb0u; recomp_jump(c, 0x872bbau); return;
}

void fn_00872bba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872bba RET */
}

void fn_00872bbb(X86 *RECOMP_CTX c) {
    wr32(0x987988u, (uint32_t)(0x881100u));  /* 00872bbb MOV dword ptr [0x987988],0x881100 */
    c->eip = 0x872bbbu; recomp_jump(c, 0x872bc5u); return;
}

void fn_00872bc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872bc5 RET */
}

void fn_00872bc6(X86 *RECOMP_CTX c) {
    wr32(0x990538u, (uint32_t)(0x881100u));  /* 00872bc6 MOV dword ptr [0x990538],0x881100 */
    c->eip = 0x872bc6u; recomp_jump(c, 0x872bd0u); return;
}

void fn_00872bd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872bd0 RET */
}

void fn_00872bd1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ab58u;  /* 00872bd1 MOV ECX,0x99ab58 */
    c->eip = 0x872bd1u; recomp_jump(c, 0x872bd6u); return;
}

void fn_00872bd6(X86 *RECOMP_CTX c) {
L_00872bd6: ;
    {   /* 00872bd6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872bd6u && t_ < 0x872bdcu) {
        switch (t_) {
        case 0x872bd6u: RECOMP_BACKEDGE(c); goto L_00872bd6;
        default: break;
        }
        }
        c->eip = 0x872bd6u; recomp_jump(c, t_); return;
    }
}

void fn_00872bdc(X86 *RECOMP_CTX c) {
    wr32(0x98ddc0u, (uint32_t)(0x881100u));  /* 00872bdc MOV dword ptr [0x98ddc0],0x881100 */
    c->eip = 0x872bdcu; recomp_jump(c, 0x872be6u); return;
}

void fn_00872be6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872be6 RET */
}

void fn_00872be7(X86 *RECOMP_CTX c) {
    wr32(0x995150u, (uint32_t)(0x881100u));  /* 00872be7 MOV dword ptr [0x995150],0x881100 */
    c->eip = 0x872be7u; recomp_jump(c, 0x872bf1u); return;
}

void fn_00872bf1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872bf1 RET */
}

void fn_00872bf2(X86 *RECOMP_CTX c) {
    wr32(0x987ad8u, (uint32_t)(0x881100u));  /* 00872bf2 MOV dword ptr [0x987ad8],0x881100 */
    c->eip = 0x872bf2u; recomp_jump(c, 0x872bfcu); return;
}

void fn_00872bfc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872bfc RET */
}

void fn_00872bfd(X86 *RECOMP_CTX c) {
    wr32(0x996fc8u, (uint32_t)(0x881100u));  /* 00872bfd MOV dword ptr [0x996fc8],0x881100 */
    c->eip = 0x872bfdu; recomp_jump(c, 0x872c07u); return;
}

void fn_00872c07(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c07 RET */
}

void fn_00872c08(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ab84u;  /* 00872c08 MOV ECX,0x99ab84 */
    c->eip = 0x872c08u; recomp_jump(c, 0x872c0du); return;
}

void fn_00872c0d(X86 *RECOMP_CTX c) {
L_00872c0d: ;
    {   /* 00872c0d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872c0du && t_ < 0x872c13u) {
        switch (t_) {
        case 0x872c0du: RECOMP_BACKEDGE(c); goto L_00872c0d;
        default: break;
        }
        }
        c->eip = 0x872c0du; recomp_jump(c, t_); return;
    }
}

void fn_00872c13(X86 *RECOMP_CTX c) {
    wr32(0x989f80u, (uint32_t)(0x881100u));  /* 00872c13 MOV dword ptr [0x989f80],0x881100 */
    c->eip = 0x872c13u; recomp_jump(c, 0x872c1du); return;
}

void fn_00872c1d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c1d RET */
}

void fn_00872c1e(X86 *RECOMP_CTX c) {
    wr32(0x989098u, (uint32_t)(0x881100u));  /* 00872c1e MOV dword ptr [0x989098],0x881100 */
    c->eip = 0x872c1eu; recomp_jump(c, 0x872c28u); return;
}

void fn_00872c28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c28 RET */
}

void fn_00872c29(X86 *RECOMP_CTX c) {
    wr32(0x9917d0u, (uint32_t)(0x881100u));  /* 00872c29 MOV dword ptr [0x9917d0],0x881100 */
    c->eip = 0x872c29u; recomp_jump(c, 0x872c33u); return;
}

void fn_00872c33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c33 RET */
}

void fn_00872c34(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99abacu;  /* 00872c34 MOV ECX,0x99abac */
    c->eip = 0x872c34u; recomp_jump(c, 0x872c39u); return;
}

void fn_00872c39(X86 *RECOMP_CTX c) {
L_00872c39: ;
    {   /* 00872c39 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872c39u && t_ < 0x872c3fu) {
        switch (t_) {
        case 0x872c39u: RECOMP_BACKEDGE(c); goto L_00872c39;
        default: break;
        }
        }
        c->eip = 0x872c39u; recomp_jump(c, t_); return;
    }
}

void fn_00872c3f(X86 *RECOMP_CTX c) {
    wr32(0x98f770u, (uint32_t)(0x881100u));  /* 00872c3f MOV dword ptr [0x98f770],0x881100 */
    c->eip = 0x872c3fu; recomp_jump(c, 0x872c49u); return;
}

void fn_00872c49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c49 RET */
}

void fn_00872c4a(X86 *RECOMP_CTX c) {
    wr32(0x98a2c8u, (uint32_t)(0x881100u));  /* 00872c4a MOV dword ptr [0x98a2c8],0x881100 */
    c->eip = 0x872c4au; recomp_jump(c, 0x872c54u); return;
}

void fn_00872c54(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c54 RET */
}

void fn_00872c55(X86 *RECOMP_CTX c) {
    wr32(0x998cd8u, (uint32_t)(0x881100u));  /* 00872c55 MOV dword ptr [0x998cd8],0x881100 */
    c->eip = 0x872c55u; recomp_jump(c, 0x872c5fu); return;
}

void fn_00872c5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c5f RET */
}

void fn_00872c60(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99abd4u;  /* 00872c60 MOV ECX,0x99abd4 */
    c->eip = 0x872c60u; recomp_jump(c, 0x872c65u); return;
}

void fn_00872c65(X86 *RECOMP_CTX c) {
L_00872c65: ;
    {   /* 00872c65 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872c65u && t_ < 0x872c6bu) {
        switch (t_) {
        case 0x872c65u: RECOMP_BACKEDGE(c); goto L_00872c65;
        default: break;
        }
        }
        c->eip = 0x872c65u; recomp_jump(c, t_); return;
    }
}

void fn_00872c6b(X86 *RECOMP_CTX c) {
    wr32(0x98de68u, (uint32_t)(0x881100u));  /* 00872c6b MOV dword ptr [0x98de68],0x881100 */
    c->eip = 0x872c6bu; recomp_jump(c, 0x872c75u); return;
}

void fn_00872c75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c75 RET */
}

void fn_00872c76(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99abf4u;  /* 00872c76 MOV ECX,0x99abf4 */
    c->eip = 0x872c76u; recomp_jump(c, 0x872c7bu); return;
}

void fn_00872c7b(X86 *RECOMP_CTX c) {
L_00872c7b: ;
    {   /* 00872c7b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872c7bu && t_ < 0x872c81u) {
        switch (t_) {
        case 0x872c7bu: RECOMP_BACKEDGE(c); goto L_00872c7b;
        default: break;
        }
        }
        c->eip = 0x872c7bu; recomp_jump(c, t_); return;
    }
}

void fn_00872c81(X86 *RECOMP_CTX c) {
    wr32(0x991d30u, (uint32_t)(0x881100u));  /* 00872c81 MOV dword ptr [0x991d30],0x881100 */
    c->eip = 0x872c81u; recomp_jump(c, 0x872c8bu); return;
}

void fn_00872c8b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872c8b RET */
}

void fn_00872c8c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ac14u;  /* 00872c8c MOV ECX,0x99ac14 */
    c->eip = 0x872c8cu; recomp_jump(c, 0x872c91u); return;
}

void fn_00872c91(X86 *RECOMP_CTX c) {
L_00872c91: ;
    {   /* 00872c91 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872c91u && t_ < 0x872c97u) {
        switch (t_) {
        case 0x872c91u: RECOMP_BACKEDGE(c); goto L_00872c91;
        default: break;
        }
        }
        c->eip = 0x872c91u; recomp_jump(c, t_); return;
    }
}

void fn_00872c97(X86 *RECOMP_CTX c) {
    wr32(0x993f50u, (uint32_t)(0x881100u));  /* 00872c97 MOV dword ptr [0x993f50],0x881100 */
    c->eip = 0x872c97u; recomp_jump(c, 0x872ca1u); return;
}

void fn_00872ca1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ca1 RET */
}

void fn_00872ca2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ac34u;  /* 00872ca2 MOV ECX,0x99ac34 */
    c->eip = 0x872ca2u; recomp_jump(c, 0x872ca7u); return;
}

void fn_00872ca7(X86 *RECOMP_CTX c) {
L_00872ca7: ;
    {   /* 00872ca7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872ca7u && t_ < 0x872cadu) {
        switch (t_) {
        case 0x872ca7u: RECOMP_BACKEDGE(c); goto L_00872ca7;
        default: break;
        }
        }
        c->eip = 0x872ca7u; recomp_jump(c, t_); return;
    }
}

void fn_00872cad(X86 *RECOMP_CTX c) {
    wr32(0x988ab0u, (uint32_t)(0x881100u));  /* 00872cad MOV dword ptr [0x988ab0],0x881100 */
    c->eip = 0x872cadu; recomp_jump(c, 0x872cb7u); return;
}

void fn_00872cb7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872cb7 RET */
}

void fn_00872cb8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ac54u;  /* 00872cb8 MOV ECX,0x99ac54 */
    c->eip = 0x872cb8u; recomp_jump(c, 0x872cbdu); return;
}

void fn_00872cbd(X86 *RECOMP_CTX c) {
L_00872cbd: ;
    {   /* 00872cbd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872cbdu && t_ < 0x872cc3u) {
        switch (t_) {
        case 0x872cbdu: RECOMP_BACKEDGE(c); goto L_00872cbd;
        default: break;
        }
        }
        c->eip = 0x872cbdu; recomp_jump(c, t_); return;
    }
}

void fn_00872cc3(X86 *RECOMP_CTX c) {
    wr32(0x992ab0u, (uint32_t)(0x881100u));  /* 00872cc3 MOV dword ptr [0x992ab0],0x881100 */
    c->eip = 0x872cc3u; recomp_jump(c, 0x872ccdu); return;
}

void fn_00872ccd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ccd RET */
}

void fn_00872cce(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ac74u;  /* 00872cce MOV ECX,0x99ac74 */
    c->eip = 0x872cceu; recomp_jump(c, 0x872cd3u); return;
}

void fn_00872cd3(X86 *RECOMP_CTX c) {
L_00872cd3: ;
    {   /* 00872cd3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872cd3u && t_ < 0x872cd9u) {
        switch (t_) {
        case 0x872cd3u: RECOMP_BACKEDGE(c); goto L_00872cd3;
        default: break;
        }
        }
        c->eip = 0x872cd3u; recomp_jump(c, t_); return;
    }
}

void fn_00872cd9(X86 *RECOMP_CTX c) {
    wr32(0x997a48u, (uint32_t)(0x881100u));  /* 00872cd9 MOV dword ptr [0x997a48],0x881100 */
    c->eip = 0x872cd9u; recomp_jump(c, 0x872ce3u); return;
}

void fn_00872ce3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ce3 RET */
}

void fn_00872ce4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ac94u;  /* 00872ce4 MOV ECX,0x99ac94 */
    c->eip = 0x872ce4u; recomp_jump(c, 0x872ce9u); return;
}

void fn_00872ce9(X86 *RECOMP_CTX c) {
L_00872ce9: ;
    {   /* 00872ce9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872ce9u && t_ < 0x872cefu) {
        switch (t_) {
        case 0x872ce9u: RECOMP_BACKEDGE(c); goto L_00872ce9;
        default: break;
        }
        }
        c->eip = 0x872ce9u; recomp_jump(c, t_); return;
    }
}

void fn_00872cef(X86 *RECOMP_CTX c) {
    wr32(0x992ea0u, (uint32_t)(0x881100u));  /* 00872cef MOV dword ptr [0x992ea0],0x881100 */
    c->eip = 0x872cefu; recomp_jump(c, 0x872cf9u); return;
}

void fn_00872cf9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872cf9 RET */
}

void fn_00872cfa(X86 *RECOMP_CTX c) {
    wr32(0x988df8u, (uint32_t)(0x881100u));  /* 00872cfa MOV dword ptr [0x988df8],0x881100 */
    c->eip = 0x872cfau; recomp_jump(c, 0x872d04u); return;
}

void fn_00872d04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d04 RET */
}

void fn_00872d05(X86 *RECOMP_CTX c) {
    wr32(0x997658u, (uint32_t)(0x881100u));  /* 00872d05 MOV dword ptr [0x997658],0x881100 */
    c->eip = 0x872d05u; recomp_jump(c, 0x872d0fu); return;
}

void fn_00872d0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d0f RET */
}

void fn_00872d10(X86 *RECOMP_CTX c) {
    wr32(0x992a08u, (uint32_t)(0x881100u));  /* 00872d10 MOV dword ptr [0x992a08],0x881100 */
    c->eip = 0x872d10u; recomp_jump(c, 0x872d1au); return;
}

void fn_00872d1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d1a RET */
}

void fn_00872d1b(X86 *RECOMP_CTX c) {
    wr32(0x990340u, (uint32_t)(0x881100u));  /* 00872d1b MOV dword ptr [0x990340],0x881100 */
    c->eip = 0x872d1bu; recomp_jump(c, 0x872d25u); return;
}

void fn_00872d25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d25 RET */
}

void fn_00872d26(X86 *RECOMP_CTX c) {
    wr32(0x9884c8u, (uint32_t)(0x881100u));  /* 00872d26 MOV dword ptr [0x9884c8],0x881100 */
    c->eip = 0x872d26u; recomp_jump(c, 0x872d30u); return;
}

void fn_00872d30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d30 RET */
}

void fn_00872d31(X86 *RECOMP_CTX c) {
    wr32(0x998f78u, (uint32_t)(0x881100u));  /* 00872d31 MOV dword ptr [0x998f78],0x881100 */
    c->eip = 0x872d31u; recomp_jump(c, 0x872d3bu); return;
}

void fn_00872d3b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d3b RET */
}

void fn_00872d3c(X86 *RECOMP_CTX c) {
    wr32(0x98bd68u, (uint32_t)(0x881100u));  /* 00872d3c MOV dword ptr [0x98bd68],0x881100 */
    c->eip = 0x872d3cu; recomp_jump(c, 0x872d46u); return;
}

void fn_00872d46(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d46 RET */
}

void fn_00872d47(X86 *RECOMP_CTX c) {
    wr32(0x98fd58u, (uint32_t)(0x881100u));  /* 00872d47 MOV dword ptr [0x98fd58],0x881100 */
    c->eip = 0x872d47u; recomp_jump(c, 0x872d51u); return;
}

void fn_00872d51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d51 RET */
}

void fn_00872d52(X86 *RECOMP_CTX c) {
    wr32(0x98fff8u, (uint32_t)(0x881100u));  /* 00872d52 MOV dword ptr [0x98fff8],0x881100 */
    c->eip = 0x872d52u; recomp_jump(c, 0x872d5cu); return;
}

void fn_00872d5c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d5c RET */
}

void fn_00872d5d(X86 *RECOMP_CTX c) {
    wr32(0x996b30u, (uint32_t)(0x881100u));  /* 00872d5d MOV dword ptr [0x996b30],0x881100 */
    c->eip = 0x872d5du; recomp_jump(c, 0x872d67u); return;
}

void fn_00872d67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d67 RET */
}

void fn_00872d68(X86 *RECOMP_CTX c) {
    wr32(0x995f48u, (uint32_t)(0x881100u));  /* 00872d68 MOV dword ptr [0x995f48],0x881100 */
    c->eip = 0x872d68u; recomp_jump(c, 0x872d72u); return;
}

void fn_00872d72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d72 RET */
}

void fn_00872d73(X86 *RECOMP_CTX c) {
    wr32(0x9969e0u, (uint32_t)(0x881100u));  /* 00872d73 MOV dword ptr [0x9969e0],0x881100 */
    c->eip = 0x872d73u; recomp_jump(c, 0x872d7du); return;
}

void fn_00872d7d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d7d RET */
}

void fn_00872d7e(X86 *RECOMP_CTX c) {
    wr32(0x991288u, (uint32_t)(0x881100u));  /* 00872d7e MOV dword ptr [0x991288],0x881100 */
    c->eip = 0x872d7eu; recomp_jump(c, 0x872d88u); return;
}

void fn_00872d88(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d88 RET */
}

void fn_00872d89(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ace4u;  /* 00872d89 MOV ECX,0x99ace4 */
    c->eip = 0x872d89u; recomp_jump(c, 0x872d8eu); return;
}

void fn_00872d8e(X86 *RECOMP_CTX c) {
L_00872d8e: ;
    {   /* 00872d8e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872d8eu && t_ < 0x872d94u) {
        switch (t_) {
        case 0x872d8eu: RECOMP_BACKEDGE(c); goto L_00872d8e;
        default: break;
        }
        }
        c->eip = 0x872d8eu; recomp_jump(c, t_); return;
    }
}

void fn_00872d94(X86 *RECOMP_CTX c) {
    wr32(0x9940a0u, (uint32_t)(0x881100u));  /* 00872d94 MOV dword ptr [0x9940a0],0x881100 */
    c->eip = 0x872d94u; recomp_jump(c, 0x872d9eu); return;
}

void fn_00872d9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872d9e RET */
}

void fn_00872d9f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x996728u;  /* 00872d9f MOV ECX,0x996728 */
    c->eip = 0x872d9fu; recomp_jump(c, 0x872da4u); return;
}

void fn_00872da4(X86 *RECOMP_CTX c) {
    c->eip = 0x872da4u; recomp_jump(c, 0x68f7f8u); return;  /* 00872da4 JMP 0x68f7f8 */
}

void fn_00872da9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9984e0u;  /* 00872da9 MOV ECX,0x9984e0 */
    c->eip = 0x872da9u; recomp_jump(c, 0x872daeu); return;
}

void fn_00872dae(X86 *RECOMP_CTX c) {
    c->eip = 0x872daeu; recomp_jump(c, 0x68f7f8u); return;  /* 00872dae JMP 0x68f7f8 */
}

void fn_00872db3(X86 *RECOMP_CTX c) {
    wr32(0x98d520u, (uint32_t)(0x881100u));  /* 00872db3 MOV dword ptr [0x98d520],0x881100 */
    c->eip = 0x872db3u; recomp_jump(c, 0x872dbdu); return;
}

void fn_00872dbd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872dbd RET */
}

void fn_00872dbe(X86 *RECOMP_CTX c) {
    wr32(0x98e060u, (uint32_t)(0x881100u));  /* 00872dbe MOV dword ptr [0x98e060],0x881100 */
    c->eip = 0x872dbeu; recomp_jump(c, 0x872dc8u); return;
}

void fn_00872dc8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872dc8 RET */
}

void fn_00872dc9(X86 *RECOMP_CTX c) {
    wr32(0x9978f8u, (uint32_t)(0x881100u));  /* 00872dc9 MOV dword ptr [0x9978f8],0x881100 */
    c->eip = 0x872dc9u; recomp_jump(c, 0x872dd3u); return;
}

void fn_00872dd3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872dd3 RET */
}

void fn_00872dd4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ad14u;  /* 00872dd4 MOV ECX,0x99ad14 */
    c->eip = 0x872dd4u; recomp_jump(c, 0x872dd9u); return;
}

void fn_00872dd9(X86 *RECOMP_CTX c) {
L_00872dd9: ;
    {   /* 00872dd9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872dd9u && t_ < 0x872ddfu) {
        switch (t_) {
        case 0x872dd9u: RECOMP_BACKEDGE(c); goto L_00872dd9;
        default: break;
        }
        }
        c->eip = 0x872dd9u; recomp_jump(c, t_); return;
    }
}

void fn_00872ddf(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ad30u;  /* 00872ddf MOV ECX,0x99ad30 */
    c->eip = 0x872ddfu; recomp_jump(c, 0x872de4u); return;
}

void fn_00872de4(X86 *RECOMP_CTX c) {
L_00872de4: ;
    {   /* 00872de4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872de4u && t_ < 0x872deau) {
        switch (t_) {
        case 0x872de4u: RECOMP_BACKEDGE(c); goto L_00872de4;
        default: break;
        }
        }
        c->eip = 0x872de4u; recomp_jump(c, t_); return;
    }
}

void fn_00872dea(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ad4cu;  /* 00872dea MOV ECX,0x99ad4c */
    c->eip = 0x872deau; recomp_jump(c, 0x872defu); return;
}

void fn_00872def(X86 *RECOMP_CTX c) {
L_00872def: ;
    {   /* 00872def JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872defu && t_ < 0x872df5u) {
        switch (t_) {
        case 0x872defu: RECOMP_BACKEDGE(c); goto L_00872def;
        default: break;
        }
        }
        c->eip = 0x872defu; recomp_jump(c, t_); return;
    }
}

void fn_00872df5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ad68u;  /* 00872df5 MOV ECX,0x99ad68 */
    c->eip = 0x872df5u; recomp_jump(c, 0x872dfau); return;
}

void fn_00872dfa(X86 *RECOMP_CTX c) {
L_00872dfa: ;
    {   /* 00872dfa JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872dfau && t_ < 0x872e00u) {
        switch (t_) {
        case 0x872dfau: RECOMP_BACKEDGE(c); goto L_00872dfa;
        default: break;
        }
        }
        c->eip = 0x872dfau; recomp_jump(c, t_); return;
    }
}

void fn_00872e00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ad84u;  /* 00872e00 MOV ECX,0x99ad84 */
    c->eip = 0x872e00u; recomp_jump(c, 0x872e05u); return;
}

void fn_00872e05(X86 *RECOMP_CTX c) {
L_00872e05: ;
    {   /* 00872e05 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e05u && t_ < 0x872e0bu) {
        switch (t_) {
        case 0x872e05u: RECOMP_BACKEDGE(c); goto L_00872e05;
        default: break;
        }
        }
        c->eip = 0x872e05u; recomp_jump(c, t_); return;
    }
}

void fn_00872e0b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ada0u;  /* 00872e0b MOV ECX,0x99ada0 */
    c->eip = 0x872e0bu; recomp_jump(c, 0x872e10u); return;
}

void fn_00872e10(X86 *RECOMP_CTX c) {
L_00872e10: ;
    {   /* 00872e10 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e10u && t_ < 0x872e16u) {
        switch (t_) {
        case 0x872e10u: RECOMP_BACKEDGE(c); goto L_00872e10;
        default: break;
        }
        }
        c->eip = 0x872e10u; recomp_jump(c, t_); return;
    }
}

void fn_00872e16(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99adbcu;  /* 00872e16 MOV ECX,0x99adbc */
    c->eip = 0x872e16u; recomp_jump(c, 0x872e1bu); return;
}

void fn_00872e1b(X86 *RECOMP_CTX c) {
L_00872e1b: ;
    {   /* 00872e1b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e1bu && t_ < 0x872e21u) {
        switch (t_) {
        case 0x872e1bu: RECOMP_BACKEDGE(c); goto L_00872e1b;
        default: break;
        }
        }
        c->eip = 0x872e1bu; recomp_jump(c, t_); return;
    }
}

void fn_00872e21(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99add8u;  /* 00872e21 MOV ECX,0x99add8 */
    c->eip = 0x872e21u; recomp_jump(c, 0x872e26u); return;
}

void fn_00872e26(X86 *RECOMP_CTX c) {
L_00872e26: ;
    {   /* 00872e26 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e26u && t_ < 0x872e2cu) {
        switch (t_) {
        case 0x872e26u: RECOMP_BACKEDGE(c); goto L_00872e26;
        default: break;
        }
        }
        c->eip = 0x872e26u; recomp_jump(c, t_); return;
    }
}

void fn_00872e2c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99adf4u;  /* 00872e2c MOV ECX,0x99adf4 */
    c->eip = 0x872e2cu; recomp_jump(c, 0x872e31u); return;
}

void fn_00872e31(X86 *RECOMP_CTX c) {
L_00872e31: ;
    {   /* 00872e31 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e31u && t_ < 0x872e37u) {
        switch (t_) {
        case 0x872e31u: RECOMP_BACKEDGE(c); goto L_00872e31;
        default: break;
        }
        }
        c->eip = 0x872e31u; recomp_jump(c, t_); return;
    }
}

void fn_00872e37(X86 *RECOMP_CTX c) {
    wr32(0x989590u, (uint32_t)(0x881100u));  /* 00872e37 MOV dword ptr [0x989590],0x881100 */
    c->eip = 0x872e37u; recomp_jump(c, 0x872e41u); return;
}

void fn_00872e41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872e41 RET */
}

void fn_00872e42(X86 *RECOMP_CTX c) {
    wr32(0x987838u, (uint32_t)(0x881100u));  /* 00872e42 MOV dword ptr [0x987838],0x881100 */
    c->eip = 0x872e42u; recomp_jump(c, 0x872e4cu); return;
}

void fn_00872e4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872e4c RET */
}

void fn_00872e4d(X86 *RECOMP_CTX c) {
    wr32(0x999d88u, (uint32_t)(0x881100u));  /* 00872e4d MOV dword ptr [0x999d88],0x881100 */
    c->eip = 0x872e4du; recomp_jump(c, 0x872e57u); return;
}

void fn_00872e57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872e57 RET */
}

void fn_00872e58(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ae14u;  /* 00872e58 MOV ECX,0x99ae14 */
    c->eip = 0x872e58u; recomp_jump(c, 0x872e5du); return;
}

void fn_00872e5d(X86 *RECOMP_CTX c) {
L_00872e5d: ;
    {   /* 00872e5d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e5du && t_ < 0x872e63u) {
        switch (t_) {
        case 0x872e5du: RECOMP_BACKEDGE(c); goto L_00872e5d;
        default: break;
        }
        }
        c->eip = 0x872e5du; recomp_jump(c, t_); return;
    }
}

void fn_00872e63(X86 *RECOMP_CTX c) {
    c->r[1] = 0x999368u;  /* 00872e63 MOV ECX,0x999368 */
    c->eip = 0x872e63u; recomp_jump(c, 0x872e68u); return;
}

void fn_00872e68(X86 *RECOMP_CTX c) {
    c->eip = 0x872e68u; recomp_jump(c, 0x68f7f8u); return;  /* 00872e68 JMP 0x68f7f8 */
}

void fn_00872e6d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ae34u;  /* 00872e6d MOV ECX,0x99ae34 */
    c->eip = 0x872e6du; recomp_jump(c, 0x872e72u); return;
}

void fn_00872e72(X86 *RECOMP_CTX c) {
L_00872e72: ;
    {   /* 00872e72 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e72u && t_ < 0x872e78u) {
        switch (t_) {
        case 0x872e72u: RECOMP_BACKEDGE(c); goto L_00872e72;
        default: break;
        }
        }
        c->eip = 0x872e72u; recomp_jump(c, t_); return;
    }
}

void fn_00872e78(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98b090u;  /* 00872e78 MOV ECX,0x98b090 */
    c->eip = 0x872e78u; recomp_jump(c, 0x872e7du); return;
}

void fn_00872e7d(X86 *RECOMP_CTX c) {
    c->eip = 0x872e7du; recomp_jump(c, 0x68f7f8u); return;  /* 00872e7d JMP 0x68f7f8 */
}

void fn_00872e82(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ae54u;  /* 00872e82 MOV ECX,0x99ae54 */
    c->eip = 0x872e82u; recomp_jump(c, 0x872e87u); return;
}

void fn_00872e87(X86 *RECOMP_CTX c) {
L_00872e87: ;
    {   /* 00872e87 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872e87u && t_ < 0x872e8du) {
        switch (t_) {
        case 0x872e87u: RECOMP_BACKEDGE(c); goto L_00872e87;
        default: break;
        }
        }
        c->eip = 0x872e87u; recomp_jump(c, t_); return;
    }
}

void fn_00872e8d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x990940u;  /* 00872e8d MOV ECX,0x990940 */
    c->eip = 0x872e8du; recomp_jump(c, 0x872e92u); return;
}

void fn_00872e92(X86 *RECOMP_CTX c) {
    c->eip = 0x872e92u; recomp_jump(c, 0x68f7f8u); return;  /* 00872e92 JMP 0x68f7f8 */
}

void fn_00872e97(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9907d8u;  /* 00872e97 MOV ECX,0x9907d8 */
    c->eip = 0x872e97u; recomp_jump(c, 0x872e9cu); return;
}

void fn_00872e9c(X86 *RECOMP_CTX c) {
    c->eip = 0x872e9cu; recomp_jump(c, 0x68f7f8u); return;  /* 00872e9c JMP 0x68f7f8 */
}

void fn_00872ea1(X86 *RECOMP_CTX c) {
    wr32(0x989ae8u, (uint32_t)(0x881100u));  /* 00872ea1 MOV dword ptr [0x989ae8],0x881100 */
    c->eip = 0x872ea1u; recomp_jump(c, 0x872eabu); return;
}

void fn_00872eab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872eab RET */
}

void fn_00872eac(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ae7cu;  /* 00872eac MOV ECX,0x99ae7c */
    c->eip = 0x872eacu; recomp_jump(c, 0x872eb1u); return;
}

void fn_00872eb1(X86 *RECOMP_CTX c) {
L_00872eb1: ;
    {   /* 00872eb1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872eb1u && t_ < 0x872eb7u) {
        switch (t_) {
        case 0x872eb1u: RECOMP_BACKEDGE(c); goto L_00872eb1;
        default: break;
        }
        }
        c->eip = 0x872eb1u; recomp_jump(c, t_); return;
    }
}

void fn_00872eb7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98f368u;  /* 00872eb7 MOV ECX,0x98f368 */
    c->eip = 0x872eb7u; recomp_jump(c, 0x872ebcu); return;
}

void fn_00872ebc(X86 *RECOMP_CTX c) {
    c->eip = 0x872ebcu; recomp_jump(c, 0x68f7f8u); return;  /* 00872ebc JMP 0x68f7f8 */
}

void fn_00872ec1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ae9cu;  /* 00872ec1 MOV ECX,0x99ae9c */
    c->eip = 0x872ec1u; recomp_jump(c, 0x872ec6u); return;
}

void fn_00872ec6(X86 *RECOMP_CTX c) {
L_00872ec6: ;
    {   /* 00872ec6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x872ec6u && t_ < 0x872eccu) {
        switch (t_) {
        case 0x872ec6u: RECOMP_BACKEDGE(c); goto L_00872ec6;
        default: break;
        }
        }
        c->eip = 0x872ec6u; recomp_jump(c, t_); return;
    }
}

void fn_00872ecc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98bca8u;  /* 00872ecc MOV ECX,0x98bca8 */
    c->eip = 0x872eccu; recomp_jump(c, 0x872ed1u); return;
}

void fn_00872ed1(X86 *RECOMP_CTX c) {
    c->eip = 0x872ed1u; recomp_jump(c, 0x68f7f8u); return;  /* 00872ed1 JMP 0x68f7f8 */
}

void fn_00872ed6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x991c68u;  /* 00872ed6 MOV ECX,0x991c68 */
    c->eip = 0x872ed6u; recomp_jump(c, 0x872edbu); return;
}

void fn_00872edb(X86 *RECOMP_CTX c) {
    c->eip = 0x872edbu; recomp_jump(c, 0x68f7f8u); return;  /* 00872edb JMP 0x68f7f8 */
}

void fn_00872ee0(X86 *RECOMP_CTX c) {
    wr32(0x98e108u, (uint32_t)(0x881100u));  /* 00872ee0 MOV dword ptr [0x98e108],0x881100 */
    c->eip = 0x872ee0u; recomp_jump(c, 0x872eeau); return;
}

void fn_00872eea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872eea RET */
}

void fn_00872eeb(X86 *RECOMP_CTX c) {
    wr32(0x98cdd0u, (uint32_t)(0x881100u));  /* 00872eeb MOV dword ptr [0x98cdd0],0x881100 */
    c->eip = 0x872eebu; recomp_jump(c, 0x872ef5u); return;
}

void fn_00872ef5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ef5 RET */
}

void fn_00872ef6(X86 *RECOMP_CTX c) {
    wr32(0x997460u, (uint32_t)(0x881100u));  /* 00872ef6 MOV dword ptr [0x997460],0x881100 */
    c->eip = 0x872ef6u; recomp_jump(c, 0x872f00u); return;
}

void fn_00872f00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f00 RET */
}

void fn_00872f01(X86 *RECOMP_CTX c) {
    wr32(0x9961e8u, (uint32_t)(0x881100u));  /* 00872f01 MOV dword ptr [0x9961e8],0x881100 */
    c->eip = 0x872f01u; recomp_jump(c, 0x872f0bu); return;
}

void fn_00872f0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f0b RET */
}

void fn_00872f0c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98d3b8u;  /* 00872f0c MOV ECX,0x98d3b8 */
    c->eip = 0x872f0cu; recomp_jump(c, 0x872f11u); return;
}

void fn_00872f11(X86 *RECOMP_CTX c) {
    c->eip = 0x872f11u; recomp_jump(c, 0x68f7f8u); return;  /* 00872f11 JMP 0x68f7f8 */
}

void fn_00872f16(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9932a8u;  /* 00872f16 MOV ECX,0x9932a8 */
    c->eip = 0x872f16u; recomp_jump(c, 0x872f1bu); return;
}

void fn_00872f1b(X86 *RECOMP_CTX c) {
    c->eip = 0x872f1bu; recomp_jump(c, 0x68f7f8u); return;  /* 00872f1b JMP 0x68f7f8 */
}

void fn_00872f20(X86 *RECOMP_CTX c) {
    wr32(0x98c2a8u, (uint32_t)(0x881100u));  /* 00872f20 MOV dword ptr [0x98c2a8],0x881100 */
    c->eip = 0x872f20u; recomp_jump(c, 0x872f2au); return;
}

void fn_00872f2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f2a RET */
}

void fn_00872f2b(X86 *RECOMP_CTX c) {
    wr32(0x98f6c8u, (uint32_t)(0x881100u));  /* 00872f2b MOV dword ptr [0x98f6c8],0x881100 */
    c->eip = 0x872f2bu; recomp_jump(c, 0x872f35u); return;
}

void fn_00872f35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f35 RET */
}

void fn_00872f36(X86 *RECOMP_CTX c) {
    wr32(0x991678u, (uint32_t)(0x881100u));  /* 00872f36 MOV dword ptr [0x991678],0x881100 */
    c->eip = 0x872f36u; recomp_jump(c, 0x872f40u); return;
}

void fn_00872f40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f40 RET */
}

void fn_00872f41(X86 *RECOMP_CTX c) {
    wr32(0x999e30u, (uint32_t)(0x881100u));  /* 00872f41 MOV dword ptr [0x999e30],0x881100 */
    c->eip = 0x872f41u; recomp_jump(c, 0x872f4bu); return;
}

void fn_00872f4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f4b RET */
}

void fn_00872f4c(X86 *RECOMP_CTX c) {
    wr32(0x997c40u, (uint32_t)(0x881100u));  /* 00872f4c MOV dword ptr [0x997c40],0x881100 */
    c->eip = 0x872f4cu; recomp_jump(c, 0x872f56u); return;
}

void fn_00872f56(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f56 RET */
}

void fn_00872f57(X86 *RECOMP_CTX c) {
    wr32(0x9888b8u, (uint32_t)(0x881100u));  /* 00872f57 MOV dword ptr [0x9888b8],0x881100 */
    c->eip = 0x872f57u; recomp_jump(c, 0x872f61u); return;
}

void fn_00872f61(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f61 RET */
}

void fn_00872f62(X86 *RECOMP_CTX c) {
    wr32(0x987640u, (uint32_t)(0x881100u));  /* 00872f62 MOV dword ptr [0x987640],0x881100 */
    c->eip = 0x872f62u; recomp_jump(c, 0x872f6cu); return;
}

void fn_00872f6c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f6c RET */
}

void fn_00872f6d(X86 *RECOMP_CTX c) {
    wr32(0x996290u, (uint32_t)(0x881100u));  /* 00872f6d MOV dword ptr [0x996290],0x881100 */
    c->eip = 0x872f6du; recomp_jump(c, 0x872f77u); return;
}

void fn_00872f77(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f77 RET */
}

void fn_00872f78(X86 *RECOMP_CTX c) {
    wr32(0x998390u, (uint32_t)(0x881100u));  /* 00872f78 MOV dword ptr [0x998390],0x881100 */
    c->eip = 0x872f78u; recomp_jump(c, 0x872f82u); return;
}

void fn_00872f82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f82 RET */
}

void fn_00872f83(X86 *RECOMP_CTX c) {
    wr32(0x98b750u, (uint32_t)(0x881100u));  /* 00872f83 MOV dword ptr [0x98b750],0x881100 */
    c->eip = 0x872f83u; recomp_jump(c, 0x872f8du); return;
}

void fn_00872f8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f8d RET */
}

void fn_00872f8e(X86 *RECOMP_CTX c) {
    wr32(0x98ad48u, (uint32_t)(0x881100u));  /* 00872f8e MOV dword ptr [0x98ad48],0x881100 */
    c->eip = 0x872f8eu; recomp_jump(c, 0x872f98u); return;
}

void fn_00872f98(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872f98 RET */
}

void fn_00872f99(X86 *RECOMP_CTX c) {
    wr32(0x993008u, (uint32_t)(0x881100u));  /* 00872f99 MOV dword ptr [0x993008],0x881100 */
    c->eip = 0x872f99u; recomp_jump(c, 0x872fa3u); return;
}

void fn_00872fa3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872fa3 RET */
}

void fn_00872fa4(X86 *RECOMP_CTX c) {
    wr32(0x989148u, (uint32_t)(0x881100u));  /* 00872fa4 MOV dword ptr [0x989148],0x881100 */
    c->eip = 0x872fa4u; recomp_jump(c, 0x872faeu); return;
}

void fn_00872fae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872fae RET */
}

void fn_00872faf(X86 *RECOMP_CTX c) {
    wr32(0x992810u, (uint32_t)(0x881100u));  /* 00872faf MOV dword ptr [0x992810],0x881100 */
    c->eip = 0x872fafu; recomp_jump(c, 0x872fb9u); return;
}

void fn_00872fb9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872fb9 RET */
}

void fn_00872fba(X86 *RECOMP_CTX c) {
    wr32(0x98d670u, (uint32_t)(0x881100u));  /* 00872fba MOV dword ptr [0x98d670],0x881100 */
    c->eip = 0x872fbau; recomp_jump(c, 0x872fc4u); return;
}

void fn_00872fc4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872fc4 RET */
}

void fn_00872fc5(X86 *RECOMP_CTX c) {
    wr32(0x98cbd8u, (uint32_t)(0x881100u));  /* 00872fc5 MOV dword ptr [0x98cbd8],0x881100 */
    c->eip = 0x872fc5u; recomp_jump(c, 0x872fcfu); return;
}

void fn_00872fcf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872fcf RET */
}

void fn_00872fd0(X86 *RECOMP_CTX c) {
    wr32(0x996dd0u, (uint32_t)(0x881100u));  /* 00872fd0 MOV dword ptr [0x996dd0],0x881100 */
    c->eip = 0x872fd0u; recomp_jump(c, 0x872fdau); return;
}

void fn_00872fda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872fda RET */
}

void fn_00872fdb(X86 *RECOMP_CTX c) {
    wr32(0x997850u, (uint32_t)(0x881100u));  /* 00872fdb MOV dword ptr [0x997850],0x881100 */
    c->eip = 0x872fdbu; recomp_jump(c, 0x872fe5u); return;
}

void fn_00872fe5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872fe5 RET */
}

void fn_00872fe6(X86 *RECOMP_CTX c) {
    wr32(0x98e648u, (uint32_t)(0x881100u));  /* 00872fe6 MOV dword ptr [0x98e648],0x881100 */
    c->eip = 0x872fe6u; recomp_jump(c, 0x872ff0u); return;
}

void fn_00872ff0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ff0 RET */
}

void fn_00872ff1(X86 *RECOMP_CTX c) {
    wr32(0x98d478u, (uint32_t)(0x881100u));  /* 00872ff1 MOV dword ptr [0x98d478],0x881100 */
    c->eip = 0x872ff1u; recomp_jump(c, 0x872ffbu); return;
}

void fn_00872ffb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00872ffb RET */
}

void fn_00872ffc(X86 *RECOMP_CTX c) {
    wr32(0x98aaa8u, (uint32_t)(0x881100u));  /* 00872ffc MOV dword ptr [0x98aaa8],0x881100 */
    c->eip = 0x872ffcu; recomp_jump(c, 0x873006u); return;
}

void fn_00873006(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873006 RET */
}

void fn_00873007(X86 *RECOMP_CTX c) {
    wr32(0x992618u, (uint32_t)(0x881100u));  /* 00873007 MOV dword ptr [0x992618],0x881100 */
    c->eip = 0x873007u; recomp_jump(c, 0x873011u); return;
}

void fn_00873011(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873011 RET */
}

void fn_00873012(X86 *RECOMP_CTX c) {
    wr32(0x9996c8u, (uint32_t)(0x881100u));  /* 00873012 MOV dword ptr [0x9996c8],0x881100 */
    c->eip = 0x873012u; recomp_jump(c, 0x87301cu); return;
}

void fn_0087301c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087301c RET */
}

void fn_0087301d(X86 *RECOMP_CTX c) {
    wr32(0x98ea38u, (uint32_t)(0x881100u));  /* 0087301d MOV dword ptr [0x98ea38],0x881100 */
    c->eip = 0x87301du; recomp_jump(c, 0x873027u); return;
}

void fn_00873027(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873027 RET */
}

void fn_00873028(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99af20u;  /* 00873028 MOV ECX,0x99af20 */
    c->eip = 0x873028u; recomp_jump(c, 0x87302du); return;
}

void fn_0087302d(X86 *RECOMP_CTX c) {
L_0087302d: ;
    {   /* 0087302d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87302du && t_ < 0x873033u) {
        switch (t_) {
        case 0x87302du: RECOMP_BACKEDGE(c); goto L_0087302d;
        default: break;
        }
        }
        c->eip = 0x87302du; recomp_jump(c, t_); return;
    }
}

void fn_00873033(X86 *RECOMP_CTX c) {
    c->r[1] = 0x992078u;  /* 00873033 MOV ECX,0x992078 */
    c->eip = 0x873033u; recomp_jump(c, 0x873038u); return;
}

void fn_00873038(X86 *RECOMP_CTX c) {
    c->eip = 0x873038u; recomp_jump(c, 0x68f7f8u); return;  /* 00873038 JMP 0x68f7f8 */
}

void fn_0087303d(X86 *RECOMP_CTX c) {
    wr32(0x998a38u, (uint32_t)(0x881100u));  /* 0087303d MOV dword ptr [0x998a38],0x881100 */
    c->eip = 0x87303du; recomp_jump(c, 0x873047u); return;
}

void fn_00873047(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873047 RET */
}

void fn_00873048(X86 *RECOMP_CTX c) {
    wr32(0x98e3a8u, (uint32_t)(0x881100u));  /* 00873048 MOV dword ptr [0x98e3a8],0x881100 */
    c->eip = 0x873048u; recomp_jump(c, 0x873052u); return;
}

void fn_00873052(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873052 RET */
}

void fn_00873053(X86 *RECOMP_CTX c) {
    wr32(0x999170u, (uint32_t)(0x881100u));  /* 00873053 MOV dword ptr [0x999170],0x881100 */
    c->eip = 0x873053u; recomp_jump(c, 0x87305du); return;
}

void fn_0087305d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087305d RET */
}

void fn_0087305e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99af4cu;  /* 0087305e MOV ECX,0x99af4c */
    c->eip = 0x87305eu; recomp_jump(c, 0x873063u); return;
}

void fn_00873063(X86 *RECOMP_CTX c) {
L_00873063: ;
    {   /* 00873063 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873063u && t_ < 0x873069u) {
        switch (t_) {
        case 0x873063u: RECOMP_BACKEDGE(c); goto L_00873063;
        default: break;
        }
        }
        c->eip = 0x873063u; recomp_jump(c, t_); return;
    }
}

void fn_00873069(X86 *RECOMP_CTX c) {
    c->r[1] = 0x987cd0u;  /* 00873069 MOV ECX,0x987cd0 */
    c->eip = 0x873069u; recomp_jump(c, 0x87306eu); return;
}

void fn_0087306e(X86 *RECOMP_CTX c) {
    c->eip = 0x87306eu; recomp_jump(c, 0x68f7f8u); return;  /* 0087306e JMP 0x68f7f8 */
}

void fn_00873073(X86 *RECOMP_CTX c) {
    wr32(0x9873a0u, (uint32_t)(0x881100u));  /* 00873073 MOV dword ptr [0x9873a0],0x881100 */
    c->eip = 0x873073u; recomp_jump(c, 0x87307du); return;
}

void fn_0087307d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087307d RET */
}

void fn_0087307e(X86 *RECOMP_CTX c) {
    wr32(0x994e98u, (uint32_t)(0x881100u));  /* 0087307e MOV dword ptr [0x994e98],0x881100 */
    c->eip = 0x87307eu; recomp_jump(c, 0x873088u); return;
}

void fn_00873088(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873088 RET */
}

void fn_00873089(X86 *RECOMP_CTX c) {
    wr32(0x988960u, (uint32_t)(0x881100u));  /* 00873089 MOV dword ptr [0x988960],0x881100 */
    c->eip = 0x873089u; recomp_jump(c, 0x873093u); return;
}

void fn_00873093(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873093 RET */
}

void fn_00873094(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99af78u;  /* 00873094 MOV ECX,0x99af78 */
    c->eip = 0x873094u; recomp_jump(c, 0x873099u); return;
}

void fn_00873099(X86 *RECOMP_CTX c) {
L_00873099: ;
    {   /* 00873099 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873099u && t_ < 0x87309fu) {
        switch (t_) {
        case 0x873099u: RECOMP_BACKEDGE(c); goto L_00873099;
        default: break;
        }
        }
        c->eip = 0x873099u; recomp_jump(c, t_); return;
    }
}

void fn_0087309f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x997d90u;  /* 0087309f MOV ECX,0x997d90 */
    c->eip = 0x87309fu; recomp_jump(c, 0x8730a4u); return;
}

void fn_008730a4(X86 *RECOMP_CTX c) {
    c->eip = 0x8730a4u; recomp_jump(c, 0x68f7f8u); return;  /* 008730a4 JMP 0x68f7f8 */
}

void fn_008730a9(X86 *RECOMP_CTX c) {
    wr32(0x9891f0u, (uint32_t)(0x881100u));  /* 008730a9 MOV dword ptr [0x9891f0],0x881100 */
    c->eip = 0x8730a9u; recomp_jump(c, 0x8730b3u); return;
}

void fn_008730b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008730b3 RET */
}

void fn_008730b4(X86 *RECOMP_CTX c) {
    wr32(0x996938u, (uint32_t)(0x881100u));  /* 008730b4 MOV dword ptr [0x996938],0x881100 */
    c->eip = 0x8730b4u; recomp_jump(c, 0x8730beu); return;
}

void fn_008730be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008730be RET */
}

void fn_008730bf(X86 *RECOMP_CTX c) {
    wr32(0x993ea8u, (uint32_t)(0x881100u));  /* 008730bf MOV dword ptr [0x993ea8],0x881100 */
    c->eip = 0x8730bfu; recomp_jump(c, 0x8730c9u); return;
}

void fn_008730c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008730c9 RET */
}

void fn_008730ca(X86 *RECOMP_CTX c) {
    wr32(0x9971c0u, (uint32_t)(0x881100u));  /* 008730ca MOV dword ptr [0x9971c0],0x881100 */
    c->eip = 0x8730cau; recomp_jump(c, 0x8730d4u); return;
}

void fn_008730d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008730d4 RET */
}

void fn_008730d5(X86 *RECOMP_CTX c) {
    wr32(0x987790u, (uint32_t)(0x881100u));  /* 008730d5 MOV dword ptr [0x987790],0x881100 */
    c->eip = 0x8730d5u; recomp_jump(c, 0x8730dfu); return;
}

void fn_008730df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008730df RET */
}

void fn_008730e0(X86 *RECOMP_CTX c) {
    wr32(0x98eed0u, (uint32_t)(0x881100u));  /* 008730e0 MOV dword ptr [0x98eed0],0x881100 */
    c->eip = 0x8730e0u; recomp_jump(c, 0x8730eau); return;
}

void fn_008730ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008730ea RET */
}

void fn_008730eb(X86 *RECOMP_CTX c) {
    wr32(0x98fe00u, (uint32_t)(0x881100u));  /* 008730eb MOV dword ptr [0x98fe00],0x881100 */
    c->eip = 0x8730ebu; recomp_jump(c, 0x8730f5u); return;
}

void fn_008730f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008730f5 RET */
}

void fn_008730f6(X86 *RECOMP_CTX c) {
    wr32(0x994d48u, (uint32_t)(0x881100u));  /* 008730f6 MOV dword ptr [0x994d48],0x881100 */
    c->eip = 0x8730f6u; recomp_jump(c, 0x873100u); return;
}

void fn_00873100(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873100 RET */
}

void fn_00873101(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99afb8u;  /* 00873101 MOV ECX,0x99afb8 */
    c->eip = 0x873101u; recomp_jump(c, 0x873106u); return;
}

void fn_00873106(X86 *RECOMP_CTX c) {
L_00873106: ;
    {   /* 00873106 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873106u && t_ < 0x87310cu) {
        switch (t_) {
        case 0x873106u: RECOMP_BACKEDGE(c); goto L_00873106;
        default: break;
        }
        }
        c->eip = 0x873106u; recomp_jump(c, t_); return;
    }
}

void fn_0087310c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x999770u;  /* 0087310c MOV ECX,0x999770 */
    c->eip = 0x87310cu; recomp_jump(c, 0x873111u); return;
}

void fn_00873111(X86 *RECOMP_CTX c) {
    c->eip = 0x873111u; recomp_jump(c, 0x68f7f8u); return;  /* 00873111 JMP 0x68f7f8 */
}

void fn_00873116(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99afd8u;  /* 00873116 MOV ECX,0x99afd8 */
    c->eip = 0x873116u; recomp_jump(c, 0x87311bu); return;
}

void fn_0087311b(X86 *RECOMP_CTX c) {
L_0087311b: ;
    {   /* 0087311b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87311bu && t_ < 0x873121u) {
        switch (t_) {
        case 0x87311bu: RECOMP_BACKEDGE(c); goto L_0087311b;
        default: break;
        }
        }
        c->eip = 0x87311bu; recomp_jump(c, t_); return;
    }
}

void fn_00873121(X86 *RECOMP_CTX c) {
    c->r[1] = 0x989830u;  /* 00873121 MOV ECX,0x989830 */
    c->eip = 0x873121u; recomp_jump(c, 0x873126u); return;
}

void fn_00873126(X86 *RECOMP_CTX c) {
    c->eip = 0x873126u; recomp_jump(c, 0x68f7f8u); return;  /* 00873126 JMP 0x68f7f8 */
}

void fn_0087312b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99aff8u;  /* 0087312b MOV ECX,0x99aff8 */
    c->eip = 0x87312bu; recomp_jump(c, 0x873130u); return;
}

void fn_00873130(X86 *RECOMP_CTX c) {
L_00873130: ;
    {   /* 00873130 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873130u && t_ < 0x873136u) {
        switch (t_) {
        case 0x873130u: RECOMP_BACKEDGE(c); goto L_00873130;
        default: break;
        }
        }
        c->eip = 0x873130u; recomp_jump(c, t_); return;
    }
}

void fn_00873136(X86 *RECOMP_CTX c) {
    c->r[1] = 0x994fe8u;  /* 00873136 MOV ECX,0x994fe8 */
    c->eip = 0x873136u; recomp_jump(c, 0x87313bu); return;
}

void fn_0087313b(X86 *RECOMP_CTX c) {
    c->eip = 0x87313bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087313b JMP 0x68f7f8 */
}

void fn_00873140(X86 *RECOMP_CTX c) {
    wr32(0x994df0u, (uint32_t)(0x881100u));  /* 00873140 MOV dword ptr [0x994df0],0x881100 */
    c->eip = 0x873140u; recomp_jump(c, 0x87314au); return;
}

void fn_0087314a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087314a RET */
}

void fn_0087314b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b01cu;  /* 0087314b MOV ECX,0x99b01c */
    c->eip = 0x87314bu; recomp_jump(c, 0x873150u); return;
}

void fn_00873150(X86 *RECOMP_CTX c) {
L_00873150: ;
    {   /* 00873150 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873150u && t_ < 0x873156u) {
        switch (t_) {
        case 0x873150u: RECOMP_BACKEDGE(c); goto L_00873150;
        default: break;
        }
        }
        c->eip = 0x873150u; recomp_jump(c, t_); return;
    }
}

void fn_00873156(X86 *RECOMP_CTX c) {
    c->r[1] = 0x995a80u;  /* 00873156 MOV ECX,0x995a80 */
    c->eip = 0x873156u; recomp_jump(c, 0x87315bu); return;
}

void fn_0087315b(X86 *RECOMP_CTX c) {
    c->eip = 0x87315bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087315b JMP 0x68f7f8 */
}

void fn_00873160(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b03cu;  /* 00873160 MOV ECX,0x99b03c */
    c->eip = 0x873160u; recomp_jump(c, 0x873165u); return;
}

void fn_00873165(X86 *RECOMP_CTX c) {
L_00873165: ;
    {   /* 00873165 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873165u && t_ < 0x87316bu) {
        switch (t_) {
        case 0x873165u: RECOMP_BACKEDGE(c); goto L_00873165;
        default: break;
        }
        }
        c->eip = 0x873165u; recomp_jump(c, t_); return;
    }
}

void fn_0087316b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x993608u;  /* 0087316b MOV ECX,0x993608 */
    c->eip = 0x87316bu; recomp_jump(c, 0x873170u); return;
}

void fn_00873170(X86 *RECOMP_CTX c) {
    c->eip = 0x873170u; recomp_jump(c, 0x68f7f8u); return;  /* 00873170 JMP 0x68f7f8 */
}

void fn_00873175(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b05cu;  /* 00873175 MOV ECX,0x99b05c */
    c->eip = 0x873175u; recomp_jump(c, 0x87317au); return;
}

void fn_0087317a(X86 *RECOMP_CTX c) {
L_0087317a: ;
    {   /* 0087317a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87317au && t_ < 0x873180u) {
        switch (t_) {
        case 0x87317au: RECOMP_BACKEDGE(c); goto L_0087317a;
        default: break;
        }
        }
        c->eip = 0x87317au; recomp_jump(c, t_); return;
    }
}

void fn_00873180(X86 *RECOMP_CTX c) {
    c->r[1] = 0x994490u;  /* 00873180 MOV ECX,0x994490 */
    c->eip = 0x873180u; recomp_jump(c, 0x873185u); return;
}

void fn_00873185(X86 *RECOMP_CTX c) {
    c->eip = 0x873185u; recomp_jump(c, 0x68f7f8u); return;  /* 00873185 JMP 0x68f7f8 */
}

void fn_0087318a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b07cu;  /* 0087318a MOV ECX,0x99b07c */
    c->eip = 0x87318au; recomp_jump(c, 0x87318fu); return;
}

void fn_0087318f(X86 *RECOMP_CTX c) {
L_0087318f: ;
    {   /* 0087318f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87318fu && t_ < 0x873195u) {
        switch (t_) {
        case 0x87318fu: RECOMP_BACKEDGE(c); goto L_0087318f;
        default: break;
        }
        }
        c->eip = 0x87318fu; recomp_jump(c, t_); return;
    }
}

void fn_00873195(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98db08u;  /* 00873195 MOV ECX,0x98db08 */
    c->eip = 0x873195u; recomp_jump(c, 0x87319au); return;
}

void fn_0087319a(X86 *RECOMP_CTX c) {
    c->eip = 0x87319au; recomp_jump(c, 0x68f7f8u); return;  /* 0087319a JMP 0x68f7f8 */
}

void fn_0087319f(X86 *RECOMP_CTX c) {
    wr32(0x998ed0u, (uint32_t)(0x881100u));  /* 0087319f MOV dword ptr [0x998ed0],0x881100 */
    c->eip = 0x87319fu; recomp_jump(c, 0x8731a9u); return;
}

void fn_008731a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731a9 RET */
}

void fn_008731aa(X86 *RECOMP_CTX c) {
    wr32(0x98ae98u, (uint32_t)(0x881100u));  /* 008731aa MOV dword ptr [0x98ae98],0x881100 */
    c->eip = 0x8731aau; recomp_jump(c, 0x8731b4u); return;
}

void fn_008731b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731b4 RET */
}

void fn_008731b5(X86 *RECOMP_CTX c) {
    wr32(0x993770u, (uint32_t)(0x881100u));  /* 008731b5 MOV dword ptr [0x993770],0x881100 */
    c->eip = 0x8731b5u; recomp_jump(c, 0x8731bfu); return;
}

void fn_008731bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731bf RET */
}

void fn_008731c0(X86 *RECOMP_CTX c) {
    wr32(0x98dbc8u, (uint32_t)(0x881100u));  /* 008731c0 MOV dword ptr [0x98dbc8],0x881100 */
    c->eip = 0x8731c0u; recomp_jump(c, 0x8731cau); return;
}

void fn_008731ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731ca RET */
}

void fn_008731cb(X86 *RECOMP_CTX c) {
    wr32(0x98ce78u, (uint32_t)(0x881100u));  /* 008731cb MOV dword ptr [0x98ce78],0x881100 */
    c->eip = 0x8731cbu; recomp_jump(c, 0x8731d5u); return;
}

void fn_008731d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731d5 RET */
}

void fn_008731d6(X86 *RECOMP_CTX c) {
    wr32(0x98eae0u, (uint32_t)(0x881100u));  /* 008731d6 MOV dword ptr [0x98eae0],0x881100 */
    c->eip = 0x8731d6u; recomp_jump(c, 0x8731e0u); return;
}

void fn_008731e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731e0 RET */
}

void fn_008731e1(X86 *RECOMP_CTX c) {
    wr32(0x996e78u, (uint32_t)(0x881100u));  /* 008731e1 MOV dword ptr [0x996e78],0x881100 */
    c->eip = 0x8731e1u; recomp_jump(c, 0x8731ebu); return;
}

void fn_008731eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731eb RET */
}

void fn_008731ec(X86 *RECOMP_CTX c) {
    wr32(0x998990u, (uint32_t)(0x881100u));  /* 008731ec MOV dword ptr [0x998990],0x881100 */
    c->eip = 0x8731ecu; recomp_jump(c, 0x8731f6u); return;
}

void fn_008731f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008731f6 RET */
}

void fn_008731f7(X86 *RECOMP_CTX c) {
    wr32(0x999428u, (uint32_t)(0x881100u));  /* 008731f7 MOV dword ptr [0x999428],0x881100 */
    c->eip = 0x8731f7u; recomp_jump(c, 0x873201u); return;
}

void fn_00873201(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873201 RET */
}

void fn_00873202(X86 *RECOMP_CTX c) {
    wr32(0x990898u, (uint32_t)(0x881100u));  /* 00873202 MOV dword ptr [0x990898],0x881100 */
    c->eip = 0x873202u; recomp_jump(c, 0x87320cu); return;
}

void fn_0087320c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087320c RET */
}

void fn_0087320d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b0b0u;  /* 0087320d MOV ECX,0x99b0b0 */
    c->eip = 0x87320du; recomp_jump(c, 0x873212u); return;
}

void fn_00873212(X86 *RECOMP_CTX c) {
L_00873212: ;
    {   /* 00873212 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873212u && t_ < 0x873218u) {
        switch (t_) {
        case 0x873212u: RECOMP_BACKEDGE(c); goto L_00873212;
        default: break;
        }
        }
        c->eip = 0x873212u; recomp_jump(c, t_); return;
    }
}

void fn_00873218(X86 *RECOMP_CTX c) {
    c->r[1] = 0x994c88u;  /* 00873218 MOV ECX,0x994c88 */
    c->eip = 0x873218u; recomp_jump(c, 0x87321du); return;
}

void fn_0087321d(X86 *RECOMP_CTX c) {
    c->eip = 0x87321du; recomp_jump(c, 0x68f7f8u); return;  /* 0087321d JMP 0x68f7f8 */
}

void fn_00873222(X86 *RECOMP_CTX c) {
    wr32(0x9947f0u, (uint32_t)(0x881100u));  /* 00873222 MOV dword ptr [0x9947f0],0x881100 */
    c->eip = 0x873222u; recomp_jump(c, 0x87322cu); return;
}

void fn_0087322c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087322c RET */
}

void fn_0087322d(X86 *RECOMP_CTX c) {
    wr32(0x992df8u, (uint32_t)(0x881100u));  /* 0087322d MOV dword ptr [0x992df8],0x881100 */
    c->eip = 0x87322du; recomp_jump(c, 0x873237u); return;
}

void fn_00873237(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873237 RET */
}

void fn_00873238(X86 *RECOMP_CTX c) {
    wr32(0x98d718u, (uint32_t)(0x881100u));  /* 00873238 MOV dword ptr [0x98d718],0x881100 */
    c->eip = 0x873238u; recomp_jump(c, 0x873242u); return;
}

void fn_00873242(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873242 RET */
}

void fn_00873243(X86 *RECOMP_CTX c) {
    wr32(0x9898f0u, (uint32_t)(0x881100u));  /* 00873243 MOV dword ptr [0x9898f0],0x881100 */
    c->eip = 0x873243u; recomp_jump(c, 0x87324du); return;
}

void fn_0087324d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087324d RET */
}

void fn_0087324e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x992138u;  /* 0087324e MOV ECX,0x992138 */
    c->eip = 0x87324eu; recomp_jump(c, 0x873253u); return;
}

void fn_00873253(X86 *RECOMP_CTX c) {
    c->eip = 0x873253u; recomp_jump(c, 0x68f7f8u); return;  /* 00873253 JMP 0x68f7f8 */
}

void fn_00873258(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b0d8u;  /* 00873258 MOV ECX,0x99b0d8 */
    c->eip = 0x873258u; recomp_jump(c, 0x87325du); return;
}

void fn_0087325d(X86 *RECOMP_CTX c) {
L_0087325d: ;
    {   /* 0087325d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87325du && t_ < 0x873263u) {
        switch (t_) {
        case 0x87325du: RECOMP_BACKEDGE(c); goto L_0087325d;
        default: break;
        }
        }
        c->eip = 0x87325du; recomp_jump(c, t_); return;
    }
}

void fn_00873263(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b0f4u;  /* 00873263 MOV ECX,0x99b0f4 */
    c->eip = 0x873263u; recomp_jump(c, 0x873268u); return;
}

void fn_00873268(X86 *RECOMP_CTX c) {
L_00873268: ;
    {   /* 00873268 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873268u && t_ < 0x87326eu) {
        switch (t_) {
        case 0x873268u: RECOMP_BACKEDGE(c); goto L_00873268;
        default: break;
        }
        }
        c->eip = 0x873268u; recomp_jump(c, t_); return;
    }
}

void fn_0087326e(X86 *RECOMP_CTX c) {
    wr32(0x989b90u, (uint32_t)(0x881100u));  /* 0087326e MOV dword ptr [0x989b90],0x881100 */
    c->eip = 0x87326eu; recomp_jump(c, 0x873278u); return;
}

void fn_00873278(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873278 RET */
}

void fn_00873279(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b118u;  /* 00873279 MOV ECX,0x99b118 */
    c->eip = 0x873279u; recomp_jump(c, 0x87327eu); return;
}

void fn_0087327e(X86 *RECOMP_CTX c) {
L_0087327e: ;
    {   /* 0087327e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87327eu && t_ < 0x873284u) {
        switch (t_) {
        case 0x87327eu: RECOMP_BACKEDGE(c); goto L_0087327e;
        default: break;
        }
        }
        c->eip = 0x87327eu; recomp_jump(c, t_); return;
    }
}

void fn_00873284(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99b134u;  /* 00873284 MOV ECX,0x99b134 */
    c->eip = 0x873284u; recomp_jump(c, 0x873289u); return;
}

void fn_00873289(X86 *RECOMP_CTX c) {
L_00873289: ;
    {   /* 00873289 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873289u && t_ < 0x87328fu) {
        switch (t_) {
        case 0x873289u: RECOMP_BACKEDGE(c); goto L_00873289;
        default: break;
        }
        }
        c->eip = 0x873289u; recomp_jump(c, t_); return;
    }
}

void fn_0087328f(X86 *RECOMP_CTX c) {
    wr32(0x994f40u, (uint32_t)(0x881100u));  /* 0087328f MOV dword ptr [0x994f40],0x881100 */
    c->eip = 0x87328fu; recomp_jump(c, 0x873299u); return;
}

void fn_00873299(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873299 RET */
}

void fn_0087329a(X86 *RECOMP_CTX c) {
    {   /* 0087329a PUSH dword ptr [0x87f228] */
        uint32_t v_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87329au; recomp_jump(c, 0x8732a0u); return;
}

void fn_008732a0(X86 *RECOMP_CTX c) {
    {   /* 008732a0 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8732a0u; recomp_jump(c, 0x8732a2u); return;
}

void fn_008732a2(X86 *RECOMP_CTX c) {
    {   /* 008732a2 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8732a2u; recomp_jump(c, 0x8732a4u); return;
}

void fn_008732a4(X86 *RECOMP_CTX c) {
    {   /* 008732a4 PUSH 0x989298 */
        uint32_t v_ = 0x989298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8732a4u; recomp_jump(c, 0x8732a9u); return;
}

void fn_008732a9(X86 *RECOMP_CTX c) {
    {   /* 008732a9 CALL 0x402f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x8732aeu);
        recomp_call(c, 0x402f30u);
    }
    c->eip = 0x8732a9u; recomp_jump(c, 0x8732aeu); return;
}

void fn_008732ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008732ae RET */
}

void fn_008732af(X86 *RECOMP_CTX c) {
    c->r[1] = 0x98913cu;  /* 008732af MOV ECX,0x98913c */
    c->eip = 0x8732afu; recomp_jump(c, 0x8732b4u); return;
}

void fn_008732b4(X86 *RECOMP_CTX c) {
    c->eip = 0x8732b4u; recomp_jump(c, 0x6ac0c2u); return;  /* 008732b4 JMP 0x6ac0c2 */
}

void fn_008732c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99e158u;  /* 008732c0 MOV ECX,0x99e158 */
    c->eip = 0x8732c0u; recomp_jump(c, 0x8732c5u); return;
}

void fn_008732c5(X86 *RECOMP_CTX c) {
L_008732c5: ;
    {   /* 008732c5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8732c5u && t_ < 0x8732cbu) {
        switch (t_) {
        case 0x8732c5u: RECOMP_BACKEDGE(c); goto L_008732c5;
        default: break;
        }
        }
        c->eip = 0x8732c5u; recomp_jump(c, t_); return;
    }
}

void fn_008732d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99e2f4u;  /* 008732d0 MOV ECX,0x99e2f4 */
    c->eip = 0x8732d0u; recomp_jump(c, 0x8732d5u); return;
}

void fn_008732d5(X86 *RECOMP_CTX c) {
L_008732d5: ;
    {   /* 008732d5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8732d5u && t_ < 0x8732dbu) {
        switch (t_) {
        case 0x8732d5u: RECOMP_BACKEDGE(c); goto L_008732d5;
        default: break;
        }
        }
        c->eip = 0x8732d5u; recomp_jump(c, t_); return;
    }
}

void fn_008732e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99e2bcu;  /* 008732e0 MOV ECX,0x99e2bc */
    c->eip = 0x8732e0u; recomp_jump(c, 0x8732e5u); return;
}

void fn_008732e5(X86 *RECOMP_CTX c) {
L_008732e5: ;
    {   /* 008732e5 JMP dword ptr [0x87f1e0] */
        uint32_t t_ = rd32(0x87f1e0u);
        if (t_ >= 0x8732e5u && t_ < 0x8732ebu) {
        switch (t_) {
        case 0x8732e5u: RECOMP_BACKEDGE(c); goto L_008732e5;
        default: break;
        }
        }
        c->eip = 0x8732e5u; recomp_jump(c, t_); return;
    }
}

void fn_008732f0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99e2e0u;  /* 008732f0 MOV ECX,0x99e2e0 */
    c->eip = 0x8732f0u; recomp_jump(c, 0x8732f5u); return;
}

void fn_008732f5(X86 *RECOMP_CTX c) {
    c->eip = 0x8732f5u; recomp_jump(c, 0x4338a0u); return;  /* 008732f5 JMP 0x4338a0 */
}

void fn_00873300(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99e310u;  /* 00873300 MOV ECX,0x99e310 */
    c->eip = 0x873300u; recomp_jump(c, 0x873305u); return;
}

void fn_00873305(X86 *RECOMP_CTX c) {
    c->eip = 0x873305u; recomp_jump(c, 0x4c45f0u); return;  /* 00873305 JMP 0x4c45f0 */
}

void fn_0087330a(X86 *RECOMP_CTX c) {
    wr32(0x99e698u, (uint32_t)(0x881100u));  /* 0087330a MOV dword ptr [0x99e698],0x881100 */
    c->eip = 0x87330au; recomp_jump(c, 0x873314u); return;
}

void fn_00873314(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873314 RET */
}

void fn_00873315(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ee7cu;  /* 00873315 MOV ECX,0x99ee7c */
    c->eip = 0x873315u; recomp_jump(c, 0x87331au); return;
}

void fn_0087331a(X86 *RECOMP_CTX c) {
L_0087331a: ;
    {   /* 0087331a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87331au && t_ < 0x873320u) {
        switch (t_) {
        case 0x87331au: RECOMP_BACKEDGE(c); goto L_0087331a;
        default: break;
        }
        }
        c->eip = 0x87331au; recomp_jump(c, t_); return;
    }
}

void fn_00873320(X86 *RECOMP_CTX c) {
    wr32(0x99ed30u, (uint32_t)(0x881100u));  /* 00873320 MOV dword ptr [0x99ed30],0x881100 */
    c->eip = 0x873320u; recomp_jump(c, 0x87332au); return;
}

void fn_0087332a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087332a RET */
}

void fn_0087332b(X86 *RECOMP_CTX c) {
    wr32(0x99ea90u, (uint32_t)(0x881100u));  /* 0087332b MOV dword ptr [0x99ea90],0x881100 */
    c->eip = 0x87332bu; recomp_jump(c, 0x873335u); return;
}

void fn_00873335(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873335 RET */
}

void fn_00873336(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99eea4u;  /* 00873336 MOV ECX,0x99eea4 */
    c->eip = 0x873336u; recomp_jump(c, 0x87333bu); return;
}

void fn_0087333b(X86 *RECOMP_CTX c) {
L_0087333b: ;
    {   /* 0087333b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87333bu && t_ < 0x873341u) {
        switch (t_) {
        case 0x87333bu: RECOMP_BACKEDGE(c); goto L_0087333b;
        default: break;
        }
        }
        c->eip = 0x87333bu; recomp_jump(c, t_); return;
    }
}

void fn_00873341(X86 *RECOMP_CTX c) {
    wr32(0x99e890u, (uint32_t)(0x881100u));  /* 00873341 MOV dword ptr [0x99e890],0x881100 */
    c->eip = 0x873341u; recomp_jump(c, 0x87334bu); return;
}

void fn_0087334b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087334b RET */
}

void fn_0087334c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99eec4u;  /* 0087334c MOV ECX,0x99eec4 */
    c->eip = 0x87334cu; recomp_jump(c, 0x873351u); return;
}

void fn_00873351(X86 *RECOMP_CTX c) {
L_00873351: ;
    {   /* 00873351 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873351u && t_ < 0x873357u) {
        switch (t_) {
        case 0x873351u: RECOMP_BACKEDGE(c); goto L_00873351;
        default: break;
        }
        }
        c->eip = 0x873351u; recomp_jump(c, t_); return;
    }
}

void fn_00873357(X86 *RECOMP_CTX c) {
    wr32(0x99ebe0u, (uint32_t)(0x881100u));  /* 00873357 MOV dword ptr [0x99ebe0],0x881100 */
    c->eip = 0x873357u; recomp_jump(c, 0x873361u); return;
}

void fn_00873361(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873361 RET */
}

void fn_00873362(X86 *RECOMP_CTX c) {
    wr32(0x99e740u, (uint32_t)(0x881100u));  /* 00873362 MOV dword ptr [0x99e740],0x881100 */
    c->eip = 0x873362u; recomp_jump(c, 0x87336cu); return;
}

void fn_0087336c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087336c RET */
}

void fn_0087336d(X86 *RECOMP_CTX c) {
    wr32(0x99ec88u, (uint32_t)(0x881100u));  /* 0087336d MOV dword ptr [0x99ec88],0x881100 */
    c->eip = 0x87336du; recomp_jump(c, 0x873377u); return;
}

void fn_00873377(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873377 RET */
}

void fn_00873378(X86 *RECOMP_CTX c) {
    wr32(0x99e7e8u, (uint32_t)(0x881100u));  /* 00873378 MOV dword ptr [0x99e7e8],0x881100 */
    c->eip = 0x873378u; recomp_jump(c, 0x873382u); return;
}

void fn_00873382(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873382 RET */
}

void fn_00873383(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99eef0u;  /* 00873383 MOV ECX,0x99eef0 */
    c->eip = 0x873383u; recomp_jump(c, 0x873388u); return;
}

void fn_00873388(X86 *RECOMP_CTX c) {
L_00873388: ;
    {   /* 00873388 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873388u && t_ < 0x87338eu) {
        switch (t_) {
        case 0x873388u: RECOMP_BACKEDGE(c); goto L_00873388;
        default: break;
        }
        }
        c->eip = 0x873388u; recomp_jump(c, t_); return;
    }
}

void fn_0087338e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ef0cu;  /* 0087338e MOV ECX,0x99ef0c */
    c->eip = 0x87338eu; recomp_jump(c, 0x873393u); return;
}

void fn_00873393(X86 *RECOMP_CTX c) {
L_00873393: ;
    {   /* 00873393 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873393u && t_ < 0x873399u) {
        switch (t_) {
        case 0x873393u: RECOMP_BACKEDGE(c); goto L_00873393;
        default: break;
        }
        }
        c->eip = 0x873393u; recomp_jump(c, t_); return;
    }
}

void fn_00873399(X86 *RECOMP_CTX c) {
    wr32(0x99e938u, (uint32_t)(0x881100u));  /* 00873399 MOV dword ptr [0x99e938],0x881100 */
    c->eip = 0x873399u; recomp_jump(c, 0x8733a3u); return;
}

void fn_008733a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733a3 RET */
}

void fn_008733a4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ef2cu;  /* 008733a4 MOV ECX,0x99ef2c */
    c->eip = 0x8733a4u; recomp_jump(c, 0x8733a9u); return;
}

void fn_008733a9(X86 *RECOMP_CTX c) {
L_008733a9: ;
    {   /* 008733a9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8733a9u && t_ < 0x8733afu) {
        switch (t_) {
        case 0x8733a9u: RECOMP_BACKEDGE(c); goto L_008733a9;
        default: break;
        }
        }
        c->eip = 0x8733a9u; recomp_jump(c, t_); return;
    }
}

void fn_008733af(X86 *RECOMP_CTX c) {
    wr32(0x99e5f0u, (uint32_t)(0x881100u));  /* 008733af MOV dword ptr [0x99e5f0],0x881100 */
    c->eip = 0x8733afu; recomp_jump(c, 0x8733b9u); return;
}

void fn_008733b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733b9 RET */
}

void fn_008733ba(X86 *RECOMP_CTX c) {
    wr32(0x99edd8u, (uint32_t)(0x881100u));  /* 008733ba MOV dword ptr [0x99edd8],0x881100 */
    c->eip = 0x8733bau; recomp_jump(c, 0x8733c4u); return;
}

void fn_008733c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733c4 RET */
}

void fn_008733c5(X86 *RECOMP_CTX c) {
    wr32(0x99e548u, (uint32_t)(0x881100u));  /* 008733c5 MOV dword ptr [0x99e548],0x881100 */
    c->eip = 0x8733c5u; recomp_jump(c, 0x8733cfu); return;
}

void fn_008733cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733cf RET */
}

void fn_008733d0(X86 *RECOMP_CTX c) {
    wr32(0x99e4a0u, (uint32_t)(0x881100u));  /* 008733d0 MOV dword ptr [0x99e4a0],0x881100 */
    c->eip = 0x8733d0u; recomp_jump(c, 0x8733dau); return;
}

void fn_008733da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733da RET */
}

void fn_008733db(X86 *RECOMP_CTX c) {
    wr32(0x99e350u, (uint32_t)(0x881100u));  /* 008733db MOV dword ptr [0x99e350],0x881100 */
    c->eip = 0x8733dbu; recomp_jump(c, 0x8733e5u); return;
}

void fn_008733e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733e5 RET */
}

void fn_008733e6(X86 *RECOMP_CTX c) {
    wr32(0x99e9e0u, (uint32_t)(0x881100u));  /* 008733e6 MOV dword ptr [0x99e9e0],0x881100 */
    c->eip = 0x8733e6u; recomp_jump(c, 0x8733f0u); return;
}

void fn_008733f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733f0 RET */
}

void fn_008733f1(X86 *RECOMP_CTX c) {
    wr32(0x99e3f8u, (uint32_t)(0x881100u));  /* 008733f1 MOV dword ptr [0x99e3f8],0x881100 */
    c->eip = 0x8733f1u; recomp_jump(c, 0x8733fbu); return;
}

void fn_008733fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008733fb RET */
}

void fn_008733fc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ef54u;  /* 008733fc MOV ECX,0x99ef54 */
    c->eip = 0x8733fcu; recomp_jump(c, 0x873401u); return;
}

void fn_00873401(X86 *RECOMP_CTX c) {
L_00873401: ;
    {   /* 00873401 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873401u && t_ < 0x873407u) {
        switch (t_) {
        case 0x873401u: RECOMP_BACKEDGE(c); goto L_00873401;
        default: break;
        }
        }
        c->eip = 0x873401u; recomp_jump(c, t_); return;
    }
}

void fn_00873407(X86 *RECOMP_CTX c) {
    wr32(0x99eb38u, (uint32_t)(0x881100u));  /* 00873407 MOV dword ptr [0x99eb38],0x881100 */
    c->eip = 0x873407u; recomp_jump(c, 0x873411u); return;
}

void fn_00873411(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873411 RET */
}

void fn_00873412(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99ea84u;  /* 00873412 MOV ECX,0x99ea84 */
    c->eip = 0x873412u; recomp_jump(c, 0x873417u); return;
}

void fn_00873417(X86 *RECOMP_CTX c) {
    c->eip = 0x873417u; recomp_jump(c, 0x6ac0c2u); return;  /* 00873417 JMP 0x6ac0c2 */
}

void fn_00873420(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x96e5b0u);  /* 00873420 MOV EAX,dword ptr [0x96e5b0] */
    c->eip = 0x873420u; recomp_jump(c, 0x873425u); return;
}

void fn_00873425(X86 *RECOMP_CTX c) {
    {   /* 00873425 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873425u; recomp_jump(c, 0x873426u); return;
}

void fn_00873426(X86 *RECOMP_CTX c) {
    {   /* 00873426 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873426u; recomp_jump(c, 0x873428u); return;
}

void fn_00873428(X86 *RECOMP_CTX c) {
    {   /* 00873428 CMP EAX,ESI */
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
    c->eip = 0x873428u; recomp_jump(c, 0x87342au); return;
}

void fn_0087342a(X86 *RECOMP_CTX c) {
    {   /* 0087342a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87342au; recomp_jump(c, 0x87342bu); return;
}

void fn_0087342b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x87f17cu);  /* 0087342b MOV EDI,dword ptr [0x87f17c] */
    c->eip = 0x87342bu; recomp_jump(c, 0x873431u); return;
}

void fn_00873431(X86 *RECOMP_CTX c) {
    wr32(0x96e734u, (uint32_t)(c->r[6]));  /* 00873431 MOV dword ptr [0x96e734],ESI */
    c->eip = 0x873431u; recomp_jump(c, 0x873437u); return;
}

void fn_00873437(X86 *RECOMP_CTX c) {
    wr32(0x96e730u, (uint32_t)(c->r[6]));  /* 00873437 MOV dword ptr [0x96e730],ESI */
    c->eip = 0x873437u; recomp_jump(c, 0x87343du); return;
}

void fn_0087343d(X86 *RECOMP_CTX c) {
    wr32(0x96e740u, (uint32_t)(c->r[6]));  /* 0087343d MOV dword ptr [0x96e740],ESI */
    c->eip = 0x87343du; recomp_jump(c, 0x873443u); return;
}

void fn_00873443(X86 *RECOMP_CTX c) {
    wr32(0x96e744u, (uint32_t)(c->r[6]));  /* 00873443 MOV dword ptr [0x96e744],ESI */
    c->eip = 0x873443u; recomp_jump(c, 0x873449u); return;
}

void fn_00873449(X86 *RECOMP_CTX c) {
    wr32(0x96e748u, (uint32_t)(c->r[6]));  /* 00873449 MOV dword ptr [0x96e748],ESI */
    c->eip = 0x873449u; recomp_jump(c, 0x87344fu); return;
}

void fn_0087344f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87344fu; recomp_jump(c, 0x87345au); return; }  /* 0087344f JE 0x87345a */
    c->eip = 0x87344fu; recomp_jump(c, 0x873451u); return;
}

void fn_00873451(X86 *RECOMP_CTX c) {
    {   /* 00873451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873451u; recomp_jump(c, 0x873452u); return;
}

void fn_00873452(X86 *RECOMP_CTX c) {
    {   /* 00873452 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x873454u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873452u; recomp_jump(c, 0x873454u); return;
}

void fn_00873454(X86 *RECOMP_CTX c) {
    wr32(0x96e5b0u, (uint32_t)(c->r[6]));  /* 00873454 MOV dword ptr [0x96e5b0],ESI */
    c->eip = 0x873454u; recomp_jump(c, 0x87345au); return;
}

void fn_0087345a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x96e5b4u);  /* 0087345a MOV EAX,dword ptr [0x96e5b4] */
    c->eip = 0x87345au; recomp_jump(c, 0x87345fu); return;
}

void fn_0087345f(X86 *RECOMP_CTX c) {
    {   /* 0087345f CMP EAX,ESI */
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
    c->eip = 0x87345fu; recomp_jump(c, 0x873461u); return;
}

void fn_00873461(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x873461u; recomp_jump(c, 0x87346cu); return; }  /* 00873461 JE 0x87346c */
    c->eip = 0x873461u; recomp_jump(c, 0x873463u); return;
}

void fn_00873463(X86 *RECOMP_CTX c) {
    {   /* 00873463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873463u; recomp_jump(c, 0x873464u); return;
}

void fn_00873464(X86 *RECOMP_CTX c) {
    {   /* 00873464 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x873466u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873464u; recomp_jump(c, 0x873466u); return;
}

void fn_00873466(X86 *RECOMP_CTX c) {
    wr32(0x96e5b4u, (uint32_t)(c->r[6]));  /* 00873466 MOV dword ptr [0x96e5b4],ESI */
    c->eip = 0x873466u; recomp_jump(c, 0x87346cu); return;
}

void fn_0087346c(X86 *RECOMP_CTX c) {
    {   /* 0087346c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87346cu; recomp_jump(c, 0x87346du); return;
}

void fn_0087346d(X86 *RECOMP_CTX c) {
    {   /* 0087346d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87346du; recomp_jump(c, 0x87346eu); return;
}

void fn_0087346e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087346e RET */
}

void fn_00873470(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x96e760u);  /* 00873470 MOV EAX,dword ptr [0x96e760] */
    c->eip = 0x873470u; recomp_jump(c, 0x873475u); return;
}

void fn_00873475(X86 *RECOMP_CTX c) {
    {   /* 00873475 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873475u; recomp_jump(c, 0x873476u); return;
}

void fn_00873476(X86 *RECOMP_CTX c) {
    {   /* 00873476 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873476u; recomp_jump(c, 0x873478u); return;
}

void fn_00873478(X86 *RECOMP_CTX c) {
    {   /* 00873478 CMP EAX,ESI */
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
    c->eip = 0x873478u; recomp_jump(c, 0x87347au); return;
}

void fn_0087347a(X86 *RECOMP_CTX c) {
    {   /* 0087347a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87347au; recomp_jump(c, 0x87347bu); return;
}

void fn_0087347b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x87f17cu);  /* 0087347b MOV EDI,dword ptr [0x87f17c] */
    c->eip = 0x87347bu; recomp_jump(c, 0x873481u); return;
}

void fn_00873481(X86 *RECOMP_CTX c) {
    wr32(0x96e8a8u, (uint32_t)(c->r[6]));  /* 00873481 MOV dword ptr [0x96e8a8],ESI */
    c->eip = 0x873481u; recomp_jump(c, 0x873487u); return;
}

void fn_00873487(X86 *RECOMP_CTX c) {
    wr32(0x96e8a4u, (uint32_t)(c->r[6]));  /* 00873487 MOV dword ptr [0x96e8a4],ESI */
    c->eip = 0x873487u; recomp_jump(c, 0x87348du); return;
}

void fn_0087348d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87348du; recomp_jump(c, 0x873492u); return; }  /* 0087348d JE 0x873492 */
    c->eip = 0x87348du; recomp_jump(c, 0x87348fu); return;
}

void fn_0087348f(X86 *RECOMP_CTX c) {
    {   /* 0087348f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87348fu; recomp_jump(c, 0x873490u); return;
}

void fn_00873490(X86 *RECOMP_CTX c) {
    {   /* 00873490 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x873492u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873490u; recomp_jump(c, 0x873492u); return;
}

void fn_00873492(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x96e764u);  /* 00873492 MOV EAX,dword ptr [0x96e764] */
    c->eip = 0x873492u; recomp_jump(c, 0x873497u); return;
}

void fn_00873497(X86 *RECOMP_CTX c) {
    {   /* 00873497 CMP EAX,ESI */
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
    c->eip = 0x873497u; recomp_jump(c, 0x873499u); return;
}

void fn_00873499(X86 *RECOMP_CTX c) {
    wr32(0x96e760u, (uint32_t)(c->r[6]));  /* 00873499 MOV dword ptr [0x96e760],ESI */
    c->eip = 0x873499u; recomp_jump(c, 0x87349fu); return;
}

void fn_0087349f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x87349fu; recomp_jump(c, 0x8734a4u); return; }  /* 0087349f JE 0x8734a4 */
    c->eip = 0x87349fu; recomp_jump(c, 0x8734a1u); return;
}

void fn_008734a1(X86 *RECOMP_CTX c) {
    {   /* 008734a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8734a1u; recomp_jump(c, 0x8734a2u); return;
}

void fn_008734a2(X86 *RECOMP_CTX c) {
    {   /* 008734a2 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8734a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8734a2u; recomp_jump(c, 0x8734a4u); return;
}

void fn_008734a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x96e768u);  /* 008734a4 MOV EAX,dword ptr [0x96e768] */
    c->eip = 0x8734a4u; recomp_jump(c, 0x8734a9u); return;
}

void fn_008734a9(X86 *RECOMP_CTX c) {
    {   /* 008734a9 CMP EAX,ESI */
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
    c->eip = 0x8734a9u; recomp_jump(c, 0x8734abu); return;
}

void fn_008734ab(X86 *RECOMP_CTX c) {
    wr32(0x96e764u, (uint32_t)(c->r[6]));  /* 008734ab MOV dword ptr [0x96e764],ESI */
    c->eip = 0x8734abu; recomp_jump(c, 0x8734b1u); return;
}

void fn_008734b1(X86 *RECOMP_CTX c) {
    wr32(0x96e8bcu, (uint32_t)(c->r[6]));  /* 008734b1 MOV dword ptr [0x96e8bc],ESI */
    c->eip = 0x8734b1u; recomp_jump(c, 0x8734b7u); return;
}

void fn_008734b7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8734b7u; recomp_jump(c, 0x8734bcu); return; }  /* 008734b7 JE 0x8734bc */
    c->eip = 0x8734b7u; recomp_jump(c, 0x8734b9u); return;
}

void fn_008734b9(X86 *RECOMP_CTX c) {
    {   /* 008734b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8734b9u; recomp_jump(c, 0x8734bau); return;
}

void fn_008734ba(X86 *RECOMP_CTX c) {
    {   /* 008734ba CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8734bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8734bau; recomp_jump(c, 0x8734bcu); return;
}

void fn_008734bc(X86 *RECOMP_CTX c) {
    {   /* 008734bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8734bcu; recomp_jump(c, 0x8734bdu); return;
}

void fn_008734bd(X86 *RECOMP_CTX c) {
    wr32(0x96e768u, (uint32_t)(c->r[6]));  /* 008734bd MOV dword ptr [0x96e768],ESI */
    c->eip = 0x8734bdu; recomp_jump(c, 0x8734c3u); return;
}

void fn_008734c3(X86 *RECOMP_CTX c) {
    {   /* 008734c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8734c3u; recomp_jump(c, 0x8734c4u); return;
}

void fn_008734c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008734c4 RET */
}

void fn_008734c5(X86 *RECOMP_CTX c) {
    wr32(0x9a2410u, (uint32_t)(0x881100u));  /* 008734c5 MOV dword ptr [0x9a2410],0x881100 */
    c->eip = 0x8734c5u; recomp_jump(c, 0x8734cfu); return;
}

void fn_008734cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008734cf RET */
}

void fn_008734d0(X86 *RECOMP_CTX c) {
    wr32(0x9a1550u, (uint32_t)(0x881100u));  /* 008734d0 MOV dword ptr [0x9a1550],0x881100 */
    c->eip = 0x8734d0u; recomp_jump(c, 0x8734dau); return;
}

void fn_008734da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008734da RET */
}

void fn_008734db(X86 *RECOMP_CTX c) {
    wr32(0x9a0ea8u, (uint32_t)(0x881100u));  /* 008734db MOV dword ptr [0x9a0ea8],0x881100 */
    c->eip = 0x8734dbu; recomp_jump(c, 0x8734e5u); return;
}

void fn_008734e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008734e5 RET */
}

void fn_008734e6(X86 *RECOMP_CTX c) {
    wr32(0x9a0758u, (uint32_t)(0x881100u));  /* 008734e6 MOV dword ptr [0x9a0758],0x881100 */
    c->eip = 0x8734e6u; recomp_jump(c, 0x8734f0u); return;
}

void fn_008734f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008734f0 RET */
}

void fn_008734f1(X86 *RECOMP_CTX c) {
    wr32(0x99f030u, (uint32_t)(0x881100u));  /* 008734f1 MOV dword ptr [0x99f030],0x881100 */
    c->eip = 0x8734f1u; recomp_jump(c, 0x8734fbu); return;
}

void fn_008734fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008734fb RET */
}

void fn_008734fc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3d04u;  /* 008734fc MOV ECX,0x9a3d04 */
    c->eip = 0x8734fcu; recomp_jump(c, 0x873501u); return;
}

void fn_00873501(X86 *RECOMP_CTX c) {
L_00873501: ;
    {   /* 00873501 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873501u && t_ < 0x873507u) {
        switch (t_) {
        case 0x873501u: RECOMP_BACKEDGE(c); goto L_00873501;
        default: break;
        }
        }
        c->eip = 0x873501u; recomp_jump(c, t_); return;
    }
}

void fn_00873507(X86 *RECOMP_CTX c) {
    wr32(0x9a1ec8u, (uint32_t)(0x881100u));  /* 00873507 MOV dword ptr [0x9a1ec8],0x881100 */
    c->eip = 0x873507u; recomp_jump(c, 0x873511u); return;
}

void fn_00873511(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873511 RET */
}

void fn_00873512(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a1e08u;  /* 00873512 MOV ECX,0x9a1e08 */
    c->eip = 0x873512u; recomp_jump(c, 0x873517u); return;
}

void fn_00873517(X86 *RECOMP_CTX c) {
    c->eip = 0x873517u; recomp_jump(c, 0x68f7f8u); return;  /* 00873517 JMP 0x68f7f8 */
}

void fn_0087351c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3d2cu;  /* 0087351c MOV ECX,0x9a3d2c */
    c->eip = 0x87351cu; recomp_jump(c, 0x873521u); return;
}

void fn_00873521(X86 *RECOMP_CTX c) {
L_00873521: ;
    {   /* 00873521 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873521u && t_ < 0x873527u) {
        switch (t_) {
        case 0x873521u: RECOMP_BACKEDGE(c); goto L_00873521;
        default: break;
        }
        }
        c->eip = 0x873521u; recomp_jump(c, t_); return;
    }
}

void fn_00873527(X86 *RECOMP_CTX c) {
    wr32(0x9a1958u, (uint32_t)(0x881100u));  /* 00873527 MOV dword ptr [0x9a1958],0x881100 */
    c->eip = 0x873527u; recomp_jump(c, 0x873531u); return;
}

void fn_00873531(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873531 RET */
}

void fn_00873532(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a2f60u;  /* 00873532 MOV ECX,0x9a2f60 */
    c->eip = 0x873532u; recomp_jump(c, 0x873537u); return;
}

void fn_00873537(X86 *RECOMP_CTX c) {
    c->eip = 0x873537u; recomp_jump(c, 0x68f7f8u); return;  /* 00873537 JMP 0x68f7f8 */
}

void fn_0087353c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3d54u;  /* 0087353c MOV ECX,0x9a3d54 */
    c->eip = 0x87353cu; recomp_jump(c, 0x873541u); return;
}

void fn_00873541(X86 *RECOMP_CTX c) {
L_00873541: ;
    {   /* 00873541 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873541u && t_ < 0x873547u) {
        switch (t_) {
        case 0x873541u: RECOMP_BACKEDGE(c); goto L_00873541;
        default: break;
        }
        }
        c->eip = 0x873541u; recomp_jump(c, t_); return;
    }
}

void fn_00873547(X86 *RECOMP_CTX c) {
    wr32(0x9a02a8u, (uint32_t)(0x881100u));  /* 00873547 MOV dword ptr [0x9a02a8],0x881100 */
    c->eip = 0x873547u; recomp_jump(c, 0x873551u); return;
}

void fn_00873551(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873551 RET */
}

void fn_00873552(X86 *RECOMP_CTX c) {
    wr32(0x9a2b48u, (uint32_t)(0x881100u));  /* 00873552 MOV dword ptr [0x9a2b48],0x881100 */
    c->eip = 0x873552u; recomp_jump(c, 0x87355cu); return;
}

void fn_0087355c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087355c RET */
}

void fn_0087355d(X86 *RECOMP_CTX c) {
    wr32(0x9a20c0u, (uint32_t)(0x881100u));  /* 0087355d MOV dword ptr [0x9a20c0],0x881100 */
    c->eip = 0x87355du; recomp_jump(c, 0x873567u); return;
}

void fn_00873567(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873567 RET */
}

void fn_00873568(X86 *RECOMP_CTX c) {
    wr32(0x99fa60u, (uint32_t)(0x881100u));  /* 00873568 MOV dword ptr [0x99fa60],0x881100 */
    c->eip = 0x873568u; recomp_jump(c, 0x873572u); return;
}

void fn_00873572(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873572 RET */
}

void fn_00873573(X86 *RECOMP_CTX c) {
    wr32(0x9a1358u, (uint32_t)(0x881100u));  /* 00873573 MOV dword ptr [0x9a1358],0x881100 */
    c->eip = 0x873573u; recomp_jump(c, 0x87357du); return;
}

void fn_0087357d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087357d RET */
}

void fn_0087357e(X86 *RECOMP_CTX c) {
    wr32(0x9a3a48u, (uint32_t)(0x881100u));  /* 0087357e MOV dword ptr [0x9a3a48],0x881100 */
    c->eip = 0x87357eu; recomp_jump(c, 0x873588u); return;
}

void fn_00873588(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873588 RET */
}

void fn_00873589(X86 *RECOMP_CTX c) {
    wr32(0x9a0950u, (uint32_t)(0x881100u));  /* 00873589 MOV dword ptr [0x9a0950],0x881100 */
    c->eip = 0x873589u; recomp_jump(c, 0x873593u); return;
}

void fn_00873593(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873593 RET */
}

void fn_00873594(X86 *RECOMP_CTX c) {
    wr32(0x9a2c98u, (uint32_t)(0x881100u));  /* 00873594 MOV dword ptr [0x9a2c98],0x881100 */
    c->eip = 0x873594u; recomp_jump(c, 0x87359eu); return;
}

void fn_0087359e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087359e RET */
}

void fn_0087359f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3d90u;  /* 0087359f MOV ECX,0x9a3d90 */
    c->eip = 0x87359fu; recomp_jump(c, 0x8735a4u); return;
}

void fn_008735a4(X86 *RECOMP_CTX c) {
L_008735a4: ;
    {   /* 008735a4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8735a4u && t_ < 0x8735aau) {
        switch (t_) {
        case 0x8735a4u: RECOMP_BACKEDGE(c); goto L_008735a4;
        default: break;
        }
        }
        c->eip = 0x8735a4u; recomp_jump(c, t_); return;
    }
}

void fn_008735aa(X86 *RECOMP_CTX c) {
    wr32(0x99fbb8u, (uint32_t)(0x881100u));  /* 008735aa MOV dword ptr [0x99fbb8],0x881100 */
    c->eip = 0x8735aau; recomp_jump(c, 0x8735b4u); return;
}

void fn_008735b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008735b4 RET */
}

void fn_008735b5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3230u;  /* 008735b5 MOV ECX,0x9a3230 */
    c->eip = 0x8735b5u; recomp_jump(c, 0x8735bau); return;
}

void fn_008735ba(X86 *RECOMP_CTX c) {
    c->eip = 0x8735bau; recomp_jump(c, 0x68f7f8u); return;  /* 008735ba JMP 0x68f7f8 */
}

void fn_008735bf(X86 *RECOMP_CTX c) {
    wr32(0x99f2f8u, (uint32_t)(0x881100u));  /* 008735bf MOV dword ptr [0x99f2f8],0x881100 */
    c->eip = 0x8735bfu; recomp_jump(c, 0x8735c9u); return;
}

void fn_008735c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008735c9 RET */
}

void fn_008735ca(X86 *RECOMP_CTX c) {
    wr32(0x9a22c0u, (uint32_t)(0x881100u));  /* 008735ca MOV dword ptr [0x9a22c0],0x881100 */
    c->eip = 0x8735cau; recomp_jump(c, 0x8735d4u); return;
}

void fn_008735d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008735d4 RET */
}

void fn_008735d5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3dccu;  /* 008735d5 MOV ECX,0x9a3dcc */
    c->eip = 0x8735d5u; recomp_jump(c, 0x8735dau); return;
}

void fn_008735da(X86 *RECOMP_CTX c) {
L_008735da: ;
    {   /* 008735da JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8735dau && t_ < 0x8735e0u) {
        switch (t_) {
        case 0x8735dau: RECOMP_BACKEDGE(c); goto L_008735da;
        default: break;
        }
        }
        c->eip = 0x8735dau; recomp_jump(c, t_); return;
    }
}

void fn_008735e0(X86 *RECOMP_CTX c) {
    wr32(0x9a2608u, (uint32_t)(0x881100u));  /* 008735e0 MOV dword ptr [0x9a2608],0x881100 */
    c->eip = 0x8735e0u; recomp_jump(c, 0x8735eau); return;
}

void fn_008735ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008735ea RET */
}

void fn_008735eb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3decu;  /* 008735eb MOV ECX,0x9a3dec */
    c->eip = 0x8735ebu; recomp_jump(c, 0x8735f0u); return;
}

void fn_008735f0(X86 *RECOMP_CTX c) {
L_008735f0: ;
    {   /* 008735f0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8735f0u && t_ < 0x8735f6u) {
        switch (t_) {
        case 0x8735f0u: RECOMP_BACKEDGE(c); goto L_008735f0;
        default: break;
        }
        }
        c->eip = 0x8735f0u; recomp_jump(c, t_); return;
    }
}

void fn_008735f6(X86 *RECOMP_CTX c) {
    wr32(0x9a1d60u, (uint32_t)(0x881100u));  /* 008735f6 MOV dword ptr [0x9a1d60],0x881100 */
    c->eip = 0x8735f6u; recomp_jump(c, 0x873600u); return;
}

void fn_00873600(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873600 RET */
}

void fn_00873601(X86 *RECOMP_CTX c) {
    wr32(0x9a0410u, (uint32_t)(0x881100u));  /* 00873601 MOV dword ptr [0x9a0410],0x881100 */
    c->eip = 0x873601u; recomp_jump(c, 0x87360bu); return;
}

void fn_0087360b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087360b RET */
}

void fn_0087360c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3e14u;  /* 0087360c MOV ECX,0x9a3e14 */
    c->eip = 0x87360cu; recomp_jump(c, 0x873611u); return;
}

void fn_00873611(X86 *RECOMP_CTX c) {
L_00873611: ;
    {   /* 00873611 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873611u && t_ < 0x873617u) {
        switch (t_) {
        case 0x873611u: RECOMP_BACKEDGE(c); goto L_00873611;
        default: break;
        }
        }
        c->eip = 0x873611u; recomp_jump(c, t_); return;
    }
}

void fn_00873617(X86 *RECOMP_CTX c) {
    wr32(0x9a0b48u, (uint32_t)(0x881100u));  /* 00873617 MOV dword ptr [0x9a0b48],0x881100 */
    c->eip = 0x873617u; recomp_jump(c, 0x873621u); return;
}

void fn_00873621(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873621 RET */
}

void fn_00873622(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3e38u;  /* 00873622 MOV ECX,0x9a3e38 */
    c->eip = 0x873622u; recomp_jump(c, 0x873627u); return;
}

void fn_00873627(X86 *RECOMP_CTX c) {
L_00873627: ;
    {   /* 00873627 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873627u && t_ < 0x87362du) {
        switch (t_) {
        case 0x873627u: RECOMP_BACKEDGE(c); goto L_00873627;
        default: break;
        }
        }
        c->eip = 0x873627u; recomp_jump(c, t_); return;
    }
}

void fn_0087362d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3e54u;  /* 0087362d MOV ECX,0x9a3e54 */
    c->eip = 0x87362du; recomp_jump(c, 0x873632u); return;
}

void fn_00873632(X86 *RECOMP_CTX c) {
L_00873632: ;
    {   /* 00873632 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873632u && t_ < 0x873638u) {
        switch (t_) {
        case 0x873632u: RECOMP_BACKEDGE(c); goto L_00873632;
        default: break;
        }
        }
        c->eip = 0x873632u; recomp_jump(c, t_); return;
    }
}

void fn_00873638(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3e70u;  /* 00873638 MOV ECX,0x9a3e70 */
    c->eip = 0x873638u; recomp_jump(c, 0x87363du); return;
}

void fn_0087363d(X86 *RECOMP_CTX c) {
L_0087363d: ;
    {   /* 0087363d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87363du && t_ < 0x873643u) {
        switch (t_) {
        case 0x87363du: RECOMP_BACKEDGE(c); goto L_0087363d;
        default: break;
        }
        }
        c->eip = 0x87363du; recomp_jump(c, t_); return;
    }
}

void fn_00873643(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3e8cu;  /* 00873643 MOV ECX,0x9a3e8c */
    c->eip = 0x873643u; recomp_jump(c, 0x873648u); return;
}

void fn_00873648(X86 *RECOMP_CTX c) {
L_00873648: ;
    {   /* 00873648 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873648u && t_ < 0x87364eu) {
        switch (t_) {
        case 0x873648u: RECOMP_BACKEDGE(c); goto L_00873648;
        default: break;
        }
        }
        c->eip = 0x873648u; recomp_jump(c, t_); return;
    }
}

void fn_0087364e(X86 *RECOMP_CTX c) {
    wr32(0x99f3a0u, (uint32_t)(0x881100u));  /* 0087364e MOV dword ptr [0x99f3a0],0x881100 */
    c->eip = 0x87364eu; recomp_jump(c, 0x873658u); return;
}

void fn_00873658(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873658 RET */
}

void fn_00873659(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3eacu;  /* 00873659 MOV ECX,0x9a3eac */
    c->eip = 0x873659u; recomp_jump(c, 0x87365eu); return;
}

void fn_0087365e(X86 *RECOMP_CTX c) {
L_0087365e: ;
    {   /* 0087365e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87365eu && t_ < 0x873664u) {
        switch (t_) {
        case 0x87365eu: RECOMP_BACKEDGE(c); goto L_0087365e;
        default: break;
        }
        }
        c->eip = 0x87365eu; recomp_jump(c, t_); return;
    }
}

void fn_00873664(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3ec8u;  /* 00873664 MOV ECX,0x9a3ec8 */
    c->eip = 0x873664u; recomp_jump(c, 0x873669u); return;
}

void fn_00873669(X86 *RECOMP_CTX c) {
L_00873669: ;
    {   /* 00873669 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873669u && t_ < 0x87366fu) {
        switch (t_) {
        case 0x873669u: RECOMP_BACKEDGE(c); goto L_00873669;
        default: break;
        }
        }
        c->eip = 0x873669u; recomp_jump(c, t_); return;
    }
}

void fn_0087366f(X86 *RECOMP_CTX c) {
    wr32(0x9a2758u, (uint32_t)(0x881100u));  /* 0087366f MOV dword ptr [0x9a2758],0x881100 */
    c->eip = 0x87366fu; recomp_jump(c, 0x873679u); return;
}

void fn_00873679(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873679 RET */
}

void fn_0087367a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3ee8u;  /* 0087367a MOV ECX,0x9a3ee8 */
    c->eip = 0x87367au; recomp_jump(c, 0x87367fu); return;
}

void fn_0087367f(X86 *RECOMP_CTX c) {
L_0087367f: ;
    {   /* 0087367f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87367fu && t_ < 0x873685u) {
        switch (t_) {
        case 0x87367fu: RECOMP_BACKEDGE(c); goto L_0087367f;
        default: break;
        }
        }
        c->eip = 0x87367fu; recomp_jump(c, t_); return;
    }
}

void fn_00873685(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3f04u;  /* 00873685 MOV ECX,0x9a3f04 */
    c->eip = 0x873685u; recomp_jump(c, 0x87368au); return;
}

void fn_0087368a(X86 *RECOMP_CTX c) {
L_0087368a: ;
    {   /* 0087368a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87368au && t_ < 0x873690u) {
        switch (t_) {
        case 0x87368au: RECOMP_BACKEDGE(c); goto L_0087368a;
        default: break;
        }
        }
        c->eip = 0x87368au; recomp_jump(c, t_); return;
    }
}

void fn_00873690(X86 *RECOMP_CTX c) {
    wr32(0x9a0800u, (uint32_t)(0x881100u));  /* 00873690 MOV dword ptr [0x9a0800],0x881100 */
    c->eip = 0x873690u; recomp_jump(c, 0x87369au); return;
}

void fn_0087369a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087369a RET */
}

void fn_0087369b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3f24u;  /* 0087369b MOV ECX,0x9a3f24 */
    c->eip = 0x87369bu; recomp_jump(c, 0x8736a0u); return;
}

void fn_008736a0(X86 *RECOMP_CTX c) {
L_008736a0: ;
    {   /* 008736a0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8736a0u && t_ < 0x8736a6u) {
        switch (t_) {
        case 0x8736a0u: RECOMP_BACKEDGE(c); goto L_008736a0;
        default: break;
        }
        }
        c->eip = 0x8736a0u; recomp_jump(c, t_); return;
    }
}

void fn_008736a6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3f40u;  /* 008736a6 MOV ECX,0x9a3f40 */
    c->eip = 0x8736a6u; recomp_jump(c, 0x8736abu); return;
}

void fn_008736ab(X86 *RECOMP_CTX c) {
L_008736ab: ;
    {   /* 008736ab JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8736abu && t_ < 0x8736b1u) {
        switch (t_) {
        case 0x8736abu: RECOMP_BACKEDGE(c); goto L_008736ab;
        default: break;
        }
        }
        c->eip = 0x8736abu; recomp_jump(c, t_); return;
    }
}

void fn_008736b1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3f5cu;  /* 008736b1 MOV ECX,0x9a3f5c */
    c->eip = 0x8736b1u; recomp_jump(c, 0x8736b6u); return;
}

void fn_008736b6(X86 *RECOMP_CTX c) {
L_008736b6: ;
    {   /* 008736b6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8736b6u && t_ < 0x8736bcu) {
        switch (t_) {
        case 0x8736b6u: RECOMP_BACKEDGE(c); goto L_008736b6;
        default: break;
        }
        }
        c->eip = 0x8736b6u; recomp_jump(c, t_); return;
    }
}

void fn_008736bc(X86 *RECOMP_CTX c) {
    wr32(0x9a3440u, (uint32_t)(0x881100u));  /* 008736bc MOV dword ptr [0x9a3440],0x881100 */
    c->eip = 0x8736bcu; recomp_jump(c, 0x8736c6u); return;
}

void fn_008736c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008736c6 RET */
}

void fn_008736c7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3f80u;  /* 008736c7 MOV ECX,0x9a3f80 */
    c->eip = 0x8736c7u; recomp_jump(c, 0x8736ccu); return;
}

void fn_008736cc(X86 *RECOMP_CTX c) {
L_008736cc: ;
    {   /* 008736cc JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8736ccu && t_ < 0x8736d2u) {
        switch (t_) {
        case 0x8736ccu: RECOMP_BACKEDGE(c); goto L_008736cc;
        default: break;
        }
        }
        c->eip = 0x8736ccu; recomp_jump(c, t_); return;
    }
}

void fn_008736d2(X86 *RECOMP_CTX c) {
    wr32(0x99f448u, (uint32_t)(0x881100u));  /* 008736d2 MOV dword ptr [0x99f448],0x881100 */
    c->eip = 0x8736d2u; recomp_jump(c, 0x8736dcu); return;
}

void fn_008736dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008736dc RET */
}

void fn_008736dd(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3fa0u;  /* 008736dd MOV ECX,0x9a3fa0 */
    c->eip = 0x8736ddu; recomp_jump(c, 0x8736e2u); return;
}

void fn_008736e2(X86 *RECOMP_CTX c) {
L_008736e2: ;
    {   /* 008736e2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8736e2u && t_ < 0x8736e8u) {
        switch (t_) {
        case 0x8736e2u: RECOMP_BACKEDGE(c); goto L_008736e2;
        default: break;
        }
        }
        c->eip = 0x8736e2u; recomp_jump(c, t_); return;
    }
}

void fn_008736e8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3fbcu;  /* 008736e8 MOV ECX,0x9a3fbc */
    c->eip = 0x8736e8u; recomp_jump(c, 0x8736edu); return;
}

void fn_008736ed(X86 *RECOMP_CTX c) {
L_008736ed: ;
    {   /* 008736ed JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8736edu && t_ < 0x8736f3u) {
        switch (t_) {
        case 0x8736edu: RECOMP_BACKEDGE(c); goto L_008736ed;
        default: break;
        }
        }
        c->eip = 0x8736edu; recomp_jump(c, t_); return;
    }
}

void fn_008736f3(X86 *RECOMP_CTX c) {
    wr32(0x9a0e00u, (uint32_t)(0x881100u));  /* 008736f3 MOV dword ptr [0x9a0e00],0x881100 */
    c->eip = 0x8736f3u; recomp_jump(c, 0x8736fdu); return;
}

void fn_008736fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008736fd RET */
}

void fn_008736fe(X86 *RECOMP_CTX c) {
    wr32(0x9a29f8u, (uint32_t)(0x881100u));  /* 008736fe MOV dword ptr [0x9a29f8],0x881100 */
    c->eip = 0x8736feu; recomp_jump(c, 0x873708u); return;
}

void fn_00873708(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873708 RET */
}

void fn_00873709(X86 *RECOMP_CTX c) {
    wr32(0x9a28a8u, (uint32_t)(0x881100u));  /* 00873709 MOV dword ptr [0x9a28a8],0x881100 */
    c->eip = 0x873709u; recomp_jump(c, 0x873713u); return;
}

void fn_00873713(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873713 RET */
}

void fn_00873714(X86 *RECOMP_CTX c) {
    wr32(0x99f7a0u, (uint32_t)(0x881100u));  /* 00873714 MOV dword ptr [0x99f7a0],0x881100 */
    c->eip = 0x873714u; recomp_jump(c, 0x87371eu); return;
}

void fn_0087371e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087371e RET */
}

void fn_0087371f(X86 *RECOMP_CTX c) {
    wr32(0x9a2d40u, (uint32_t)(0x881100u));  /* 0087371f MOV dword ptr [0x9a2d40],0x881100 */
    c->eip = 0x87371fu; recomp_jump(c, 0x873729u); return;
}

void fn_00873729(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873729 RET */
}

void fn_0087372a(X86 *RECOMP_CTX c) {
    wr32(0x9a0ff8u, (uint32_t)(0x881100u));  /* 0087372a MOV dword ptr [0x9a0ff8],0x881100 */
    c->eip = 0x87372au; recomp_jump(c, 0x873734u); return;
}

void fn_00873734(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873734 RET */
}

void fn_00873735(X86 *RECOMP_CTX c) {
    wr32(0x9a1cb8u, (uint32_t)(0x881100u));  /* 00873735 MOV dword ptr [0x9a1cb8],0x881100 */
    c->eip = 0x873735u; recomp_jump(c, 0x87373fu); return;
}

void fn_0087373f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087373f RET */
}

void fn_00873740(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4020u;  /* 00873740 MOV ECX,0x9a4020 */
    c->eip = 0x873740u; recomp_jump(c, 0x873745u); return;
}

void fn_00873745(X86 *RECOMP_CTX c) {
L_00873745: ;
    {   /* 00873745 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873745u && t_ < 0x87374bu) {
        switch (t_) {
        case 0x873745u: RECOMP_BACKEDGE(c); goto L_00873745;
        default: break;
        }
        }
        c->eip = 0x873745u; recomp_jump(c, t_); return;
    }
}

void fn_0087374b(X86 *RECOMP_CTX c) {
    wr32(0x9a12b0u, (uint32_t)(0x881100u));  /* 0087374b MOV dword ptr [0x9a12b0],0x881100 */
    c->eip = 0x87374bu; recomp_jump(c, 0x873755u); return;
}

void fn_00873755(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873755 RET */
}

void fn_00873756(X86 *RECOMP_CTX c) {
    wr32(0x9a2018u, (uint32_t)(0x881100u));  /* 00873756 MOV dword ptr [0x9a2018],0x881100 */
    c->eip = 0x873756u; recomp_jump(c, 0x873760u); return;
}

void fn_00873760(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873760 RET */
}

void fn_00873761(X86 *RECOMP_CTX c) {
    wr32(0x9a3850u, (uint32_t)(0x881100u));  /* 00873761 MOV dword ptr [0x9a3850],0x881100 */
    c->eip = 0x873761u; recomp_jump(c, 0x87376bu); return;
}

void fn_0087376b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087376b RET */
}

void fn_0087376c(X86 *RECOMP_CTX c) {
    wr32(0x9a2368u, (uint32_t)(0x881100u));  /* 0087376c MOV dword ptr [0x9a2368],0x881100 */
    c->eip = 0x87376cu; recomp_jump(c, 0x873776u); return;
}

void fn_00873776(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873776 RET */
}

void fn_00873777(X86 *RECOMP_CTX c) {
    wr32(0x9a08a8u, (uint32_t)(0x881100u));  /* 00873777 MOV dword ptr [0x9a08a8],0x881100 */
    c->eip = 0x873777u; recomp_jump(c, 0x873781u); return;
}

void fn_00873781(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873781 RET */
}

void fn_00873782(X86 *RECOMP_CTX c) {
    wr32(0x9a2df0u, (uint32_t)(0x881100u));  /* 00873782 MOV dword ptr [0x9a2df0],0x881100 */
    c->eip = 0x873782u; recomp_jump(c, 0x87378cu); return;
}

void fn_0087378c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087378c RET */
}

void fn_0087378d(X86 *RECOMP_CTX c) {
    wr32(0x99f9b0u, (uint32_t)(0x881100u));  /* 0087378d MOV dword ptr [0x99f9b0],0x881100 */
    c->eip = 0x87378du; recomp_jump(c, 0x873797u); return;
}

void fn_00873797(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873797 RET */
}

void fn_00873798(X86 *RECOMP_CTX c) {
    wr32(0x99f640u, (uint32_t)(0x881100u));  /* 00873798 MOV dword ptr [0x99f640],0x881100 */
    c->eip = 0x873798u; recomp_jump(c, 0x8737a2u); return;
}

void fn_008737a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737a2 RET */
}

void fn_008737a3(X86 *RECOMP_CTX c) {
    wr32(0x9a3020u, (uint32_t)(0x881100u));  /* 008737a3 MOV dword ptr [0x9a3020],0x881100 */
    c->eip = 0x8737a3u; recomp_jump(c, 0x8737adu); return;
}

void fn_008737ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737ad RET */
}

void fn_008737ae(X86 *RECOMP_CTX c) {
    wr32(0x99f190u, (uint32_t)(0x881100u));  /* 008737ae MOV dword ptr [0x99f190],0x881100 */
    c->eip = 0x8737aeu; recomp_jump(c, 0x8737b8u); return;
}

void fn_008737b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737b8 RET */
}

void fn_008737b9(X86 *RECOMP_CTX c) {
    wr32(0x9a2aa0u, (uint32_t)(0x881100u));  /* 008737b9 MOV dword ptr [0x9a2aa0],0x881100 */
    c->eip = 0x8737b9u; recomp_jump(c, 0x8737c3u); return;
}

void fn_008737c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737c3 RET */
}

void fn_008737c4(X86 *RECOMP_CTX c) {
    wr32(0x9a2168u, (uint32_t)(0x881100u));  /* 008737c4 MOV dword ptr [0x9a2168],0x881100 */
    c->eip = 0x8737c4u; recomp_jump(c, 0x8737ceu); return;
}

void fn_008737ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737ce RET */
}

void fn_008737cf(X86 *RECOMP_CTX c) {
    wr32(0x9a24b8u, (uint32_t)(0x881100u));  /* 008737cf MOV dword ptr [0x9a24b8],0x881100 */
    c->eip = 0x8737cfu; recomp_jump(c, 0x8737d9u); return;
}

void fn_008737d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737d9 RET */
}

void fn_008737da(X86 *RECOMP_CTX c) {
    wr32(0x9a3700u, (uint32_t)(0x881100u));  /* 008737da MOV dword ptr [0x9a3700],0x881100 */
    c->eip = 0x8737dau; recomp_jump(c, 0x8737e4u); return;
}

void fn_008737e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737e4 RET */
}

void fn_008737e5(X86 *RECOMP_CTX c) {
    wr32(0x9a1c10u, (uint32_t)(0x881100u));  /* 008737e5 MOV dword ptr [0x9a1c10],0x881100 */
    c->eip = 0x8737e5u; recomp_jump(c, 0x8737efu); return;
}

void fn_008737ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737ef RET */
}

void fn_008737f0(X86 *RECOMP_CTX c) {
    wr32(0x9a32f0u, (uint32_t)(0x881100u));  /* 008737f0 MOV dword ptr [0x9a32f0],0x881100 */
    c->eip = 0x8737f0u; recomp_jump(c, 0x8737fau); return;
}

void fn_008737fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008737fa RET */
}

void fn_008737fb(X86 *RECOMP_CTX c) {
    wr32(0x9a0aa0u, (uint32_t)(0x881100u));  /* 008737fb MOV dword ptr [0x9a0aa0],0x881100 */
    c->eip = 0x8737fbu; recomp_jump(c, 0x873805u); return;
}

void fn_00873805(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873805 RET */
}

void fn_00873806(X86 *RECOMP_CTX c) {
    wr32(0x9a0150u, (uint32_t)(0x881100u));  /* 00873806 MOV dword ptr [0x9a0150],0x881100 */
    c->eip = 0x873806u; recomp_jump(c, 0x873810u); return;
}

void fn_00873810(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873810 RET */
}

void fn_00873811(X86 *RECOMP_CTX c) {
    wr32(0x9a10a0u, (uint32_t)(0x881100u));  /* 00873811 MOV dword ptr [0x9a10a0],0x881100 */
    c->eip = 0x873811u; recomp_jump(c, 0x87381bu); return;
}

void fn_0087381b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087381b RET */
}

void fn_0087381c(X86 *RECOMP_CTX c) {
    wr32(0x9a34f0u, (uint32_t)(0x881100u));  /* 0087381c MOV dword ptr [0x9a34f0],0x881100 */
    c->eip = 0x87381cu; recomp_jump(c, 0x873826u); return;
}

void fn_00873826(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873826 RET */
}

void fn_00873827(X86 *RECOMP_CTX c) {
    wr32(0x99f6f0u, (uint32_t)(0x881100u));  /* 00873827 MOV dword ptr [0x99f6f0],0x881100 */
    c->eip = 0x873827u; recomp_jump(c, 0x873831u); return;
}

void fn_00873831(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873831 RET */
}

void fn_00873832(X86 *RECOMP_CTX c) {
    wr32(0x9a26b0u, (uint32_t)(0x881100u));  /* 00873832 MOV dword ptr [0x9a26b0],0x881100 */
    c->eip = 0x873832u; recomp_jump(c, 0x87383cu); return;
}

void fn_0087383c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087383c RET */
}

void fn_0087383d(X86 *RECOMP_CTX c) {
    wr32(0x9a37a8u, (uint32_t)(0x881100u));  /* 0087383d MOV dword ptr [0x9a37a8],0x881100 */
    c->eip = 0x87383du; recomp_jump(c, 0x873847u); return;
}

void fn_00873847(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873847 RET */
}

void fn_00873848(X86 *RECOMP_CTX c) {
    wr32(0x99f848u, (uint32_t)(0x881100u));  /* 00873848 MOV dword ptr [0x99f848],0x881100 */
    c->eip = 0x873848u; recomp_jump(c, 0x873852u); return;
}

void fn_00873852(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873852 RET */
}

void fn_00873853(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a40b4u;  /* 00873853 MOV ECX,0x9a40b4 */
    c->eip = 0x873853u; recomp_jump(c, 0x873858u); return;
}

void fn_00873858(X86 *RECOMP_CTX c) {
L_00873858: ;
    {   /* 00873858 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873858u && t_ < 0x87385eu) {
        switch (t_) {
        case 0x873858u: RECOMP_BACKEDGE(c); goto L_00873858;
        default: break;
        }
        }
        c->eip = 0x873858u; recomp_jump(c, t_); return;
    }
}

void fn_0087385e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a0c98u;  /* 0087385e MOV ECX,0x9a0c98 */
    c->eip = 0x87385eu; recomp_jump(c, 0x873863u); return;
}

void fn_00873863(X86 *RECOMP_CTX c) {
    c->eip = 0x873863u; recomp_jump(c, 0x68f7f8u); return;  /* 00873863 JMP 0x68f7f8 */
}
