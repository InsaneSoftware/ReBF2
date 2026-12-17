#include "x86.h"
#include "intrinsics.h"
void fn_03001520(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x558u));  /* 03001520 MOV EAX,dword ptr [ECX + 0x558] */
    c->eip = 0x3001520u; recomp_jump(c, 0x3001526u); return;
}

void fn_03001526(X86 *RECOMP_CTX c) {
    {   /* 03001526 CMP EAX,0x10de */
        uint32_t a_ = c->r[0], b_ = 0x10deu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3001526u; recomp_jump(c, 0x300152bu); return;
}

void fn_0300152b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x57cu), (uint32_t)(0xffffffffu));  /* 0300152b MOV dword ptr [ECX + 0x57c],0xffffffff */
    c->eip = 0x300152bu; recomp_jump(c, 0x3001535u); return;
}

void fn_03001535(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3001535u; recomp_jump(c, 0x30015acu); return; }  /* 03001535 JNE 0x30015ac */
    c->eip = 0x3001535u; recomp_jump(c, 0x3001537u); return;
}

void fn_03001537(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x55cu));  /* 03001537 MOV EAX,dword ptr [ECX + 0x55c] */
    c->eip = 0x3001537u; recomp_jump(c, 0x300153du); return;
}

void fn_0300153d(X86 *RECOMP_CTX c) {
    {   /* 0300153d CMP EAX,0x301 */
        uint32_t a_ = c->r[0], b_ = 0x301u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300153du; recomp_jump(c, 0x3001542u); return;
}

void fn_03001542(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x3001542u; recomp_jump(c, 0x3001556u); return; }  /* 03001542 JB 0x3001556 */
    c->eip = 0x3001542u; recomp_jump(c, 0x3001544u); return;
}

void fn_03001544(X86 *RECOMP_CTX c) {
    {   /* 03001544 CMP EAX,0x332 */
        uint32_t a_ = c->r[0], b_ = 0x332u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3001544u; recomp_jump(c, 0x3001549u); return;
}

void fn_03001549(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x3001549u; recomp_jump(c, 0x3001556u); return; }  /* 03001549 JA 0x3001556 */
    c->eip = 0x3001549u; recomp_jump(c, 0x300154bu); return;
}

void fn_0300154b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x57cu), (uint32_t)(0x5u));  /* 0300154b MOV dword ptr [ECX + 0x57c],0x5 */
    c->eip = 0x300154bu; recomp_jump(c, 0x3001555u); return;
}

void fn_03001555(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03001555 RET */
}

void fn_03001556(X86 *RECOMP_CTX c) {
    {   /* 03001556 CMP EAX,0xff */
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
    c->eip = 0x3001556u; recomp_jump(c, 0x300155bu); return;
}

void fn_0300155b(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x300155bu; recomp_jump(c, 0x300157cu); return; }  /* 0300155b JA 0x300157c */
    c->eip = 0x300155bu; recomp_jump(c, 0x300155du); return;
}

void fn_0300155d(X86 *RECOMP_CTX c) {
    {   /* 0300155d CMP EAX,0xf8 */
        uint32_t a_ = c->r[0], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300155du; recomp_jump(c, 0x3001562u); return;
}

void fn_03001562(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3001562u; recomp_jump(c, 0x3001596u); return; }  /* 03001562 JAE 0x3001596 */
    c->eip = 0x3001562u; recomp_jump(c, 0x3001564u); return;
}

void fn_03001564(X86 *RECOMP_CTX c) {
    {   /* 03001564 SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    c->eip = 0x3001564u; recomp_jump(c, 0x3001567u); return;
}

void fn_03001567(X86 *RECOMP_CTX c) {
    {   /* 03001567 CMP EAX,0xb3 */
        uint32_t a_ = c->r[0], b_ = 0xb3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3001567u; recomp_jump(c, 0x300156cu); return;
}

void fn_0300156c(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x300156cu; recomp_jump(c, 0x30015a1u); return; }  /* 0300156c JA 0x30015a1 */
    c->eip = 0x300156cu; recomp_jump(c, 0x300156eu); return;
}

void fn_0300156e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x3001600u)));  /* 0300156e MOVZX EAX,byte ptr [EAX + 0x3001600] */
    c->eip = 0x300156eu; recomp_jump(c, 0x3001575u); return;
}

void fn_03001575(X86 *RECOMP_CTX c) {
    {   /* 03001575 JMP dword ptr [EAX*0x4 + 0x30015f8] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x30015f8u));
        switch (t_) {
        case 0x3001596u: recomp_jump(c,0x03001596u); return;
        case 0x30015a1u: recomp_jump(c,0x030015a1u); return;
        default: c->eip = 0x3001575u; recomp_jump(c, t_); return;
        }
    }
}

void fn_0300157c(X86 *RECOMP_CTX c) {
    {   /* 0300157c SUB EAX,0x140 */
        uint32_t a_ = c->r[0], b_ = 0x140u;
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
    c->eip = 0x300157cu; recomp_jump(c, 0x3001581u); return;
}

void fn_03001581(X86 *RECOMP_CTX c) {
    {   /* 03001581 CMP EAX,0xe2 */
        uint32_t a_ = c->r[0], b_ = 0xe2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3001581u; recomp_jump(c, 0x3001586u); return;
}

void fn_03001586(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x3001586u; recomp_jump(c, 0x30015a1u); return; }  /* 03001586 JA 0x30015a1 */
    c->eip = 0x3001586u; recomp_jump(c, 0x3001588u); return;
}

void fn_03001588(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd8((c->r[0] + 0x30016bcu)));  /* 03001588 MOVZX EDX,byte ptr [EAX + 0x30016bc] */
    c->eip = 0x3001588u; recomp_jump(c, 0x300158fu); return;
}

void fn_0300158f(X86 *RECOMP_CTX c) {
    {   /* 0300158f JMP dword ptr [EDX*0x4 + 0x30016b4] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x30016b4u));
        switch (t_) {
        case 0x3001596u: recomp_jump(c,0x03001596u); return;
        case 0x30015a1u: recomp_jump(c,0x030015a1u); return;
        default: c->eip = 0x300158fu; recomp_jump(c, t_); return;
        }
    }
}

void fn_03001596(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x57cu), (uint32_t)(0x6u));  /* 03001596 MOV dword ptr [ECX + 0x57c],0x6 */
    c->eip = 0x3001596u; recomp_jump(c, 0x30015a0u); return;
}

void fn_030015a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030015a0 RET */
}

void fn_030015a1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x57cu), (uint32_t)(0x4u));  /* 030015a1 MOV dword ptr [ECX + 0x57c],0x4 */
    c->eip = 0x30015a1u; recomp_jump(c, 0x30015abu); return;
}

void fn_030015ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030015ab RET */
}

void fn_030015ac(X86 *RECOMP_CTX c) {
    {   /* 030015ac CMP EAX,0x1002 */
        uint32_t a_ = c->r[0], b_ = 0x1002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30015acu; recomp_jump(c, 0x30015b1u); return;
}

void fn_030015b1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30015b1u; recomp_jump(c, 0x30015f5u); return; }  /* 030015b1 JNE 0x30015f5 */
    c->eip = 0x30015b1u; recomp_jump(c, 0x30015b3u); return;
}

void fn_030015b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x55cu));  /* 030015b3 MOV EAX,dword ptr [ECX + 0x55c] */
    c->eip = 0x30015b3u; recomp_jump(c, 0x30015b9u); return;
}

void fn_030015b9(X86 *RECOMP_CTX c) {
    {   /* 030015b9 CMP EAX,0x4e45 */
        uint32_t a_ = c->r[0], b_ = 0x4e45u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30015b9u; recomp_jump(c, 0x30015beu); return;
}

void fn_030015be(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30015beu; recomp_jump(c, 0x30015ebu); return; }  /* 030015be JE 0x30015eb */
    c->eip = 0x30015beu; recomp_jump(c, 0x30015c0u); return;
}

void fn_030015c0(X86 *RECOMP_CTX c) {
    {   /* 030015c0 CMP EAX,0x4e4a */
        uint32_t a_ = c->r[0], b_ = 0x4e4au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30015c0u; recomp_jump(c, 0x30015c5u); return;
}

void fn_030015c5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30015c5u; recomp_jump(c, 0x30015ebu); return; }  /* 030015c5 JE 0x30015eb */
    c->eip = 0x30015c5u; recomp_jump(c, 0x30015c7u); return;
}

void fn_030015c7(X86 *RECOMP_CTX c) {
    {   /* 030015c7 CMP EAX,0x4a48 */
        uint32_t a_ = c->r[0], b_ = 0x4a48u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30015c7u; recomp_jump(c, 0x30015ccu); return;
}

void fn_030015cc(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x30015ccu; recomp_jump(c, 0x30015e0u); return; }  /* 030015cc JB 0x30015e0 */
    c->eip = 0x30015ccu; recomp_jump(c, 0x30015ceu); return;
}

void fn_030015ce(X86 *RECOMP_CTX c) {
    {   /* 030015ce CMP EAX,0x4a70 */
        uint32_t a_ = c->r[0], b_ = 0x4a70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30015ceu; recomp_jump(c, 0x30015d3u); return;
}

void fn_030015d3(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x30015d3u; recomp_jump(c, 0x30015e0u); return; }  /* 030015d3 JA 0x30015e0 */
    c->eip = 0x30015d3u; recomp_jump(c, 0x30015d5u); return;
}

void fn_030015d5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x57cu), (uint32_t)(0x2u));  /* 030015d5 MOV dword ptr [ECX + 0x57c],0x2 */
    c->eip = 0x30015d5u; recomp_jump(c, 0x30015dfu); return;
}

void fn_030015df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030015df RET */
}

void fn_030015e0(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x57cu), (uint32_t)(0x0u));  /* 030015e0 MOV dword ptr [ECX + 0x57c],0x0 */
    c->eip = 0x30015e0u; recomp_jump(c, 0x30015eau); return;
}

void fn_030015ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030015ea RET */
}

void fn_030015eb(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x57cu), (uint32_t)(0x1u));  /* 030015eb MOV dword ptr [ECX + 0x57c],0x1 */
    c->eip = 0x30015ebu; recomp_jump(c, 0x30015f5u); return;
}

void fn_030015f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030015f5 RET */
}

void fn_030017a0(X86 *RECOMP_CTX c) {
    {   /* 030017a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017a0u; recomp_jump(c, 0x30017a1u); return;
}

void fn_030017a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030017a1 MOV EBP,ESP */
    c->eip = 0x30017a1u; recomp_jump(c, 0x30017a3u); return;
}

void fn_030017a3(X86 *RECOMP_CTX c) {
    {   /* 030017a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017a3u; recomp_jump(c, 0x30017a4u); return;
}

void fn_030017a4(X86 *RECOMP_CTX c) {
    {   /* 030017a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017a4u; recomp_jump(c, 0x30017a5u); return;
}

void fn_030017a5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 030017a5 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x30017a5u; recomp_jump(c, 0x30017a8u); return;
}

void fn_030017a8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 030017a8 MOV EBX,ECX */
    c->eip = 0x30017a8u; recomp_jump(c, 0x30017aau); return;
}

void fn_030017aa(X86 *RECOMP_CTX c) {
    {   /* 030017aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017aau; recomp_jump(c, 0x30017abu); return;
}

void fn_030017ab(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x580u), (uint32_t)(c->r[6]));  /* 030017ab MOV dword ptr [EBX + 0x580],ESI */
    c->eip = 0x30017abu; recomp_jump(c, 0x30017b1u); return;
}

void fn_030017b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030017b1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30017b1u; recomp_jump(c, 0x30017b3u); return;
}

void fn_030017b3(X86 *RECOMP_CTX c) {
    {   /* 030017b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017b3u; recomp_jump(c, 0x30017b4u); return;
}

void fn_030017b4(X86 *RECOMP_CTX c) {
    {   /* 030017b4 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x30017b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30017b4u; recomp_jump(c, 0x30017b7u); return;
}

void fn_030017b7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x323b970u);  /* 030017b7 MOV EDX,dword ptr [0x323b970] */
    c->eip = 0x30017b7u; recomp_jump(c, 0x30017bdu); return;
}

void fn_030017bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x84u));  /* 030017bd MOV EAX,dword ptr [EDX + 0x84] */
    c->eip = 0x30017bdu; recomp_jump(c, 0x30017c3u); return;
}

void fn_030017c3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 030017c3 MOV ECX,dword ptr [ESI] */
    c->eip = 0x30017c3u; recomp_jump(c, 0x30017c5u); return;
}

void fn_030017c5(X86 *RECOMP_CTX c) {
    {   /* 030017c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017c5u; recomp_jump(c, 0x30017c6u); return;
}

void fn_030017c6(X86 *RECOMP_CTX c) {
    {   /* 030017c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017c6u; recomp_jump(c, 0x30017c7u); return;
}

void fn_030017c7(X86 *RECOMP_CTX c) {
    {   /* 030017c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017c7u; recomp_jump(c, 0x30017c9u); return;
}

void fn_030017c9(X86 *RECOMP_CTX c) {
    {   /* 030017c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30017c9u; recomp_jump(c, 0x30017cau); return;
}

void fn_030017ca(X86 *RECOMP_CTX c) {
    {   /* 030017ca CALL dword ptr [ECX + 0x38] */
        uint32_t t_ = rd32((c->r[1] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x30017cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30017cau; recomp_jump(c, 0x30017cdu); return;
}

void fn_030017cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030017cd MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30017cdu; recomp_jump(c, 0x30017d3u); return;
}

void fn_030017d3(X86 *RECOMP_CTX c) {
    wr32(0x323b980u, (uint32_t)(c->r[3]));  /* 030017d3 MOV dword ptr [0x323b980],EBX */
    c->eip = 0x30017d3u; recomp_jump(c, 0x30017d9u); return;
}

void fn_030017d9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x3a0u));  /* 030017d9 MOV ESI,dword ptr [ECX + 0x3a0] */
    c->eip = 0x30017d9u; recomp_jump(c, 0x30017dfu); return;
}

void fn_030017df(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0x130u);  /* 030017df LEA EDI,dword ptr [EBX + 0x130] */
    c->eip = 0x30017dfu; recomp_jump(c, 0x30017e5u); return;
}

void fn_030017e5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x113u;  /* 030017e5 MOV ECX,0x113 */
    c->eip = 0x30017e5u; recomp_jump(c, 0x30017eau); return;
}

void fn_030017ea(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 030017ea MOVSD.REP */
    c->eip = 0x30017eau; recomp_jump(c, 0x30017ecu); return;
}

void fn_030017ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 030017ec MOV ECX,EBX */
    c->eip = 0x30017ecu; recomp_jump(c, 0x30017eeu); return;
}

void fn_030017ee(X86 *RECOMP_CTX c) {
    {   /* 030017ee CALL 0x3001520 */
        c->r[4] -= 4; wr32(c->r[4], 0x30017f3u);
        recomp_call(c, 0x3001520u);
    }
    c->eip = 0x30017eeu; recomp_jump(c, 0x30017f3u); return;
}

void fn_030017f3(X86 *RECOMP_CTX c) {
    {   /* 030017f3 CMP dword ptr [EBX + 0x558],0x10de */
        uint32_t ad_ = (c->r[3] + 0x558u);
        uint32_t a_ = rd32(ad_), b_ = 0x10deu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30017f3u; recomp_jump(c, 0x30017fdu); return;
}

void fn_030017fd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30017fdu; recomp_jump(c, 0x3001834u); return; }  /* 030017fd JNE 0x3001834 */
    c->eip = 0x30017fdu; recomp_jump(c, 0x30017ffu); return;
}

void fn_030017ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 030017ff MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x30017ffu; recomp_jump(c, 0x3001802u); return;
}

void fn_03001802(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 03001802 MOV EDX,dword ptr [EAX] */
    c->eip = 0x3001802u; recomp_jump(c, 0x3001804u); return;
}

void fn_03001804(X86 *RECOMP_CTX c) {
    {   /* 03001804 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001804u; recomp_jump(c, 0x3001806u); return;
}

void fn_03001806(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 03001806 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x3001806u; recomp_jump(c, 0x3001809u); return;
}

void fn_03001809(X86 *RECOMP_CTX c) {
    {   /* 03001809 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001809u; recomp_jump(c, 0x300180au); return;
}

void fn_0300180a(X86 *RECOMP_CTX c) {
    {   /* 0300180a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300180au; recomp_jump(c, 0x300180cu); return;
}

void fn_0300180c(X86 *RECOMP_CTX c) {
    {   /* 0300180c PUSH 0x4642564e */
        uint32_t v_ = 0x4642564eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300180cu; recomp_jump(c, 0x3001811u); return;
}

void fn_03001811(X86 *RECOMP_CTX c) {
    {   /* 03001811 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001811u; recomp_jump(c, 0x3001813u); return;
}

void fn_03001813(X86 *RECOMP_CTX c) {
    {   /* 03001813 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001813u; recomp_jump(c, 0x3001815u); return;
}

void fn_03001815(X86 *RECOMP_CTX c) {
    {   /* 03001815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001815u; recomp_jump(c, 0x3001816u); return;
}

void fn_03001816(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 03001816 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x3001816u; recomp_jump(c, 0x300181du); return;
}

void fn_0300181d(X86 *RECOMP_CTX c) {
    {   /* 0300181d CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x3001823u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300181du; recomp_jump(c, 0x3001823u); return;
}

void fn_03001823(X86 *RECOMP_CTX c) {
    {   /* 03001823 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3001823u; recomp_jump(c, 0x3001825u); return;
}

void fn_03001825(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3001825u; recomp_jump(c, 0x3001834u); return; }  /* 03001825 JNE 0x3001834 */
    c->eip = 0x3001825u; recomp_jump(c, 0x3001827u); return;
}

void fn_03001827(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03001827 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3001827u; recomp_jump(c, 0x300182au); return;
}

void fn_0300182a(X86 *RECOMP_CTX c) {
    {   /* 0300182a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300182au; recomp_jump(c, 0x300182cu); return;
}

void fn_0300182c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300182cu; recomp_jump(c, 0x3001834u); return; }  /* 0300182c JE 0x3001834 */
    c->eip = 0x300182cu; recomp_jump(c, 0x300182eu); return;
}

void fn_0300182e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300182e MOV EDX,dword ptr [EAX] */
    c->eip = 0x300182eu; recomp_jump(c, 0x3001830u); return;
}

void fn_03001830(X86 *RECOMP_CTX c) {
    {   /* 03001830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001830u; recomp_jump(c, 0x3001831u); return;
}

void fn_03001831(X86 *RECOMP_CTX c) {
    {   /* 03001831 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x3001834u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3001831u; recomp_jump(c, 0x3001834u); return;
}

void fn_03001834(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x323b970u);  /* 03001834 MOV EAX,dword ptr [0x323b970] */
    c->eip = 0x3001834u; recomp_jump(c, 0x3001839u); return;
}

void fn_03001839(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8cu));  /* 03001839 MOV ECX,dword ptr [EAX + 0x8c] */
    c->eip = 0x3001839u; recomp_jump(c, 0x300183fu); return;
}

void fn_0300183f(X86 *RECOMP_CTX c) {
    {   /* 0300183f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300183fu; recomp_jump(c, 0x3001840u); return;
}

void fn_03001840(X86 *RECOMP_CTX c) {
    {   /* 03001840 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3001840u; recomp_jump(c, 0x3001841u); return;
}

void fn_03001841(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x584u), (uint32_t)(c->r[1]));  /* 03001841 MOV dword ptr [EBX + 0x584],ECX */
    c->eip = 0x3001841u; recomp_jump(c, 0x3001847u); return;
}

void fn_03001847(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 03001847 MOV EAX,EBX */
    c->eip = 0x3001847u; recomp_jump(c, 0x3001849u); return;
}

void fn_03001849(X86 *RECOMP_CTX c) {
    {   /* 03001849 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3001849u; recomp_jump(c, 0x300184au); return;
}

void fn_0300184a(X86 *RECOMP_CTX c) {
    {   /* 0300184a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300184au; recomp_jump(c, 0x300184bu); return;
}

void fn_0300184b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0300184b RET 0x8 */
}

void fn_03001ba0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 03001ba0 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x3001ba0u; recomp_jump(c, 0x3001ba3u); return;
}

void fn_03001da2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 03001da2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x3001da2u; recomp_jump(c, 0x3001da5u); return;
}

void fn_03001f90(X86 *RECOMP_CTX c) {
    {   /* 03001f90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001f90u; recomp_jump(c, 0x3001f91u); return;
}

void fn_03001f91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03001f91 MOV EBP,ESP */
    c->eip = 0x3001f91u; recomp_jump(c, 0x3001f93u); return;
}

void fn_03001f93(X86 *RECOMP_CTX c) {
    {   /* 03001f93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001f93u; recomp_jump(c, 0x3001f95u); return;
}

void fn_03001f95(X86 *RECOMP_CTX c) {
    {   /* 03001f95 PUSH 0x31c8510 */
        uint32_t v_ = 0x31c8510u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001f95u; recomp_jump(c, 0x3001f9au); return;
}

void fn_03001f9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03001f9a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3001f9au; recomp_jump(c, 0x3001fa0u); return;
}

void fn_03001fa0(X86 *RECOMP_CTX c) {
    {   /* 03001fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001fa0u; recomp_jump(c, 0x3001fa1u); return;
}

void fn_03001fa1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03001fa1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3001fa1u; recomp_jump(c, 0x3001fa8u); return;
}

void fn_03001fa8(X86 *RECOMP_CTX c) {
    {   /* 03001fa8 SUB ESP,0x1c */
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
    c->eip = 0x3001fa8u; recomp_jump(c, 0x3001fabu); return;
}

void fn_03001fab(X86 *RECOMP_CTX c) {
    {   /* 03001fab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001fabu; recomp_jump(c, 0x3001facu); return;
}

void fn_03001fac(X86 *RECOMP_CTX c) {
    {   /* 03001fac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001facu; recomp_jump(c, 0x3001fadu); return;
}

void fn_03001fad(X86 *RECOMP_CTX c) {
    {   /* 03001fad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001fadu; recomp_jump(c, 0x3001faeu); return;
}

void fn_03001fae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03001fae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3001faeu; recomp_jump(c, 0x3001fb1u); return;
}

void fn_03001fb1(X86 *RECOMP_CTX c) {
    {   /* 03001fb1 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3001fb1u; recomp_jump(c, 0x3001fb3u); return;
}

void fn_03001fb3(X86 *RECOMP_CTX c) {
    {   /* 03001fb3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3001fb8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3001fb3u; recomp_jump(c, 0x3001fb8u); return;
}

void fn_03001fb8(X86 *RECOMP_CTX c) {
    {   /* 03001fb8 ADD ESP,0x4 */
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
    c->eip = 0x3001fb8u; recomp_jump(c, 0x3001fbbu); return;
}

void fn_03001fbb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 03001fbb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x3001fbbu; recomp_jump(c, 0x3001fbeu); return;
}

void fn_03001fbe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 03001fbe MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x3001fbeu; recomp_jump(c, 0x3001fc5u); return;
}

void fn_03001fc5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03001fc5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3001fc5u; recomp_jump(c, 0x3001fc8u); return;
}

void fn_03001fc8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03001fc8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3001fc8u; recomp_jump(c, 0x3001fcbu); return;
}

void fn_03001fcb(X86 *RECOMP_CTX c) {
    {   /* 03001fcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3001fcbu; recomp_jump(c, 0x3001fcdu); return;
}

void fn_03001fcd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3001fcdu; recomp_jump(c, 0x3001fd1u); return; }  /* 03001fcd JE 0x3001fd1 */
    c->eip = 0x3001fcdu; recomp_jump(c, 0x3001fcfu); return;
}

void fn_03001fcf(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03001fcf MOV dword ptr [EAX],EAX */
    c->eip = 0x3001fcfu; recomp_jump(c, 0x3001fd1u); return;
}

void fn_03001fd1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03001fd1 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3001fd1u; recomp_jump(c, 0x3001fd8u); return;
}

void fn_03001fd8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03001fd8 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3001fd8u; recomp_jump(c, 0x3001fdbu); return;
}

void fn_03001fdb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 03001fdb MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x3001fdbu; recomp_jump(c, 0x3001fdeu); return;
}

void fn_03001fde(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03001fde MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3001fdeu; recomp_jump(c, 0x3001fe1u); return;
}

void fn_03001fe1(X86 *RECOMP_CTX c) {
    {   /* 03001fe1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3001fe1u; recomp_jump(c, 0x3001fe3u); return;
}

void fn_03001fe3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3001fe3u; recomp_jump(c, 0x3001fe7u); return; }  /* 03001fe3 JE 0x3001fe7 */
    c->eip = 0x3001fe3u; recomp_jump(c, 0x3001fe5u); return;
}

void fn_03001fe5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03001fe5 MOV dword ptr [ECX],EAX */
    c->eip = 0x3001fe5u; recomp_jump(c, 0x3001fe7u); return;
}

void fn_03001fe7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03001fe7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3001fe7u; recomp_jump(c, 0x3001feeu); return;
}

void fn_03001fee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03001fee MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3001feeu; recomp_jump(c, 0x3001ff1u); return;
}

void fn_03001ff1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03001ff1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3001ff1u; recomp_jump(c, 0x3001ff8u); return;
}

void fn_03001ff8(X86 *RECOMP_CTX c) {
    {   /* 03001ff8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3001ff8u; recomp_jump(c, 0x3001ff9u); return;
}

void fn_03001ff9(X86 *RECOMP_CTX c) {
    {   /* 03001ff9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3001ff9u; recomp_jump(c, 0x3001ffau); return;
}

void fn_03001ffa(X86 *RECOMP_CTX c) {
    {   /* 03001ffa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3001ffau; recomp_jump(c, 0x3001ffbu); return;
}

void fn_03001ffb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03001ffb MOV ESP,EBP */
    c->eip = 0x3001ffbu; recomp_jump(c, 0x3001ffdu); return;
}

void fn_03001ffd(X86 *RECOMP_CTX c) {
    {   /* 03001ffd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3001ffdu; recomp_jump(c, 0x3001ffeu); return;
}

void fn_03001ffe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03001ffe RET */
}

void fn_03002490(X86 *RECOMP_CTX c) {
    {   /* 03002490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3002490u; recomp_jump(c, 0x3002491u); return;
}

void fn_03002491(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03002491 MOV ESI,ECX */
    c->eip = 0x3002491u; recomp_jump(c, 0x3002493u); return;
}

void fn_03002493(X86 *RECOMP_CTX c) {
    {   /* 03002493 CALL 0x3001f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x3002498u);
        recomp_call(c, 0x3001f90u);
    }
    c->eip = 0x3002493u; recomp_jump(c, 0x3002498u); return;
}

void fn_03002498(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 03002498 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x3002498u; recomp_jump(c, 0x300249bu); return;
}

void fn_0300249b(X86 *RECOMP_CTX c) {
    {   /* 0300249b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300249bu; recomp_jump(c, 0x300249du); return;
}

void fn_0300249d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0300249d MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x300249du; recomp_jump(c, 0x30024a0u); return;
}

void fn_030024a0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 030024a0 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x30024a0u; recomp_jump(c, 0x30024a3u); return;
}

void fn_030024a3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdu), (uint8_t)((uint8_t)c->r[0]));  /* 030024a3 MOV byte ptr [ESI + 0xd],AL */
    c->eip = 0x30024a3u; recomp_jump(c, 0x30024a6u); return;
}

void fn_030024a6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030024a6 MOV EAX,ESI */
    c->eip = 0x30024a6u; recomp_jump(c, 0x30024a8u); return;
}

void fn_030024a8(X86 *RECOMP_CTX c) {
    {   /* 030024a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30024a8u; recomp_jump(c, 0x30024a9u); return;
}

void fn_030024a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030024a9 RET */
}

void fn_03004550(X86 *RECOMP_CTX c) {
    {   /* 03004550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004550u; recomp_jump(c, 0x3004551u); return;
}

void fn_03004551(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03004551 MOV EBP,ESP */
    c->eip = 0x3004551u; recomp_jump(c, 0x3004553u); return;
}

void fn_03004553(X86 *RECOMP_CTX c) {
    {   /* 03004553 SUB ESP,0x104 */
        uint32_t a_ = c->r[4], b_ = 0x104u;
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
    c->eip = 0x3004553u; recomp_jump(c, 0x3004559u); return;
}

void fn_03004559(X86 *RECOMP_CTX c) {
    {   /* 03004559 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004559u; recomp_jump(c, 0x300455au); return;
}

void fn_0300455a(X86 *RECOMP_CTX c) {
    {   /* 0300455a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300455au; recomp_jump(c, 0x300455bu); return;
}

void fn_0300455b(X86 *RECOMP_CTX c) {
    {   /* 0300455b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300455bu; recomp_jump(c, 0x300455cu); return;
}

void fn_0300455c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0300455c MOV EDI,ECX */
    c->eip = 0x300455cu; recomp_jump(c, 0x300455eu); return;
}

void fn_0300455e(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x4u);  /* 0300455e LEA ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x300455eu; recomp_jump(c, 0x3004561u); return;
}

void fn_03004561(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03004561 MOV ECX,ESI */
    c->eip = 0x3004561u; recomp_jump(c, 0x3004563u); return;
}

void fn_03004563(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dc4dcu));  /* 03004563 MOV dword ptr [EDI],0x31dc4dc */
    c->eip = 0x3004563u; recomp_jump(c, 0x3004569u); return;
}

void fn_03004569(X86 *RECOMP_CTX c) {
    {   /* 03004569 CALL 0x30047e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300456eu);
        recomp_call(c, 0x30047e0u);
    }
    c->eip = 0x3004569u; recomp_jump(c, 0x300456eu); return;
}

void fn_0300456e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0300456e MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x300456eu; recomp_jump(c, 0x3004571u); return;
}

void fn_03004571(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 03004571 MOV BL,0x1 */
    c->eip = 0x3004571u; recomp_jump(c, 0x3004573u); return;
}

void fn_03004573(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 03004573 MOV byte ptr [EAX + 0x11],BL */
    c->eip = 0x3004573u; recomp_jump(c, 0x3004576u); return;
}

void fn_03004576(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 03004576 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3004576u; recomp_jump(c, 0x3004579u); return;
}

void fn_03004579(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03004579 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3004579u; recomp_jump(c, 0x300457cu); return;
}

void fn_0300457c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0300457c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x300457cu; recomp_jump(c, 0x300457fu); return;
}

void fn_0300457f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0300457f MOV dword ptr [EAX],EAX */
    c->eip = 0x300457fu; recomp_jump(c, 0x3004581u); return;
}

void fn_03004581(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 03004581 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3004581u; recomp_jump(c, 0x3004584u); return;
}

void fn_03004584(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03004584 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3004584u; recomp_jump(c, 0x3004587u); return;
}

void fn_03004587(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 03004587 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x3004587u; recomp_jump(c, 0x300458eu); return;
}

void fn_0300458e(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x10u);  /* 0300458e LEA ESI,dword ptr [EDI + 0x10] */
    c->eip = 0x300458eu; recomp_jump(c, 0x3004591u); return;
}

void fn_03004591(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03004591 MOV ECX,ESI */
    c->eip = 0x3004591u; recomp_jump(c, 0x3004593u); return;
}

void fn_03004593(X86 *RECOMP_CTX c) {
    {   /* 03004593 CALL 0x30047e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004598u);
        recomp_call(c, 0x30047e0u);
    }
    c->eip = 0x3004593u; recomp_jump(c, 0x3004598u); return;
}

void fn_03004598(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 03004598 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x3004598u; recomp_jump(c, 0x300459bu); return;
}

void fn_0300459b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[3]));  /* 0300459b MOV byte ptr [EAX + 0x11],BL */
    c->eip = 0x300459bu; recomp_jump(c, 0x300459eu); return;
}

void fn_0300459e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0300459e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x300459eu; recomp_jump(c, 0x30045a1u); return;
}

void fn_030045a1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030045a1 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30045a1u; recomp_jump(c, 0x30045a4u); return;
}

void fn_030045a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030045a4 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30045a4u; recomp_jump(c, 0x30045a7u); return;
}

void fn_030045a7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030045a7 MOV dword ptr [EAX],EAX */
    c->eip = 0x30045a7u; recomp_jump(c, 0x30045a9u); return;
}

void fn_030045a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030045a9 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30045a9u; recomp_jump(c, 0x30045acu); return;
}

void fn_030045ac(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030045ac MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30045acu; recomp_jump(c, 0x30045afu); return;
}

void fn_030045af(X86 *RECOMP_CTX c) {
    {   /* 030045af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30045afu; recomp_jump(c, 0x30045b1u); return;
}

void fn_030045b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 030045b1 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x30045b1u; recomp_jump(c, 0x30045b4u); return;
}

void fn_030045b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 030045b4 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30045b4u; recomp_jump(c, 0x30045b7u); return;
}

void fn_030045b7(X86 *RECOMP_CTX c) {
    {   /* 030045b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30045b7u; recomp_jump(c, 0x30045b8u); return;
}

void fn_030045b8(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x1cu), (uint8_t)((uint8_t)c->r[3]));  /* 030045b8 MOV byte ptr [EDI + 0x1c],BL */
    c->eip = 0x30045b8u; recomp_jump(c, 0x30045bbu); return;
}

void fn_030045bb(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x1du), (uint8_t)((uint8_t)c->r[3]));  /* 030045bb MOV byte ptr [EDI + 0x1d],BL */
    c->eip = 0x30045bbu; recomp_jump(c, 0x30045beu); return;
}

void fn_030045be(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 030045be MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x30045beu; recomp_jump(c, 0x30045c1u); return;
}

void fn_030045c1(X86 *RECOMP_CTX c) {
    {   /* 030045c1 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30045c1u; recomp_jump(c, 0x30045c3u); return;
}

void fn_030045c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 030045c3 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x30045c3u; recomp_jump(c, 0x30045c6u); return;
}

void fn_030045c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 030045c6 MOV EAX,dword ptr [EBX] */
    c->eip = 0x30045c6u; recomp_jump(c, 0x30045c8u); return;
}

void fn_030045c8(X86 *RECOMP_CTX c) {
    {   /* 030045c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30045c8u; recomp_jump(c, 0x30045c9u); return;
}

void fn_030045c9(X86 *RECOMP_CTX c) {
    {   /* 030045c9 CALL dword ptr [EAX + 0x1d8] */
        uint32_t t_ = rd32((c->r[0] + 0x1d8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30045cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30045c9u; recomp_jump(c, 0x30045cfu); return;
}

void fn_030045cf(X86 *RECOMP_CTX c) {
    {   /* 030045cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30045cfu; recomp_jump(c, 0x30045d1u); return;
}

void fn_030045d1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30045d1u; recomp_jump(c, 0x30045f4u); return; }  /* 030045d1 JNE 0x30045f4 */
    c->eip = 0x30045d1u; recomp_jump(c, 0x30045d3u); return;
}

void fn_030045d3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x8u);  /* 030045d3 LEA EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x30045d3u; recomp_jump(c, 0x30045d6u); return;
}

void fn_030045d6(X86 *RECOMP_CTX c) {
    {   /* 030045d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30045d6u; recomp_jump(c, 0x30045d7u); return;
}

void fn_030045d7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 030045d7 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x30045d7u; recomp_jump(c, 0x30045dau); return;
}

void fn_030045da(X86 *RECOMP_CTX c) {
    {   /* 030045da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30045dau; recomp_jump(c, 0x30045dbu); return;
}

void fn_030045db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030045db MOV ECX,ESI */
    c->eip = 0x30045dbu; recomp_jump(c, 0x30045ddu); return;
}

void fn_030045dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x9u));  /* 030045dd MOV dword ptr [EBP + 0x8],0x9 */
    c->eip = 0x30045ddu; recomp_jump(c, 0x30045e4u); return;
}

void fn_030045e4(X86 *RECOMP_CTX c) {
    {   /* 030045e4 CALL 0x3004c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x30045e9u);
        recomp_call(c, 0x3004c10u);
    }
    c->eip = 0x30045e4u; recomp_jump(c, 0x30045e9u); return;
}

void fn_030045e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 030045e9 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x30045e9u; recomp_jump(c, 0x30045ecu); return;
}

void fn_030045ec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030045ec MOV ECX,dword ptr [EAX] */
    c->eip = 0x30045ecu; recomp_jump(c, 0x30045eeu); return;
}

void fn_030045ee(X86 *RECOMP_CTX c) {
    {   /* 030045ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30045eeu; recomp_jump(c, 0x30045efu); return;
}

void fn_030045ef(X86 *RECOMP_CTX c) {
    {   /* 030045ef CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30045f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30045efu; recomp_jump(c, 0x30045f2u); return;
}

void fn_030045f2(X86 *RECOMP_CTX c) {
    c->eip = 0x30045f2u; recomp_jump(c, 0x300465eu); return;  /* 030045f2 JMP 0x300465e */
}

void fn_030045f4(X86 *RECOMP_CTX c) {
    {   /* 030045f4 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30045f4u; recomp_jump(c, 0x30045f9u); return;
}

void fn_030045f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 030045f9 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x30045f9u; recomp_jump(c, 0x30045fcu); return;
}

void fn_030045fc(X86 *RECOMP_CTX c) {
    {   /* 030045fc CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3004602u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30045fcu; recomp_jump(c, 0x3004602u); return;
}

void fn_03004602(X86 *RECOMP_CTX c) {
    {   /* 03004602 PUSH 0x31dc588 */
        uint32_t v_ = 0x31dc588u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004602u; recomp_jump(c, 0x3004607u); return;
}

void fn_03004607(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03004607 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3004607u; recomp_jump(c, 0x300460au); return;
}

void fn_0300460a(X86 *RECOMP_CTX c) {
    {   /* 0300460a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3004610u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300460au; recomp_jump(c, 0x3004610u); return;
}

void fn_03004610(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 03004610 LEA EDX,dword ptr [EBP + -0x44] */
    c->eip = 0x3004610u; recomp_jump(c, 0x3004613u); return;
}

void fn_03004613(X86 *RECOMP_CTX c) {
    {   /* 03004613 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004613u; recomp_jump(c, 0x3004614u); return;
}

void fn_03004614(X86 *RECOMP_CTX c) {
    {   /* 03004614 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004614u; recomp_jump(c, 0x3004616u); return;
}

void fn_03004616(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 03004616 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x3004616u; recomp_jump(c, 0x3004619u); return;
}

void fn_03004619(X86 *RECOMP_CTX c) {
    {   /* 03004619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004619u; recomp_jump(c, 0x300461au); return;
}

void fn_0300461a(X86 *RECOMP_CTX c) {
    {   /* 0300461a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300461au; recomp_jump(c, 0x300461cu); return;
}

void fn_0300461c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 0300461c LEA ECX,dword ptr [EBP + -0x104] */
    c->eip = 0x300461cu; recomp_jump(c, 0x3004622u); return;
}

void fn_03004622(X86 *RECOMP_CTX c) {
    {   /* 03004622 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004627u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x3004622u; recomp_jump(c, 0x3004627u); return;
}

void fn_03004627(X86 *RECOMP_CTX c) {
    {   /* 03004627 ADD EAX,0x40 */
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
    c->eip = 0x3004627u; recomp_jump(c, 0x300462au); return;
}

void fn_0300462a(X86 *RECOMP_CTX c) {
    {   /* 0300462a PUSH 0x31dc538 */
        uint32_t v_ = 0x31dc538u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300462au; recomp_jump(c, 0x300462fu); return;
}

void fn_0300462f(X86 *RECOMP_CTX c) {
    {   /* 0300462f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300462fu; recomp_jump(c, 0x3004630u); return;
}

void fn_03004630(X86 *RECOMP_CTX c) {
    {   /* 03004630 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x3004636u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3004630u; recomp_jump(c, 0x3004636u); return;
}

void fn_03004636(X86 *RECOMP_CTX c) {
    {   /* 03004636 ADD ESP,0x8 */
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
    c->eip = 0x3004636u; recomp_jump(c, 0x3004639u); return;
}

void fn_03004639(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 03004639 LEA ECX,dword ptr [EBP + -0x104] */
    c->eip = 0x3004639u; recomp_jump(c, 0x300463fu); return;
}

void fn_0300463f(X86 *RECOMP_CTX c) {
    {   /* 0300463f CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004644u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300463fu; recomp_jump(c, 0x3004644u); return;
}

void fn_03004644(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03004644 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3004644u; recomp_jump(c, 0x3004647u); return;
}

void fn_03004647(X86 *RECOMP_CTX c) {
    {   /* 03004647 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300464du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3004647u; recomp_jump(c, 0x300464du); return;
}

void fn_0300464d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0300464d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x300464du; recomp_jump(c, 0x3004650u); return;
}

void fn_03004650(X86 *RECOMP_CTX c) {
    {   /* 03004650 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3004656u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3004650u; recomp_jump(c, 0x3004656u); return;
}

void fn_03004656(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x1cu), (uint8_t)(0x0u));  /* 03004656 MOV byte ptr [EDI + 0x1c],0x0 */
    c->eip = 0x3004656u; recomp_jump(c, 0x300465au); return;
}

void fn_0300465a(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x1du), (uint8_t)(0x0u));  /* 0300465a MOV byte ptr [EDI + 0x1d],0x0 */
    c->eip = 0x300465au; recomp_jump(c, 0x300465eu); return;
}

void fn_0300465e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 0300465e MOV ECX,dword ptr [EBX] */
    c->eip = 0x300465eu; recomp_jump(c, 0x3004660u); return;
}

void fn_03004660(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 03004660 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3004660u; recomp_jump(c, 0x3004663u); return;
}

void fn_03004663(X86 *RECOMP_CTX c) {
    {   /* 03004663 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004663u; recomp_jump(c, 0x3004664u); return;
}

void fn_03004664(X86 *RECOMP_CTX c) {
    {   /* 03004664 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004664u; recomp_jump(c, 0x3004666u); return;
}

void fn_03004666(X86 *RECOMP_CTX c) {
    {   /* 03004666 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004666u; recomp_jump(c, 0x3004667u); return;
}

void fn_03004667(X86 *RECOMP_CTX c) {
    {   /* 03004667 CALL dword ptr [ECX + 0x1d8] */
        uint32_t t_ = rd32((c->r[1] + 0x1d8u));
        c->r[4] -= 4; wr32(c->r[4], 0x300466du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3004667u; recomp_jump(c, 0x300466du); return;
}

void fn_0300466d(X86 *RECOMP_CTX c) {
    {   /* 0300466d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300466du; recomp_jump(c, 0x300466fu); return;
}

void fn_0300466f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300466fu; recomp_jump(c, 0x3004692u); return; }  /* 0300466f JNE 0x3004692 */
    c->eip = 0x300466fu; recomp_jump(c, 0x3004671u); return;
}

void fn_03004671(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 03004671 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3004671u; recomp_jump(c, 0x3004674u); return;
}

void fn_03004674(X86 *RECOMP_CTX c) {
    {   /* 03004674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004674u; recomp_jump(c, 0x3004675u); return;
}

void fn_03004675(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 03004675 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3004675u; recomp_jump(c, 0x3004678u); return;
}

void fn_03004678(X86 *RECOMP_CTX c) {
    {   /* 03004678 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004678u; recomp_jump(c, 0x3004679u); return;
}

void fn_03004679(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03004679 MOV ECX,ESI */
    c->eip = 0x3004679u; recomp_jump(c, 0x300467bu); return;
}

void fn_0300467b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x8u));  /* 0300467b MOV dword ptr [EBP + 0x8],0x8 */
    c->eip = 0x300467bu; recomp_jump(c, 0x3004682u); return;
}

void fn_03004682(X86 *RECOMP_CTX c) {
    {   /* 03004682 CALL 0x3004c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004687u);
        recomp_call(c, 0x3004c10u);
    }
    c->eip = 0x3004682u; recomp_jump(c, 0x3004687u); return;
}

void fn_03004687(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 03004687 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x3004687u; recomp_jump(c, 0x300468au); return;
}

void fn_0300468a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300468a MOV EDX,dword ptr [EAX] */
    c->eip = 0x300468au; recomp_jump(c, 0x300468cu); return;
}

void fn_0300468c(X86 *RECOMP_CTX c) {
    {   /* 0300468c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300468cu; recomp_jump(c, 0x300468du); return;
}

void fn_0300468d(X86 *RECOMP_CTX c) {
    {   /* 0300468d CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x3004690u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300468du; recomp_jump(c, 0x3004690u); return;
}

void fn_03004690(X86 *RECOMP_CTX c) {
    c->eip = 0x3004690u; recomp_jump(c, 0x30046f4u); return;  /* 03004690 JMP 0x30046f4 */
}

void fn_03004692(X86 *RECOMP_CTX c) {
    {   /* 03004692 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004692u; recomp_jump(c, 0x3004697u); return;
}

void fn_03004697(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03004697 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3004697u; recomp_jump(c, 0x300469au); return;
}

void fn_0300469a(X86 *RECOMP_CTX c) {
    {   /* 0300469a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30046a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300469au; recomp_jump(c, 0x30046a0u); return;
}

void fn_030046a0(X86 *RECOMP_CTX c) {
    {   /* 030046a0 PUSH 0x31dc588 */
        uint32_t v_ = 0x31dc588u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046a0u; recomp_jump(c, 0x30046a5u); return;
}

void fn_030046a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 030046a5 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x30046a5u; recomp_jump(c, 0x30046a8u); return;
}

void fn_030046a8(X86 *RECOMP_CTX c) {
    {   /* 030046a8 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30046aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30046a8u; recomp_jump(c, 0x30046aeu); return;
}

void fn_030046ae(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 030046ae LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x30046aeu; recomp_jump(c, 0x30046b1u); return;
}

void fn_030046b1(X86 *RECOMP_CTX c) {
    {   /* 030046b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046b1u; recomp_jump(c, 0x30046b2u); return;
}

void fn_030046b2(X86 *RECOMP_CTX c) {
    {   /* 030046b2 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046b2u; recomp_jump(c, 0x30046b4u); return;
}

void fn_030046b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 030046b4 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x30046b4u; recomp_jump(c, 0x30046b7u); return;
}

void fn_030046b7(X86 *RECOMP_CTX c) {
    {   /* 030046b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046b7u; recomp_jump(c, 0x30046b8u); return;
}

void fn_030046b8(X86 *RECOMP_CTX c) {
    {   /* 030046b8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046b8u; recomp_jump(c, 0x30046bau); return;
}

void fn_030046ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 030046ba LEA ECX,dword ptr [EBP + -0x104] */
    c->eip = 0x30046bau; recomp_jump(c, 0x30046c0u); return;
}

void fn_030046c0(X86 *RECOMP_CTX c) {
    {   /* 030046c0 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x30046c5u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x30046c0u; recomp_jump(c, 0x30046c5u); return;
}

void fn_030046c5(X86 *RECOMP_CTX c) {
    {   /* 030046c5 ADD EAX,0x40 */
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
    c->eip = 0x30046c5u; recomp_jump(c, 0x30046c8u); return;
}

void fn_030046c8(X86 *RECOMP_CTX c) {
    {   /* 030046c8 PUSH 0x31dc4e8 */
        uint32_t v_ = 0x31dc4e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046c8u; recomp_jump(c, 0x30046cdu); return;
}

void fn_030046cd(X86 *RECOMP_CTX c) {
    {   /* 030046cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046cdu; recomp_jump(c, 0x30046ceu); return;
}

void fn_030046ce(X86 *RECOMP_CTX c) {
    {   /* 030046ce CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x30046d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30046ceu; recomp_jump(c, 0x30046d4u); return;
}

void fn_030046d4(X86 *RECOMP_CTX c) {
    {   /* 030046d4 ADD ESP,0x8 */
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
    c->eip = 0x30046d4u; recomp_jump(c, 0x30046d7u); return;
}

void fn_030046d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 030046d7 LEA ECX,dword ptr [EBP + -0x104] */
    c->eip = 0x30046d7u; recomp_jump(c, 0x30046ddu); return;
}

void fn_030046dd(X86 *RECOMP_CTX c) {
    {   /* 030046dd CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x30046e2u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x30046ddu; recomp_jump(c, 0x30046e2u); return;
}

void fn_030046e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 030046e2 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x30046e2u; recomp_jump(c, 0x30046e5u); return;
}

void fn_030046e5(X86 *RECOMP_CTX c) {
    {   /* 030046e5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30046ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30046e5u; recomp_jump(c, 0x30046ebu); return;
}

void fn_030046eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 030046eb LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x30046ebu; recomp_jump(c, 0x30046eeu); return;
}

void fn_030046ee(X86 *RECOMP_CTX c) {
    {   /* 030046ee CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30046f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30046eeu; recomp_jump(c, 0x30046f4u); return;
}

void fn_030046f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030046f4 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30046f4u; recomp_jump(c, 0x30046fau); return;
}

void fn_030046fa(X86 *RECOMP_CTX c) {
    {   /* 030046fa PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046fau; recomp_jump(c, 0x30046fcu); return;
}

void fn_030046fc(X86 *RECOMP_CTX c) {
    {   /* 030046fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30046fcu; recomp_jump(c, 0x30046fdu); return;
}

void fn_030046fd(X86 *RECOMP_CTX c) {
    {   /* 030046fd CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004702u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x30046fdu; recomp_jump(c, 0x3004702u); return;
}

void fn_03004702(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 03004702 MOV EAX,EDI */
    c->eip = 0x3004702u; recomp_jump(c, 0x3004704u); return;
}

void fn_03004704(X86 *RECOMP_CTX c) {
    {   /* 03004704 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3004704u; recomp_jump(c, 0x3004705u); return;
}

void fn_03004705(X86 *RECOMP_CTX c) {
    {   /* 03004705 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3004705u; recomp_jump(c, 0x3004706u); return;
}

void fn_03004706(X86 *RECOMP_CTX c) {
    {   /* 03004706 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3004706u; recomp_jump(c, 0x3004707u); return;
}

void fn_03004707(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03004707 MOV ESP,EBP */
    c->eip = 0x3004707u; recomp_jump(c, 0x3004709u); return;
}

void fn_03004709(X86 *RECOMP_CTX c) {
    {   /* 03004709 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3004709u; recomp_jump(c, 0x300470au); return;
}

void fn_0300470a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300470a RET 0x4 */
}

void fn_030047e0(X86 *RECOMP_CTX c) {
    {   /* 030047e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30047e0u; recomp_jump(c, 0x30047e1u); return;
}

void fn_030047e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030047e1 MOV EBP,ESP */
    c->eip = 0x30047e1u; recomp_jump(c, 0x30047e3u); return;
}

void fn_030047e3(X86 *RECOMP_CTX c) {
    {   /* 030047e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30047e3u; recomp_jump(c, 0x30047e5u); return;
}

void fn_030047e5(X86 *RECOMP_CTX c) {
    {   /* 030047e5 PUSH 0x31c8540 */
        uint32_t v_ = 0x31c8540u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30047e5u; recomp_jump(c, 0x30047eau); return;
}

void fn_030047ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030047ea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30047eau; recomp_jump(c, 0x30047f0u); return;
}

void fn_030047f0(X86 *RECOMP_CTX c) {
    {   /* 030047f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30047f0u; recomp_jump(c, 0x30047f1u); return;
}

void fn_030047f1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030047f1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30047f1u; recomp_jump(c, 0x30047f8u); return;
}

void fn_030047f8(X86 *RECOMP_CTX c) {
    {   /* 030047f8 SUB ESP,0x24 */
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
    c->eip = 0x30047f8u; recomp_jump(c, 0x30047fbu); return;
}

void fn_030047fb(X86 *RECOMP_CTX c) {
    {   /* 030047fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30047fbu; recomp_jump(c, 0x30047fcu); return;
}

void fn_030047fc(X86 *RECOMP_CTX c) {
    {   /* 030047fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30047fcu; recomp_jump(c, 0x30047fdu); return;
}

void fn_030047fd(X86 *RECOMP_CTX c) {
    {   /* 030047fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30047fdu; recomp_jump(c, 0x30047feu); return;
}

void fn_030047fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030047fe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30047feu; recomp_jump(c, 0x3004801u); return;
}

void fn_03004801(X86 *RECOMP_CTX c) {
    {   /* 03004801 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004801u; recomp_jump(c, 0x3004803u); return;
}

void fn_03004803(X86 *RECOMP_CTX c) {
    {   /* 03004803 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004808u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3004803u; recomp_jump(c, 0x3004808u); return;
}

void fn_03004808(X86 *RECOMP_CTX c) {
    {   /* 03004808 ADD ESP,0x4 */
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
    c->eip = 0x3004808u; recomp_jump(c, 0x300480bu); return;
}

void fn_0300480b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0300480b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x300480bu; recomp_jump(c, 0x300480eu); return;
}

void fn_0300480e(X86 *RECOMP_CTX c) {
    {   /* 0300480e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300480eu; recomp_jump(c, 0x3004810u); return;
}

void fn_03004810(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03004810 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3004810u; recomp_jump(c, 0x3004813u); return;
}

void fn_03004813(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03004813 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3004813u; recomp_jump(c, 0x3004816u); return;
}

void fn_03004816(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03004816 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3004816u; recomp_jump(c, 0x3004819u); return;
}

void fn_03004819(X86 *RECOMP_CTX c) {
    {   /* 03004819 CMP EAX,EDX */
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
    c->eip = 0x3004819u; recomp_jump(c, 0x300481bu); return;
}

void fn_0300481b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300481bu; recomp_jump(c, 0x300481fu); return; }  /* 0300481b JE 0x300481f */
    c->eip = 0x300481bu; recomp_jump(c, 0x300481du); return;
}

void fn_0300481d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0300481d MOV dword ptr [EAX],EDX */
    c->eip = 0x300481du; recomp_jump(c, 0x300481fu); return;
}

void fn_0300481f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0300481f MOV EBX,0x1 */
    c->eip = 0x300481fu; recomp_jump(c, 0x3004824u); return;
}

void fn_03004824(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03004824 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3004824u; recomp_jump(c, 0x3004827u); return;
}

void fn_03004827(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03004827 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3004827u; recomp_jump(c, 0x300482au); return;
}

void fn_0300482a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0300482a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x300482au; recomp_jump(c, 0x300482du); return;
}

void fn_0300482d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0300482d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x300482du; recomp_jump(c, 0x3004830u); return;
}

void fn_03004830(X86 *RECOMP_CTX c) {
    {   /* 03004830 CMP ECX,EDX */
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
    c->eip = 0x3004830u; recomp_jump(c, 0x3004832u); return;
}

void fn_03004832(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3004832u; recomp_jump(c, 0x3004836u); return; }  /* 03004832 JE 0x3004836 */
    c->eip = 0x3004832u; recomp_jump(c, 0x3004834u); return;
}

void fn_03004834(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03004834 MOV dword ptr [ECX],EDX */
    c->eip = 0x3004834u; recomp_jump(c, 0x3004836u); return;
}

void fn_03004836(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03004836 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3004836u; recomp_jump(c, 0x300483du); return;
}

void fn_0300483d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0300483d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x300483du; recomp_jump(c, 0x3004840u); return;
}

void fn_03004840(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03004840 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3004840u; recomp_jump(c, 0x3004843u); return;
}

void fn_03004843(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03004843 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3004843u; recomp_jump(c, 0x3004846u); return;
}

void fn_03004846(X86 *RECOMP_CTX c) {
    {   /* 03004846 CMP ECX,EDX */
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
    c->eip = 0x3004846u; recomp_jump(c, 0x3004848u); return;
}

void fn_03004848(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3004848u; recomp_jump(c, 0x300484cu); return; }  /* 03004848 JE 0x300484c */
    c->eip = 0x3004848u; recomp_jump(c, 0x300484au); return;
}

void fn_0300484a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0300484a MOV dword ptr [ECX],EDX */
    c->eip = 0x300484au; recomp_jump(c, 0x300484cu); return;
}

void fn_0300484c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300484c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300484cu; recomp_jump(c, 0x3004853u); return;
}

void fn_03004853(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 03004853 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x3004853u; recomp_jump(c, 0x3004856u); return;
}

void fn_03004856(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 03004856 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x3004856u; recomp_jump(c, 0x3004859u); return;
}

void fn_03004859(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03004859 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3004859u; recomp_jump(c, 0x300485cu); return;
}

void fn_0300485c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300485c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300485cu; recomp_jump(c, 0x3004863u); return;
}

void fn_03004863(X86 *RECOMP_CTX c) {
    {   /* 03004863 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3004863u; recomp_jump(c, 0x3004864u); return;
}

void fn_03004864(X86 *RECOMP_CTX c) {
    {   /* 03004864 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3004864u; recomp_jump(c, 0x3004865u); return;
}

void fn_03004865(X86 *RECOMP_CTX c) {
    {   /* 03004865 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3004865u; recomp_jump(c, 0x3004866u); return;
}

void fn_03004866(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03004866 MOV ESP,EBP */
    c->eip = 0x3004866u; recomp_jump(c, 0x3004868u); return;
}

void fn_03004868(X86 *RECOMP_CTX c) {
    {   /* 03004868 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3004868u; recomp_jump(c, 0x3004869u); return;
}

void fn_03004869(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03004869 RET */
}

void fn_03004c10(X86 *RECOMP_CTX c) {
    {   /* 03004c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c10u; recomp_jump(c, 0x3004c11u); return;
}

void fn_03004c11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03004c11 MOV EBP,ESP */
    c->eip = 0x3004c11u; recomp_jump(c, 0x3004c13u); return;
}

void fn_03004c13(X86 *RECOMP_CTX c) {
    {   /* 03004c13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c13u; recomp_jump(c, 0x3004c14u); return;
}

void fn_03004c14(X86 *RECOMP_CTX c) {
    {   /* 03004c14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c14u; recomp_jump(c, 0x3004c15u); return;
}

void fn_03004c15(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 03004c15 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x3004c15u; recomp_jump(c, 0x3004c18u); return;
}

void fn_03004c18(X86 *RECOMP_CTX c) {
    {   /* 03004c18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c18u; recomp_jump(c, 0x3004c19u); return;
}

void fn_03004c19(X86 *RECOMP_CTX c) {
    {   /* 03004c19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c19u; recomp_jump(c, 0x3004c1au); return;
}

void fn_03004c1a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 03004c1a MOV EDI,ECX */
    c->eip = 0x3004c1au; recomp_jump(c, 0x3004c1cu); return;
}

void fn_03004c1c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 03004c1c MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x3004c1cu; recomp_jump(c, 0x3004c1fu); return;
}

void fn_03004c1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 03004c1f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3004c1fu; recomp_jump(c, 0x3004c22u); return;
}

void fn_03004c22(X86 *RECOMP_CTX c) {
    {   /* 03004c22 CMP byte ptr [EAX + 0x11],0x0 */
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
    c->eip = 0x3004c22u; recomp_jump(c, 0x3004c26u); return;
}

void fn_03004c26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 03004c26 MOV CL,0x1 */
    c->eip = 0x3004c26u; recomp_jump(c, 0x3004c28u); return;
}

void fn_03004c28(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 03004c28 MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x3004c28u; recomp_jump(c, 0x3004c2bu); return;
}

void fn_03004c2b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3004c2bu; recomp_jump(c, 0x3004c4cu); return; }  /* 03004c2b JNE 0x3004c4c */
    c->eip = 0x3004c2bu; recomp_jump(c, 0x3004c2du); return;
}

void fn_03004c2d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 03004c2d MOV EDX,dword ptr [EBX] */
    c->eip = 0x3004c2du; recomp_jump(c, 0x3004c2fu); return;
}

void fn_03004c2f(X86 *RECOMP_CTX c) {
    ;  /* 03004c2f NOP */
    c->eip = 0x3004c2fu; recomp_jump(c, 0x3004c30u); return;
}

void fn_03004c30(X86 *RECOMP_CTX c) {
    {   /* 03004c30 CMP EDX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3004c30u; recomp_jump(c, 0x3004c33u); return;
}

void fn_03004c33(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03004c33 MOV ESI,EAX */
    c->eip = 0x3004c33u; recomp_jump(c, 0x3004c35u); return;
}

void fn_03004c35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 03004c35 SETL CL */
    c->eip = 0x3004c35u; recomp_jump(c, 0x3004c38u); return;
}

void fn_03004c38(X86 *RECOMP_CTX c) {
    {   /* 03004c38 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3004c38u; recomp_jump(c, 0x3004c3au); return;
}

void fn_03004c3a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 03004c3a MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x3004c3au; recomp_jump(c, 0x3004c3du); return;
}

void fn_03004c3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3004c3du; recomp_jump(c, 0x3004c43u); return; }  /* 03004c3d JE 0x3004c43 */
    c->eip = 0x3004c3du; recomp_jump(c, 0x3004c3fu); return;
}

void fn_03004c3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 03004c3f MOV EAX,dword ptr [EAX] */
    c->eip = 0x3004c3fu; recomp_jump(c, 0x3004c41u); return;
}

void fn_03004c41(X86 *RECOMP_CTX c) {
    c->eip = 0x3004c41u; recomp_jump(c, 0x3004c46u); return;  /* 03004c41 JMP 0x3004c46 */
}

void fn_03004c43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 03004c43 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x3004c43u; recomp_jump(c, 0x3004c46u); return;
}

void fn_03004c46(X86 *RECOMP_CTX c) {
    {   /* 03004c46 CMP byte ptr [EAX + 0x11],0x0 */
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
    c->eip = 0x3004c46u; recomp_jump(c, 0x3004c4au); return;
}

void fn_03004c4a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3004c4au; recomp_jump(c, 0x3004c30u); return; }  /* 03004c4a JE 0x3004c30 */
    c->eip = 0x3004c4au; recomp_jump(c, 0x3004c4cu); return;
}

void fn_03004c4c(X86 *RECOMP_CTX c) {
    {   /* 03004c4c TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3004c4cu; recomp_jump(c, 0x3004c4eu); return;
}

void fn_03004c4e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 03004c4e MOV EDX,ESI */
    c->eip = 0x3004c4eu; recomp_jump(c, 0x3004c50u); return;
}

void fn_03004c50(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 03004c50 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x3004c50u; recomp_jump(c, 0x3004c53u); return;
}

void fn_03004c53(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3004c53u; recomp_jump(c, 0x3004c87u); return; }  /* 03004c53 JE 0x3004c87 */
    c->eip = 0x3004c53u; recomp_jump(c, 0x3004c55u); return;
}

void fn_03004c55(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03004c55 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3004c55u; recomp_jump(c, 0x3004c58u); return;
}

void fn_03004c58(X86 *RECOMP_CTX c) {
    {   /* 03004c58 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x3004c58u; recomp_jump(c, 0x3004c5au); return;
}

void fn_03004c5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 03004c5a LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x3004c5au; recomp_jump(c, 0x3004c5du); return;
}

void fn_03004c5d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3004c5du; recomp_jump(c, 0x3004c7fu); return; }  /* 03004c5d JNE 0x3004c7f */
    c->eip = 0x3004c5du; recomp_jump(c, 0x3004c5fu); return;
}

void fn_03004c5f(X86 *RECOMP_CTX c) {
    {   /* 03004c5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c5fu; recomp_jump(c, 0x3004c60u); return;
}

void fn_03004c60(X86 *RECOMP_CTX c) {
    {   /* 03004c60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c60u; recomp_jump(c, 0x3004c61u); return;
}

void fn_03004c61(X86 *RECOMP_CTX c) {
    {   /* 03004c61 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c61u; recomp_jump(c, 0x3004c63u); return;
}

void fn_03004c63(X86 *RECOMP_CTX c) {
    {   /* 03004c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c63u; recomp_jump(c, 0x3004c64u); return;
}

void fn_03004c64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03004c64 MOV ECX,EDI */
    c->eip = 0x3004c64u; recomp_jump(c, 0x3004c66u); return;
}

void fn_03004c66(X86 *RECOMP_CTX c) {
    {   /* 03004c66 CALL 0x3004990 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004c6bu);
        recomp_call(c, 0x3004990u);
    }
    c->eip = 0x3004c66u; recomp_jump(c, 0x3004c6bu); return;
}

void fn_03004c6b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 03004c6b MOV EDX,dword ptr [EAX] */
    c->eip = 0x3004c6bu; recomp_jump(c, 0x3004c6du); return;
}

void fn_03004c6d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03004c6d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3004c6du; recomp_jump(c, 0x3004c70u); return;
}

void fn_03004c70(X86 *RECOMP_CTX c) {
    {   /* 03004c70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3004c70u; recomp_jump(c, 0x3004c71u); return;
}

void fn_03004c71(X86 *RECOMP_CTX c) {
    {   /* 03004c71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3004c71u; recomp_jump(c, 0x3004c72u); return;
}

void fn_03004c72(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 03004c72 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x3004c72u; recomp_jump(c, 0x3004c76u); return;
}

void fn_03004c76(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03004c76 MOV dword ptr [EAX],EDX */
    c->eip = 0x3004c76u; recomp_jump(c, 0x3004c78u); return;
}

void fn_03004c78(X86 *RECOMP_CTX c) {
    {   /* 03004c78 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3004c78u; recomp_jump(c, 0x3004c79u); return;
}

void fn_03004c79(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03004c79 MOV ESP,EBP */
    c->eip = 0x3004c79u; recomp_jump(c, 0x3004c7bu); return;
}

void fn_03004c7b(X86 *RECOMP_CTX c) {
    {   /* 03004c7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3004c7bu; recomp_jump(c, 0x3004c7cu); return;
}

void fn_03004c7c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 03004c7c RET 0x8 */
}

void fn_03004c7f(X86 *RECOMP_CTX c) {
    {   /* 03004c7f CALL 0x3012b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004c84u);
        recomp_call(c, 0x3012b80u);
    }
    c->eip = 0x3004c7fu; recomp_jump(c, 0x3004c84u); return;
}

void fn_03004c84(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03004c84 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3004c84u; recomp_jump(c, 0x3004c87u); return;
}

void fn_03004c87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 03004c87 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x3004c87u; recomp_jump(c, 0x3004c8au); return;
}

void fn_03004c8a(X86 *RECOMP_CTX c) {
    {   /* 03004c8a CMP EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3004c8au; recomp_jump(c, 0x3004c8cu); return;
}

void fn_03004c8c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x3004c8cu; recomp_jump(c, 0x3004cb3u); return; }  /* 03004c8c JGE 0x3004cb3 */
    c->eip = 0x3004c8cu; recomp_jump(c, 0x3004c8eu); return;
}

void fn_03004c8e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03004c8e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3004c8eu; recomp_jump(c, 0x3004c91u); return;
}

void fn_03004c91(X86 *RECOMP_CTX c) {
    {   /* 03004c91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c91u; recomp_jump(c, 0x3004c92u); return;
}

void fn_03004c92(X86 *RECOMP_CTX c) {
    {   /* 03004c92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c92u; recomp_jump(c, 0x3004c93u); return;
}

void fn_03004c93(X86 *RECOMP_CTX c) {
    {   /* 03004c93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c93u; recomp_jump(c, 0x3004c94u); return;
}

void fn_03004c94(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 03004c94 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3004c94u; recomp_jump(c, 0x3004c97u); return;
}

void fn_03004c97(X86 *RECOMP_CTX c) {
    {   /* 03004c97 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3004c97u; recomp_jump(c, 0x3004c98u); return;
}

void fn_03004c98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03004c98 MOV ECX,EDI */
    c->eip = 0x3004c98u; recomp_jump(c, 0x3004c9au); return;
}

void fn_03004c9a(X86 *RECOMP_CTX c) {
    {   /* 03004c9a CALL 0x3004990 */
        c->r[4] -= 4; wr32(c->r[4], 0x3004c9fu);
        recomp_call(c, 0x3004990u);
    }
    c->eip = 0x3004c9au; recomp_jump(c, 0x3004c9fu); return;
}

void fn_03004c9f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03004c9f MOV ECX,dword ptr [EAX] */
    c->eip = 0x3004c9fu; recomp_jump(c, 0x3004ca1u); return;
}

void fn_03004ca1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03004ca1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3004ca1u; recomp_jump(c, 0x3004ca4u); return;
}

void fn_03004ca4(X86 *RECOMP_CTX c) {
    {   /* 03004ca4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3004ca4u; recomp_jump(c, 0x3004ca5u); return;
}

void fn_03004ca5(X86 *RECOMP_CTX c) {
    {   /* 03004ca5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3004ca5u; recomp_jump(c, 0x3004ca6u); return;
}

void fn_03004ca6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03004ca6 MOV dword ptr [EAX],ECX */
    c->eip = 0x3004ca6u; recomp_jump(c, 0x3004ca8u); return;
}

void fn_03004ca8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 03004ca8 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x3004ca8u; recomp_jump(c, 0x3004cacu); return;
}

void fn_03004cac(X86 *RECOMP_CTX c) {
    {   /* 03004cac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3004cacu; recomp_jump(c, 0x3004cadu); return;
}

void fn_03004cad(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03004cad MOV ESP,EBP */
    c->eip = 0x3004cadu; recomp_jump(c, 0x3004cafu); return;
}

void fn_03004caf(X86 *RECOMP_CTX c) {
    {   /* 03004caf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3004cafu; recomp_jump(c, 0x3004cb0u); return;
}

void fn_03004cb0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 03004cb0 RET 0x8 */
}

void fn_03004cb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03004cb3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3004cb3u; recomp_jump(c, 0x3004cb6u); return;
}

void fn_03004cb6(X86 *RECOMP_CTX c) {
    {   /* 03004cb6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3004cb6u; recomp_jump(c, 0x3004cb7u); return;
}

void fn_03004cb7(X86 *RECOMP_CTX c) {
    {   /* 03004cb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3004cb7u; recomp_jump(c, 0x3004cb8u); return;
}

void fn_03004cb8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 03004cb8 MOV byte ptr [EAX + 0x4],0x0 */
    c->eip = 0x3004cb8u; recomp_jump(c, 0x3004cbcu); return;
}

void fn_03004cbc(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03004cbc MOV dword ptr [EAX],EDX */
    c->eip = 0x3004cbcu; recomp_jump(c, 0x3004cbeu); return;
}

void fn_03004cbe(X86 *RECOMP_CTX c) {
    {   /* 03004cbe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3004cbeu; recomp_jump(c, 0x3004cbfu); return;
}

void fn_03004cbf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03004cbf MOV ESP,EBP */
    c->eip = 0x3004cbfu; recomp_jump(c, 0x3004cc1u); return;
}

void fn_03004cc1(X86 *RECOMP_CTX c) {
    {   /* 03004cc1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3004cc1u; recomp_jump(c, 0x3004cc2u); return;
}

void fn_03004cc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 03004cc2 RET 0x8 */
}

void fn_03005560(X86 *RECOMP_CTX c) {
    {   /* 03005560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005560u; recomp_jump(c, 0x3005561u); return;
}

void fn_03005561(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03005561 MOV EBP,ESP */
    c->eip = 0x3005561u; recomp_jump(c, 0x3005563u); return;
}

void fn_03005563(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 03005563 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x3005563u; recomp_jump(c, 0x3005566u); return;
}

void fn_03005566(X86 *RECOMP_CTX c) {
    {   /* 03005566 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005566u; recomp_jump(c, 0x3005567u); return;
}

void fn_03005567(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 03005567 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x3005567u; recomp_jump(c, 0x300556au); return;
}

void fn_0300556a(X86 *RECOMP_CTX c) {
    {   /* 0300556a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300556au; recomp_jump(c, 0x300556bu); return;
}

void fn_0300556b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0300556b MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x300556bu; recomp_jump(c, 0x300556eu); return;
}

void fn_0300556e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300556e MOV ECX,EDI */
    c->eip = 0x300556eu; recomp_jump(c, 0x3005570u); return;
}

void fn_03005570(X86 *RECOMP_CTX c) {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[0]);  /* 03005570 IMUL ECX,EAX */
    c->eip = 0x3005570u; recomp_jump(c, 0x3005573u); return;
}

void fn_03005573(X86 *RECOMP_CTX c) {
    {   /* 03005573 ADD ESI,ECX */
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
    c->eip = 0x3005573u; recomp_jump(c, 0x3005575u); return;
}

void fn_03005575(X86 *RECOMP_CTX c) {
    {   /* 03005575 SUB EAX,0x1 */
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
    c->eip = 0x3005575u; recomp_jump(c, 0x3005578u); return;
}

void fn_03005578(X86 *RECOMP_CTX c) {
    if (c->eflags_sf) { c->eip = 0x3005578u; recomp_jump(c, 0x300558du); return; }  /* 03005578 JS 0x300558d */
    c->eip = 0x3005578u; recomp_jump(c, 0x300557au); return;
}

void fn_0300557a(X86 *RECOMP_CTX c) {
    {   /* 0300557a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300557au; recomp_jump(c, 0x300557bu); return;
}

void fn_0300557b(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x1u);  /* 0300557b LEA EBX,dword ptr [EAX + 0x1] */
    c->eip = 0x300557bu; recomp_jump(c, 0x300557eu); return;
}

void fn_0300557e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0300557e MOV EDI,EDI */
    c->eip = 0x300557eu; recomp_jump(c, 0x3005580u); return;
}

void fn_03005580(X86 *RECOMP_CTX c) {
    {   /* 03005580 SUB ESI,EDI */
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
    c->eip = 0x3005580u; recomp_jump(c, 0x3005582u); return;
}

void fn_03005582(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03005582 MOV ECX,ESI */
    c->eip = 0x3005582u; recomp_jump(c, 0x3005584u); return;
}

void fn_03005584(X86 *RECOMP_CTX c) {
    {   /* 03005584 CALL dword ptr [EBP + 0x14] */
        uint32_t t_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x3005587u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005584u; recomp_jump(c, 0x3005587u); return;
}

void fn_03005587(X86 *RECOMP_CTX c) {
    {   /* 03005587 SUB EBX,0x1 */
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
    c->eip = 0x3005587u; recomp_jump(c, 0x300558au); return;
}

void fn_0300558a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300558au; recomp_jump(c, 0x3005580u); return; }  /* 0300558a JNE 0x3005580 */
    c->eip = 0x300558au; recomp_jump(c, 0x300558cu); return;
}

void fn_0300558c(X86 *RECOMP_CTX c) {
    {   /* 0300558c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300558cu; recomp_jump(c, 0x300558du); return;
}

void fn_0300558d(X86 *RECOMP_CTX c) {
    {   /* 0300558d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300558du; recomp_jump(c, 0x300558eu); return;
}

void fn_0300558e(X86 *RECOMP_CTX c) {
    {   /* 0300558e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300558eu; recomp_jump(c, 0x300558fu); return;
}

void fn_0300558f(X86 *RECOMP_CTX c) {
    {   /* 0300558f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300558fu; recomp_jump(c, 0x3005590u); return;
}

void fn_03005590(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 03005590 RET 0x10 */
}

void fn_03005d50(X86 *RECOMP_CTX c) {
    {   /* 03005d50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d50u; recomp_jump(c, 0x3005d51u); return;
}

void fn_03005d51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03005d51 MOV EBP,ESP */
    c->eip = 0x3005d51u; recomp_jump(c, 0x3005d53u); return;
}

void fn_03005d53(X86 *RECOMP_CTX c) {
    {   /* 03005d53 SUB ESP,0x10 */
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
    c->eip = 0x3005d53u; recomp_jump(c, 0x3005d56u); return;
}

void fn_03005d56(X86 *RECOMP_CTX c) {
    {   /* 03005d56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d56u; recomp_jump(c, 0x3005d57u); return;
}

void fn_03005d57(X86 *RECOMP_CTX c) {
    {   /* 03005d57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d57u; recomp_jump(c, 0x3005d58u); return;
}

void fn_03005d58(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03005d58 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005d58u; recomp_jump(c, 0x3005d5bu); return;
}

void fn_03005d5b(X86 *RECOMP_CTX c) {
    {   /* 03005d5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d5bu; recomp_jump(c, 0x3005d5cu); return;
}

void fn_03005d5c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 03005d5c MOV EDI,EDX */
    c->eip = 0x3005d5cu; recomp_jump(c, 0x3005d5eu); return;
}

void fn_03005d5e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03005d5e MOV ESI,ECX */
    c->eip = 0x3005d5eu; recomp_jump(c, 0x3005d60u); return;
}

void fn_03005d60(X86 *RECOMP_CTX c) {
    {   /* 03005d60 CALL dword ptr [0x31db388] */
        uint32_t t_ = rd32(0x31db388u);
        c->r[4] -= 4; wr32(c->r[4], 0x3005d66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005d60u; recomp_jump(c, 0x3005d66u); return;
}

void fn_03005d66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 03005d66 MOV ECX,dword ptr [ESI] */
    c->eip = 0x3005d66u; recomp_jump(c, 0x3005d68u); return;
}

void fn_03005d68(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03005d68 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005d68u; recomp_jump(c, 0x3005d6bu); return;
}

void fn_03005d6b(X86 *RECOMP_CTX c) {
    {   /* 03005d6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d6bu; recomp_jump(c, 0x3005d6cu); return;
}

void fn_03005d6c(X86 *RECOMP_CTX c) {
    {   /* 03005d6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d6cu; recomp_jump(c, 0x3005d6du); return;
}

void fn_03005d6d(X86 *RECOMP_CTX c) {
    {   /* 03005d6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d6du; recomp_jump(c, 0x3005d6eu); return;
}

void fn_03005d6e(X86 *RECOMP_CTX c) {
    {   /* 03005d6e CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x3005d71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005d6eu; recomp_jump(c, 0x3005d71u); return;
}

void fn_03005d71(X86 *RECOMP_CTX c) {
    {   /* 03005d71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005d71u; recomp_jump(c, 0x3005d73u); return;
}

void fn_03005d73(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3005d73u; recomp_jump(c, 0x3005dafu); return; }  /* 03005d73 JL 0x3005daf */
    c->eip = 0x3005d73u; recomp_jump(c, 0x3005d75u); return;
}

void fn_03005d75(X86 *RECOMP_CTX c) {
    {   /* 03005d75 CMP word ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005d75u; recomp_jump(c, 0x3005d7au); return;
}

void fn_03005d7a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3005d7au; recomp_jump(c, 0x3005d89u); return; }  /* 03005d7a JE 0x3005d89 */
    c->eip = 0x3005d7au; recomp_jump(c, 0x3005d7cu); return;
}

void fn_03005d7c(X86 *RECOMP_CTX c) {
    {   /* 03005d7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3005d7cu; recomp_jump(c, 0x3005d7du); return;
}

void fn_03005d7d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x80070057u;  /* 03005d7d MOV EAX,0x80070057 */
    c->eip = 0x3005d7du; recomp_jump(c, 0x3005d82u); return;
}

void fn_03005d82(X86 *RECOMP_CTX c) {
    {   /* 03005d82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3005d82u; recomp_jump(c, 0x3005d83u); return;
}

void fn_03005d83(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005d83 MOV ESP,EBP */
    c->eip = 0x3005d83u; recomp_jump(c, 0x3005d85u); return;
}

void fn_03005d85(X86 *RECOMP_CTX c) {
    {   /* 03005d85 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005d85u; recomp_jump(c, 0x3005d86u); return;
}

void fn_03005d86(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 03005d86 RET 0x8 */
}

void fn_03005d89(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 03005d89 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x3005d89u; recomp_jump(c, 0x3005d8cu); return;
}

void fn_03005d8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 03005d8c MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x3005d8cu; recomp_jump(c, 0x3005d8fu); return;
}

void fn_03005d8f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 03005d8f MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x3005d8fu; recomp_jump(c, 0x3005d92u); return;
}

void fn_03005d92(X86 *RECOMP_CTX c) {
    {   /* 03005d92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d92u; recomp_jump(c, 0x3005d93u); return;
}

void fn_03005d93(X86 *RECOMP_CTX c) {
    {   /* 03005d93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d93u; recomp_jump(c, 0x3005d94u); return;
}

void fn_03005d94(X86 *RECOMP_CTX c) {
    {   /* 03005d94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005d94u; recomp_jump(c, 0x3005d95u); return;
}

void fn_03005d95(X86 *RECOMP_CTX c) {
    {   /* 03005d95 CALL dword ptr [0x31db364] */
        uint32_t t_ = rd32(0x31db364u);
        c->r[4] -= 4; wr32(c->r[4], 0x3005d9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005d95u; recomp_jump(c, 0x3005d9bu); return;
}

void fn_03005d9b(X86 *RECOMP_CTX c) {
    {   /* 03005d9b ADD ESP,0xc */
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
    c->eip = 0x3005d9bu; recomp_jump(c, 0x3005d9eu); return;
}

void fn_03005d9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 03005d9e LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005d9eu; recomp_jump(c, 0x3005da1u); return;
}

void fn_03005da1(X86 *RECOMP_CTX c) {
    {   /* 03005da1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005da1u; recomp_jump(c, 0x3005da2u); return;
}

void fn_03005da2(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + c->r[6] + 0xffffffffu), (uint8_t)(0x0u));  /* 03005da2 MOV byte ptr [EDI + ESI*0x1 + -0x1],0x0 */
    c->eip = 0x3005da2u; recomp_jump(c, 0x3005da7u); return;
}

void fn_03005da7(X86 *RECOMP_CTX c) {
    {   /* 03005da7 CALL dword ptr [0x31db38c] */
        uint32_t t_ = rd32(0x31db38cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3005dadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005da7u; recomp_jump(c, 0x3005dadu); return;
}

void fn_03005dad(X86 *RECOMP_CTX c) {
    {   /* 03005dad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005dadu; recomp_jump(c, 0x3005dafu); return;
}

void fn_03005daf(X86 *RECOMP_CTX c) {
    {   /* 03005daf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3005dafu; recomp_jump(c, 0x3005db0u); return;
}

void fn_03005db0(X86 *RECOMP_CTX c) {
    {   /* 03005db0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3005db0u; recomp_jump(c, 0x3005db1u); return;
}

void fn_03005db1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005db1 MOV ESP,EBP */
    c->eip = 0x3005db1u; recomp_jump(c, 0x3005db3u); return;
}

void fn_03005db3(X86 *RECOMP_CTX c) {
    {   /* 03005db3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005db3u; recomp_jump(c, 0x3005db4u); return;
}

void fn_03005db4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 03005db4 RET 0x8 */
}

void fn_03005dc0(X86 *RECOMP_CTX c) {
    {   /* 03005dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005dc0u; recomp_jump(c, 0x3005dc1u); return;
}

void fn_03005dc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03005dc1 MOV EBP,ESP */
    c->eip = 0x3005dc1u; recomp_jump(c, 0x3005dc3u); return;
}

void fn_03005dc3(X86 *RECOMP_CTX c) {
    {   /* 03005dc3 SUB ESP,0x10 */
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
    c->eip = 0x3005dc3u; recomp_jump(c, 0x3005dc6u); return;
}

void fn_03005dc6(X86 *RECOMP_CTX c) {
    {   /* 03005dc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005dc6u; recomp_jump(c, 0x3005dc7u); return;
}

void fn_03005dc7(X86 *RECOMP_CTX c) {
    {   /* 03005dc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005dc7u; recomp_jump(c, 0x3005dc8u); return;
}

void fn_03005dc8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03005dc8 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005dc8u; recomp_jump(c, 0x3005dcbu); return;
}

void fn_03005dcb(X86 *RECOMP_CTX c) {
    {   /* 03005dcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005dcbu; recomp_jump(c, 0x3005dccu); return;
}

void fn_03005dcc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 03005dcc MOV EDI,EDX */
    c->eip = 0x3005dccu; recomp_jump(c, 0x3005dceu); return;
}

void fn_03005dce(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03005dce MOV ESI,ECX */
    c->eip = 0x3005dceu; recomp_jump(c, 0x3005dd0u); return;
}

void fn_03005dd0(X86 *RECOMP_CTX c) {
    {   /* 03005dd0 CALL dword ptr [0x31db388] */
        uint32_t t_ = rd32(0x31db388u);
        c->r[4] -= 4; wr32(c->r[4], 0x3005dd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005dd0u; recomp_jump(c, 0x3005dd6u); return;
}

void fn_03005dd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 03005dd6 MOV ECX,dword ptr [ESI] */
    c->eip = 0x3005dd6u; recomp_jump(c, 0x3005dd8u); return;
}

void fn_03005dd8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03005dd8 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005dd8u; recomp_jump(c, 0x3005ddbu); return;
}

void fn_03005ddb(X86 *RECOMP_CTX c) {
    {   /* 03005ddb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005ddbu; recomp_jump(c, 0x3005ddcu); return;
}

void fn_03005ddc(X86 *RECOMP_CTX c) {
    {   /* 03005ddc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005ddcu; recomp_jump(c, 0x3005dddu); return;
}

void fn_03005ddd(X86 *RECOMP_CTX c) {
    {   /* 03005ddd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005dddu; recomp_jump(c, 0x3005ddeu); return;
}

void fn_03005dde(X86 *RECOMP_CTX c) {
    {   /* 03005dde CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x3005de1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005ddeu; recomp_jump(c, 0x3005de1u); return;
}

void fn_03005de1(X86 *RECOMP_CTX c) {
    {   /* 03005de1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005de1u; recomp_jump(c, 0x3005de3u); return;
}

void fn_03005de3(X86 *RECOMP_CTX c) {
    {   /* 03005de3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3005de3u; recomp_jump(c, 0x3005de4u); return;
}

void fn_03005de4(X86 *RECOMP_CTX c) {
    {   /* 03005de4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3005de4u; recomp_jump(c, 0x3005de5u); return;
}

void fn_03005de5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3005de5u; recomp_jump(c, 0x3005e0du); return; }  /* 03005de5 JL 0x3005e0d */
    c->eip = 0x3005de5u; recomp_jump(c, 0x3005de7u); return;
}

void fn_03005de7(X86 *RECOMP_CTX c) {
    {   /* 03005de7 CMP word ptr [EBP + -0x10],0x13 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd16(ad_), b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005de7u; recomp_jump(c, 0x3005decu); return;
}

void fn_03005dec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3005decu; recomp_jump(c, 0x3005df9u); return; }  /* 03005dec JE 0x3005df9 */
    c->eip = 0x3005decu; recomp_jump(c, 0x3005deeu); return;
}

void fn_03005dee(X86 *RECOMP_CTX c) {
    c->r[0] = 0x80070057u;  /* 03005dee MOV EAX,0x80070057 */
    c->eip = 0x3005deeu; recomp_jump(c, 0x3005df3u); return;
}

void fn_03005df3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005df3 MOV ESP,EBP */
    c->eip = 0x3005df3u; recomp_jump(c, 0x3005df5u); return;
}

void fn_03005df5(X86 *RECOMP_CTX c) {
    {   /* 03005df5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005df5u; recomp_jump(c, 0x3005df6u); return;
}

void fn_03005df6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03005df6 RET 0x4 */
}

void fn_03005df9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03005df9 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3005df9u; recomp_jump(c, 0x3005dfcu); return;
}

void fn_03005dfc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 03005dfc MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x3005dfcu; recomp_jump(c, 0x3005dffu); return;
}

void fn_03005dff(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03005dff LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005dffu; recomp_jump(c, 0x3005e02u); return;
}

void fn_03005e02(X86 *RECOMP_CTX c) {
    {   /* 03005e02 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e02u; recomp_jump(c, 0x3005e03u); return;
}

void fn_03005e03(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03005e03 MOV dword ptr [EAX],ECX */
    c->eip = 0x3005e03u; recomp_jump(c, 0x3005e05u); return;
}

void fn_03005e05(X86 *RECOMP_CTX c) {
    {   /* 03005e05 CALL dword ptr [0x31db38c] */
        uint32_t t_ = rd32(0x31db38cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3005e0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005e05u; recomp_jump(c, 0x3005e0bu); return;
}

void fn_03005e0b(X86 *RECOMP_CTX c) {
    {   /* 03005e0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005e0bu; recomp_jump(c, 0x3005e0du); return;
}

void fn_03005e0d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005e0d MOV ESP,EBP */
    c->eip = 0x3005e0du; recomp_jump(c, 0x3005e0fu); return;
}

void fn_03005e0f(X86 *RECOMP_CTX c) {
    {   /* 03005e0f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005e0fu; recomp_jump(c, 0x3005e10u); return;
}

void fn_03005e10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03005e10 RET 0x4 */
}

void fn_03005e20(X86 *RECOMP_CTX c) {
    {   /* 03005e20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e20u; recomp_jump(c, 0x3005e21u); return;
}

void fn_03005e21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03005e21 MOV EBP,ESP */
    c->eip = 0x3005e21u; recomp_jump(c, 0x3005e23u); return;
}

void fn_03005e23(X86 *RECOMP_CTX c) {
    {   /* 03005e23 SUB ESP,0x10 */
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
    c->eip = 0x3005e23u; recomp_jump(c, 0x3005e26u); return;
}

void fn_03005e26(X86 *RECOMP_CTX c) {
    {   /* 03005e26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e26u; recomp_jump(c, 0x3005e27u); return;
}

void fn_03005e27(X86 *RECOMP_CTX c) {
    {   /* 03005e27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e27u; recomp_jump(c, 0x3005e28u); return;
}

void fn_03005e28(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03005e28 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005e28u; recomp_jump(c, 0x3005e2bu); return;
}

void fn_03005e2b(X86 *RECOMP_CTX c) {
    {   /* 03005e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e2bu; recomp_jump(c, 0x3005e2cu); return;
}

void fn_03005e2c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 03005e2c MOV EDI,EDX */
    c->eip = 0x3005e2cu; recomp_jump(c, 0x3005e2eu); return;
}

void fn_03005e2e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03005e2e MOV ESI,ECX */
    c->eip = 0x3005e2eu; recomp_jump(c, 0x3005e30u); return;
}

void fn_03005e30(X86 *RECOMP_CTX c) {
    {   /* 03005e30 CALL dword ptr [0x31db388] */
        uint32_t t_ = rd32(0x31db388u);
        c->r[4] -= 4; wr32(c->r[4], 0x3005e36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005e30u; recomp_jump(c, 0x3005e36u); return;
}

void fn_03005e36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 03005e36 MOV ECX,dword ptr [ESI] */
    c->eip = 0x3005e36u; recomp_jump(c, 0x3005e38u); return;
}

void fn_03005e38(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03005e38 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005e38u; recomp_jump(c, 0x3005e3bu); return;
}

void fn_03005e3b(X86 *RECOMP_CTX c) {
    {   /* 03005e3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e3bu; recomp_jump(c, 0x3005e3cu); return;
}

void fn_03005e3c(X86 *RECOMP_CTX c) {
    {   /* 03005e3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e3cu; recomp_jump(c, 0x3005e3du); return;
}

void fn_03005e3d(X86 *RECOMP_CTX c) {
    {   /* 03005e3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e3du; recomp_jump(c, 0x3005e3eu); return;
}

void fn_03005e3e(X86 *RECOMP_CTX c) {
    {   /* 03005e3e CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x3005e41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005e3eu; recomp_jump(c, 0x3005e41u); return;
}

void fn_03005e41(X86 *RECOMP_CTX c) {
    {   /* 03005e41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005e41u; recomp_jump(c, 0x3005e43u); return;
}

void fn_03005e43(X86 *RECOMP_CTX c) {
    {   /* 03005e43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3005e43u; recomp_jump(c, 0x3005e44u); return;
}

void fn_03005e44(X86 *RECOMP_CTX c) {
    {   /* 03005e44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3005e44u; recomp_jump(c, 0x3005e45u); return;
}

void fn_03005e45(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3005e45u; recomp_jump(c, 0x3005e6du); return; }  /* 03005e45 JL 0x3005e6d */
    c->eip = 0x3005e45u; recomp_jump(c, 0x3005e47u); return;
}

void fn_03005e47(X86 *RECOMP_CTX c) {
    {   /* 03005e47 CMP word ptr [EBP + -0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd16(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005e47u; recomp_jump(c, 0x3005e4cu); return;
}

void fn_03005e4c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3005e4cu; recomp_jump(c, 0x3005e59u); return; }  /* 03005e4c JE 0x3005e59 */
    c->eip = 0x3005e4cu; recomp_jump(c, 0x3005e4eu); return;
}

void fn_03005e4e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x80070057u;  /* 03005e4e MOV EAX,0x80070057 */
    c->eip = 0x3005e4eu; recomp_jump(c, 0x3005e53u); return;
}

void fn_03005e53(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005e53 MOV ESP,EBP */
    c->eip = 0x3005e53u; recomp_jump(c, 0x3005e55u); return;
}

void fn_03005e55(X86 *RECOMP_CTX c) {
    {   /* 03005e55 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005e55u; recomp_jump(c, 0x3005e56u); return;
}

void fn_03005e56(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03005e56 RET 0x4 */
}

void fn_03005e59(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03005e59 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3005e59u; recomp_jump(c, 0x3005e5cu); return;
}

void fn_03005e5c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 03005e5c MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x3005e5cu; recomp_jump(c, 0x3005e5fu); return;
}

void fn_03005e5f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03005e5f LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005e5fu; recomp_jump(c, 0x3005e62u); return;
}

void fn_03005e62(X86 *RECOMP_CTX c) {
    {   /* 03005e62 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e62u; recomp_jump(c, 0x3005e63u); return;
}

void fn_03005e63(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03005e63 MOV dword ptr [EAX],ECX */
    c->eip = 0x3005e63u; recomp_jump(c, 0x3005e65u); return;
}

void fn_03005e65(X86 *RECOMP_CTX c) {
    {   /* 03005e65 CALL dword ptr [0x31db38c] */
        uint32_t t_ = rd32(0x31db38cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3005e6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005e65u; recomp_jump(c, 0x3005e6bu); return;
}

void fn_03005e6b(X86 *RECOMP_CTX c) {
    {   /* 03005e6b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005e6bu; recomp_jump(c, 0x3005e6du); return;
}

void fn_03005e6d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005e6d MOV ESP,EBP */
    c->eip = 0x3005e6du; recomp_jump(c, 0x3005e6fu); return;
}

void fn_03005e6f(X86 *RECOMP_CTX c) {
    {   /* 03005e6f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005e6fu; recomp_jump(c, 0x3005e70u); return;
}

void fn_03005e70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03005e70 RET 0x4 */
}

void fn_03005e80(X86 *RECOMP_CTX c) {
    {   /* 03005e80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e80u; recomp_jump(c, 0x3005e81u); return;
}

void fn_03005e81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03005e81 MOV EBP,ESP */
    c->eip = 0x3005e81u; recomp_jump(c, 0x3005e83u); return;
}

void fn_03005e83(X86 *RECOMP_CTX c) {
    {   /* 03005e83 SUB ESP,0x10 */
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
    c->eip = 0x3005e83u; recomp_jump(c, 0x3005e86u); return;
}

void fn_03005e86(X86 *RECOMP_CTX c) {
    {   /* 03005e86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e86u; recomp_jump(c, 0x3005e87u); return;
}

void fn_03005e87(X86 *RECOMP_CTX c) {
    {   /* 03005e87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e87u; recomp_jump(c, 0x3005e88u); return;
}

void fn_03005e88(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03005e88 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005e88u; recomp_jump(c, 0x3005e8bu); return;
}

void fn_03005e8b(X86 *RECOMP_CTX c) {
    {   /* 03005e8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e8bu; recomp_jump(c, 0x3005e8cu); return;
}

void fn_03005e8c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 03005e8c MOV EDI,EDX */
    c->eip = 0x3005e8cu; recomp_jump(c, 0x3005e8eu); return;
}

void fn_03005e8e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03005e8e MOV ESI,ECX */
    c->eip = 0x3005e8eu; recomp_jump(c, 0x3005e90u); return;
}

void fn_03005e90(X86 *RECOMP_CTX c) {
    {   /* 03005e90 CALL dword ptr [0x31db388] */
        uint32_t t_ = rd32(0x31db388u);
        c->r[4] -= 4; wr32(c->r[4], 0x3005e96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005e90u; recomp_jump(c, 0x3005e96u); return;
}

void fn_03005e96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 03005e96 MOV ECX,dword ptr [ESI] */
    c->eip = 0x3005e96u; recomp_jump(c, 0x3005e98u); return;
}

void fn_03005e98(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03005e98 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005e98u; recomp_jump(c, 0x3005e9bu); return;
}

void fn_03005e9b(X86 *RECOMP_CTX c) {
    {   /* 03005e9b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e9bu; recomp_jump(c, 0x3005e9cu); return;
}

void fn_03005e9c(X86 *RECOMP_CTX c) {
    {   /* 03005e9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e9cu; recomp_jump(c, 0x3005e9du); return;
}

void fn_03005e9d(X86 *RECOMP_CTX c) {
    {   /* 03005e9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005e9du; recomp_jump(c, 0x3005e9eu); return;
}

void fn_03005e9e(X86 *RECOMP_CTX c) {
    {   /* 03005e9e CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x3005ea1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005e9eu; recomp_jump(c, 0x3005ea1u); return;
}

void fn_03005ea1(X86 *RECOMP_CTX c) {
    {   /* 03005ea1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005ea1u; recomp_jump(c, 0x3005ea3u); return;
}

void fn_03005ea3(X86 *RECOMP_CTX c) {
    {   /* 03005ea3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3005ea3u; recomp_jump(c, 0x3005ea4u); return;
}

void fn_03005ea4(X86 *RECOMP_CTX c) {
    {   /* 03005ea4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3005ea4u; recomp_jump(c, 0x3005ea5u); return;
}

void fn_03005ea5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3005ea5u; recomp_jump(c, 0x3005ed3u); return; }  /* 03005ea5 JL 0x3005ed3 */
    c->eip = 0x3005ea5u; recomp_jump(c, 0x3005ea7u); return;
}

void fn_03005ea7(X86 *RECOMP_CTX c) {
    {   /* 03005ea7 CMP word ptr [EBP + -0x10],0xb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd16(ad_), b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005ea7u; recomp_jump(c, 0x3005eacu); return;
}

void fn_03005eac(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3005eacu; recomp_jump(c, 0x3005eb9u); return; }  /* 03005eac JE 0x3005eb9 */
    c->eip = 0x3005eacu; recomp_jump(c, 0x3005eaeu); return;
}

void fn_03005eae(X86 *RECOMP_CTX c) {
    c->r[0] = 0x80070057u;  /* 03005eae MOV EAX,0x80070057 */
    c->eip = 0x3005eaeu; recomp_jump(c, 0x3005eb3u); return;
}

void fn_03005eb3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005eb3 MOV ESP,EBP */
    c->eip = 0x3005eb3u; recomp_jump(c, 0x3005eb5u); return;
}

void fn_03005eb5(X86 *RECOMP_CTX c) {
    {   /* 03005eb5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005eb5u; recomp_jump(c, 0x3005eb6u); return;
}

void fn_03005eb6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03005eb6 RET 0x4 */
}

void fn_03005eb9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 03005eb9 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x3005eb9u; recomp_jump(c, 0x3005ebcu); return;
}

void fn_03005ebc(X86 *RECOMP_CTX c) {
    {   /* 03005ebc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005ebcu; recomp_jump(c, 0x3005ebeu); return;
}

void fn_03005ebe(X86 *RECOMP_CTX c) {
    {   /* 03005ebe CMP word ptr [EBP + -0x8],AX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x3005ebeu; recomp_jump(c, 0x3005ec2u); return;
}

void fn_03005ec2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03005ec2 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005ec2u; recomp_jump(c, 0x3005ec5u); return;
}

void fn_03005ec5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 03005ec5 SETNE AL */
    c->eip = 0x3005ec5u; recomp_jump(c, 0x3005ec8u); return;
}

void fn_03005ec8(X86 *RECOMP_CTX c) {
    {   /* 03005ec8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005ec8u; recomp_jump(c, 0x3005ec9u); return;
}

void fn_03005ec9(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03005ec9 MOV dword ptr [ECX],EAX */
    c->eip = 0x3005ec9u; recomp_jump(c, 0x3005ecbu); return;
}

void fn_03005ecb(X86 *RECOMP_CTX c) {
    {   /* 03005ecb CALL dword ptr [0x31db38c] */
        uint32_t t_ = rd32(0x31db38cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3005ed1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005ecbu; recomp_jump(c, 0x3005ed1u); return;
}

void fn_03005ed1(X86 *RECOMP_CTX c) {
    {   /* 03005ed1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005ed1u; recomp_jump(c, 0x3005ed3u); return;
}

void fn_03005ed3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03005ed3 MOV ESP,EBP */
    c->eip = 0x3005ed3u; recomp_jump(c, 0x3005ed5u); return;
}

void fn_03005ed5(X86 *RECOMP_CTX c) {
    {   /* 03005ed5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3005ed5u; recomp_jump(c, 0x3005ed6u); return;
}

void fn_03005ed6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03005ed6 RET 0x4 */
}

void fn_03005f40(X86 *RECOMP_CTX c) {
    {   /* 03005f40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f40u; recomp_jump(c, 0x3005f41u); return;
}

void fn_03005f41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03005f41 MOV EBP,ESP */
    c->eip = 0x3005f41u; recomp_jump(c, 0x3005f43u); return;
}

void fn_03005f43(X86 *RECOMP_CTX c) {
    {   /* 03005f43 SUB ESP,0x210 */
        uint32_t a_ = c->r[4], b_ = 0x210u;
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
    c->eip = 0x3005f43u; recomp_jump(c, 0x3005f49u); return;
}

void fn_03005f49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03005f49 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3005f49u; recomp_jump(c, 0x3005f4cu); return;
}

void fn_03005f4c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03005f4c MOV ECX,dword ptr [EAX] */
    c->eip = 0x3005f4cu; recomp_jump(c, 0x3005f4eu); return;
}

void fn_03005f4e(X86 *RECOMP_CTX c) {
    {   /* 03005f4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f4eu; recomp_jump(c, 0x3005f4fu); return;
}

void fn_03005f4f(X86 *RECOMP_CTX c) {
    {   /* 03005f4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f4fu; recomp_jump(c, 0x3005f50u); return;
}

void fn_03005f50(X86 *RECOMP_CTX c) {
    {   /* 03005f50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f50u; recomp_jump(c, 0x3005f51u); return;
}

void fn_03005f51(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 03005f51 LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x3005f51u; recomp_jump(c, 0x3005f54u); return;
}

void fn_03005f54(X86 *RECOMP_CTX c) {
    {   /* 03005f54 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f54u; recomp_jump(c, 0x3005f55u); return;
}

void fn_03005f55(X86 *RECOMP_CTX c) {
    {   /* 03005f55 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005f55u; recomp_jump(c, 0x3005f57u); return;
}

void fn_03005f57(X86 *RECOMP_CTX c) {
    {   /* 03005f57 PUSH 0x31dd230 */
        uint32_t v_ = 0x31dd230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f57u; recomp_jump(c, 0x3005f5cu); return;
}

void fn_03005f5c(X86 *RECOMP_CTX c) {
    {   /* 03005f5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f5cu; recomp_jump(c, 0x3005f5du); return;
}

void fn_03005f5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 03005f5d MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x3005f5du; recomp_jump(c, 0x3005f60u); return;
}

void fn_03005f60(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 03005f60 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x3005f60u; recomp_jump(c, 0x3005f63u); return;
}

void fn_03005f63(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 03005f63 MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x3005f63u; recomp_jump(c, 0x3005f66u); return;
}

void fn_03005f66(X86 *RECOMP_CTX c) {
    {   /* 03005f66 CALL dword ptr [ECX + 0x14] */
        uint32_t t_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x3005f69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005f66u; recomp_jump(c, 0x3005f69u); return;
}

void fn_03005f69(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03005f69 MOV ESI,EAX */
    c->eip = 0x3005f69u; recomp_jump(c, 0x3005f6bu); return;
}

void fn_03005f6b(X86 *RECOMP_CTX c) {
    {   /* 03005f6b CMP ESI,EDI */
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
    c->eip = 0x3005f6bu; recomp_jump(c, 0x3005f6du); return;
}

void fn_03005f6d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3005f6du; recomp_jump(c, 0x3006959u); return; }  /* 03005f6d JL 0x3006959 */
    c->eip = 0x3005f6du; recomp_jump(c, 0x3005f73u); return;
}

void fn_03005f73(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 03005f73 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x3005f73u; recomp_jump(c, 0x3005f76u); return;
}

void fn_03005f76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03005f76 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3005f76u; recomp_jump(c, 0x3005f78u); return;
}

void fn_03005f78(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff4u);  /* 03005f78 LEA EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x3005f78u; recomp_jump(c, 0x3005f7bu); return;
}

void fn_03005f7b(X86 *RECOMP_CTX c) {
    {   /* 03005f7b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f7bu; recomp_jump(c, 0x3005f7cu); return;
}

void fn_03005f7c(X86 *RECOMP_CTX c) {
    {   /* 03005f7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f7cu; recomp_jump(c, 0x3005f7du); return;
}

void fn_03005f7d(X86 *RECOMP_CTX c) {
    {   /* 03005f7d CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x3005f80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005f7du; recomp_jump(c, 0x3005f80u); return;
}

void fn_03005f80(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03005f80 MOV ESI,EAX */
    c->eip = 0x3005f80u; recomp_jump(c, 0x3005f82u); return;
}

void fn_03005f82(X86 *RECOMP_CTX c) {
    {   /* 03005f82 CMP ESI,EDI */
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
    c->eip = 0x3005f82u; recomp_jump(c, 0x3005f84u); return;
}

void fn_03005f84(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3005f84u; recomp_jump(c, 0x3006959u); return; }  /* 03005f84 JL 0x3006959 */
    c->eip = 0x3005f84u; recomp_jump(c, 0x3005f8au); return;
}

void fn_03005f8a(X86 *RECOMP_CTX c) {
    {   /* 03005f8a CMP dword ptr [EBP + -0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x3005f8au; recomp_jump(c, 0x3005f8du); return;
}

void fn_03005f8d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 03005f8d MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x3005f8du; recomp_jump(c, 0x3005f90u); return;
}

void fn_03005f90(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x3005f90u; recomp_jump(c, 0x3006959u); return; }  /* 03005f90 JBE 0x3006959 */
    c->eip = 0x3005f90u; recomp_jump(c, 0x3005f96u); return;
}

void fn_03005f96(X86 *RECOMP_CTX c) {
    {   /* 03005f96 PUSH 0x9188 */
        uint32_t v_ = 0x9188u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005f96u; recomp_jump(c, 0x3005f9bu); return;
}

void fn_03005f9b(X86 *RECOMP_CTX c) {
    {   /* 03005f9b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3005fa0u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3005f9bu; recomp_jump(c, 0x3005fa0u); return;
}

void fn_03005fa0(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 03005fa0 MOV EBX,EAX */
    c->eip = 0x3005fa0u; recomp_jump(c, 0x3005fa2u); return;
}

void fn_03005fa2(X86 *RECOMP_CTX c) {
    {   /* 03005fa2 ADD ESP,0x4 */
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
    c->eip = 0x3005fa2u; recomp_jump(c, 0x3005fa5u); return;
}

void fn_03005fa5(X86 *RECOMP_CTX c) {
    {   /* 03005fa5 CMP EBX,EDI */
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
    c->eip = 0x3005fa5u; recomp_jump(c, 0x3005fa7u); return;
}

void fn_03005fa7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3005fa7u; recomp_jump(c, 0x3006938u); return; }  /* 03005fa7 JE 0x3006938 */
    c->eip = 0x3005fa7u; recomp_jump(c, 0x3005fadu); return;
}

void fn_03005fad(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xe38u), (uint32_t)(c->r[7]));  /* 03005fad MOV dword ptr [EBX + 0xe38],EDI */
    c->eip = 0x3005fadu; recomp_jump(c, 0x3005fb3u); return;
}

void fn_03005fb3(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xe3cu), (uint32_t)(c->r[7]));  /* 03005fb3 MOV dword ptr [EBX + 0xe3c],EDI */
    c->eip = 0x3005fb3u; recomp_jump(c, 0x3005fb9u); return;
}

void fn_03005fb9(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xe40u), (uint32_t)(c->r[7]));  /* 03005fb9 MOV dword ptr [EBX + 0xe40],EDI */
    c->eip = 0x3005fb9u; recomp_jump(c, 0x3005fbfu); return;
}

void fn_03005fbf(X86 *RECOMP_CTX c) {
    {   /* 03005fbf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005fbfu; recomp_jump(c, 0x3005fc1u); return;
}

void fn_03005fc1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x2462u;  /* 03005fc1 MOV ECX,0x2462 */
    c->eip = 0x3005fc1u; recomp_jump(c, 0x3005fc6u); return;
}

void fn_03005fc6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[3];  /* 03005fc6 MOV EDI,EBX */
    c->eip = 0x3005fc6u; recomp_jump(c, 0x3005fc8u); return;
}

void fn_03005fc8(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 03005fc8 STOSD.REP */
    c->eip = 0x3005fc8u; recomp_jump(c, 0x3005fcau); return;
}

void fn_03005fca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 03005fca MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x3005fcau; recomp_jump(c, 0x3005fcdu); return;
}

void fn_03005fcd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03005fcd LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3005fcdu; recomp_jump(c, 0x3005fd0u); return;
}

void fn_03005fd0(X86 *RECOMP_CTX c) {
    {   /* 03005fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005fd0u; recomp_jump(c, 0x3005fd1u); return;
}

void fn_03005fd1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 03005fd1 MOV dword ptr [EBP + -0x10],EBX */
    c->eip = 0x3005fd1u; recomp_jump(c, 0x3005fd4u); return;
}

void fn_03005fd4(X86 *RECOMP_CTX c) {
    {   /* 03005fd4 CALL 0x3008e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3005fd9u);
        recomp_call(c, 0x3008e60u);
    }
    c->eip = 0x3005fd4u; recomp_jump(c, 0x3005fd9u); return;
}

void fn_03005fd9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 03005fd9 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x3005fd9u; recomp_jump(c, 0x3005fdcu); return;
}

void fn_03005fdc(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 03005fdc MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x3005fdcu; recomp_jump(c, 0x3005fdfu); return;
}

void fn_03005fdf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03005fdf MOV ECX,dword ptr [EAX] */
    c->eip = 0x3005fdfu; recomp_jump(c, 0x3005fe1u); return;
}

void fn_03005fe1(X86 *RECOMP_CTX c) {
    {   /* 03005fe1 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005fe1u; recomp_jump(c, 0x3005fe6u); return;
}

void fn_03005fe6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffdf0u);  /* 03005fe6 LEA EDX,dword ptr [EBP + -0x210] */
    c->eip = 0x3005fe6u; recomp_jump(c, 0x3005fecu); return;
}

void fn_03005fec(X86 *RECOMP_CTX c) {
    {   /* 03005fec PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005fecu; recomp_jump(c, 0x3005fedu); return;
}

void fn_03005fed(X86 *RECOMP_CTX c) {
    {   /* 03005fed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005fedu; recomp_jump(c, 0x3005feeu); return;
}

void fn_03005fee(X86 *RECOMP_CTX c) {
    {   /* 03005fee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3005feeu; recomp_jump(c, 0x3005fefu); return;
}

void fn_03005fef(X86 *RECOMP_CTX c) {
    {   /* 03005fef CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3005ff2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3005fefu; recomp_jump(c, 0x3005ff2u); return;
}

void fn_03005ff2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03005ff2 MOV ESI,EAX */
    c->eip = 0x3005ff2u; recomp_jump(c, 0x3005ff4u); return;
}

void fn_03005ff4(X86 *RECOMP_CTX c) {
    {   /* 03005ff4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3005ff4u; recomp_jump(c, 0x3005ff6u); return;
}

void fn_03005ff6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3005ff6u; recomp_jump(c, 0x3006957u); return; }  /* 03005ff6 JL 0x3006957 */
    c->eip = 0x3005ff6u; recomp_jump(c, 0x3005ffcu); return;
}

void fn_03005ffc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 03005ffc MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x3005ffcu; recomp_jump(c, 0x3005fffu); return;
}

void fn_03005fff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03005fff MOV ECX,dword ptr [EAX] */
    c->eip = 0x3005fffu; recomp_jump(c, 0x3006001u); return;
}

void fn_03006001(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 03006001 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006001u; recomp_jump(c, 0x3006004u); return;
}

void fn_03006004(X86 *RECOMP_CTX c) {
    {   /* 03006004 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006004u; recomp_jump(c, 0x3006005u); return;
}

void fn_03006005(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffdf0u);  /* 03006005 LEA EDX,dword ptr [EBP + -0x210] */
    c->eip = 0x3006005u; recomp_jump(c, 0x300600bu); return;
}

void fn_0300600b(X86 *RECOMP_CTX c) {
    {   /* 0300600b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300600bu; recomp_jump(c, 0x300600cu); return;
}

void fn_0300600c(X86 *RECOMP_CTX c) {
    {   /* 0300600c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300600cu; recomp_jump(c, 0x300600du); return;
}

void fn_0300600d(X86 *RECOMP_CTX c) {
    {   /* 0300600d CALL dword ptr [ECX + 0x14] */
        uint32_t t_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x3006010u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300600du; recomp_jump(c, 0x3006010u); return;
}

void fn_03006010(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006010 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006010u; recomp_jump(c, 0x3006013u); return;
}

void fn_03006013(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006013 MOV ESI,EAX */
    c->eip = 0x3006013u; recomp_jump(c, 0x3006015u); return;
}

void fn_03006015(X86 *RECOMP_CTX c) {
    {   /* 03006015 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006015u; recomp_jump(c, 0x3006017u); return;
}

void fn_03006017(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006017u; recomp_jump(c, 0x3006946u); return; }  /* 03006017 JL 0x3006946 */
    c->eip = 0x3006017u; recomp_jump(c, 0x300601du); return;
}

void fn_0300601d(X86 *RECOMP_CTX c) {
    {   /* 0300601d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300601du; recomp_jump(c, 0x300601fu); return;
}

void fn_0300601f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300601fu; recomp_jump(c, 0x300694au); return; }  /* 0300601f JE 0x300694a */
    c->eip = 0x300601fu; recomp_jump(c, 0x3006025u); return;
}

void fn_03006025(X86 *RECOMP_CTX c) {
    {   /* 03006025 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006025u; recomp_jump(c, 0x3006027u); return;
}

void fn_03006027(X86 *RECOMP_CTX c) {
    {   /* 03006027 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006027u; recomp_jump(c, 0x3006028u); return;
}

void fn_03006028(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd214u;  /* 03006028 MOV EDX,0x31dd214 */
    c->eip = 0x3006028u; recomp_jump(c, 0x300602du); return;
}

void fn_0300602d(X86 *RECOMP_CTX c) {
    {   /* 0300602d CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006032u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300602du; recomp_jump(c, 0x3006032u); return;
}

void fn_03006032(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006032 MOV ESI,EAX */
    c->eip = 0x3006032u; recomp_jump(c, 0x3006034u); return;
}

void fn_03006034(X86 *RECOMP_CTX c) {
    {   /* 03006034 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006034u; recomp_jump(c, 0x3006036u); return;
}

void fn_03006036(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006036u; recomp_jump(c, 0x3006957u); return; }  /* 03006036 JL 0x3006957 */
    c->eip = 0x3006036u; recomp_jump(c, 0x300603cu); return;
}

void fn_0300603c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300603c MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300603cu; recomp_jump(c, 0x300603fu); return;
}

void fn_0300603f(X86 *RECOMP_CTX c) {
    {   /* 0300603f PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300603fu; recomp_jump(c, 0x3006044u); return;
}

void fn_03006044(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x64u);  /* 03006044 LEA EAX,dword ptr [EBX + 0x64] */
    c->eip = 0x3006044u; recomp_jump(c, 0x3006047u); return;
}

void fn_03006047(X86 *RECOMP_CTX c) {
    {   /* 03006047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006047u; recomp_jump(c, 0x3006048u); return;
}

void fn_03006048(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd1f8u;  /* 03006048 MOV EDX,0x31dd1f8 */
    c->eip = 0x3006048u; recomp_jump(c, 0x300604du); return;
}

void fn_0300604d(X86 *RECOMP_CTX c) {
    {   /* 0300604d CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006052u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300604du; recomp_jump(c, 0x3006052u); return;
}

void fn_03006052(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006052 MOV ESI,EAX */
    c->eip = 0x3006052u; recomp_jump(c, 0x3006054u); return;
}

void fn_03006054(X86 *RECOMP_CTX c) {
    {   /* 03006054 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006054u; recomp_jump(c, 0x3006056u); return;
}

void fn_03006056(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006056u; recomp_jump(c, 0x3006957u); return; }  /* 03006056 JL 0x3006957 */
    c->eip = 0x3006056u; recomp_jump(c, 0x300605cu); return;
}

void fn_0300605c(X86 *RECOMP_CTX c) {
    {   /* 0300605c PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300605cu; recomp_jump(c, 0x3006061u); return;
}

void fn_03006061(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x12cu);  /* 03006061 LEA ECX,dword ptr [EBX + 0x12c] */
    c->eip = 0x3006061u; recomp_jump(c, 0x3006067u); return;
}

void fn_03006067(X86 *RECOMP_CTX c) {
    {   /* 03006067 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006067u; recomp_jump(c, 0x3006068u); return;
}

void fn_03006068(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006068 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006068u; recomp_jump(c, 0x300606bu); return;
}

void fn_0300606b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd1dcu;  /* 0300606b MOV EDX,0x31dd1dc */
    c->eip = 0x300606bu; recomp_jump(c, 0x3006070u); return;
}

void fn_03006070(X86 *RECOMP_CTX c) {
    {   /* 03006070 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006075u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006070u; recomp_jump(c, 0x3006075u); return;
}

void fn_03006075(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006075 MOV ESI,EAX */
    c->eip = 0x3006075u; recomp_jump(c, 0x3006077u); return;
}

void fn_03006077(X86 *RECOMP_CTX c) {
    {   /* 03006077 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006077u; recomp_jump(c, 0x3006079u); return;
}

void fn_03006079(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006079u; recomp_jump(c, 0x3006957u); return; }  /* 03006079 JL 0x3006957 */
    c->eip = 0x3006079u; recomp_jump(c, 0x300607fu); return;
}

void fn_0300607f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300607f MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300607fu; recomp_jump(c, 0x3006082u); return;
}

void fn_03006082(X86 *RECOMP_CTX c) {
    {   /* 03006082 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006082u; recomp_jump(c, 0x3006087u); return;
}

void fn_03006087(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x1f4u);  /* 03006087 LEA EDX,dword ptr [EBX + 0x1f4] */
    c->eip = 0x3006087u; recomp_jump(c, 0x300608du); return;
}

void fn_0300608d(X86 *RECOMP_CTX c) {
    {   /* 0300608d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300608du; recomp_jump(c, 0x300608eu); return;
}

void fn_0300608e(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd1bcu;  /* 0300608e MOV EDX,0x31dd1bc */
    c->eip = 0x300608eu; recomp_jump(c, 0x3006093u); return;
}

void fn_03006093(X86 *RECOMP_CTX c) {
    {   /* 03006093 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006098u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006093u; recomp_jump(c, 0x3006098u); return;
}

void fn_03006098(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006098 MOV ESI,EAX */
    c->eip = 0x3006098u; recomp_jump(c, 0x300609au); return;
}

void fn_0300609a(X86 *RECOMP_CTX c) {
    {   /* 0300609a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300609au; recomp_jump(c, 0x300609cu); return;
}

void fn_0300609c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300609cu; recomp_jump(c, 0x3006957u); return; }  /* 0300609c JL 0x3006957 */
    c->eip = 0x300609cu; recomp_jump(c, 0x30060a2u); return;
}

void fn_030060a2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030060a2 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30060a2u; recomp_jump(c, 0x30060a5u); return;
}

void fn_030060a5(X86 *RECOMP_CTX c) {
    {   /* 030060a5 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30060a5u; recomp_jump(c, 0x30060aau); return;
}

void fn_030060aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x2bcu);  /* 030060aa LEA EAX,dword ptr [EBX + 0x2bc] */
    c->eip = 0x30060aau; recomp_jump(c, 0x30060b0u); return;
}

void fn_030060b0(X86 *RECOMP_CTX c) {
    {   /* 030060b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30060b0u; recomp_jump(c, 0x30060b1u); return;
}

void fn_030060b1(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd19cu;  /* 030060b1 MOV EDX,0x31dd19c */
    c->eip = 0x30060b1u; recomp_jump(c, 0x30060b6u); return;
}

void fn_030060b6(X86 *RECOMP_CTX c) {
    {   /* 030060b6 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30060bbu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30060b6u; recomp_jump(c, 0x30060bbu); return;
}

void fn_030060bb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030060bb MOV ESI,EAX */
    c->eip = 0x30060bbu; recomp_jump(c, 0x30060bdu); return;
}

void fn_030060bd(X86 *RECOMP_CTX c) {
    {   /* 030060bd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30060bdu; recomp_jump(c, 0x30060bfu); return;
}

void fn_030060bf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30060bfu; recomp_jump(c, 0x3006957u); return; }  /* 030060bf JL 0x3006957 */
    c->eip = 0x30060bfu; recomp_jump(c, 0x30060c5u); return;
}

void fn_030060c5(X86 *RECOMP_CTX c) {
    {   /* 030060c5 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30060c5u; recomp_jump(c, 0x30060c7u); return;
}

void fn_030060c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x384u);  /* 030060c7 LEA ECX,dword ptr [EBX + 0x384] */
    c->eip = 0x30060c7u; recomp_jump(c, 0x30060cdu); return;
}

void fn_030060cd(X86 *RECOMP_CTX c) {
    {   /* 030060cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30060cdu; recomp_jump(c, 0x30060ceu); return;
}

void fn_030060ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030060ce MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30060ceu; recomp_jump(c, 0x30060d1u); return;
}

void fn_030060d1(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd184u;  /* 030060d1 MOV EDX,0x31dd184 */
    c->eip = 0x30060d1u; recomp_jump(c, 0x30060d6u); return;
}

void fn_030060d6(X86 *RECOMP_CTX c) {
    {   /* 030060d6 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30060dbu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30060d6u; recomp_jump(c, 0x30060dbu); return;
}

void fn_030060db(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030060db MOV ESI,EAX */
    c->eip = 0x30060dbu; recomp_jump(c, 0x30060ddu); return;
}

void fn_030060dd(X86 *RECOMP_CTX c) {
    {   /* 030060dd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30060ddu; recomp_jump(c, 0x30060dfu); return;
}

void fn_030060df(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30060dfu; recomp_jump(c, 0x3006957u); return; }  /* 030060df JL 0x3006957 */
    c->eip = 0x30060dfu; recomp_jump(c, 0x30060e5u); return;
}

void fn_030060e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030060e5 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30060e5u; recomp_jump(c, 0x30060e8u); return;
}

void fn_030060e8(X86 *RECOMP_CTX c) {
    {   /* 030060e8 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30060e8u; recomp_jump(c, 0x30060eau); return;
}

void fn_030060ea(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x3e8u);  /* 030060ea LEA EDX,dword ptr [EBX + 0x3e8] */
    c->eip = 0x30060eau; recomp_jump(c, 0x30060f0u); return;
}

void fn_030060f0(X86 *RECOMP_CTX c) {
    {   /* 030060f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30060f0u; recomp_jump(c, 0x30060f1u); return;
}

void fn_030060f1(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd170u;  /* 030060f1 MOV EDX,0x31dd170 */
    c->eip = 0x30060f1u; recomp_jump(c, 0x30060f6u); return;
}

void fn_030060f6(X86 *RECOMP_CTX c) {
    {   /* 030060f6 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30060fbu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30060f6u; recomp_jump(c, 0x30060fbu); return;
}

void fn_030060fb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030060fb MOV ESI,EAX */
    c->eip = 0x30060fbu; recomp_jump(c, 0x30060fdu); return;
}

void fn_030060fd(X86 *RECOMP_CTX c) {
    {   /* 030060fd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30060fdu; recomp_jump(c, 0x30060ffu); return;
}

void fn_030060ff(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30060ffu; recomp_jump(c, 0x3006957u); return; }  /* 030060ff JL 0x3006957 */
    c->eip = 0x30060ffu; recomp_jump(c, 0x3006105u); return;
}

void fn_03006105(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006105 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006105u; recomp_jump(c, 0x3006108u); return;
}

void fn_03006108(X86 *RECOMP_CTX c) {
    {   /* 03006108 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006108u; recomp_jump(c, 0x300610au); return;
}

void fn_0300610a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x44cu);  /* 0300610a LEA EAX,dword ptr [EBX + 0x44c] */
    c->eip = 0x300610au; recomp_jump(c, 0x3006110u); return;
}

void fn_03006110(X86 *RECOMP_CTX c) {
    {   /* 03006110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006110u; recomp_jump(c, 0x3006111u); return;
}

void fn_03006111(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd158u;  /* 03006111 MOV EDX,0x31dd158 */
    c->eip = 0x3006111u; recomp_jump(c, 0x3006116u); return;
}

void fn_03006116(X86 *RECOMP_CTX c) {
    {   /* 03006116 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300611bu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006116u; recomp_jump(c, 0x300611bu); return;
}

void fn_0300611b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300611b MOV ESI,EAX */
    c->eip = 0x300611bu; recomp_jump(c, 0x300611du); return;
}

void fn_0300611d(X86 *RECOMP_CTX c) {
    {   /* 0300611d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300611du; recomp_jump(c, 0x300611fu); return;
}

void fn_0300611f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300611fu; recomp_jump(c, 0x3006957u); return; }  /* 0300611f JL 0x3006957 */
    c->eip = 0x300611fu; recomp_jump(c, 0x3006125u); return;
}

void fn_03006125(X86 *RECOMP_CTX c) {
    {   /* 03006125 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006125u; recomp_jump(c, 0x3006127u); return;
}

void fn_03006127(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x4b0u);  /* 03006127 LEA ECX,dword ptr [EBX + 0x4b0] */
    c->eip = 0x3006127u; recomp_jump(c, 0x300612du); return;
}

void fn_0300612d(X86 *RECOMP_CTX c) {
    {   /* 0300612d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300612du; recomp_jump(c, 0x300612eu); return;
}

void fn_0300612e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300612e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300612eu; recomp_jump(c, 0x3006131u); return;
}

void fn_03006131(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd124u;  /* 03006131 MOV EDX,0x31dd124 */
    c->eip = 0x3006131u; recomp_jump(c, 0x3006136u); return;
}

void fn_03006136(X86 *RECOMP_CTX c) {
    {   /* 03006136 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300613bu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006136u; recomp_jump(c, 0x300613bu); return;
}

void fn_0300613b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300613b MOV ESI,EAX */
    c->eip = 0x300613bu; recomp_jump(c, 0x300613du); return;
}

void fn_0300613d(X86 *RECOMP_CTX c) {
    {   /* 0300613d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300613du; recomp_jump(c, 0x300613fu); return;
}

void fn_0300613f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300613fu; recomp_jump(c, 0x3006957u); return; }  /* 0300613f JL 0x3006957 */
    c->eip = 0x300613fu; recomp_jump(c, 0x3006145u); return;
}

void fn_03006145(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006145 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006145u; recomp_jump(c, 0x3006148u); return;
}

void fn_03006148(X86 *RECOMP_CTX c) {
    {   /* 03006148 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006148u; recomp_jump(c, 0x300614au); return;
}

void fn_0300614a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x514u);  /* 0300614a LEA EDX,dword ptr [EBX + 0x514] */
    c->eip = 0x300614au; recomp_jump(c, 0x3006150u); return;
}

void fn_03006150(X86 *RECOMP_CTX c) {
    {   /* 03006150 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006150u; recomp_jump(c, 0x3006151u); return;
}

void fn_03006151(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd0f4u;  /* 03006151 MOV EDX,0x31dd0f4 */
    c->eip = 0x3006151u; recomp_jump(c, 0x3006156u); return;
}

void fn_03006156(X86 *RECOMP_CTX c) {
    {   /* 03006156 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300615bu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006156u; recomp_jump(c, 0x300615bu); return;
}

void fn_0300615b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300615b MOV ESI,EAX */
    c->eip = 0x300615bu; recomp_jump(c, 0x300615du); return;
}

void fn_0300615d(X86 *RECOMP_CTX c) {
    {   /* 0300615d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300615du; recomp_jump(c, 0x300615fu); return;
}

void fn_0300615f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300615fu; recomp_jump(c, 0x3006957u); return; }  /* 0300615f JL 0x3006957 */
    c->eip = 0x300615fu; recomp_jump(c, 0x3006165u); return;
}

void fn_03006165(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006165 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006165u; recomp_jump(c, 0x3006168u); return;
}

void fn_03006168(X86 *RECOMP_CTX c) {
    {   /* 03006168 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006168u; recomp_jump(c, 0x300616au); return;
}

void fn_0300616a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x578u);  /* 0300616a LEA EAX,dword ptr [EBX + 0x578] */
    c->eip = 0x300616au; recomp_jump(c, 0x3006170u); return;
}

void fn_03006170(X86 *RECOMP_CTX c) {
    {   /* 03006170 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006170u; recomp_jump(c, 0x3006171u); return;
}

void fn_03006171(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd0c4u;  /* 03006171 MOV EDX,0x31dd0c4 */
    c->eip = 0x3006171u; recomp_jump(c, 0x3006176u); return;
}

void fn_03006176(X86 *RECOMP_CTX c) {
    {   /* 03006176 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300617bu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006176u; recomp_jump(c, 0x300617bu); return;
}

void fn_0300617b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300617b MOV ESI,EAX */
    c->eip = 0x300617bu; recomp_jump(c, 0x300617du); return;
}

void fn_0300617d(X86 *RECOMP_CTX c) {
    {   /* 0300617d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300617du; recomp_jump(c, 0x300617fu); return;
}

void fn_0300617f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300617fu; recomp_jump(c, 0x3006957u); return; }  /* 0300617f JL 0x3006957 */
    c->eip = 0x300617fu; recomp_jump(c, 0x3006185u); return;
}

void fn_03006185(X86 *RECOMP_CTX c) {
    {   /* 03006185 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006185u; recomp_jump(c, 0x3006187u); return;
}

void fn_03006187(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x5dcu);  /* 03006187 LEA ECX,dword ptr [EBX + 0x5dc] */
    c->eip = 0x3006187u; recomp_jump(c, 0x300618du); return;
}

void fn_0300618d(X86 *RECOMP_CTX c) {
    {   /* 0300618d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300618du; recomp_jump(c, 0x300618eu); return;
}

void fn_0300618e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300618e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300618eu; recomp_jump(c, 0x3006191u); return;
}

void fn_03006191(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd098u;  /* 03006191 MOV EDX,0x31dd098 */
    c->eip = 0x3006191u; recomp_jump(c, 0x3006196u); return;
}

void fn_03006196(X86 *RECOMP_CTX c) {
    {   /* 03006196 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300619bu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006196u; recomp_jump(c, 0x300619bu); return;
}

void fn_0300619b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300619b MOV ESI,EAX */
    c->eip = 0x300619bu; recomp_jump(c, 0x300619du); return;
}

void fn_0300619d(X86 *RECOMP_CTX c) {
    {   /* 0300619d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300619du; recomp_jump(c, 0x300619fu); return;
}

void fn_0300619f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300619fu; recomp_jump(c, 0x3006957u); return; }  /* 0300619f JL 0x3006957 */
    c->eip = 0x300619fu; recomp_jump(c, 0x30061a5u); return;
}

void fn_030061a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030061a5 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30061a5u; recomp_jump(c, 0x30061a8u); return;
}

void fn_030061a8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x640u);  /* 030061a8 LEA EDX,dword ptr [EBX + 0x640] */
    c->eip = 0x30061a8u; recomp_jump(c, 0x30061aeu); return;
}

void fn_030061ae(X86 *RECOMP_CTX c) {
    {   /* 030061ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30061aeu; recomp_jump(c, 0x30061afu); return;
}

void fn_030061af(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd088u;  /* 030061af MOV EDX,0x31dd088 */
    c->eip = 0x30061afu; recomp_jump(c, 0x30061b4u); return;
}

void fn_030061b4(X86 *RECOMP_CTX c) {
    {   /* 030061b4 CALL 0x3005dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30061b9u);
        recomp_call(c, 0x3005dc0u);
    }
    c->eip = 0x30061b4u; recomp_jump(c, 0x30061b9u); return;
}

void fn_030061b9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030061b9 MOV ESI,EAX */
    c->eip = 0x30061b9u; recomp_jump(c, 0x30061bbu); return;
}

void fn_030061bb(X86 *RECOMP_CTX c) {
    {   /* 030061bb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30061bbu; recomp_jump(c, 0x30061bdu); return;
}

void fn_030061bd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30061bdu; recomp_jump(c, 0x3006957u); return; }  /* 030061bd JL 0x3006957 */
    c->eip = 0x30061bdu; recomp_jump(c, 0x30061c3u); return;
}

void fn_030061c3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030061c3 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30061c3u; recomp_jump(c, 0x30061c6u); return;
}

void fn_030061c6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x644u);  /* 030061c6 LEA EAX,dword ptr [EBX + 0x644] */
    c->eip = 0x30061c6u; recomp_jump(c, 0x30061ccu); return;
}

void fn_030061cc(X86 *RECOMP_CTX c) {
    {   /* 030061cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30061ccu; recomp_jump(c, 0x30061cdu); return;
}

void fn_030061cd(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd074u;  /* 030061cd MOV EDX,0x31dd074 */
    c->eip = 0x30061cdu; recomp_jump(c, 0x30061d2u); return;
}

void fn_030061d2(X86 *RECOMP_CTX c) {
    {   /* 030061d2 CALL 0x3005dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30061d7u);
        recomp_call(c, 0x3005dc0u);
    }
    c->eip = 0x30061d2u; recomp_jump(c, 0x30061d7u); return;
}

void fn_030061d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030061d7 MOV ESI,EAX */
    c->eip = 0x30061d7u; recomp_jump(c, 0x30061d9u); return;
}

void fn_030061d9(X86 *RECOMP_CTX c) {
    {   /* 030061d9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30061d9u; recomp_jump(c, 0x30061dbu); return;
}

void fn_030061db(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30061dbu; recomp_jump(c, 0x3006957u); return; }  /* 030061db JL 0x3006957 */
    c->eip = 0x30061dbu; recomp_jump(c, 0x30061e1u); return;
}

void fn_030061e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x648u);  /* 030061e1 LEA ECX,dword ptr [EBX + 0x648] */
    c->eip = 0x30061e1u; recomp_jump(c, 0x30061e7u); return;
}

void fn_030061e7(X86 *RECOMP_CTX c) {
    {   /* 030061e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30061e7u; recomp_jump(c, 0x30061e8u); return;
}

void fn_030061e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030061e8 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30061e8u; recomp_jump(c, 0x30061ebu); return;
}

void fn_030061eb(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd068u;  /* 030061eb MOV EDX,0x31dd068 */
    c->eip = 0x30061ebu; recomp_jump(c, 0x30061f0u); return;
}

void fn_030061f0(X86 *RECOMP_CTX c) {
    {   /* 030061f0 CALL 0x3005dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30061f5u);
        recomp_call(c, 0x3005dc0u);
    }
    c->eip = 0x30061f0u; recomp_jump(c, 0x30061f5u); return;
}

void fn_030061f5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030061f5 MOV ESI,EAX */
    c->eip = 0x30061f5u; recomp_jump(c, 0x30061f7u); return;
}

void fn_030061f7(X86 *RECOMP_CTX c) {
    {   /* 030061f7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30061f7u; recomp_jump(c, 0x30061f9u); return;
}

void fn_030061f9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30061f9u; recomp_jump(c, 0x3006957u); return; }  /* 030061f9 JL 0x3006957 */
    c->eip = 0x30061f9u; recomp_jump(c, 0x30061ffu); return;
}

void fn_030061ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030061ff MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30061ffu; recomp_jump(c, 0x3006202u); return;
}

void fn_03006202(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x64cu);  /* 03006202 LEA EDX,dword ptr [EBX + 0x64c] */
    c->eip = 0x3006202u; recomp_jump(c, 0x3006208u); return;
}

void fn_03006208(X86 *RECOMP_CTX c) {
    {   /* 03006208 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006208u; recomp_jump(c, 0x3006209u); return;
}

void fn_03006209(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd04cu;  /* 03006209 MOV EDX,0x31dd04c */
    c->eip = 0x3006209u; recomp_jump(c, 0x300620eu); return;
}

void fn_0300620e(X86 *RECOMP_CTX c) {
    {   /* 0300620e CALL 0x3005dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006213u);
        recomp_call(c, 0x3005dc0u);
    }
    c->eip = 0x300620eu; recomp_jump(c, 0x3006213u); return;
}

void fn_03006213(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006213 MOV ESI,EAX */
    c->eip = 0x3006213u; recomp_jump(c, 0x3006215u); return;
}

void fn_03006215(X86 *RECOMP_CTX c) {
    {   /* 03006215 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006215u; recomp_jump(c, 0x3006217u); return;
}

void fn_03006217(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006217u; recomp_jump(c, 0x3006957u); return; }  /* 03006217 JL 0x3006957 */
    c->eip = 0x3006217u; recomp_jump(c, 0x300621du); return;
}

void fn_0300621d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300621d MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300621du; recomp_jump(c, 0x3006220u); return;
}

void fn_03006220(X86 *RECOMP_CTX c) {
    {   /* 03006220 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006220u; recomp_jump(c, 0x3006222u); return;
}

void fn_03006222(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x650u);  /* 03006222 LEA EAX,dword ptr [EBX + 0x650] */
    c->eip = 0x3006222u; recomp_jump(c, 0x3006228u); return;
}

void fn_03006228(X86 *RECOMP_CTX c) {
    {   /* 03006228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006228u; recomp_jump(c, 0x3006229u); return;
}

void fn_03006229(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd030u;  /* 03006229 MOV EDX,0x31dd030 */
    c->eip = 0x3006229u; recomp_jump(c, 0x300622eu); return;
}

void fn_0300622e(X86 *RECOMP_CTX c) {
    {   /* 0300622e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006233u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300622eu; recomp_jump(c, 0x3006233u); return;
}

void fn_03006233(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006233 MOV ESI,EAX */
    c->eip = 0x3006233u; recomp_jump(c, 0x3006235u); return;
}

void fn_03006235(X86 *RECOMP_CTX c) {
    {   /* 03006235 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006235u; recomp_jump(c, 0x3006237u); return;
}

void fn_03006237(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006237u; recomp_jump(c, 0x3006957u); return; }  /* 03006237 JL 0x3006957 */
    c->eip = 0x3006237u; recomp_jump(c, 0x300623du); return;
}

void fn_0300623d(X86 *RECOMP_CTX c) {
    {   /* 0300623d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300623du; recomp_jump(c, 0x300623fu); return;
}

void fn_0300623f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x6b4u);  /* 0300623f LEA ECX,dword ptr [EBX + 0x6b4] */
    c->eip = 0x300623fu; recomp_jump(c, 0x3006245u); return;
}

void fn_03006245(X86 *RECOMP_CTX c) {
    {   /* 03006245 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006245u; recomp_jump(c, 0x3006246u); return;
}

void fn_03006246(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006246 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006246u; recomp_jump(c, 0x3006249u); return;
}

void fn_03006249(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dd010u;  /* 03006249 MOV EDX,0x31dd010 */
    c->eip = 0x3006249u; recomp_jump(c, 0x300624eu); return;
}

void fn_0300624e(X86 *RECOMP_CTX c) {
    {   /* 0300624e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006253u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300624eu; recomp_jump(c, 0x3006253u); return;
}

void fn_03006253(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006253 MOV ESI,EAX */
    c->eip = 0x3006253u; recomp_jump(c, 0x3006255u); return;
}

void fn_03006255(X86 *RECOMP_CTX c) {
    {   /* 03006255 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006255u; recomp_jump(c, 0x3006257u); return;
}

void fn_03006257(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006257u; recomp_jump(c, 0x3006957u); return; }  /* 03006257 JL 0x3006957 */
    c->eip = 0x3006257u; recomp_jump(c, 0x300625du); return;
}

void fn_0300625d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300625d MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300625du; recomp_jump(c, 0x3006260u); return;
}

void fn_03006260(X86 *RECOMP_CTX c) {
    {   /* 03006260 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006260u; recomp_jump(c, 0x3006262u); return;
}

void fn_03006262(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x718u);  /* 03006262 LEA EDX,dword ptr [EBX + 0x718] */
    c->eip = 0x3006262u; recomp_jump(c, 0x3006268u); return;
}

void fn_03006268(X86 *RECOMP_CTX c) {
    {   /* 03006268 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006268u; recomp_jump(c, 0x3006269u); return;
}

void fn_03006269(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcff4u;  /* 03006269 MOV EDX,0x31dcff4 */
    c->eip = 0x3006269u; recomp_jump(c, 0x300626eu); return;
}

void fn_0300626e(X86 *RECOMP_CTX c) {
    {   /* 0300626e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006273u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300626eu; recomp_jump(c, 0x3006273u); return;
}

void fn_03006273(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006273 MOV ESI,EAX */
    c->eip = 0x3006273u; recomp_jump(c, 0x3006275u); return;
}

void fn_03006275(X86 *RECOMP_CTX c) {
    {   /* 03006275 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006275u; recomp_jump(c, 0x3006277u); return;
}

void fn_03006277(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006277u; recomp_jump(c, 0x3006957u); return; }  /* 03006277 JL 0x3006957 */
    c->eip = 0x3006277u; recomp_jump(c, 0x300627du); return;
}

void fn_0300627d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300627d MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300627du; recomp_jump(c, 0x3006280u); return;
}

void fn_03006280(X86 *RECOMP_CTX c) {
    {   /* 03006280 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006280u; recomp_jump(c, 0x3006282u); return;
}

void fn_03006282(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x77cu);  /* 03006282 LEA EAX,dword ptr [EBX + 0x77c] */
    c->eip = 0x3006282u; recomp_jump(c, 0x3006288u); return;
}

void fn_03006288(X86 *RECOMP_CTX c) {
    {   /* 03006288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006288u; recomp_jump(c, 0x3006289u); return;
}

void fn_03006289(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcfd4u;  /* 03006289 MOV EDX,0x31dcfd4 */
    c->eip = 0x3006289u; recomp_jump(c, 0x300628eu); return;
}

void fn_0300628e(X86 *RECOMP_CTX c) {
    {   /* 0300628e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006293u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300628eu; recomp_jump(c, 0x3006293u); return;
}

void fn_03006293(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006293 MOV ESI,EAX */
    c->eip = 0x3006293u; recomp_jump(c, 0x3006295u); return;
}

void fn_03006295(X86 *RECOMP_CTX c) {
    {   /* 03006295 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006295u; recomp_jump(c, 0x3006297u); return;
}

void fn_03006297(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006297u; recomp_jump(c, 0x3006957u); return; }  /* 03006297 JL 0x3006957 */
    c->eip = 0x3006297u; recomp_jump(c, 0x300629du); return;
}

void fn_0300629d(X86 *RECOMP_CTX c) {
    {   /* 0300629d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300629du; recomp_jump(c, 0x300629fu); return;
}

void fn_0300629f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x7e0u);  /* 0300629f LEA ECX,dword ptr [EBX + 0x7e0] */
    c->eip = 0x300629fu; recomp_jump(c, 0x30062a5u); return;
}

void fn_030062a5(X86 *RECOMP_CTX c) {
    {   /* 030062a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30062a5u; recomp_jump(c, 0x30062a6u); return;
}

void fn_030062a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030062a6 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30062a6u; recomp_jump(c, 0x30062a9u); return;
}

void fn_030062a9(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcfacu;  /* 030062a9 MOV EDX,0x31dcfac */
    c->eip = 0x30062a9u; recomp_jump(c, 0x30062aeu); return;
}

void fn_030062ae(X86 *RECOMP_CTX c) {
    {   /* 030062ae CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30062b3u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30062aeu; recomp_jump(c, 0x30062b3u); return;
}

void fn_030062b3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030062b3 MOV ESI,EAX */
    c->eip = 0x30062b3u; recomp_jump(c, 0x30062b5u); return;
}

void fn_030062b5(X86 *RECOMP_CTX c) {
    {   /* 030062b5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30062b5u; recomp_jump(c, 0x30062b7u); return;
}

void fn_030062b7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30062b7u; recomp_jump(c, 0x3006957u); return; }  /* 030062b7 JL 0x3006957 */
    c->eip = 0x30062b7u; recomp_jump(c, 0x30062bdu); return;
}

void fn_030062bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030062bd MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30062bdu; recomp_jump(c, 0x30062c0u); return;
}

void fn_030062c0(X86 *RECOMP_CTX c) {
    {   /* 030062c0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30062c0u; recomp_jump(c, 0x30062c2u); return;
}

void fn_030062c2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x844u);  /* 030062c2 LEA EDX,dword ptr [EBX + 0x844] */
    c->eip = 0x30062c2u; recomp_jump(c, 0x30062c8u); return;
}

void fn_030062c8(X86 *RECOMP_CTX c) {
    {   /* 030062c8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30062c8u; recomp_jump(c, 0x30062c9u); return;
}

void fn_030062c9(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcf7cu;  /* 030062c9 MOV EDX,0x31dcf7c */
    c->eip = 0x30062c9u; recomp_jump(c, 0x30062ceu); return;
}

void fn_030062ce(X86 *RECOMP_CTX c) {
    {   /* 030062ce CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30062d3u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30062ceu; recomp_jump(c, 0x30062d3u); return;
}

void fn_030062d3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030062d3 MOV ESI,EAX */
    c->eip = 0x30062d3u; recomp_jump(c, 0x30062d5u); return;
}

void fn_030062d5(X86 *RECOMP_CTX c) {
    {   /* 030062d5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30062d5u; recomp_jump(c, 0x30062d7u); return;
}

void fn_030062d7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30062d7u; recomp_jump(c, 0x3006957u); return; }  /* 030062d7 JL 0x3006957 */
    c->eip = 0x30062d7u; recomp_jump(c, 0x30062ddu); return;
}

void fn_030062dd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030062dd MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30062ddu; recomp_jump(c, 0x30062e0u); return;
}

void fn_030062e0(X86 *RECOMP_CTX c) {
    {   /* 030062e0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30062e0u; recomp_jump(c, 0x30062e2u); return;
}

void fn_030062e2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x8a8u);  /* 030062e2 LEA EAX,dword ptr [EBX + 0x8a8] */
    c->eip = 0x30062e2u; recomp_jump(c, 0x30062e8u); return;
}

void fn_030062e8(X86 *RECOMP_CTX c) {
    {   /* 030062e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30062e8u; recomp_jump(c, 0x30062e9u); return;
}

void fn_030062e9(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcf48u;  /* 030062e9 MOV EDX,0x31dcf48 */
    c->eip = 0x30062e9u; recomp_jump(c, 0x30062eeu); return;
}

void fn_030062ee(X86 *RECOMP_CTX c) {
    {   /* 030062ee CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30062f3u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30062eeu; recomp_jump(c, 0x30062f3u); return;
}

void fn_030062f3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030062f3 MOV ESI,EAX */
    c->eip = 0x30062f3u; recomp_jump(c, 0x30062f5u); return;
}

void fn_030062f5(X86 *RECOMP_CTX c) {
    {   /* 030062f5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30062f5u; recomp_jump(c, 0x30062f7u); return;
}

void fn_030062f7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30062f7u; recomp_jump(c, 0x3006957u); return; }  /* 030062f7 JL 0x3006957 */
    c->eip = 0x30062f7u; recomp_jump(c, 0x30062fdu); return;
}

void fn_030062fd(X86 *RECOMP_CTX c) {
    {   /* 030062fd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30062fdu; recomp_jump(c, 0x30062ffu); return;
}

void fn_030062ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x90cu);  /* 030062ff LEA ECX,dword ptr [EBX + 0x90c] */
    c->eip = 0x30062ffu; recomp_jump(c, 0x3006305u); return;
}

void fn_03006305(X86 *RECOMP_CTX c) {
    {   /* 03006305 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006305u; recomp_jump(c, 0x3006306u); return;
}

void fn_03006306(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006306 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006306u; recomp_jump(c, 0x3006309u); return;
}

void fn_03006309(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcf20u;  /* 03006309 MOV EDX,0x31dcf20 */
    c->eip = 0x3006309u; recomp_jump(c, 0x300630eu); return;
}

void fn_0300630e(X86 *RECOMP_CTX c) {
    {   /* 0300630e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006313u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300630eu; recomp_jump(c, 0x3006313u); return;
}

void fn_03006313(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006313 MOV ESI,EAX */
    c->eip = 0x3006313u; recomp_jump(c, 0x3006315u); return;
}

void fn_03006315(X86 *RECOMP_CTX c) {
    {   /* 03006315 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006315u; recomp_jump(c, 0x3006317u); return;
}

void fn_03006317(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006317u; recomp_jump(c, 0x3006957u); return; }  /* 03006317 JL 0x3006957 */
    c->eip = 0x3006317u; recomp_jump(c, 0x300631du); return;
}

void fn_0300631d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300631d MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300631du; recomp_jump(c, 0x3006320u); return;
}

void fn_03006320(X86 *RECOMP_CTX c) {
    {   /* 03006320 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006320u; recomp_jump(c, 0x3006322u); return;
}

void fn_03006322(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x970u);  /* 03006322 LEA EDX,dword ptr [EBX + 0x970] */
    c->eip = 0x3006322u; recomp_jump(c, 0x3006328u); return;
}

void fn_03006328(X86 *RECOMP_CTX c) {
    {   /* 03006328 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006328u; recomp_jump(c, 0x3006329u); return;
}

void fn_03006329(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcef4u;  /* 03006329 MOV EDX,0x31dcef4 */
    c->eip = 0x3006329u; recomp_jump(c, 0x300632eu); return;
}

void fn_0300632e(X86 *RECOMP_CTX c) {
    {   /* 0300632e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006333u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300632eu; recomp_jump(c, 0x3006333u); return;
}

void fn_03006333(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006333 MOV ESI,EAX */
    c->eip = 0x3006333u; recomp_jump(c, 0x3006335u); return;
}

void fn_03006335(X86 *RECOMP_CTX c) {
    {   /* 03006335 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006335u; recomp_jump(c, 0x3006337u); return;
}

void fn_03006337(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006337u; recomp_jump(c, 0x3006957u); return; }  /* 03006337 JL 0x3006957 */
    c->eip = 0x3006337u; recomp_jump(c, 0x300633du); return;
}

void fn_0300633d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300633d MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300633du; recomp_jump(c, 0x3006340u); return;
}

void fn_03006340(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x9d4u);  /* 03006340 LEA EAX,dword ptr [EBX + 0x9d4] */
    c->eip = 0x3006340u; recomp_jump(c, 0x3006346u); return;
}

void fn_03006346(X86 *RECOMP_CTX c) {
    {   /* 03006346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006346u; recomp_jump(c, 0x3006347u); return;
}

void fn_03006347(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcedcu;  /* 03006347 MOV EDX,0x31dcedc */
    c->eip = 0x3006347u; recomp_jump(c, 0x300634cu); return;
}

void fn_0300634c(X86 *RECOMP_CTX c) {
    {   /* 0300634c CALL 0x3005e20 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006351u);
        recomp_call(c, 0x3005e20u);
    }
    c->eip = 0x300634cu; recomp_jump(c, 0x3006351u); return;
}

void fn_03006351(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006351 MOV ESI,EAX */
    c->eip = 0x3006351u; recomp_jump(c, 0x3006353u); return;
}

void fn_03006353(X86 *RECOMP_CTX c) {
    {   /* 03006353 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006353u; recomp_jump(c, 0x3006355u); return;
}

void fn_03006355(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006355u; recomp_jump(c, 0x3006957u); return; }  /* 03006355 JL 0x3006957 */
    c->eip = 0x3006355u; recomp_jump(c, 0x300635bu); return;
}

void fn_0300635b(X86 *RECOMP_CTX c) {
    {   /* 0300635b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300635bu; recomp_jump(c, 0x300635du); return;
}

void fn_0300635d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x9d8u);  /* 0300635d LEA ECX,dword ptr [EBX + 0x9d8] */
    c->eip = 0x300635du; recomp_jump(c, 0x3006363u); return;
}

void fn_03006363(X86 *RECOMP_CTX c) {
    {   /* 03006363 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006363u; recomp_jump(c, 0x3006364u); return;
}

void fn_03006364(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006364 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006364u; recomp_jump(c, 0x3006367u); return;
}

void fn_03006367(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcec8u;  /* 03006367 MOV EDX,0x31dcec8 */
    c->eip = 0x3006367u; recomp_jump(c, 0x300636cu); return;
}

void fn_0300636c(X86 *RECOMP_CTX c) {
    {   /* 0300636c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006371u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300636cu; recomp_jump(c, 0x3006371u); return;
}

void fn_03006371(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006371 MOV ESI,EAX */
    c->eip = 0x3006371u; recomp_jump(c, 0x3006373u); return;
}

void fn_03006373(X86 *RECOMP_CTX c) {
    {   /* 03006373 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006373u; recomp_jump(c, 0x3006375u); return;
}

void fn_03006375(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006375u; recomp_jump(c, 0x3006957u); return; }  /* 03006375 JL 0x3006957 */
    c->eip = 0x3006375u; recomp_jump(c, 0x300637bu); return;
}

void fn_0300637b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300637b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300637bu; recomp_jump(c, 0x300637eu); return;
}

void fn_0300637e(X86 *RECOMP_CTX c) {
    {   /* 0300637e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300637eu; recomp_jump(c, 0x3006380u); return;
}

void fn_03006380(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xa3cu);  /* 03006380 LEA EDX,dword ptr [EBX + 0xa3c] */
    c->eip = 0x3006380u; recomp_jump(c, 0x3006386u); return;
}

void fn_03006386(X86 *RECOMP_CTX c) {
    {   /* 03006386 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006386u; recomp_jump(c, 0x3006387u); return;
}

void fn_03006387(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dce98u;  /* 03006387 MOV EDX,0x31dce98 */
    c->eip = 0x3006387u; recomp_jump(c, 0x300638cu); return;
}

void fn_0300638c(X86 *RECOMP_CTX c) {
    {   /* 0300638c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006391u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300638cu; recomp_jump(c, 0x3006391u); return;
}

void fn_03006391(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006391 MOV ESI,EAX */
    c->eip = 0x3006391u; recomp_jump(c, 0x3006393u); return;
}

void fn_03006393(X86 *RECOMP_CTX c) {
    {   /* 03006393 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006393u; recomp_jump(c, 0x3006395u); return;
}

void fn_03006395(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006395u; recomp_jump(c, 0x3006957u); return; }  /* 03006395 JL 0x3006957 */
    c->eip = 0x3006395u; recomp_jump(c, 0x300639bu); return;
}

void fn_0300639b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300639b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300639bu; recomp_jump(c, 0x300639eu); return;
}

void fn_0300639e(X86 *RECOMP_CTX c) {
    {   /* 0300639e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300639eu; recomp_jump(c, 0x30063a0u); return;
}

void fn_030063a0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xaa0u);  /* 030063a0 LEA EAX,dword ptr [EBX + 0xaa0] */
    c->eip = 0x30063a0u; recomp_jump(c, 0x30063a6u); return;
}

void fn_030063a6(X86 *RECOMP_CTX c) {
    {   /* 030063a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30063a6u; recomp_jump(c, 0x30063a7u); return;
}

void fn_030063a7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dce6cu;  /* 030063a7 MOV EDX,0x31dce6c */
    c->eip = 0x30063a7u; recomp_jump(c, 0x30063acu); return;
}

void fn_030063ac(X86 *RECOMP_CTX c) {
    {   /* 030063ac CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30063b1u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30063acu; recomp_jump(c, 0x30063b1u); return;
}

void fn_030063b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030063b1 MOV ESI,EAX */
    c->eip = 0x30063b1u; recomp_jump(c, 0x30063b3u); return;
}

void fn_030063b3(X86 *RECOMP_CTX c) {
    {   /* 030063b3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30063b3u; recomp_jump(c, 0x30063b5u); return;
}

void fn_030063b5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30063b5u; recomp_jump(c, 0x3006957u); return; }  /* 030063b5 JL 0x3006957 */
    c->eip = 0x30063b5u; recomp_jump(c, 0x30063bbu); return;
}

void fn_030063bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xb04u);  /* 030063bb LEA ECX,dword ptr [EBX + 0xb04] */
    c->eip = 0x30063bbu; recomp_jump(c, 0x30063c1u); return;
}

void fn_030063c1(X86 *RECOMP_CTX c) {
    {   /* 030063c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30063c1u; recomp_jump(c, 0x30063c2u); return;
}

void fn_030063c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030063c2 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30063c2u; recomp_jump(c, 0x30063c5u); return;
}

void fn_030063c5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dce50u;  /* 030063c5 MOV EDX,0x31dce50 */
    c->eip = 0x30063c5u; recomp_jump(c, 0x30063cau); return;
}

void fn_030063ca(X86 *RECOMP_CTX c) {
    {   /* 030063ca CALL 0x3005e20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30063cfu);
        recomp_call(c, 0x3005e20u);
    }
    c->eip = 0x30063cau; recomp_jump(c, 0x30063cfu); return;
}

void fn_030063cf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030063cf MOV ESI,EAX */
    c->eip = 0x30063cfu; recomp_jump(c, 0x30063d1u); return;
}

void fn_030063d1(X86 *RECOMP_CTX c) {
    {   /* 030063d1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30063d1u; recomp_jump(c, 0x30063d3u); return;
}

void fn_030063d3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30063d3u; recomp_jump(c, 0x3006957u); return; }  /* 030063d3 JL 0x3006957 */
    c->eip = 0x30063d3u; recomp_jump(c, 0x30063d9u); return;
}

void fn_030063d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030063d9 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30063d9u; recomp_jump(c, 0x30063dcu); return;
}

void fn_030063dc(X86 *RECOMP_CTX c) {
    {   /* 030063dc PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30063dcu; recomp_jump(c, 0x30063deu); return;
}

void fn_030063de(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xb08u);  /* 030063de LEA EDX,dword ptr [EBX + 0xb08] */
    c->eip = 0x30063deu; recomp_jump(c, 0x30063e4u); return;
}

void fn_030063e4(X86 *RECOMP_CTX c) {
    {   /* 030063e4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30063e4u; recomp_jump(c, 0x30063e5u); return;
}

void fn_030063e5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dce44u;  /* 030063e5 MOV EDX,0x31dce44 */
    c->eip = 0x30063e5u; recomp_jump(c, 0x30063eau); return;
}

void fn_030063ea(X86 *RECOMP_CTX c) {
    {   /* 030063ea CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30063efu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30063eau; recomp_jump(c, 0x30063efu); return;
}

void fn_030063ef(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030063ef MOV ESI,EAX */
    c->eip = 0x30063efu; recomp_jump(c, 0x30063f1u); return;
}

void fn_030063f1(X86 *RECOMP_CTX c) {
    {   /* 030063f1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30063f1u; recomp_jump(c, 0x30063f3u); return;
}

void fn_030063f3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30063f3u; recomp_jump(c, 0x3006957u); return; }  /* 030063f3 JL 0x3006957 */
    c->eip = 0x30063f3u; recomp_jump(c, 0x30063f9u); return;
}

void fn_030063f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030063f9 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30063f9u; recomp_jump(c, 0x30063fcu); return;
}

void fn_030063fc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xb6cu);  /* 030063fc LEA EAX,dword ptr [EBX + 0xb6c] */
    c->eip = 0x30063fcu; recomp_jump(c, 0x3006402u); return;
}

void fn_03006402(X86 *RECOMP_CTX c) {
    {   /* 03006402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006402u; recomp_jump(c, 0x3006403u); return;
}

void fn_03006403(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dce20u;  /* 03006403 MOV EDX,0x31dce20 */
    c->eip = 0x3006403u; recomp_jump(c, 0x3006408u); return;
}

void fn_03006408(X86 *RECOMP_CTX c) {
    {   /* 03006408 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x300640du);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006408u; recomp_jump(c, 0x300640du); return;
}

void fn_0300640d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300640d MOV ESI,EAX */
    c->eip = 0x300640du; recomp_jump(c, 0x300640fu); return;
}

void fn_0300640f(X86 *RECOMP_CTX c) {
    {   /* 0300640f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300640fu; recomp_jump(c, 0x3006411u); return;
}

void fn_03006411(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006411u; recomp_jump(c, 0x3006957u); return; }  /* 03006411 JL 0x3006957 */
    c->eip = 0x3006411u; recomp_jump(c, 0x3006417u); return;
}

void fn_03006417(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xb70u);  /* 03006417 LEA ECX,dword ptr [EBX + 0xb70] */
    c->eip = 0x3006417u; recomp_jump(c, 0x300641du); return;
}

void fn_0300641d(X86 *RECOMP_CTX c) {
    {   /* 0300641d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300641du; recomp_jump(c, 0x300641eu); return;
}

void fn_0300641e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300641e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300641eu; recomp_jump(c, 0x3006421u); return;
}

void fn_03006421(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dce08u;  /* 03006421 MOV EDX,0x31dce08 */
    c->eip = 0x3006421u; recomp_jump(c, 0x3006426u); return;
}

void fn_03006426(X86 *RECOMP_CTX c) {
    {   /* 03006426 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x300642bu);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006426u; recomp_jump(c, 0x300642bu); return;
}

void fn_0300642b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300642b MOV ESI,EAX */
    c->eip = 0x300642bu; recomp_jump(c, 0x300642du); return;
}

void fn_0300642d(X86 *RECOMP_CTX c) {
    {   /* 0300642d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300642du; recomp_jump(c, 0x300642fu); return;
}

void fn_0300642f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300642fu; recomp_jump(c, 0x3006957u); return; }  /* 0300642f JL 0x3006957 */
    c->eip = 0x300642fu; recomp_jump(c, 0x3006435u); return;
}

void fn_03006435(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006435 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006435u; recomp_jump(c, 0x3006438u); return;
}

void fn_03006438(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xb74u);  /* 03006438 LEA EDX,dword ptr [EBX + 0xb74] */
    c->eip = 0x3006438u; recomp_jump(c, 0x300643eu); return;
}

void fn_0300643e(X86 *RECOMP_CTX c) {
    {   /* 0300643e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300643eu; recomp_jump(c, 0x300643fu); return;
}

void fn_0300643f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcdecu;  /* 0300643f MOV EDX,0x31dcdec */
    c->eip = 0x300643fu; recomp_jump(c, 0x3006444u); return;
}

void fn_03006444(X86 *RECOMP_CTX c) {
    {   /* 03006444 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006449u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006444u; recomp_jump(c, 0x3006449u); return;
}

void fn_03006449(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006449 MOV ESI,EAX */
    c->eip = 0x3006449u; recomp_jump(c, 0x300644bu); return;
}

void fn_0300644b(X86 *RECOMP_CTX c) {
    {   /* 0300644b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300644bu; recomp_jump(c, 0x300644du); return;
}

void fn_0300644d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300644du; recomp_jump(c, 0x3006957u); return; }  /* 0300644d JL 0x3006957 */
    c->eip = 0x300644du; recomp_jump(c, 0x3006453u); return;
}

void fn_03006453(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006453 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006453u; recomp_jump(c, 0x3006456u); return;
}

void fn_03006456(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xb78u);  /* 03006456 LEA EAX,dword ptr [EBX + 0xb78] */
    c->eip = 0x3006456u; recomp_jump(c, 0x300645cu); return;
}

void fn_0300645c(X86 *RECOMP_CTX c) {
    {   /* 0300645c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300645cu; recomp_jump(c, 0x300645du); return;
}

void fn_0300645d(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcdd0u;  /* 0300645d MOV EDX,0x31dcdd0 */
    c->eip = 0x300645du; recomp_jump(c, 0x3006462u); return;
}

void fn_03006462(X86 *RECOMP_CTX c) {
    {   /* 03006462 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006467u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006462u; recomp_jump(c, 0x3006467u); return;
}

void fn_03006467(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006467 MOV ESI,EAX */
    c->eip = 0x3006467u; recomp_jump(c, 0x3006469u); return;
}

void fn_03006469(X86 *RECOMP_CTX c) {
    {   /* 03006469 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006469u; recomp_jump(c, 0x300646bu); return;
}

void fn_0300646b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300646bu; recomp_jump(c, 0x3006957u); return; }  /* 0300646b JL 0x3006957 */
    c->eip = 0x300646bu; recomp_jump(c, 0x3006471u); return;
}

void fn_03006471(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xb7cu);  /* 03006471 LEA ECX,dword ptr [EBX + 0xb7c] */
    c->eip = 0x3006471u; recomp_jump(c, 0x3006477u); return;
}

void fn_03006477(X86 *RECOMP_CTX c) {
    {   /* 03006477 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006477u; recomp_jump(c, 0x3006478u); return;
}

void fn_03006478(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006478 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006478u; recomp_jump(c, 0x300647bu); return;
}

void fn_0300647b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcda8u;  /* 0300647b MOV EDX,0x31dcda8 */
    c->eip = 0x300647bu; recomp_jump(c, 0x3006480u); return;
}

void fn_03006480(X86 *RECOMP_CTX c) {
    {   /* 03006480 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006485u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006480u; recomp_jump(c, 0x3006485u); return;
}

void fn_03006485(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006485 MOV ESI,EAX */
    c->eip = 0x3006485u; recomp_jump(c, 0x3006487u); return;
}

void fn_03006487(X86 *RECOMP_CTX c) {
    {   /* 03006487 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006487u; recomp_jump(c, 0x3006489u); return;
}

void fn_03006489(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006489u; recomp_jump(c, 0x3006957u); return; }  /* 03006489 JL 0x3006957 */
    c->eip = 0x3006489u; recomp_jump(c, 0x300648fu); return;
}

void fn_0300648f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300648f MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300648fu; recomp_jump(c, 0x3006492u); return;
}

void fn_03006492(X86 *RECOMP_CTX c) {
    {   /* 03006492 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006492u; recomp_jump(c, 0x3006494u); return;
}

void fn_03006494(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xd1cu);  /* 03006494 LEA EDX,dword ptr [EBX + 0xd1c] */
    c->eip = 0x3006494u; recomp_jump(c, 0x300649au); return;
}

void fn_0300649a(X86 *RECOMP_CTX c) {
    {   /* 0300649a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300649au; recomp_jump(c, 0x300649bu); return;
}

void fn_0300649b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcd80u;  /* 0300649b MOV EDX,0x31dcd80 */
    c->eip = 0x300649bu; recomp_jump(c, 0x30064a0u); return;
}

void fn_030064a0(X86 *RECOMP_CTX c) {
    {   /* 030064a0 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30064a5u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30064a0u; recomp_jump(c, 0x30064a5u); return;
}

void fn_030064a5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030064a5 MOV ESI,EAX */
    c->eip = 0x30064a5u; recomp_jump(c, 0x30064a7u); return;
}

void fn_030064a7(X86 *RECOMP_CTX c) {
    {   /* 030064a7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30064a7u; recomp_jump(c, 0x30064a9u); return;
}

void fn_030064a9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30064a9u; recomp_jump(c, 0x3006957u); return; }  /* 030064a9 JL 0x3006957 */
    c->eip = 0x30064a9u; recomp_jump(c, 0x30064afu); return;
}

void fn_030064af(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030064af MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30064afu; recomp_jump(c, 0x30064b2u); return;
}

void fn_030064b2(X86 *RECOMP_CTX c) {
    {   /* 030064b2 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30064b2u; recomp_jump(c, 0x30064b4u); return;
}

void fn_030064b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xd80u);  /* 030064b4 LEA EAX,dword ptr [EBX + 0xd80] */
    c->eip = 0x30064b4u; recomp_jump(c, 0x30064bau); return;
}

void fn_030064ba(X86 *RECOMP_CTX c) {
    {   /* 030064ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30064bau; recomp_jump(c, 0x30064bbu); return;
}

void fn_030064bb(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcd5cu;  /* 030064bb MOV EDX,0x31dcd5c */
    c->eip = 0x30064bbu; recomp_jump(c, 0x30064c0u); return;
}

void fn_030064c0(X86 *RECOMP_CTX c) {
    {   /* 030064c0 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30064c5u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30064c0u; recomp_jump(c, 0x30064c5u); return;
}

void fn_030064c5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030064c5 MOV ESI,EAX */
    c->eip = 0x30064c5u; recomp_jump(c, 0x30064c7u); return;
}

void fn_030064c7(X86 *RECOMP_CTX c) {
    {   /* 030064c7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30064c7u; recomp_jump(c, 0x30064c9u); return;
}

void fn_030064c9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30064c9u; recomp_jump(c, 0x3006957u); return; }  /* 030064c9 JL 0x3006957 */
    c->eip = 0x30064c9u; recomp_jump(c, 0x30064cfu); return;
}

void fn_030064cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xb80u);  /* 030064cf LEA ECX,dword ptr [EBX + 0xb80] */
    c->eip = 0x30064cfu; recomp_jump(c, 0x30064d5u); return;
}

void fn_030064d5(X86 *RECOMP_CTX c) {
    {   /* 030064d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30064d5u; recomp_jump(c, 0x30064d6u); return;
}

void fn_030064d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030064d6 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30064d6u; recomp_jump(c, 0x30064d9u); return;
}

void fn_030064d9(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcd40u;  /* 030064d9 MOV EDX,0x31dcd40 */
    c->eip = 0x30064d9u; recomp_jump(c, 0x30064deu); return;
}

void fn_030064de(X86 *RECOMP_CTX c) {
    {   /* 030064de CALL 0x3005dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30064e3u);
        recomp_call(c, 0x3005dc0u);
    }
    c->eip = 0x30064deu; recomp_jump(c, 0x30064e3u); return;
}

void fn_030064e3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030064e3 MOV ESI,EAX */
    c->eip = 0x30064e3u; recomp_jump(c, 0x30064e5u); return;
}

void fn_030064e5(X86 *RECOMP_CTX c) {
    {   /* 030064e5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30064e5u; recomp_jump(c, 0x30064e7u); return;
}

void fn_030064e7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30064e7u; recomp_jump(c, 0x3006957u); return; }  /* 030064e7 JL 0x3006957 */
    c->eip = 0x30064e7u; recomp_jump(c, 0x30064edu); return;
}

void fn_030064ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030064ed MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30064edu; recomp_jump(c, 0x30064f0u); return;
}

void fn_030064f0(X86 *RECOMP_CTX c) {
    {   /* 030064f0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30064f0u; recomp_jump(c, 0x30064f2u); return;
}

void fn_030064f2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xb84u);  /* 030064f2 LEA EDX,dword ptr [EBX + 0xb84] */
    c->eip = 0x30064f2u; recomp_jump(c, 0x30064f8u); return;
}

void fn_030064f8(X86 *RECOMP_CTX c) {
    {   /* 030064f8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30064f8u; recomp_jump(c, 0x30064f9u); return;
}

void fn_030064f9(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcd18u;  /* 030064f9 MOV EDX,0x31dcd18 */
    c->eip = 0x30064f9u; recomp_jump(c, 0x30064feu); return;
}

void fn_030064fe(X86 *RECOMP_CTX c) {
    {   /* 030064fe CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006503u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30064feu; recomp_jump(c, 0x3006503u); return;
}

void fn_03006503(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006503 MOV ESI,EAX */
    c->eip = 0x3006503u; recomp_jump(c, 0x3006505u); return;
}

void fn_03006505(X86 *RECOMP_CTX c) {
    {   /* 03006505 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006505u; recomp_jump(c, 0x3006507u); return;
}

void fn_03006507(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006507u; recomp_jump(c, 0x3006957u); return; }  /* 03006507 JL 0x3006957 */
    c->eip = 0x3006507u; recomp_jump(c, 0x300650du); return;
}

void fn_0300650d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300650d MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300650du; recomp_jump(c, 0x3006510u); return;
}

void fn_03006510(X86 *RECOMP_CTX c) {
    {   /* 03006510 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006510u; recomp_jump(c, 0x3006512u); return;
}

void fn_03006512(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xbe8u);  /* 03006512 LEA EAX,dword ptr [EBX + 0xbe8] */
    c->eip = 0x3006512u; recomp_jump(c, 0x3006518u); return;
}

void fn_03006518(X86 *RECOMP_CTX c) {
    {   /* 03006518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006518u; recomp_jump(c, 0x3006519u); return;
}

void fn_03006519(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dccecu;  /* 03006519 MOV EDX,0x31dccec */
    c->eip = 0x3006519u; recomp_jump(c, 0x300651eu); return;
}

void fn_0300651e(X86 *RECOMP_CTX c) {
    {   /* 0300651e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006523u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300651eu; recomp_jump(c, 0x3006523u); return;
}

void fn_03006523(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006523 MOV ESI,EAX */
    c->eip = 0x3006523u; recomp_jump(c, 0x3006525u); return;
}

void fn_03006525(X86 *RECOMP_CTX c) {
    {   /* 03006525 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006525u; recomp_jump(c, 0x3006527u); return;
}

void fn_03006527(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006527u; recomp_jump(c, 0x3006957u); return; }  /* 03006527 JL 0x3006957 */
    c->eip = 0x3006527u; recomp_jump(c, 0x300652du); return;
}

void fn_0300652d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xc4cu);  /* 0300652d LEA ECX,dword ptr [EBX + 0xc4c] */
    c->eip = 0x300652du; recomp_jump(c, 0x3006533u); return;
}

void fn_03006533(X86 *RECOMP_CTX c) {
    {   /* 03006533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006533u; recomp_jump(c, 0x3006534u); return;
}

void fn_03006534(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006534 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006534u; recomp_jump(c, 0x3006537u); return;
}

void fn_03006537(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dccd8u;  /* 03006537 MOV EDX,0x31dccd8 */
    c->eip = 0x3006537u; recomp_jump(c, 0x300653cu); return;
}

void fn_0300653c(X86 *RECOMP_CTX c) {
    {   /* 0300653c CALL 0x3005dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006541u);
        recomp_call(c, 0x3005dc0u);
    }
    c->eip = 0x300653cu; recomp_jump(c, 0x3006541u); return;
}

void fn_03006541(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006541 MOV ESI,EAX */
    c->eip = 0x3006541u; recomp_jump(c, 0x3006543u); return;
}

void fn_03006543(X86 *RECOMP_CTX c) {
    {   /* 03006543 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006543u; recomp_jump(c, 0x3006545u); return;
}

void fn_03006545(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006545u; recomp_jump(c, 0x3006957u); return; }  /* 03006545 JL 0x3006957 */
    c->eip = 0x3006545u; recomp_jump(c, 0x300654bu); return;
}

void fn_0300654b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300654b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300654bu; recomp_jump(c, 0x300654eu); return;
}

void fn_0300654e(X86 *RECOMP_CTX c) {
    {   /* 0300654e PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300654eu; recomp_jump(c, 0x3006550u); return;
}

void fn_03006550(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xc50u);  /* 03006550 LEA EDX,dword ptr [EBX + 0xc50] */
    c->eip = 0x3006550u; recomp_jump(c, 0x3006556u); return;
}

void fn_03006556(X86 *RECOMP_CTX c) {
    {   /* 03006556 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006556u; recomp_jump(c, 0x3006557u); return;
}

void fn_03006557(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dccc0u;  /* 03006557 MOV EDX,0x31dccc0 */
    c->eip = 0x3006557u; recomp_jump(c, 0x300655cu); return;
}

void fn_0300655c(X86 *RECOMP_CTX c) {
    {   /* 0300655c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006561u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300655cu; recomp_jump(c, 0x3006561u); return;
}

void fn_03006561(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006561 MOV ESI,EAX */
    c->eip = 0x3006561u; recomp_jump(c, 0x3006563u); return;
}

void fn_03006563(X86 *RECOMP_CTX c) {
    {   /* 03006563 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006563u; recomp_jump(c, 0x3006565u); return;
}

void fn_03006565(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006565u; recomp_jump(c, 0x3006957u); return; }  /* 03006565 JL 0x3006957 */
    c->eip = 0x3006565u; recomp_jump(c, 0x300656bu); return;
}

void fn_0300656b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300656b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300656bu; recomp_jump(c, 0x300656eu); return;
}

void fn_0300656e(X86 *RECOMP_CTX c) {
    {   /* 0300656e PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300656eu; recomp_jump(c, 0x3006570u); return;
}

void fn_03006570(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xc82u);  /* 03006570 LEA EAX,dword ptr [EBX + 0xc82] */
    c->eip = 0x3006570u; recomp_jump(c, 0x3006576u); return;
}

void fn_03006576(X86 *RECOMP_CTX c) {
    {   /* 03006576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006576u; recomp_jump(c, 0x3006577u); return;
}

void fn_03006577(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcca8u;  /* 03006577 MOV EDX,0x31dcca8 */
    c->eip = 0x3006577u; recomp_jump(c, 0x300657cu); return;
}

void fn_0300657c(X86 *RECOMP_CTX c) {
    {   /* 0300657c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006581u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300657cu; recomp_jump(c, 0x3006581u); return;
}

void fn_03006581(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006581 MOV ESI,EAX */
    c->eip = 0x3006581u; recomp_jump(c, 0x3006583u); return;
}

void fn_03006583(X86 *RECOMP_CTX c) {
    {   /* 03006583 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006583u; recomp_jump(c, 0x3006585u); return;
}

void fn_03006585(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006585u; recomp_jump(c, 0x3006957u); return; }  /* 03006585 JL 0x3006957 */
    c->eip = 0x3006585u; recomp_jump(c, 0x300658bu); return;
}

void fn_0300658b(X86 *RECOMP_CTX c) {
    {   /* 0300658b PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300658bu; recomp_jump(c, 0x300658du); return;
}

void fn_0300658d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xcb4u);  /* 0300658d LEA ECX,dword ptr [EBX + 0xcb4] */
    c->eip = 0x300658du; recomp_jump(c, 0x3006593u); return;
}

void fn_03006593(X86 *RECOMP_CTX c) {
    {   /* 03006593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006593u; recomp_jump(c, 0x3006594u); return;
}

void fn_03006594(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006594 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006594u; recomp_jump(c, 0x3006597u); return;
}

void fn_03006597(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcc90u;  /* 03006597 MOV EDX,0x31dcc90 */
    c->eip = 0x3006597u; recomp_jump(c, 0x300659cu); return;
}

void fn_0300659c(X86 *RECOMP_CTX c) {
    {   /* 0300659c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30065a1u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300659cu; recomp_jump(c, 0x30065a1u); return;
}

void fn_030065a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030065a1 MOV ESI,EAX */
    c->eip = 0x30065a1u; recomp_jump(c, 0x30065a3u); return;
}

void fn_030065a3(X86 *RECOMP_CTX c) {
    {   /* 030065a3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30065a3u; recomp_jump(c, 0x30065a5u); return;
}

void fn_030065a5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30065a5u; recomp_jump(c, 0x3006957u); return; }  /* 030065a5 JL 0x3006957 */
    c->eip = 0x30065a5u; recomp_jump(c, 0x30065abu); return;
}

void fn_030065ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030065ab MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30065abu; recomp_jump(c, 0x30065aeu); return;
}

void fn_030065ae(X86 *RECOMP_CTX c) {
    {   /* 030065ae PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30065aeu; recomp_jump(c, 0x30065b0u); return;
}

void fn_030065b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xce6u);  /* 030065b0 LEA EDX,dword ptr [EBX + 0xce6] */
    c->eip = 0x30065b0u; recomp_jump(c, 0x30065b6u); return;
}

void fn_030065b6(X86 *RECOMP_CTX c) {
    {   /* 030065b6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30065b6u; recomp_jump(c, 0x30065b7u); return;
}

void fn_030065b7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcc74u;  /* 030065b7 MOV EDX,0x31dcc74 */
    c->eip = 0x30065b7u; recomp_jump(c, 0x30065bcu); return;
}

void fn_030065bc(X86 *RECOMP_CTX c) {
    {   /* 030065bc CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30065c1u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30065bcu; recomp_jump(c, 0x30065c1u); return;
}

void fn_030065c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030065c1 MOV ESI,EAX */
    c->eip = 0x30065c1u; recomp_jump(c, 0x30065c3u); return;
}

void fn_030065c3(X86 *RECOMP_CTX c) {
    {   /* 030065c3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30065c3u; recomp_jump(c, 0x30065c5u); return;
}

void fn_030065c5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30065c5u; recomp_jump(c, 0x3006957u); return; }  /* 030065c5 JL 0x3006957 */
    c->eip = 0x30065c5u; recomp_jump(c, 0x30065cbu); return;
}

void fn_030065cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030065cb MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30065cbu; recomp_jump(c, 0x30065ceu); return;
}

void fn_030065ce(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xd18u);  /* 030065ce LEA EAX,dword ptr [EBX + 0xd18] */
    c->eip = 0x30065ceu; recomp_jump(c, 0x30065d4u); return;
}

void fn_030065d4(X86 *RECOMP_CTX c) {
    {   /* 030065d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30065d4u; recomp_jump(c, 0x30065d5u); return;
}

void fn_030065d5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcc5cu;  /* 030065d5 MOV EDX,0x31dcc5c */
    c->eip = 0x30065d5u; recomp_jump(c, 0x30065dau); return;
}

void fn_030065da(X86 *RECOMP_CTX c) {
    {   /* 030065da CALL 0x3005dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30065dfu);
        recomp_call(c, 0x3005dc0u);
    }
    c->eip = 0x30065dau; recomp_jump(c, 0x30065dfu); return;
}

void fn_030065df(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030065df MOV ESI,EAX */
    c->eip = 0x30065dfu; recomp_jump(c, 0x30065e1u); return;
}

void fn_030065e1(X86 *RECOMP_CTX c) {
    {   /* 030065e1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30065e1u; recomp_jump(c, 0x30065e3u); return;
}

void fn_030065e3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30065e3u; recomp_jump(c, 0x3006957u); return; }  /* 030065e3 JL 0x3006957 */
    c->eip = 0x30065e3u; recomp_jump(c, 0x30065e9u); return;
}

void fn_030065e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xdb4u);  /* 030065e9 LEA ECX,dword ptr [EBX + 0xdb4] */
    c->eip = 0x30065e9u; recomp_jump(c, 0x30065efu); return;
}

void fn_030065ef(X86 *RECOMP_CTX c) {
    {   /* 030065ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30065efu; recomp_jump(c, 0x30065f0u); return;
}

void fn_030065f0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030065f0 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30065f0u; recomp_jump(c, 0x30065f3u); return;
}

void fn_030065f3(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcc44u;  /* 030065f3 MOV EDX,0x31dcc44 */
    c->eip = 0x30065f3u; recomp_jump(c, 0x30065f8u); return;
}

void fn_030065f8(X86 *RECOMP_CTX c) {
    {   /* 030065f8 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30065fdu);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x30065f8u; recomp_jump(c, 0x30065fdu); return;
}

void fn_030065fd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030065fd MOV ESI,EAX */
    c->eip = 0x30065fdu; recomp_jump(c, 0x30065ffu); return;
}

void fn_030065ff(X86 *RECOMP_CTX c) {
    {   /* 030065ff TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30065ffu; recomp_jump(c, 0x3006601u); return;
}

void fn_03006601(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006601u; recomp_jump(c, 0x3006957u); return; }  /* 03006601 JL 0x3006957 */
    c->eip = 0x3006601u; recomp_jump(c, 0x3006607u); return;
}

void fn_03006607(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006607 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006607u; recomp_jump(c, 0x300660au); return;
}

void fn_0300660a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xdb8u);  /* 0300660a LEA EDX,dword ptr [EBX + 0xdb8] */
    c->eip = 0x300660au; recomp_jump(c, 0x3006610u); return;
}

void fn_03006610(X86 *RECOMP_CTX c) {
    {   /* 03006610 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006610u; recomp_jump(c, 0x3006611u); return;
}

void fn_03006611(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcc14u;  /* 03006611 MOV EDX,0x31dcc14 */
    c->eip = 0x3006611u; recomp_jump(c, 0x3006616u); return;
}

void fn_03006616(X86 *RECOMP_CTX c) {
    {   /* 03006616 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x300661bu);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006616u; recomp_jump(c, 0x300661bu); return;
}

void fn_0300661b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300661b MOV ESI,EAX */
    c->eip = 0x300661bu; recomp_jump(c, 0x300661du); return;
}

void fn_0300661d(X86 *RECOMP_CTX c) {
    {   /* 0300661d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300661du; recomp_jump(c, 0x300661fu); return;
}

void fn_0300661f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300661fu; recomp_jump(c, 0x3006957u); return; }  /* 0300661f JL 0x3006957 */
    c->eip = 0x300661fu; recomp_jump(c, 0x3006625u); return;
}

void fn_03006625(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006625 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006625u; recomp_jump(c, 0x3006628u); return;
}

void fn_03006628(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xdbcu);  /* 03006628 LEA EAX,dword ptr [EBX + 0xdbc] */
    c->eip = 0x3006628u; recomp_jump(c, 0x300662eu); return;
}

void fn_0300662e(X86 *RECOMP_CTX c) {
    {   /* 0300662e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300662eu; recomp_jump(c, 0x300662fu); return;
}

void fn_0300662f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcbe8u;  /* 0300662f MOV EDX,0x31dcbe8 */
    c->eip = 0x300662fu; recomp_jump(c, 0x3006634u); return;
}

void fn_03006634(X86 *RECOMP_CTX c) {
    {   /* 03006634 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006639u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006634u; recomp_jump(c, 0x3006639u); return;
}

void fn_03006639(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006639 MOV ESI,EAX */
    c->eip = 0x3006639u; recomp_jump(c, 0x300663bu); return;
}

void fn_0300663b(X86 *RECOMP_CTX c) {
    {   /* 0300663b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300663bu; recomp_jump(c, 0x300663du); return;
}

void fn_0300663d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300663du; recomp_jump(c, 0x3006957u); return; }  /* 0300663d JL 0x3006957 */
    c->eip = 0x300663du; recomp_jump(c, 0x3006643u); return;
}

void fn_03006643(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xdc0u);  /* 03006643 LEA ECX,dword ptr [EBX + 0xdc0] */
    c->eip = 0x3006643u; recomp_jump(c, 0x3006649u); return;
}

void fn_03006649(X86 *RECOMP_CTX c) {
    {   /* 03006649 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006649u; recomp_jump(c, 0x300664au); return;
}

void fn_0300664a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300664a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300664au; recomp_jump(c, 0x300664du); return;
}

void fn_0300664d(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcbb8u;  /* 0300664d MOV EDX,0x31dcbb8 */
    c->eip = 0x300664du; recomp_jump(c, 0x3006652u); return;
}

void fn_03006652(X86 *RECOMP_CTX c) {
    {   /* 03006652 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006657u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006652u; recomp_jump(c, 0x3006657u); return;
}

void fn_03006657(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006657 MOV ESI,EAX */
    c->eip = 0x3006657u; recomp_jump(c, 0x3006659u); return;
}

void fn_03006659(X86 *RECOMP_CTX c) {
    {   /* 03006659 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006659u; recomp_jump(c, 0x300665bu); return;
}

void fn_0300665b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300665bu; recomp_jump(c, 0x3006957u); return; }  /* 0300665b JL 0x3006957 */
    c->eip = 0x300665bu; recomp_jump(c, 0x3006661u); return;
}

void fn_03006661(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006661 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006661u; recomp_jump(c, 0x3006664u); return;
}

void fn_03006664(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xdc4u);  /* 03006664 LEA EDX,dword ptr [EBX + 0xdc4] */
    c->eip = 0x3006664u; recomp_jump(c, 0x300666au); return;
}

void fn_0300666a(X86 *RECOMP_CTX c) {
    {   /* 0300666a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300666au; recomp_jump(c, 0x300666bu); return;
}

void fn_0300666b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcba0u;  /* 0300666b MOV EDX,0x31dcba0 */
    c->eip = 0x300666bu; recomp_jump(c, 0x3006670u); return;
}

void fn_03006670(X86 *RECOMP_CTX c) {
    {   /* 03006670 CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006675u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x3006670u; recomp_jump(c, 0x3006675u); return;
}

void fn_03006675(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006675 MOV ESI,EAX */
    c->eip = 0x3006675u; recomp_jump(c, 0x3006677u); return;
}

void fn_03006677(X86 *RECOMP_CTX c) {
    {   /* 03006677 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006677u; recomp_jump(c, 0x3006679u); return;
}

void fn_03006679(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006679u; recomp_jump(c, 0x3006957u); return; }  /* 03006679 JL 0x3006957 */
    c->eip = 0x3006679u; recomp_jump(c, 0x300667fu); return;
}

void fn_0300667f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300667f MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300667fu; recomp_jump(c, 0x3006682u); return;
}

void fn_03006682(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xdc8u);  /* 03006682 LEA EAX,dword ptr [EBX + 0xdc8] */
    c->eip = 0x3006682u; recomp_jump(c, 0x3006688u); return;
}

void fn_03006688(X86 *RECOMP_CTX c) {
    {   /* 03006688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006688u; recomp_jump(c, 0x3006689u); return;
}

void fn_03006689(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcb88u;  /* 03006689 MOV EDX,0x31dcb88 */
    c->eip = 0x3006689u; recomp_jump(c, 0x300668eu); return;
}

void fn_0300668e(X86 *RECOMP_CTX c) {
    {   /* 0300668e CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006693u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x300668eu; recomp_jump(c, 0x3006693u); return;
}

void fn_03006693(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006693 MOV ESI,EAX */
    c->eip = 0x3006693u; recomp_jump(c, 0x3006695u); return;
}

void fn_03006695(X86 *RECOMP_CTX c) {
    {   /* 03006695 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006695u; recomp_jump(c, 0x3006697u); return;
}

void fn_03006697(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006697u; recomp_jump(c, 0x3006957u); return; }  /* 03006697 JL 0x3006957 */
    c->eip = 0x3006697u; recomp_jump(c, 0x300669du); return;
}

void fn_0300669d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xdccu);  /* 0300669d LEA ECX,dword ptr [EBX + 0xdcc] */
    c->eip = 0x300669du; recomp_jump(c, 0x30066a3u); return;
}

void fn_030066a3(X86 *RECOMP_CTX c) {
    {   /* 030066a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30066a3u; recomp_jump(c, 0x30066a4u); return;
}

void fn_030066a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030066a4 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30066a4u; recomp_jump(c, 0x30066a7u); return;
}

void fn_030066a7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcb60u;  /* 030066a7 MOV EDX,0x31dcb60 */
    c->eip = 0x30066a7u; recomp_jump(c, 0x30066acu); return;
}

void fn_030066ac(X86 *RECOMP_CTX c) {
    {   /* 030066ac CALL 0x3005e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30066b1u);
        recomp_call(c, 0x3005e80u);
    }
    c->eip = 0x30066acu; recomp_jump(c, 0x30066b1u); return;
}

void fn_030066b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030066b1 MOV ESI,EAX */
    c->eip = 0x30066b1u; recomp_jump(c, 0x30066b3u); return;
}

void fn_030066b3(X86 *RECOMP_CTX c) {
    {   /* 030066b3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30066b3u; recomp_jump(c, 0x30066b5u); return;
}

void fn_030066b5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30066b5u; recomp_jump(c, 0x3006957u); return; }  /* 030066b5 JL 0x3006957 */
    c->eip = 0x30066b5u; recomp_jump(c, 0x30066bbu); return;
}

void fn_030066bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030066bb MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30066bbu; recomp_jump(c, 0x30066beu); return;
}

void fn_030066be(X86 *RECOMP_CTX c) {
    {   /* 030066be PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30066beu; recomp_jump(c, 0x30066c0u); return;
}

void fn_030066c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xdd0u);  /* 030066c0 LEA EDX,dword ptr [EBX + 0xdd0] */
    c->eip = 0x30066c0u; recomp_jump(c, 0x30066c6u); return;
}

void fn_030066c6(X86 *RECOMP_CTX c) {
    {   /* 030066c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30066c6u; recomp_jump(c, 0x30066c7u); return;
}

void fn_030066c7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcb48u;  /* 030066c7 MOV EDX,0x31dcb48 */
    c->eip = 0x30066c7u; recomp_jump(c, 0x30066ccu); return;
}

void fn_030066cc(X86 *RECOMP_CTX c) {
    {   /* 030066cc CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30066d1u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30066ccu; recomp_jump(c, 0x30066d1u); return;
}

void fn_030066d1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030066d1 MOV ESI,EAX */
    c->eip = 0x30066d1u; recomp_jump(c, 0x30066d3u); return;
}

void fn_030066d3(X86 *RECOMP_CTX c) {
    {   /* 030066d3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30066d3u; recomp_jump(c, 0x30066d5u); return;
}

void fn_030066d5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30066d5u; recomp_jump(c, 0x3006957u); return; }  /* 030066d5 JL 0x3006957 */
    c->eip = 0x30066d5u; recomp_jump(c, 0x30066dbu); return;
}

void fn_030066db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030066db MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30066dbu; recomp_jump(c, 0x30066deu); return;
}

void fn_030066de(X86 *RECOMP_CTX c) {
    {   /* 030066de PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30066deu; recomp_jump(c, 0x30066e0u); return;
}

void fn_030066e0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xe44u);  /* 030066e0 LEA EAX,dword ptr [EBX + 0xe44] */
    c->eip = 0x30066e0u; recomp_jump(c, 0x30066e6u); return;
}

void fn_030066e6(X86 *RECOMP_CTX c) {
    {   /* 030066e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30066e6u; recomp_jump(c, 0x30066e7u); return;
}

void fn_030066e7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcb20u;  /* 030066e7 MOV EDX,0x31dcb20 */
    c->eip = 0x30066e7u; recomp_jump(c, 0x30066ecu); return;
}

void fn_030066ec(X86 *RECOMP_CTX c) {
    {   /* 030066ec CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30066f1u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30066ecu; recomp_jump(c, 0x30066f1u); return;
}

void fn_030066f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030066f1 MOV ESI,EAX */
    c->eip = 0x30066f1u; recomp_jump(c, 0x30066f3u); return;
}

void fn_030066f3(X86 *RECOMP_CTX c) {
    {   /* 030066f3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30066f3u; recomp_jump(c, 0x30066f5u); return;
}

void fn_030066f5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30066f5u; recomp_jump(c, 0x3006957u); return; }  /* 030066f5 JL 0x3006957 */
    c->eip = 0x30066f5u; recomp_jump(c, 0x30066fbu); return;
}

void fn_030066fb(X86 *RECOMP_CTX c) {
    {   /* 030066fb PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30066fbu; recomp_jump(c, 0x30066fdu); return;
}

void fn_030066fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xea8u);  /* 030066fd LEA ECX,dword ptr [EBX + 0xea8] */
    c->eip = 0x30066fdu; recomp_jump(c, 0x3006703u); return;
}

void fn_03006703(X86 *RECOMP_CTX c) {
    {   /* 03006703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006703u; recomp_jump(c, 0x3006704u); return;
}

void fn_03006704(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006704 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006704u; recomp_jump(c, 0x3006707u); return;
}

void fn_03006707(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcafcu;  /* 03006707 MOV EDX,0x31dcafc */
    c->eip = 0x3006707u; recomp_jump(c, 0x300670cu); return;
}

void fn_0300670c(X86 *RECOMP_CTX c) {
    {   /* 0300670c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006711u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300670cu; recomp_jump(c, 0x3006711u); return;
}

void fn_03006711(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006711 MOV ESI,EAX */
    c->eip = 0x3006711u; recomp_jump(c, 0x3006713u); return;
}

void fn_03006713(X86 *RECOMP_CTX c) {
    {   /* 03006713 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006713u; recomp_jump(c, 0x3006715u); return;
}

void fn_03006715(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006715u; recomp_jump(c, 0x3006957u); return; }  /* 03006715 JL 0x3006957 */
    c->eip = 0x3006715u; recomp_jump(c, 0x300671bu); return;
}

void fn_0300671b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300671b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300671bu; recomp_jump(c, 0x300671eu); return;
}

void fn_0300671e(X86 *RECOMP_CTX c) {
    {   /* 0300671e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300671eu; recomp_jump(c, 0x3006720u); return;
}

void fn_03006720(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xf0cu);  /* 03006720 LEA EDX,dword ptr [EBX + 0xf0c] */
    c->eip = 0x3006720u; recomp_jump(c, 0x3006726u); return;
}

void fn_03006726(X86 *RECOMP_CTX c) {
    {   /* 03006726 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006726u; recomp_jump(c, 0x3006727u); return;
}

void fn_03006727(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcad0u;  /* 03006727 MOV EDX,0x31dcad0 */
    c->eip = 0x3006727u; recomp_jump(c, 0x300672cu); return;
}

void fn_0300672c(X86 *RECOMP_CTX c) {
    {   /* 0300672c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006731u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300672cu; recomp_jump(c, 0x3006731u); return;
}

void fn_03006731(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006731 MOV ESI,EAX */
    c->eip = 0x3006731u; recomp_jump(c, 0x3006733u); return;
}

void fn_03006733(X86 *RECOMP_CTX c) {
    {   /* 03006733 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006733u; recomp_jump(c, 0x3006735u); return;
}

void fn_03006735(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006735u; recomp_jump(c, 0x3006957u); return; }  /* 03006735 JL 0x3006957 */
    c->eip = 0x3006735u; recomp_jump(c, 0x300673bu); return;
}

void fn_0300673b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300673b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300673bu; recomp_jump(c, 0x300673eu); return;
}

void fn_0300673e(X86 *RECOMP_CTX c) {
    {   /* 0300673e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300673eu; recomp_jump(c, 0x3006740u); return;
}

void fn_03006740(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xf70u);  /* 03006740 LEA EAX,dword ptr [EBX + 0xf70] */
    c->eip = 0x3006740u; recomp_jump(c, 0x3006746u); return;
}

void fn_03006746(X86 *RECOMP_CTX c) {
    {   /* 03006746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006746u; recomp_jump(c, 0x3006747u); return;
}

void fn_03006747(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dcaa8u;  /* 03006747 MOV EDX,0x31dcaa8 */
    c->eip = 0x3006747u; recomp_jump(c, 0x300674cu); return;
}

void fn_0300674c(X86 *RECOMP_CTX c) {
    {   /* 0300674c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006751u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300674cu; recomp_jump(c, 0x3006751u); return;
}

void fn_03006751(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006751 MOV ESI,EAX */
    c->eip = 0x3006751u; recomp_jump(c, 0x3006753u); return;
}

void fn_03006753(X86 *RECOMP_CTX c) {
    {   /* 03006753 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006753u; recomp_jump(c, 0x3006755u); return;
}

void fn_03006755(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006755u; recomp_jump(c, 0x3006957u); return; }  /* 03006755 JL 0x3006957 */
    c->eip = 0x3006755u; recomp_jump(c, 0x300675bu); return;
}

void fn_0300675b(X86 *RECOMP_CTX c) {
    {   /* 0300675b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300675bu; recomp_jump(c, 0x300675du); return;
}

void fn_0300675d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xfd4u);  /* 0300675d LEA ECX,dword ptr [EBX + 0xfd4] */
    c->eip = 0x300675du; recomp_jump(c, 0x3006763u); return;
}

void fn_03006763(X86 *RECOMP_CTX c) {
    {   /* 03006763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006763u; recomp_jump(c, 0x3006764u); return;
}

void fn_03006764(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006764 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006764u; recomp_jump(c, 0x3006767u); return;
}

void fn_03006767(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dca7cu;  /* 03006767 MOV EDX,0x31dca7c */
    c->eip = 0x3006767u; recomp_jump(c, 0x300676cu); return;
}

void fn_0300676c(X86 *RECOMP_CTX c) {
    {   /* 0300676c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006771u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300676cu; recomp_jump(c, 0x3006771u); return;
}

void fn_03006771(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006771 MOV ESI,EAX */
    c->eip = 0x3006771u; recomp_jump(c, 0x3006773u); return;
}

void fn_03006773(X86 *RECOMP_CTX c) {
    {   /* 03006773 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006773u; recomp_jump(c, 0x3006775u); return;
}

void fn_03006775(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006775u; recomp_jump(c, 0x3006957u); return; }  /* 03006775 JL 0x3006957 */
    c->eip = 0x3006775u; recomp_jump(c, 0x300677bu); return;
}

void fn_0300677b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300677b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300677bu; recomp_jump(c, 0x300677eu); return;
}

void fn_0300677e(X86 *RECOMP_CTX c) {
    {   /* 0300677e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300677eu; recomp_jump(c, 0x3006780u); return;
}

void fn_03006780(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x1038u);  /* 03006780 LEA EDX,dword ptr [EBX + 0x1038] */
    c->eip = 0x3006780u; recomp_jump(c, 0x3006786u); return;
}

void fn_03006786(X86 *RECOMP_CTX c) {
    {   /* 03006786 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006786u; recomp_jump(c, 0x3006787u); return;
}

void fn_03006787(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dca54u;  /* 03006787 MOV EDX,0x31dca54 */
    c->eip = 0x3006787u; recomp_jump(c, 0x300678cu); return;
}

void fn_0300678c(X86 *RECOMP_CTX c) {
    {   /* 0300678c CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006791u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300678cu; recomp_jump(c, 0x3006791u); return;
}

void fn_03006791(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006791 MOV ESI,EAX */
    c->eip = 0x3006791u; recomp_jump(c, 0x3006793u); return;
}

void fn_03006793(X86 *RECOMP_CTX c) {
    {   /* 03006793 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006793u; recomp_jump(c, 0x3006795u); return;
}

void fn_03006795(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006795u; recomp_jump(c, 0x3006957u); return; }  /* 03006795 JL 0x3006957 */
    c->eip = 0x3006795u; recomp_jump(c, 0x300679bu); return;
}

void fn_0300679b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300679b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300679bu; recomp_jump(c, 0x300679eu); return;
}

void fn_0300679e(X86 *RECOMP_CTX c) {
    {   /* 0300679e PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300679eu; recomp_jump(c, 0x30067a3u); return;
}

void fn_030067a3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x109cu);  /* 030067a3 LEA EAX,dword ptr [EBX + 0x109c] */
    c->eip = 0x30067a3u; recomp_jump(c, 0x30067a9u); return;
}

void fn_030067a9(X86 *RECOMP_CTX c) {
    {   /* 030067a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30067a9u; recomp_jump(c, 0x30067aau); return;
}

void fn_030067aa(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dca30u;  /* 030067aa MOV EDX,0x31dca30 */
    c->eip = 0x30067aau; recomp_jump(c, 0x30067afu); return;
}

void fn_030067af(X86 *RECOMP_CTX c) {
    {   /* 030067af CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30067b4u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30067afu; recomp_jump(c, 0x30067b4u); return;
}

void fn_030067b4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030067b4 MOV ESI,EAX */
    c->eip = 0x30067b4u; recomp_jump(c, 0x30067b6u); return;
}

void fn_030067b6(X86 *RECOMP_CTX c) {
    {   /* 030067b6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30067b6u; recomp_jump(c, 0x30067b8u); return;
}

void fn_030067b8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30067b8u; recomp_jump(c, 0x3006957u); return; }  /* 030067b8 JL 0x3006957 */
    c->eip = 0x30067b8u; recomp_jump(c, 0x30067beu); return;
}

void fn_030067be(X86 *RECOMP_CTX c) {
    {   /* 030067be PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30067beu; recomp_jump(c, 0x30067c3u); return;
}

void fn_030067c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x1c54u);  /* 030067c3 LEA ECX,dword ptr [EBX + 0x1c54] */
    c->eip = 0x30067c3u; recomp_jump(c, 0x30067c9u); return;
}

void fn_030067c9(X86 *RECOMP_CTX c) {
    {   /* 030067c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30067c9u; recomp_jump(c, 0x30067cau); return;
}

void fn_030067ca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030067ca MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30067cau; recomp_jump(c, 0x30067cdu); return;
}

void fn_030067cd(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dca10u;  /* 030067cd MOV EDX,0x31dca10 */
    c->eip = 0x30067cdu; recomp_jump(c, 0x30067d2u); return;
}

void fn_030067d2(X86 *RECOMP_CTX c) {
    {   /* 030067d2 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30067d7u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30067d2u; recomp_jump(c, 0x30067d7u); return;
}

void fn_030067d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030067d7 MOV ESI,EAX */
    c->eip = 0x30067d7u; recomp_jump(c, 0x30067d9u); return;
}

void fn_030067d9(X86 *RECOMP_CTX c) {
    {   /* 030067d9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30067d9u; recomp_jump(c, 0x30067dbu); return;
}

void fn_030067db(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30067dbu; recomp_jump(c, 0x3006957u); return; }  /* 030067db JL 0x3006957 */
    c->eip = 0x30067dbu; recomp_jump(c, 0x30067e1u); return;
}

void fn_030067e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030067e1 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30067e1u; recomp_jump(c, 0x30067e4u); return;
}

void fn_030067e4(X86 *RECOMP_CTX c) {
    {   /* 030067e4 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30067e4u; recomp_jump(c, 0x30067e9u); return;
}

void fn_030067e9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x280cu);  /* 030067e9 LEA EDX,dword ptr [EBX + 0x280c] */
    c->eip = 0x30067e9u; recomp_jump(c, 0x30067efu); return;
}

void fn_030067ef(X86 *RECOMP_CTX c) {
    {   /* 030067ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30067efu; recomp_jump(c, 0x30067f0u); return;
}

void fn_030067f0(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc9f4u;  /* 030067f0 MOV EDX,0x31dc9f4 */
    c->eip = 0x30067f0u; recomp_jump(c, 0x30067f5u); return;
}

void fn_030067f5(X86 *RECOMP_CTX c) {
    {   /* 030067f5 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30067fau);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30067f5u; recomp_jump(c, 0x30067fau); return;
}

void fn_030067fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030067fa MOV ESI,EAX */
    c->eip = 0x30067fau; recomp_jump(c, 0x30067fcu); return;
}

void fn_030067fc(X86 *RECOMP_CTX c) {
    {   /* 030067fc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30067fcu; recomp_jump(c, 0x30067feu); return;
}

void fn_030067fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30067feu; recomp_jump(c, 0x3006957u); return; }  /* 030067fe JL 0x3006957 */
    c->eip = 0x30067feu; recomp_jump(c, 0x3006804u); return;
}

void fn_03006804(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006804 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006804u; recomp_jump(c, 0x3006807u); return;
}

void fn_03006807(X86 *RECOMP_CTX c) {
    {   /* 03006807 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006807u; recomp_jump(c, 0x300680cu); return;
}

void fn_0300680c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x33c4u);  /* 0300680c LEA EAX,dword ptr [EBX + 0x33c4] */
    c->eip = 0x300680cu; recomp_jump(c, 0x3006812u); return;
}

void fn_03006812(X86 *RECOMP_CTX c) {
    {   /* 03006812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006812u; recomp_jump(c, 0x3006813u); return;
}

void fn_03006813(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc9c4u;  /* 03006813 MOV EDX,0x31dc9c4 */
    c->eip = 0x3006813u; recomp_jump(c, 0x3006818u); return;
}

void fn_03006818(X86 *RECOMP_CTX c) {
    {   /* 03006818 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300681du);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006818u; recomp_jump(c, 0x300681du); return;
}

void fn_0300681d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300681d MOV ESI,EAX */
    c->eip = 0x300681du; recomp_jump(c, 0x300681fu); return;
}

void fn_0300681f(X86 *RECOMP_CTX c) {
    {   /* 0300681f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300681fu; recomp_jump(c, 0x3006821u); return;
}

void fn_03006821(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006821u; recomp_jump(c, 0x3006957u); return; }  /* 03006821 JL 0x3006957 */
    c->eip = 0x3006821u; recomp_jump(c, 0x3006827u); return;
}

void fn_03006827(X86 *RECOMP_CTX c) {
    {   /* 03006827 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006827u; recomp_jump(c, 0x300682cu); return;
}

void fn_0300682c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x3f7cu);  /* 0300682c LEA ECX,dword ptr [EBX + 0x3f7c] */
    c->eip = 0x300682cu; recomp_jump(c, 0x3006832u); return;
}

void fn_03006832(X86 *RECOMP_CTX c) {
    {   /* 03006832 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006832u; recomp_jump(c, 0x3006833u); return;
}

void fn_03006833(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006833 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006833u; recomp_jump(c, 0x3006836u); return;
}

void fn_03006836(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc998u;  /* 03006836 MOV EDX,0x31dc998 */
    c->eip = 0x3006836u; recomp_jump(c, 0x300683bu); return;
}

void fn_0300683b(X86 *RECOMP_CTX c) {
    {   /* 0300683b CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006840u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300683bu; recomp_jump(c, 0x3006840u); return;
}

void fn_03006840(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006840 MOV ESI,EAX */
    c->eip = 0x3006840u; recomp_jump(c, 0x3006842u); return;
}

void fn_03006842(X86 *RECOMP_CTX c) {
    {   /* 03006842 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006842u; recomp_jump(c, 0x3006844u); return;
}

void fn_03006844(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006844u; recomp_jump(c, 0x3006957u); return; }  /* 03006844 JL 0x3006957 */
    c->eip = 0x3006844u; recomp_jump(c, 0x300684au); return;
}

void fn_0300684a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300684a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300684au; recomp_jump(c, 0x300684du); return;
}

void fn_0300684d(X86 *RECOMP_CTX c) {
    {   /* 0300684d PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300684du; recomp_jump(c, 0x3006852u); return;
}

void fn_03006852(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x4b34u);  /* 03006852 LEA EDX,dword ptr [EBX + 0x4b34] */
    c->eip = 0x3006852u; recomp_jump(c, 0x3006858u); return;
}

void fn_03006858(X86 *RECOMP_CTX c) {
    {   /* 03006858 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006858u; recomp_jump(c, 0x3006859u); return;
}

void fn_03006859(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc964u;  /* 03006859 MOV EDX,0x31dc964 */
    c->eip = 0x3006859u; recomp_jump(c, 0x300685eu); return;
}

void fn_0300685e(X86 *RECOMP_CTX c) {
    {   /* 0300685e CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006863u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x300685eu; recomp_jump(c, 0x3006863u); return;
}

void fn_03006863(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006863 MOV ESI,EAX */
    c->eip = 0x3006863u; recomp_jump(c, 0x3006865u); return;
}

void fn_03006865(X86 *RECOMP_CTX c) {
    {   /* 03006865 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006865u; recomp_jump(c, 0x3006867u); return;
}

void fn_03006867(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006867u; recomp_jump(c, 0x3006957u); return; }  /* 03006867 JL 0x3006957 */
    c->eip = 0x3006867u; recomp_jump(c, 0x300686du); return;
}

void fn_0300686d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300686d MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300686du; recomp_jump(c, 0x3006870u); return;
}

void fn_03006870(X86 *RECOMP_CTX c) {
    {   /* 03006870 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006870u; recomp_jump(c, 0x3006875u); return;
}

void fn_03006875(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x56ecu);  /* 03006875 LEA EAX,dword ptr [EBX + 0x56ec] */
    c->eip = 0x3006875u; recomp_jump(c, 0x300687bu); return;
}

void fn_0300687b(X86 *RECOMP_CTX c) {
    {   /* 0300687b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300687bu; recomp_jump(c, 0x300687cu); return;
}

void fn_0300687c(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc934u;  /* 0300687c MOV EDX,0x31dc934 */
    c->eip = 0x300687cu; recomp_jump(c, 0x3006881u); return;
}

void fn_03006881(X86 *RECOMP_CTX c) {
    {   /* 03006881 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006886u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006881u; recomp_jump(c, 0x3006886u); return;
}

void fn_03006886(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03006886 MOV ESI,EAX */
    c->eip = 0x3006886u; recomp_jump(c, 0x3006888u); return;
}

void fn_03006888(X86 *RECOMP_CTX c) {
    {   /* 03006888 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006888u; recomp_jump(c, 0x300688au); return;
}

void fn_0300688a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x300688au; recomp_jump(c, 0x3006957u); return; }  /* 0300688a JL 0x3006957 */
    c->eip = 0x300688au; recomp_jump(c, 0x3006890u); return;
}

void fn_03006890(X86 *RECOMP_CTX c) {
    {   /* 03006890 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006890u; recomp_jump(c, 0x3006895u); return;
}

void fn_03006895(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x62a4u);  /* 03006895 LEA ECX,dword ptr [EBX + 0x62a4] */
    c->eip = 0x3006895u; recomp_jump(c, 0x300689bu); return;
}

void fn_0300689b(X86 *RECOMP_CTX c) {
    {   /* 0300689b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300689bu; recomp_jump(c, 0x300689cu); return;
}

void fn_0300689c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300689c MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300689cu; recomp_jump(c, 0x300689fu); return;
}

void fn_0300689f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc900u;  /* 0300689f MOV EDX,0x31dc900 */
    c->eip = 0x300689fu; recomp_jump(c, 0x30068a4u); return;
}

void fn_030068a4(X86 *RECOMP_CTX c) {
    {   /* 030068a4 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30068a9u);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30068a4u; recomp_jump(c, 0x30068a9u); return;
}

void fn_030068a9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030068a9 MOV ESI,EAX */
    c->eip = 0x30068a9u; recomp_jump(c, 0x30068abu); return;
}

void fn_030068ab(X86 *RECOMP_CTX c) {
    {   /* 030068ab TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30068abu; recomp_jump(c, 0x30068adu); return;
}

void fn_030068ad(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30068adu; recomp_jump(c, 0x3006957u); return; }  /* 030068ad JL 0x3006957 */
    c->eip = 0x30068adu; recomp_jump(c, 0x30068b3u); return;
}

void fn_030068b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030068b3 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30068b3u; recomp_jump(c, 0x30068b6u); return;
}

void fn_030068b6(X86 *RECOMP_CTX c) {
    {   /* 030068b6 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30068b6u; recomp_jump(c, 0x30068bbu); return;
}

void fn_030068bb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0x6e5cu);  /* 030068bb LEA EDX,dword ptr [EBX + 0x6e5c] */
    c->eip = 0x30068bbu; recomp_jump(c, 0x30068c1u); return;
}

void fn_030068c1(X86 *RECOMP_CTX c) {
    {   /* 030068c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30068c1u; recomp_jump(c, 0x30068c2u); return;
}

void fn_030068c2(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc8d0u;  /* 030068c2 MOV EDX,0x31dc8d0 */
    c->eip = 0x30068c2u; recomp_jump(c, 0x30068c7u); return;
}

void fn_030068c7(X86 *RECOMP_CTX c) {
    {   /* 030068c7 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30068ccu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30068c7u; recomp_jump(c, 0x30068ccu); return;
}

void fn_030068cc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030068cc MOV ESI,EAX */
    c->eip = 0x30068ccu; recomp_jump(c, 0x30068ceu); return;
}

void fn_030068ce(X86 *RECOMP_CTX c) {
    {   /* 030068ce TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30068ceu; recomp_jump(c, 0x30068d0u); return;
}

void fn_030068d0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30068d0u; recomp_jump(c, 0x3006957u); return; }  /* 030068d0 JL 0x3006957 */
    c->eip = 0x30068d0u; recomp_jump(c, 0x30068d6u); return;
}

void fn_030068d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030068d6 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30068d6u; recomp_jump(c, 0x30068d9u); return;
}

void fn_030068d9(X86 *RECOMP_CTX c) {
    {   /* 030068d9 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30068d9u; recomp_jump(c, 0x30068deu); return;
}

void fn_030068de(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x7a14u);  /* 030068de LEA EAX,dword ptr [EBX + 0x7a14] */
    c->eip = 0x30068deu; recomp_jump(c, 0x30068e4u); return;
}

void fn_030068e4(X86 *RECOMP_CTX c) {
    {   /* 030068e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30068e4u; recomp_jump(c, 0x30068e5u); return;
}

void fn_030068e5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc89cu;  /* 030068e5 MOV EDX,0x31dc89c */
    c->eip = 0x30068e5u; recomp_jump(c, 0x30068eau); return;
}

void fn_030068ea(X86 *RECOMP_CTX c) {
    {   /* 030068ea CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30068efu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x30068eau; recomp_jump(c, 0x30068efu); return;
}

void fn_030068ef(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030068ef MOV ESI,EAX */
    c->eip = 0x30068efu; recomp_jump(c, 0x30068f1u); return;
}

void fn_030068f1(X86 *RECOMP_CTX c) {
    {   /* 030068f1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30068f1u; recomp_jump(c, 0x30068f3u); return;
}

void fn_030068f3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30068f3u; recomp_jump(c, 0x3006957u); return; }  /* 030068f3 JL 0x3006957 */
    c->eip = 0x30068f3u; recomp_jump(c, 0x30068f5u); return;
}

void fn_030068f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 030068f5 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x30068f5u; recomp_jump(c, 0x30068f8u); return;
}

void fn_030068f8(X86 *RECOMP_CTX c) {
    {   /* 030068f8 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30068f8u; recomp_jump(c, 0x30068fdu); return;
}

void fn_030068fd(X86 *RECOMP_CTX c) {
    {   /* 030068fd ADD EBX,0x85cc */
        uint32_t a_ = c->r[3], b_ = 0x85ccu;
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
    c->eip = 0x30068fdu; recomp_jump(c, 0x3006903u); return;
}

void fn_03006903(X86 *RECOMP_CTX c) {
    {   /* 03006903 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006903u; recomp_jump(c, 0x3006904u); return;
}

void fn_03006904(X86 *RECOMP_CTX c) {
    c->r[2] = 0x31dc86cu;  /* 03006904 MOV EDX,0x31dc86c */
    c->eip = 0x3006904u; recomp_jump(c, 0x3006909u); return;
}

void fn_03006909(X86 *RECOMP_CTX c) {
    {   /* 03006909 CALL 0x3005d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300690eu);
        recomp_call(c, 0x3005d50u);
    }
    c->eip = 0x3006909u; recomp_jump(c, 0x300690eu); return;
}

void fn_0300690e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300690e MOV ESI,EAX */
    c->eip = 0x300690eu; recomp_jump(c, 0x3006910u); return;
}

void fn_03006910(X86 *RECOMP_CTX c) {
    {   /* 03006910 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006910u; recomp_jump(c, 0x3006912u); return;
}

void fn_03006912(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006912u; recomp_jump(c, 0x3006957u); return; }  /* 03006912 JL 0x3006957 */
    c->eip = 0x3006912u; recomp_jump(c, 0x3006914u); return;
}

void fn_03006914(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006914 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006914u; recomp_jump(c, 0x3006917u); return;
}

void fn_03006917(X86 *RECOMP_CTX c) {
    {   /* 03006917 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006917u; recomp_jump(c, 0x3006919u); return;
}

void fn_03006919(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3006919u; recomp_jump(c, 0x3006926u); return; }  /* 03006919 JE 0x3006926 */
    c->eip = 0x3006919u; recomp_jump(c, 0x300691bu); return;
}

void fn_0300691b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0300691b MOV EDX,dword ptr [ECX] */
    c->eip = 0x300691bu; recomp_jump(c, 0x300691du); return;
}

void fn_0300691d(X86 *RECOMP_CTX c) {
    {   /* 0300691d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300691du; recomp_jump(c, 0x300691eu); return;
}

void fn_0300691e(X86 *RECOMP_CTX c) {
    {   /* 0300691e CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x3006921u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300691eu; recomp_jump(c, 0x3006921u); return;
}

void fn_03006921(X86 *RECOMP_CTX c) {
    {   /* 03006921 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006921u; recomp_jump(c, 0x3006923u); return;
}

void fn_03006923(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 03006923 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x3006923u; recomp_jump(c, 0x3006926u); return;
}

void fn_03006926(X86 *RECOMP_CTX c) {
    {   /* 03006926 ADD EDI,0x1 */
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
    c->eip = 0x3006926u; recomp_jump(c, 0x3006929u); return;
}

void fn_03006929(X86 *RECOMP_CTX c) {
    {   /* 03006929 CMP EDI,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006929u; recomp_jump(c, 0x300692cu); return;
}

void fn_0300692c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0300692c MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x300692cu; recomp_jump(c, 0x300692fu); return;
}

void fn_0300692f(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300692fu; recomp_jump(c, 0x300694fu); return; }  /* 0300692f JAE 0x300694f */
    c->eip = 0x300692fu; recomp_jump(c, 0x3006931u); return;
}

void fn_03006931(X86 *RECOMP_CTX c) {
    {   /* 03006931 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006931u; recomp_jump(c, 0x3006933u); return;
}

void fn_03006933(X86 *RECOMP_CTX c) {
    c->eip = 0x3006933u; recomp_jump(c, 0x3005f96u); return;  /* 03006933 JMP 0x3005f96 */
}
void fn_03006938(X86 *RECOMP_CTX c) {
    {   /* 03006938 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3006938u; recomp_jump(c, 0x3006939u); return;
}

void fn_03006939(X86 *RECOMP_CTX c) {
    {   /* 03006939 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3006939u; recomp_jump(c, 0x300693au); return;
}

void fn_0300693a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x8007000eu;  /* 0300693a MOV EAX,0x8007000e */
    c->eip = 0x300693au; recomp_jump(c, 0x300693fu); return;
}

void fn_0300693f(X86 *RECOMP_CTX c) {
    {   /* 0300693f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300693fu; recomp_jump(c, 0x3006940u); return;
}

void fn_03006940(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03006940 MOV ESP,EBP */
    c->eip = 0x3006940u; recomp_jump(c, 0x3006942u); return;
}

void fn_03006942(X86 *RECOMP_CTX c) {
    {   /* 03006942 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3006942u; recomp_jump(c, 0x3006943u); return;
}

void fn_03006943(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 03006943 RET 0x8 */
}

void fn_03006946(X86 *RECOMP_CTX c) {
    {   /* 03006946 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006946u; recomp_jump(c, 0x3006948u); return;
}

void fn_03006948(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3006948u; recomp_jump(c, 0x300695eu); return; }  /* 03006948 JNE 0x300695e */
    c->eip = 0x3006948u; recomp_jump(c, 0x300694au); return;
}

void fn_0300694a(X86 *RECOMP_CTX c) {
    c->r[6] = 0x80004005u;  /* 0300694a MOV ESI,0x80004005 */
    c->eip = 0x300694au; recomp_jump(c, 0x300694fu); return;
}

void fn_0300694f(X86 *RECOMP_CTX c) {
    {   /* 0300694f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300694fu; recomp_jump(c, 0x3006951u); return;
}

void fn_03006951(X86 *RECOMP_CTX c) {
    {   /* 03006951 CMP ECX,EDI */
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
    c->eip = 0x3006951u; recomp_jump(c, 0x3006953u); return;
}

void fn_03006953(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3006953u; recomp_jump(c, 0x3006969u); return; }  /* 03006953 JE 0x3006969 */
    c->eip = 0x3006953u; recomp_jump(c, 0x3006955u); return;
}

void fn_03006955(X86 *RECOMP_CTX c) {
    c->eip = 0x3006955u; recomp_jump(c, 0x3006960u); return;  /* 03006955 JMP 0x3006960 */
}

void fn_03006957(X86 *RECOMP_CTX c) {
    {   /* 03006957 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006957u; recomp_jump(c, 0x3006959u); return;
}

void fn_03006959(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03006959 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3006959u; recomp_jump(c, 0x300695cu); return;
}

void fn_0300695c(X86 *RECOMP_CTX c) {
    c->eip = 0x300695cu; recomp_jump(c, 0x3006951u); return;  /* 0300695c JMP 0x3006951 */
}

void fn_0300695e(X86 *RECOMP_CTX c) {
    {   /* 0300695e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300695eu; recomp_jump(c, 0x3006960u); return;
}

void fn_03006960(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03006960 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3006960u; recomp_jump(c, 0x3006962u); return;
}

void fn_03006962(X86 *RECOMP_CTX c) {
    {   /* 03006962 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006962u; recomp_jump(c, 0x3006963u); return;
}

void fn_03006963(X86 *RECOMP_CTX c) {
    {   /* 03006963 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x3006966u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3006963u; recomp_jump(c, 0x3006966u); return;
}

void fn_03006966(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 03006966 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x3006966u; recomp_jump(c, 0x3006969u); return;
}

void fn_03006969(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 03006969 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x3006969u; recomp_jump(c, 0x300696cu); return;
}

void fn_0300696c(X86 *RECOMP_CTX c) {
    {   /* 0300696c CMP EAX,EDI */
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
    c->eip = 0x300696cu; recomp_jump(c, 0x300696eu); return;
}

void fn_0300696e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300696eu; recomp_jump(c, 0x3006976u); return; }  /* 0300696e JE 0x3006976 */
    c->eip = 0x300696eu; recomp_jump(c, 0x3006970u); return;
}

void fn_03006970(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03006970 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3006970u; recomp_jump(c, 0x3006972u); return;
}

void fn_03006972(X86 *RECOMP_CTX c) {
    {   /* 03006972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006972u; recomp_jump(c, 0x3006973u); return;
}

void fn_03006973(X86 *RECOMP_CTX c) {
    {   /* 03006973 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x3006976u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3006973u; recomp_jump(c, 0x3006976u); return;
}

void fn_03006976(X86 *RECOMP_CTX c) {
    {   /* 03006976 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3006976u; recomp_jump(c, 0x3006977u); return;
}

void fn_03006977(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03006977 MOV EAX,ESI */
    c->eip = 0x3006977u; recomp_jump(c, 0x3006979u); return;
}

void fn_03006979(X86 *RECOMP_CTX c) {
    {   /* 03006979 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3006979u; recomp_jump(c, 0x300697au); return;
}

void fn_0300697a(X86 *RECOMP_CTX c) {
    {   /* 0300697a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300697au; recomp_jump(c, 0x300697bu); return;
}

void fn_0300697b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300697b MOV ESP,EBP */
    c->eip = 0x300697bu; recomp_jump(c, 0x300697du); return;
}

void fn_0300697d(X86 *RECOMP_CTX c) {
    {   /* 0300697d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300697du; recomp_jump(c, 0x300697eu); return;
}

void fn_0300697e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0300697e RET 0x8 */
}

void fn_03006eb0(X86 *RECOMP_CTX c) {
    {   /* 03006eb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006eb0u; recomp_jump(c, 0x3006eb1u); return;
}

void fn_03006eb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03006eb1 MOV EBP,ESP */
    c->eip = 0x3006eb1u; recomp_jump(c, 0x3006eb3u); return;
}

void fn_03006eb3(X86 *RECOMP_CTX c) {
    {   /* 03006eb3 SUB ESP,0x244 */
        uint32_t a_ = c->r[4], b_ = 0x244u;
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
    c->eip = 0x3006eb3u; recomp_jump(c, 0x3006eb9u); return;
}

void fn_03006eb9(X86 *RECOMP_CTX c) {
    {   /* 03006eb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006eb9u; recomp_jump(c, 0x3006ebau); return;
}

void fn_03006eba(X86 *RECOMP_CTX c) {
    {   /* 03006eba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006ebau; recomp_jump(c, 0x3006ebbu); return;
}

void fn_03006ebb(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 03006ebb MOV EBX,ECX */
    c->eip = 0x3006ebbu; recomp_jump(c, 0x3006ebdu); return;
}

void fn_03006ebd(X86 *RECOMP_CTX c) {
    {   /* 03006ebd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006ebdu; recomp_jump(c, 0x3006ebfu); return;
}

void fn_03006ebf(X86 *RECOMP_CTX c) {
    {   /* 03006ebf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006ebfu; recomp_jump(c, 0x3006ec0u); return;
}

void fn_03006ec0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 03006ec0 MOV dword ptr [EBP + -0x5c],EBX */
    c->eip = 0x3006ec0u; recomp_jump(c, 0x3006ec3u); return;
}

void fn_03006ec3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)(0x0u));  /* 03006ec3 MOV byte ptr [EBP + -0x3],0x0 */
    c->eip = 0x3006ec3u; recomp_jump(c, 0x3006ec7u); return;
}

void fn_03006ec7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 03006ec7 MOV byte ptr [EBP + -0x4],0x0 */
    c->eip = 0x3006ec7u; recomp_jump(c, 0x3006ecbu); return;
}

void fn_03006ecb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x0u));  /* 03006ecb MOV byte ptr [EBP + -0x2],0x0 */
    c->eip = 0x3006ecbu; recomp_jump(c, 0x3006ecfu); return;
}

void fn_03006ecf(X86 *RECOMP_CTX c) {
    {   /* 03006ecf CALL dword ptr [0x31db4e0] */
        uint32_t t_ = rd32(0x31db4e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x3006ed5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3006ecfu; recomp_jump(c, 0x3006ed5u); return;
}

void fn_03006ed5(X86 *RECOMP_CTX c) {
    {   /* 03006ed5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006ed5u; recomp_jump(c, 0x3006ed7u); return;
}

void fn_03006ed7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 03006ed7 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x3006ed7u; recomp_jump(c, 0x3006edau); return;
}

void fn_03006eda(X86 *RECOMP_CTX c) {
    {   /* 03006eda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006edau; recomp_jump(c, 0x3006edbu); return;
}

void fn_03006edb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03006edb LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3006edbu; recomp_jump(c, 0x3006edeu); return;
}

void fn_03006ede(X86 *RECOMP_CTX c) {
    {   /* 03006ede PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006edeu; recomp_jump(c, 0x3006edfu); return;
}

void fn_03006edf(X86 *RECOMP_CTX c) {
    {   /* 03006edf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006edfu; recomp_jump(c, 0x3006ee1u); return;
}

void fn_03006ee1(X86 *RECOMP_CTX c) {
    {   /* 03006ee1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006ee1u; recomp_jump(c, 0x3006ee2u); return;
}

void fn_03006ee2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 03006ee2 LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x3006ee2u; recomp_jump(c, 0x3006ee5u); return;
}

void fn_03006ee5(X86 *RECOMP_CTX c) {
    {   /* 03006ee5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006ee5u; recomp_jump(c, 0x3006ee6u); return;
}

void fn_03006ee6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)((c->eflags_sf == c->eflags_of) ? 1u : 0u));  /* 03006ee6 SETGE byte ptr [EBP + -0x5] */
    c->eip = 0x3006ee6u; recomp_jump(c, 0x3006eeau); return;
}

void fn_03006eea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0xa65b8071u));  /* 03006eea MOV dword ptr [EBP + -0x48],0xa65b8071 */
    c->eip = 0x3006eeau; recomp_jump(c, 0x3006ef1u); return;
}

void fn_03006ef1(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbcu), (uint16_t)(0x3bfeu));  /* 03006ef1 MOV word ptr [EBP + -0x44],0x3bfe */
    c->eip = 0x3006ef1u; recomp_jump(c, 0x3006ef7u); return;
}

void fn_03006ef7(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbeu), (uint16_t)(0x4213u));  /* 03006ef7 MOV word ptr [EBP + -0x42],0x4213 */
    c->eip = 0x3006ef7u; recomp_jump(c, 0x3006efdu); return;
}

void fn_03006efd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc0u), (uint8_t)(0x9au));  /* 03006efd MOV byte ptr [EBP + -0x40],0x9a */
    c->eip = 0x3006efdu; recomp_jump(c, 0x3006f01u); return;
}

void fn_03006f01(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc1u), (uint8_t)(0x5bu));  /* 03006f01 MOV byte ptr [EBP + -0x3f],0x5b */
    c->eip = 0x3006f01u; recomp_jump(c, 0x3006f05u); return;
}

void fn_03006f05(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc2u), (uint8_t)(0x49u));  /* 03006f05 MOV byte ptr [EBP + -0x3e],0x49 */
    c->eip = 0x3006f05u; recomp_jump(c, 0x3006f09u); return;
}

void fn_03006f09(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc3u), (uint8_t)(0x1du));  /* 03006f09 MOV byte ptr [EBP + -0x3d],0x1d */
    c->eip = 0x3006f09u; recomp_jump(c, 0x3006f0du); return;
}

void fn_03006f0d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc4u), (uint8_t)(0xa4u));  /* 03006f0d MOV byte ptr [EBP + -0x3c],0xa4 */
    c->eip = 0x3006f0du; recomp_jump(c, 0x3006f11u); return;
}

void fn_03006f11(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc5u), (uint8_t)(0x46u));  /* 03006f11 MOV byte ptr [EBP + -0x3b],0x46 */
    c->eip = 0x3006f11u; recomp_jump(c, 0x3006f15u); return;
}

void fn_03006f15(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc6u), (uint8_t)(0x1cu));  /* 03006f15 MOV byte ptr [EBP + -0x3a],0x1c */
    c->eip = 0x3006f15u; recomp_jump(c, 0x3006f19u); return;
}

void fn_03006f19(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc7u), (uint8_t)(0xa7u));  /* 03006f19 MOV byte ptr [EBP + -0x39],0xa7 */
    c->eip = 0x3006f19u; recomp_jump(c, 0x3006f1du); return;
}

void fn_03006f1d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x9c6b4cb0u));  /* 03006f1d MOV dword ptr [EBP + -0x38],0x9c6b4cb0 */
    c->eip = 0x3006f1du; recomp_jump(c, 0x3006f24u); return;
}

void fn_03006f24(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffccu), (uint16_t)(0x23f8u));  /* 03006f24 MOV word ptr [EBP + -0x34],0x23f8 */
    c->eip = 0x3006f24u; recomp_jump(c, 0x3006f2au); return;
}

void fn_03006f2a(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffceu), (uint16_t)(0x49ccu));  /* 03006f2a MOV word ptr [EBP + -0x32],0x49cc */
    c->eip = 0x3006f2au; recomp_jump(c, 0x3006f30u); return;
}

void fn_03006f30(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd0u), (uint8_t)(0xa3u));  /* 03006f30 MOV byte ptr [EBP + -0x30],0xa3 */
    c->eip = 0x3006f30u; recomp_jump(c, 0x3006f34u); return;
}

void fn_03006f34(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd1u), (uint8_t)(0xedu));  /* 03006f34 MOV byte ptr [EBP + -0x2f],0xed */
    c->eip = 0x3006f34u; recomp_jump(c, 0x3006f38u); return;
}

void fn_03006f38(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd2u), (uint8_t)(0x45u));  /* 03006f38 MOV byte ptr [EBP + -0x2e],0x45 */
    c->eip = 0x3006f38u; recomp_jump(c, 0x3006f3cu); return;
}

void fn_03006f3c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd3u), (uint8_t)(0xa5u));  /* 03006f3c MOV byte ptr [EBP + -0x2d],0xa5 */
    c->eip = 0x3006f3cu; recomp_jump(c, 0x3006f40u); return;
}

void fn_03006f40(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd4u), (uint8_t)(0x50u));  /* 03006f40 MOV byte ptr [EBP + -0x2c],0x50 */
    c->eip = 0x3006f40u; recomp_jump(c, 0x3006f44u); return;
}

void fn_03006f44(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd5u), (uint8_t)(0x0u));  /* 03006f44 MOV byte ptr [EBP + -0x2b],0x0 */
    c->eip = 0x3006f44u; recomp_jump(c, 0x3006f48u); return;
}

void fn_03006f48(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd6u), (uint8_t)(0xa6u));  /* 03006f48 MOV byte ptr [EBP + -0x2a],0xa6 */
    c->eip = 0x3006f48u; recomp_jump(c, 0x3006f4cu); return;
}

void fn_03006f4c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd7u), (uint8_t)(0xd2u));  /* 03006f4c MOV byte ptr [EBP + -0x29],0xd2 */
    c->eip = 0x3006f4cu; recomp_jump(c, 0x3006f50u); return;
}

void fn_03006f50(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 03006f50 MOV byte ptr [EBP + -0x1],0x0 */
    c->eip = 0x3006f50u; recomp_jump(c, 0x3006f54u); return;
}

void fn_03006f54(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 03006f54 MOV dword ptr [EBP + -0x24],ESI */
    c->eip = 0x3006f54u; recomp_jump(c, 0x3006f57u); return;
}

void fn_03006f57(X86 *RECOMP_CTX c) {
    {   /* 03006f57 CALL dword ptr [0x31db4e8] */
        uint32_t t_ = rd32(0x31db4e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x3006f5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3006f57u; recomp_jump(c, 0x3006f5du); return;
}

void fn_03006f5d(X86 *RECOMP_CTX c) {
    {   /* 03006f5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006f5du; recomp_jump(c, 0x3006f5fu); return;
}

void fn_03006f5f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006f5fu; recomp_jump(c, 0x3007404u); return; }  /* 03006f5f JL 0x3007404 */
    c->eip = 0x3006f5fu; recomp_jump(c, 0x3006f65u); return;
}

void fn_03006f65(X86 *RECOMP_CTX c) {
    {   /* 03006f65 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006f65u; recomp_jump(c, 0x3006f67u); return;
}

void fn_03006f67(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 03006f67 MOV dword ptr [EBP + -0x58],EAX */
    c->eip = 0x3006f67u; recomp_jump(c, 0x3006f6au); return;
}

void fn_03006f6a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 03006f6a MOV dword ptr [EBP + -0x54],EAX */
    c->eip = 0x3006f6au; recomp_jump(c, 0x3006f6du); return;
}

void fn_03006f6d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 03006f6d MOV dword ptr [EBP + -0x50],EAX */
    c->eip = 0x3006f6du; recomp_jump(c, 0x3006f70u); return;
}

void fn_03006f70(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 03006f70 MOV dword ptr [EBP + -0x4c],EAX */
    c->eip = 0x3006f70u; recomp_jump(c, 0x3006f73u); return;
}

void fn_03006f73(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 03006f73 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x3006f73u; recomp_jump(c, 0x3006f76u); return;
}

void fn_03006f76(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 03006f76 LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x3006f76u; recomp_jump(c, 0x3006f79u); return;
}

void fn_03006f79(X86 *RECOMP_CTX c) {
    {   /* 03006f79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006f79u; recomp_jump(c, 0x3006f7au); return;
}

void fn_03006f7a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x10u));  /* 03006f7a MOV dword ptr [EBP + -0x58],0x10 */
    c->eip = 0x3006f7au; recomp_jump(c, 0x3006f81u); return;
}

void fn_03006f81(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0x6fu));  /* 03006f81 MOV dword ptr [EBP + -0x54],0x6f */
    c->eip = 0x3006f81u; recomp_jump(c, 0x3006f88u); return;
}

void fn_03006f88(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 03006f88 MOV dword ptr [EBP + -0x50],ESI */
    c->eip = 0x3006f88u; recomp_jump(c, 0x3006f8bu); return;
}

void fn_03006f8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 03006f8b MOV dword ptr [EBP + -0x4c],ESI */
    c->eip = 0x3006f8bu; recomp_jump(c, 0x3006f8eu); return;
}

void fn_03006f8e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03006f8e MOV ECX,dword ptr [EAX] */
    c->eip = 0x3006f8eu; recomp_jump(c, 0x3006f90u); return;
}

void fn_03006f90(X86 *RECOMP_CTX c) {
    {   /* 03006f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006f90u; recomp_jump(c, 0x3006f91u); return;
}

void fn_03006f91(X86 *RECOMP_CTX c) {
    {   /* 03006f91 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x3006f94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3006f91u; recomp_jump(c, 0x3006f94u); return;
}

void fn_03006f94(X86 *RECOMP_CTX c) {
    {   /* 03006f94 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006f94u; recomp_jump(c, 0x3006f96u); return;
}

void fn_03006f96(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006f96u; recomp_jump(c, 0x30073fbu); return; }  /* 03006f96 JL 0x30073fb */
    c->eip = 0x3006f96u; recomp_jump(c, 0x3006f9cu); return;
}

void fn_03006f9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 03006f9c MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x3006f9cu; recomp_jump(c, 0x3006f9fu); return;
}

void fn_03006f9f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03006f9f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3006f9fu; recomp_jump(c, 0x3006fa2u); return;
}

void fn_03006fa2(X86 *RECOMP_CTX c) {
    {   /* 03006fa2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006fa2u; recomp_jump(c, 0x3006fa3u); return;
}

void fn_03006fa3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 03006fa3 MOV dword ptr [EBP + -0x1c],ESI */
    c->eip = 0x3006fa3u; recomp_jump(c, 0x3006fa6u); return;
}

void fn_03006fa6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 03006fa6 MOV dword ptr [EBP + -0x20],ESI */
    c->eip = 0x3006fa6u; recomp_jump(c, 0x3006fa9u); return;
}

void fn_03006fa9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03006fa9 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3006fa9u; recomp_jump(c, 0x3006fabu); return;
}

void fn_03006fab(X86 *RECOMP_CTX c) {
    {   /* 03006fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006fabu; recomp_jump(c, 0x3006facu); return;
}

void fn_03006fac(X86 *RECOMP_CTX c) {
    {   /* 03006fac CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x3006fafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3006facu; recomp_jump(c, 0x3006fafu); return;
}

void fn_03006faf(X86 *RECOMP_CTX c) {
    {   /* 03006faf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006fafu; recomp_jump(c, 0x3006fb1u); return;
}

void fn_03006fb1(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3006fb1u; recomp_jump(c, 0x30073fbu); return; }  /* 03006fb1 JL 0x30073fb */
    c->eip = 0x3006fb1u; recomp_jump(c, 0x3006fb7u); return;
}

void fn_03006fb7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 03006fb7 MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3006fb7u; recomp_jump(c, 0x3006fbau); return;
}

void fn_03006fba(X86 *RECOMP_CTX c) {
    {   /* 03006fba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006fbau; recomp_jump(c, 0x3006fbbu); return;
}

void fn_03006fbb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 03006fbb LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3006fbbu; recomp_jump(c, 0x3006fbeu); return;
}

void fn_03006fbe(X86 *RECOMP_CTX c) {
    {   /* 03006fbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006fbeu; recomp_jump(c, 0x3006fbfu); return;
}

void fn_03006fbf(X86 *RECOMP_CTX c) {
    {   /* 03006fbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006fbfu; recomp_jump(c, 0x3006fc0u); return;
}

void fn_03006fc0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03006fc0 MOV ECX,EBX */
    c->eip = 0x3006fc0u; recomp_jump(c, 0x3006fc2u); return;
}

void fn_03006fc2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 03006fc2 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x3006fc2u; recomp_jump(c, 0x3006fc5u); return;
}

void fn_03006fc5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 03006fc5 MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x3006fc5u; recomp_jump(c, 0x3006fc8u); return;
}

void fn_03006fc8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 03006fc8 MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x3006fc8u; recomp_jump(c, 0x3006fcbu); return;
}

void fn_03006fcb(X86 *RECOMP_CTX c) {
    {   /* 03006fcb CALL 0x3005f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x3006fd0u);
        recomp_call(c, 0x3005f40u);
    }
    c->eip = 0x3006fcbu; recomp_jump(c, 0x3006fd0u); return;
}

void fn_03006fd0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 03006fd0 MOV EDI,dword ptr [EBP + -0x14] */
    c->eip = 0x3006fd0u; recomp_jump(c, 0x3006fd3u); return;
}

void fn_03006fd3(X86 *RECOMP_CTX c) {
    {   /* 03006fd3 CMP EDI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3006fd3u; recomp_jump(c, 0x3006fd6u); return;
}

void fn_03006fd6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3006fd6u; recomp_jump(c, 0x3007280u); return; }  /* 03006fd6 JE 0x3007280 */
    c->eip = 0x3006fd6u; recomp_jump(c, 0x3006fdcu); return;
}

void fn_03006fdc(X86 *RECOMP_CTX c) {
    {   /* 03006fdc ADD EBX,0x51c */
        uint32_t a_ = c->r[3], b_ = 0x51cu;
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
    c->eip = 0x3006fdcu; recomp_jump(c, 0x3006fe2u); return;
}

void fn_03006fe2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[7]);  /* 03006fe2 MOV ESI,dword ptr [EDI] */
    c->eip = 0x3006fe2u; recomp_jump(c, 0x3006fe4u); return;
}

void fn_03006fe4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x64u);  /* 03006fe4 LEA EDX,dword ptr [ESI + 0x64] */
    c->eip = 0x3006fe4u; recomp_jump(c, 0x3006fe7u); return;
}

void fn_03006fe7(X86 *RECOMP_CTX c) {
    {   /* 03006fe7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006fe7u; recomp_jump(c, 0x3006fe8u); return;
}

void fn_03006fe8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 03006fe8 LEA ECX,dword ptr [EBP + -0x244] */
    c->eip = 0x3006fe8u; recomp_jump(c, 0x3006feeu); return;
}

void fn_03006fee(X86 *RECOMP_CTX c) {
    {   /* 03006fee CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3006ff4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3006feeu; recomp_jump(c, 0x3006ff4u); return;
}

void fn_03006ff4(X86 *RECOMP_CTX c) {
    {   /* 03006ff4 PUSH 0x31dd35c */
        uint32_t v_ = 0x31dd35cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006ff4u; recomp_jump(c, 0x3006ff9u); return;
}

void fn_03006ff9(X86 *RECOMP_CTX c) {
    {   /* 03006ff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3006ff9u; recomp_jump(c, 0x3006ffau); return;
}

void fn_03006ffa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 03006ffa LEA ECX,dword ptr [EBP + -0x164] */
    c->eip = 0x3006ffau; recomp_jump(c, 0x3007000u); return;
}

void fn_03007000(X86 *RECOMP_CTX c) {
    {   /* 03007000 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007006u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007000u; recomp_jump(c, 0x3007006u); return;
}

void fn_03007006(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03007006 MOV ECX,EAX */
    c->eip = 0x3007006u; recomp_jump(c, 0x3007008u); return;
}

void fn_03007008(X86 *RECOMP_CTX c) {
    {   /* 03007008 CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x300700eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007008u; recomp_jump(c, 0x300700eu); return;
}

void fn_0300700e(X86 *RECOMP_CTX c) {
    {   /* 0300700e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300700eu; recomp_jump(c, 0x300700fu); return;
}

void fn_0300700f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 0300700f LEA ECX,dword ptr [EBP + -0x148] */
    c->eip = 0x300700fu; recomp_jump(c, 0x3007015u); return;
}

void fn_03007015(X86 *RECOMP_CTX c) {
    {   /* 03007015 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x300701bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007015u; recomp_jump(c, 0x300701bu); return;
}

void fn_0300701b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 0300701b LEA ECX,dword ptr [EBP + -0x164] */
    c->eip = 0x300701bu; recomp_jump(c, 0x3007021u); return;
}

void fn_03007021(X86 *RECOMP_CTX c) {
    {   /* 03007021 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007027u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007021u; recomp_jump(c, 0x3007027u); return;
}

void fn_03007027(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x514u);  /* 03007027 LEA EAX,dword ptr [ESI + 0x514] */
    c->eip = 0x3007027u; recomp_jump(c, 0x300702du); return;
}

void fn_0300702d(X86 *RECOMP_CTX c) {
    {   /* 0300702d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300702du; recomp_jump(c, 0x300702eu); return;
}

void fn_0300702e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 0300702e LEA ECX,dword ptr [EBP + -0x148] */
    c->eip = 0x300702eu; recomp_jump(c, 0x3007034u); return;
}

void fn_03007034(X86 *RECOMP_CTX c) {
    {   /* 03007034 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007034u; recomp_jump(c, 0x3007035u); return;
}

void fn_03007035(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 03007035 LEA ECX,dword ptr [EBP + -0x1f0] */
    c->eip = 0x3007035u; recomp_jump(c, 0x300703bu); return;
}

void fn_0300703b(X86 *RECOMP_CTX c) {
    {   /* 0300703b CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007041u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300703bu; recomp_jump(c, 0x3007041u); return;
}

void fn_03007041(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03007041 MOV ECX,EAX */
    c->eip = 0x3007041u; recomp_jump(c, 0x3007043u); return;
}

void fn_03007043(X86 *RECOMP_CTX c) {
    {   /* 03007043 CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007049u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007043u; recomp_jump(c, 0x3007049u); return;
}

void fn_03007049(X86 *RECOMP_CTX c) {
    {   /* 03007049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007049u; recomp_jump(c, 0x300704au); return;
}

void fn_0300704a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300704a LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300704au; recomp_jump(c, 0x3007050u); return;
}

void fn_03007050(X86 *RECOMP_CTX c) {
    {   /* 03007050 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007056u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007050u; recomp_jump(c, 0x3007056u); return;
}

void fn_03007056(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 03007056 LEA ECX,dword ptr [EBP + -0x1f0] */
    c->eip = 0x3007056u; recomp_jump(c, 0x300705cu); return;
}

void fn_0300705c(X86 *RECOMP_CTX c) {
    {   /* 0300705c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007062u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300705cu; recomp_jump(c, 0x3007062u); return;
}

void fn_03007062(X86 *RECOMP_CTX c) {
    {   /* 03007062 PUSH 0x31dd350 */
        uint32_t v_ = 0x31dd350u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007062u; recomp_jump(c, 0x3007067u); return;
}

void fn_03007067(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffef0u);  /* 03007067 LEA EDX,dword ptr [EBP + -0x110] */
    c->eip = 0x3007067u; recomp_jump(c, 0x300706du); return;
}

void fn_0300706d(X86 *RECOMP_CTX c) {
    {   /* 0300706d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300706du; recomp_jump(c, 0x300706eu); return;
}

void fn_0300706e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 0300706e LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x300706eu; recomp_jump(c, 0x3007074u); return;
}

void fn_03007074(X86 *RECOMP_CTX c) {
    {   /* 03007074 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x300707au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007074u; recomp_jump(c, 0x300707au); return;
}

void fn_0300707a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300707a MOV ECX,EAX */
    c->eip = 0x300707au; recomp_jump(c, 0x300707cu); return;
}

void fn_0300707c(X86 *RECOMP_CTX c) {
    {   /* 0300707c CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007082u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300707cu; recomp_jump(c, 0x3007082u); return;
}

void fn_03007082(X86 *RECOMP_CTX c) {
    {   /* 03007082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007082u; recomp_jump(c, 0x3007083u); return;
}

void fn_03007083(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 03007083 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x3007083u; recomp_jump(c, 0x3007089u); return;
}

void fn_03007089(X86 *RECOMP_CTX c) {
    {   /* 03007089 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x300708fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007089u; recomp_jump(c, 0x300708fu); return;
}

void fn_0300708f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 0300708f LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x300708fu; recomp_jump(c, 0x3007095u); return;
}

void fn_03007095(X86 *RECOMP_CTX c) {
    {   /* 03007095 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300709bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007095u; recomp_jump(c, 0x300709bu); return;
}

void fn_0300709b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x77cu);  /* 0300709b LEA EAX,dword ptr [ESI + 0x77c] */
    c->eip = 0x300709bu; recomp_jump(c, 0x30070a1u); return;
}

void fn_030070a1(X86 *RECOMP_CTX c) {
    {   /* 030070a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30070a1u; recomp_jump(c, 0x30070a2u); return;
}

void fn_030070a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 030070a2 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x30070a2u; recomp_jump(c, 0x30070a8u); return;
}

void fn_030070a8(X86 *RECOMP_CTX c) {
    {   /* 030070a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30070a8u; recomp_jump(c, 0x30070a9u); return;
}

void fn_030070a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 030070a9 LEA ECX,dword ptr [EBP + -0x228] */
    c->eip = 0x30070a9u; recomp_jump(c, 0x30070afu); return;
}

void fn_030070af(X86 *RECOMP_CTX c) {
    {   /* 030070af CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x30070b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30070afu; recomp_jump(c, 0x30070b5u); return;
}

void fn_030070b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030070b5 MOV ECX,EAX */
    c->eip = 0x30070b5u; recomp_jump(c, 0x30070b7u); return;
}

void fn_030070b7(X86 *RECOMP_CTX c) {
    {   /* 030070b7 CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x30070bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30070b7u; recomp_jump(c, 0x30070bdu); return;
}

void fn_030070bd(X86 *RECOMP_CTX c) {
    {   /* 030070bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30070bdu; recomp_jump(c, 0x30070beu); return;
}

void fn_030070be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 030070be LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0x30070beu; recomp_jump(c, 0x30070c4u); return;
}

void fn_030070c4(X86 *RECOMP_CTX c) {
    {   /* 030070c4 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x30070cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30070c4u; recomp_jump(c, 0x30070cau); return;
}

void fn_030070ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 030070ca LEA ECX,dword ptr [EBP + -0x228] */
    c->eip = 0x30070cau; recomp_jump(c, 0x30070d0u); return;
}

void fn_030070d0(X86 *RECOMP_CTX c) {
    {   /* 030070d0 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30070d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30070d0u; recomp_jump(c, 0x30070d6u); return;
}

void fn_030070d6(X86 *RECOMP_CTX c) {
    {   /* 030070d6 PUSH 0x31dd34c */
        uint32_t v_ = 0x31dd34cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30070d6u; recomp_jump(c, 0x30070dbu); return;
}

void fn_030070db(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff60u);  /* 030070db LEA EDX,dword ptr [EBP + -0xa0] */
    c->eip = 0x30070dbu; recomp_jump(c, 0x30070e1u); return;
}

void fn_030070e1(X86 *RECOMP_CTX c) {
    {   /* 030070e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30070e1u; recomp_jump(c, 0x30070e2u); return;
}

void fn_030070e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 030070e2 LEA ECX,dword ptr [EBP + -0x180] */
    c->eip = 0x30070e2u; recomp_jump(c, 0x30070e8u); return;
}

void fn_030070e8(X86 *RECOMP_CTX c) {
    {   /* 030070e8 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x30070eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30070e8u; recomp_jump(c, 0x30070eeu); return;
}

void fn_030070ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030070ee MOV ECX,EAX */
    c->eip = 0x30070eeu; recomp_jump(c, 0x30070f0u); return;
}

void fn_030070f0(X86 *RECOMP_CTX c) {
    {   /* 030070f0 CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x30070f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30070f0u; recomp_jump(c, 0x30070f6u); return;
}

void fn_030070f6(X86 *RECOMP_CTX c) {
    {   /* 030070f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30070f6u; recomp_jump(c, 0x30070f7u); return;
}

void fn_030070f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 030070f7 LEA ECX,dword ptr [EBP + -0xf4] */
    c->eip = 0x30070f7u; recomp_jump(c, 0x30070fdu); return;
}

void fn_030070fd(X86 *RECOMP_CTX c) {
    {   /* 030070fd CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007103u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30070fdu; recomp_jump(c, 0x3007103u); return;
}

void fn_03007103(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 03007103 LEA ECX,dword ptr [EBP + -0x180] */
    c->eip = 0x3007103u; recomp_jump(c, 0x3007109u); return;
}

void fn_03007109(X86 *RECOMP_CTX c) {
    {   /* 03007109 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300710fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007109u; recomp_jump(c, 0x300710fu); return;
}

void fn_0300710f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x7e0u);  /* 0300710f LEA EAX,dword ptr [ESI + 0x7e0] */
    c->eip = 0x300710fu; recomp_jump(c, 0x3007115u); return;
}

void fn_03007115(X86 *RECOMP_CTX c) {
    {   /* 03007115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007115u; recomp_jump(c, 0x3007116u); return;
}

void fn_03007116(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 03007116 LEA ECX,dword ptr [EBP + -0xf4] */
    c->eip = 0x3007116u; recomp_jump(c, 0x300711cu); return;
}

void fn_0300711c(X86 *RECOMP_CTX c) {
    {   /* 0300711c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300711cu; recomp_jump(c, 0x300711du); return;
}

void fn_0300711d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 0300711d LEA ECX,dword ptr [EBP + -0x19c] */
    c->eip = 0x300711du; recomp_jump(c, 0x3007123u); return;
}

void fn_03007123(X86 *RECOMP_CTX c) {
    {   /* 03007123 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007129u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007123u; recomp_jump(c, 0x3007129u); return;
}

void fn_03007129(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03007129 MOV ECX,EAX */
    c->eip = 0x3007129u; recomp_jump(c, 0x300712bu); return;
}

void fn_0300712b(X86 *RECOMP_CTX c) {
    {   /* 0300712b CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007131u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300712bu; recomp_jump(c, 0x3007131u); return;
}

void fn_03007131(X86 *RECOMP_CTX c) {
    {   /* 03007131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007131u; recomp_jump(c, 0x3007132u); return;
}

void fn_03007132(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 03007132 LEA ECX,dword ptr [EBP + -0x12c] */
    c->eip = 0x3007132u; recomp_jump(c, 0x3007138u); return;
}

void fn_03007138(X86 *RECOMP_CTX c) {
    {   /* 03007138 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x300713eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007138u; recomp_jump(c, 0x300713eu); return;
}

void fn_0300713e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 0300713e LEA ECX,dword ptr [EBP + -0x19c] */
    c->eip = 0x300713eu; recomp_jump(c, 0x3007144u); return;
}

void fn_03007144(X86 *RECOMP_CTX c) {
    {   /* 03007144 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300714au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007144u; recomp_jump(c, 0x300714au); return;
}

void fn_0300714a(X86 *RECOMP_CTX c) {
    {   /* 0300714a PUSH 0x31dd344 */
        uint32_t v_ = 0x31dd344u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300714au; recomp_jump(c, 0x300714fu); return;
}

void fn_0300714f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffed4u);  /* 0300714f LEA EDX,dword ptr [EBP + -0x12c] */
    c->eip = 0x300714fu; recomp_jump(c, 0x3007155u); return;
}

void fn_03007155(X86 *RECOMP_CTX c) {
    {   /* 03007155 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007155u; recomp_jump(c, 0x3007156u); return;
}

void fn_03007156(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 03007156 LEA ECX,dword ptr [EBP + -0x1d4] */
    c->eip = 0x3007156u; recomp_jump(c, 0x300715cu); return;
}

void fn_0300715c(X86 *RECOMP_CTX c) {
    {   /* 0300715c CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007162u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300715cu; recomp_jump(c, 0x3007162u); return;
}

void fn_03007162(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03007162 MOV ECX,EAX */
    c->eip = 0x3007162u; recomp_jump(c, 0x3007164u); return;
}

void fn_03007164(X86 *RECOMP_CTX c) {
    {   /* 03007164 CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x300716au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007164u; recomp_jump(c, 0x300716au); return;
}

void fn_0300716a(X86 *RECOMP_CTX c) {
    {   /* 0300716a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300716au; recomp_jump(c, 0x300716bu); return;
}

void fn_0300716b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 0300716b LEA ECX,dword ptr [EBP + -0xbc] */
    c->eip = 0x300716bu; recomp_jump(c, 0x3007171u); return;
}

void fn_03007171(X86 *RECOMP_CTX c) {
    {   /* 03007171 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007177u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007171u; recomp_jump(c, 0x3007177u); return;
}

void fn_03007177(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 03007177 LEA ECX,dword ptr [EBP + -0x1d4] */
    c->eip = 0x3007177u; recomp_jump(c, 0x300717du); return;
}

void fn_0300717d(X86 *RECOMP_CTX c) {
    {   /* 0300717d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007183u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300717du; recomp_jump(c, 0x3007183u); return;
}

void fn_03007183(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1038u);  /* 03007183 LEA EAX,dword ptr [ESI + 0x1038] */
    c->eip = 0x3007183u; recomp_jump(c, 0x3007189u); return;
}

void fn_03007189(X86 *RECOMP_CTX c) {
    {   /* 03007189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007189u; recomp_jump(c, 0x300718au); return;
}

void fn_0300718a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 0300718a LEA ECX,dword ptr [EBP + -0xbc] */
    c->eip = 0x300718au; recomp_jump(c, 0x3007190u); return;
}

void fn_03007190(X86 *RECOMP_CTX c) {
    {   /* 03007190 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007190u; recomp_jump(c, 0x3007191u); return;
}

void fn_03007191(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 03007191 LEA ECX,dword ptr [EBP + -0x20c] */
    c->eip = 0x3007191u; recomp_jump(c, 0x3007197u); return;
}

void fn_03007197(X86 *RECOMP_CTX c) {
    {   /* 03007197 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x300719du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007197u; recomp_jump(c, 0x300719du); return;
}

void fn_0300719d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300719d MOV ECX,EAX */
    c->eip = 0x300719du; recomp_jump(c, 0x300719fu); return;
}

void fn_0300719f(X86 *RECOMP_CTX c) {
    {   /* 0300719f CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x30071a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300719fu; recomp_jump(c, 0x30071a5u); return;
}

void fn_030071a5(X86 *RECOMP_CTX c) {
    {   /* 030071a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30071a5u; recomp_jump(c, 0x30071a6u); return;
}

void fn_030071a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 030071a6 LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x30071a6u; recomp_jump(c, 0x30071acu); return;
}

void fn_030071ac(X86 *RECOMP_CTX c) {
    {   /* 030071ac CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x30071b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30071acu; recomp_jump(c, 0x30071b2u); return;
}

void fn_030071b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 030071b2 LEA ECX,dword ptr [EBP + -0x20c] */
    c->eip = 0x30071b2u; recomp_jump(c, 0x30071b8u); return;
}

void fn_030071b8(X86 *RECOMP_CTX c) {
    {   /* 030071b8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30071beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30071b8u; recomp_jump(c, 0x30071beu); return;
}

void fn_030071be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff7cu);  /* 030071be LEA EDX,dword ptr [EBP + -0x84] */
    c->eip = 0x30071beu; recomp_jump(c, 0x30071c4u); return;
}

void fn_030071c4(X86 *RECOMP_CTX c) {
    {   /* 030071c4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30071c4u; recomp_jump(c, 0x30071c5u); return;
}

void fn_030071c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 030071c5 MOV ECX,EBX */
    c->eip = 0x30071c5u; recomp_jump(c, 0x30071c7u); return;
}

void fn_030071c7(X86 *RECOMP_CTX c) {
    {   /* 030071c7 CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x30071cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30071c7u; recomp_jump(c, 0x30071cdu); return;
}

void fn_030071cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 030071cd LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x30071cdu; recomp_jump(c, 0x30071d3u); return;
}

void fn_030071d3(X86 *RECOMP_CTX c) {
    {   /* 030071d3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30071d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30071d3u; recomp_jump(c, 0x30071d9u); return;
}

void fn_030071d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 030071d9 LEA ECX,dword ptr [EBP + -0xbc] */
    c->eip = 0x30071d9u; recomp_jump(c, 0x30071dfu); return;
}

void fn_030071df(X86 *RECOMP_CTX c) {
    {   /* 030071df CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30071e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30071dfu; recomp_jump(c, 0x30071e5u); return;
}

void fn_030071e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 030071e5 LEA ECX,dword ptr [EBP + -0x12c] */
    c->eip = 0x30071e5u; recomp_jump(c, 0x30071ebu); return;
}

void fn_030071eb(X86 *RECOMP_CTX c) {
    {   /* 030071eb CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30071f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30071ebu; recomp_jump(c, 0x30071f1u); return;
}

void fn_030071f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 030071f1 LEA ECX,dword ptr [EBP + -0xf4] */
    c->eip = 0x30071f1u; recomp_jump(c, 0x30071f7u); return;
}

void fn_030071f7(X86 *RECOMP_CTX c) {
    {   /* 030071f7 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30071fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30071f7u; recomp_jump(c, 0x30071fdu); return;
}

void fn_030071fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 030071fd LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0x30071fdu; recomp_jump(c, 0x3007203u); return;
}

void fn_03007203(X86 *RECOMP_CTX c) {
    {   /* 03007203 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007209u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007203u; recomp_jump(c, 0x3007209u); return;
}

void fn_03007209(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 03007209 LEA ECX,dword ptr [EBP + -0xd8] */
    c->eip = 0x3007209u; recomp_jump(c, 0x300720fu); return;
}

void fn_0300720f(X86 *RECOMP_CTX c) {
    {   /* 0300720f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007215u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300720fu; recomp_jump(c, 0x3007215u); return;
}

void fn_03007215(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 03007215 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x3007215u; recomp_jump(c, 0x300721bu); return;
}

void fn_0300721b(X86 *RECOMP_CTX c) {
    {   /* 0300721b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007221u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300721bu; recomp_jump(c, 0x3007221u); return;
}

void fn_03007221(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 03007221 LEA ECX,dword ptr [EBP + -0x148] */
    c->eip = 0x3007221u; recomp_jump(c, 0x3007227u); return;
}

void fn_03007227(X86 *RECOMP_CTX c) {
    {   /* 03007227 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300722du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007227u; recomp_jump(c, 0x300722du); return;
}

void fn_0300722d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 0300722d LEA ECX,dword ptr [EBP + -0x244] */
    c->eip = 0x300722du; recomp_jump(c, 0x3007233u); return;
}

void fn_03007233(X86 *RECOMP_CTX c) {
    {   /* 03007233 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3007239u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007233u; recomp_jump(c, 0x3007239u); return;
}

void fn_03007239(X86 *RECOMP_CTX c) {
    {   /* 03007239 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007239u; recomp_jump(c, 0x300723bu); return;
}

void fn_0300723b(X86 *RECOMP_CTX c) {
    {   /* 0300723b CMP ESI,ECX */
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
    c->eip = 0x300723bu; recomp_jump(c, 0x300723du); return;
}

void fn_0300723d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300723du; recomp_jump(c, 0x300726fu); return; }  /* 0300723d JE 0x300726f */
    c->eip = 0x300723du; recomp_jump(c, 0x300723fu); return;
}

void fn_0300723f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xe38u));  /* 0300723f MOV EAX,dword ptr [ESI + 0xe38] */
    c->eip = 0x300723fu; recomp_jump(c, 0x3007245u); return;
}

void fn_03007245(X86 *RECOMP_CTX c) {
    {   /* 03007245 CMP EAX,ECX */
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
    c->eip = 0x3007245u; recomp_jump(c, 0x3007247u); return;
}

void fn_03007247(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3007247u; recomp_jump(c, 0x3007254u); return; }  /* 03007247 JE 0x3007254 */
    c->eip = 0x3007247u; recomp_jump(c, 0x3007249u); return;
}

void fn_03007249(X86 *RECOMP_CTX c) {
    {   /* 03007249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007249u; recomp_jump(c, 0x300724au); return;
}

void fn_0300724a(X86 *RECOMP_CTX c) {
    {   /* 0300724a CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x300724fu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x300724au; recomp_jump(c, 0x300724fu); return;
}

void fn_0300724f(X86 *RECOMP_CTX c) {
    {   /* 0300724f ADD ESP,0x4 */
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
    c->eip = 0x300724fu; recomp_jump(c, 0x3007252u); return;
}

void fn_03007252(X86 *RECOMP_CTX c) {
    {   /* 03007252 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007252u; recomp_jump(c, 0x3007254u); return;
}

void fn_03007254(X86 *RECOMP_CTX c) {
    {   /* 03007254 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007254u; recomp_jump(c, 0x3007255u); return;
}

void fn_03007255(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe38u), (uint32_t)(c->r[1]));  /* 03007255 MOV dword ptr [ESI + 0xe38],ECX */
    c->eip = 0x3007255u; recomp_jump(c, 0x300725bu); return;
}

void fn_0300725b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe3cu), (uint32_t)(c->r[1]));  /* 0300725b MOV dword ptr [ESI + 0xe3c],ECX */
    c->eip = 0x300725bu; recomp_jump(c, 0x3007261u); return;
}

void fn_03007261(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe40u), (uint32_t)(c->r[1]));  /* 03007261 MOV dword ptr [ESI + 0xe40],ECX */
    c->eip = 0x3007261u; recomp_jump(c, 0x3007267u); return;
}

void fn_03007267(X86 *RECOMP_CTX c) {
    {   /* 03007267 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x300726cu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3007267u; recomp_jump(c, 0x300726cu); return;
}

void fn_0300726c(X86 *RECOMP_CTX c) {
    {   /* 0300726c ADD ESP,0x4 */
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
    c->eip = 0x300726cu; recomp_jump(c, 0x300726fu); return;
}

void fn_0300726f(X86 *RECOMP_CTX c) {
    {   /* 0300726f ADD EDI,0x4 */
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
    c->eip = 0x300726fu; recomp_jump(c, 0x3007272u); return;
}

void fn_03007272(X86 *RECOMP_CTX c) {
    {   /* 03007272 CMP EDI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007272u; recomp_jump(c, 0x3007275u); return;
}

void fn_03007275(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007275u; recomp_jump(c, 0x3006fe2u); return; }  /* 03007275 JNE 0x3006fe2 */
    c->eip = 0x3007275u; recomp_jump(c, 0x300727bu); return;
}

void fn_0300727b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 0300727b MOV EDI,dword ptr [EBP + -0x14] */
    c->eip = 0x300727bu; recomp_jump(c, 0x300727eu); return;
}

void fn_0300727e(X86 *RECOMP_CTX c) {
    {   /* 0300727e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300727eu; recomp_jump(c, 0x3007280u); return;
}

void fn_03007280(X86 *RECOMP_CTX c) {
    {   /* 03007280 CMP EDI,ESI */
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
    c->eip = 0x3007280u; recomp_jump(c, 0x3007282u); return;
}

void fn_03007282(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3007282u; recomp_jump(c, 0x300728du); return; }  /* 03007282 JE 0x300728d */
    c->eip = 0x3007282u; recomp_jump(c, 0x3007284u); return;
}

void fn_03007284(X86 *RECOMP_CTX c) {
    {   /* 03007284 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007284u; recomp_jump(c, 0x3007285u); return;
}

void fn_03007285(X86 *RECOMP_CTX c) {
    {   /* 03007285 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x300728au);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3007285u; recomp_jump(c, 0x300728au); return;
}

void fn_0300728a(X86 *RECOMP_CTX c) {
    {   /* 0300728a ADD ESP,0x4 */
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
    c->eip = 0x300728au; recomp_jump(c, 0x300728du); return;
}

void fn_0300728d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0300728d MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300728du; recomp_jump(c, 0x3007290u); return;
}

void fn_03007290(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03007290 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3007290u; recomp_jump(c, 0x3007292u); return;
}

void fn_03007292(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 03007292 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x3007292u; recomp_jump(c, 0x3007295u); return;
}

void fn_03007295(X86 *RECOMP_CTX c) {
    {   /* 03007295 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007295u; recomp_jump(c, 0x3007296u); return;
}

void fn_03007296(X86 *RECOMP_CTX c) {
    {   /* 03007296 PUSH 0x31dd320 */
        uint32_t v_ = 0x31dd320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007296u; recomp_jump(c, 0x300729bu); return;
}

void fn_0300729b(X86 *RECOMP_CTX c) {
    {   /* 0300729b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300729bu; recomp_jump(c, 0x300729cu); return;
}

void fn_0300729c(X86 *RECOMP_CTX c) {
    {   /* 0300729c CALL dword ptr [ECX + 0x14] */
        uint32_t t_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x300729fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300729cu; recomp_jump(c, 0x300729fu); return;
}

void fn_0300729f(X86 *RECOMP_CTX c) {
    {   /* 0300729f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300729fu; recomp_jump(c, 0x30072a1u); return;
}

void fn_030072a1(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x31db38cu);  /* 030072a1 MOV EBX,dword ptr [0x31db38c] */
    c->eip = 0x30072a1u; recomp_jump(c, 0x30072a7u); return;
}

void fn_030072a7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30072a7u; recomp_jump(c, 0x300738cu); return; }  /* 030072a7 JL 0x300738c */
    c->eip = 0x30072a7u; recomp_jump(c, 0x30072adu); return;
}

void fn_030072ad(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 030072ad LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x30072adu; recomp_jump(c, 0x30072b0u); return;
}

void fn_030072b0(X86 *RECOMP_CTX c) {
    {   /* 030072b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072b0u; recomp_jump(c, 0x30072b1u); return;
}

void fn_030072b1(X86 *RECOMP_CTX c) {
    {   /* 030072b1 CALL dword ptr [0x31db388] */
        uint32_t t_ = rd32(0x31db388u);
        c->r[4] -= 4; wr32(c->r[4], 0x30072b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30072b1u; recomp_jump(c, 0x30072b7u); return;
}

void fn_030072b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 030072b7 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x30072b7u; recomp_jump(c, 0x30072bau); return;
}

void fn_030072ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030072ba MOV ECX,dword ptr [EAX] */
    c->eip = 0x30072bau; recomp_jump(c, 0x30072bcu); return;
}

void fn_030072bc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 030072bc LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x30072bcu; recomp_jump(c, 0x30072bfu); return;
}

void fn_030072bf(X86 *RECOMP_CTX c) {
    {   /* 030072bf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072bfu; recomp_jump(c, 0x30072c0u); return;
}

void fn_030072c0(X86 *RECOMP_CTX c) {
    {   /* 030072c0 PUSH 0x31dd2f4 */
        uint32_t v_ = 0x31dd2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072c0u; recomp_jump(c, 0x30072c5u); return;
}

void fn_030072c5(X86 *RECOMP_CTX c) {
    {   /* 030072c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072c5u; recomp_jump(c, 0x30072c6u); return;
}

void fn_030072c6(X86 *RECOMP_CTX c) {
    {   /* 030072c6 CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x30072c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30072c6u; recomp_jump(c, 0x30072c9u); return;
}

void fn_030072c9(X86 *RECOMP_CTX c) {
    {   /* 030072c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30072c9u; recomp_jump(c, 0x30072cbu); return;
}

void fn_030072cb(X86 *RECOMP_CTX c) {
    c->r[7] = 0x13u;  /* 030072cb MOV EDI,0x13 */
    c->eip = 0x30072cbu; recomp_jump(c, 0x30072d0u); return;
}

void fn_030072d0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30072d0u; recomp_jump(c, 0x30072e8u); return; }  /* 030072d0 JL 0x30072e8 */
    c->eip = 0x30072d0u; recomp_jump(c, 0x30072d2u); return;
}

void fn_030072d2(X86 *RECOMP_CTX c) {
    {   /* 030072d2 CMP word ptr [EBP + -0x18],DI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30072d2u; recomp_jump(c, 0x30072d6u); return;
}

void fn_030072d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30072d6u; recomp_jump(c, 0x30072e8u); return; }  /* 030072d6 JNE 0x30072e8 */
    c->eip = 0x30072d6u; recomp_jump(c, 0x30072d8u); return;
}

void fn_030072d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030072d8 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30072d8u; recomp_jump(c, 0x30072dbu); return;
}

void fn_030072db(X86 *RECOMP_CTX c) {
    {   /* 030072db CMP EAX,ESI */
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
    c->eip = 0x30072dbu; recomp_jump(c, 0x30072ddu); return;
}

void fn_030072dd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30072ddu; recomp_jump(c, 0x30072e4u); return; }  /* 030072dd JE 0x30072e4 */
    c->eip = 0x30072ddu; recomp_jump(c, 0x30072dfu); return;
}

void fn_030072df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 030072df MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x30072dfu; recomp_jump(c, 0x30072e2u); return;
}

void fn_030072e2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 030072e2 MOV dword ptr [EAX],ECX */
    c->eip = 0x30072e2u; recomp_jump(c, 0x30072e4u); return;
}

void fn_030072e4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)(0x1u));  /* 030072e4 MOV byte ptr [EBP + -0x3],0x1 */
    c->eip = 0x30072e4u; recomp_jump(c, 0x30072e8u); return;
}

void fn_030072e8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 030072e8 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x30072e8u; recomp_jump(c, 0x30072ebu); return;
}

void fn_030072eb(X86 *RECOMP_CTX c) {
    {   /* 030072eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072ebu; recomp_jump(c, 0x30072ecu); return;
}

void fn_030072ec(X86 *RECOMP_CTX c) {
    {   /* 030072ec CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x30072eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30072ecu; recomp_jump(c, 0x30072eeu); return;
}

void fn_030072ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 030072ee MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x30072eeu; recomp_jump(c, 0x30072f1u); return;
}

void fn_030072f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030072f1 MOV ECX,dword ptr [EAX] */
    c->eip = 0x30072f1u; recomp_jump(c, 0x30072f3u); return;
}

void fn_030072f3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 030072f3 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x30072f3u; recomp_jump(c, 0x30072f6u); return;
}

void fn_030072f6(X86 *RECOMP_CTX c) {
    {   /* 030072f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072f6u; recomp_jump(c, 0x30072f7u); return;
}

void fn_030072f7(X86 *RECOMP_CTX c) {
    {   /* 030072f7 PUSH 0x31dd2c8 */
        uint32_t v_ = 0x31dd2c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072f7u; recomp_jump(c, 0x30072fcu); return;
}

void fn_030072fc(X86 *RECOMP_CTX c) {
    {   /* 030072fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30072fcu; recomp_jump(c, 0x30072fdu); return;
}

void fn_030072fd(X86 *RECOMP_CTX c) {
    {   /* 030072fd CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x3007300u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30072fdu; recomp_jump(c, 0x3007300u); return;
}

void fn_03007300(X86 *RECOMP_CTX c) {
    {   /* 03007300 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007300u; recomp_jump(c, 0x3007302u); return;
}

void fn_03007302(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3007302u; recomp_jump(c, 0x300731au); return; }  /* 03007302 JL 0x300731a */
    c->eip = 0x3007302u; recomp_jump(c, 0x3007304u); return;
}

void fn_03007304(X86 *RECOMP_CTX c) {
    {   /* 03007304 CMP word ptr [EBP + -0x18],DI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007304u; recomp_jump(c, 0x3007308u); return;
}

void fn_03007308(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007308u; recomp_jump(c, 0x300731au); return; }  /* 03007308 JNE 0x300731a */
    c->eip = 0x3007308u; recomp_jump(c, 0x300730au); return;
}

void fn_0300730a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0300730a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x300730au; recomp_jump(c, 0x300730du); return;
}

void fn_0300730d(X86 *RECOMP_CTX c) {
    {   /* 0300730d CMP EAX,ESI */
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
    c->eip = 0x300730du; recomp_jump(c, 0x300730fu); return;
}

void fn_0300730f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300730fu; recomp_jump(c, 0x3007316u); return; }  /* 0300730f JE 0x3007316 */
    c->eip = 0x300730fu; recomp_jump(c, 0x3007311u); return;
}

void fn_03007311(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 03007311 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x3007311u; recomp_jump(c, 0x3007314u); return;
}

void fn_03007314(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03007314 MOV dword ptr [EAX],ECX */
    c->eip = 0x3007314u; recomp_jump(c, 0x3007316u); return;
}

void fn_03007316(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 03007316 MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x3007316u; recomp_jump(c, 0x300731au); return;
}

void fn_0300731a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0300731a LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x300731au; recomp_jump(c, 0x300731du); return;
}

void fn_0300731d(X86 *RECOMP_CTX c) {
    {   /* 0300731d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300731du; recomp_jump(c, 0x300731eu); return;
}

void fn_0300731e(X86 *RECOMP_CTX c) {
    {   /* 0300731e CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x3007320u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300731eu; recomp_jump(c, 0x3007320u); return;
}

void fn_03007320(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 03007320 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3007320u; recomp_jump(c, 0x3007323u); return;
}

void fn_03007323(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03007323 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3007323u; recomp_jump(c, 0x3007325u); return;
}

void fn_03007325(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 03007325 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x3007325u; recomp_jump(c, 0x3007328u); return;
}

void fn_03007328(X86 *RECOMP_CTX c) {
    {   /* 03007328 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007328u; recomp_jump(c, 0x3007329u); return;
}

void fn_03007329(X86 *RECOMP_CTX c) {
    {   /* 03007329 PUSH 0x31dd298 */
        uint32_t v_ = 0x31dd298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007329u; recomp_jump(c, 0x300732eu); return;
}

void fn_0300732e(X86 *RECOMP_CTX c) {
    {   /* 0300732e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300732eu; recomp_jump(c, 0x300732fu); return;
}

void fn_0300732f(X86 *RECOMP_CTX c) {
    {   /* 0300732f CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x3007332u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300732fu; recomp_jump(c, 0x3007332u); return;
}

void fn_03007332(X86 *RECOMP_CTX c) {
    {   /* 03007332 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007332u; recomp_jump(c, 0x3007334u); return;
}

void fn_03007334(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x3007334u; recomp_jump(c, 0x3007367u); return; }  /* 03007334 JL 0x3007367 */
    c->eip = 0x3007334u; recomp_jump(c, 0x3007336u); return;
}

void fn_03007336(X86 *RECOMP_CTX c) {
    {   /* 03007336 CMP word ptr [EBP + -0x18],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007336u; recomp_jump(c, 0x300733bu); return;
}

void fn_0300733b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300733bu; recomp_jump(c, 0x3007367u); return; }  /* 0300733b JNE 0x3007367 */
    c->eip = 0x300733bu; recomp_jump(c, 0x300733du); return;
}

void fn_0300733d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0300733d MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x300733du; recomp_jump(c, 0x3007340u); return;
}

void fn_03007340(X86 *RECOMP_CTX c) {
    {   /* 03007340 CMP EAX,ESI */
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
    c->eip = 0x3007340u; recomp_jump(c, 0x3007342u); return;
}

void fn_03007342(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3007342u; recomp_jump(c, 0x3007367u); return; }  /* 03007342 JE 0x3007367 */
    c->eip = 0x3007342u; recomp_jump(c, 0x3007344u); return;
}

void fn_03007344(X86 *RECOMP_CTX c) {
    {   /* 03007344 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007344u; recomp_jump(c, 0x3007345u); return;
}

void fn_03007345(X86 *RECOMP_CTX c) {
    {   /* 03007345 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007345u; recomp_jump(c, 0x3007346u); return;
}

void fn_03007346(X86 *RECOMP_CTX c) {
    {   /* 03007346 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007346u; recomp_jump(c, 0x3007348u); return;
}

void fn_03007348(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 03007348 LEA ECX,dword ptr [EBP + -0x68] */
    c->eip = 0x3007348u; recomp_jump(c, 0x300734bu); return;
}

void fn_0300734b(X86 *RECOMP_CTX c) {
    {   /* 0300734b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300734bu; recomp_jump(c, 0x300734cu); return;
}

void fn_0300734c(X86 *RECOMP_CTX c) {
    {   /* 0300734c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300734cu; recomp_jump(c, 0x300734eu); return;
}

void fn_0300734e(X86 *RECOMP_CTX c) {
    {   /* 0300734e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300734eu; recomp_jump(c, 0x300734fu); return;
}

void fn_0300734f(X86 *RECOMP_CTX c) {
    {   /* 0300734f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300734fu; recomp_jump(c, 0x3007350u); return;
}

void fn_03007350(X86 *RECOMP_CTX c) {
    {   /* 03007350 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007350u; recomp_jump(c, 0x3007351u); return;
}

void fn_03007351(X86 *RECOMP_CTX c) {
    {   /* 03007351 CALL dword ptr [0x31db08c] */
        uint32_t t_ = rd32(0x31db08cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3007357u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007351u; recomp_jump(c, 0x3007357u); return;
}

void fn_03007357(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 03007357 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x3007357u; recomp_jump(c, 0x300735au); return;
}

void fn_0300735a(X86 *RECOMP_CTX c) {
    {   /* 0300735a CMP EAX,ESI */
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
    c->eip = 0x300735au; recomp_jump(c, 0x300735cu); return;
}

void fn_0300735c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300735cu; recomp_jump(c, 0x3007363u); return; }  /* 0300735c JE 0x3007363 */
    c->eip = 0x300735cu; recomp_jump(c, 0x300735eu); return;
}

void fn_0300735e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffff98u))) & 0xffu);  /* 0300735e MOV DL,byte ptr [EBP + -0x68] */
    c->eip = 0x300735eu; recomp_jump(c, 0x3007361u); return;
}

void fn_03007361(X86 *RECOMP_CTX c) {
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 03007361 MOV byte ptr [EAX],DL */
    c->eip = 0x3007361u; recomp_jump(c, 0x3007363u); return;
}

void fn_03007363(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x1u));  /* 03007363 MOV byte ptr [EBP + -0x2],0x1 */
    c->eip = 0x3007363u; recomp_jump(c, 0x3007367u); return;
}

void fn_03007367(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 03007367 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3007367u; recomp_jump(c, 0x300736au); return;
}

void fn_0300736a(X86 *RECOMP_CTX c) {
    {   /* 0300736a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300736au; recomp_jump(c, 0x300736bu); return;
}

void fn_0300736b(X86 *RECOMP_CTX c) {
    {   /* 0300736b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x300736du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300736bu; recomp_jump(c, 0x300736du); return;
}

void fn_0300736d(X86 *RECOMP_CTX c) {
    {   /* 0300736d CMP byte ptr [EBP + -0x3],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffdu);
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
    c->eip = 0x300736du; recomp_jump(c, 0x3007371u); return;
}

void fn_03007371(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3007371u; recomp_jump(c, 0x3007383u); return; }  /* 03007371 JE 0x3007383 */
    c->eip = 0x3007371u; recomp_jump(c, 0x3007373u); return;
}

void fn_03007373(X86 *RECOMP_CTX c) {
    {   /* 03007373 CMP byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x3007373u; recomp_jump(c, 0x3007377u); return;
}

void fn_03007377(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3007377u; recomp_jump(c, 0x3007383u); return; }  /* 03007377 JE 0x3007383 */
    c->eip = 0x3007377u; recomp_jump(c, 0x3007379u); return;
}

void fn_03007379(X86 *RECOMP_CTX c) {
    {   /* 03007379 CMP byte ptr [EBP + -0x2],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffeu);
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
    c->eip = 0x3007379u; recomp_jump(c, 0x300737du); return;
}

void fn_0300737d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300737du; recomp_jump(c, 0x3007383u); return; }  /* 0300737d JE 0x3007383 */
    c->eip = 0x300737du; recomp_jump(c, 0x300737fu); return;
}

void fn_0300737f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x1u));  /* 0300737f MOV byte ptr [EBP + -0x1],0x1 */
    c->eip = 0x300737fu; recomp_jump(c, 0x3007383u); return;
}

void fn_03007383(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 03007383 MOV EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3007383u; recomp_jump(c, 0x3007386u); return;
}

void fn_03007386(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03007386 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3007386u; recomp_jump(c, 0x3007388u); return;
}

void fn_03007388(X86 *RECOMP_CTX c) {
    {   /* 03007388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007388u; recomp_jump(c, 0x3007389u); return;
}

void fn_03007389(X86 *RECOMP_CTX c) {
    {   /* 03007389 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x300738cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007389u; recomp_jump(c, 0x300738cu); return;
}

void fn_0300738c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0300738c MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300738cu; recomp_jump(c, 0x300738fu); return;
}

void fn_0300738f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0300738f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x300738fu; recomp_jump(c, 0x3007392u); return;
}

void fn_03007392(X86 *RECOMP_CTX c) {
    {   /* 03007392 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007392u; recomp_jump(c, 0x3007393u); return;
}

void fn_03007393(X86 *RECOMP_CTX c) {
    {   /* 03007393 PUSH 0x31dd268 */
        uint32_t v_ = 0x31dd268u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007393u; recomp_jump(c, 0x3007398u); return;
}

void fn_03007398(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 03007398 MOV dword ptr [EBP + -0x28],ESI */
    c->eip = 0x3007398u; recomp_jump(c, 0x300739bu); return;
}

void fn_0300739b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300739b MOV EDX,dword ptr [EAX] */
    c->eip = 0x300739bu; recomp_jump(c, 0x300739du); return;
}

void fn_0300739d(X86 *RECOMP_CTX c) {
    {   /* 0300739d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300739du; recomp_jump(c, 0x300739eu); return;
}

void fn_0300739e(X86 *RECOMP_CTX c) {
    {   /* 0300739e CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x30073a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300739eu; recomp_jump(c, 0x30073a1u); return;
}

void fn_030073a1(X86 *RECOMP_CTX c) {
    {   /* 030073a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30073a1u; recomp_jump(c, 0x30073a3u); return;
}

void fn_030073a3(X86 *RECOMP_CTX c) {
    {   /* 030073a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30073a3u; recomp_jump(c, 0x30073a4u); return;
}

void fn_030073a4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30073a4u; recomp_jump(c, 0x30073f2u); return; }  /* 030073a4 JL 0x30073f2 */
    c->eip = 0x30073a4u; recomp_jump(c, 0x30073a6u); return;
}

void fn_030073a6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 030073a6 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x30073a6u; recomp_jump(c, 0x30073a9u); return;
}

void fn_030073a9(X86 *RECOMP_CTX c) {
    {   /* 030073a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073a9u; recomp_jump(c, 0x30073aau); return;
}

void fn_030073aa(X86 *RECOMP_CTX c) {
    {   /* 030073aa CALL dword ptr [0x31db388] */
        uint32_t t_ = rd32(0x31db388u);
        c->r[4] -= 4; wr32(c->r[4], 0x30073b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30073aau; recomp_jump(c, 0x30073b0u); return;
}

void fn_030073b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 030073b0 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x30073b0u; recomp_jump(c, 0x30073b3u); return;
}

void fn_030073b3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030073b3 MOV ECX,dword ptr [EAX] */
    c->eip = 0x30073b3u; recomp_jump(c, 0x30073b5u); return;
}

void fn_030073b5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 030073b5 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x30073b5u; recomp_jump(c, 0x30073b8u); return;
}

void fn_030073b8(X86 *RECOMP_CTX c) {
    {   /* 030073b8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073b8u; recomp_jump(c, 0x30073b9u); return;
}

void fn_030073b9(X86 *RECOMP_CTX c) {
    {   /* 030073b9 PUSH 0x31dd0f4 */
        uint32_t v_ = 0x31dd0f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073b9u; recomp_jump(c, 0x30073beu); return;
}

void fn_030073be(X86 *RECOMP_CTX c) {
    {   /* 030073be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073beu; recomp_jump(c, 0x30073bfu); return;
}

void fn_030073bf(X86 *RECOMP_CTX c) {
    {   /* 030073bf CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x30073c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30073bfu; recomp_jump(c, 0x30073c2u); return;
}

void fn_030073c2(X86 *RECOMP_CTX c) {
    {   /* 030073c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30073c2u; recomp_jump(c, 0x30073c4u); return;
}

void fn_030073c4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30073c4u; recomp_jump(c, 0x30073e3u); return; }  /* 030073c4 JL 0x30073e3 */
    c->eip = 0x30073c4u; recomp_jump(c, 0x30073c6u); return;
}

void fn_030073c6(X86 *RECOMP_CTX c) {
    {   /* 030073c6 CMP word ptr [EBP + -0x18],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30073c6u; recomp_jump(c, 0x30073cbu); return;
}

void fn_030073cb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30073cbu; recomp_jump(c, 0x30073e3u); return; }  /* 030073cb JNE 0x30073e3 */
    c->eip = 0x30073cbu; recomp_jump(c, 0x30073cdu); return;
}

void fn_030073cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 030073cd MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x30073cdu; recomp_jump(c, 0x30073d0u); return;
}

void fn_030073d0(X86 *RECOMP_CTX c) {
    {   /* 030073d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073d0u; recomp_jump(c, 0x30073d1u); return;
}

void fn_030073d1(X86 *RECOMP_CTX c) {
    {   /* 030073d1 CALL dword ptr [0x31db370] */
        uint32_t t_ = rd32(0x31db370u);
        c->r[4] -= 4; wr32(c->r[4], 0x30073d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30073d1u; recomp_jump(c, 0x30073d7u); return;
}

void fn_030073d7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 030073d7 MOV ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x30073d7u; recomp_jump(c, 0x30073dau); return;
}

void fn_030073da(X86 *RECOMP_CTX c) {
    {   /* 030073da ADD ESP,0x4 */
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
    c->eip = 0x30073dau; recomp_jump(c, 0x30073ddu); return;
}

void fn_030073dd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8cu), (uint32_t)(c->r[0]));  /* 030073dd MOV dword ptr [ECX + 0x8c],EAX */
    c->eip = 0x30073ddu; recomp_jump(c, 0x30073e3u); return;
}

void fn_030073e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 030073e3 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x30073e3u; recomp_jump(c, 0x30073e6u); return;
}

void fn_030073e6(X86 *RECOMP_CTX c) {
    {   /* 030073e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073e6u; recomp_jump(c, 0x30073e7u); return;
}

void fn_030073e7(X86 *RECOMP_CTX c) {
    {   /* 030073e7 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x30073e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30073e7u; recomp_jump(c, 0x30073e9u); return;
}

void fn_030073e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 030073e9 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x30073e9u; recomp_jump(c, 0x30073ecu); return;
}

void fn_030073ec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030073ec MOV ECX,dword ptr [EAX] */
    c->eip = 0x30073ecu; recomp_jump(c, 0x30073eeu); return;
}

void fn_030073ee(X86 *RECOMP_CTX c) {
    {   /* 030073ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073eeu; recomp_jump(c, 0x30073efu); return;
}

void fn_030073ef(X86 *RECOMP_CTX c) {
    {   /* 030073ef CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30073f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30073efu; recomp_jump(c, 0x30073f2u); return;
}

void fn_030073f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 030073f2 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30073f2u; recomp_jump(c, 0x30073f5u); return;
}

void fn_030073f5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 030073f5 MOV EDX,dword ptr [EAX] */
    c->eip = 0x30073f5u; recomp_jump(c, 0x30073f7u); return;
}

void fn_030073f7(X86 *RECOMP_CTX c) {
    {   /* 030073f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30073f7u; recomp_jump(c, 0x30073f8u); return;
}

void fn_030073f8(X86 *RECOMP_CTX c) {
    {   /* 030073f8 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30073fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30073f8u; recomp_jump(c, 0x30073fbu); return;
}

void fn_030073fb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 030073fb MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x30073fbu; recomp_jump(c, 0x30073feu); return;
}

void fn_030073fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030073fe MOV ECX,dword ptr [EAX] */
    c->eip = 0x30073feu; recomp_jump(c, 0x3007400u); return;
}

void fn_03007400(X86 *RECOMP_CTX c) {
    {   /* 03007400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007400u; recomp_jump(c, 0x3007401u); return;
}

void fn_03007401(X86 *RECOMP_CTX c) {
    {   /* 03007401 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x3007404u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3007401u; recomp_jump(c, 0x3007404u); return;
}

void fn_03007404(X86 *RECOMP_CTX c) {
    {   /* 03007404 CMP byte ptr [EBP + -0x5],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffbu);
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
    c->eip = 0x3007404u; recomp_jump(c, 0x3007408u); return;
}

void fn_03007408(X86 *RECOMP_CTX c) {
    {   /* 03007408 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3007408u; recomp_jump(c, 0x3007409u); return;
}

void fn_03007409(X86 *RECOMP_CTX c) {
    {   /* 03007409 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3007409u; recomp_jump(c, 0x300740au); return;
}

void fn_0300740a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300740au; recomp_jump(c, 0x3007412u); return; }  /* 0300740a JE 0x3007412 */
    c->eip = 0x300740au; recomp_jump(c, 0x300740cu); return;
}

void fn_0300740c(X86 *RECOMP_CTX c) {
    {   /* 0300740c CALL dword ptr [0x31db4ec] */
        uint32_t t_ = rd32(0x31db4ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x3007412u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300740cu; recomp_jump(c, 0x3007412u); return;
}

void fn_03007412(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 03007412 MOV AL,byte ptr [EBP + -0x1] */
    c->eip = 0x3007412u; recomp_jump(c, 0x3007415u); return;
}

void fn_03007415(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03007415 MOV ESP,EBP */
    c->eip = 0x3007415u; recomp_jump(c, 0x3007417u); return;
}

void fn_03007417(X86 *RECOMP_CTX c) {
    {   /* 03007417 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3007417u; recomp_jump(c, 0x3007418u); return;
}

void fn_03007418(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03007418 RET 0xc */
}

void fn_03007c70(X86 *RECOMP_CTX c) {
    {   /* 03007c70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007c70u; recomp_jump(c, 0x3007c71u); return;
}

void fn_03007c71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03007c71 MOV EBP,ESP */
    c->eip = 0x3007c71u; recomp_jump(c, 0x3007c73u); return;
}

void fn_03007c73(X86 *RECOMP_CTX c) {
    {   /* 03007c73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007c73u; recomp_jump(c, 0x3007c75u); return;
}

void fn_03007c75(X86 *RECOMP_CTX c) {
    {   /* 03007c75 PUSH 0x31c85f0 */
        uint32_t v_ = 0x31c85f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007c75u; recomp_jump(c, 0x3007c7au); return;
}

void fn_03007c7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03007c7a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3007c7au; recomp_jump(c, 0x3007c80u); return;
}

void fn_03007c80(X86 *RECOMP_CTX c) {
    {   /* 03007c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007c80u; recomp_jump(c, 0x3007c81u); return;
}

void fn_03007c81(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03007c81 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3007c81u; recomp_jump(c, 0x3007c88u); return;
}

void fn_03007c88(X86 *RECOMP_CTX c) {
    {   /* 03007c88 SUB ESP,0x1c */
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
    c->eip = 0x3007c88u; recomp_jump(c, 0x3007c8bu); return;
}

void fn_03007c8b(X86 *RECOMP_CTX c) {
    {   /* 03007c8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007c8bu; recomp_jump(c, 0x3007c8cu); return;
}

void fn_03007c8c(X86 *RECOMP_CTX c) {
    {   /* 03007c8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007c8cu; recomp_jump(c, 0x3007c8du); return;
}

void fn_03007c8d(X86 *RECOMP_CTX c) {
    {   /* 03007c8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007c8du; recomp_jump(c, 0x3007c8eu); return;
}

void fn_03007c8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03007c8e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3007c8eu; recomp_jump(c, 0x3007c91u); return;
}

void fn_03007c91(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03007c91 MOV ESI,ECX */
    c->eip = 0x3007c91u; recomp_jump(c, 0x3007c93u); return;
}

void fn_03007c93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 03007c93 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x3007c93u; recomp_jump(c, 0x3007c96u); return;
}

void fn_03007c96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03007c96 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3007c96u; recomp_jump(c, 0x3007c98u); return;
}

void fn_03007c98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 03007c98 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x3007c98u; recomp_jump(c, 0x3007c9bu); return;
}

void fn_03007c9b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 03007c9b MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x3007c9bu; recomp_jump(c, 0x3007c9eu); return;
}

void fn_03007c9e(X86 *RECOMP_CTX c) {
    {   /* 03007c9e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007c9eu; recomp_jump(c, 0x3007ca0u); return;
}

void fn_03007ca0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007ca0u; recomp_jump(c, 0x3007ca6u); return; }  /* 03007ca0 JNE 0x3007ca6 */
    c->eip = 0x3007ca0u; recomp_jump(c, 0x3007ca2u); return;
}

void fn_03007ca2(X86 *RECOMP_CTX c) {
    {   /* 03007ca2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007ca2u; recomp_jump(c, 0x3007ca4u); return;
}

void fn_03007ca4(X86 *RECOMP_CTX c) {
    c->eip = 0x3007ca4u; recomp_jump(c, 0x3007caeu); return;  /* 03007ca4 JMP 0x3007cae */
}

void fn_03007ca6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 03007ca6 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x3007ca6u; recomp_jump(c, 0x3007ca9u); return;
}

void fn_03007ca9(X86 *RECOMP_CTX c) {
    {   /* 03007ca9 SUB EAX,EDI */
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
    c->eip = 0x3007ca9u; recomp_jump(c, 0x3007cabu); return;
}

void fn_03007cab(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 03007cab SAR EAX,0x2 */
    c->eip = 0x3007cabu; recomp_jump(c, 0x3007caeu); return;
}

void fn_03007cae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03007cae MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3007caeu; recomp_jump(c, 0x3007cb1u); return;
}

void fn_03007cb1(X86 *RECOMP_CTX c) {
    {   /* 03007cb1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007cb1u; recomp_jump(c, 0x3007cb3u); return;
}

void fn_03007cb3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3007cb3u; recomp_jump(c, 0x3007e84u); return; }  /* 03007cb3 JE 0x3007e84 */
    c->eip = 0x3007cb3u; recomp_jump(c, 0x3007cb9u); return;
}

void fn_03007cb9(X86 *RECOMP_CTX c) {
    {   /* 03007cb9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007cb9u; recomp_jump(c, 0x3007cbbu); return;
}

void fn_03007cbb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007cbbu; recomp_jump(c, 0x3007cc1u); return; }  /* 03007cbb JNE 0x3007cc1 */
    c->eip = 0x3007cbbu; recomp_jump(c, 0x3007cbdu); return;
}

void fn_03007cbd(X86 *RECOMP_CTX c) {
    {   /* 03007cbd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007cbdu; recomp_jump(c, 0x3007cbfu); return;
}

void fn_03007cbf(X86 *RECOMP_CTX c) {
    c->eip = 0x3007cbfu; recomp_jump(c, 0x3007cc9u); return;  /* 03007cbf JMP 0x3007cc9 */
}

void fn_03007cc1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03007cc1 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007cc1u; recomp_jump(c, 0x3007cc4u); return;
}

void fn_03007cc4(X86 *RECOMP_CTX c) {
    {   /* 03007cc4 SUB ECX,EDI */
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
    c->eip = 0x3007cc4u; recomp_jump(c, 0x3007cc6u); return;
}

void fn_03007cc6(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03007cc6 SAR ECX,0x2 */
    c->eip = 0x3007cc6u; recomp_jump(c, 0x3007cc9u); return;
}

void fn_03007cc9(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3fffffffu;  /* 03007cc9 MOV EBX,0x3fffffff */
    c->eip = 0x3007cc9u; recomp_jump(c, 0x3007cceu); return;
}

void fn_03007cce(X86 *RECOMP_CTX c) {
    {   /* 03007cce SUB EBX,ECX */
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
    c->eip = 0x3007cceu; recomp_jump(c, 0x3007cd0u); return;
}

void fn_03007cd0(X86 *RECOMP_CTX c) {
    {   /* 03007cd0 CMP EBX,EDX */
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
    c->eip = 0x3007cd0u; recomp_jump(c, 0x3007cd2u); return;
}

void fn_03007cd2(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3007cd2u; recomp_jump(c, 0x3007cdbu); return; }  /* 03007cd2 JAE 0x3007cdb */
    c->eip = 0x3007cd2u; recomp_jump(c, 0x3007cd4u); return;
}

void fn_03007cd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03007cd4 MOV ECX,ESI */
    c->eip = 0x3007cd4u; recomp_jump(c, 0x3007cd6u); return;
}

void fn_03007cd6(X86 *RECOMP_CTX c) {
    {   /* 03007cd6 CALL 0x30efd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007cdbu);
        recomp_call(c, 0x30efd60u);
    }
    c->eip = 0x3007cd6u; recomp_jump(c, 0x3007cdbu); return;
}

void fn_03007cdb(X86 *RECOMP_CTX c) {
    {   /* 03007cdb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007cdbu; recomp_jump(c, 0x3007cddu); return;
}

void fn_03007cdd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007cddu; recomp_jump(c, 0x3007ce3u); return; }  /* 03007cdd JNE 0x3007ce3 */
    c->eip = 0x3007cddu; recomp_jump(c, 0x3007cdfu); return;
}

void fn_03007cdf(X86 *RECOMP_CTX c) {
    {   /* 03007cdf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007cdfu; recomp_jump(c, 0x3007ce1u); return;
}

void fn_03007ce1(X86 *RECOMP_CTX c) {
    c->eip = 0x3007ce1u; recomp_jump(c, 0x3007cebu); return;  /* 03007ce1 JMP 0x3007ceb */
}

void fn_03007ce3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03007ce3 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007ce3u; recomp_jump(c, 0x3007ce6u); return;
}

void fn_03007ce6(X86 *RECOMP_CTX c) {
    {   /* 03007ce6 SUB ECX,EDI */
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
    c->eip = 0x3007ce6u; recomp_jump(c, 0x3007ce8u); return;
}

void fn_03007ce8(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03007ce8 SAR ECX,0x2 */
    c->eip = 0x3007ce8u; recomp_jump(c, 0x3007cebu); return;
}

void fn_03007ceb(X86 *RECOMP_CTX c) {
    {   /* 03007ceb ADD ECX,EDX */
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
    c->eip = 0x3007cebu; recomp_jump(c, 0x3007cedu); return;
}

void fn_03007ced(X86 *RECOMP_CTX c) {
    {   /* 03007ced CMP EAX,ECX */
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
    c->eip = 0x3007cedu; recomp_jump(c, 0x3007cefu); return;
}

void fn_03007cef(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3007cefu; recomp_jump(c, 0x3007de6u); return; }  /* 03007cef JAE 0x3007de6 */
    c->eip = 0x3007cefu; recomp_jump(c, 0x3007cf5u); return;
}

void fn_03007cf5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03007cf5 MOV ECX,EAX */
    c->eip = 0x3007cf5u; recomp_jump(c, 0x3007cf7u); return;
}

void fn_03007cf7(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 03007cf7 SHR ECX,0x1 */
    c->eip = 0x3007cf7u; recomp_jump(c, 0x3007cf9u); return;
}

void fn_03007cf9(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3fffffffu;  /* 03007cf9 MOV EBX,0x3fffffff */
    c->eip = 0x3007cf9u; recomp_jump(c, 0x3007cfeu); return;
}

void fn_03007cfe(X86 *RECOMP_CTX c) {
    {   /* 03007cfe SUB EBX,ECX */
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
    c->eip = 0x3007cfeu; recomp_jump(c, 0x3007d00u); return;
}

void fn_03007d00(X86 *RECOMP_CTX c) {
    {   /* 03007d00 CMP EBX,EAX */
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
    c->eip = 0x3007d00u; recomp_jump(c, 0x3007d02u); return;
}

void fn_03007d02(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3007d02u; recomp_jump(c, 0x3007d08u); return; }  /* 03007d02 JAE 0x3007d08 */
    c->eip = 0x3007d02u; recomp_jump(c, 0x3007d04u); return;
}

void fn_03007d04(X86 *RECOMP_CTX c) {
    {   /* 03007d04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007d04u; recomp_jump(c, 0x3007d06u); return;
}

void fn_03007d06(X86 *RECOMP_CTX c) {
    c->eip = 0x3007d06u; recomp_jump(c, 0x3007d0au); return;  /* 03007d06 JMP 0x3007d0a */
}

void fn_03007d08(X86 *RECOMP_CTX c) {
    {   /* 03007d08 ADD EAX,ECX */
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
    c->eip = 0x3007d08u; recomp_jump(c, 0x3007d0au); return;
}

void fn_03007d0a(X86 *RECOMP_CTX c) {
    {   /* 03007d0a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007d0au; recomp_jump(c, 0x3007d0cu); return;
}

void fn_03007d0c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007d0cu; recomp_jump(c, 0x3007d12u); return; }  /* 03007d0c JNE 0x3007d12 */
    c->eip = 0x3007d0cu; recomp_jump(c, 0x3007d0eu); return;
}

void fn_03007d0e(X86 *RECOMP_CTX c) {
    {   /* 03007d0e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007d0eu; recomp_jump(c, 0x3007d10u); return;
}

void fn_03007d10(X86 *RECOMP_CTX c) {
    c->eip = 0x3007d10u; recomp_jump(c, 0x3007d1au); return;  /* 03007d10 JMP 0x3007d1a */
}

void fn_03007d12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 03007d12 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007d12u; recomp_jump(c, 0x3007d15u); return;
}

void fn_03007d15(X86 *RECOMP_CTX c) {
    {   /* 03007d15 SUB ECX,EDI */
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
    c->eip = 0x3007d15u; recomp_jump(c, 0x3007d17u); return;
}

void fn_03007d17(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03007d17 SAR ECX,0x2 */
    c->eip = 0x3007d17u; recomp_jump(c, 0x3007d1au); return;
}

void fn_03007d1a(X86 *RECOMP_CTX c) {
    {   /* 03007d1a ADD ECX,EDX */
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
    c->eip = 0x3007d1au; recomp_jump(c, 0x3007d1cu); return;
}

void fn_03007d1c(X86 *RECOMP_CTX c) {
    {   /* 03007d1c CMP EAX,ECX */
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
    c->eip = 0x3007d1cu; recomp_jump(c, 0x3007d1eu); return;
}

void fn_03007d1e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3007d1eu; recomp_jump(c, 0x3007d32u); return; }  /* 03007d1e JAE 0x3007d32 */
    c->eip = 0x3007d1eu; recomp_jump(c, 0x3007d20u); return;
}

void fn_03007d20(X86 *RECOMP_CTX c) {
    {   /* 03007d20 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007d20u; recomp_jump(c, 0x3007d22u); return;
}

void fn_03007d22(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007d22u; recomp_jump(c, 0x3007d28u); return; }  /* 03007d22 JNE 0x3007d28 */
    c->eip = 0x3007d22u; recomp_jump(c, 0x3007d24u); return;
}

void fn_03007d24(X86 *RECOMP_CTX c) {
    {   /* 03007d24 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007d24u; recomp_jump(c, 0x3007d26u); return;
}

void fn_03007d26(X86 *RECOMP_CTX c) {
    c->eip = 0x3007d26u; recomp_jump(c, 0x3007d30u); return;  /* 03007d26 JMP 0x3007d30 */
}

void fn_03007d28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03007d28 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007d28u; recomp_jump(c, 0x3007d2bu); return;
}

void fn_03007d2b(X86 *RECOMP_CTX c) {
    {   /* 03007d2b SUB EAX,EDI */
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
    c->eip = 0x3007d2bu; recomp_jump(c, 0x3007d2du); return;
}

void fn_03007d2d(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 03007d2d SAR EAX,0x2 */
    c->eip = 0x3007d2du; recomp_jump(c, 0x3007d30u); return;
}

void fn_03007d30(X86 *RECOMP_CTX c) {
    {   /* 03007d30 ADD EAX,EDX */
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
    c->eip = 0x3007d30u; recomp_jump(c, 0x3007d32u); return;
}

void fn_03007d32(X86 *RECOMP_CTX c) {
    {   /* 03007d32 ADD EAX,EAX */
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
    c->eip = 0x3007d32u; recomp_jump(c, 0x3007d34u); return;
}

void fn_03007d34(X86 *RECOMP_CTX c) {
    {   /* 03007d34 ADD EAX,EAX */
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
    c->eip = 0x3007d34u; recomp_jump(c, 0x3007d36u); return;
}

void fn_03007d36(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03007d36 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3007d36u; recomp_jump(c, 0x3007d39u); return;
}

void fn_03007d39(X86 *RECOMP_CTX c) {
    {   /* 03007d39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d39u; recomp_jump(c, 0x3007d3au); return;
}

void fn_03007d3a(X86 *RECOMP_CTX c) {
    {   /* 03007d3a CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007d3fu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3007d3au; recomp_jump(c, 0x3007d3fu); return;
}

void fn_03007d3f(X86 *RECOMP_CTX c) {
    {   /* 03007d3f ADD ESP,0x4 */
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
    c->eip = 0x3007d3fu; recomp_jump(c, 0x3007d42u); return;
}

void fn_03007d42(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03007d42 MOV EDI,EAX */
    c->eip = 0x3007d42u; recomp_jump(c, 0x3007d44u); return;
}

void fn_03007d44(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 03007d44 MOV dword ptr [EBP + -0x24],EDI */
    c->eip = 0x3007d44u; recomp_jump(c, 0x3007d47u); return;
}

void fn_03007d47(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 03007d47 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x3007d47u; recomp_jump(c, 0x3007d4eu); return;
}

void fn_03007d4e(X86 *RECOMP_CTX c) {
    {   /* 03007d4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d4eu; recomp_jump(c, 0x3007d4fu); return;
}

void fn_03007d4f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 03007d4f MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x3007d4fu; recomp_jump(c, 0x3007d52u); return;
}

void fn_03007d52(X86 *RECOMP_CTX c) {
    {   /* 03007d52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d52u; recomp_jump(c, 0x3007d53u); return;
}

void fn_03007d53(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 03007d53 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x3007d53u; recomp_jump(c, 0x3007d56u); return;
}

void fn_03007d56(X86 *RECOMP_CTX c) {
    {   /* 03007d56 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d56u; recomp_jump(c, 0x3007d57u); return;
}

void fn_03007d57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03007d57 MOV ECX,ESI */
    c->eip = 0x3007d57u; recomp_jump(c, 0x3007d59u); return;
}

void fn_03007d59(X86 *RECOMP_CTX c) {
    {   /* 03007d59 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007d5eu);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x3007d59u; recomp_jump(c, 0x3007d5eu); return;
}

void fn_03007d5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03007d5e MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3007d5eu; recomp_jump(c, 0x3007d61u); return;
}

void fn_03007d61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 03007d61 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x3007d61u; recomp_jump(c, 0x3007d64u); return;
}

void fn_03007d64(X86 *RECOMP_CTX c) {
    {   /* 03007d64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d64u; recomp_jump(c, 0x3007d65u); return;
}

void fn_03007d65(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 03007d65 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x3007d65u; recomp_jump(c, 0x3007d68u); return;
}

void fn_03007d68(X86 *RECOMP_CTX c) {
    {   /* 03007d68 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d68u; recomp_jump(c, 0x3007d69u); return;
}

void fn_03007d69(X86 *RECOMP_CTX c) {
    {   /* 03007d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d69u; recomp_jump(c, 0x3007d6au); return;
}

void fn_03007d6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03007d6a MOV ECX,ESI */
    c->eip = 0x3007d6au; recomp_jump(c, 0x3007d6cu); return;
}

void fn_03007d6c(X86 *RECOMP_CTX c) {
    {   /* 03007d6c CALL 0x314e7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007d71u);
        recomp_call(c, 0x314e7c0u);
    }
    c->eip = 0x3007d6cu; recomp_jump(c, 0x3007d71u); return;
}

void fn_03007d71(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03007d71 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3007d71u; recomp_jump(c, 0x3007d74u); return;
}

void fn_03007d74(X86 *RECOMP_CTX c) {
    {   /* 03007d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d74u; recomp_jump(c, 0x3007d75u); return;
}

void fn_03007d75(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03007d75 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007d75u; recomp_jump(c, 0x3007d78u); return;
}

void fn_03007d78(X86 *RECOMP_CTX c) {
    {   /* 03007d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d78u; recomp_jump(c, 0x3007d79u); return;
}

void fn_03007d79(X86 *RECOMP_CTX c) {
    {   /* 03007d79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007d79u; recomp_jump(c, 0x3007d7au); return;
}

void fn_03007d7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03007d7a MOV ECX,ESI */
    c->eip = 0x3007d7au; recomp_jump(c, 0x3007d7cu); return;
}

void fn_03007d7c(X86 *RECOMP_CTX c) {
    {   /* 03007d7c CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007d81u);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x3007d7cu; recomp_jump(c, 0x3007d81u); return;
}

void fn_03007d81(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03007d81 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3007d81u; recomp_jump(c, 0x3007d88u); return;
}

void fn_03007d88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 03007d88 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x3007d88u; recomp_jump(c, 0x3007d8bu); return;
}

void fn_03007d8b(X86 *RECOMP_CTX c) {
    {   /* 03007d8b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007d8bu; recomp_jump(c, 0x3007d8du); return;
}

void fn_03007d8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3007d8du; recomp_jump(c, 0x3007d93u); return; }  /* 03007d8d JNE 0x3007d93 */
    c->eip = 0x3007d8du; recomp_jump(c, 0x3007d8fu); return;
}

void fn_03007d8f(X86 *RECOMP_CTX c) {
    {   /* 03007d8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007d8fu; recomp_jump(c, 0x3007d91u); return;
}

void fn_03007d91(X86 *RECOMP_CTX c) {
    c->eip = 0x3007d91u; recomp_jump(c, 0x3007d9bu); return;  /* 03007d91 JMP 0x3007d9b */
}

void fn_03007d93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03007d93 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007d93u; recomp_jump(c, 0x3007d96u); return;
}

void fn_03007d96(X86 *RECOMP_CTX c) {
    {   /* 03007d96 SUB EAX,ECX */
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
    c->eip = 0x3007d96u; recomp_jump(c, 0x3007d98u); return;
}

void fn_03007d98(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 03007d98 SAR EAX,0x2 */
    c->eip = 0x3007d98u; recomp_jump(c, 0x3007d9bu); return;
}

void fn_03007d9b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 03007d9b MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x3007d9bu; recomp_jump(c, 0x3007d9eu); return;
}

void fn_03007d9e(X86 *RECOMP_CTX c) {
    {   /* 03007d9e ADD EBX,EAX */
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
    c->eip = 0x3007d9eu; recomp_jump(c, 0x3007da0u); return;
}

void fn_03007da0(X86 *RECOMP_CTX c) {
    {   /* 03007da0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3007da0u; recomp_jump(c, 0x3007da2u); return;
}

void fn_03007da2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3007da2u; recomp_jump(c, 0x3007dadu); return; }  /* 03007da2 JE 0x3007dad */
    c->eip = 0x3007da2u; recomp_jump(c, 0x3007da4u); return;
}

void fn_03007da4(X86 *RECOMP_CTX c) {
    {   /* 03007da4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007da4u; recomp_jump(c, 0x3007da5u); return;
}

void fn_03007da5(X86 *RECOMP_CTX c) {
    {   /* 03007da5 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007daau);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3007da5u; recomp_jump(c, 0x3007daau); return;
}

void fn_03007daa(X86 *RECOMP_CTX c) {
    {   /* 03007daa ADD ESP,0x4 */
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
    c->eip = 0x3007daau; recomp_jump(c, 0x3007dadu); return;
}

void fn_03007dad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 03007dad MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3007dadu; recomp_jump(c, 0x3007db0u); return;
}

void fn_03007db0(X86 *RECOMP_CTX c) {
    {   /* 03007db0 ADD ECX,EDI */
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
    c->eip = 0x3007db0u; recomp_jump(c, 0x3007db2u); return;
}

void fn_03007db2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 03007db2 MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x3007db2u; recomp_jump(c, 0x3007db5u); return;
}

void fn_03007db5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + c->r[3] * 4u);  /* 03007db5 LEA EDX,dword ptr [EDI + EBX*0x4] */
    c->eip = 0x3007db5u; recomp_jump(c, 0x3007db8u); return;
}

void fn_03007db8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 03007db8 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x3007db8u; recomp_jump(c, 0x3007dbbu); return;
}

void fn_03007dbb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 03007dbb MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x3007dbbu; recomp_jump(c, 0x3007dbeu); return;
}

void fn_03007dbe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03007dbe MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3007dbeu; recomp_jump(c, 0x3007dc1u); return;
}

void fn_03007dc1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03007dc1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3007dc1u; recomp_jump(c, 0x3007dc8u); return;
}

void fn_03007dc8(X86 *RECOMP_CTX c) {
    {   /* 03007dc8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3007dc8u; recomp_jump(c, 0x3007dc9u); return;
}

void fn_03007dc9(X86 *RECOMP_CTX c) {
    {   /* 03007dc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3007dc9u; recomp_jump(c, 0x3007dcau); return;
}

void fn_03007dca(X86 *RECOMP_CTX c) {
    {   /* 03007dca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3007dcau; recomp_jump(c, 0x3007dcbu); return;
}

void fn_03007dcb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03007dcb MOV ESP,EBP */
    c->eip = 0x3007dcbu; recomp_jump(c, 0x3007dcdu); return;
}

void fn_03007dcd(X86 *RECOMP_CTX c) {
    {   /* 03007dcd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3007dcdu; recomp_jump(c, 0x3007dceu); return;
}

void fn_03007dce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03007dce RET 0xc */
}

void fn_03007de6(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 03007de6 MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007de6u; recomp_jump(c, 0x3007de9u); return;
}

void fn_03007de9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03007de9 MOV ECX,EBX */
    c->eip = 0x3007de9u; recomp_jump(c, 0x3007debu); return;
}

void fn_03007deb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 03007deb MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x3007debu; recomp_jump(c, 0x3007deeu); return;
}

void fn_03007dee(X86 *RECOMP_CTX c) {
    {   /* 03007dee SUB ECX,EDI */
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
    c->eip = 0x3007deeu; recomp_jump(c, 0x3007df0u); return;
}

void fn_03007df0(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 03007df0 SAR ECX,0x2 */
    c->eip = 0x3007df0u; recomp_jump(c, 0x3007df3u); return;
}

void fn_03007df3(X86 *RECOMP_CTX c) {
    {   /* 03007df3 CMP ECX,EDX */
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
    c->eip = 0x3007df3u; recomp_jump(c, 0x3007df5u); return;
}

void fn_03007df5(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3007df5u; recomp_jump(c, 0x3007e4au); return; }  /* 03007df5 JAE 0x3007e4a */
    c->eip = 0x3007df5u; recomp_jump(c, 0x3007df7u); return;
}

void fn_03007df7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2] * 4u;  /* 03007df7 LEA EAX,dword ptr [EDX*0x4] */
    c->eip = 0x3007df7u; recomp_jump(c, 0x3007dfeu); return;
}

void fn_03007dfe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03007dfe MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3007dfeu; recomp_jump(c, 0x3007e01u); return;
}

void fn_03007e01(X86 *RECOMP_CTX c) {
    {   /* 03007e01 ADD EAX,EDI */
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
    c->eip = 0x3007e01u; recomp_jump(c, 0x3007e03u); return;
}

void fn_03007e03(X86 *RECOMP_CTX c) {
    {   /* 03007e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e03u; recomp_jump(c, 0x3007e04u); return;
}

void fn_03007e04(X86 *RECOMP_CTX c) {
    {   /* 03007e04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e04u; recomp_jump(c, 0x3007e05u); return;
}

void fn_03007e05(X86 *RECOMP_CTX c) {
    {   /* 03007e05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e05u; recomp_jump(c, 0x3007e06u); return;
}

void fn_03007e06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03007e06 MOV ECX,ESI */
    c->eip = 0x3007e06u; recomp_jump(c, 0x3007e08u); return;
}

void fn_03007e08(X86 *RECOMP_CTX c) {
    {   /* 03007e08 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007e0du);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x3007e08u; recomp_jump(c, 0x3007e0du); return;
}

void fn_03007e0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 03007e0d MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x3007e0du; recomp_jump(c, 0x3007e14u); return;
}

void fn_03007e14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03007e14 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3007e14u; recomp_jump(c, 0x3007e17u); return;
}

void fn_03007e17(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 03007e17 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x3007e17u; recomp_jump(c, 0x3007e1au); return;
}

void fn_03007e1a(X86 *RECOMP_CTX c) {
    {   /* 03007e1a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e1au; recomp_jump(c, 0x3007e1bu); return;
}

void fn_03007e1b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 03007e1b MOV EDX,EAX */
    c->eip = 0x3007e1bu; recomp_jump(c, 0x3007e1du); return;
}

void fn_03007e1d(X86 *RECOMP_CTX c) {
    {   /* 03007e1d SUB EDX,EDI */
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
    c->eip = 0x3007e1du; recomp_jump(c, 0x3007e1fu); return;
}

void fn_03007e1f(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 03007e1f SAR EDX,0x2 */
    c->eip = 0x3007e1fu; recomp_jump(c, 0x3007e22u); return;
}

void fn_03007e22(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 03007e22 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x3007e22u; recomp_jump(c, 0x3007e25u); return;
}

void fn_03007e25(X86 *RECOMP_CTX c) {
    {   /* 03007e25 SUB ECX,EDX */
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
    c->eip = 0x3007e25u; recomp_jump(c, 0x3007e27u); return;
}

void fn_03007e27(X86 *RECOMP_CTX c) {
    {   /* 03007e27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e27u; recomp_jump(c, 0x3007e28u); return;
}

void fn_03007e28(X86 *RECOMP_CTX c) {
    {   /* 03007e28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e28u; recomp_jump(c, 0x3007e29u); return;
}

void fn_03007e29(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03007e29 MOV ECX,ESI */
    c->eip = 0x3007e29u; recomp_jump(c, 0x3007e2bu); return;
}

void fn_03007e2b(X86 *RECOMP_CTX c) {
    {   /* 03007e2b CALL 0x314e7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007e30u);
        recomp_call(c, 0x314e7c0u);
    }
    c->eip = 0x3007e2bu; recomp_jump(c, 0x3007e30u); return;
}

void fn_03007e30(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03007e30 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3007e30u; recomp_jump(c, 0x3007e37u); return;
}

void fn_03007e37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 03007e37 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3007e37u; recomp_jump(c, 0x3007e3au); return;
}

void fn_03007e3a(X86 *RECOMP_CTX c) {
    {   /* 03007e3a ADD dword ptr [ESI + 0x8],EAX */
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
    c->eip = 0x3007e3au; recomp_jump(c, 0x3007e3du); return;
}

void fn_03007e3d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 03007e3d MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x3007e3du; recomp_jump(c, 0x3007e40u); return;
}

void fn_03007e40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 03007e40 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x3007e40u; recomp_jump(c, 0x3007e43u); return;
}

void fn_03007e43(X86 *RECOMP_CTX c) {
    {   /* 03007e43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e43u; recomp_jump(c, 0x3007e44u); return;
}

void fn_03007e44(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 03007e44 MOV EDX,ESI */
    c->eip = 0x3007e44u; recomp_jump(c, 0x3007e46u); return;
}

void fn_03007e46(X86 *RECOMP_CTX c) {
    {   /* 03007e46 SUB EDX,EAX */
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
    c->eip = 0x3007e46u; recomp_jump(c, 0x3007e48u); return;
}

void fn_03007e48(X86 *RECOMP_CTX c) {
    c->eip = 0x3007e48u; recomp_jump(c, 0x3007e7du); return;  /* 03007e48 JMP 0x3007e7d */
}

void fn_03007e4a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2] * 4u;  /* 03007e4a LEA ECX,dword ptr [EDX*0x4] */
    c->eip = 0x3007e4au; recomp_jump(c, 0x3007e51u); return;
}

void fn_03007e51(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 03007e51 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x3007e51u; recomp_jump(c, 0x3007e54u); return;
}

void fn_03007e54(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 03007e54 MOV EAX,EBX */
    c->eip = 0x3007e54u; recomp_jump(c, 0x3007e56u); return;
}

void fn_03007e56(X86 *RECOMP_CTX c) {
    {   /* 03007e56 SUB EAX,ECX */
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
    c->eip = 0x3007e56u; recomp_jump(c, 0x3007e58u); return;
}

void fn_03007e58(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 03007e58 MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x3007e58u; recomp_jump(c, 0x3007e5bu); return;
}

void fn_03007e5b(X86 *RECOMP_CTX c) {
    {   /* 03007e5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e5bu; recomp_jump(c, 0x3007e5cu); return;
}

void fn_03007e5c(X86 *RECOMP_CTX c) {
    {   /* 03007e5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e5cu; recomp_jump(c, 0x3007e5du); return;
}

void fn_03007e5d(X86 *RECOMP_CTX c) {
    {   /* 03007e5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e5du; recomp_jump(c, 0x3007e5eu); return;
}

void fn_03007e5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03007e5e MOV ECX,ESI */
    c->eip = 0x3007e5eu; recomp_jump(c, 0x3007e60u); return;
}

void fn_03007e60(X86 *RECOMP_CTX c) {
    {   /* 03007e60 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007e65u);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x3007e60u; recomp_jump(c, 0x3007e65u); return;
}

void fn_03007e65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 03007e65 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x3007e65u; recomp_jump(c, 0x3007e68u); return;
}

void fn_03007e68(X86 *RECOMP_CTX c) {
    {   /* 03007e68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e68u; recomp_jump(c, 0x3007e69u); return;
}

void fn_03007e69(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 03007e69 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x3007e69u; recomp_jump(c, 0x3007e6cu); return;
}

void fn_03007e6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03007e6c MOV ECX,EDI */
    c->eip = 0x3007e6cu; recomp_jump(c, 0x3007e6eu); return;
}

void fn_03007e6e(X86 *RECOMP_CTX c) {
    {   /* 03007e6e CALL 0x3007690 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007e73u);
        recomp_call(c, 0x3007690u);
    }
    c->eip = 0x3007e6eu; recomp_jump(c, 0x3007e73u); return;
}

void fn_03007e73(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 03007e73 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x3007e73u; recomp_jump(c, 0x3007e76u); return;
}

void fn_03007e76(X86 *RECOMP_CTX c) {
    {   /* 03007e76 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3007e76u; recomp_jump(c, 0x3007e77u); return;
}

void fn_03007e77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 03007e77 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3007e77u; recomp_jump(c, 0x3007e7au); return;
}

void fn_03007e7a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[7]);  /* 03007e7a LEA EDX,dword ptr [EAX + EDI*0x1] */
    c->eip = 0x3007e7au; recomp_jump(c, 0x3007e7du); return;
}

void fn_03007e7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03007e7d MOV ECX,EDI */
    c->eip = 0x3007e7du; recomp_jump(c, 0x3007e7fu); return;
}

void fn_03007e7f(X86 *RECOMP_CTX c) {
    {   /* 03007e7f CALL 0x308a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3007e84u);
        recomp_call(c, 0x308a2c0u);
    }
    c->eip = 0x3007e7fu; recomp_jump(c, 0x3007e84u); return;
}

void fn_03007e84(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03007e84 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3007e84u; recomp_jump(c, 0x3007e87u); return;
}

void fn_03007e87(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03007e87 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3007e87u; recomp_jump(c, 0x3007e8eu); return;
}

void fn_03007e8e(X86 *RECOMP_CTX c) {
    {   /* 03007e8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3007e8eu; recomp_jump(c, 0x3007e8fu); return;
}

void fn_03007e8f(X86 *RECOMP_CTX c) {
    {   /* 03007e8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3007e8fu; recomp_jump(c, 0x3007e90u); return;
}

void fn_03007e90(X86 *RECOMP_CTX c) {
    {   /* 03007e90 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3007e90u; recomp_jump(c, 0x3007e91u); return;
}

void fn_03007e91(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03007e91 MOV ESP,EBP */
    c->eip = 0x3007e91u; recomp_jump(c, 0x3007e93u); return;
}

void fn_03007e93(X86 *RECOMP_CTX c) {
    {   /* 03007e93 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3007e93u; recomp_jump(c, 0x3007e94u); return;
}

void fn_03007e94(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03007e94 RET 0xc */
}

void fn_03008e60(X86 *RECOMP_CTX c) {
    {   /* 03008e60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3008e60u; recomp_jump(c, 0x3008e61u); return;
}

void fn_03008e61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03008e61 MOV EBP,ESP */
    c->eip = 0x3008e61u; recomp_jump(c, 0x3008e63u); return;
}

void fn_03008e63(X86 *RECOMP_CTX c) {
    {   /* 03008e63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3008e63u; recomp_jump(c, 0x3008e64u); return;
}

void fn_03008e64(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 03008e64 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x3008e64u; recomp_jump(c, 0x3008e67u); return;
}

void fn_03008e67(X86 *RECOMP_CTX c) {
    {   /* 03008e67 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3008e67u; recomp_jump(c, 0x3008e69u); return;
}

void fn_03008e69(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3008e69u; recomp_jump(c, 0x3008e6fu); return; }  /* 03008e69 JNE 0x3008e6f */
    c->eip = 0x3008e69u; recomp_jump(c, 0x3008e6bu); return;
}

void fn_03008e6b(X86 *RECOMP_CTX c) {
    {   /* 03008e6b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3008e6bu; recomp_jump(c, 0x3008e6du); return;
}

void fn_03008e6d(X86 *RECOMP_CTX c) {
    c->eip = 0x3008e6du; recomp_jump(c, 0x3008e77u); return;  /* 03008e6d JMP 0x3008e77 */
}

void fn_03008e6f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 03008e6f MOV EDX,dword ptr [ECX + 0x8] */
    c->eip = 0x3008e6fu; recomp_jump(c, 0x3008e72u); return;
}

void fn_03008e72(X86 *RECOMP_CTX c) {
    {   /* 03008e72 SUB EDX,ESI */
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
    c->eip = 0x3008e72u; recomp_jump(c, 0x3008e74u); return;
}

void fn_03008e74(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 03008e74 SAR EDX,0x2 */
    c->eip = 0x3008e74u; recomp_jump(c, 0x3008e77u); return;
}

void fn_03008e77(X86 *RECOMP_CTX c) {
    {   /* 03008e77 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3008e77u; recomp_jump(c, 0x3008e79u); return;
}

void fn_03008e79(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3008e79u; recomp_jump(c, 0x3008e9cu); return; }  /* 03008e79 JE 0x3008e9c */
    c->eip = 0x3008e79u; recomp_jump(c, 0x3008e7bu); return;
}

void fn_03008e7b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 03008e7b MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x3008e7bu; recomp_jump(c, 0x3008e7eu); return;
}

void fn_03008e7e(X86 *RECOMP_CTX c) {
    {   /* 03008e7e SUB EAX,ESI */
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
    c->eip = 0x3008e7eu; recomp_jump(c, 0x3008e80u); return;
}

void fn_03008e80(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 03008e80 SAR EAX,0x2 */
    c->eip = 0x3008e80u; recomp_jump(c, 0x3008e83u); return;
}

void fn_03008e83(X86 *RECOMP_CTX c) {
    {   /* 03008e83 CMP EDX,EAX */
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
    c->eip = 0x3008e83u; recomp_jump(c, 0x3008e85u); return;
}

void fn_03008e85(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3008e85u; recomp_jump(c, 0x3008e9cu); return; }  /* 03008e85 JAE 0x3008e9c */
    c->eip = 0x3008e85u; recomp_jump(c, 0x3008e87u); return;
}

void fn_03008e87(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 03008e87 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x3008e87u; recomp_jump(c, 0x3008e8au); return;
}

void fn_03008e8a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 03008e8a MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x3008e8au; recomp_jump(c, 0x3008e8du); return;
}

void fn_03008e8d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[2]);  /* 03008e8d MOV EDX,dword ptr [EDX] */
    c->eip = 0x3008e8du; recomp_jump(c, 0x3008e8fu); return;
}

void fn_03008e8f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03008e8f MOV dword ptr [EAX],EDX */
    c->eip = 0x3008e8fu; recomp_jump(c, 0x3008e91u); return;
}

void fn_03008e91(X86 *RECOMP_CTX c) {
    {   /* 03008e91 ADD EAX,0x4 */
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
    c->eip = 0x3008e91u; recomp_jump(c, 0x3008e94u); return;
}

void fn_03008e94(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 03008e94 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x3008e94u; recomp_jump(c, 0x3008e97u); return;
}

void fn_03008e97(X86 *RECOMP_CTX c) {
    {   /* 03008e97 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3008e97u; recomp_jump(c, 0x3008e98u); return;
}

void fn_03008e98(X86 *RECOMP_CTX c) {
    {   /* 03008e98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3008e98u; recomp_jump(c, 0x3008e99u); return;
}

void fn_03008e99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03008e99 RET 0x4 */
}

void fn_03008e9c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 03008e9c MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x3008e9cu; recomp_jump(c, 0x3008e9fu); return;
}

void fn_03008e9f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 03008e9f MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x3008e9fu; recomp_jump(c, 0x3008ea2u); return;
}

void fn_03008ea2(X86 *RECOMP_CTX c) {
    {   /* 03008ea2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3008ea2u; recomp_jump(c, 0x3008ea3u); return;
}

void fn_03008ea3(X86 *RECOMP_CTX c) {
    {   /* 03008ea3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3008ea3u; recomp_jump(c, 0x3008ea5u); return;
}

void fn_03008ea5(X86 *RECOMP_CTX c) {
    {   /* 03008ea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3008ea5u; recomp_jump(c, 0x3008ea6u); return;
}

void fn_03008ea6(X86 *RECOMP_CTX c) {
    {   /* 03008ea6 CALL 0x3007c70 */
        c->r[4] -= 4; wr32(c->r[4], 0x3008eabu);
        recomp_call(c, 0x3007c70u);
    }
    c->eip = 0x3008ea6u; recomp_jump(c, 0x3008eabu); return;
}

void fn_03008eab(X86 *RECOMP_CTX c) {
    {   /* 03008eab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3008eabu; recomp_jump(c, 0x3008eacu); return;
}

void fn_03008eac(X86 *RECOMP_CTX c) {
    {   /* 03008eac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3008eacu; recomp_jump(c, 0x3008eadu); return;
}

void fn_03008ead(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03008ead RET 0x4 */
}

void fn_0300a780(X86 *RECOMP_CTX c) {
    {   /* 0300a780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a780u; recomp_jump(c, 0x300a781u); return;
}

void fn_0300a781(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300a781 MOV EBP,ESP */
    c->eip = 0x300a781u; recomp_jump(c, 0x300a783u); return;
}

void fn_0300a783(X86 *RECOMP_CTX c) {
    {   /* 0300a783 SUB ESP,0x13c */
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
    c->eip = 0x300a783u; recomp_jump(c, 0x300a789u); return;
}

void fn_0300a789(X86 *RECOMP_CTX c) {
    {   /* 0300a789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a789u; recomp_jump(c, 0x300a78au); return;
}

void fn_0300a78a(X86 *RECOMP_CTX c) {
    {   /* 0300a78a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a78au; recomp_jump(c, 0x300a78bu); return;
}

void fn_0300a78b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300a78b MOV ESI,ECX */
    c->eip = 0x300a78bu; recomp_jump(c, 0x300a78du); return;
}

void fn_0300a78d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 0300a78d MOV EAX,dword ptr [ESI + 0xd4] */
    c->eip = 0x300a78du; recomp_jump(c, 0x300a793u); return;
}

void fn_0300a793(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300a793 MOV EDX,dword ptr [EAX] */
    c->eip = 0x300a793u; recomp_jump(c, 0x300a795u); return;
}

void fn_0300a795(X86 *RECOMP_CTX c) {
    {   /* 0300a795 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a795u; recomp_jump(c, 0x300a796u); return;
}

void fn_0300a796(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 0300a796 LEA ECX,dword ptr [EBP + -0x13c] */
    c->eip = 0x300a796u; recomp_jump(c, 0x300a79cu); return;
}

void fn_0300a79c(X86 *RECOMP_CTX c) {
    {   /* 0300a79c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a79cu; recomp_jump(c, 0x300a79du); return;
}

void fn_0300a79d(X86 *RECOMP_CTX c) {
    {   /* 0300a79d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a79du; recomp_jump(c, 0x300a79eu); return;
}

void fn_0300a79e(X86 *RECOMP_CTX c) {
    {   /* 0300a79e CALL dword ptr [0x31db3d8] */
        uint32_t t_ = rd32(0x31db3d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a7a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a79eu; recomp_jump(c, 0x300a7a4u); return;
}

void fn_0300a7a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 0300a7a4 MOV ECX,dword ptr [ESI + 0x88] */
    c->eip = 0x300a7a4u; recomp_jump(c, 0x300a7aau); return;
}

void fn_0300a7aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300a7aa MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300a7aau; recomp_jump(c, 0x300a7adu); return;
}

void fn_0300a7ad(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300a7ad MOV EDX,dword ptr [EAX] */
    c->eip = 0x300a7adu; recomp_jump(c, 0x300a7afu); return;
}

void fn_0300a7af(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 0300a7af LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x300a7afu; recomp_jump(c, 0x300a7b2u); return;
}

void fn_0300a7b2(X86 *RECOMP_CTX c) {
    {   /* 0300a7b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7b2u; recomp_jump(c, 0x300a7b3u); return;
}

void fn_0300a7b3(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x24u);  /* 0300a7b3 LEA EBX,dword ptr [ESI + 0x24] */
    c->eip = 0x300a7b3u; recomp_jump(c, 0x300a7b6u); return;
}

void fn_0300a7b6(X86 *RECOMP_CTX c) {
    {   /* 0300a7b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7b6u; recomp_jump(c, 0x300a7b7u); return;
}

void fn_0300a7b7(X86 *RECOMP_CTX c) {
    {   /* 0300a7b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7b7u; recomp_jump(c, 0x300a7b8u); return;
}

void fn_0300a7b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 0300a7b8 MOV ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x300a7b8u; recomp_jump(c, 0x300a7beu); return;
}

void fn_0300a7be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 0300a7be MOV ECX,dword ptr [ECX] */
    c->eip = 0x300a7beu; recomp_jump(c, 0x300a7c0u); return;
}

void fn_0300a7c0(X86 *RECOMP_CTX c) {
    {   /* 0300a7c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7c0u; recomp_jump(c, 0x300a7c1u); return;
}

void fn_0300a7c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0300a7c1 MOV ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x300a7c1u; recomp_jump(c, 0x300a7c7u); return;
}

void fn_0300a7c7(X86 *RECOMP_CTX c) {
    {   /* 0300a7c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7c7u; recomp_jump(c, 0x300a7c8u); return;
}

void fn_0300a7c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 0300a7c8 MOV ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x300a7c8u; recomp_jump(c, 0x300a7ceu); return;
}

void fn_0300a7ce(X86 *RECOMP_CTX c) {
    {   /* 0300a7ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7ceu; recomp_jump(c, 0x300a7cfu); return;
}

void fn_0300a7cf(X86 *RECOMP_CTX c) {
    {   /* 0300a7cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7cfu; recomp_jump(c, 0x300a7d0u); return;
}

void fn_0300a7d0(X86 *RECOMP_CTX c) {
    {   /* 0300a7d0 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x300a7d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a7d0u; recomp_jump(c, 0x300a7d3u); return;
}

void fn_0300a7d3(X86 *RECOMP_CTX c) {
    {   /* 0300a7d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a7d3u; recomp_jump(c, 0x300a7d5u); return;
}

void fn_0300a7d5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0300a7d5 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x300a7d5u; recomp_jump(c, 0x300a7d8u); return;
}

void fn_0300a7d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300a7d8u; recomp_jump(c, 0x300a91cu); return; }  /* 0300a7d8 JE 0x300a91c */
    c->eip = 0x300a7d8u; recomp_jump(c, 0x300a7deu); return;
}

void fn_0300a7de(X86 *RECOMP_CTX c) {
    {   /* 0300a7de CMP EAX,0x8876086a */
        uint32_t a_ = c->r[0], b_ = 0x8876086au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a7deu; recomp_jump(c, 0x300a7e3u); return;
}

void fn_0300a7e3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300a7e3u; recomp_jump(c, 0x300a86bu); return; }  /* 0300a7e3 JE 0x300a86b */
    c->eip = 0x300a7e3u; recomp_jump(c, 0x300a7e9u); return;
}

void fn_0300a7e9(X86 *RECOMP_CTX c) {
    {   /* 0300a7e9 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7e9u; recomp_jump(c, 0x300a7eeu); return;
}

void fn_0300a7ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a7ee LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a7eeu; recomp_jump(c, 0x300a7f1u); return;
}

void fn_0300a7f1(X86 *RECOMP_CTX c) {
    {   /* 0300a7f1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a7f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a7f1u; recomp_jump(c, 0x300a7f7u); return;
}

void fn_0300a7f7(X86 *RECOMP_CTX c) {
    {   /* 0300a7f7 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a7f7u; recomp_jump(c, 0x300a7fcu); return;
}

void fn_0300a7fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300a7fc LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a7fcu; recomp_jump(c, 0x300a7ffu); return;
}

void fn_0300a7ff(X86 *RECOMP_CTX c) {
    {   /* 0300a7ff CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a805u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a7ffu; recomp_jump(c, 0x300a805u); return;
}

void fn_0300a805(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0300a805 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a805u; recomp_jump(c, 0x300a808u); return;
}

void fn_0300a808(X86 *RECOMP_CTX c) {
    {   /* 0300a808 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a808u; recomp_jump(c, 0x300a809u); return;
}

void fn_0300a809(X86 *RECOMP_CTX c) {
    {   /* 0300a809 PUSH 0x1e5 */
        uint32_t v_ = 0x1e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a809u; recomp_jump(c, 0x300a80eu); return;
}

void fn_0300a80e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0300a80e LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a80eu; recomp_jump(c, 0x300a811u); return;
}

void fn_0300a811(X86 *RECOMP_CTX c) {
    {   /* 0300a811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a811u; recomp_jump(c, 0x300a812u); return;
}

void fn_0300a812(X86 *RECOMP_CTX c) {
    {   /* 0300a812 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a812u; recomp_jump(c, 0x300a814u); return;
}

void fn_0300a814(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300a814 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300a814u; recomp_jump(c, 0x300a81au); return;
}

void fn_0300a81a(X86 *RECOMP_CTX c) {
    {   /* 0300a81a CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300a81fu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300a81au; recomp_jump(c, 0x300a81fu); return;
}

void fn_0300a81f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0300a81f MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x300a81fu; recomp_jump(c, 0x300a822u); return;
}

void fn_0300a822(X86 *RECOMP_CTX c) {
    {   /* 0300a822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a822u; recomp_jump(c, 0x300a823u); return;
}

void fn_0300a823(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300a823 MOV ESI,EAX */
    c->eip = 0x300a823u; recomp_jump(c, 0x300a825u); return;
}

void fn_0300a825(X86 *RECOMP_CTX c) {
    {   /* 0300a825 CALL 0x307102e */
        c->r[4] -= 4; wr32(c->r[4], 0x300a82au);
        recomp_call(c, 0x307102eu);
    }
    c->eip = 0x300a825u; recomp_jump(c, 0x300a82au); return;
}

void fn_0300a82a(X86 *RECOMP_CTX c) {
    {   /* 0300a82a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a82au; recomp_jump(c, 0x300a82bu); return;
}

void fn_0300a82b(X86 *RECOMP_CTX c) {
    {   /* 0300a82b ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    c->eip = 0x300a82bu; recomp_jump(c, 0x300a82eu); return;
}

void fn_0300a82e(X86 *RECOMP_CTX c) {
    {   /* 0300a82e PUSH 0x31dd610 */
        uint32_t v_ = 0x31dd610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a82eu; recomp_jump(c, 0x300a833u); return;
}

void fn_0300a833(X86 *RECOMP_CTX c) {
    {   /* 0300a833 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a833u; recomp_jump(c, 0x300a834u); return;
}

void fn_0300a834(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x31db1f8u);  /* 0300a834 MOV ESI,dword ptr [0x31db1f8] */
    c->eip = 0x300a834u; recomp_jump(c, 0x300a83au); return;
}

void fn_0300a83a(X86 *RECOMP_CTX c) {
    {   /* 0300a83a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x300a83cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a83au; recomp_jump(c, 0x300a83cu); return;
}

void fn_0300a83c(X86 *RECOMP_CTX c) {
    {   /* 0300a83c ADD ESP,0x8 */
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
    c->eip = 0x300a83cu; recomp_jump(c, 0x300a83fu); return;
}

void fn_0300a83f(X86 *RECOMP_CTX c) {
    {   /* 0300a83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a83fu; recomp_jump(c, 0x300a840u); return;
}

void fn_0300a840(X86 *RECOMP_CTX c) {
    {   /* 0300a840 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x300a842u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a840u; recomp_jump(c, 0x300a842u); return;
}

void fn_0300a842(X86 *RECOMP_CTX c) {
    {   /* 0300a842 ADD ESP,0x8 */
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
    c->eip = 0x300a842u; recomp_jump(c, 0x300a845u); return;
}

void fn_0300a845(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300a845 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300a845u; recomp_jump(c, 0x300a84bu); return;
}

void fn_0300a84b(X86 *RECOMP_CTX c) {
    {   /* 0300a84b CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300a850u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300a84bu; recomp_jump(c, 0x300a850u); return;
}

void fn_0300a850(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300a850 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a850u; recomp_jump(c, 0x300a853u); return;
}

void fn_0300a853(X86 *RECOMP_CTX c) {
    {   /* 0300a853 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a859u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a853u; recomp_jump(c, 0x300a859u); return;
}

void fn_0300a859(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a859 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a859u; recomp_jump(c, 0x300a85cu); return;
}

void fn_0300a85c(X86 *RECOMP_CTX c) {
    {   /* 0300a85c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a862u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a85cu; recomp_jump(c, 0x300a862u); return;
}

void fn_0300a862(X86 *RECOMP_CTX c) {
    {   /* 0300a862 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300a862u; recomp_jump(c, 0x300a863u); return;
}

void fn_0300a863(X86 *RECOMP_CTX c) {
    {   /* 0300a863 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300a863u; recomp_jump(c, 0x300a864u); return;
}

void fn_0300a864(X86 *RECOMP_CTX c) {
    {   /* 0300a864 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a864u; recomp_jump(c, 0x300a866u); return;
}

void fn_0300a866(X86 *RECOMP_CTX c) {
    {   /* 0300a866 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300a866u; recomp_jump(c, 0x300a867u); return;
}

void fn_0300a867(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300a867 MOV ESP,EBP */
    c->eip = 0x300a867u; recomp_jump(c, 0x300a869u); return;
}

void fn_0300a869(X86 *RECOMP_CTX c) {
    {   /* 0300a869 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300a869u; recomp_jump(c, 0x300a86au); return;
}

void fn_0300a86a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300a86a RET */
}

void fn_0300a86b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 0300a86b MOV ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x300a86bu; recomp_jump(c, 0x300a871u); return;
}

void fn_0300a871(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 0300a871 MOV ECX,dword ptr [ECX] */
    c->eip = 0x300a871u; recomp_jump(c, 0x300a873u); return;
}

void fn_0300a873(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300a873 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300a873u; recomp_jump(c, 0x300a876u); return;
}

void fn_0300a876(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300a876 MOV EDX,dword ptr [EAX] */
    c->eip = 0x300a876u; recomp_jump(c, 0x300a878u); return;
}

void fn_0300a878(X86 *RECOMP_CTX c) {
    {   /* 0300a878 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a878u; recomp_jump(c, 0x300a879u); return;
}

void fn_0300a879(X86 *RECOMP_CTX c) {
    {   /* 0300a879 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a879u; recomp_jump(c, 0x300a87au); return;
}

void fn_0300a87a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x88u));  /* 0300a87a MOV EBX,dword ptr [ESI + 0x88] */
    c->eip = 0x300a87au; recomp_jump(c, 0x300a880u); return;
}

void fn_0300a880(X86 *RECOMP_CTX c) {
    {   /* 0300a880 AND EBX,0xffffffef */
        uint32_t r_ = (c->r[3] & 0xffffffefu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a880u; recomp_jump(c, 0x300a883u); return;
}

void fn_0300a883(X86 *RECOMP_CTX c) {
    {   /* 0300a883 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a883u; recomp_jump(c, 0x300a884u); return;
}

void fn_0300a884(X86 *RECOMP_CTX c) {
    {   /* 0300a884 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a884u; recomp_jump(c, 0x300a885u); return;
}

void fn_0300a885(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0300a885 MOV ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x300a885u; recomp_jump(c, 0x300a88bu); return;
}

void fn_0300a88b(X86 *RECOMP_CTX c) {
    {   /* 0300a88b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a88bu; recomp_jump(c, 0x300a88cu); return;
}

void fn_0300a88c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 0300a88c MOV ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x300a88cu; recomp_jump(c, 0x300a892u); return;
}

void fn_0300a892(X86 *RECOMP_CTX c) {
    {   /* 0300a892 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a892u; recomp_jump(c, 0x300a893u); return;
}

void fn_0300a893(X86 *RECOMP_CTX c) {
    {   /* 0300a893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a893u; recomp_jump(c, 0x300a894u); return;
}

void fn_0300a894(X86 *RECOMP_CTX c) {
    {   /* 0300a894 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x300a897u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a894u; recomp_jump(c, 0x300a897u); return;
}

void fn_0300a897(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0300a897 MOV EBX,EAX */
    c->eip = 0x300a897u; recomp_jump(c, 0x300a899u); return;
}

void fn_0300a899(X86 *RECOMP_CTX c) {
    {   /* 0300a899 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a899u; recomp_jump(c, 0x300a89bu); return;
}

void fn_0300a89b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300a89bu; recomp_jump(c, 0x300a91cu); return; }  /* 0300a89b JE 0x300a91c */
    c->eip = 0x300a89bu; recomp_jump(c, 0x300a89du); return;
}

void fn_0300a89d(X86 *RECOMP_CTX c) {
    {   /* 0300a89d PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a89du; recomp_jump(c, 0x300a8a2u); return;
}

void fn_0300a8a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300a8a2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a8a2u; recomp_jump(c, 0x300a8a5u); return;
}

void fn_0300a8a5(X86 *RECOMP_CTX c) {
    {   /* 0300a8a5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a8abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a8a5u; recomp_jump(c, 0x300a8abu); return;
}

void fn_0300a8ab(X86 *RECOMP_CTX c) {
    {   /* 0300a8ab PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8abu; recomp_jump(c, 0x300a8b0u); return;
}

void fn_0300a8b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a8b0 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a8b0u; recomp_jump(c, 0x300a8b3u); return;
}

void fn_0300a8b3(X86 *RECOMP_CTX c) {
    {   /* 0300a8b3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a8b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a8b3u; recomp_jump(c, 0x300a8b9u); return;
}

void fn_0300a8b9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0300a8b9 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a8b9u; recomp_jump(c, 0x300a8bcu); return;
}

void fn_0300a8bc(X86 *RECOMP_CTX c) {
    {   /* 0300a8bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8bcu; recomp_jump(c, 0x300a8bdu); return;
}

void fn_0300a8bd(X86 *RECOMP_CTX c) {
    {   /* 0300a8bd PUSH 0x1ee */
        uint32_t v_ = 0x1eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8bdu; recomp_jump(c, 0x300a8c2u); return;
}

void fn_0300a8c2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0300a8c2 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a8c2u; recomp_jump(c, 0x300a8c5u); return;
}

void fn_0300a8c5(X86 *RECOMP_CTX c) {
    {   /* 0300a8c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8c5u; recomp_jump(c, 0x300a8c6u); return;
}

void fn_0300a8c6(X86 *RECOMP_CTX c) {
    {   /* 0300a8c6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8c6u; recomp_jump(c, 0x300a8c8u); return;
}

void fn_0300a8c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300a8c8 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300a8c8u; recomp_jump(c, 0x300a8ceu); return;
}

void fn_0300a8ce(X86 *RECOMP_CTX c) {
    {   /* 0300a8ce CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300a8d3u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300a8ceu; recomp_jump(c, 0x300a8d3u); return;
}

void fn_0300a8d3(X86 *RECOMP_CTX c) {
    {   /* 0300a8d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8d3u; recomp_jump(c, 0x300a8d4u); return;
}

void fn_0300a8d4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300a8d4 MOV ESI,EAX */
    c->eip = 0x300a8d4u; recomp_jump(c, 0x300a8d6u); return;
}

void fn_0300a8d6(X86 *RECOMP_CTX c) {
    {   /* 0300a8d6 CALL 0x307102e */
        c->r[4] -= 4; wr32(c->r[4], 0x300a8dbu);
        recomp_call(c, 0x307102eu);
    }
    c->eip = 0x300a8d6u; recomp_jump(c, 0x300a8dbu); return;
}

void fn_0300a8db(X86 *RECOMP_CTX c) {
    {   /* 0300a8db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8dbu; recomp_jump(c, 0x300a8dcu); return;
}

void fn_0300a8dc(X86 *RECOMP_CTX c) {
    {   /* 0300a8dc ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    c->eip = 0x300a8dcu; recomp_jump(c, 0x300a8dfu); return;
}

void fn_0300a8df(X86 *RECOMP_CTX c) {
    {   /* 0300a8df PUSH 0x31dd610 */
        uint32_t v_ = 0x31dd610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8dfu; recomp_jump(c, 0x300a8e4u); return;
}

void fn_0300a8e4(X86 *RECOMP_CTX c) {
    {   /* 0300a8e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8e4u; recomp_jump(c, 0x300a8e5u); return;
}

void fn_0300a8e5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x31db1f8u);  /* 0300a8e5 MOV ESI,dword ptr [0x31db1f8] */
    c->eip = 0x300a8e5u; recomp_jump(c, 0x300a8ebu); return;
}

void fn_0300a8eb(X86 *RECOMP_CTX c) {
    {   /* 0300a8eb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x300a8edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a8ebu; recomp_jump(c, 0x300a8edu); return;
}

void fn_0300a8ed(X86 *RECOMP_CTX c) {
    {   /* 0300a8ed ADD ESP,0x8 */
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
    c->eip = 0x300a8edu; recomp_jump(c, 0x300a8f0u); return;
}

void fn_0300a8f0(X86 *RECOMP_CTX c) {
    {   /* 0300a8f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a8f0u; recomp_jump(c, 0x300a8f1u); return;
}

void fn_0300a8f1(X86 *RECOMP_CTX c) {
    {   /* 0300a8f1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x300a8f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a8f1u; recomp_jump(c, 0x300a8f3u); return;
}

void fn_0300a8f3(X86 *RECOMP_CTX c) {
    {   /* 0300a8f3 ADD ESP,0x8 */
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
    c->eip = 0x300a8f3u; recomp_jump(c, 0x300a8f6u); return;
}

void fn_0300a8f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300a8f6 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300a8f6u; recomp_jump(c, 0x300a8fcu); return;
}

void fn_0300a8fc(X86 *RECOMP_CTX c) {
    {   /* 0300a8fc CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300a901u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300a8fcu; recomp_jump(c, 0x300a901u); return;
}

void fn_0300a901(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a901 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a901u; recomp_jump(c, 0x300a904u); return;
}

void fn_0300a904(X86 *RECOMP_CTX c) {
    {   /* 0300a904 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a90au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a904u; recomp_jump(c, 0x300a90au); return;
}

void fn_0300a90a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300a90a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a90au; recomp_jump(c, 0x300a90du); return;
}

void fn_0300a90d(X86 *RECOMP_CTX c) {
    {   /* 0300a90d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a913u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a90du; recomp_jump(c, 0x300a913u); return;
}

void fn_0300a913(X86 *RECOMP_CTX c) {
    {   /* 0300a913 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300a913u; recomp_jump(c, 0x300a914u); return;
}

void fn_0300a914(X86 *RECOMP_CTX c) {
    {   /* 0300a914 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300a914u; recomp_jump(c, 0x300a915u); return;
}

void fn_0300a915(X86 *RECOMP_CTX c) {
    {   /* 0300a915 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a915u; recomp_jump(c, 0x300a917u); return;
}

void fn_0300a917(X86 *RECOMP_CTX c) {
    {   /* 0300a917 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300a917u; recomp_jump(c, 0x300a918u); return;
}

void fn_0300a918(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300a918 MOV ESP,EBP */
    c->eip = 0x300a918u; recomp_jump(c, 0x300a91au); return;
}

void fn_0300a91a(X86 *RECOMP_CTX c) {
    {   /* 0300a91a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300a91au; recomp_jump(c, 0x300a91bu); return;
}

void fn_0300a91b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300a91b RET */
}

void fn_0300a91c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[7]);  /* 0300a91c MOV EDI,dword ptr [EDI] */
    c->eip = 0x300a91cu; recomp_jump(c, 0x300a91eu); return;
}

void fn_0300a91e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0300a91e LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x300a91eu; recomp_jump(c, 0x300a921u); return;
}

void fn_0300a921(X86 *RECOMP_CTX c) {
    {   /* 0300a921 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a921u; recomp_jump(c, 0x300a922u); return;
}

void fn_0300a922(X86 *RECOMP_CTX c) {
    {   /* 0300a922 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a922u; recomp_jump(c, 0x300a924u); return;
}

void fn_0300a924(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0300a924 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x300a924u; recomp_jump(c, 0x300a92bu); return;
}

void fn_0300a92b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0300a92b MOV ECX,dword ptr [EDI] */
    c->eip = 0x300a92bu; recomp_jump(c, 0x300a92du); return;
}

void fn_0300a92d(X86 *RECOMP_CTX c) {
    {   /* 0300a92d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a92du; recomp_jump(c, 0x300a92eu); return;
}

void fn_0300a92e(X86 *RECOMP_CTX c) {
    {   /* 0300a92e CALL dword ptr [ECX + 0x38] */
        uint32_t t_ = rd32((c->r[1] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x300a931u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a92eu; recomp_jump(c, 0x300a931u); return;
}

void fn_0300a931(X86 *RECOMP_CTX c) {
    {   /* 0300a931 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a931u; recomp_jump(c, 0x300a933u); return;
}

void fn_0300a933(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x300a933u; recomp_jump(c, 0x300a9a3u); return; }  /* 0300a933 JGE 0x300a9a3 */
    c->eip = 0x300a933u; recomp_jump(c, 0x300a935u); return;
}

void fn_0300a935(X86 *RECOMP_CTX c) {
    {   /* 0300a935 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a935u; recomp_jump(c, 0x300a93au); return;
}

void fn_0300a93a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300a93a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a93au; recomp_jump(c, 0x300a93du); return;
}

void fn_0300a93d(X86 *RECOMP_CTX c) {
    {   /* 0300a93d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a943u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a93du; recomp_jump(c, 0x300a943u); return;
}

void fn_0300a943(X86 *RECOMP_CTX c) {
    {   /* 0300a943 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a943u; recomp_jump(c, 0x300a948u); return;
}

void fn_0300a948(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a948 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a948u; recomp_jump(c, 0x300a94bu); return;
}

void fn_0300a94b(X86 *RECOMP_CTX c) {
    {   /* 0300a94b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a951u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a94bu; recomp_jump(c, 0x300a951u); return;
}

void fn_0300a951(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0300a951 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a951u; recomp_jump(c, 0x300a954u); return;
}

void fn_0300a954(X86 *RECOMP_CTX c) {
    {   /* 0300a954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a954u; recomp_jump(c, 0x300a955u); return;
}

void fn_0300a955(X86 *RECOMP_CTX c) {
    {   /* 0300a955 PUSH 0x1f8 */
        uint32_t v_ = 0x1f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a955u; recomp_jump(c, 0x300a95au); return;
}

void fn_0300a95a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a95a LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a95au; recomp_jump(c, 0x300a95du); return;
}

void fn_0300a95d(X86 *RECOMP_CTX c) {
    {   /* 0300a95d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a95du; recomp_jump(c, 0x300a95eu); return;
}

void fn_0300a95e(X86 *RECOMP_CTX c) {
    {   /* 0300a95e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a95eu; recomp_jump(c, 0x300a960u); return;
}

void fn_0300a960(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300a960 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300a960u; recomp_jump(c, 0x300a966u); return;
}

void fn_0300a966(X86 *RECOMP_CTX c) {
    {   /* 0300a966 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300a96bu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300a966u; recomp_jump(c, 0x300a96bu); return;
}

void fn_0300a96b(X86 *RECOMP_CTX c) {
    {   /* 0300a96b ADD EAX,0x40 */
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
    c->eip = 0x300a96bu; recomp_jump(c, 0x300a96eu); return;
}

void fn_0300a96e(X86 *RECOMP_CTX c) {
    {   /* 0300a96e PUSH 0x31dd5f0 */
        uint32_t v_ = 0x31dd5f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a96eu; recomp_jump(c, 0x300a973u); return;
}

void fn_0300a973(X86 *RECOMP_CTX c) {
    {   /* 0300a973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a973u; recomp_jump(c, 0x300a974u); return;
}

void fn_0300a974(X86 *RECOMP_CTX c) {
    {   /* 0300a974 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a97au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a974u; recomp_jump(c, 0x300a97au); return;
}

void fn_0300a97a(X86 *RECOMP_CTX c) {
    {   /* 0300a97a ADD ESP,0x8 */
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
    c->eip = 0x300a97au; recomp_jump(c, 0x300a97du); return;
}

void fn_0300a97d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300a97d LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300a97du; recomp_jump(c, 0x300a983u); return;
}

void fn_0300a983(X86 *RECOMP_CTX c) {
    {   /* 0300a983 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300a988u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300a983u; recomp_jump(c, 0x300a988u); return;
}

void fn_0300a988(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a988 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a988u; recomp_jump(c, 0x300a98bu); return;
}

void fn_0300a98b(X86 *RECOMP_CTX c) {
    {   /* 0300a98b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a991u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a98bu; recomp_jump(c, 0x300a991u); return;
}

void fn_0300a991(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300a991 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a991u; recomp_jump(c, 0x300a994u); return;
}

void fn_0300a994(X86 *RECOMP_CTX c) {
    {   /* 0300a994 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300a99au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a994u; recomp_jump(c, 0x300a99au); return;
}

void fn_0300a99a(X86 *RECOMP_CTX c) {
    {   /* 0300a99a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300a99au; recomp_jump(c, 0x300a99bu); return;
}

void fn_0300a99b(X86 *RECOMP_CTX c) {
    {   /* 0300a99b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300a99bu; recomp_jump(c, 0x300a99cu); return;
}

void fn_0300a99c(X86 *RECOMP_CTX c) {
    {   /* 0300a99c XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a99cu; recomp_jump(c, 0x300a99eu); return;
}

void fn_0300a99e(X86 *RECOMP_CTX c) {
    {   /* 0300a99e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300a99eu; recomp_jump(c, 0x300a99fu); return;
}

void fn_0300a99f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300a99f MOV ESP,EBP */
    c->eip = 0x300a99fu; recomp_jump(c, 0x300a9a1u); return;
}

void fn_0300a9a1(X86 *RECOMP_CTX c) {
    {   /* 0300a9a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300a9a1u; recomp_jump(c, 0x300a9a2u); return;
}

void fn_0300a9a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300a9a2 RET */
}

void fn_0300a9a3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0300a9a3 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x300a9a3u; recomp_jump(c, 0x300a9a6u); return;
}

void fn_0300a9a6(X86 *RECOMP_CTX c) {
    {   /* 0300a9a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9a6u; recomp_jump(c, 0x300a9a7u); return;
}

void fn_0300a9a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0u);  /* 0300a9a7 LEA ECX,dword ptr [ESI + 0xe0] */
    c->eip = 0x300a9a7u; recomp_jump(c, 0x300a9adu); return;
}

void fn_0300a9ad(X86 *RECOMP_CTX c) {
    {   /* 0300a9ad CALL 0x300c630 */
        c->r[4] -= 4; wr32(c->r[4], 0x300a9b2u);
        recomp_call(c, 0x300c630u);
    }
    c->eip = 0x300a9adu; recomp_jump(c, 0x300a9b2u); return;
}

void fn_0300a9b2(X86 *RECOMP_CTX c) {
    {   /* 0300a9b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300a9b2u; recomp_jump(c, 0x300a9b3u); return;
}

void fn_0300a9b3(X86 *RECOMP_CTX c) {
    {   /* 0300a9b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300a9b3u; recomp_jump(c, 0x300a9b4u); return;
}

void fn_0300a9b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0300a9b4 MOV AL,0x1 */
    c->eip = 0x300a9b4u; recomp_jump(c, 0x300a9b6u); return;
}

void fn_0300a9b6(X86 *RECOMP_CTX c) {
    {   /* 0300a9b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300a9b6u; recomp_jump(c, 0x300a9b7u); return;
}

void fn_0300a9b7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300a9b7 MOV ESP,EBP */
    c->eip = 0x300a9b7u; recomp_jump(c, 0x300a9b9u); return;
}

void fn_0300a9b9(X86 *RECOMP_CTX c) {
    {   /* 0300a9b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300a9b9u; recomp_jump(c, 0x300a9bau); return;
}

void fn_0300a9ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300a9ba RET */
}

void fn_0300a9c0(X86 *RECOMP_CTX c) {
    {   /* 0300a9c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9c0u; recomp_jump(c, 0x300a9c1u); return;
}

void fn_0300a9c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300a9c1 MOV EBP,ESP */
    c->eip = 0x300a9c1u; recomp_jump(c, 0x300a9c3u); return;
}

void fn_0300a9c3(X86 *RECOMP_CTX c) {
    {   /* 0300a9c3 SUB ESP,0x110 */
        uint32_t a_ = c->r[4], b_ = 0x110u;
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
    c->eip = 0x300a9c3u; recomp_jump(c, 0x300a9c9u); return;
}

void fn_0300a9c9(X86 *RECOMP_CTX c) {
    {   /* 0300a9c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9c9u; recomp_jump(c, 0x300a9cau); return;
}

void fn_0300a9ca(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0300a9ca LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x300a9cau; recomp_jump(c, 0x300a9cdu); return;
}

void fn_0300a9cd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300a9cd MOV ESI,ECX */
    c->eip = 0x300a9cdu; recomp_jump(c, 0x300a9cfu); return;
}

void fn_0300a9cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300a9cf MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300a9cfu; recomp_jump(c, 0x300a9d2u); return;
}

void fn_0300a9d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0300a9d2 MOV ECX,dword ptr [EAX] */
    c->eip = 0x300a9d2u; recomp_jump(c, 0x300a9d4u); return;
}

void fn_0300a9d4(X86 *RECOMP_CTX c) {
    {   /* 0300a9d4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9d4u; recomp_jump(c, 0x300a9d5u); return;
}

void fn_0300a9d5(X86 *RECOMP_CTX c) {
    {   /* 0300a9d5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9d5u; recomp_jump(c, 0x300a9d7u); return;
}

void fn_0300a9d7(X86 *RECOMP_CTX c) {
    {   /* 0300a9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9d7u; recomp_jump(c, 0x300a9d8u); return;
}

void fn_0300a9d8(X86 *RECOMP_CTX c) {
    {   /* 0300a9d8 CALL dword ptr [ECX + 0x20] */
        uint32_t t_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x300a9dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a9d8u; recomp_jump(c, 0x300a9dbu); return;
}

void fn_0300a9db(X86 *RECOMP_CTX c) {
    {   /* 0300a9db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300a9dbu; recomp_jump(c, 0x300a9ddu); return;
}

void fn_0300a9dd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x300a9ddu; recomp_jump(c, 0x300aa4bu); return; }  /* 0300a9dd JGE 0x300aa4b */
    c->eip = 0x300a9ddu; recomp_jump(c, 0x300a9dfu); return;
}

void fn_0300a9df(X86 *RECOMP_CTX c) {
    {   /* 0300a9df PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9dfu; recomp_jump(c, 0x300a9e4u); return;
}

void fn_0300a9e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300a9e4 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a9e4u; recomp_jump(c, 0x300a9e7u); return;
}

void fn_0300a9e7(X86 *RECOMP_CTX c) {
    {   /* 0300a9e7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a9edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a9e7u; recomp_jump(c, 0x300a9edu); return;
}

void fn_0300a9ed(X86 *RECOMP_CTX c) {
    {   /* 0300a9ed PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9edu; recomp_jump(c, 0x300a9f2u); return;
}

void fn_0300a9f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300a9f2 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300a9f2u; recomp_jump(c, 0x300a9f5u); return;
}

void fn_0300a9f5(X86 *RECOMP_CTX c) {
    {   /* 0300a9f5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300a9fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300a9f5u; recomp_jump(c, 0x300a9fbu); return;
}

void fn_0300a9fb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0300a9fb LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x300a9fbu; recomp_jump(c, 0x300a9feu); return;
}

void fn_0300a9fe(X86 *RECOMP_CTX c) {
    {   /* 0300a9fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9feu; recomp_jump(c, 0x300a9ffu); return;
}

void fn_0300a9ff(X86 *RECOMP_CTX c) {
    {   /* 0300a9ff PUSH 0x205 */
        uint32_t v_ = 0x205u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300a9ffu; recomp_jump(c, 0x300aa04u); return;
}

void fn_0300aa04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300aa04 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300aa04u; recomp_jump(c, 0x300aa07u); return;
}

void fn_0300aa07(X86 *RECOMP_CTX c) {
    {   /* 0300aa07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa07u; recomp_jump(c, 0x300aa08u); return;
}

void fn_0300aa08(X86 *RECOMP_CTX c) {
    {   /* 0300aa08 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa08u; recomp_jump(c, 0x300aa0au); return;
}

void fn_0300aa0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300aa0a LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300aa0au; recomp_jump(c, 0x300aa10u); return;
}

void fn_0300aa10(X86 *RECOMP_CTX c) {
    {   /* 0300aa10 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300aa15u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300aa10u; recomp_jump(c, 0x300aa15u); return;
}

void fn_0300aa15(X86 *RECOMP_CTX c) {
    {   /* 0300aa15 ADD EAX,0x40 */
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
    c->eip = 0x300aa15u; recomp_jump(c, 0x300aa18u); return;
}

void fn_0300aa18(X86 *RECOMP_CTX c) {
    {   /* 0300aa18 PUSH 0x31dd6b8 */
        uint32_t v_ = 0x31dd6b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa18u; recomp_jump(c, 0x300aa1du); return;
}

void fn_0300aa1d(X86 *RECOMP_CTX c) {
    {   /* 0300aa1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa1du; recomp_jump(c, 0x300aa1eu); return;
}

void fn_0300aa1e(X86 *RECOMP_CTX c) {
    {   /* 0300aa1e CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300aa24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aa1eu; recomp_jump(c, 0x300aa24u); return;
}

void fn_0300aa24(X86 *RECOMP_CTX c) {
    {   /* 0300aa24 ADD ESP,0x8 */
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
    c->eip = 0x300aa24u; recomp_jump(c, 0x300aa27u); return;
}

void fn_0300aa27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300aa27 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300aa27u; recomp_jump(c, 0x300aa2du); return;
}

void fn_0300aa2d(X86 *RECOMP_CTX c) {
    {   /* 0300aa2d CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300aa32u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300aa2du; recomp_jump(c, 0x300aa32u); return;
}

void fn_0300aa32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300aa32 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300aa32u; recomp_jump(c, 0x300aa35u); return;
}

void fn_0300aa35(X86 *RECOMP_CTX c) {
    {   /* 0300aa35 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300aa3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aa35u; recomp_jump(c, 0x300aa3bu); return;
}

void fn_0300aa3b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300aa3b LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300aa3bu; recomp_jump(c, 0x300aa3eu); return;
}

void fn_0300aa3e(X86 *RECOMP_CTX c) {
    {   /* 0300aa3e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300aa44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aa3eu; recomp_jump(c, 0x300aa44u); return;
}

void fn_0300aa44(X86 *RECOMP_CTX c) {
    {   /* 0300aa44 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300aa44u; recomp_jump(c, 0x300aa46u); return;
}

void fn_0300aa46(X86 *RECOMP_CTX c) {
    {   /* 0300aa46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300aa46u; recomp_jump(c, 0x300aa47u); return;
}

void fn_0300aa47(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300aa47 MOV ESP,EBP */
    c->eip = 0x300aa47u; recomp_jump(c, 0x300aa49u); return;
}

void fn_0300aa49(X86 *RECOMP_CTX c) {
    {   /* 0300aa49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300aa49u; recomp_jump(c, 0x300aa4au); return;
}

void fn_0300aa4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300aa4a RET */
}

void fn_0300aa4b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0300aa4b MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x300aa4bu; recomp_jump(c, 0x300aa4eu); return;
}

void fn_0300aa4e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0300aa4e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x300aa4eu; recomp_jump(c, 0x300aa51u); return;
}

void fn_0300aa51(X86 *RECOMP_CTX c) {
    {   /* 0300aa51 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa51u; recomp_jump(c, 0x300aa53u); return;
}

void fn_0300aa53(X86 *RECOMP_CTX c) {
    {   /* 0300aa53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa53u; recomp_jump(c, 0x300aa54u); return;
}

void fn_0300aa54(X86 *RECOMP_CTX c) {
    {   /* 0300aa54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa54u; recomp_jump(c, 0x300aa55u); return;
}

void fn_0300aa55(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0300aa55 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x300aa55u; recomp_jump(c, 0x300aa58u); return;
}

void fn_0300aa58(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 0300aa58 MOV EAX,dword ptr [ESI + 0x84] */
    c->eip = 0x300aa58u; recomp_jump(c, 0x300aa5eu); return;
}

void fn_0300aa5e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0300aa5e MOV EDX,dword ptr [ECX] */
    c->eip = 0x300aa5eu; recomp_jump(c, 0x300aa60u); return;
}

void fn_0300aa60(X86 *RECOMP_CTX c) {
    {   /* 0300aa60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa60u; recomp_jump(c, 0x300aa61u); return;
}

void fn_0300aa61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0300aa61 MOV EAX,dword ptr [ESI + 0x80] */
    c->eip = 0x300aa61u; recomp_jump(c, 0x300aa67u); return;
}

void fn_0300aa67(X86 *RECOMP_CTX c) {
    {   /* 0300aa67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa67u; recomp_jump(c, 0x300aa68u); return;
}

void fn_0300aa68(X86 *RECOMP_CTX c) {
    {   /* 0300aa68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa68u; recomp_jump(c, 0x300aa69u); return;
}

void fn_0300aa69(X86 *RECOMP_CTX c) {
    {   /* 0300aa69 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x300aa6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aa69u; recomp_jump(c, 0x300aa6cu); return;
}

void fn_0300aa6c(X86 *RECOMP_CTX c) {
    {   /* 0300aa6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300aa6cu; recomp_jump(c, 0x300aa6eu); return;
}

void fn_0300aa6e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300aa6eu; recomp_jump(c, 0x300ab1cu); return; }  /* 0300aa6e JE 0x300ab1c */
    c->eip = 0x300aa6eu; recomp_jump(c, 0x300aa74u); return;
}

void fn_0300aa74(X86 *RECOMP_CTX c) {
    {   /* 0300aa74 CMP EAX,0x8876086a */
        uint32_t a_ = c->r[0], b_ = 0x8876086au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300aa74u; recomp_jump(c, 0x300aa79u); return;
}

void fn_0300aa79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300aa79 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300aa79u; recomp_jump(c, 0x300aa7cu); return;
}

void fn_0300aa7c(X86 *RECOMP_CTX c) {
    {   /* 0300aa7c PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa7cu; recomp_jump(c, 0x300aa81u); return;
}

void fn_0300aa81(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300aa81u; recomp_jump(c, 0x300aab8u); return; }  /* 0300aa81 JNE 0x300aab8 */
    c->eip = 0x300aa81u; recomp_jump(c, 0x300aa83u); return;
}

void fn_0300aa83(X86 *RECOMP_CTX c) {
    {   /* 0300aa83 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300aa89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aa83u; recomp_jump(c, 0x300aa89u); return;
}

void fn_0300aa89(X86 *RECOMP_CTX c) {
    {   /* 0300aa89 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa89u; recomp_jump(c, 0x300aa8eu); return;
}

void fn_0300aa8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300aa8e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300aa8eu; recomp_jump(c, 0x300aa91u); return;
}

void fn_0300aa91(X86 *RECOMP_CTX c) {
    {   /* 0300aa91 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300aa97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aa91u; recomp_jump(c, 0x300aa97u); return;
}

void fn_0300aa97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300aa97 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300aa97u; recomp_jump(c, 0x300aa9au); return;
}

void fn_0300aa9a(X86 *RECOMP_CTX c) {
    {   /* 0300aa9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa9au; recomp_jump(c, 0x300aa9bu); return;
}

void fn_0300aa9b(X86 *RECOMP_CTX c) {
    {   /* 0300aa9b PUSH 0x20e */
        uint32_t v_ = 0x20eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aa9bu; recomp_jump(c, 0x300aaa0u); return;
}

void fn_0300aaa0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0300aaa0 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x300aaa0u; recomp_jump(c, 0x300aaa3u); return;
}

void fn_0300aaa3(X86 *RECOMP_CTX c) {
    {   /* 0300aaa3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aaa3u; recomp_jump(c, 0x300aaa4u); return;
}

void fn_0300aaa4(X86 *RECOMP_CTX c) {
    {   /* 0300aaa4 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aaa4u; recomp_jump(c, 0x300aaa6u); return;
}

void fn_0300aaa6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300aaa6 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300aaa6u; recomp_jump(c, 0x300aaacu); return;
}

void fn_0300aaac(X86 *RECOMP_CTX c) {
    {   /* 0300aaac CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300aab1u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300aaacu; recomp_jump(c, 0x300aab1u); return;
}

void fn_0300aab1(X86 *RECOMP_CTX c) {
    {   /* 0300aab1 PUSH 0x31dd688 */
        uint32_t v_ = 0x31dd688u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aab1u; recomp_jump(c, 0x300aab6u); return;
}

void fn_0300aab6(X86 *RECOMP_CTX c) {
    c->eip = 0x300aab6u; recomp_jump(c, 0x300aaebu); return;  /* 0300aab6 JMP 0x300aaeb */
}

void fn_0300aab8(X86 *RECOMP_CTX c) {
    {   /* 0300aab8 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300aabeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aab8u; recomp_jump(c, 0x300aabeu); return;
}

void fn_0300aabe(X86 *RECOMP_CTX c) {
    {   /* 0300aabe PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aabeu; recomp_jump(c, 0x300aac3u); return;
}

void fn_0300aac3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300aac3 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300aac3u; recomp_jump(c, 0x300aac6u); return;
}

void fn_0300aac6(X86 *RECOMP_CTX c) {
    {   /* 0300aac6 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300aaccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aac6u; recomp_jump(c, 0x300aaccu); return;
}

void fn_0300aacc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0300aacc LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x300aaccu; recomp_jump(c, 0x300aacfu); return;
}

void fn_0300aacf(X86 *RECOMP_CTX c) {
    {   /* 0300aacf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aacfu; recomp_jump(c, 0x300aad0u); return;
}

void fn_0300aad0(X86 *RECOMP_CTX c) {
    {   /* 0300aad0 PUSH 0x210 */
        uint32_t v_ = 0x210u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aad0u; recomp_jump(c, 0x300aad5u); return;
}

void fn_0300aad5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300aad5 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300aad5u; recomp_jump(c, 0x300aad8u); return;
}

void fn_0300aad8(X86 *RECOMP_CTX c) {
    {   /* 0300aad8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aad8u; recomp_jump(c, 0x300aad9u); return;
}

void fn_0300aad9(X86 *RECOMP_CTX c) {
    {   /* 0300aad9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aad9u; recomp_jump(c, 0x300aadbu); return;
}

void fn_0300aadb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300aadb LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300aadbu; recomp_jump(c, 0x300aae1u); return;
}

void fn_0300aae1(X86 *RECOMP_CTX c) {
    {   /* 0300aae1 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300aae6u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300aae1u; recomp_jump(c, 0x300aae6u); return;
}

void fn_0300aae6(X86 *RECOMP_CTX c) {
    {   /* 0300aae6 PUSH 0x31dd66c */
        uint32_t v_ = 0x31dd66cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aae6u; recomp_jump(c, 0x300aaebu); return;
}

void fn_0300aaeb(X86 *RECOMP_CTX c) {
    {   /* 0300aaeb ADD EAX,0x40 */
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
    c->eip = 0x300aaebu; recomp_jump(c, 0x300aaeeu); return;
}

void fn_0300aaee(X86 *RECOMP_CTX c) {
    {   /* 0300aaee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aaeeu; recomp_jump(c, 0x300aaefu); return;
}

void fn_0300aaef(X86 *RECOMP_CTX c) {
    {   /* 0300aaef CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300aaf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300aaefu; recomp_jump(c, 0x300aaf5u); return;
}

void fn_0300aaf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300aaf5 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300aaf5u; recomp_jump(c, 0x300aafbu); return;
}

void fn_0300aafb(X86 *RECOMP_CTX c) {
    {   /* 0300aafb ADD ESP,0x8 */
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
    c->eip = 0x300aafbu; recomp_jump(c, 0x300aafeu); return;
}

void fn_0300aafe(X86 *RECOMP_CTX c) {
    {   /* 0300aafe CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ab03u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300aafeu; recomp_jump(c, 0x300ab03u); return;
}

void fn_0300ab03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ab03 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ab03u; recomp_jump(c, 0x300ab06u); return;
}

void fn_0300ab06(X86 *RECOMP_CTX c) {
    {   /* 0300ab06 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300ab0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ab06u; recomp_jump(c, 0x300ab0cu); return;
}

void fn_0300ab0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300ab0c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ab0cu; recomp_jump(c, 0x300ab0fu); return;
}

void fn_0300ab0f(X86 *RECOMP_CTX c) {
    {   /* 0300ab0f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300ab15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ab0fu; recomp_jump(c, 0x300ab15u); return;
}

void fn_0300ab15(X86 *RECOMP_CTX c) {
    {   /* 0300ab15 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300ab15u; recomp_jump(c, 0x300ab17u); return;
}

void fn_0300ab17(X86 *RECOMP_CTX c) {
    {   /* 0300ab17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300ab17u; recomp_jump(c, 0x300ab18u); return;
}

void fn_0300ab18(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300ab18 MOV ESP,EBP */
    c->eip = 0x300ab18u; recomp_jump(c, 0x300ab1au); return;
}

void fn_0300ab1a(X86 *RECOMP_CTX c) {
    {   /* 0300ab1a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300ab1au; recomp_jump(c, 0x300ab1bu); return;
}

void fn_0300ab1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300ab1b RET */
}

void fn_0300ab1c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 0300ab1c MOV ECX,dword ptr [ESI + 0x88] */
    c->eip = 0x300ab1cu; recomp_jump(c, 0x300ab22u); return;
}

void fn_0300ab22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300ab22 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300ab22u; recomp_jump(c, 0x300ab25u); return;
}

void fn_0300ab25(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300ab25 MOV EDX,dword ptr [EAX] */
    c->eip = 0x300ab25u; recomp_jump(c, 0x300ab27u); return;
}

void fn_0300ab27(X86 *RECOMP_CTX c) {
    {   /* 0300ab27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab27u; recomp_jump(c, 0x300ab28u); return;
}

void fn_0300ab28(X86 *RECOMP_CTX c) {
    {   /* 0300ab28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab28u; recomp_jump(c, 0x300ab29u); return;
}

void fn_0300ab29(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 0300ab29 LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x300ab29u; recomp_jump(c, 0x300ab2cu); return;
}

void fn_0300ab2c(X86 *RECOMP_CTX c) {
    {   /* 0300ab2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab2cu; recomp_jump(c, 0x300ab2du); return;
}

void fn_0300ab2d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x24u);  /* 0300ab2d LEA EBX,dword ptr [ESI + 0x24] */
    c->eip = 0x300ab2du; recomp_jump(c, 0x300ab30u); return;
}

void fn_0300ab30(X86 *RECOMP_CTX c) {
    {   /* 0300ab30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab30u; recomp_jump(c, 0x300ab31u); return;
}

void fn_0300ab31(X86 *RECOMP_CTX c) {
    {   /* 0300ab31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab31u; recomp_jump(c, 0x300ab32u); return;
}

void fn_0300ab32(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 0300ab32 MOV ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x300ab32u; recomp_jump(c, 0x300ab38u); return;
}

void fn_0300ab38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 0300ab38 MOV ECX,dword ptr [ECX] */
    c->eip = 0x300ab38u; recomp_jump(c, 0x300ab3au); return;
}

void fn_0300ab3a(X86 *RECOMP_CTX c) {
    {   /* 0300ab3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab3au; recomp_jump(c, 0x300ab3bu); return;
}

void fn_0300ab3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0300ab3b MOV ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x300ab3bu; recomp_jump(c, 0x300ab41u); return;
}

void fn_0300ab41(X86 *RECOMP_CTX c) {
    {   /* 0300ab41 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab41u; recomp_jump(c, 0x300ab42u); return;
}

void fn_0300ab42(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 0300ab42 MOV ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x300ab42u; recomp_jump(c, 0x300ab48u); return;
}

void fn_0300ab48(X86 *RECOMP_CTX c) {
    {   /* 0300ab48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab48u; recomp_jump(c, 0x300ab49u); return;
}

void fn_0300ab49(X86 *RECOMP_CTX c) {
    {   /* 0300ab49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab49u; recomp_jump(c, 0x300ab4au); return;
}

void fn_0300ab4a(X86 *RECOMP_CTX c) {
    {   /* 0300ab4a CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x300ab4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ab4au; recomp_jump(c, 0x300ab4du); return;
}

void fn_0300ab4d(X86 *RECOMP_CTX c) {
    {   /* 0300ab4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300ab4du; recomp_jump(c, 0x300ab4fu); return;
}

void fn_0300ab4f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0300ab4f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x300ab4fu; recomp_jump(c, 0x300ab52u); return;
}

void fn_0300ab52(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300ab52u; recomp_jump(c, 0x300ac26u); return; }  /* 0300ab52 JE 0x300ac26 */
    c->eip = 0x300ab52u; recomp_jump(c, 0x300ab58u); return;
}

void fn_0300ab58(X86 *RECOMP_CTX c) {
    {   /* 0300ab58 CMP EAX,0x8876086a */
        uint32_t a_ = c->r[0], b_ = 0x8876086au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300ab58u; recomp_jump(c, 0x300ab5du); return;
}

void fn_0300ab5d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300ab5du; recomp_jump(c, 0x300ababu); return; }  /* 0300ab5d JE 0x300abab */
    c->eip = 0x300ab5du; recomp_jump(c, 0x300ab5fu); return;
}

void fn_0300ab5f(X86 *RECOMP_CTX c) {
    {   /* 0300ab5f PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab5fu; recomp_jump(c, 0x300ab64u); return;
}

void fn_0300ab64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300ab64 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ab64u; recomp_jump(c, 0x300ab67u); return;
}

void fn_0300ab67(X86 *RECOMP_CTX c) {
    {   /* 0300ab67 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ab6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ab67u; recomp_jump(c, 0x300ab6du); return;
}

void fn_0300ab6d(X86 *RECOMP_CTX c) {
    {   /* 0300ab6d PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab6du; recomp_jump(c, 0x300ab72u); return;
}

void fn_0300ab72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ab72 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ab72u; recomp_jump(c, 0x300ab75u); return;
}

void fn_0300ab75(X86 *RECOMP_CTX c) {
    {   /* 0300ab75 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ab7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ab75u; recomp_jump(c, 0x300ab7bu); return;
}

void fn_0300ab7b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0300ab7b LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ab7bu; recomp_jump(c, 0x300ab7eu); return;
}

void fn_0300ab7e(X86 *RECOMP_CTX c) {
    {   /* 0300ab7e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab7eu; recomp_jump(c, 0x300ab7fu); return;
}

void fn_0300ab7f(X86 *RECOMP_CTX c) {
    {   /* 0300ab7f PUSH 0x21a */
        uint32_t v_ = 0x21au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab7fu; recomp_jump(c, 0x300ab84u); return;
}

void fn_0300ab84(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0300ab84 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ab84u; recomp_jump(c, 0x300ab87u); return;
}

void fn_0300ab87(X86 *RECOMP_CTX c) {
    {   /* 0300ab87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab87u; recomp_jump(c, 0x300ab88u); return;
}

void fn_0300ab88(X86 *RECOMP_CTX c) {
    {   /* 0300ab88 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab88u; recomp_jump(c, 0x300ab8au); return;
}

void fn_0300ab8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300ab8a LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300ab8au; recomp_jump(c, 0x300ab90u); return;
}

void fn_0300ab90(X86 *RECOMP_CTX c) {
    {   /* 0300ab90 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ab95u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300ab90u; recomp_jump(c, 0x300ab95u); return;
}

void fn_0300ab95(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0300ab95 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300ab95u; recomp_jump(c, 0x300ab98u); return;
}

void fn_0300ab98(X86 *RECOMP_CTX c) {
    {   /* 0300ab98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ab98u; recomp_jump(c, 0x300ab99u); return;
}

void fn_0300ab99(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300ab99 MOV ESI,EAX */
    c->eip = 0x300ab99u; recomp_jump(c, 0x300ab9bu); return;
}

void fn_0300ab9b(X86 *RECOMP_CTX c) {
    {   /* 0300ab9b CALL 0x307102e */
        c->r[4] -= 4; wr32(c->r[4], 0x300aba0u);
        recomp_call(c, 0x307102eu);
    }
    c->eip = 0x300ab9bu; recomp_jump(c, 0x300aba0u); return;
}

void fn_0300aba0(X86 *RECOMP_CTX c) {
    {   /* 0300aba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aba0u; recomp_jump(c, 0x300aba1u); return;
}

void fn_0300aba1(X86 *RECOMP_CTX c) {
    {   /* 0300aba1 PUSH 0x31dd610 */
        uint32_t v_ = 0x31dd610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300aba1u; recomp_jump(c, 0x300aba6u); return;
}

void fn_0300aba6(X86 *RECOMP_CTX c) {
    c->eip = 0x300aba6u; recomp_jump(c, 0x300ad63u); return;  /* 0300aba6 JMP 0x300ad63 */
}

void fn_0300abab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 0300abab MOV ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x300ababu; recomp_jump(c, 0x300abb1u); return;
}

void fn_0300abb1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 0300abb1 MOV ECX,dword ptr [ECX] */
    c->eip = 0x300abb1u; recomp_jump(c, 0x300abb3u); return;
}

void fn_0300abb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300abb3 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300abb3u; recomp_jump(c, 0x300abb6u); return;
}

void fn_0300abb6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300abb6 MOV EDX,dword ptr [EAX] */
    c->eip = 0x300abb6u; recomp_jump(c, 0x300abb8u); return;
}

void fn_0300abb8(X86 *RECOMP_CTX c) {
    {   /* 0300abb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abb8u; recomp_jump(c, 0x300abb9u); return;
}

void fn_0300abb9(X86 *RECOMP_CTX c) {
    {   /* 0300abb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abb9u; recomp_jump(c, 0x300abbau); return;
}

void fn_0300abba(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x88u));  /* 0300abba MOV EBX,dword ptr [ESI + 0x88] */
    c->eip = 0x300abbau; recomp_jump(c, 0x300abc0u); return;
}

void fn_0300abc0(X86 *RECOMP_CTX c) {
    {   /* 0300abc0 AND EBX,0xffffffef */
        uint32_t r_ = (c->r[3] & 0xffffffefu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300abc0u; recomp_jump(c, 0x300abc3u); return;
}

void fn_0300abc3(X86 *RECOMP_CTX c) {
    {   /* 0300abc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abc3u; recomp_jump(c, 0x300abc4u); return;
}

void fn_0300abc4(X86 *RECOMP_CTX c) {
    {   /* 0300abc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abc4u; recomp_jump(c, 0x300abc5u); return;
}

void fn_0300abc5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0300abc5 MOV ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x300abc5u; recomp_jump(c, 0x300abcbu); return;
}

void fn_0300abcb(X86 *RECOMP_CTX c) {
    {   /* 0300abcb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abcbu; recomp_jump(c, 0x300abccu); return;
}

void fn_0300abcc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 0300abcc MOV ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x300abccu; recomp_jump(c, 0x300abd2u); return;
}

void fn_0300abd2(X86 *RECOMP_CTX c) {
    {   /* 0300abd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abd2u; recomp_jump(c, 0x300abd3u); return;
}

void fn_0300abd3(X86 *RECOMP_CTX c) {
    {   /* 0300abd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abd3u; recomp_jump(c, 0x300abd4u); return;
}

void fn_0300abd4(X86 *RECOMP_CTX c) {
    {   /* 0300abd4 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x300abd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300abd4u; recomp_jump(c, 0x300abd7u); return;
}

void fn_0300abd7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0300abd7 MOV EBX,EAX */
    c->eip = 0x300abd7u; recomp_jump(c, 0x300abd9u); return;
}

void fn_0300abd9(X86 *RECOMP_CTX c) {
    {   /* 0300abd9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300abd9u; recomp_jump(c, 0x300abdbu); return;
}

void fn_0300abdb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300abdbu; recomp_jump(c, 0x300ac26u); return; }  /* 0300abdb JE 0x300ac26 */
    c->eip = 0x300abdbu; recomp_jump(c, 0x300abddu); return;
}

void fn_0300abdd(X86 *RECOMP_CTX c) {
    {   /* 0300abdd PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abddu; recomp_jump(c, 0x300abe2u); return;
}

void fn_0300abe2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300abe2 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300abe2u; recomp_jump(c, 0x300abe5u); return;
}

void fn_0300abe5(X86 *RECOMP_CTX c) {
    {   /* 0300abe5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300abebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300abe5u; recomp_jump(c, 0x300abebu); return;
}

void fn_0300abeb(X86 *RECOMP_CTX c) {
    {   /* 0300abeb PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abebu; recomp_jump(c, 0x300abf0u); return;
}

void fn_0300abf0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300abf0 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300abf0u; recomp_jump(c, 0x300abf3u); return;
}

void fn_0300abf3(X86 *RECOMP_CTX c) {
    {   /* 0300abf3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300abf9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300abf3u; recomp_jump(c, 0x300abf9u); return;
}

void fn_0300abf9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0300abf9 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x300abf9u; recomp_jump(c, 0x300abfcu); return;
}

void fn_0300abfc(X86 *RECOMP_CTX c) {
    {   /* 0300abfc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abfcu; recomp_jump(c, 0x300abfdu); return;
}

void fn_0300abfd(X86 *RECOMP_CTX c) {
    {   /* 0300abfd PUSH 0x223 */
        uint32_t v_ = 0x223u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300abfdu; recomp_jump(c, 0x300ac02u); return;
}

void fn_0300ac02(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0300ac02 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ac02u; recomp_jump(c, 0x300ac05u); return;
}

void fn_0300ac05(X86 *RECOMP_CTX c) {
    {   /* 0300ac05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac05u; recomp_jump(c, 0x300ac06u); return;
}

void fn_0300ac06(X86 *RECOMP_CTX c) {
    {   /* 0300ac06 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac06u; recomp_jump(c, 0x300ac08u); return;
}

void fn_0300ac08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300ac08 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300ac08u; recomp_jump(c, 0x300ac0eu); return;
}

void fn_0300ac0e(X86 *RECOMP_CTX c) {
    {   /* 0300ac0e CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ac13u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300ac0eu; recomp_jump(c, 0x300ac13u); return;
}

void fn_0300ac13(X86 *RECOMP_CTX c) {
    {   /* 0300ac13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac13u; recomp_jump(c, 0x300ac14u); return;
}

void fn_0300ac14(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300ac14 MOV ESI,EAX */
    c->eip = 0x300ac14u; recomp_jump(c, 0x300ac16u); return;
}

void fn_0300ac16(X86 *RECOMP_CTX c) {
    {   /* 0300ac16 CALL 0x307102e */
        c->r[4] -= 4; wr32(c->r[4], 0x300ac1bu);
        recomp_call(c, 0x307102eu);
    }
    c->eip = 0x300ac16u; recomp_jump(c, 0x300ac1bu); return;
}

void fn_0300ac1b(X86 *RECOMP_CTX c) {
    {   /* 0300ac1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac1bu; recomp_jump(c, 0x300ac1cu); return;
}

void fn_0300ac1c(X86 *RECOMP_CTX c) {
    {   /* 0300ac1c PUSH 0x31dd610 */
        uint32_t v_ = 0x31dd610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac1cu; recomp_jump(c, 0x300ac21u); return;
}

void fn_0300ac21(X86 *RECOMP_CTX c) {
    c->eip = 0x300ac21u; recomp_jump(c, 0x300ad63u); return;  /* 0300ac21 JMP 0x300ad63 */
}

void fn_0300ac26(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[7]);  /* 0300ac26 MOV EDI,dword ptr [EDI] */
    c->eip = 0x300ac26u; recomp_jump(c, 0x300ac28u); return;
}

void fn_0300ac28(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 0300ac28 LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x300ac28u; recomp_jump(c, 0x300ac2bu); return;
}

void fn_0300ac2b(X86 *RECOMP_CTX c) {
    {   /* 0300ac2b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac2bu; recomp_jump(c, 0x300ac2cu); return;
}

void fn_0300ac2c(X86 *RECOMP_CTX c) {
    {   /* 0300ac2c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac2cu; recomp_jump(c, 0x300ac2eu); return;
}

void fn_0300ac2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 0300ac2e MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x300ac2eu; recomp_jump(c, 0x300ac35u); return;
}

void fn_0300ac35(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0300ac35 MOV ECX,dword ptr [EDI] */
    c->eip = 0x300ac35u; recomp_jump(c, 0x300ac37u); return;
}

void fn_0300ac37(X86 *RECOMP_CTX c) {
    {   /* 0300ac37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac37u; recomp_jump(c, 0x300ac38u); return;
}

void fn_0300ac38(X86 *RECOMP_CTX c) {
    {   /* 0300ac38 CALL dword ptr [ECX + 0x38] */
        uint32_t t_ = rd32((c->r[1] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x300ac3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ac38u; recomp_jump(c, 0x300ac3bu); return;
}

void fn_0300ac3b(X86 *RECOMP_CTX c) {
    {   /* 0300ac3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300ac3bu; recomp_jump(c, 0x300ac3du); return;
}

void fn_0300ac3d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x300ac3du; recomp_jump(c, 0x300acadu); return; }  /* 0300ac3d JGE 0x300acad */
    c->eip = 0x300ac3du; recomp_jump(c, 0x300ac3fu); return;
}

void fn_0300ac3f(X86 *RECOMP_CTX c) {
    {   /* 0300ac3f PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac3fu; recomp_jump(c, 0x300ac44u); return;
}

void fn_0300ac44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300ac44 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ac44u; recomp_jump(c, 0x300ac47u); return;
}

void fn_0300ac47(X86 *RECOMP_CTX c) {
    {   /* 0300ac47 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ac4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ac47u; recomp_jump(c, 0x300ac4du); return;
}

void fn_0300ac4d(X86 *RECOMP_CTX c) {
    {   /* 0300ac4d PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac4du; recomp_jump(c, 0x300ac52u); return;
}

void fn_0300ac52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ac52 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ac52u; recomp_jump(c, 0x300ac55u); return;
}

void fn_0300ac55(X86 *RECOMP_CTX c) {
    {   /* 0300ac55 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ac5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ac55u; recomp_jump(c, 0x300ac5bu); return;
}

void fn_0300ac5b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0300ac5b LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ac5bu; recomp_jump(c, 0x300ac5eu); return;
}

void fn_0300ac5e(X86 *RECOMP_CTX c) {
    {   /* 0300ac5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac5eu; recomp_jump(c, 0x300ac5fu); return;
}

void fn_0300ac5f(X86 *RECOMP_CTX c) {
    {   /* 0300ac5f PUSH 0x22d */
        uint32_t v_ = 0x22du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac5fu; recomp_jump(c, 0x300ac64u); return;
}

void fn_0300ac64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ac64 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ac64u; recomp_jump(c, 0x300ac67u); return;
}

void fn_0300ac67(X86 *RECOMP_CTX c) {
    {   /* 0300ac67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac67u; recomp_jump(c, 0x300ac68u); return;
}

void fn_0300ac68(X86 *RECOMP_CTX c) {
    {   /* 0300ac68 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac68u; recomp_jump(c, 0x300ac6au); return;
}

void fn_0300ac6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300ac6a LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300ac6au; recomp_jump(c, 0x300ac70u); return;
}

void fn_0300ac70(X86 *RECOMP_CTX c) {
    {   /* 0300ac70 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ac75u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300ac70u; recomp_jump(c, 0x300ac75u); return;
}

void fn_0300ac75(X86 *RECOMP_CTX c) {
    {   /* 0300ac75 ADD EAX,0x40 */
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
    c->eip = 0x300ac75u; recomp_jump(c, 0x300ac78u); return;
}

void fn_0300ac78(X86 *RECOMP_CTX c) {
    {   /* 0300ac78 PUSH 0x31dd5f0 */
        uint32_t v_ = 0x31dd5f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac78u; recomp_jump(c, 0x300ac7du); return;
}

void fn_0300ac7d(X86 *RECOMP_CTX c) {
    {   /* 0300ac7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ac7du; recomp_jump(c, 0x300ac7eu); return;
}

void fn_0300ac7e(X86 *RECOMP_CTX c) {
    {   /* 0300ac7e CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300ac84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ac7eu; recomp_jump(c, 0x300ac84u); return;
}

void fn_0300ac84(X86 *RECOMP_CTX c) {
    {   /* 0300ac84 ADD ESP,0x8 */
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
    c->eip = 0x300ac84u; recomp_jump(c, 0x300ac87u); return;
}

void fn_0300ac87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300ac87 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300ac87u; recomp_jump(c, 0x300ac8du); return;
}

void fn_0300ac8d(X86 *RECOMP_CTX c) {
    {   /* 0300ac8d CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ac92u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300ac8du; recomp_jump(c, 0x300ac92u); return;
}

void fn_0300ac92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ac92 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ac92u; recomp_jump(c, 0x300ac95u); return;
}

void fn_0300ac95(X86 *RECOMP_CTX c) {
    {   /* 0300ac95 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300ac9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ac95u; recomp_jump(c, 0x300ac9bu); return;
}

void fn_0300ac9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300ac9b LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ac9bu; recomp_jump(c, 0x300ac9eu); return;
}

void fn_0300ac9e(X86 *RECOMP_CTX c) {
    {   /* 0300ac9e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300aca4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ac9eu; recomp_jump(c, 0x300aca4u); return;
}

void fn_0300aca4(X86 *RECOMP_CTX c) {
    {   /* 0300aca4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300aca4u; recomp_jump(c, 0x300aca5u); return;
}

void fn_0300aca5(X86 *RECOMP_CTX c) {
    {   /* 0300aca5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300aca5u; recomp_jump(c, 0x300aca6u); return;
}

void fn_0300aca6(X86 *RECOMP_CTX c) {
    {   /* 0300aca6 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300aca6u; recomp_jump(c, 0x300aca8u); return;
}

void fn_0300aca8(X86 *RECOMP_CTX c) {
    {   /* 0300aca8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300aca8u; recomp_jump(c, 0x300aca9u); return;
}

void fn_0300aca9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300aca9 MOV ESP,EBP */
    c->eip = 0x300aca9u; recomp_jump(c, 0x300acabu); return;
}

void fn_0300acab(X86 *RECOMP_CTX c) {
    {   /* 0300acab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300acabu; recomp_jump(c, 0x300acacu); return;
}

void fn_0300acac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300acac RET */
}

void fn_0300acad(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 0300acad LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x300acadu; recomp_jump(c, 0x300acb0u); return;
}

void fn_0300acb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0u);  /* 0300acb0 LEA ECX,dword ptr [ESI + 0xe0] */
    c->eip = 0x300acb0u; recomp_jump(c, 0x300acb6u); return;
}

void fn_0300acb6(X86 *RECOMP_CTX c) {
    {   /* 0300acb6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300acb6u; recomp_jump(c, 0x300acb7u); return;
}

void fn_0300acb7(X86 *RECOMP_CTX c) {
    {   /* 0300acb7 CALL 0x300c630 */
        c->r[4] -= 4; wr32(c->r[4], 0x300acbcu);
        recomp_call(c, 0x300c630u);
    }
    c->eip = 0x300acb7u; recomp_jump(c, 0x300acbcu); return;
}

void fn_0300acbc(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0300acbc MOV EBX,0x1 */
    c->eip = 0x300acbcu; recomp_jump(c, 0x300acc1u); return;
}

void fn_0300acc1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 0300acc1 MOV ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x300acc1u; recomp_jump(c, 0x300acc7u); return;
}

void fn_0300acc7(X86 *RECOMP_CTX c) {
    {   /* 0300acc7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300acc7u; recomp_jump(c, 0x300acc9u); return;
}

void fn_0300acc9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300acc9u; recomp_jump(c, 0x300ad9eu); return; }  /* 0300acc9 JE 0x300ad9e */
    c->eip = 0x300acc9u; recomp_jump(c, 0x300accfu); return;
}

void fn_0300accf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 0300accf MOV EAX,dword ptr [ESI + 0xd8] */
    c->eip = 0x300accfu; recomp_jump(c, 0x300acd5u); return;
}

void fn_0300acd5(X86 *RECOMP_CTX c) {
    {   /* 0300acd5 SUB EAX,ECX */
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
    c->eip = 0x300acd5u; recomp_jump(c, 0x300acd7u); return;
}

void fn_0300acd7(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0300acd7 SAR EAX,0x2 */
    c->eip = 0x300acd7u; recomp_jump(c, 0x300acdau); return;
}

void fn_0300acda(X86 *RECOMP_CTX c) {
    {   /* 0300acda CMP EBX,EAX */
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
    c->eip = 0x300acdau; recomp_jump(c, 0x300acdcu); return;
}

void fn_0300acdc(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300acdcu; recomp_jump(c, 0x300ad9eu); return; }  /* 0300acdc JAE 0x300ad9e */
    c->eip = 0x300acdcu; recomp_jump(c, 0x300ace2u); return;
}

void fn_0300ace2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0300ace2 MOV EAX,ECX */
    c->eip = 0x300ace2u; recomp_jump(c, 0x300ace4u); return;
}

void fn_0300ace4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + c->r[3] * 4u));  /* 0300ace4 MOV ECX,dword ptr [EAX + EBX*0x4] */
    c->eip = 0x300ace4u; recomp_jump(c, 0x300ace7u); return;
}

void fn_0300ace7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[3] * 4u);  /* 0300ace7 LEA EAX,dword ptr [EAX + EBX*0x4] */
    c->eip = 0x300ace7u; recomp_jump(c, 0x300aceau); return;
}

void fn_0300acea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0300acea MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x300aceau; recomp_jump(c, 0x300acedu); return;
}

void fn_0300aced(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 0300aced MOV dword ptr [ESI + 0x40],ECX */
    c->eip = 0x300acedu; recomp_jump(c, 0x300acf0u); return;
}

void fn_0300acf0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0300acf0 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x300acf0u; recomp_jump(c, 0x300acf3u); return;
}

void fn_0300acf3(X86 *RECOMP_CTX c) {
    {   /* 0300acf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300acf3u; recomp_jump(c, 0x300acf4u); return;
}

void fn_0300acf4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 0300acf4 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x300acf4u; recomp_jump(c, 0x300acf7u); return;
}

void fn_0300acf7(X86 *RECOMP_CTX c) {
    {   /* 0300acf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300acf7u; recomp_jump(c, 0x300acf8u); return;
}

void fn_0300acf8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0300acf8 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x300acf8u; recomp_jump(c, 0x300acffu); return;
}

void fn_0300acff(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300acff MOV EDX,dword ptr [EAX] */
    c->eip = 0x300acffu; recomp_jump(c, 0x300ad01u); return;
}

void fn_0300ad01(X86 *RECOMP_CTX c) {
    {   /* 0300ad01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad01u; recomp_jump(c, 0x300ad02u); return;
}

void fn_0300ad02(X86 *RECOMP_CTX c) {
    {   /* 0300ad02 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x300ad05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ad02u; recomp_jump(c, 0x300ad05u); return;
}

void fn_0300ad05(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0300ad05 MOV EDI,EAX */
    c->eip = 0x300ad05u; recomp_jump(c, 0x300ad07u); return;
}

void fn_0300ad07(X86 *RECOMP_CTX c) {
    {   /* 0300ad07 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300ad07u; recomp_jump(c, 0x300ad09u); return;
}

void fn_0300ad09(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300ad09u; recomp_jump(c, 0x300ad1fu); return; }  /* 0300ad09 JNE 0x300ad1f */
    c->eip = 0x300ad09u; recomp_jump(c, 0x300ad0bu); return;
}

void fn_0300ad0b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0300ad0b LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x300ad0bu; recomp_jump(c, 0x300ad0eu); return;
}

void fn_0300ad0e(X86 *RECOMP_CTX c) {
    {   /* 0300ad0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad0eu; recomp_jump(c, 0x300ad0fu); return;
}

void fn_0300ad0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0u);  /* 0300ad0f LEA ECX,dword ptr [ESI + 0xe0] */
    c->eip = 0x300ad0fu; recomp_jump(c, 0x300ad15u); return;
}

void fn_0300ad15(X86 *RECOMP_CTX c) {
    {   /* 0300ad15 CALL 0x300c630 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ad1au);
        recomp_call(c, 0x300c630u);
    }
    c->eip = 0x300ad15u; recomp_jump(c, 0x300ad1au); return;
}

void fn_0300ad1a(X86 *RECOMP_CTX c) {
    {   /* 0300ad1a ADD EBX,0x1 */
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
    c->eip = 0x300ad1au; recomp_jump(c, 0x300ad1du); return;
}

void fn_0300ad1d(X86 *RECOMP_CTX c) {
    c->eip = 0x300ad1du; recomp_jump(c, 0x300acc1u); return;  /* 0300ad1d JMP 0x300acc1 */
}

void fn_0300ad1f(X86 *RECOMP_CTX c) {
    {   /* 0300ad1f PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad1fu; recomp_jump(c, 0x300ad24u); return;
}

void fn_0300ad24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300ad24 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ad24u; recomp_jump(c, 0x300ad27u); return;
}

void fn_0300ad27(X86 *RECOMP_CTX c) {
    {   /* 0300ad27 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ad2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ad27u; recomp_jump(c, 0x300ad2du); return;
}

void fn_0300ad2d(X86 *RECOMP_CTX c) {
    {   /* 0300ad2d PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad2du; recomp_jump(c, 0x300ad32u); return;
}

void fn_0300ad32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ad32 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ad32u; recomp_jump(c, 0x300ad35u); return;
}

void fn_0300ad35(X86 *RECOMP_CTX c) {
    {   /* 0300ad35 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ad3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ad35u; recomp_jump(c, 0x300ad3bu); return;
}

void fn_0300ad3b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0300ad3b LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ad3bu; recomp_jump(c, 0x300ad3eu); return;
}

void fn_0300ad3e(X86 *RECOMP_CTX c) {
    {   /* 0300ad3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad3eu; recomp_jump(c, 0x300ad3fu); return;
}

void fn_0300ad3f(X86 *RECOMP_CTX c) {
    {   /* 0300ad3f PUSH 0x238 */
        uint32_t v_ = 0x238u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad3fu; recomp_jump(c, 0x300ad44u); return;
}

void fn_0300ad44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ad44 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ad44u; recomp_jump(c, 0x300ad47u); return;
}

void fn_0300ad47(X86 *RECOMP_CTX c) {
    {   /* 0300ad47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad47u; recomp_jump(c, 0x300ad48u); return;
}

void fn_0300ad48(X86 *RECOMP_CTX c) {
    {   /* 0300ad48 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad48u; recomp_jump(c, 0x300ad4au); return;
}

void fn_0300ad4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300ad4a LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300ad4au; recomp_jump(c, 0x300ad50u); return;
}

void fn_0300ad50(X86 *RECOMP_CTX c) {
    {   /* 0300ad50 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ad55u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300ad50u; recomp_jump(c, 0x300ad55u); return;
}

void fn_0300ad55(X86 *RECOMP_CTX c) {
    {   /* 0300ad55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad55u; recomp_jump(c, 0x300ad56u); return;
}

void fn_0300ad56(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0300ad56 MOV ESI,EAX */
    c->eip = 0x300ad56u; recomp_jump(c, 0x300ad58u); return;
}

void fn_0300ad58(X86 *RECOMP_CTX c) {
    {   /* 0300ad58 CALL 0x307102e */
        c->r[4] -= 4; wr32(c->r[4], 0x300ad5du);
        recomp_call(c, 0x307102eu);
    }
    c->eip = 0x300ad58u; recomp_jump(c, 0x300ad5du); return;
}

void fn_0300ad5d(X86 *RECOMP_CTX c) {
    {   /* 0300ad5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad5du; recomp_jump(c, 0x300ad5eu); return;
}

void fn_0300ad5e(X86 *RECOMP_CTX c) {
    {   /* 0300ad5e PUSH 0x31dd640 */
        uint32_t v_ = 0x31dd640u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad5eu; recomp_jump(c, 0x300ad63u); return;
}

void fn_0300ad63(X86 *RECOMP_CTX c) {
    {   /* 0300ad63 ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    c->eip = 0x300ad63u; recomp_jump(c, 0x300ad66u); return;
}

void fn_0300ad66(X86 *RECOMP_CTX c) {
    {   /* 0300ad66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad66u; recomp_jump(c, 0x300ad67u); return;
}

void fn_0300ad67(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x31db1f8u);  /* 0300ad67 MOV ESI,dword ptr [0x31db1f8] */
    c->eip = 0x300ad67u; recomp_jump(c, 0x300ad6du); return;
}

void fn_0300ad6d(X86 *RECOMP_CTX c) {
    {   /* 0300ad6d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x300ad6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ad6du; recomp_jump(c, 0x300ad6fu); return;
}

void fn_0300ad6f(X86 *RECOMP_CTX c) {
    {   /* 0300ad6f ADD ESP,0x8 */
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
    c->eip = 0x300ad6fu; recomp_jump(c, 0x300ad72u); return;
}

void fn_0300ad72(X86 *RECOMP_CTX c) {
    {   /* 0300ad72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ad72u; recomp_jump(c, 0x300ad73u); return;
}

void fn_0300ad73(X86 *RECOMP_CTX c) {
    {   /* 0300ad73 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x300ad75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ad73u; recomp_jump(c, 0x300ad75u); return;
}

void fn_0300ad75(X86 *RECOMP_CTX c) {
    {   /* 0300ad75 ADD ESP,0x8 */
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
    c->eip = 0x300ad75u; recomp_jump(c, 0x300ad78u); return;
}

void fn_0300ad78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0300ad78 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x300ad78u; recomp_jump(c, 0x300ad7eu); return;
}

void fn_0300ad7e(X86 *RECOMP_CTX c) {
    {   /* 0300ad7e CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ad83u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300ad7eu; recomp_jump(c, 0x300ad83u); return;
}

void fn_0300ad83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0300ad83 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x300ad83u; recomp_jump(c, 0x300ad86u); return;
}

void fn_0300ad86(X86 *RECOMP_CTX c) {
    {   /* 0300ad86 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300ad8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ad86u; recomp_jump(c, 0x300ad8cu); return;
}

void fn_0300ad8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0300ad8c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x300ad8cu; recomp_jump(c, 0x300ad8fu); return;
}

void fn_0300ad8f(X86 *RECOMP_CTX c) {
    {   /* 0300ad8f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300ad95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ad8fu; recomp_jump(c, 0x300ad95u); return;
}

void fn_0300ad95(X86 *RECOMP_CTX c) {
    {   /* 0300ad95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300ad95u; recomp_jump(c, 0x300ad96u); return;
}

void fn_0300ad96(X86 *RECOMP_CTX c) {
    {   /* 0300ad96 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300ad96u; recomp_jump(c, 0x300ad97u); return;
}

void fn_0300ad97(X86 *RECOMP_CTX c) {
    {   /* 0300ad97 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300ad97u; recomp_jump(c, 0x300ad99u); return;
}

void fn_0300ad99(X86 *RECOMP_CTX c) {
    {   /* 0300ad99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300ad99u; recomp_jump(c, 0x300ad9au); return;
}

void fn_0300ad9a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300ad9a MOV ESP,EBP */
    c->eip = 0x300ad9au; recomp_jump(c, 0x300ad9cu); return;
}

void fn_0300ad9c(X86 *RECOMP_CTX c) {
    {   /* 0300ad9c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300ad9cu; recomp_jump(c, 0x300ad9du); return;
}

void fn_0300ad9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300ad9d RET */
}

void fn_0300ad9e(X86 *RECOMP_CTX c) {
    {   /* 0300ad9e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300ad9eu; recomp_jump(c, 0x300ad9fu); return;
}

void fn_0300ad9f(X86 *RECOMP_CTX c) {
    {   /* 0300ad9f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300ad9fu; recomp_jump(c, 0x300ada0u); return;
}

void fn_0300ada0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0300ada0 MOV AL,0x1 */
    c->eip = 0x300ada0u; recomp_jump(c, 0x300ada2u); return;
}

void fn_0300ada2(X86 *RECOMP_CTX c) {
    {   /* 0300ada2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300ada2u; recomp_jump(c, 0x300ada3u); return;
}

void fn_0300ada3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300ada3 MOV ESP,EBP */
    c->eip = 0x300ada3u; recomp_jump(c, 0x300ada5u); return;
}

void fn_0300ada5(X86 *RECOMP_CTX c) {
    {   /* 0300ada5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300ada5u; recomp_jump(c, 0x300ada6u); return;
}

void fn_0300ada6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300ada6 RET */
}

void fn_0300b0d0(X86 *RECOMP_CTX c) {
    {   /* 0300b0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b0d0u; recomp_jump(c, 0x300b0d1u); return;
}

void fn_0300b0d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300b0d1 MOV EBP,ESP */
    c->eip = 0x300b0d1u; recomp_jump(c, 0x300b0d3u); return;
}

void fn_0300b0d3(X86 *RECOMP_CTX c) {
    {   /* 0300b0d3 SUB ESP,0x44c */
        uint32_t a_ = c->r[4], b_ = 0x44cu;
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
    c->eip = 0x300b0d3u; recomp_jump(c, 0x300b0d9u); return;
}

void fn_0300b0d9(X86 *RECOMP_CTX c) {
    {   /* 0300b0d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b0d9u; recomp_jump(c, 0x300b0dau); return;
}

void fn_0300b0da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300b0da MOV ESI,ECX */
    c->eip = 0x300b0dau; recomp_jump(c, 0x300b0dcu); return;
}

void fn_0300b0dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300b0dc MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300b0dcu; recomp_jump(c, 0x300b0dfu); return;
}

void fn_0300b0df(X86 *RECOMP_CTX c) {
    {   /* 0300b0df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b0dfu; recomp_jump(c, 0x300b0e0u); return;
}

void fn_0300b0e0(X86 *RECOMP_CTX c) {
    {   /* 0300b0e0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b0e0u; recomp_jump(c, 0x300b0e2u); return;
}

void fn_0300b0e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0300b0e2 MOV dword ptr [ESI + 0x80],EDI */
    c->eip = 0x300b0e2u; recomp_jump(c, 0x300b0e8u); return;
}

void fn_0300b0e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0300b0e8 MOV ECX,dword ptr [EAX] */
    c->eip = 0x300b0e8u; recomp_jump(c, 0x300b0eau); return;
}

void fn_0300b0ea(X86 *RECOMP_CTX c) {
    {   /* 0300b0ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b0eau; recomp_jump(c, 0x300b0ebu); return;
}

void fn_0300b0eb(X86 *RECOMP_CTX c) {
    {   /* 0300b0eb CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x300b0eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b0ebu; recomp_jump(c, 0x300b0eeu); return;
}

void fn_0300b0ee(X86 *RECOMP_CTX c) {
    {   /* 0300b0ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b0eeu; recomp_jump(c, 0x300b0f0u); return;
}

void fn_0300b0f0(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x300b0f0u; recomp_jump(c, 0x300b132u); return; }  /* 0300b0f0 JBE 0x300b132 */
    c->eip = 0x300b0f0u; recomp_jump(c, 0x300b0f2u); return;
}

void fn_0300b0f2(X86 *RECOMP_CTX c) {
    {   /* 0300b0f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b0f2u; recomp_jump(c, 0x300b0f3u); return;
}

void fn_0300b0f3(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x39cu);  /* 0300b0f3 LEA EBX,dword ptr [ESI + 0x39c] */
    c->eip = 0x300b0f3u; recomp_jump(c, 0x300b0f9u); return;
}

void fn_0300b0f9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0300b0f9 LEA ESP,dword ptr [ESP] */
    c->eip = 0x300b0f9u; recomp_jump(c, 0x300b100u); return;
}

void fn_0300b100(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300b100 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300b100u; recomp_jump(c, 0x300b103u); return;
}

void fn_0300b103(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0300b103 MOV EDX,dword ptr [EAX] */
    c->eip = 0x300b103u; recomp_jump(c, 0x300b105u); return;
}

void fn_0300b105(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffbb4u);  /* 0300b105 LEA ECX,dword ptr [EBP + -0x44c] */
    c->eip = 0x300b105u; recomp_jump(c, 0x300b10bu); return;
}

void fn_0300b10b(X86 *RECOMP_CTX c) {
    {   /* 0300b10b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b10bu; recomp_jump(c, 0x300b10cu); return;
}

void fn_0300b10c(X86 *RECOMP_CTX c) {
    {   /* 0300b10c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b10cu; recomp_jump(c, 0x300b10eu); return;
}

void fn_0300b10e(X86 *RECOMP_CTX c) {
    {   /* 0300b10e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b10eu; recomp_jump(c, 0x300b10fu); return;
}

void fn_0300b10f(X86 *RECOMP_CTX c) {
    {   /* 0300b10f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b10fu; recomp_jump(c, 0x300b110u); return;
}

void fn_0300b110(X86 *RECOMP_CTX c) {
    {   /* 0300b110 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x300b113u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b110u; recomp_jump(c, 0x300b113u); return;
}

void fn_0300b113(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffbb4u);  /* 0300b113 LEA EDX,dword ptr [EBP + -0x44c] */
    c->eip = 0x300b113u; recomp_jump(c, 0x300b119u); return;
}

void fn_0300b119(X86 *RECOMP_CTX c) {
    {   /* 0300b119 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b119u; recomp_jump(c, 0x300b11au); return;
}

void fn_0300b11a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300b11a MOV ECX,EBX */
    c->eip = 0x300b11au; recomp_jump(c, 0x300b11cu); return;
}

void fn_0300b11c(X86 *RECOMP_CTX c) {
    {   /* 0300b11c CALL 0x300c920 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b121u);
        recomp_call(c, 0x300c920u);
    }
    c->eip = 0x300b11cu; recomp_jump(c, 0x300b121u); return;
}

void fn_0300b121(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300b121 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300b121u; recomp_jump(c, 0x300b124u); return;
}

void fn_0300b124(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0300b124 MOV ECX,dword ptr [EAX] */
    c->eip = 0x300b124u; recomp_jump(c, 0x300b126u); return;
}

void fn_0300b126(X86 *RECOMP_CTX c) {
    {   /* 0300b126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b126u; recomp_jump(c, 0x300b127u); return;
}

void fn_0300b127(X86 *RECOMP_CTX c) {
    {   /* 0300b127 ADD EDI,0x1 */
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
    c->eip = 0x300b127u; recomp_jump(c, 0x300b12au); return;
}

void fn_0300b12a(X86 *RECOMP_CTX c) {
    {   /* 0300b12a CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x300b12du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b12au; recomp_jump(c, 0x300b12du); return;
}

void fn_0300b12d(X86 *RECOMP_CTX c) {
    {   /* 0300b12d CMP EDI,EAX */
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
    c->eip = 0x300b12du; recomp_jump(c, 0x300b12fu); return;
}

void fn_0300b12f(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x300b12fu; recomp_jump(c, 0x300b100u); return; }  /* 0300b12f JB 0x300b100 */
    c->eip = 0x300b12fu; recomp_jump(c, 0x300b131u); return;
}

void fn_0300b131(X86 *RECOMP_CTX c) {
    {   /* 0300b131 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300b131u; recomp_jump(c, 0x300b132u); return;
}

void fn_0300b132(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300b132 MOV ECX,ESI */
    c->eip = 0x300b132u; recomp_jump(c, 0x300b134u); return;
}

void fn_0300b134(X86 *RECOMP_CTX c) {
    {   /* 0300b134 CALL 0x300a500 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b139u);
        recomp_call(c, 0x300a500u);
    }
    c->eip = 0x300b134u; recomp_jump(c, 0x300b139u); return;
}

void fn_0300b139(X86 *RECOMP_CTX c) {
    {   /* 0300b139 CMP byte ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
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
    c->eip = 0x300b139u; recomp_jump(c, 0x300b140u); return;
}

void fn_0300b140(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300b140 MOV ECX,ESI */
    c->eip = 0x300b140u; recomp_jump(c, 0x300b142u); return;
}

void fn_0300b142(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b142u; recomp_jump(c, 0x300b14fu); return; }  /* 0300b142 JE 0x300b14f */
    c->eip = 0x300b142u; recomp_jump(c, 0x300b144u); return;
}

void fn_0300b144(X86 *RECOMP_CTX c) {
    {   /* 0300b144 CALL 0x300a780 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b149u);
        recomp_call(c, 0x300a780u);
    }
    c->eip = 0x300b144u; recomp_jump(c, 0x300b149u); return;
}

void fn_0300b149(X86 *RECOMP_CTX c) {
    {   /* 0300b149 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b149u; recomp_jump(c, 0x300b14au); return;
}

void fn_0300b14a(X86 *RECOMP_CTX c) {
    {   /* 0300b14a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b14au; recomp_jump(c, 0x300b14bu); return;
}

void fn_0300b14b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b14b MOV ESP,EBP */
    c->eip = 0x300b14bu; recomp_jump(c, 0x300b14du); return;
}

void fn_0300b14d(X86 *RECOMP_CTX c) {
    {   /* 0300b14d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b14du; recomp_jump(c, 0x300b14eu); return;
}

void fn_0300b14e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300b14e RET */
}

void fn_0300b14f(X86 *RECOMP_CTX c) {
    {   /* 0300b14f CALL 0x300a9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b154u);
        recomp_call(c, 0x300a9c0u);
    }
    c->eip = 0x300b14fu; recomp_jump(c, 0x300b154u); return;
}

void fn_0300b154(X86 *RECOMP_CTX c) {
    {   /* 0300b154 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b154u; recomp_jump(c, 0x300b155u); return;
}

void fn_0300b155(X86 *RECOMP_CTX c) {
    {   /* 0300b155 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b155u; recomp_jump(c, 0x300b156u); return;
}

void fn_0300b156(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b156 MOV ESP,EBP */
    c->eip = 0x300b156u; recomp_jump(c, 0x300b158u); return;
}

void fn_0300b158(X86 *RECOMP_CTX c) {
    {   /* 0300b158 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b158u; recomp_jump(c, 0x300b159u); return;
}

void fn_0300b159(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300b159 RET */
}

void fn_0300b160(X86 *RECOMP_CTX c) {
    {   /* 0300b160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b160u; recomp_jump(c, 0x300b161u); return;
}

void fn_0300b161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300b161 MOV EBP,ESP */
    c->eip = 0x300b161u; recomp_jump(c, 0x300b163u); return;
}

void fn_0300b163(X86 *RECOMP_CTX c) {
    {   /* 0300b163 SUB ESP,0x558 */
        uint32_t a_ = c->r[4], b_ = 0x558u;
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
    c->eip = 0x300b163u; recomp_jump(c, 0x300b169u); return;
}

void fn_0300b169(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300b169 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300b169u; recomp_jump(c, 0x300b16cu); return;
}

void fn_0300b16c(X86 *RECOMP_CTX c) {
    {   /* 0300b16c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b16cu; recomp_jump(c, 0x300b16du); return;
}

void fn_0300b16d(X86 *RECOMP_CTX c) {
    {   /* 0300b16d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b16du; recomp_jump(c, 0x300b16eu); return;
}

void fn_0300b16e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300b16e MOV ESI,ECX */
    c->eip = 0x300b16eu; recomp_jump(c, 0x300b170u); return;
}

void fn_0300b170(X86 *RECOMP_CTX c) {
    {   /* 0300b170 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b170u; recomp_jump(c, 0x300b171u); return;
}

void fn_0300b171(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa0u);  /* 0300b171 LEA ECX,dword ptr [ESI + 0xa0] */
    c->eip = 0x300b171u; recomp_jump(c, 0x300b177u); return;
}

void fn_0300b177(X86 *RECOMP_CTX c) {
    {   /* 0300b177 CALL 0x300ca40 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b17cu);
        recomp_call(c, 0x300ca40u);
    }
    c->eip = 0x300b177u; recomp_jump(c, 0x300b17cu); return;
}

void fn_0300b17c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xbu);  /* 0300b17c LEA ECX,dword ptr [EBP + 0xb] */
    c->eip = 0x300b17cu; recomp_jump(c, 0x300b17fu); return;
}

void fn_0300b17f(X86 *RECOMP_CTX c) {
    {   /* 0300b17f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b17fu; recomp_jump(c, 0x300b180u); return;
}

void fn_0300b180(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0300b180 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x300b180u; recomp_jump(c, 0x300b183u); return;
}

void fn_0300b183(X86 *RECOMP_CTX c) {
    {   /* 0300b183 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b183u; recomp_jump(c, 0x300b184u); return;
}

void fn_0300b184(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0300b184 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x300b184u; recomp_jump(c, 0x300b187u); return;
}

void fn_0300b187(X86 *RECOMP_CTX c) {
    {   /* 0300b187 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b187u; recomp_jump(c, 0x300b189u); return;
}

void fn_0300b189(X86 *RECOMP_CTX c) {
    {   /* 0300b189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b189u; recomp_jump(c, 0x300b18au); return;
}

void fn_0300b18a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300b18a MOV ECX,ESI */
    c->eip = 0x300b18au; recomp_jump(c, 0x300b18cu); return;
}

void fn_0300b18c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 0300b18c MOV dword ptr [EBP + -0x3c],EDI */
    c->eip = 0x300b18cu; recomp_jump(c, 0x300b18fu); return;
}

void fn_0300b18f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 0300b18f MOV dword ptr [EBP + -0x40],EDI */
    c->eip = 0x300b18fu; recomp_jump(c, 0x300b192u); return;
}

void fn_0300b192(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)(0x0u));  /* 0300b192 MOV byte ptr [EBP + 0xb],0x0 */
    c->eip = 0x300b192u; recomp_jump(c, 0x300b196u); return;
}

void fn_0300b196(X86 *RECOMP_CTX c) {
    {   /* 0300b196 CALL 0x3006eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b19bu);
        recomp_call(c, 0x3006eb0u);
    }
    c->eip = 0x300b196u; recomp_jump(c, 0x300b19bu); return;
}

void fn_0300b19b(X86 *RECOMP_CTX c) {
    {   /* 0300b19b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b19bu; recomp_jump(c, 0x300b19du); return;
}

void fn_0300b19d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0300b19d MOV ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x300b19du; recomp_jump(c, 0x300b1a0u); return;
}

void fn_0300b1a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xbu))) & 0xffu);  /* 0300b1a0 MOV DL,byte ptr [EBP + 0xb] */
    c->eip = 0x300b1a0u; recomp_jump(c, 0x300b1a3u); return;
}

void fn_0300b1a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b1a3u; recomp_jump(c, 0x300b7bdu); return; }  /* 0300b1a3 JE 0x300b7bd */
    c->eip = 0x300b1a3u; recomp_jump(c, 0x300b1a9u); return;
}

void fn_0300b1a9(X86 *RECOMP_CTX c) {
    {   /* 0300b1a9 CMP ECX,0x9 */
        uint32_t a_ = c->r[1], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b1a9u; recomp_jump(c, 0x300b1acu); return;
}

void fn_0300b1ac(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x300b1acu; recomp_jump(c, 0x300b7bdu); return; }  /* 0300b1ac JB 0x300b7bd */
    c->eip = 0x300b1acu; recomp_jump(c, 0x300b1b2u); return;
}

void fn_0300b1b2(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x300b1b2u; recomp_jump(c, 0x300b1c2u); return; }  /* 0300b1b2 JA 0x300b1c2 */
    c->eip = 0x300b1b2u; recomp_jump(c, 0x300b1b4u); return;
}

void fn_0300b1b4(X86 *RECOMP_CTX c) {
    {   /* 0300b1b4 CMP DL,0x63 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b1b4u; recomp_jump(c, 0x300b1b7u); return;
}

void fn_0300b1b7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0300b1b7 SETGE AL */
    c->eip = 0x300b1b7u; recomp_jump(c, 0x300b1bau); return;
}

void fn_0300b1ba(X86 *RECOMP_CTX c) {
    {   /* 0300b1ba TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b1bau; recomp_jump(c, 0x300b1bcu); return;
}

void fn_0300b1bc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b1bcu; recomp_jump(c, 0x300b7bdu); return; }  /* 0300b1bc JE 0x300b7bd */
    c->eip = 0x300b1bcu; recomp_jump(c, 0x300b1c2u); return;
}

void fn_0300b1c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300b1c2 MOV ECX,ESI */
    c->eip = 0x300b1c2u; recomp_jump(c, 0x300b1c4u); return;
}

void fn_0300b1c4(X86 *RECOMP_CTX c) {
    {   /* 0300b1c4 CALL 0x300b0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b1c9u);
        recomp_call(c, 0x300b0d0u);
    }
    c->eip = 0x300b1c4u; recomp_jump(c, 0x300b1c9u); return;
}

void fn_0300b1c9(X86 *RECOMP_CTX c) {
    {   /* 0300b1c9 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b1c9u; recomp_jump(c, 0x300b1cbu); return;
}

void fn_0300b1cb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b1cbu; recomp_jump(c, 0x300b23cu); return; }  /* 0300b1cb JNE 0x300b23c */
    c->eip = 0x300b1cbu; recomp_jump(c, 0x300b1cdu); return;
}

void fn_0300b1cd(X86 *RECOMP_CTX c) {
    {   /* 0300b1cd PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b1cdu; recomp_jump(c, 0x300b1d2u); return;
}

void fn_0300b1d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b1d2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b1d2u; recomp_jump(c, 0x300b1d5u); return;
}

void fn_0300b1d5(X86 *RECOMP_CTX c) {
    {   /* 0300b1d5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b1dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b1d5u; recomp_jump(c, 0x300b1dbu); return;
}

void fn_0300b1db(X86 *RECOMP_CTX c) {
    {   /* 0300b1db PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b1dbu; recomp_jump(c, 0x300b1e0u); return;
}

void fn_0300b1e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b1e0 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b1e0u; recomp_jump(c, 0x300b1e3u); return;
}

void fn_0300b1e3(X86 *RECOMP_CTX c) {
    {   /* 0300b1e3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b1e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b1e3u; recomp_jump(c, 0x300b1e9u); return;
}

void fn_0300b1e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b1e9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b1e9u; recomp_jump(c, 0x300b1ecu); return;
}

void fn_0300b1ec(X86 *RECOMP_CTX c) {
    {   /* 0300b1ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b1ecu; recomp_jump(c, 0x300b1edu); return;
}

void fn_0300b1ed(X86 *RECOMP_CTX c) {
    {   /* 0300b1ed PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b1edu; recomp_jump(c, 0x300b1f2u); return;
}

void fn_0300b1f2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0300b1f2 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b1f2u; recomp_jump(c, 0x300b1f5u); return;
}

void fn_0300b1f5(X86 *RECOMP_CTX c) {
    {   /* 0300b1f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b1f5u; recomp_jump(c, 0x300b1f6u); return;
}

void fn_0300b1f6(X86 *RECOMP_CTX c) {
    {   /* 0300b1f6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b1f6u; recomp_jump(c, 0x300b1f8u); return;
}

void fn_0300b1f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b1f8 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b1f8u; recomp_jump(c, 0x300b1feu); return;
}

void fn_0300b1fe(X86 *RECOMP_CTX c) {
    {   /* 0300b1fe CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b203u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b1feu; recomp_jump(c, 0x300b203u); return;
}

void fn_0300b203(X86 *RECOMP_CTX c) {
    {   /* 0300b203 ADD EAX,0x40 */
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
    c->eip = 0x300b203u; recomp_jump(c, 0x300b206u); return;
}

void fn_0300b206(X86 *RECOMP_CTX c) {
    {   /* 0300b206 PUSH 0x31dd964 */
        uint32_t v_ = 0x31dd964u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b206u; recomp_jump(c, 0x300b20bu); return;
}

void fn_0300b20b(X86 *RECOMP_CTX c) {
    {   /* 0300b20b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b20bu; recomp_jump(c, 0x300b20cu); return;
}

void fn_0300b20c(X86 *RECOMP_CTX c) {
    {   /* 0300b20c CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b212u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b20cu; recomp_jump(c, 0x300b212u); return;
}

void fn_0300b212(X86 *RECOMP_CTX c) {
    {   /* 0300b212 ADD ESP,0x8 */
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
    c->eip = 0x300b212u; recomp_jump(c, 0x300b215u); return;
}

void fn_0300b215(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b215 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b215u; recomp_jump(c, 0x300b21bu); return;
}

void fn_0300b21b(X86 *RECOMP_CTX c) {
    {   /* 0300b21b CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b220u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300b21bu; recomp_jump(c, 0x300b220u); return;
}

void fn_0300b220(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b220 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b220u; recomp_jump(c, 0x300b223u); return;
}

void fn_0300b223(X86 *RECOMP_CTX c) {
    {   /* 0300b223 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b229u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b223u; recomp_jump(c, 0x300b229u); return;
}

void fn_0300b229(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b229 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b229u; recomp_jump(c, 0x300b22cu); return;
}

void fn_0300b22c(X86 *RECOMP_CTX c) {
    {   /* 0300b22c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b232u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b22cu; recomp_jump(c, 0x300b232u); return;
}

void fn_0300b232(X86 *RECOMP_CTX c) {
    {   /* 0300b232 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b232u; recomp_jump(c, 0x300b233u); return;
}

void fn_0300b233(X86 *RECOMP_CTX c) {
    {   /* 0300b233 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b233u; recomp_jump(c, 0x300b235u); return;
}

void fn_0300b235(X86 *RECOMP_CTX c) {
    {   /* 0300b235 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b235u; recomp_jump(c, 0x300b236u); return;
}

void fn_0300b236(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b236 MOV ESP,EBP */
    c->eip = 0x300b236u; recomp_jump(c, 0x300b238u); return;
}

void fn_0300b238(X86 *RECOMP_CTX c) {
    {   /* 0300b238 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b238u; recomp_jump(c, 0x300b239u); return;
}

void fn_0300b239(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300b239 RET 0x4 */
}

void fn_0300b23c(X86 *RECOMP_CTX c) {
    {   /* 0300b23c PUSH 0x588 */
        uint32_t v_ = 0x588u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b23cu; recomp_jump(c, 0x300b241u); return;
}

void fn_0300b241(X86 *RECOMP_CTX c) {
    {   /* 0300b241 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b246u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b241u; recomp_jump(c, 0x300b246u); return;
}

void fn_0300b246(X86 *RECOMP_CTX c) {
    {   /* 0300b246 ADD ESP,0x4 */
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
    c->eip = 0x300b246u; recomp_jump(c, 0x300b249u); return;
}

void fn_0300b249(X86 *RECOMP_CTX c) {
    {   /* 0300b249 CMP EAX,EDI */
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
    c->eip = 0x300b249u; recomp_jump(c, 0x300b24bu); return;
}

void fn_0300b24b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b24bu; recomp_jump(c, 0x300b2d8u); return; }  /* 0300b24b JE 0x300b2d8 */
    c->eip = 0x300b24bu; recomp_jump(c, 0x300b251u); return;
}

void fn_0300b251(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b251 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b251u; recomp_jump(c, 0x300b254u); return;
}

void fn_0300b254(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0300b254 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x300b254u; recomp_jump(c, 0x300b257u); return;
}

void fn_0300b257(X86 *RECOMP_CTX c) {
    {   /* 0300b257 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b257u; recomp_jump(c, 0x300b258u); return;
}

void fn_0300b258(X86 *RECOMP_CTX c) {
    {   /* 0300b258 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b258u; recomp_jump(c, 0x300b259u); return;
}

void fn_0300b259(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b259 MOV ECX,EAX */
    c->eip = 0x300b259u; recomp_jump(c, 0x300b25bu); return;
}

void fn_0300b25b(X86 *RECOMP_CTX c) {
    {   /* 0300b25b CALL 0x30017a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b260u);
        recomp_call(c, 0x30017a0u);
    }
    c->eip = 0x300b25bu; recomp_jump(c, 0x300b260u); return;
}

void fn_0300b260(X86 *RECOMP_CTX c) {
    {   /* 0300b260 CMP EAX,EDI */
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
    c->eip = 0x300b260u; recomp_jump(c, 0x300b262u); return;
}

void fn_0300b262(X86 *RECOMP_CTX c) {
    wr32(0x323b980u, (uint32_t)(c->r[0]));  /* 0300b262 MOV dword ptr [0x323b980],EAX */
    c->eip = 0x300b262u; recomp_jump(c, 0x300b267u); return;
}

void fn_0300b267(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b267u; recomp_jump(c, 0x300b2e0u); return; }  /* 0300b267 JNE 0x300b2e0 */
    c->eip = 0x300b267u; recomp_jump(c, 0x300b269u); return;
}

void fn_0300b269(X86 *RECOMP_CTX c) {
    {   /* 0300b269 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b269u; recomp_jump(c, 0x300b26eu); return;
}

void fn_0300b26e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b26e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b26eu; recomp_jump(c, 0x300b271u); return;
}

void fn_0300b271(X86 *RECOMP_CTX c) {
    {   /* 0300b271 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b277u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b271u; recomp_jump(c, 0x300b277u); return;
}

void fn_0300b277(X86 *RECOMP_CTX c) {
    {   /* 0300b277 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b277u; recomp_jump(c, 0x300b27cu); return;
}

void fn_0300b27c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b27c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b27cu; recomp_jump(c, 0x300b27fu); return;
}

void fn_0300b27f(X86 *RECOMP_CTX c) {
    {   /* 0300b27f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b285u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b27fu; recomp_jump(c, 0x300b285u); return;
}

void fn_0300b285(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0300b285 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b285u; recomp_jump(c, 0x300b288u); return;
}

void fn_0300b288(X86 *RECOMP_CTX c) {
    {   /* 0300b288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b288u; recomp_jump(c, 0x300b289u); return;
}

void fn_0300b289(X86 *RECOMP_CTX c) {
    {   /* 0300b289 PUSH 0xda */
        uint32_t v_ = 0xdau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b289u; recomp_jump(c, 0x300b28eu); return;
}

void fn_0300b28e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b28e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b28eu; recomp_jump(c, 0x300b291u); return;
}

void fn_0300b291(X86 *RECOMP_CTX c) {
    {   /* 0300b291 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b291u; recomp_jump(c, 0x300b292u); return;
}

void fn_0300b292(X86 *RECOMP_CTX c) {
    {   /* 0300b292 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b292u; recomp_jump(c, 0x300b294u); return;
}

void fn_0300b294(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b294 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b294u; recomp_jump(c, 0x300b29au); return;
}

void fn_0300b29a(X86 *RECOMP_CTX c) {
    {   /* 0300b29a CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b29fu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b29au; recomp_jump(c, 0x300b29fu); return;
}

void fn_0300b29f(X86 *RECOMP_CTX c) {
    {   /* 0300b29f ADD EAX,0x40 */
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
    c->eip = 0x300b29fu; recomp_jump(c, 0x300b2a2u); return;
}

void fn_0300b2a2(X86 *RECOMP_CTX c) {
    {   /* 0300b2a2 PUSH 0x31dd944 */
        uint32_t v_ = 0x31dd944u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b2a2u; recomp_jump(c, 0x300b2a7u); return;
}

void fn_0300b2a7(X86 *RECOMP_CTX c) {
    {   /* 0300b2a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b2a7u; recomp_jump(c, 0x300b2a8u); return;
}

void fn_0300b2a8(X86 *RECOMP_CTX c) {
    {   /* 0300b2a8 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b2aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b2a8u; recomp_jump(c, 0x300b2aeu); return;
}

void fn_0300b2ae(X86 *RECOMP_CTX c) {
    {   /* 0300b2ae ADD ESP,0x8 */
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
    c->eip = 0x300b2aeu; recomp_jump(c, 0x300b2b1u); return;
}

void fn_0300b2b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b2b1 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b2b1u; recomp_jump(c, 0x300b2b7u); return;
}

void fn_0300b2b7(X86 *RECOMP_CTX c) {
    {   /* 0300b2b7 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b2bcu);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300b2b7u; recomp_jump(c, 0x300b2bcu); return;
}

void fn_0300b2bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b2bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b2bcu; recomp_jump(c, 0x300b2bfu); return;
}

void fn_0300b2bf(X86 *RECOMP_CTX c) {
    {   /* 0300b2bf CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b2c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b2bfu; recomp_jump(c, 0x300b2c5u); return;
}

void fn_0300b2c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b2c5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b2c5u; recomp_jump(c, 0x300b2c8u); return;
}

void fn_0300b2c8(X86 *RECOMP_CTX c) {
    {   /* 0300b2c8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b2ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b2c8u; recomp_jump(c, 0x300b2ceu); return;
}

void fn_0300b2ce(X86 *RECOMP_CTX c) {
    {   /* 0300b2ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b2ceu; recomp_jump(c, 0x300b2cfu); return;
}

void fn_0300b2cf(X86 *RECOMP_CTX c) {
    {   /* 0300b2cf XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b2cfu; recomp_jump(c, 0x300b2d1u); return;
}

void fn_0300b2d1(X86 *RECOMP_CTX c) {
    {   /* 0300b2d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b2d1u; recomp_jump(c, 0x300b2d2u); return;
}

void fn_0300b2d2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b2d2 MOV ESP,EBP */
    c->eip = 0x300b2d2u; recomp_jump(c, 0x300b2d4u); return;
}

void fn_0300b2d4(X86 *RECOMP_CTX c) {
    {   /* 0300b2d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b2d4u; recomp_jump(c, 0x300b2d5u); return;
}

void fn_0300b2d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300b2d5 RET 0x4 */
}

void fn_0300b2d8(X86 *RECOMP_CTX c) {
    wr32(0x323b980u, (uint32_t)(c->r[7]));  /* 0300b2d8 MOV dword ptr [0x323b980],EDI */
    c->eip = 0x300b2d8u; recomp_jump(c, 0x300b2deu); return;
}

void fn_0300b2de(X86 *RECOMP_CTX c) {
    c->eip = 0x300b2deu; recomp_jump(c, 0x300b269u); return;  /* 0300b2de JMP 0x300b269 */
}

void fn_0300b2e0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3f8u);  /* 0300b2e0 LEA EDI,dword ptr [ESI + 0x3f8] */
    c->eip = 0x300b2e0u; recomp_jump(c, 0x300b2e6u); return;
}

void fn_0300b2e6(X86 *RECOMP_CTX c) {
    {   /* 0300b2e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b2e6u; recomp_jump(c, 0x300b2e7u); return;
}

void fn_0300b2e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300b2e7 MOV ECX,EDI */
    c->eip = 0x300b2e7u; recomp_jump(c, 0x300b2e9u); return;
}

void fn_0300b2e9(X86 *RECOMP_CTX c) {
    {   /* 0300b2e9 CALL 0x3010850 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b2eeu);
        recomp_call(c, 0x3010850u);
    }
    c->eip = 0x300b2e9u; recomp_jump(c, 0x300b2eeu); return;
}

void fn_0300b2ee(X86 *RECOMP_CTX c) {
    {   /* 0300b2ee PUSH 0x31dd934 */
        uint32_t v_ = 0x31dd934u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b2eeu; recomp_jump(c, 0x300b2f3u); return;
}

void fn_0300b2f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b2f3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b2f3u; recomp_jump(c, 0x300b2f6u); return;
}

void fn_0300b2f6(X86 *RECOMP_CTX c) {
    {   /* 0300b2f6 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b2fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b2f6u; recomp_jump(c, 0x300b2fcu); return;
}

void fn_0300b2fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 0300b2fc MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x300b2fcu; recomp_jump(c, 0x300b302u); return;
}

void fn_0300b302(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0300b302 MOV EDX,dword ptr [ECX] */
    c->eip = 0x300b302u; recomp_jump(c, 0x300b304u); return;
}

void fn_0300b304(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0300b304 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b304u; recomp_jump(c, 0x300b307u); return;
}

void fn_0300b307(X86 *RECOMP_CTX c) {
    {   /* 0300b307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b307u; recomp_jump(c, 0x300b308u); return;
}

void fn_0300b308(X86 *RECOMP_CTX c) {
    {   /* 0300b308 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x300b30bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b308u; recomp_jump(c, 0x300b30bu); return;
}

void fn_0300b30b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b30b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b30bu; recomp_jump(c, 0x300b30eu); return;
}

void fn_0300b30e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0300b30e MOV EBX,EAX */
    c->eip = 0x300b30eu; recomp_jump(c, 0x300b310u); return;
}

void fn_0300b310(X86 *RECOMP_CTX c) {
    {   /* 0300b310 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b316u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b310u; recomp_jump(c, 0x300b316u); return;
}

void fn_0300b316(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0300b316 MOV EDX,dword ptr [EBX] */
    c->eip = 0x300b316u; recomp_jump(c, 0x300b318u); return;
}

void fn_0300b318(X86 *RECOMP_CTX c) {
    {   /* 0300b318 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b318u; recomp_jump(c, 0x300b319u); return;
}

void fn_0300b319(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300b319 MOV ECX,EBX */
    c->eip = 0x300b319u; recomp_jump(c, 0x300b31bu); return;
}

void fn_0300b31b(X86 *RECOMP_CTX c) {
    {   /* 0300b31b CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x300b31eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b31bu; recomp_jump(c, 0x300b31eu); return;
}

void fn_0300b31e(X86 *RECOMP_CTX c) {
    {   /* 0300b31e PUSH 0x3ea0 */
        uint32_t v_ = 0x3ea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b31eu; recomp_jump(c, 0x300b323u); return;
}

void fn_0300b323(X86 *RECOMP_CTX c) {
    {   /* 0300b323 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b328u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b323u; recomp_jump(c, 0x300b328u); return;
}

void fn_0300b328(X86 *RECOMP_CTX c) {
    {   /* 0300b328 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b328u; recomp_jump(c, 0x300b32au); return;
}

void fn_0300b32a(X86 *RECOMP_CTX c) {
    {   /* 0300b32a ADD ESP,0x4 */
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
    c->eip = 0x300b32au; recomp_jump(c, 0x300b32du); return;
}

void fn_0300b32d(X86 *RECOMP_CTX c) {
    {   /* 0300b32d CMP EAX,EBX */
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
    c->eip = 0x300b32du; recomp_jump(c, 0x300b32fu); return;
}

void fn_0300b32f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b32fu; recomp_jump(c, 0x300b3b9u); return; }  /* 0300b32f JE 0x300b3b9 */
    c->eip = 0x300b32fu; recomp_jump(c, 0x300b335u); return;
}

void fn_0300b335(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b335 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b335u; recomp_jump(c, 0x300b338u); return;
}

void fn_0300b338(X86 *RECOMP_CTX c) {
    {   /* 0300b338 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b338u; recomp_jump(c, 0x300b339u); return;
}

void fn_0300b339(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b339 MOV ECX,EAX */
    c->eip = 0x300b339u; recomp_jump(c, 0x300b33bu); return;
}

void fn_0300b33b(X86 *RECOMP_CTX c) {
    {   /* 0300b33b CALL 0x3026ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b340u);
        recomp_call(c, 0x3026ab0u);
    }
    c->eip = 0x300b33bu; recomp_jump(c, 0x300b340u); return;
}

void fn_0300b340(X86 *RECOMP_CTX c) {
    {   /* 0300b340 CMP EAX,EBX */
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
    c->eip = 0x300b340u; recomp_jump(c, 0x300b342u); return;
}

void fn_0300b342(X86 *RECOMP_CTX c) {
    wr32(0x323b984u, (uint32_t)(c->r[0]));  /* 0300b342 MOV dword ptr [0x323b984],EAX */
    c->eip = 0x300b342u; recomp_jump(c, 0x300b347u); return;
}

void fn_0300b347(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b347u; recomp_jump(c, 0x300b3c1u); return; }  /* 0300b347 JNE 0x300b3c1 */
    c->eip = 0x300b347u; recomp_jump(c, 0x300b349u); return;
}

void fn_0300b349(X86 *RECOMP_CTX c) {
    {   /* 0300b349 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b349u; recomp_jump(c, 0x300b34eu); return;
}

void fn_0300b34e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b34e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b34eu; recomp_jump(c, 0x300b351u); return;
}

void fn_0300b351(X86 *RECOMP_CTX c) {
    {   /* 0300b351 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b357u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b351u; recomp_jump(c, 0x300b357u); return;
}

void fn_0300b357(X86 *RECOMP_CTX c) {
    {   /* 0300b357 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b357u; recomp_jump(c, 0x300b35cu); return;
}

void fn_0300b35c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b35c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b35cu; recomp_jump(c, 0x300b35fu); return;
}

void fn_0300b35f(X86 *RECOMP_CTX c) {
    {   /* 0300b35f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b365u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b35fu; recomp_jump(c, 0x300b365u); return;
}

void fn_0300b365(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0300b365 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b365u; recomp_jump(c, 0x300b368u); return;
}

void fn_0300b368(X86 *RECOMP_CTX c) {
    {   /* 0300b368 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b368u; recomp_jump(c, 0x300b369u); return;
}

void fn_0300b369(X86 *RECOMP_CTX c) {
    {   /* 0300b369 PUSH 0xe8 */
        uint32_t v_ = 0xe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b369u; recomp_jump(c, 0x300b36eu); return;
}

void fn_0300b36e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0300b36e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b36eu; recomp_jump(c, 0x300b371u); return;
}

void fn_0300b371(X86 *RECOMP_CTX c) {
    {   /* 0300b371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b371u; recomp_jump(c, 0x300b372u); return;
}

void fn_0300b372(X86 *RECOMP_CTX c) {
    {   /* 0300b372 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b372u; recomp_jump(c, 0x300b374u); return;
}

void fn_0300b374(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b374 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b374u; recomp_jump(c, 0x300b37au); return;
}

void fn_0300b37a(X86 *RECOMP_CTX c) {
    {   /* 0300b37a CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b37fu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b37au; recomp_jump(c, 0x300b37fu); return;
}

void fn_0300b37f(X86 *RECOMP_CTX c) {
    {   /* 0300b37f ADD EAX,0x40 */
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
    c->eip = 0x300b37fu; recomp_jump(c, 0x300b382u); return;
}

void fn_0300b382(X86 *RECOMP_CTX c) {
    {   /* 0300b382 PUSH 0x31dd914 */
        uint32_t v_ = 0x31dd914u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b382u; recomp_jump(c, 0x300b387u); return;
}

void fn_0300b387(X86 *RECOMP_CTX c) {
    {   /* 0300b387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b387u; recomp_jump(c, 0x300b388u); return;
}

void fn_0300b388(X86 *RECOMP_CTX c) {
    {   /* 0300b388 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b38eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b388u; recomp_jump(c, 0x300b38eu); return;
}

void fn_0300b38e(X86 *RECOMP_CTX c) {
    {   /* 0300b38e ADD ESP,0x8 */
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
    c->eip = 0x300b38eu; recomp_jump(c, 0x300b391u); return;
}

void fn_0300b391(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b391 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b391u; recomp_jump(c, 0x300b397u); return;
}

void fn_0300b397(X86 *RECOMP_CTX c) {
    {   /* 0300b397 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b39cu);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300b397u; recomp_jump(c, 0x300b39cu); return;
}

void fn_0300b39c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b39c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b39cu; recomp_jump(c, 0x300b39fu); return;
}

void fn_0300b39f(X86 *RECOMP_CTX c) {
    {   /* 0300b39f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b3a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b39fu; recomp_jump(c, 0x300b3a5u); return;
}

void fn_0300b3a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b3a5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b3a5u; recomp_jump(c, 0x300b3a8u); return;
}

void fn_0300b3a8(X86 *RECOMP_CTX c) {
    {   /* 0300b3a8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b3aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b3a8u; recomp_jump(c, 0x300b3aeu); return;
}

void fn_0300b3ae(X86 *RECOMP_CTX c) {
    {   /* 0300b3ae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300b3aeu; recomp_jump(c, 0x300b3afu); return;
}

void fn_0300b3af(X86 *RECOMP_CTX c) {
    {   /* 0300b3af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b3afu; recomp_jump(c, 0x300b3b0u); return;
}

void fn_0300b3b0(X86 *RECOMP_CTX c) {
    {   /* 0300b3b0 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b3b0u; recomp_jump(c, 0x300b3b2u); return;
}

void fn_0300b3b2(X86 *RECOMP_CTX c) {
    {   /* 0300b3b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b3b2u; recomp_jump(c, 0x300b3b3u); return;
}

void fn_0300b3b3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b3b3 MOV ESP,EBP */
    c->eip = 0x300b3b3u; recomp_jump(c, 0x300b3b5u); return;
}

void fn_0300b3b5(X86 *RECOMP_CTX c) {
    {   /* 0300b3b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b3b5u; recomp_jump(c, 0x300b3b6u); return;
}

void fn_0300b3b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300b3b6 RET 0x4 */
}

void fn_0300b3b9(X86 *RECOMP_CTX c) {
    wr32(0x323b984u, (uint32_t)(c->r[3]));  /* 0300b3b9 MOV dword ptr [0x323b984],EBX */
    c->eip = 0x300b3b9u; recomp_jump(c, 0x300b3bfu); return;
}

void fn_0300b3bf(X86 *RECOMP_CTX c) {
    c->eip = 0x300b3bfu; recomp_jump(c, 0x300b349u); return;  /* 0300b3bf JMP 0x300b349 */
}

void fn_0300b3c1(X86 *RECOMP_CTX c) {
    {   /* 0300b3c1 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b3c1u; recomp_jump(c, 0x300b3c6u); return;
}

void fn_0300b3c6(X86 *RECOMP_CTX c) {
    {   /* 0300b3c6 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b3cbu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b3c6u; recomp_jump(c, 0x300b3cbu); return;
}

void fn_0300b3cb(X86 *RECOMP_CTX c) {
    {   /* 0300b3cb ADD ESP,0x4 */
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
    c->eip = 0x300b3cbu; recomp_jump(c, 0x300b3ceu); return;
}

void fn_0300b3ce(X86 *RECOMP_CTX c) {
    {   /* 0300b3ce CMP EAX,EBX */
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
    c->eip = 0x300b3ceu; recomp_jump(c, 0x300b3d0u); return;
}

void fn_0300b3d0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b3d0u; recomp_jump(c, 0x300b3ebu); return; }  /* 0300b3d0 JE 0x300b3eb */
    c->eip = 0x300b3d0u; recomp_jump(c, 0x300b3d2u); return;
}

void fn_0300b3d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b3d2 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b3d2u; recomp_jump(c, 0x300b3d5u); return;
}

void fn_0300b3d5(X86 *RECOMP_CTX c) {
    {   /* 0300b3d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b3d5u; recomp_jump(c, 0x300b3d6u); return;
}

void fn_0300b3d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b3d6 MOV ECX,EAX */
    c->eip = 0x300b3d6u; recomp_jump(c, 0x300b3d8u); return;
}

void fn_0300b3d8(X86 *RECOMP_CTX c) {
    {   /* 0300b3d8 CALL 0x3035a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b3ddu);
        recomp_call(c, 0x3035a60u);
    }
    c->eip = 0x300b3d8u; recomp_jump(c, 0x300b3ddu); return;
}

void fn_0300b3dd(X86 *RECOMP_CTX c) {
    {   /* 0300b3dd CMP EAX,EBX */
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
    c->eip = 0x300b3ddu; recomp_jump(c, 0x300b3dfu); return;
}

void fn_0300b3df(X86 *RECOMP_CTX c) {
    wr32(0x323d954u, (uint32_t)(c->r[0]));  /* 0300b3df MOV dword ptr [0x323d954],EAX */
    c->eip = 0x300b3dfu; recomp_jump(c, 0x300b3e4u); return;
}

void fn_0300b3e4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b3e4u; recomp_jump(c, 0x300b3f1u); return; }  /* 0300b3e4 JE 0x300b3f1 */
    c->eip = 0x300b3e4u; recomp_jump(c, 0x300b3e6u); return;
}

void fn_0300b3e6(X86 *RECOMP_CTX c) {
    {   /* 0300b3e6 ADD EAX,0x4 */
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
    c->eip = 0x300b3e6u; recomp_jump(c, 0x300b3e9u); return;
}

void fn_0300b3e9(X86 *RECOMP_CTX c) {
    c->eip = 0x300b3e9u; recomp_jump(c, 0x300b3f3u); return;  /* 0300b3e9 JMP 0x300b3f3 */
}

void fn_0300b3eb(X86 *RECOMP_CTX c) {
    wr32(0x323d954u, (uint32_t)(c->r[3]));  /* 0300b3eb MOV dword ptr [0x323d954],EBX */
    c->eip = 0x300b3ebu; recomp_jump(c, 0x300b3f1u); return;
}

void fn_0300b3f1(X86 *RECOMP_CTX c) {
    {   /* 0300b3f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b3f1u; recomp_jump(c, 0x300b3f3u); return;
}

void fn_0300b3f3(X86 *RECOMP_CTX c) {
    {   /* 0300b3f3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b3f3u; recomp_jump(c, 0x300b3f5u); return;
}

void fn_0300b3f5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x5cu);  /* 0300b3f5 LEA EDI,dword ptr [ESI + 0x5c] */
    c->eip = 0x300b3f5u; recomp_jump(c, 0x300b3f8u); return;
}

void fn_0300b3f8(X86 *RECOMP_CTX c) {
    {   /* 0300b3f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b3f8u; recomp_jump(c, 0x300b3f9u); return;
}

void fn_0300b3f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300b3f9 MOV ECX,EDI */
    c->eip = 0x300b3f9u; recomp_jump(c, 0x300b3fbu); return;
}

void fn_0300b3fb(X86 *RECOMP_CTX c) {
    {   /* 0300b3fb CALL 0x30024b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b400u);
        recomp_call(c, 0x30024b0u);
    }
    c->eip = 0x300b3fbu; recomp_jump(c, 0x300b400u); return;
}

void fn_0300b400(X86 *RECOMP_CTX c) {
    {   /* 0300b400 CALL 0x303ac70 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b405u);
        recomp_call(c, 0x303ac70u);
    }
    c->eip = 0x300b400u; recomp_jump(c, 0x300b405u); return;
}

void fn_0300b405(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 0300b405 LEA ECX,dword ptr [EBP + -0x158] */
    c->eip = 0x300b405u; recomp_jump(c, 0x300b40bu); return;
}

void fn_0300b40b(X86 *RECOMP_CTX c) {
    {   /* 0300b40b CALL 0x304a270 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b410u);
        recomp_call(c, 0x304a270u);
    }
    c->eip = 0x300b40bu; recomp_jump(c, 0x300b410u); return;
}

void fn_0300b410(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b410 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b410u; recomp_jump(c, 0x300b413u); return;
}

void fn_0300b413(X86 *RECOMP_CTX c) {
    {   /* 0300b413 CALL 0x3042ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b418u);
        recomp_call(c, 0x3042ca0u);
    }
    c->eip = 0x300b413u; recomp_jump(c, 0x300b418u); return;
}

void fn_0300b418(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b418 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b418u; recomp_jump(c, 0x300b41bu); return;
}

void fn_0300b41b(X86 *RECOMP_CTX c) {
    {   /* 0300b41b CALL 0x303aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b420u);
        recomp_call(c, 0x303aca0u);
    }
    c->eip = 0x300b41bu; recomp_jump(c, 0x300b420u); return;
}

void fn_0300b420(X86 *RECOMP_CTX c) {
    {   /* 0300b420 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b420u; recomp_jump(c, 0x300b422u); return;
}

void fn_0300b422(X86 *RECOMP_CTX c) {
    {   /* 0300b422 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b427u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b422u; recomp_jump(c, 0x300b427u); return;
}

void fn_0300b427(X86 *RECOMP_CTX c) {
    {   /* 0300b427 ADD ESP,0x4 */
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
    c->eip = 0x300b427u; recomp_jump(c, 0x300b42au); return;
}

void fn_0300b42a(X86 *RECOMP_CTX c) {
    {   /* 0300b42a CMP EAX,EBX */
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
    c->eip = 0x300b42au; recomp_jump(c, 0x300b42cu); return;
}

void fn_0300b42c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b42cu; recomp_jump(c, 0x300b4c5u); return; }  /* 0300b42c JE 0x300b4c5 */
    c->eip = 0x300b42cu; recomp_jump(c, 0x300b432u); return;
}

void fn_0300b432(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 0300b432 MOV EDX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b432u; recomp_jump(c, 0x300b435u); return;
}

void fn_0300b435(X86 *RECOMP_CTX c) {
    {   /* 0300b435 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b435u; recomp_jump(c, 0x300b436u); return;
}

void fn_0300b436(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b436 MOV ECX,EAX */
    c->eip = 0x300b436u; recomp_jump(c, 0x300b438u); return;
}

void fn_0300b438(X86 *RECOMP_CTX c) {
    {   /* 0300b438 CALL 0x3004550 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b43du);
        recomp_call(c, 0x3004550u);
    }
    c->eip = 0x300b438u; recomp_jump(c, 0x300b43du); return;
}

void fn_0300b43d(X86 *RECOMP_CTX c) {
    {   /* 0300b43d CMP EAX,EBX */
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
    c->eip = 0x300b43du; recomp_jump(c, 0x300b43fu); return;
}

void fn_0300b43f(X86 *RECOMP_CTX c) {
    wr32(0x323b98cu, (uint32_t)(c->r[0]));  /* 0300b43f MOV dword ptr [0x323b98c],EAX */
    c->eip = 0x300b43fu; recomp_jump(c, 0x300b444u); return;
}

void fn_0300b444(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b444u; recomp_jump(c, 0x300b4d0u); return; }  /* 0300b444 JNE 0x300b4d0 */
    c->eip = 0x300b444u; recomp_jump(c, 0x300b44au); return;
}

void fn_0300b44a(X86 *RECOMP_CTX c) {
    {   /* 0300b44a PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b44au; recomp_jump(c, 0x300b44fu); return;
}

void fn_0300b44f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b44f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b44fu; recomp_jump(c, 0x300b452u); return;
}

void fn_0300b452(X86 *RECOMP_CTX c) {
    {   /* 0300b452 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b458u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b452u; recomp_jump(c, 0x300b458u); return;
}

void fn_0300b458(X86 *RECOMP_CTX c) {
    {   /* 0300b458 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b458u; recomp_jump(c, 0x300b45du); return;
}

void fn_0300b45d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b45d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b45du; recomp_jump(c, 0x300b460u); return;
}

void fn_0300b460(X86 *RECOMP_CTX c) {
    {   /* 0300b460 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b466u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b460u; recomp_jump(c, 0x300b466u); return;
}

void fn_0300b466(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0300b466 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b466u; recomp_jump(c, 0x300b469u); return;
}

void fn_0300b469(X86 *RECOMP_CTX c) {
    {   /* 0300b469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b469u; recomp_jump(c, 0x300b46au); return;
}

void fn_0300b46a(X86 *RECOMP_CTX c) {
    {   /* 0300b46a PUSH 0xf9 */
        uint32_t v_ = 0xf9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b46au; recomp_jump(c, 0x300b46fu); return;
}

void fn_0300b46f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b46f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b46fu; recomp_jump(c, 0x300b472u); return;
}

void fn_0300b472(X86 *RECOMP_CTX c) {
    {   /* 0300b472 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b472u; recomp_jump(c, 0x300b473u); return;
}

void fn_0300b473(X86 *RECOMP_CTX c) {
    {   /* 0300b473 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b473u; recomp_jump(c, 0x300b475u); return;
}

void fn_0300b475(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b475 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b475u; recomp_jump(c, 0x300b47bu); return;
}

void fn_0300b47b(X86 *RECOMP_CTX c) {
    {   /* 0300b47b CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b480u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b47bu; recomp_jump(c, 0x300b480u); return;
}

void fn_0300b480(X86 *RECOMP_CTX c) {
    {   /* 0300b480 PUSH 0x31dd8f4 */
        uint32_t v_ = 0x31dd8f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b480u; recomp_jump(c, 0x300b485u); return;
}

void fn_0300b485(X86 *RECOMP_CTX c) {
    {   /* 0300b485 ADD EAX,0x40 */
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
    c->eip = 0x300b485u; recomp_jump(c, 0x300b488u); return;
}

void fn_0300b488(X86 *RECOMP_CTX c) {
    {   /* 0300b488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b488u; recomp_jump(c, 0x300b489u); return;
}

void fn_0300b489(X86 *RECOMP_CTX c) {
    {   /* 0300b489 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b48fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b489u; recomp_jump(c, 0x300b48fu); return;
}

void fn_0300b48f(X86 *RECOMP_CTX c) {
    {   /* 0300b48f ADD ESP,0x8 */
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
    c->eip = 0x300b48fu; recomp_jump(c, 0x300b492u); return;
}

void fn_0300b492(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b492 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b492u; recomp_jump(c, 0x300b498u); return;
}

void fn_0300b498(X86 *RECOMP_CTX c) {
    {   /* 0300b498 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b49du);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x300b498u; recomp_jump(c, 0x300b49du); return;
}

void fn_0300b49d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b49d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b49du; recomp_jump(c, 0x300b4a0u); return;
}

void fn_0300b4a0(X86 *RECOMP_CTX c) {
    {   /* 0300b4a0 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b4a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b4a0u; recomp_jump(c, 0x300b4a6u); return;
}

void fn_0300b4a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b4a6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b4a6u; recomp_jump(c, 0x300b4a9u); return;
}

void fn_0300b4a9(X86 *RECOMP_CTX c) {
    {   /* 0300b4a9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b4afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b4a9u; recomp_jump(c, 0x300b4afu); return;
}

void fn_0300b4af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 0300b4af LEA ECX,dword ptr [EBP + -0x158] */
    c->eip = 0x300b4afu; recomp_jump(c, 0x300b4b5u); return;
}

void fn_0300b4b5(X86 *RECOMP_CTX c) {
    {   /* 0300b4b5 CALL 0x300ca10 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b4bau);
        recomp_call(c, 0x300ca10u);
    }
    c->eip = 0x300b4b5u; recomp_jump(c, 0x300b4bau); return;
}

void fn_0300b4ba(X86 *RECOMP_CTX c) {
    {   /* 0300b4ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300b4bau; recomp_jump(c, 0x300b4bbu); return;
}

void fn_0300b4bb(X86 *RECOMP_CTX c) {
    {   /* 0300b4bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b4bbu; recomp_jump(c, 0x300b4bcu); return;
}

void fn_0300b4bc(X86 *RECOMP_CTX c) {
    {   /* 0300b4bc XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b4bcu; recomp_jump(c, 0x300b4beu); return;
}

void fn_0300b4be(X86 *RECOMP_CTX c) {
    {   /* 0300b4be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b4beu; recomp_jump(c, 0x300b4bfu); return;
}

void fn_0300b4bf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b4bf MOV ESP,EBP */
    c->eip = 0x300b4bfu; recomp_jump(c, 0x300b4c1u); return;
}

void fn_0300b4c1(X86 *RECOMP_CTX c) {
    {   /* 0300b4c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b4c1u; recomp_jump(c, 0x300b4c2u); return;
}

void fn_0300b4c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300b4c2 RET 0x4 */
}

void fn_0300b4c5(X86 *RECOMP_CTX c) {
    wr32(0x323b98cu, (uint32_t)(c->r[3]));  /* 0300b4c5 MOV dword ptr [0x323b98c],EBX */
    c->eip = 0x300b4c5u; recomp_jump(c, 0x300b4cbu); return;
}

void fn_0300b4cb(X86 *RECOMP_CTX c) {
    c->eip = 0x300b4cbu; recomp_jump(c, 0x300b44au); return;  /* 0300b4cb JMP 0x300b44a */
}

void fn_0300b4d0(X86 *RECOMP_CTX c) {
    {   /* 0300b4d0 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b4d0u; recomp_jump(c, 0x300b4d2u); return;
}

void fn_0300b4d2(X86 *RECOMP_CTX c) {
    {   /* 0300b4d2 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b4d7u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b4d2u; recomp_jump(c, 0x300b4d7u); return;
}

void fn_0300b4d7(X86 *RECOMP_CTX c) {
    {   /* 0300b4d7 ADD ESP,0x4 */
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
    c->eip = 0x300b4d7u; recomp_jump(c, 0x300b4dau); return;
}

void fn_0300b4da(X86 *RECOMP_CTX c) {
    {   /* 0300b4da CMP EAX,EBX */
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
    c->eip = 0x300b4dau; recomp_jump(c, 0x300b4dcu); return;
}

void fn_0300b4dc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b4dcu; recomp_jump(c, 0x300b52eu); return; }  /* 0300b4dc JE 0x300b52e */
    c->eip = 0x300b4dcu; recomp_jump(c, 0x300b4deu); return;
}

void fn_0300b4de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b4de MOV ECX,EAX */
    c->eip = 0x300b4deu; recomp_jump(c, 0x300b4e0u); return;
}

void fn_0300b4e0(X86 *RECOMP_CTX c) {
    {   /* 0300b4e0 CALL 0x300dad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b4e5u);
        recomp_call(c, 0x300dad0u);
    }
    c->eip = 0x300b4e0u; recomp_jump(c, 0x300b4e5u); return;
}

void fn_0300b4e5(X86 *RECOMP_CTX c) {
    {   /* 0300b4e5 CMP EAX,EBX */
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
    c->eip = 0x300b4e5u; recomp_jump(c, 0x300b4e7u); return;
}

void fn_0300b4e7(X86 *RECOMP_CTX c) {
    wr32(0x323b988u, (uint32_t)(c->r[0]));  /* 0300b4e7 MOV dword ptr [0x323b988],EAX */
    c->eip = 0x300b4e7u; recomp_jump(c, 0x300b4ecu); return;
}

void fn_0300b4ec(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b4ecu; recomp_jump(c, 0x300b536u); return; }  /* 0300b4ec JNE 0x300b536 */
    c->eip = 0x300b4ecu; recomp_jump(c, 0x300b4eeu); return;
}

void fn_0300b4ee(X86 *RECOMP_CTX c) {
    {   /* 0300b4ee PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b4eeu; recomp_jump(c, 0x300b4f3u); return;
}

void fn_0300b4f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b4f3 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b4f3u; recomp_jump(c, 0x300b4f6u); return;
}

void fn_0300b4f6(X86 *RECOMP_CTX c) {
    {   /* 0300b4f6 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b4fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b4f6u; recomp_jump(c, 0x300b4fcu); return;
}

void fn_0300b4fc(X86 *RECOMP_CTX c) {
    {   /* 0300b4fc PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b4fcu; recomp_jump(c, 0x300b501u); return;
}

void fn_0300b501(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b501 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b501u; recomp_jump(c, 0x300b504u); return;
}

void fn_0300b504(X86 *RECOMP_CTX c) {
    {   /* 0300b504 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b50au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b504u; recomp_jump(c, 0x300b50au); return;
}

void fn_0300b50a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0300b50a LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b50au; recomp_jump(c, 0x300b50du); return;
}

void fn_0300b50d(X86 *RECOMP_CTX c) {
    {   /* 0300b50d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b50du; recomp_jump(c, 0x300b50eu); return;
}

void fn_0300b50e(X86 *RECOMP_CTX c) {
    {   /* 0300b50e PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b50eu; recomp_jump(c, 0x300b513u); return;
}

void fn_0300b513(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0300b513 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b513u; recomp_jump(c, 0x300b516u); return;
}

void fn_0300b516(X86 *RECOMP_CTX c) {
    {   /* 0300b516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b516u; recomp_jump(c, 0x300b517u); return;
}

void fn_0300b517(X86 *RECOMP_CTX c) {
    {   /* 0300b517 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b517u; recomp_jump(c, 0x300b519u); return;
}

void fn_0300b519(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b519 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b519u; recomp_jump(c, 0x300b51fu); return;
}

void fn_0300b51f(X86 *RECOMP_CTX c) {
    {   /* 0300b51f CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b524u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b51fu; recomp_jump(c, 0x300b524u); return;
}

void fn_0300b524(X86 *RECOMP_CTX c) {
    {   /* 0300b524 PUSH 0x31dd8d0 */
        uint32_t v_ = 0x31dd8d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b524u; recomp_jump(c, 0x300b529u); return;
}

void fn_0300b529(X86 *RECOMP_CTX c) {
    c->eip = 0x300b529u; recomp_jump(c, 0x300b485u); return;  /* 0300b529 JMP 0x300b485 */
}

void fn_0300b52e(X86 *RECOMP_CTX c) {
    wr32(0x323b988u, (uint32_t)(c->r[3]));  /* 0300b52e MOV dword ptr [0x323b988],EBX */
    c->eip = 0x300b52eu; recomp_jump(c, 0x300b534u); return;
}

void fn_0300b534(X86 *RECOMP_CTX c) {
    c->eip = 0x300b534u; recomp_jump(c, 0x300b4eeu); return;  /* 0300b534 JMP 0x300b4ee */
}

void fn_0300b536(X86 *RECOMP_CTX c) {
    {   /* 0300b536 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b536u; recomp_jump(c, 0x300b538u); return;
}

void fn_0300b538(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b538 MOV ECX,EAX */
    c->eip = 0x300b538u; recomp_jump(c, 0x300b53au); return;
}

void fn_0300b53a(X86 *RECOMP_CTX c) {
    {   /* 0300b53a CALL 0x300d960 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b53fu);
        recomp_call(c, 0x300d960u);
    }
    c->eip = 0x300b53au; recomp_jump(c, 0x300b53fu); return;
}

void fn_0300b53f(X86 *RECOMP_CTX c) {
    {   /* 0300b53f PUSH 0xf8 */
        uint32_t v_ = 0xf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b53fu; recomp_jump(c, 0x300b544u); return;
}

void fn_0300b544(X86 *RECOMP_CTX c) {
    {   /* 0300b544 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b549u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b544u; recomp_jump(c, 0x300b549u); return;
}

void fn_0300b549(X86 *RECOMP_CTX c) {
    {   /* 0300b549 ADD ESP,0x4 */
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
    c->eip = 0x300b549u; recomp_jump(c, 0x300b54cu); return;
}

void fn_0300b54c(X86 *RECOMP_CTX c) {
    {   /* 0300b54c CMP EAX,EBX */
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
    c->eip = 0x300b54cu; recomp_jump(c, 0x300b54eu); return;
}

void fn_0300b54e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b54eu; recomp_jump(c, 0x300b5a4u); return; }  /* 0300b54e JE 0x300b5a4 */
    c->eip = 0x300b54eu; recomp_jump(c, 0x300b550u); return;
}

void fn_0300b550(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b550 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b550u; recomp_jump(c, 0x300b553u); return;
}

void fn_0300b553(X86 *RECOMP_CTX c) {
    {   /* 0300b553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b553u; recomp_jump(c, 0x300b554u); return;
}

void fn_0300b554(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b554 MOV ECX,EAX */
    c->eip = 0x300b554u; recomp_jump(c, 0x300b556u); return;
}

void fn_0300b556(X86 *RECOMP_CTX c) {
    {   /* 0300b556 CALL 0x3019560 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b55bu);
        recomp_call(c, 0x3019560u);
    }
    c->eip = 0x300b556u; recomp_jump(c, 0x300b55bu); return;
}

void fn_0300b55b(X86 *RECOMP_CTX c) {
    {   /* 0300b55b CMP EAX,EBX */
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
    c->eip = 0x300b55bu; recomp_jump(c, 0x300b55du); return;
}

void fn_0300b55d(X86 *RECOMP_CTX c) {
    wr32(0x323b974u, (uint32_t)(c->r[0]));  /* 0300b55d MOV dword ptr [0x323b974],EAX */
    c->eip = 0x300b55du; recomp_jump(c, 0x300b562u); return;
}

void fn_0300b562(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b562u; recomp_jump(c, 0x300b5acu); return; }  /* 0300b562 JNE 0x300b5ac */
    c->eip = 0x300b562u; recomp_jump(c, 0x300b564u); return;
}

void fn_0300b564(X86 *RECOMP_CTX c) {
    {   /* 0300b564 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b564u; recomp_jump(c, 0x300b569u); return;
}

void fn_0300b569(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b569 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b569u; recomp_jump(c, 0x300b56cu); return;
}

void fn_0300b56c(X86 *RECOMP_CTX c) {
    {   /* 0300b56c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b572u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b56cu; recomp_jump(c, 0x300b572u); return;
}

void fn_0300b572(X86 *RECOMP_CTX c) {
    {   /* 0300b572 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b572u; recomp_jump(c, 0x300b577u); return;
}

void fn_0300b577(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b577 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b577u; recomp_jump(c, 0x300b57au); return;
}

void fn_0300b57a(X86 *RECOMP_CTX c) {
    {   /* 0300b57a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b580u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b57au; recomp_jump(c, 0x300b580u); return;
}

void fn_0300b580(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0300b580 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b580u; recomp_jump(c, 0x300b583u); return;
}

void fn_0300b583(X86 *RECOMP_CTX c) {
    {   /* 0300b583 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b583u; recomp_jump(c, 0x300b584u); return;
}

void fn_0300b584(X86 *RECOMP_CTX c) {
    {   /* 0300b584 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b584u; recomp_jump(c, 0x300b589u); return;
}

void fn_0300b589(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0300b589 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b589u; recomp_jump(c, 0x300b58cu); return;
}

void fn_0300b58c(X86 *RECOMP_CTX c) {
    {   /* 0300b58c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b58cu; recomp_jump(c, 0x300b58du); return;
}

void fn_0300b58d(X86 *RECOMP_CTX c) {
    {   /* 0300b58d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b58du; recomp_jump(c, 0x300b58fu); return;
}

void fn_0300b58f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b58f LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b58fu; recomp_jump(c, 0x300b595u); return;
}

void fn_0300b595(X86 *RECOMP_CTX c) {
    {   /* 0300b595 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b59au);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b595u; recomp_jump(c, 0x300b59au); return;
}

void fn_0300b59a(X86 *RECOMP_CTX c) {
    {   /* 0300b59a PUSH 0x31dd8ac */
        uint32_t v_ = 0x31dd8acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b59au; recomp_jump(c, 0x300b59fu); return;
}

void fn_0300b59f(X86 *RECOMP_CTX c) {
    c->eip = 0x300b59fu; recomp_jump(c, 0x300b485u); return;  /* 0300b59f JMP 0x300b485 */
}

void fn_0300b5a4(X86 *RECOMP_CTX c) {
    wr32(0x323b974u, (uint32_t)(c->r[3]));  /* 0300b5a4 MOV dword ptr [0x323b974],EBX */
    c->eip = 0x300b5a4u; recomp_jump(c, 0x300b5aau); return;
}

void fn_0300b5aa(X86 *RECOMP_CTX c) {
    c->eip = 0x300b5aau; recomp_jump(c, 0x300b564u); return;  /* 0300b5aa JMP 0x300b564 */
}

void fn_0300b5ac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b5ac MOV ECX,EAX */
    c->eip = 0x300b5acu; recomp_jump(c, 0x300b5aeu); return;
}

void fn_0300b5ae(X86 *RECOMP_CTX c) {
    {   /* 0300b5ae CALL 0x3017ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b5b3u);
        recomp_call(c, 0x3017ba0u);
    }
    c->eip = 0x300b5aeu; recomp_jump(c, 0x300b5b3u); return;
}

void fn_0300b5b3(X86 *RECOMP_CTX c) {
    {   /* 0300b5b3 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b5b3u; recomp_jump(c, 0x300b5b5u); return;
}

void fn_0300b5b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b5b5u; recomp_jump(c, 0x300b5f7u); return; }  /* 0300b5b5 JNE 0x300b5f7 */
    c->eip = 0x300b5b5u; recomp_jump(c, 0x300b5b7u); return;
}

void fn_0300b5b7(X86 *RECOMP_CTX c) {
    {   /* 0300b5b7 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b5b7u; recomp_jump(c, 0x300b5bcu); return;
}

void fn_0300b5bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b5bc LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b5bcu; recomp_jump(c, 0x300b5bfu); return;
}

void fn_0300b5bf(X86 *RECOMP_CTX c) {
    {   /* 0300b5bf CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b5c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b5bfu; recomp_jump(c, 0x300b5c5u); return;
}

void fn_0300b5c5(X86 *RECOMP_CTX c) {
    {   /* 0300b5c5 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b5c5u; recomp_jump(c, 0x300b5cau); return;
}

void fn_0300b5ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b5ca LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b5cau; recomp_jump(c, 0x300b5cdu); return;
}

void fn_0300b5cd(X86 *RECOMP_CTX c) {
    {   /* 0300b5cd CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b5d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b5cdu; recomp_jump(c, 0x300b5d3u); return;
}

void fn_0300b5d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b5d3 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b5d3u; recomp_jump(c, 0x300b5d6u); return;
}

void fn_0300b5d6(X86 *RECOMP_CTX c) {
    {   /* 0300b5d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b5d6u; recomp_jump(c, 0x300b5d7u); return;
}

void fn_0300b5d7(X86 *RECOMP_CTX c) {
    {   /* 0300b5d7 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b5d7u; recomp_jump(c, 0x300b5dcu); return;
}

void fn_0300b5dc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0300b5dc LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b5dcu; recomp_jump(c, 0x300b5dfu); return;
}

void fn_0300b5df(X86 *RECOMP_CTX c) {
    {   /* 0300b5df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b5dfu; recomp_jump(c, 0x300b5e0u); return;
}

void fn_0300b5e0(X86 *RECOMP_CTX c) {
    {   /* 0300b5e0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b5e0u; recomp_jump(c, 0x300b5e2u); return;
}

void fn_0300b5e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b5e2 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b5e2u; recomp_jump(c, 0x300b5e8u); return;
}

void fn_0300b5e8(X86 *RECOMP_CTX c) {
    {   /* 0300b5e8 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b5edu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b5e8u; recomp_jump(c, 0x300b5edu); return;
}

void fn_0300b5ed(X86 *RECOMP_CTX c) {
    {   /* 0300b5ed PUSH 0x31dd88c */
        uint32_t v_ = 0x31dd88cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b5edu; recomp_jump(c, 0x300b5f2u); return;
}

void fn_0300b5f2(X86 *RECOMP_CTX c) {
    c->eip = 0x300b5f2u; recomp_jump(c, 0x300b485u); return;  /* 0300b5f2 JMP 0x300b485 */
}

void fn_0300b5f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x323b974u);  /* 0300b5f7 MOV EAX,dword ptr [0x323b974] */
    c->eip = 0x300b5f7u; recomp_jump(c, 0x300b5fcu); return;
}

void fn_0300b5fc(X86 *RECOMP_CTX c) {
    {   /* 0300b5fc CMP EAX,EBX */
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
    c->eip = 0x300b5fcu; recomp_jump(c, 0x300b5feu); return;
}

void fn_0300b5fe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b5feu; recomp_jump(c, 0x300b605u); return; }  /* 0300b5fe JE 0x300b605 */
    c->eip = 0x300b5feu; recomp_jump(c, 0x300b600u); return;
}

void fn_0300b600(X86 *RECOMP_CTX c) {
    {   /* 0300b600 ADD EAX,0x4 */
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
    c->eip = 0x300b600u; recomp_jump(c, 0x300b603u); return;
}

void fn_0300b603(X86 *RECOMP_CTX c) {
    c->eip = 0x300b603u; recomp_jump(c, 0x300b607u); return;  /* 0300b603 JMP 0x300b607 */
}

void fn_0300b605(X86 *RECOMP_CTX c) {
    {   /* 0300b605 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b605u; recomp_jump(c, 0x300b607u); return;
}

void fn_0300b607(X86 *RECOMP_CTX c) {
    {   /* 0300b607 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b607u; recomp_jump(c, 0x300b609u); return;
}

void fn_0300b609(X86 *RECOMP_CTX c) {
    {   /* 0300b609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b609u; recomp_jump(c, 0x300b60au); return;
}

void fn_0300b60a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300b60a MOV ECX,EDI */
    c->eip = 0x300b60au; recomp_jump(c, 0x300b60cu); return;
}

void fn_0300b60c(X86 *RECOMP_CTX c) {
    {   /* 0300b60c CALL 0x30024b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b611u);
        recomp_call(c, 0x30024b0u);
    }
    c->eip = 0x300b60cu; recomp_jump(c, 0x300b611u); return;
}

void fn_0300b611(X86 *RECOMP_CTX c) {
    {   /* 0300b611 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b611u; recomp_jump(c, 0x300b613u); return;
}

void fn_0300b613(X86 *RECOMP_CTX c) {
    {   /* 0300b613 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b618u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b613u; recomp_jump(c, 0x300b618u); return;
}

void fn_0300b618(X86 *RECOMP_CTX c) {
    {   /* 0300b618 ADD ESP,0x4 */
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
    c->eip = 0x300b618u; recomp_jump(c, 0x300b61bu); return;
}

void fn_0300b61b(X86 *RECOMP_CTX c) {
    {   /* 0300b61b CMP EAX,EBX */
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
    c->eip = 0x300b61bu; recomp_jump(c, 0x300b61du); return;
}

void fn_0300b61d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b61du; recomp_jump(c, 0x300b673u); return; }  /* 0300b61d JE 0x300b673 */
    c->eip = 0x300b61du; recomp_jump(c, 0x300b61fu); return;
}

void fn_0300b61f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b61f MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b61fu; recomp_jump(c, 0x300b622u); return;
}

void fn_0300b622(X86 *RECOMP_CTX c) {
    {   /* 0300b622 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b622u; recomp_jump(c, 0x300b623u); return;
}

void fn_0300b623(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b623 MOV ECX,EAX */
    c->eip = 0x300b623u; recomp_jump(c, 0x300b625u); return;
}

void fn_0300b625(X86 *RECOMP_CTX c) {
    {   /* 0300b625 CALL 0x3012930 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b62au);
        recomp_call(c, 0x3012930u);
    }
    c->eip = 0x300b625u; recomp_jump(c, 0x300b62au); return;
}

void fn_0300b62a(X86 *RECOMP_CTX c) {
    {   /* 0300b62a CMP EAX,EBX */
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
    c->eip = 0x300b62au; recomp_jump(c, 0x300b62cu); return;
}

void fn_0300b62c(X86 *RECOMP_CTX c) {
    wr32(0x323b978u, (uint32_t)(c->r[0]));  /* 0300b62c MOV dword ptr [0x323b978],EAX */
    c->eip = 0x300b62cu; recomp_jump(c, 0x300b631u); return;
}

void fn_0300b631(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b631u; recomp_jump(c, 0x300b67bu); return; }  /* 0300b631 JNE 0x300b67b */
    c->eip = 0x300b631u; recomp_jump(c, 0x300b633u); return;
}

void fn_0300b633(X86 *RECOMP_CTX c) {
    {   /* 0300b633 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b633u; recomp_jump(c, 0x300b638u); return;
}

void fn_0300b638(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b638 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b638u; recomp_jump(c, 0x300b63bu); return;
}

void fn_0300b63b(X86 *RECOMP_CTX c) {
    {   /* 0300b63b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b641u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b63bu; recomp_jump(c, 0x300b641u); return;
}

void fn_0300b641(X86 *RECOMP_CTX c) {
    {   /* 0300b641 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b641u; recomp_jump(c, 0x300b646u); return;
}

void fn_0300b646(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b646 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b646u; recomp_jump(c, 0x300b649u); return;
}

void fn_0300b649(X86 *RECOMP_CTX c) {
    {   /* 0300b649 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b64fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b649u; recomp_jump(c, 0x300b64fu); return;
}

void fn_0300b64f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0300b64f LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b64fu; recomp_jump(c, 0x300b652u); return;
}

void fn_0300b652(X86 *RECOMP_CTX c) {
    {   /* 0300b652 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b652u; recomp_jump(c, 0x300b653u); return;
}

void fn_0300b653(X86 *RECOMP_CTX c) {
    {   /* 0300b653 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b653u; recomp_jump(c, 0x300b658u); return;
}

void fn_0300b658(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0300b658 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b658u; recomp_jump(c, 0x300b65bu); return;
}

void fn_0300b65b(X86 *RECOMP_CTX c) {
    {   /* 0300b65b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b65bu; recomp_jump(c, 0x300b65cu); return;
}

void fn_0300b65c(X86 *RECOMP_CTX c) {
    {   /* 0300b65c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b65cu; recomp_jump(c, 0x300b65eu); return;
}

void fn_0300b65e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b65e LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b65eu; recomp_jump(c, 0x300b664u); return;
}

void fn_0300b664(X86 *RECOMP_CTX c) {
    {   /* 0300b664 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b669u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b664u; recomp_jump(c, 0x300b669u); return;
}

void fn_0300b669(X86 *RECOMP_CTX c) {
    {   /* 0300b669 PUSH 0x31dd86c */
        uint32_t v_ = 0x31dd86cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b669u; recomp_jump(c, 0x300b66eu); return;
}

void fn_0300b66e(X86 *RECOMP_CTX c) {
    c->eip = 0x300b66eu; recomp_jump(c, 0x300b485u); return;  /* 0300b66e JMP 0x300b485 */
}

void fn_0300b673(X86 *RECOMP_CTX c) {
    wr32(0x323b978u, (uint32_t)(c->r[3]));  /* 0300b673 MOV dword ptr [0x323b978],EBX */
    c->eip = 0x300b673u; recomp_jump(c, 0x300b679u); return;
}

void fn_0300b679(X86 *RECOMP_CTX c) {
    c->eip = 0x300b679u; recomp_jump(c, 0x300b633u); return;  /* 0300b679 JMP 0x300b633 */
}

void fn_0300b67b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b67b MOV ECX,EAX */
    c->eip = 0x300b67bu; recomp_jump(c, 0x300b67du); return;
}

void fn_0300b67d(X86 *RECOMP_CTX c) {
    {   /* 0300b67d CALL 0x3011380 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b682u);
        recomp_call(c, 0x3011380u);
    }
    c->eip = 0x300b67du; recomp_jump(c, 0x300b682u); return;
}

void fn_0300b682(X86 *RECOMP_CTX c) {
    {   /* 0300b682 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b682u; recomp_jump(c, 0x300b684u); return;
}

void fn_0300b684(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b684u; recomp_jump(c, 0x300b6c6u); return; }  /* 0300b684 JNE 0x300b6c6 */
    c->eip = 0x300b684u; recomp_jump(c, 0x300b686u); return;
}

void fn_0300b686(X86 *RECOMP_CTX c) {
    {   /* 0300b686 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b686u; recomp_jump(c, 0x300b68bu); return;
}

void fn_0300b68b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b68b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b68bu; recomp_jump(c, 0x300b68eu); return;
}

void fn_0300b68e(X86 *RECOMP_CTX c) {
    {   /* 0300b68e CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b694u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b68eu; recomp_jump(c, 0x300b694u); return;
}

void fn_0300b694(X86 *RECOMP_CTX c) {
    {   /* 0300b694 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b694u; recomp_jump(c, 0x300b699u); return;
}

void fn_0300b699(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b699 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b699u; recomp_jump(c, 0x300b69cu); return;
}

void fn_0300b69c(X86 *RECOMP_CTX c) {
    {   /* 0300b69c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b6a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b69cu; recomp_jump(c, 0x300b6a2u); return;
}

void fn_0300b6a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b6a2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b6a2u; recomp_jump(c, 0x300b6a5u); return;
}

void fn_0300b6a5(X86 *RECOMP_CTX c) {
    {   /* 0300b6a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6a5u; recomp_jump(c, 0x300b6a6u); return;
}

void fn_0300b6a6(X86 *RECOMP_CTX c) {
    {   /* 0300b6a6 PUSH 0x11d */
        uint32_t v_ = 0x11du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6a6u; recomp_jump(c, 0x300b6abu); return;
}

void fn_0300b6ab(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0300b6ab LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b6abu; recomp_jump(c, 0x300b6aeu); return;
}

void fn_0300b6ae(X86 *RECOMP_CTX c) {
    {   /* 0300b6ae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6aeu; recomp_jump(c, 0x300b6afu); return;
}

void fn_0300b6af(X86 *RECOMP_CTX c) {
    {   /* 0300b6af PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6afu; recomp_jump(c, 0x300b6b1u); return;
}

void fn_0300b6b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b6b1 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b6b1u; recomp_jump(c, 0x300b6b7u); return;
}

void fn_0300b6b7(X86 *RECOMP_CTX c) {
    {   /* 0300b6b7 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b6bcu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b6b7u; recomp_jump(c, 0x300b6bcu); return;
}

void fn_0300b6bc(X86 *RECOMP_CTX c) {
    {   /* 0300b6bc PUSH 0x31dd84c */
        uint32_t v_ = 0x31dd84cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6bcu; recomp_jump(c, 0x300b6c1u); return;
}

void fn_0300b6c1(X86 *RECOMP_CTX c) {
    c->eip = 0x300b6c1u; recomp_jump(c, 0x300b485u); return;  /* 0300b6c1 JMP 0x300b485 */
}

void fn_0300b6c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x323b978u);  /* 0300b6c6 MOV EAX,dword ptr [0x323b978] */
    c->eip = 0x300b6c6u; recomp_jump(c, 0x300b6cbu); return;
}

void fn_0300b6cb(X86 *RECOMP_CTX c) {
    {   /* 0300b6cb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6cbu; recomp_jump(c, 0x300b6cdu); return;
}

void fn_0300b6cd(X86 *RECOMP_CTX c) {
    {   /* 0300b6cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6cdu; recomp_jump(c, 0x300b6ceu); return;
}

void fn_0300b6ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300b6ce MOV ECX,EDI */
    c->eip = 0x300b6ceu; recomp_jump(c, 0x300b6d0u); return;
}

void fn_0300b6d0(X86 *RECOMP_CTX c) {
    {   /* 0300b6d0 CALL 0x30024b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b6d5u);
        recomp_call(c, 0x30024b0u);
    }
    c->eip = 0x300b6d0u; recomp_jump(c, 0x300b6d5u); return;
}

void fn_0300b6d5(X86 *RECOMP_CTX c) {
    {   /* 0300b6d5 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6d5u; recomp_jump(c, 0x300b6dau); return;
}

void fn_0300b6da(X86 *RECOMP_CTX c) {
    {   /* 0300b6da CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b6dfu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300b6dau; recomp_jump(c, 0x300b6dfu); return;
}

void fn_0300b6df(X86 *RECOMP_CTX c) {
    {   /* 0300b6df ADD ESP,0x4 */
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
    c->eip = 0x300b6dfu; recomp_jump(c, 0x300b6e2u); return;
}

void fn_0300b6e2(X86 *RECOMP_CTX c) {
    {   /* 0300b6e2 CMP EAX,EBX */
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
    c->eip = 0x300b6e2u; recomp_jump(c, 0x300b6e4u); return;
}

void fn_0300b6e4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b6e4u; recomp_jump(c, 0x300b73au); return; }  /* 0300b6e4 JE 0x300b73a */
    c->eip = 0x300b6e4u; recomp_jump(c, 0x300b6e6u); return;
}

void fn_0300b6e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0300b6e6 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x300b6e6u; recomp_jump(c, 0x300b6e9u); return;
}

void fn_0300b6e9(X86 *RECOMP_CTX c) {
    {   /* 0300b6e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6e9u; recomp_jump(c, 0x300b6eau); return;
}

void fn_0300b6ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b6ea MOV ECX,EAX */
    c->eip = 0x300b6eau; recomp_jump(c, 0x300b6ecu); return;
}

void fn_0300b6ec(X86 *RECOMP_CTX c) {
    {   /* 0300b6ec CALL 0x3024a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b6f1u);
        recomp_call(c, 0x3024a40u);
    }
    c->eip = 0x300b6ecu; recomp_jump(c, 0x300b6f1u); return;
}

void fn_0300b6f1(X86 *RECOMP_CTX c) {
    {   /* 0300b6f1 CMP EAX,EBX */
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
    c->eip = 0x300b6f1u; recomp_jump(c, 0x300b6f3u); return;
}

void fn_0300b6f3(X86 *RECOMP_CTX c) {
    wr32(0x323b97cu, (uint32_t)(c->r[0]));  /* 0300b6f3 MOV dword ptr [0x323b97c],EAX */
    c->eip = 0x300b6f3u; recomp_jump(c, 0x300b6f8u); return;
}

void fn_0300b6f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b6f8u; recomp_jump(c, 0x300b742u); return; }  /* 0300b6f8 JNE 0x300b742 */
    c->eip = 0x300b6f8u; recomp_jump(c, 0x300b6fau); return;
}

void fn_0300b6fa(X86 *RECOMP_CTX c) {
    {   /* 0300b6fa PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b6fau; recomp_jump(c, 0x300b6ffu); return;
}

void fn_0300b6ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b6ff LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b6ffu; recomp_jump(c, 0x300b702u); return;
}

void fn_0300b702(X86 *RECOMP_CTX c) {
    {   /* 0300b702 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b708u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b702u; recomp_jump(c, 0x300b708u); return;
}

void fn_0300b708(X86 *RECOMP_CTX c) {
    {   /* 0300b708 PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b708u; recomp_jump(c, 0x300b70du); return;
}

void fn_0300b70d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b70d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b70du; recomp_jump(c, 0x300b710u); return;
}

void fn_0300b710(X86 *RECOMP_CTX c) {
    {   /* 0300b710 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b716u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b710u; recomp_jump(c, 0x300b716u); return;
}

void fn_0300b716(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0300b716 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b716u; recomp_jump(c, 0x300b719u); return;
}

void fn_0300b719(X86 *RECOMP_CTX c) {
    {   /* 0300b719 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b719u; recomp_jump(c, 0x300b71au); return;
}

void fn_0300b71a(X86 *RECOMP_CTX c) {
    {   /* 0300b71a PUSH 0x125 */
        uint32_t v_ = 0x125u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b71au; recomp_jump(c, 0x300b71fu); return;
}

void fn_0300b71f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0300b71f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b71fu; recomp_jump(c, 0x300b722u); return;
}

void fn_0300b722(X86 *RECOMP_CTX c) {
    {   /* 0300b722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b722u; recomp_jump(c, 0x300b723u); return;
}

void fn_0300b723(X86 *RECOMP_CTX c) {
    {   /* 0300b723 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b723u; recomp_jump(c, 0x300b725u); return;
}

void fn_0300b725(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b725 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b725u; recomp_jump(c, 0x300b72bu); return;
}

void fn_0300b72b(X86 *RECOMP_CTX c) {
    {   /* 0300b72b CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b730u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b72bu; recomp_jump(c, 0x300b730u); return;
}

void fn_0300b730(X86 *RECOMP_CTX c) {
    {   /* 0300b730 PUSH 0x31dd82c */
        uint32_t v_ = 0x31dd82cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b730u; recomp_jump(c, 0x300b735u); return;
}

void fn_0300b735(X86 *RECOMP_CTX c) {
    c->eip = 0x300b735u; recomp_jump(c, 0x300b485u); return;  /* 0300b735 JMP 0x300b485 */
}

void fn_0300b73a(X86 *RECOMP_CTX c) {
    wr32(0x323b97cu, (uint32_t)(c->r[3]));  /* 0300b73a MOV dword ptr [0x323b97c],EBX */
    c->eip = 0x300b73au; recomp_jump(c, 0x300b740u); return;
}

void fn_0300b740(X86 *RECOMP_CTX c) {
    c->eip = 0x300b740u; recomp_jump(c, 0x300b6fau); return;  /* 0300b740 JMP 0x300b6fa */
}

void fn_0300b742(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300b742 MOV ECX,EAX */
    c->eip = 0x300b742u; recomp_jump(c, 0x300b744u); return;
}

void fn_0300b744(X86 *RECOMP_CTX c) {
    {   /* 0300b744 CALL 0x3024a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b749u);
        recomp_call(c, 0x3024a10u);
    }
    c->eip = 0x300b744u; recomp_jump(c, 0x300b749u); return;
}

void fn_0300b749(X86 *RECOMP_CTX c) {
    {   /* 0300b749 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b749u; recomp_jump(c, 0x300b74bu); return;
}

void fn_0300b74b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300b74bu; recomp_jump(c, 0x300b78du); return; }  /* 0300b74b JNE 0x300b78d */
    c->eip = 0x300b74bu; recomp_jump(c, 0x300b74du); return;
}

void fn_0300b74d(X86 *RECOMP_CTX c) {
    {   /* 0300b74d PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b74du; recomp_jump(c, 0x300b752u); return;
}

void fn_0300b752(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b752 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b752u; recomp_jump(c, 0x300b755u); return;
}

void fn_0300b755(X86 *RECOMP_CTX c) {
    {   /* 0300b755 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b75bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b755u; recomp_jump(c, 0x300b75bu); return;
}

void fn_0300b75b(X86 *RECOMP_CTX c) {
    {   /* 0300b75b PUSH 0x31dd3b0 */
        uint32_t v_ = 0x31dd3b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b75bu; recomp_jump(c, 0x300b760u); return;
}

void fn_0300b760(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0300b760 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b760u; recomp_jump(c, 0x300b763u); return;
}

void fn_0300b763(X86 *RECOMP_CTX c) {
    {   /* 0300b763 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b769u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b763u; recomp_jump(c, 0x300b769u); return;
}

void fn_0300b769(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0300b769 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x300b769u; recomp_jump(c, 0x300b76cu); return;
}

void fn_0300b76c(X86 *RECOMP_CTX c) {
    {   /* 0300b76c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b76cu; recomp_jump(c, 0x300b76du); return;
}

void fn_0300b76d(X86 *RECOMP_CTX c) {
    {   /* 0300b76d PUSH 0x12a */
        uint32_t v_ = 0x12au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b76du; recomp_jump(c, 0x300b772u); return;
}

void fn_0300b772(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0300b772 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300b772u; recomp_jump(c, 0x300b775u); return;
}

void fn_0300b775(X86 *RECOMP_CTX c) {
    {   /* 0300b775 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b775u; recomp_jump(c, 0x300b776u); return;
}

void fn_0300b776(X86 *RECOMP_CTX c) {
    {   /* 0300b776 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b776u; recomp_jump(c, 0x300b778u); return;
}

void fn_0300b778(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0300b778 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x300b778u; recomp_jump(c, 0x300b77eu); return;
}

void fn_0300b77e(X86 *RECOMP_CTX c) {
    {   /* 0300b77e CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b783u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x300b77eu; recomp_jump(c, 0x300b783u); return;
}

void fn_0300b783(X86 *RECOMP_CTX c) {
    {   /* 0300b783 PUSH 0x31dd80c */
        uint32_t v_ = 0x31dd80cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b783u; recomp_jump(c, 0x300b788u); return;
}

void fn_0300b788(X86 *RECOMP_CTX c) {
    c->eip = 0x300b788u; recomp_jump(c, 0x300b485u); return;  /* 0300b788 JMP 0x300b485 */
}

void fn_0300b78d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x323b97cu);  /* 0300b78d MOV EAX,dword ptr [0x323b97c] */
    c->eip = 0x300b78du; recomp_jump(c, 0x300b792u); return;
}

void fn_0300b792(X86 *RECOMP_CTX c) {
    {   /* 0300b792 CMP EAX,EBX */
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
    c->eip = 0x300b792u; recomp_jump(c, 0x300b794u); return;
}

void fn_0300b794(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300b794u; recomp_jump(c, 0x300b79bu); return; }  /* 0300b794 JE 0x300b79b */
    c->eip = 0x300b794u; recomp_jump(c, 0x300b796u); return;
}

void fn_0300b796(X86 *RECOMP_CTX c) {
    {   /* 0300b796 ADD EAX,0x8 */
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
    c->eip = 0x300b796u; recomp_jump(c, 0x300b799u); return;
}

void fn_0300b799(X86 *RECOMP_CTX c) {
    c->eip = 0x300b799u; recomp_jump(c, 0x300b79du); return;  /* 0300b799 JMP 0x300b79d */
}

void fn_0300b79b(X86 *RECOMP_CTX c) {
    {   /* 0300b79b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b79bu; recomp_jump(c, 0x300b79du); return;
}

void fn_0300b79d(X86 *RECOMP_CTX c) {
    {   /* 0300b79d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b79du; recomp_jump(c, 0x300b79fu); return;
}

void fn_0300b79f(X86 *RECOMP_CTX c) {
    {   /* 0300b79f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b79fu; recomp_jump(c, 0x300b7a0u); return;
}

void fn_0300b7a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300b7a0 MOV ECX,EDI */
    c->eip = 0x300b7a0u; recomp_jump(c, 0x300b7a2u); return;
}

void fn_0300b7a2(X86 *RECOMP_CTX c) {
    {   /* 0300b7a2 CALL 0x30024b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b7a7u);
        recomp_call(c, 0x30024b0u);
    }
    c->eip = 0x300b7a2u; recomp_jump(c, 0x300b7a7u); return;
}

void fn_0300b7a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 0300b7a7 LEA ECX,dword ptr [EBP + -0x158] */
    c->eip = 0x300b7a7u; recomp_jump(c, 0x300b7adu); return;
}

void fn_0300b7ad(X86 *RECOMP_CTX c) {
    {   /* 0300b7ad CALL 0x300ca10 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b7b2u);
        recomp_call(c, 0x300ca10u);
    }
    c->eip = 0x300b7adu; recomp_jump(c, 0x300b7b2u); return;
}

void fn_0300b7b2(X86 *RECOMP_CTX c) {
    {   /* 0300b7b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300b7b2u; recomp_jump(c, 0x300b7b3u); return;
}

void fn_0300b7b3(X86 *RECOMP_CTX c) {
    {   /* 0300b7b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b7b3u; recomp_jump(c, 0x300b7b4u); return;
}

void fn_0300b7b4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0300b7b4 MOV AL,0x1 */
    c->eip = 0x300b7b4u; recomp_jump(c, 0x300b7b6u); return;
}

void fn_0300b7b6(X86 *RECOMP_CTX c) {
    {   /* 0300b7b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b7b6u; recomp_jump(c, 0x300b7b7u); return;
}

void fn_0300b7b7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b7b7 MOV ESP,EBP */
    c->eip = 0x300b7b7u; recomp_jump(c, 0x300b7b9u); return;
}

void fn_0300b7b9(X86 *RECOMP_CTX c) {
    {   /* 0300b7b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b7b9u; recomp_jump(c, 0x300b7bau); return;
}

void fn_0300b7ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300b7ba RET 0x4 */
}

void fn_0300b7bd(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 0300b7bd MOVSX EAX,DL */
    c->eip = 0x300b7bdu; recomp_jump(c, 0x300b7c0u); return;
}

void fn_0300b7c0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc0u));  /* 0300b7c0 MOV EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x300b7c0u; recomp_jump(c, 0x300b7c3u); return;
}

void fn_0300b7c3(X86 *RECOMP_CTX c) {
    {   /* 0300b7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7c3u; recomp_jump(c, 0x300b7c4u); return;
}

void fn_0300b7c4(X86 *RECOMP_CTX c) {
    {   /* 0300b7c4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7c4u; recomp_jump(c, 0x300b7c5u); return;
}

void fn_0300b7c5(X86 *RECOMP_CTX c) {
    {   /* 0300b7c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7c5u; recomp_jump(c, 0x300b7c6u); return;
}

void fn_0300b7c6(X86 *RECOMP_CTX c) {
    {   /* 0300b7c6 PUSH 0x31dd770 */
        uint32_t v_ = 0x31dd770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7c6u; recomp_jump(c, 0x300b7cbu); return;
}

void fn_0300b7cb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffaa8u);  /* 0300b7cb LEA EAX,dword ptr [EBP + -0x558] */
    c->eip = 0x300b7cbu; recomp_jump(c, 0x300b7d1u); return;
}

void fn_0300b7d1(X86 *RECOMP_CTX c) {
    {   /* 0300b7d1 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7d1u; recomp_jump(c, 0x300b7d6u); return;
}

void fn_0300b7d6(X86 *RECOMP_CTX c) {
    {   /* 0300b7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7d6u; recomp_jump(c, 0x300b7d7u); return;
}

void fn_0300b7d7(X86 *RECOMP_CTX c) {
    {   /* 0300b7d7 CALL dword ptr [0x31db27c] */
        uint32_t t_ = rd32(0x31db27cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300b7ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b7d7u; recomp_jump(c, 0x300b7ddu); return;
}

void fn_0300b7dd(X86 *RECOMP_CTX c) {
    {   /* 0300b7dd ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b7ddu; recomp_jump(c, 0x300b7e0u); return;
}

void fn_0300b7e0(X86 *RECOMP_CTX c) {
    {   /* 0300b7e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7e0u; recomp_jump(c, 0x300b7e1u); return;
}

void fn_0300b7e1(X86 *RECOMP_CTX c) {
    {   /* 0300b7e1 PUSH 0x31dd764 */
        uint32_t v_ = 0x31dd764u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7e1u; recomp_jump(c, 0x300b7e6u); return;
}

void fn_0300b7e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffaa8u);  /* 0300b7e6 LEA ECX,dword ptr [EBP + -0x558] */
    c->eip = 0x300b7e6u; recomp_jump(c, 0x300b7ecu); return;
}

void fn_0300b7ec(X86 *RECOMP_CTX c) {
    {   /* 0300b7ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7ecu; recomp_jump(c, 0x300b7edu); return;
}

void fn_0300b7ed(X86 *RECOMP_CTX c) {
    {   /* 0300b7ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b7edu; recomp_jump(c, 0x300b7eeu); return;
}

void fn_0300b7ee(X86 *RECOMP_CTX c) {
    {   /* 0300b7ee CALL dword ptr [0x31db3d4] */
        uint32_t t_ = rd32(0x31db3d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x300b7f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300b7eeu; recomp_jump(c, 0x300b7f4u); return;
}

void fn_0300b7f4(X86 *RECOMP_CTX c) {
    {   /* 0300b7f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300b7f4u; recomp_jump(c, 0x300b7f5u); return;
}

void fn_0300b7f5(X86 *RECOMP_CTX c) {
    {   /* 0300b7f5 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b7f5u; recomp_jump(c, 0x300b7f7u); return;
}

void fn_0300b7f7(X86 *RECOMP_CTX c) {
    {   /* 0300b7f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300b7f7u; recomp_jump(c, 0x300b7f8u); return;
}

void fn_0300b7f8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300b7f8 MOV ESP,EBP */
    c->eip = 0x300b7f8u; recomp_jump(c, 0x300b7fau); return;
}

void fn_0300b7fa(X86 *RECOMP_CTX c) {
    {   /* 0300b7fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300b7fau; recomp_jump(c, 0x300b7fbu); return;
}

void fn_0300b7fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300b7fb RET 0x4 */
}

void fn_0300b940(X86 *RECOMP_CTX c) {
    {   /* 0300b940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b940u; recomp_jump(c, 0x300b941u); return;
}

void fn_0300b941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300b941 MOV EBP,ESP */
    c->eip = 0x300b941u; recomp_jump(c, 0x300b943u); return;
}

void fn_0300b943(X86 *RECOMP_CTX c) {
    {   /* 0300b943 SUB ESP,0x20 */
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
    c->eip = 0x300b943u; recomp_jump(c, 0x300b946u); return;
}

void fn_0300b946(X86 *RECOMP_CTX c) {
    {   /* 0300b946 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b946u; recomp_jump(c, 0x300b947u); return;
}

void fn_0300b947(X86 *RECOMP_CTX c) {
    {   /* 0300b947 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b947u; recomp_jump(c, 0x300b948u); return;
}

void fn_0300b948(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300b948 MOV ESI,ECX */
    c->eip = 0x300b948u; recomp_jump(c, 0x300b94au); return;
}

void fn_0300b94a(X86 *RECOMP_CTX c) {
    {   /* 0300b94a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300b94au; recomp_jump(c, 0x300b94bu); return;
}

void fn_0300b94b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x31dda38u));  /* 0300b94b MOV dword ptr [ESI],0x31dda38 */
    c->eip = 0x300b94bu; recomp_jump(c, 0x300b951u); return;
}

void fn_0300b951(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1u;  /* 0300b951 MOV EDI,0x1 */
    c->eip = 0x300b951u; recomp_jump(c, 0x300b956u); return;
}

void fn_0300b956(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 0300b956 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x300b956u; recomp_jump(c, 0x300b959u); return;
}

void fn_0300b959(X86 *RECOMP_CTX c) {
    {   /* 0300b959 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300b959u; recomp_jump(c, 0x300b95bu); return;
}

void fn_0300b95b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x5cu);  /* 0300b95b LEA ECX,dword ptr [ESI + 0x5c] */
    c->eip = 0x300b95bu; recomp_jump(c, 0x300b95eu); return;
}

void fn_0300b95e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0300b95e MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x300b95eu; recomp_jump(c, 0x300b961u); return;
}

void fn_0300b961(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0300b961 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x300b961u; recomp_jump(c, 0x300b964u); return;
}

void fn_0300b964(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0xffff0000u));  /* 0300b964 MOV dword ptr [ESI + 0x1c],0xffff0000 */
    c->eip = 0x300b964u; recomp_jump(c, 0x300b96bu); return;
}

void fn_0300b96b(X86 *RECOMP_CTX c) {
    {   /* 0300b96b CALL 0x3002490 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b970u);
        recomp_call(c, 0x3002490u);
    }
    c->eip = 0x300b96bu; recomp_jump(c, 0x300b970u); return;
}

void fn_0300b970(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x6cu);  /* 0300b970 LEA ECX,dword ptr [ESI + 0x6c] */
    c->eip = 0x300b970u; recomp_jump(c, 0x300b973u); return;
}

void fn_0300b973(X86 *RECOMP_CTX c) {
    {   /* 0300b973 CALL 0x300d140 */
        c->r[4] -= 4; wr32(c->r[4], 0x300b978u);
        recomp_call(c, 0x300d140u);
    }
    c->eip = 0x300b973u; recomp_jump(c, 0x300b978u); return;
}

void fn_0300b978(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 0300b978 MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x300b978u; recomp_jump(c, 0x300b97eu); return;
}

void fn_0300b97e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 0300b97e MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x300b97eu; recomp_jump(c, 0x300b984u); return;
}

void fn_0300b984(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 0300b984 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x300b984u; recomp_jump(c, 0x300b98au); return;
}

void fn_0300b98a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 0300b98a MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x300b98au; recomp_jump(c, 0x300b990u); return;
}

void fn_0300b990(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 0300b990 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x300b990u; recomp_jump(c, 0x300b996u); return;
}

void fn_0300b996(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 0300b996 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x300b996u; recomp_jump(c, 0x300b99cu); return;
}

void fn_0300b99c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 0300b99c MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x300b99cu; recomp_jump(c, 0x300b9a2u); return;
}

void fn_0300b9a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 0300b9a2 MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x300b9a2u; recomp_jump(c, 0x300b9a8u); return;
}

void fn_0300b9a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 0300b9a8 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x300b9a8u; recomp_jump(c, 0x300b9aeu); return;
}

void fn_0300b9ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 0300b9ae MOV dword ptr [ESI + 0xc8],EBX */
    c->eip = 0x300b9aeu; recomp_jump(c, 0x300b9b4u); return;
}

void fn_0300b9b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 0300b9b4 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x300b9b4u; recomp_jump(c, 0x300b9bau); return;
}

void fn_0300b9ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 0300b9ba MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x300b9bau; recomp_jump(c, 0x300b9c0u); return;
}

void fn_0300b9c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 0300b9c0 MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x300b9c0u; recomp_jump(c, 0x300b9c6u); return;
}

void fn_0300b9c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 0300b9c6 MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x300b9c6u; recomp_jump(c, 0x300b9ccu); return;
}

void fn_0300b9cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 0300b9cc MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x300b9ccu; recomp_jump(c, 0x300b9d2u); return;
}

void fn_0300b9d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 0300b9d2 MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x300b9d2u; recomp_jump(c, 0x300b9d8u); return;
}

void fn_0300b9d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x108u);  /* 0300b9d8 LEA ECX,dword ptr [ESI + 0x108] */
    c->eip = 0x300b9d8u; recomp_jump(c, 0x300b9deu); return;
}

void fn_0300b9de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 0300b9de MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x300b9deu; recomp_jump(c, 0x300b9e4u); return;
}

void fn_0300b9e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 0300b9e4 MOV dword ptr [ESI + 0xf4],EBX */
    c->eip = 0x300b9e4u; recomp_jump(c, 0x300b9eau); return;
}

void fn_0300b9ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[3]));  /* 0300b9ea MOV dword ptr [ESI + 0xf8],EBX */
    c->eip = 0x300b9eau; recomp_jump(c, 0x300b9f0u); return;
}

void fn_0300b9f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 0300b9f0 MOV dword ptr [ESI + 0xfc],EBX */
    c->eip = 0x300b9f0u; recomp_jump(c, 0x300b9f6u); return;
}

void fn_0300b9f6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x100u), (uint8_t)((uint8_t)c->r[3]));  /* 0300b9f6 MOV byte ptr [ESI + 0x100],BL */
    c->eip = 0x300b9f6u; recomp_jump(c, 0x300b9fcu); return;
}

void fn_0300b9fc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x101u), (uint8_t)(0x1u));  /* 0300b9fc MOV byte ptr [ESI + 0x101],0x1 */
    c->eip = 0x300b9fcu; recomp_jump(c, 0x300ba03u); return;
}

void fn_0300ba03(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x102u), (uint8_t)((uint8_t)c->r[3]));  /* 0300ba03 MOV byte ptr [ESI + 0x102],BL */
    c->eip = 0x300ba03u; recomp_jump(c, 0x300ba09u); return;
}

void fn_0300ba09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 0300ba09 MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x300ba09u; recomp_jump(c, 0x300ba0fu); return;
}

void fn_0300ba0f(X86 *RECOMP_CTX c) {
    {   /* 0300ba0f CALL 0x300d900 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ba14u);
        recomp_call(c, 0x300d900u);
    }
    c->eip = 0x300ba0fu; recomp_jump(c, 0x300ba14u); return;
}

void fn_0300ba14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x390u), (uint32_t)(c->r[3]));  /* 0300ba14 MOV dword ptr [ESI + 0x390],EBX */
    c->eip = 0x300ba14u; recomp_jump(c, 0x300ba1au); return;
}

void fn_0300ba1a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x394u), (uint32_t)(c->r[3]));  /* 0300ba1a MOV dword ptr [ESI + 0x394],EBX */
    c->eip = 0x300ba1au; recomp_jump(c, 0x300ba20u); return;
}

void fn_0300ba20(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x398u), (uint32_t)(c->r[3]));  /* 0300ba20 MOV dword ptr [ESI + 0x398],EBX */
    c->eip = 0x300ba20u; recomp_jump(c, 0x300ba26u); return;
}

void fn_0300ba26(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a0u), (uint32_t)(c->r[3]));  /* 0300ba26 MOV dword ptr [ESI + 0x3a0],EBX */
    c->eip = 0x300ba26u; recomp_jump(c, 0x300ba2cu); return;
}

void fn_0300ba2c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a4u), (uint32_t)(c->r[3]));  /* 0300ba2c MOV dword ptr [ESI + 0x3a4],EBX */
    c->eip = 0x300ba2cu; recomp_jump(c, 0x300ba32u); return;
}

void fn_0300ba32(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a8u), (uint32_t)(c->r[3]));  /* 0300ba32 MOV dword ptr [ESI + 0x3a8],EBX */
    c->eip = 0x300ba32u; recomp_jump(c, 0x300ba38u); return;
}

void fn_0300ba38(X86 *RECOMP_CTX c) {
    {   /* 0300ba38 PUSH 0x31dda20 */
        uint32_t v_ = 0x31dda20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ba38u; recomp_jump(c, 0x300ba3du); return;
}

void fn_0300ba3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3b0u);  /* 0300ba3d LEA ECX,dword ptr [ESI + 0x3b0] */
    c->eip = 0x300ba3du; recomp_jump(c, 0x300ba43u); return;
}

void fn_0300ba43(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3acu), (uint8_t)((uint8_t)c->r[3]));  /* 0300ba43 MOV byte ptr [ESI + 0x3ac],BL */
    c->eip = 0x300ba43u; recomp_jump(c, 0x300ba49u); return;
}

void fn_0300ba49(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3adu), (uint8_t)((uint8_t)c->r[3]));  /* 0300ba49 MOV byte ptr [ESI + 0x3ad],BL */
    c->eip = 0x300ba49u; recomp_jump(c, 0x300ba4fu); return;
}

void fn_0300ba4f(X86 *RECOMP_CTX c) {
    {   /* 0300ba4f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ba55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ba4fu; recomp_jump(c, 0x300ba55u); return;
}

void fn_0300ba55(X86 *RECOMP_CTX c) {
    {   /* 0300ba55 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300ba55u; recomp_jump(c, 0x300ba5au); return;
}

void fn_0300ba5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3ccu);  /* 0300ba5a LEA ECX,dword ptr [ESI + 0x3cc] */
    c->eip = 0x300ba5au; recomp_jump(c, 0x300ba60u); return;
}

void fn_0300ba60(X86 *RECOMP_CTX c) {
    {   /* 0300ba60 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300ba66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300ba60u; recomp_jump(c, 0x300ba66u); return;
}

void fn_0300ba66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3f8u);  /* 0300ba66 LEA ECX,dword ptr [ESI + 0x3f8] */
    c->eip = 0x300ba66u; recomp_jump(c, 0x300ba6cu); return;
}

void fn_0300ba6c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3e8u), (uint8_t)((uint8_t)c->r[3]));  /* 0300ba6c MOV byte ptr [ESI + 0x3e8],BL */
    c->eip = 0x300ba6cu; recomp_jump(c, 0x300ba72u); return;
}

void fn_0300ba72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ecu), (uint32_t)(c->r[7]));  /* 0300ba72 MOV dword ptr [ESI + 0x3ec],EDI */
    c->eip = 0x300ba72u; recomp_jump(c, 0x300ba78u); return;
}

void fn_0300ba78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3f0u), (uint32_t)(c->r[7]));  /* 0300ba78 MOV dword ptr [ESI + 0x3f0],EDI */
    c->eip = 0x300ba78u; recomp_jump(c, 0x300ba7eu); return;
}

void fn_0300ba7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3f4u), (uint32_t)(c->r[3]));  /* 0300ba7e MOV dword ptr [ESI + 0x3f4],EBX */
    c->eip = 0x300ba7eu; recomp_jump(c, 0x300ba84u); return;
}

void fn_0300ba84(X86 *RECOMP_CTX c) {
    {   /* 0300ba84 CALL 0x3010590 */
        c->r[4] -= 4; wr32(c->r[4], 0x300ba89u);
        recomp_call(c, 0x3010590u);
    }
    c->eip = 0x300ba84u; recomp_jump(c, 0x300ba89u); return;
}

void fn_0300ba89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x51cu);  /* 0300ba89 LEA ECX,dword ptr [ESI + 0x51c] */
    c->eip = 0x300ba89u; recomp_jump(c, 0x300ba8fu); return;
}

void fn_0300ba8f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x514u), (uint8_t)((uint8_t)c->r[3]));  /* 0300ba8f MOV byte ptr [ESI + 0x514],BL */
    c->eip = 0x300ba8fu; recomp_jump(c, 0x300ba95u); return;
}

void fn_0300ba95(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x515u), (uint8_t)((uint8_t)c->r[3]));  /* 0300ba95 MOV byte ptr [ESI + 0x515],BL */
    c->eip = 0x300ba95u; recomp_jump(c, 0x300ba9bu); return;
}

void fn_0300ba9b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x516u), (uint8_t)((uint8_t)c->r[3]));  /* 0300ba9b MOV byte ptr [ESI + 0x516],BL */
    c->eip = 0x300ba9bu; recomp_jump(c, 0x300baa1u); return;
}

void fn_0300baa1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x517u), (uint8_t)(0x1u));  /* 0300baa1 MOV byte ptr [ESI + 0x517],0x1 */
    c->eip = 0x300baa1u; recomp_jump(c, 0x300baa8u); return;
}

void fn_0300baa8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x518u), (uint32_t)(c->r[3]));  /* 0300baa8 MOV dword ptr [ESI + 0x518],EBX */
    c->eip = 0x300baa8u; recomp_jump(c, 0x300baaeu); return;
}

void fn_0300baae(X86 *RECOMP_CTX c) {
    {   /* 0300baae CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x300bab4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300baaeu; recomp_jump(c, 0x300bab4u); return;
}

void fn_0300bab4(X86 *RECOMP_CTX c) {
    {   /* 0300bab4 PUSH 0x31dda00 */
        uint32_t v_ = 0x31dda00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bab4u; recomp_jump(c, 0x300bab9u); return;
}

void fn_0300bab9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bab9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bab9u; recomp_jump(c, 0x300babcu); return;
}

void fn_0300babc(X86 *RECOMP_CTX c) {
    {   /* 0300babc CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300bac2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300babcu; recomp_jump(c, 0x300bac2u); return;
}

void fn_0300bac2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0300bac2 MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x300bac2u; recomp_jump(c, 0x300bac8u); return;
}

void fn_0300bac8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0300bac8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x300bac8u; recomp_jump(c, 0x300bacau); return;
}

void fn_0300baca(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0300baca LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bacau; recomp_jump(c, 0x300bacdu); return;
}

void fn_0300bacd(X86 *RECOMP_CTX c) {
    {   /* 0300bacd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bacdu; recomp_jump(c, 0x300baceu); return;
}

void fn_0300bace(X86 *RECOMP_CTX c) {
    {   /* 0300bace PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300baceu; recomp_jump(c, 0x300bacfu); return;
}

void fn_0300bacf(X86 *RECOMP_CTX c) {
    {   /* 0300bacf PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bacfu; recomp_jump(c, 0x300bad1u); return;
}

void fn_0300bad1(X86 *RECOMP_CTX c) {
    {   /* 0300bad1 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x300bad4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bad1u; recomp_jump(c, 0x300bad4u); return;
}

void fn_0300bad4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bad4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bad4u; recomp_jump(c, 0x300bad7u); return;
}

void fn_0300bad7(X86 *RECOMP_CTX c) {
    {   /* 0300bad7 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300baddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bad7u; recomp_jump(c, 0x300baddu); return;
}

void fn_0300badd(X86 *RECOMP_CTX c) {
    {   /* 0300badd PUSH 0x31dd9e0 */
        uint32_t v_ = 0x31dd9e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300baddu; recomp_jump(c, 0x300bae2u); return;
}

void fn_0300bae2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bae2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bae2u; recomp_jump(c, 0x300bae5u); return;
}

void fn_0300bae5(X86 *RECOMP_CTX c) {
    {   /* 0300bae5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300baebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bae5u; recomp_jump(c, 0x300baebu); return;
}

void fn_0300baeb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0300baeb MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x300baebu; recomp_jump(c, 0x300baf1u); return;
}

void fn_0300baf1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0300baf1 MOV EAX,dword ptr [ECX] */
    c->eip = 0x300baf1u; recomp_jump(c, 0x300baf3u); return;
}

void fn_0300baf3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0300baf3 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x300baf3u; recomp_jump(c, 0x300baf6u); return;
}

void fn_0300baf6(X86 *RECOMP_CTX c) {
    {   /* 0300baf6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300baf6u; recomp_jump(c, 0x300baf7u); return;
}

void fn_0300baf7(X86 *RECOMP_CTX c) {
    {   /* 0300baf7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300baf7u; recomp_jump(c, 0x300baf9u); return;
}

void fn_0300baf9(X86 *RECOMP_CTX c) {
    {   /* 0300baf9 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300baf9u; recomp_jump(c, 0x300bafbu); return;
}

void fn_0300bafb(X86 *RECOMP_CTX c) {
    {   /* 0300bafb CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x300bafeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bafbu; recomp_jump(c, 0x300bafeu); return;
}

void fn_0300bafe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bafe LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bafeu; recomp_jump(c, 0x300bb01u); return;
}

void fn_0300bb01(X86 *RECOMP_CTX c) {
    {   /* 0300bb01 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300bb07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb01u; recomp_jump(c, 0x300bb07u); return;
}

void fn_0300bb07(X86 *RECOMP_CTX c) {
    {   /* 0300bb07 PUSH 0x31dd9c0 */
        uint32_t v_ = 0x31dd9c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb07u; recomp_jump(c, 0x300bb0cu); return;
}

void fn_0300bb0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bb0c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb0cu; recomp_jump(c, 0x300bb0fu); return;
}

void fn_0300bb0f(X86 *RECOMP_CTX c) {
    {   /* 0300bb0f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300bb15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb0fu; recomp_jump(c, 0x300bb15u); return;
}

void fn_0300bb15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0300bb15 MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x300bb15u; recomp_jump(c, 0x300bb1bu); return;
}

void fn_0300bb1b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0300bb1b MOV EAX,dword ptr [ECX] */
    c->eip = 0x300bb1bu; recomp_jump(c, 0x300bb1du); return;
}

void fn_0300bb1d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0300bb1d LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb1du; recomp_jump(c, 0x300bb20u); return;
}

void fn_0300bb20(X86 *RECOMP_CTX c) {
    {   /* 0300bb20 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb20u; recomp_jump(c, 0x300bb21u); return;
}

void fn_0300bb21(X86 *RECOMP_CTX c) {
    {   /* 0300bb21 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb21u; recomp_jump(c, 0x300bb23u); return;
}

void fn_0300bb23(X86 *RECOMP_CTX c) {
    {   /* 0300bb23 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb23u; recomp_jump(c, 0x300bb25u); return;
}

void fn_0300bb25(X86 *RECOMP_CTX c) {
    {   /* 0300bb25 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x300bb28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb25u; recomp_jump(c, 0x300bb28u); return;
}

void fn_0300bb28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bb28 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb28u; recomp_jump(c, 0x300bb2bu); return;
}

void fn_0300bb2b(X86 *RECOMP_CTX c) {
    {   /* 0300bb2b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300bb31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb2bu; recomp_jump(c, 0x300bb31u); return;
}

void fn_0300bb31(X86 *RECOMP_CTX c) {
    {   /* 0300bb31 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb31u; recomp_jump(c, 0x300bb33u); return;
}

void fn_0300bb33(X86 *RECOMP_CTX c) {
    wr32(0x323b970u, (uint32_t)(c->r[6]));  /* 0300bb33 MOV dword ptr [0x323b970],ESI */
    c->eip = 0x300bb33u; recomp_jump(c, 0x300bb39u); return;
}

void fn_0300bb39(X86 *RECOMP_CTX c) {
    {   /* 0300bb39 CALL 0x305f37a */
        c->r[4] -= 4; wr32(c->r[4], 0x300bb3eu);
        recomp_call(c, 0x305f37au);
    }
    c->eip = 0x300bb39u; recomp_jump(c, 0x300bb3eu); return;
}

void fn_0300bb3e(X86 *RECOMP_CTX c) {
    {   /* 0300bb3e PUSH 0x31dd9b0 */
        uint32_t v_ = 0x31dd9b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb3eu; recomp_jump(c, 0x300bb43u); return;
}

void fn_0300bb43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bb43 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb43u; recomp_jump(c, 0x300bb46u); return;
}

void fn_0300bb46(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0300bb46 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x300bb46u; recomp_jump(c, 0x300bb49u); return;
}

void fn_0300bb49(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0300bb49 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x300bb49u; recomp_jump(c, 0x300bb4cu); return;
}

void fn_0300bb4c(X86 *RECOMP_CTX c) {
    {   /* 0300bb4c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300bb52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb4cu; recomp_jump(c, 0x300bb52u); return;
}

void fn_0300bb52(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 0300bb52 MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x300bb52u; recomp_jump(c, 0x300bb58u); return;
}

void fn_0300bb58(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0300bb58 MOV EAX,dword ptr [ECX] */
    c->eip = 0x300bb58u; recomp_jump(c, 0x300bb5au); return;
}

void fn_0300bb5a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0300bb5a LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x300bb5au; recomp_jump(c, 0x300bb5du); return;
}

void fn_0300bb5d(X86 *RECOMP_CTX c) {
    {   /* 0300bb5d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb5du; recomp_jump(c, 0x300bb5eu); return;
}

void fn_0300bb5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0300bb5e LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb5eu; recomp_jump(c, 0x300bb61u); return;
}

void fn_0300bb61(X86 *RECOMP_CTX c) {
    {   /* 0300bb61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb61u; recomp_jump(c, 0x300bb62u); return;
}

void fn_0300bb62(X86 *RECOMP_CTX c) {
    {   /* 0300bb62 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x300bb65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb62u; recomp_jump(c, 0x300bb65u); return;
}

void fn_0300bb65(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0300bb65 MOV EAX,dword ptr [EAX] */
    c->eip = 0x300bb65u; recomp_jump(c, 0x300bb67u); return;
}

void fn_0300bb67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bb67 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb67u; recomp_jump(c, 0x300bb6au); return;
}

void fn_0300bb6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 0300bb6a MOV dword ptr [ESI + 0x84],EAX */
    c->eip = 0x300bb6au; recomp_jump(c, 0x300bb70u); return;
}

void fn_0300bb70(X86 *RECOMP_CTX c) {
    {   /* 0300bb70 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300bb76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb70u; recomp_jump(c, 0x300bb76u); return;
}

void fn_0300bb76(X86 *RECOMP_CTX c) {
    {   /* 0300bb76 PUSH 0x31dd99c */
        uint32_t v_ = 0x31dd99cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb76u; recomp_jump(c, 0x300bb7bu); return;
}

void fn_0300bb7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bb7b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb7bu; recomp_jump(c, 0x300bb7eu); return;
}

void fn_0300bb7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x50u));  /* 0300bb7e MOV dword ptr [EBP + -0x4],0x50 */
    c->eip = 0x300bb7eu; recomp_jump(c, 0x300bb85u); return;
}

void fn_0300bb85(X86 *RECOMP_CTX c) {
    {   /* 0300bb85 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300bb8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb85u; recomp_jump(c, 0x300bb8bu); return;
}

void fn_0300bb8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 0300bb8b MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x300bb8bu; recomp_jump(c, 0x300bb91u); return;
}

void fn_0300bb91(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0300bb91 MOV EDX,dword ptr [ECX] */
    c->eip = 0x300bb91u; recomp_jump(c, 0x300bb93u); return;
}

void fn_0300bb93(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0300bb93 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x300bb93u; recomp_jump(c, 0x300bb96u); return;
}

void fn_0300bb96(X86 *RECOMP_CTX c) {
    {   /* 0300bb96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb96u; recomp_jump(c, 0x300bb97u); return;
}

void fn_0300bb97(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0300bb97 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bb97u; recomp_jump(c, 0x300bb9au); return;
}

void fn_0300bb9a(X86 *RECOMP_CTX c) {
    {   /* 0300bb9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bb9au; recomp_jump(c, 0x300bb9bu); return;
}

void fn_0300bb9b(X86 *RECOMP_CTX c) {
    {   /* 0300bb9b CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x300bb9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bb9bu; recomp_jump(c, 0x300bb9eu); return;
}

void fn_0300bb9e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0300bb9e MOV ECX,dword ptr [EAX] */
    c->eip = 0x300bb9eu; recomp_jump(c, 0x300bba0u); return;
}

void fn_0300bba0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[1]));  /* 0300bba0 MOV dword ptr [ESI + 0x88],ECX */
    c->eip = 0x300bba0u; recomp_jump(c, 0x300bba6u); return;
}

void fn_0300bba6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bba6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bba6u; recomp_jump(c, 0x300bba9u); return;
}

void fn_0300bba9(X86 *RECOMP_CTX c) {
    {   /* 0300bba9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300bbafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bba9u; recomp_jump(c, 0x300bbafu); return;
}

void fn_0300bbaf(X86 *RECOMP_CTX c) {
    {   /* 0300bbaf PUSH 0x31dd98c */
        uint32_t v_ = 0x31dd98cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bbafu; recomp_jump(c, 0x300bbb4u); return;
}

void fn_0300bbb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bbb4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bbb4u; recomp_jump(c, 0x300bbb7u); return;
}

void fn_0300bbb7(X86 *RECOMP_CTX c) {
    {   /* 0300bbb7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300bbbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bbb7u; recomp_jump(c, 0x300bbbdu); return;
}

void fn_0300bbbd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 0300bbbd MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x300bbbdu; recomp_jump(c, 0x300bbc3u); return;
}

void fn_0300bbc3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0300bbc3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x300bbc3u; recomp_jump(c, 0x300bbc5u); return;
}

void fn_0300bbc5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0300bbc5 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bbc5u; recomp_jump(c, 0x300bbc8u); return;
}

void fn_0300bbc8(X86 *RECOMP_CTX c) {
    {   /* 0300bbc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bbc8u; recomp_jump(c, 0x300bbc9u); return;
}

void fn_0300bbc9(X86 *RECOMP_CTX c) {
    {   /* 0300bbc9 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x300bbccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bbc9u; recomp_jump(c, 0x300bbccu); return;
}

void fn_0300bbcc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bbcc LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bbccu; recomp_jump(c, 0x300bbcfu); return;
}

void fn_0300bbcf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0300bbcf MOV EDI,EAX */
    c->eip = 0x300bbcfu; recomp_jump(c, 0x300bbd1u); return;
}

void fn_0300bbd1(X86 *RECOMP_CTX c) {
    {   /* 0300bbd1 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300bbd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bbd1u; recomp_jump(c, 0x300bbd7u); return;
}

void fn_0300bbd7(X86 *RECOMP_CTX c) {
    {   /* 0300bbd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bbd7u; recomp_jump(c, 0x300bbd8u); return;
}

void fn_0300bbd8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300bbd8 MOV ECX,ESI */
    c->eip = 0x300bbd8u; recomp_jump(c, 0x300bbdau); return;
}

void fn_0300bbda(X86 *RECOMP_CTX c) {
    {   /* 0300bbda CALL 0x300b160 */
        c->r[4] -= 4; wr32(c->r[4], 0x300bbdfu);
        recomp_call(c, 0x300b160u);
    }
    c->eip = 0x300bbdau; recomp_jump(c, 0x300bbdfu); return;
}

void fn_0300bbdf(X86 *RECOMP_CTX c) {
    {   /* 0300bbdf PUSH 0x31dd980 */
        uint32_t v_ = 0x31dd980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bbdfu; recomp_jump(c, 0x300bbe4u); return;
}

void fn_0300bbe4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bbe4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bbe4u; recomp_jump(c, 0x300bbe7u); return;
}

void fn_0300bbe7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0300bbe7 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x300bbe7u; recomp_jump(c, 0x300bbeau); return;
}

void fn_0300bbea(X86 *RECOMP_CTX c) {
    {   /* 0300bbea CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x300bbf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bbeau; recomp_jump(c, 0x300bbf0u); return;
}

void fn_0300bbf0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 0300bbf0 MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x300bbf0u; recomp_jump(c, 0x300bbf6u); return;
}

void fn_0300bbf6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0300bbf6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x300bbf6u; recomp_jump(c, 0x300bbf8u); return;
}

void fn_0300bbf8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0300bbf8 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bbf8u; recomp_jump(c, 0x300bbfbu); return;
}

void fn_0300bbfb(X86 *RECOMP_CTX c) {
    {   /* 0300bbfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bbfbu; recomp_jump(c, 0x300bbfcu); return;
}

void fn_0300bbfc(X86 *RECOMP_CTX c) {
    {   /* 0300bbfc CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x300bbffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bbfcu; recomp_jump(c, 0x300bbffu); return;
}

void fn_0300bbff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0300bbff MOV EDI,EAX */
    c->eip = 0x300bbffu; recomp_jump(c, 0x300bc01u); return;
}

void fn_0300bc01(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0300bc01 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300bc01u; recomp_jump(c, 0x300bc04u); return;
}

void fn_0300bc04(X86 *RECOMP_CTX c) {
    {   /* 0300bc04 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x300bc0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x300bc04u; recomp_jump(c, 0x300bc0au); return;
}

void fn_0300bc0a(X86 *RECOMP_CTX c) {
    {   /* 0300bc0a CMP EDI,EBX */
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
    c->eip = 0x300bc0au; recomp_jump(c, 0x300bc0cu); return;
}

void fn_0300bc0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0300bc0c SETNE CL */
    c->eip = 0x300bc0cu; recomp_jump(c, 0x300bc0fu); return;
}

void fn_0300bc0f(X86 *RECOMP_CTX c) {
    {   /* 0300bc0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300bc0fu; recomp_jump(c, 0x300bc10u); return;
}

void fn_0300bc10(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x102u), (uint8_t)((uint8_t)c->r[1]));  /* 0300bc10 MOV byte ptr [ESI + 0x102],CL */
    c->eip = 0x300bc10u; recomp_jump(c, 0x300bc16u); return;
}

void fn_0300bc16(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0300bc16 MOV EAX,ESI */
    c->eip = 0x300bc16u; recomp_jump(c, 0x300bc18u); return;
}

void fn_0300bc18(X86 *RECOMP_CTX c) {
    {   /* 0300bc18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300bc18u; recomp_jump(c, 0x300bc19u); return;
}

void fn_0300bc19(X86 *RECOMP_CTX c) {
    {   /* 0300bc19 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300bc19u; recomp_jump(c, 0x300bc1au); return;
}

void fn_0300bc1a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300bc1a MOV ESP,EBP */
    c->eip = 0x300bc1au; recomp_jump(c, 0x300bc1cu); return;
}

void fn_0300bc1c(X86 *RECOMP_CTX c) {
    {   /* 0300bc1c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300bc1cu; recomp_jump(c, 0x300bc1du); return;
}

void fn_0300bc1d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300bc1d RET */
}

void fn_0300bd80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0300bd80 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x300bd80u; recomp_jump(c, 0x300bd83u); return;
}

void fn_0300bd83(X86 *RECOMP_CTX c) {
    {   /* 0300bd83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300bd83u; recomp_jump(c, 0x300bd85u); return;
}

void fn_0300bd85(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300bd85u; recomp_jump(c, 0x300bd88u); return; }  /* 0300bd85 JNE 0x300bd88 */
    c->eip = 0x300bd85u; recomp_jump(c, 0x300bd87u); return;
}

void fn_0300bd87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300bd87 RET */
}

void fn_0300bd88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 0300bd88 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x300bd88u; recomp_jump(c, 0x300bd8bu); return;
}

void fn_0300bd8b(X86 *RECOMP_CTX c) {
    {   /* 0300bd8b SUB ECX,EAX */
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
    c->eip = 0x300bd8bu; recomp_jump(c, 0x300bd8du); return;
}

void fn_0300bd8d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300bd8d MOV EAX,0x77280773 */
    c->eip = 0x300bd8du; recomp_jump(c, 0x300bd92u); return;
}

void fn_0300bd92(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0300bd92 IMUL ECX */
    c->eip = 0x300bd92u; recomp_jump(c, 0x300bd94u); return;
}

void fn_0300bd94(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300bd94 SAR EDX,0x9 */
    c->eip = 0x300bd94u; recomp_jump(c, 0x300bd97u); return;
}

void fn_0300bd97(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300bd97 MOV EAX,EDX */
    c->eip = 0x300bd97u; recomp_jump(c, 0x300bd99u); return;
}

void fn_0300bd99(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300bd99 SHR EAX,0x1f */
    c->eip = 0x300bd99u; recomp_jump(c, 0x300bd9cu); return;
}

void fn_0300bd9c(X86 *RECOMP_CTX c) {
    {   /* 0300bd9c ADD EAX,EDX */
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
    c->eip = 0x300bd9cu; recomp_jump(c, 0x300bd9eu); return;
}

void fn_0300bd9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0300bd9e RET */
}

void fn_0300bda0(X86 *RECOMP_CTX c) {
    {   /* 0300bda0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bda0u; recomp_jump(c, 0x300bda1u); return;
}

void fn_0300bda1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300bda1 MOV EBP,ESP */
    c->eip = 0x300bda1u; recomp_jump(c, 0x300bda3u); return;
}

void fn_0300bda3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0300bda3 MOV EAX,ECX */
    c->eip = 0x300bda3u; recomp_jump(c, 0x300bda5u); return;
}

void fn_0300bda5(X86 *RECOMP_CTX c) {
    {   /* 0300bda5 CMP EAX,EDX */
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
    c->eip = 0x300bda5u; recomp_jump(c, 0x300bda7u); return;
}

void fn_0300bda7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300bda7u; recomp_jump(c, 0x300bdc7u); return; }  /* 0300bda7 JE 0x300bdc7 */
    c->eip = 0x300bda7u; recomp_jump(c, 0x300bda9u); return;
}

void fn_0300bda9(X86 *RECOMP_CTX c) {
    {   /* 0300bda9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bda9u; recomp_jump(c, 0x300bdaau); return;
}

void fn_0300bdaa(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0300bdaa MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x300bdaau; recomp_jump(c, 0x300bdadu); return;
}

void fn_0300bdad(X86 *RECOMP_CTX c) {
    {   /* 0300bdad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bdadu; recomp_jump(c, 0x300bdaeu); return;
}

void fn_0300bdae(X86 *RECOMP_CTX c) {
    {   /* 0300bdae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bdaeu; recomp_jump(c, 0x300bdafu); return;
}

void fn_0300bdaf(X86 *RECOMP_CTX c) {
    ;  /* 0300bdaf NOP */
    c->eip = 0x300bdafu; recomp_jump(c, 0x300bdb0u); return;
}

void fn_0300bdb0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0300bdb0 MOV EDI,EAX */
    c->eip = 0x300bdb0u; recomp_jump(c, 0x300bdb2u); return;
}

void fn_0300bdb2(X86 *RECOMP_CTX c) {
    {   /* 0300bdb2 ADD EAX,0x44c */
        uint32_t a_ = c->r[0], b_ = 0x44cu;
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
    c->eip = 0x300bdb2u; recomp_jump(c, 0x300bdb7u); return;
}

void fn_0300bdb7(X86 *RECOMP_CTX c) {
    {   /* 0300bdb7 CMP EAX,EDX */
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
    c->eip = 0x300bdb7u; recomp_jump(c, 0x300bdb9u); return;
}

void fn_0300bdb9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x113u;  /* 0300bdb9 MOV ECX,0x113 */
    c->eip = 0x300bdb9u; recomp_jump(c, 0x300bdbeu); return;
}

void fn_0300bdbe(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[3];  /* 0300bdbe MOV ESI,EBX */
    c->eip = 0x300bdbeu; recomp_jump(c, 0x300bdc0u); return;
}

void fn_0300bdc0(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 0300bdc0 MOVSD.REP */
    c->eip = 0x300bdc0u; recomp_jump(c, 0x300bdc2u); return;
}

void fn_0300bdc2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300bdc2u; recomp_jump(c, 0x300bdb0u); return; }  /* 0300bdc2 JNE 0x300bdb0 */
    c->eip = 0x300bdc2u; recomp_jump(c, 0x300bdc4u); return;
}

void fn_0300bdc4(X86 *RECOMP_CTX c) {
    {   /* 0300bdc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300bdc4u; recomp_jump(c, 0x300bdc5u); return;
}

void fn_0300bdc5(X86 *RECOMP_CTX c) {
    {   /* 0300bdc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300bdc5u; recomp_jump(c, 0x300bdc6u); return;
}

void fn_0300bdc6(X86 *RECOMP_CTX c) {
    {   /* 0300bdc6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300bdc6u; recomp_jump(c, 0x300bdc7u); return;
}

void fn_0300bdc7(X86 *RECOMP_CTX c) {
    {   /* 0300bdc7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300bdc7u; recomp_jump(c, 0x300bdc8u); return;
}

void fn_0300bdc8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300bdc8 RET 0x4 */
}

void fn_0300be20(X86 *RECOMP_CTX c) {
    {   /* 0300be20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be20u; recomp_jump(c, 0x300be21u); return;
}

void fn_0300be21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300be21 MOV EBP,ESP */
    c->eip = 0x300be21u; recomp_jump(c, 0x300be23u); return;
}

void fn_0300be23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0300be23 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x300be23u; recomp_jump(c, 0x300be26u); return;
}

void fn_0300be26(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1] * 8u;  /* 0300be26 LEA EAX,dword ptr [ECX*0x8] */
    c->eip = 0x300be26u; recomp_jump(c, 0x300be2du); return;
}

void fn_0300be2d(X86 *RECOMP_CTX c) {
    {   /* 0300be2d SUB EAX,ECX */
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
    c->eip = 0x300be2du; recomp_jump(c, 0x300be2fu); return;
}

void fn_0300be2f(X86 *RECOMP_CTX c) {
    {   /* 0300be2f ADD EAX,EAX */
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
    c->eip = 0x300be2fu; recomp_jump(c, 0x300be31u); return;
}

void fn_0300be31(X86 *RECOMP_CTX c) {
    {   /* 0300be31 ADD EAX,EAX */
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
    c->eip = 0x300be31u; recomp_jump(c, 0x300be33u); return;
}

void fn_0300be33(X86 *RECOMP_CTX c) {
    {   /* 0300be33 ADD EAX,EAX */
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
    c->eip = 0x300be33u; recomp_jump(c, 0x300be35u); return;
}

void fn_0300be35(X86 *RECOMP_CTX c) {
    {   /* 0300be35 SUB EAX,ECX */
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
    c->eip = 0x300be35u; recomp_jump(c, 0x300be37u); return;
}

void fn_0300be37(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0300be37 LEA EAX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x300be37u; recomp_jump(c, 0x300be3au); return;
}

void fn_0300be3a(X86 *RECOMP_CTX c) {
    {   /* 0300be3a ADD EAX,EAX */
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
    c->eip = 0x300be3au; recomp_jump(c, 0x300be3cu); return;
}

void fn_0300be3c(X86 *RECOMP_CTX c) {
    {   /* 0300be3c ADD EAX,EAX */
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
    c->eip = 0x300be3cu; recomp_jump(c, 0x300be3eu); return;
}

void fn_0300be3e(X86 *RECOMP_CTX c) {
    {   /* 0300be3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be3eu; recomp_jump(c, 0x300be3fu); return;
}

void fn_0300be3f(X86 *RECOMP_CTX c) {
    {   /* 0300be3f CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300be44u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300be3fu; recomp_jump(c, 0x300be44u); return;
}

void fn_0300be44(X86 *RECOMP_CTX c) {
    {   /* 0300be44 ADD ESP,0x4 */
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
    c->eip = 0x300be44u; recomp_jump(c, 0x300be47u); return;
}

void fn_0300be47(X86 *RECOMP_CTX c) {
    {   /* 0300be47 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300be47u; recomp_jump(c, 0x300be48u); return;
}

void fn_0300be48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300be48 RET 0x4 */
}

void fn_0300be50(X86 *RECOMP_CTX c) {
    {   /* 0300be50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be50u; recomp_jump(c, 0x300be51u); return;
}

void fn_0300be51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300be51 MOV EBP,ESP */
    c->eip = 0x300be51u; recomp_jump(c, 0x300be53u); return;
}

void fn_0300be53(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300be53 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300be53u; recomp_jump(c, 0x300be56u); return;
}

void fn_0300be56(X86 *RECOMP_CTX c) {
    {   /* 0300be56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be56u; recomp_jump(c, 0x300be57u); return;
}

void fn_0300be57(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0300be57 MOV EBX,ECX */
    c->eip = 0x300be57u; recomp_jump(c, 0x300be59u); return;
}

void fn_0300be59(X86 *RECOMP_CTX c) {
    {   /* 0300be59 CMP EBX,EDX */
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
    c->eip = 0x300be59u; recomp_jump(c, 0x300be5bu); return;
}

void fn_0300be5b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300be5bu; recomp_jump(c, 0x300be7cu); return; }  /* 0300be5b JE 0x300be7c */
    c->eip = 0x300be5bu; recomp_jump(c, 0x300be5du); return;
}

void fn_0300be5d(X86 *RECOMP_CTX c) {
    {   /* 0300be5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be5du; recomp_jump(c, 0x300be5eu); return;
}

void fn_0300be5e(X86 *RECOMP_CTX c) {
    {   /* 0300be5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be5eu; recomp_jump(c, 0x300be5fu); return;
}

void fn_0300be5f(X86 *RECOMP_CTX c) {
    ;  /* 0300be5f NOP */
    c->eip = 0x300be5fu; recomp_jump(c, 0x300be60u); return;
}

void fn_0300be60(X86 *RECOMP_CTX c) {
    {   /* 0300be60 SUB EDX,0x44c */
        uint32_t a_ = c->r[2], b_ = 0x44cu;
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
    c->eip = 0x300be60u; recomp_jump(c, 0x300be66u); return;
}

void fn_0300be66(X86 *RECOMP_CTX c) {
    {   /* 0300be66 SUB EAX,0x44c */
        uint32_t a_ = c->r[0], b_ = 0x44cu;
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
    c->eip = 0x300be66u; recomp_jump(c, 0x300be6bu); return;
}

void fn_0300be6b(X86 *RECOMP_CTX c) {
    {   /* 0300be6b CMP EDX,EBX */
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
    c->eip = 0x300be6bu; recomp_jump(c, 0x300be6du); return;
}

void fn_0300be6d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x113u;  /* 0300be6d MOV ECX,0x113 */
    c->eip = 0x300be6du; recomp_jump(c, 0x300be72u); return;
}

void fn_0300be72(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0300be72 MOV ESI,EDX */
    c->eip = 0x300be72u; recomp_jump(c, 0x300be74u); return;
}

void fn_0300be74(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0300be74 MOV EDI,EAX */
    c->eip = 0x300be74u; recomp_jump(c, 0x300be76u); return;
}

void fn_0300be76(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 0300be76 MOVSD.REP */
    c->eip = 0x300be76u; recomp_jump(c, 0x300be78u); return;
}

void fn_0300be78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300be78u; recomp_jump(c, 0x300be60u); return; }  /* 0300be78 JNE 0x300be60 */
    c->eip = 0x300be78u; recomp_jump(c, 0x300be7au); return;
}

void fn_0300be7a(X86 *RECOMP_CTX c) {
    {   /* 0300be7a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300be7au; recomp_jump(c, 0x300be7bu); return;
}

void fn_0300be7b(X86 *RECOMP_CTX c) {
    {   /* 0300be7b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300be7bu; recomp_jump(c, 0x300be7cu); return;
}

void fn_0300be7c(X86 *RECOMP_CTX c) {
    {   /* 0300be7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300be7cu; recomp_jump(c, 0x300be7du); return;
}

void fn_0300be7d(X86 *RECOMP_CTX c) {
    {   /* 0300be7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300be7du; recomp_jump(c, 0x300be7eu); return;
}

void fn_0300be7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300be7e RET 0x4 */
}

void fn_0300be90(X86 *RECOMP_CTX c) {
    {   /* 0300be90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be90u; recomp_jump(c, 0x300be91u); return;
}

void fn_0300be91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300be91 MOV EBP,ESP */
    c->eip = 0x300be91u; recomp_jump(c, 0x300be93u); return;
}

void fn_0300be93(X86 *RECOMP_CTX c) {
    {   /* 0300be93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be93u; recomp_jump(c, 0x300be94u); return;
}

void fn_0300be94(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0300be94 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x300be94u; recomp_jump(c, 0x300be97u); return;
}

void fn_0300be97(X86 *RECOMP_CTX c) {
    {   /* 0300be97 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300be97u; recomp_jump(c, 0x300be99u); return;
}

void fn_0300be99(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300be99u; recomp_jump(c, 0x300bea7u); return; }  /* 0300be99 JE 0x300bea7 */
    c->eip = 0x300be99u; recomp_jump(c, 0x300be9bu); return;
}

void fn_0300be9b(X86 *RECOMP_CTX c) {
    {   /* 0300be9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300be9bu; recomp_jump(c, 0x300be9cu); return;
}

void fn_0300be9c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0300be9c MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x300be9cu; recomp_jump(c, 0x300be9fu); return;
}

void fn_0300be9f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x113u;  /* 0300be9f MOV ECX,0x113 */
    c->eip = 0x300be9fu; recomp_jump(c, 0x300bea4u); return;
}

void fn_0300bea4(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 0300bea4 MOVSD.REP */
    c->eip = 0x300bea4u; recomp_jump(c, 0x300bea6u); return;
}

void fn_0300bea6(X86 *RECOMP_CTX c) {
    {   /* 0300bea6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300bea6u; recomp_jump(c, 0x300bea7u); return;
}

void fn_0300bea7(X86 *RECOMP_CTX c) {
    {   /* 0300bea7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300bea7u; recomp_jump(c, 0x300bea8u); return;
}

void fn_0300bea8(X86 *RECOMP_CTX c) {
    {   /* 0300bea8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300bea8u; recomp_jump(c, 0x300bea9u); return;
}

void fn_0300bea9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0300bea9 RET 0x8 */
}

void fn_0300beb0(X86 *RECOMP_CTX c) {
    {   /* 0300beb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300beb0u; recomp_jump(c, 0x300beb1u); return;
}

void fn_0300beb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300beb1 MOV EBP,ESP */
    c->eip = 0x300beb1u; recomp_jump(c, 0x300beb3u); return;
}

void fn_0300beb3(X86 *RECOMP_CTX c) {
    {   /* 0300beb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300beb3u; recomp_jump(c, 0x300beb5u); return;
}

void fn_0300beb5(X86 *RECOMP_CTX c) {
    {   /* 0300beb5 PUSH 0x31c86b0 */
        uint32_t v_ = 0x31c86b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300beb5u; recomp_jump(c, 0x300bebau); return;
}

void fn_0300beba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0300beba MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x300bebau; recomp_jump(c, 0x300bec0u); return;
}

void fn_0300bec0(X86 *RECOMP_CTX c) {
    {   /* 0300bec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bec0u; recomp_jump(c, 0x300bec1u); return;
}

void fn_0300bec1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0300bec1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x300bec1u; recomp_jump(c, 0x300bec8u); return;
}

void fn_0300bec8(X86 *RECOMP_CTX c) {
    {   /* 0300bec8 SUB ESP,0xc */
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
    c->eip = 0x300bec8u; recomp_jump(c, 0x300becbu); return;
}

void fn_0300becb(X86 *RECOMP_CTX c) {
    {   /* 0300becb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300becbu; recomp_jump(c, 0x300beccu); return;
}

void fn_0300becc(X86 *RECOMP_CTX c) {
    {   /* 0300becc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300beccu; recomp_jump(c, 0x300becdu); return;
}

void fn_0300becd(X86 *RECOMP_CTX c) {
    {   /* 0300becd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300becdu; recomp_jump(c, 0x300beceu); return;
}

void fn_0300bece(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0300bece MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x300beceu; recomp_jump(c, 0x300bed1u); return;
}

void fn_0300bed1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0300bed1 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x300bed1u; recomp_jump(c, 0x300bed4u); return;
}

void fn_0300bed4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300bed4 MOV ESI,ECX */
    c->eip = 0x300bed4u; recomp_jump(c, 0x300bed6u); return;
}

void fn_0300bed6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0300bed6 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x300bed6u; recomp_jump(c, 0x300beddu); return;
}

void fn_0300bedd(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0300bedd MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x300beddu; recomp_jump(c, 0x300bee0u); return;
}

void fn_0300bee0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0300bee0 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x300bee0u; recomp_jump(c, 0x300bee3u); return;
}

void fn_0300bee3(X86 *RECOMP_CTX c) {
    {   /* 0300bee3 CMP ESI,dword ptr [EBP + -0x14] */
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
    c->eip = 0x300bee3u; recomp_jump(c, 0x300bee6u); return;
}

void fn_0300bee6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300bee6u; recomp_jump(c, 0x300bf05u); return; }  /* 0300bee6 JE 0x300bf05 */
    c->eip = 0x300bee6u; recomp_jump(c, 0x300bee8u); return;
}

void fn_0300bee8(X86 *RECOMP_CTX c) {
    {   /* 0300bee8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bee8u; recomp_jump(c, 0x300bee9u); return;
}

void fn_0300bee9(X86 *RECOMP_CTX c) {
    {   /* 0300bee9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bee9u; recomp_jump(c, 0x300beeau); return;
}

void fn_0300beea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300beea MOV ECX,EBX */
    c->eip = 0x300beeau; recomp_jump(c, 0x300beecu); return;
}

void fn_0300beec(X86 *RECOMP_CTX c) {
    {   /* 0300beec CALL 0x300be90 */
        c->r[4] -= 4; wr32(c->r[4], 0x300bef1u);
        recomp_call(c, 0x300be90u);
    }
    c->eip = 0x300beecu; recomp_jump(c, 0x300bef1u); return;
}

void fn_0300bef1(X86 *RECOMP_CTX c) {
    {   /* 0300bef1 ADD EDI,0x44c */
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
    c->eip = 0x300bef1u; recomp_jump(c, 0x300bef7u); return;
}

void fn_0300bef7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0300bef7 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x300bef7u; recomp_jump(c, 0x300befau); return;
}

void fn_0300befa(X86 *RECOMP_CTX c) {
    {   /* 0300befa ADD ESI,0x44c */
        uint32_t a_ = c->r[6], b_ = 0x44cu;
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
    c->eip = 0x300befau; recomp_jump(c, 0x300bf00u); return;
}

void fn_0300bf00(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0300bf00 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x300bf00u; recomp_jump(c, 0x300bf03u); return;
}

void fn_0300bf03(X86 *RECOMP_CTX c) {
    c->eip = 0x300bf03u; recomp_jump(c, 0x300bee3u); return;  /* 0300bf03 JMP 0x300bee3 */
}

void fn_0300bf05(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300bf05 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300bf05u; recomp_jump(c, 0x300bf0cu); return;
}

void fn_0300bf0c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0300bf0c MOV EAX,EDI */
    c->eip = 0x300bf0cu; recomp_jump(c, 0x300bf0eu); return;
}

void fn_0300bf0e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300bf0e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300bf0eu; recomp_jump(c, 0x300bf11u); return;
}

void fn_0300bf11(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300bf11 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300bf11u; recomp_jump(c, 0x300bf18u); return;
}

void fn_0300bf18(X86 *RECOMP_CTX c) {
    {   /* 0300bf18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300bf18u; recomp_jump(c, 0x300bf19u); return;
}

void fn_0300bf19(X86 *RECOMP_CTX c) {
    {   /* 0300bf19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300bf19u; recomp_jump(c, 0x300bf1au); return;
}

void fn_0300bf1a(X86 *RECOMP_CTX c) {
    {   /* 0300bf1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300bf1au; recomp_jump(c, 0x300bf1bu); return;
}

void fn_0300bf1b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300bf1b MOV ESP,EBP */
    c->eip = 0x300bf1bu; recomp_jump(c, 0x300bf1du); return;
}

void fn_0300bf1d(X86 *RECOMP_CTX c) {
    {   /* 0300bf1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300bf1du; recomp_jump(c, 0x300bf1eu); return;
}

void fn_0300bf1e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300bf1e RET 0xc */
}

void fn_0300bf30(X86 *RECOMP_CTX c) {
    {   /* 0300bf30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf30u; recomp_jump(c, 0x300bf31u); return;
}

void fn_0300bf31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300bf31 MOV EBP,ESP */
    c->eip = 0x300bf31u; recomp_jump(c, 0x300bf33u); return;
}

void fn_0300bf33(X86 *RECOMP_CTX c) {
    {   /* 0300bf33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf33u; recomp_jump(c, 0x300bf35u); return;
}

void fn_0300bf35(X86 *RECOMP_CTX c) {
    {   /* 0300bf35 PUSH 0x31c86c0 */
        uint32_t v_ = 0x31c86c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf35u; recomp_jump(c, 0x300bf3au); return;
}

void fn_0300bf3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0300bf3a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x300bf3au; recomp_jump(c, 0x300bf40u); return;
}

void fn_0300bf40(X86 *RECOMP_CTX c) {
    {   /* 0300bf40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf40u; recomp_jump(c, 0x300bf41u); return;
}

void fn_0300bf41(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0300bf41 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x300bf41u; recomp_jump(c, 0x300bf48u); return;
}

void fn_0300bf48(X86 *RECOMP_CTX c) {
    {   /* 0300bf48 SUB ESP,0xc */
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
    c->eip = 0x300bf48u; recomp_jump(c, 0x300bf4bu); return;
}

void fn_0300bf4b(X86 *RECOMP_CTX c) {
    {   /* 0300bf4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf4bu; recomp_jump(c, 0x300bf4cu); return;
}

void fn_0300bf4c(X86 *RECOMP_CTX c) {
    {   /* 0300bf4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf4cu; recomp_jump(c, 0x300bf4du); return;
}

void fn_0300bf4d(X86 *RECOMP_CTX c) {
    {   /* 0300bf4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf4du; recomp_jump(c, 0x300bf4eu); return;
}

void fn_0300bf4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0300bf4e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x300bf4eu; recomp_jump(c, 0x300bf51u); return;
}

void fn_0300bf51(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 0300bf51 MOV EDI,EDX */
    c->eip = 0x300bf51u; recomp_jump(c, 0x300bf53u); return;
}

void fn_0300bf53(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300bf53 MOV ESI,ECX */
    c->eip = 0x300bf53u; recomp_jump(c, 0x300bf55u); return;
}

void fn_0300bf55(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0300bf55 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x300bf55u; recomp_jump(c, 0x300bf5cu); return;
}

void fn_0300bf5c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0300bf5c MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x300bf5cu; recomp_jump(c, 0x300bf5fu); return;
}

void fn_0300bf5f(X86 *RECOMP_CTX c) {
    ;  /* 0300bf5f NOP */
    c->eip = 0x300bf5fu; recomp_jump(c, 0x300bf60u); return;
}

void fn_0300bf60(X86 *RECOMP_CTX c) {
    {   /* 0300bf60 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300bf60u; recomp_jump(c, 0x300bf62u); return;
}

void fn_0300bf62(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x300bf62u; recomp_jump(c, 0x300bf81u); return; }  /* 0300bf62 JBE 0x300bf81 */
    c->eip = 0x300bf62u; recomp_jump(c, 0x300bf64u); return;
}

void fn_0300bf64(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300bf64 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300bf64u; recomp_jump(c, 0x300bf67u); return;
}

void fn_0300bf67(X86 *RECOMP_CTX c) {
    {   /* 0300bf67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf67u; recomp_jump(c, 0x300bf68u); return;
}

void fn_0300bf68(X86 *RECOMP_CTX c) {
    {   /* 0300bf68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300bf68u; recomp_jump(c, 0x300bf69u); return;
}

void fn_0300bf69(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300bf69 MOV ECX,EBX */
    c->eip = 0x300bf69u; recomp_jump(c, 0x300bf6bu); return;
}

void fn_0300bf6b(X86 *RECOMP_CTX c) {
    {   /* 0300bf6b CALL 0x300be90 */
        c->r[4] -= 4; wr32(c->r[4], 0x300bf70u);
        recomp_call(c, 0x300be90u);
    }
    c->eip = 0x300bf6bu; recomp_jump(c, 0x300bf70u); return;
}

void fn_0300bf70(X86 *RECOMP_CTX c) {
    {   /* 0300bf70 SUB EDI,0x1 */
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
    c->eip = 0x300bf70u; recomp_jump(c, 0x300bf73u); return;
}

void fn_0300bf73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0300bf73 MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x300bf73u; recomp_jump(c, 0x300bf76u); return;
}

void fn_0300bf76(X86 *RECOMP_CTX c) {
    {   /* 0300bf76 ADD ESI,0x44c */
        uint32_t a_ = c->r[6], b_ = 0x44cu;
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
    c->eip = 0x300bf76u; recomp_jump(c, 0x300bf7cu); return;
}

void fn_0300bf7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0300bf7c MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x300bf7cu; recomp_jump(c, 0x300bf7fu); return;
}

void fn_0300bf7f(X86 *RECOMP_CTX c) {
    c->eip = 0x300bf7fu; recomp_jump(c, 0x300bf60u); return;  /* 0300bf7f JMP 0x300bf60 */
}

void fn_0300bf81(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300bf81 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300bf81u; recomp_jump(c, 0x300bf88u); return;
}

void fn_0300bf88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300bf88 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300bf88u; recomp_jump(c, 0x300bf8bu); return;
}

void fn_0300bf8b(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300bf8b MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300bf8bu; recomp_jump(c, 0x300bf92u); return;
}

void fn_0300bf92(X86 *RECOMP_CTX c) {
    {   /* 0300bf92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300bf92u; recomp_jump(c, 0x300bf93u); return;
}

void fn_0300bf93(X86 *RECOMP_CTX c) {
    {   /* 0300bf93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300bf93u; recomp_jump(c, 0x300bf94u); return;
}

void fn_0300bf94(X86 *RECOMP_CTX c) {
    {   /* 0300bf94 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300bf94u; recomp_jump(c, 0x300bf95u); return;
}

void fn_0300bf95(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300bf95 MOV ESP,EBP */
    c->eip = 0x300bf95u; recomp_jump(c, 0x300bf97u); return;
}

void fn_0300bf97(X86 *RECOMP_CTX c) {
    {   /* 0300bf97 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300bf97u; recomp_jump(c, 0x300bf98u); return;
}

void fn_0300bf98(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300bf98 RET 0xc */
}

void fn_0300c030(X86 *RECOMP_CTX c) {
    {   /* 0300c030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c030u; recomp_jump(c, 0x300c031u); return;
}

void fn_0300c031(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300c031 MOV EBP,ESP */
    c->eip = 0x300c031u; recomp_jump(c, 0x300c033u); return;
}

void fn_0300c033(X86 *RECOMP_CTX c) {
    {   /* 0300c033 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c033u; recomp_jump(c, 0x300c035u); return;
}

void fn_0300c035(X86 *RECOMP_CTX c) {
    {   /* 0300c035 PUSH 0x31c86e0 */
        uint32_t v_ = 0x31c86e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c035u; recomp_jump(c, 0x300c03au); return;
}

void fn_0300c03a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0300c03a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x300c03au; recomp_jump(c, 0x300c040u); return;
}

void fn_0300c040(X86 *RECOMP_CTX c) {
    {   /* 0300c040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c040u; recomp_jump(c, 0x300c041u); return;
}

void fn_0300c041(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0300c041 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x300c041u; recomp_jump(c, 0x300c048u); return;
}

void fn_0300c048(X86 *RECOMP_CTX c) {
    {   /* 0300c048 SUB ESP,0x1c */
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
    c->eip = 0x300c048u; recomp_jump(c, 0x300c04bu); return;
}

void fn_0300c04b(X86 *RECOMP_CTX c) {
    {   /* 0300c04b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c04bu; recomp_jump(c, 0x300c04cu); return;
}

void fn_0300c04c(X86 *RECOMP_CTX c) {
    {   /* 0300c04c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c04cu; recomp_jump(c, 0x300c04du); return;
}

void fn_0300c04d(X86 *RECOMP_CTX c) {
    {   /* 0300c04d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c04du; recomp_jump(c, 0x300c04eu); return;
}

void fn_0300c04e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0300c04e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x300c04eu; recomp_jump(c, 0x300c051u); return;
}

void fn_0300c051(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300c051 MOV ESI,ECX */
    c->eip = 0x300c051u; recomp_jump(c, 0x300c053u); return;
}

void fn_0300c053(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0300c053 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x300c053u; recomp_jump(c, 0x300c056u); return;
}

void fn_0300c056(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0300c056 MOV ECX,dword ptr [EAX] */
    c->eip = 0x300c056u; recomp_jump(c, 0x300c058u); return;
}

void fn_0300c058(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0300c058 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x300c058u; recomp_jump(c, 0x300c05bu); return;
}

void fn_0300c05b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0300c05b MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x300c05bu; recomp_jump(c, 0x300c05eu); return;
}

void fn_0300c05e(X86 *RECOMP_CTX c) {
    {   /* 0300c05e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c05eu; recomp_jump(c, 0x300c060u); return;
}

void fn_0300c060(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c060u; recomp_jump(c, 0x300c066u); return; }  /* 0300c060 JNE 0x300c066 */
    c->eip = 0x300c060u; recomp_jump(c, 0x300c062u); return;
}

void fn_0300c062(X86 *RECOMP_CTX c) {
    {   /* 0300c062 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c062u; recomp_jump(c, 0x300c064u); return;
}

void fn_0300c064(X86 *RECOMP_CTX c) {
    c->eip = 0x300c064u; recomp_jump(c, 0x300c06eu); return;  /* 0300c064 JMP 0x300c06e */
}

void fn_0300c066(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0300c066 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x300c066u; recomp_jump(c, 0x300c069u); return;
}

void fn_0300c069(X86 *RECOMP_CTX c) {
    {   /* 0300c069 SUB EAX,EDI */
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
    c->eip = 0x300c069u; recomp_jump(c, 0x300c06bu); return;
}

void fn_0300c06b(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0300c06b SAR EAX,0x2 */
    c->eip = 0x300c06bu; recomp_jump(c, 0x300c06eu); return;
}

void fn_0300c06e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0300c06e MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x300c06eu; recomp_jump(c, 0x300c071u); return;
}

void fn_0300c071(X86 *RECOMP_CTX c) {
    {   /* 0300c071 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c071u; recomp_jump(c, 0x300c073u); return;
}

void fn_0300c073(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300c073u; recomp_jump(c, 0x300c244u); return; }  /* 0300c073 JE 0x300c244 */
    c->eip = 0x300c073u; recomp_jump(c, 0x300c079u); return;
}

void fn_0300c079(X86 *RECOMP_CTX c) {
    {   /* 0300c079 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c079u; recomp_jump(c, 0x300c07bu); return;
}

void fn_0300c07b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c07bu; recomp_jump(c, 0x300c081u); return; }  /* 0300c07b JNE 0x300c081 */
    c->eip = 0x300c07bu; recomp_jump(c, 0x300c07du); return;
}

void fn_0300c07d(X86 *RECOMP_CTX c) {
    {   /* 0300c07d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c07du; recomp_jump(c, 0x300c07fu); return;
}

void fn_0300c07f(X86 *RECOMP_CTX c) {
    c->eip = 0x300c07fu; recomp_jump(c, 0x300c089u); return;  /* 0300c07f JMP 0x300c089 */
}

void fn_0300c081(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0300c081 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c081u; recomp_jump(c, 0x300c084u); return;
}

void fn_0300c084(X86 *RECOMP_CTX c) {
    {   /* 0300c084 SUB ECX,EDI */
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
    c->eip = 0x300c084u; recomp_jump(c, 0x300c086u); return;
}

void fn_0300c086(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 0300c086 SAR ECX,0x2 */
    c->eip = 0x300c086u; recomp_jump(c, 0x300c089u); return;
}

void fn_0300c089(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3fffffffu;  /* 0300c089 MOV EBX,0x3fffffff */
    c->eip = 0x300c089u; recomp_jump(c, 0x300c08eu); return;
}

void fn_0300c08e(X86 *RECOMP_CTX c) {
    {   /* 0300c08e SUB EBX,ECX */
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
    c->eip = 0x300c08eu; recomp_jump(c, 0x300c090u); return;
}

void fn_0300c090(X86 *RECOMP_CTX c) {
    {   /* 0300c090 CMP EBX,EDX */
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
    c->eip = 0x300c090u; recomp_jump(c, 0x300c092u); return;
}

void fn_0300c092(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c092u; recomp_jump(c, 0x300c09bu); return; }  /* 0300c092 JAE 0x300c09b */
    c->eip = 0x300c092u; recomp_jump(c, 0x300c094u); return;
}

void fn_0300c094(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c094 MOV ECX,ESI */
    c->eip = 0x300c094u; recomp_jump(c, 0x300c096u); return;
}

void fn_0300c096(X86 *RECOMP_CTX c) {
    {   /* 0300c096 CALL 0x30efd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c09bu);
        recomp_call(c, 0x30efd60u);
    }
    c->eip = 0x300c096u; recomp_jump(c, 0x300c09bu); return;
}

void fn_0300c09b(X86 *RECOMP_CTX c) {
    {   /* 0300c09b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c09bu; recomp_jump(c, 0x300c09du); return;
}

void fn_0300c09d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c09du; recomp_jump(c, 0x300c0a3u); return; }  /* 0300c09d JNE 0x300c0a3 */
    c->eip = 0x300c09du; recomp_jump(c, 0x300c09fu); return;
}

void fn_0300c09f(X86 *RECOMP_CTX c) {
    {   /* 0300c09f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c09fu; recomp_jump(c, 0x300c0a1u); return;
}

void fn_0300c0a1(X86 *RECOMP_CTX c) {
    c->eip = 0x300c0a1u; recomp_jump(c, 0x300c0abu); return;  /* 0300c0a1 JMP 0x300c0ab */
}

void fn_0300c0a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0300c0a3 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c0a3u; recomp_jump(c, 0x300c0a6u); return;
}

void fn_0300c0a6(X86 *RECOMP_CTX c) {
    {   /* 0300c0a6 SUB ECX,EDI */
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
    c->eip = 0x300c0a6u; recomp_jump(c, 0x300c0a8u); return;
}

void fn_0300c0a8(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 0300c0a8 SAR ECX,0x2 */
    c->eip = 0x300c0a8u; recomp_jump(c, 0x300c0abu); return;
}

void fn_0300c0ab(X86 *RECOMP_CTX c) {
    {   /* 0300c0ab ADD ECX,EDX */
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
    c->eip = 0x300c0abu; recomp_jump(c, 0x300c0adu); return;
}

void fn_0300c0ad(X86 *RECOMP_CTX c) {
    {   /* 0300c0ad CMP EAX,ECX */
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
    c->eip = 0x300c0adu; recomp_jump(c, 0x300c0afu); return;
}

void fn_0300c0af(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c0afu; recomp_jump(c, 0x300c1a6u); return; }  /* 0300c0af JAE 0x300c1a6 */
    c->eip = 0x300c0afu; recomp_jump(c, 0x300c0b5u); return;
}

void fn_0300c0b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300c0b5 MOV ECX,EAX */
    c->eip = 0x300c0b5u; recomp_jump(c, 0x300c0b7u); return;
}

void fn_0300c0b7(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 0300c0b7 SHR ECX,0x1 */
    c->eip = 0x300c0b7u; recomp_jump(c, 0x300c0b9u); return;
}

void fn_0300c0b9(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3fffffffu;  /* 0300c0b9 MOV EBX,0x3fffffff */
    c->eip = 0x300c0b9u; recomp_jump(c, 0x300c0beu); return;
}

void fn_0300c0be(X86 *RECOMP_CTX c) {
    {   /* 0300c0be SUB EBX,ECX */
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
    c->eip = 0x300c0beu; recomp_jump(c, 0x300c0c0u); return;
}

void fn_0300c0c0(X86 *RECOMP_CTX c) {
    {   /* 0300c0c0 CMP EBX,EAX */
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
    c->eip = 0x300c0c0u; recomp_jump(c, 0x300c0c2u); return;
}

void fn_0300c0c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c0c2u; recomp_jump(c, 0x300c0c8u); return; }  /* 0300c0c2 JAE 0x300c0c8 */
    c->eip = 0x300c0c2u; recomp_jump(c, 0x300c0c4u); return;
}

void fn_0300c0c4(X86 *RECOMP_CTX c) {
    {   /* 0300c0c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c0c4u; recomp_jump(c, 0x300c0c6u); return;
}

void fn_0300c0c6(X86 *RECOMP_CTX c) {
    c->eip = 0x300c0c6u; recomp_jump(c, 0x300c0cau); return;  /* 0300c0c6 JMP 0x300c0ca */
}

void fn_0300c0c8(X86 *RECOMP_CTX c) {
    {   /* 0300c0c8 ADD EAX,ECX */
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
    c->eip = 0x300c0c8u; recomp_jump(c, 0x300c0cau); return;
}

void fn_0300c0ca(X86 *RECOMP_CTX c) {
    {   /* 0300c0ca TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c0cau; recomp_jump(c, 0x300c0ccu); return;
}

void fn_0300c0cc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c0ccu; recomp_jump(c, 0x300c0d2u); return; }  /* 0300c0cc JNE 0x300c0d2 */
    c->eip = 0x300c0ccu; recomp_jump(c, 0x300c0ceu); return;
}

void fn_0300c0ce(X86 *RECOMP_CTX c) {
    {   /* 0300c0ce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c0ceu; recomp_jump(c, 0x300c0d0u); return;
}

void fn_0300c0d0(X86 *RECOMP_CTX c) {
    c->eip = 0x300c0d0u; recomp_jump(c, 0x300c0dau); return;  /* 0300c0d0 JMP 0x300c0da */
}

void fn_0300c0d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0300c0d2 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c0d2u; recomp_jump(c, 0x300c0d5u); return;
}

void fn_0300c0d5(X86 *RECOMP_CTX c) {
    {   /* 0300c0d5 SUB ECX,EDI */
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
    c->eip = 0x300c0d5u; recomp_jump(c, 0x300c0d7u); return;
}

void fn_0300c0d7(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 0300c0d7 SAR ECX,0x2 */
    c->eip = 0x300c0d7u; recomp_jump(c, 0x300c0dau); return;
}

void fn_0300c0da(X86 *RECOMP_CTX c) {
    {   /* 0300c0da ADD ECX,EDX */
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
    c->eip = 0x300c0dau; recomp_jump(c, 0x300c0dcu); return;
}

void fn_0300c0dc(X86 *RECOMP_CTX c) {
    {   /* 0300c0dc CMP EAX,ECX */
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
    c->eip = 0x300c0dcu; recomp_jump(c, 0x300c0deu); return;
}

void fn_0300c0de(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c0deu; recomp_jump(c, 0x300c0f2u); return; }  /* 0300c0de JAE 0x300c0f2 */
    c->eip = 0x300c0deu; recomp_jump(c, 0x300c0e0u); return;
}

void fn_0300c0e0(X86 *RECOMP_CTX c) {
    {   /* 0300c0e0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c0e0u; recomp_jump(c, 0x300c0e2u); return;
}

void fn_0300c0e2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c0e2u; recomp_jump(c, 0x300c0e8u); return; }  /* 0300c0e2 JNE 0x300c0e8 */
    c->eip = 0x300c0e2u; recomp_jump(c, 0x300c0e4u); return;
}

void fn_0300c0e4(X86 *RECOMP_CTX c) {
    {   /* 0300c0e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c0e4u; recomp_jump(c, 0x300c0e6u); return;
}

void fn_0300c0e6(X86 *RECOMP_CTX c) {
    c->eip = 0x300c0e6u; recomp_jump(c, 0x300c0f0u); return;  /* 0300c0e6 JMP 0x300c0f0 */
}

void fn_0300c0e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300c0e8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c0e8u; recomp_jump(c, 0x300c0ebu); return;
}

void fn_0300c0eb(X86 *RECOMP_CTX c) {
    {   /* 0300c0eb SUB EAX,EDI */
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
    c->eip = 0x300c0ebu; recomp_jump(c, 0x300c0edu); return;
}

void fn_0300c0ed(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0300c0ed SAR EAX,0x2 */
    c->eip = 0x300c0edu; recomp_jump(c, 0x300c0f0u); return;
}

void fn_0300c0f0(X86 *RECOMP_CTX c) {
    {   /* 0300c0f0 ADD EAX,EDX */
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
    c->eip = 0x300c0f0u; recomp_jump(c, 0x300c0f2u); return;
}

void fn_0300c0f2(X86 *RECOMP_CTX c) {
    {   /* 0300c0f2 ADD EAX,EAX */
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
    c->eip = 0x300c0f2u; recomp_jump(c, 0x300c0f4u); return;
}

void fn_0300c0f4(X86 *RECOMP_CTX c) {
    {   /* 0300c0f4 ADD EAX,EAX */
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
    c->eip = 0x300c0f4u; recomp_jump(c, 0x300c0f6u); return;
}

void fn_0300c0f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0300c0f6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x300c0f6u; recomp_jump(c, 0x300c0f9u); return;
}

void fn_0300c0f9(X86 *RECOMP_CTX c) {
    {   /* 0300c0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c0f9u; recomp_jump(c, 0x300c0fau); return;
}

void fn_0300c0fa(X86 *RECOMP_CTX c) {
    {   /* 0300c0fa CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c0ffu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x300c0fau; recomp_jump(c, 0x300c0ffu); return;
}

void fn_0300c0ff(X86 *RECOMP_CTX c) {
    {   /* 0300c0ff ADD ESP,0x4 */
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
    c->eip = 0x300c0ffu; recomp_jump(c, 0x300c102u); return;
}

void fn_0300c102(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0300c102 MOV EDI,EAX */
    c->eip = 0x300c102u; recomp_jump(c, 0x300c104u); return;
}

void fn_0300c104(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0300c104 MOV dword ptr [EBP + -0x24],EDI */
    c->eip = 0x300c104u; recomp_jump(c, 0x300c107u); return;
}

void fn_0300c107(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0300c107 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x300c107u; recomp_jump(c, 0x300c10eu); return;
}

void fn_0300c10e(X86 *RECOMP_CTX c) {
    {   /* 0300c10e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c10eu; recomp_jump(c, 0x300c10fu); return;
}

void fn_0300c10f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0300c10f MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c10fu; recomp_jump(c, 0x300c112u); return;
}

void fn_0300c112(X86 *RECOMP_CTX c) {
    {   /* 0300c112 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c112u; recomp_jump(c, 0x300c113u); return;
}

void fn_0300c113(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0300c113 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x300c113u; recomp_jump(c, 0x300c116u); return;
}

void fn_0300c116(X86 *RECOMP_CTX c) {
    {   /* 0300c116 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c116u; recomp_jump(c, 0x300c117u); return;
}

void fn_0300c117(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c117 MOV ECX,ESI */
    c->eip = 0x300c117u; recomp_jump(c, 0x300c119u); return;
}

void fn_0300c119(X86 *RECOMP_CTX c) {
    {   /* 0300c119 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c11eu);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x300c119u; recomp_jump(c, 0x300c11eu); return;
}

void fn_0300c11e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0300c11e MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x300c11eu; recomp_jump(c, 0x300c121u); return;
}

void fn_0300c121(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0300c121 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x300c121u; recomp_jump(c, 0x300c124u); return;
}

void fn_0300c124(X86 *RECOMP_CTX c) {
    {   /* 0300c124 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c124u; recomp_jump(c, 0x300c125u); return;
}

void fn_0300c125(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0300c125 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x300c125u; recomp_jump(c, 0x300c128u); return;
}

void fn_0300c128(X86 *RECOMP_CTX c) {
    {   /* 0300c128 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c128u; recomp_jump(c, 0x300c129u); return;
}

void fn_0300c129(X86 *RECOMP_CTX c) {
    {   /* 0300c129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c129u; recomp_jump(c, 0x300c12au); return;
}

void fn_0300c12a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c12a MOV ECX,ESI */
    c->eip = 0x300c12au; recomp_jump(c, 0x300c12cu); return;
}

void fn_0300c12c(X86 *RECOMP_CTX c) {
    {   /* 0300c12c CALL 0x314e7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c131u);
        recomp_call(c, 0x314e7c0u);
    }
    c->eip = 0x300c12cu; recomp_jump(c, 0x300c131u); return;
}

void fn_0300c131(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0300c131 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x300c131u; recomp_jump(c, 0x300c134u); return;
}

void fn_0300c134(X86 *RECOMP_CTX c) {
    {   /* 0300c134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c134u; recomp_jump(c, 0x300c135u); return;
}

void fn_0300c135(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300c135 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c135u; recomp_jump(c, 0x300c138u); return;
}

void fn_0300c138(X86 *RECOMP_CTX c) {
    {   /* 0300c138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c138u; recomp_jump(c, 0x300c139u); return;
}

void fn_0300c139(X86 *RECOMP_CTX c) {
    {   /* 0300c139 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c139u; recomp_jump(c, 0x300c13au); return;
}

void fn_0300c13a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c13a MOV ECX,ESI */
    c->eip = 0x300c13au; recomp_jump(c, 0x300c13cu); return;
}

void fn_0300c13c(X86 *RECOMP_CTX c) {
    {   /* 0300c13c CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c141u);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x300c13cu; recomp_jump(c, 0x300c141u); return;
}

void fn_0300c141(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300c141 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300c141u; recomp_jump(c, 0x300c148u); return;
}

void fn_0300c148(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0300c148 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x300c148u; recomp_jump(c, 0x300c14bu); return;
}

void fn_0300c14b(X86 *RECOMP_CTX c) {
    {   /* 0300c14b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c14bu; recomp_jump(c, 0x300c14du); return;
}

void fn_0300c14d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c14du; recomp_jump(c, 0x300c153u); return; }  /* 0300c14d JNE 0x300c153 */
    c->eip = 0x300c14du; recomp_jump(c, 0x300c14fu); return;
}

void fn_0300c14f(X86 *RECOMP_CTX c) {
    {   /* 0300c14f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c14fu; recomp_jump(c, 0x300c151u); return;
}

void fn_0300c151(X86 *RECOMP_CTX c) {
    c->eip = 0x300c151u; recomp_jump(c, 0x300c15bu); return;  /* 0300c151 JMP 0x300c15b */
}

void fn_0300c153(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300c153 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c153u; recomp_jump(c, 0x300c156u); return;
}

void fn_0300c156(X86 *RECOMP_CTX c) {
    {   /* 0300c156 SUB EAX,ECX */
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
    c->eip = 0x300c156u; recomp_jump(c, 0x300c158u); return;
}

void fn_0300c158(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0300c158 SAR EAX,0x2 */
    c->eip = 0x300c158u; recomp_jump(c, 0x300c15bu); return;
}

void fn_0300c15b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0300c15b MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x300c15bu; recomp_jump(c, 0x300c15eu); return;
}

void fn_0300c15e(X86 *RECOMP_CTX c) {
    {   /* 0300c15e ADD EBX,EAX */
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
    c->eip = 0x300c15eu; recomp_jump(c, 0x300c160u); return;
}

void fn_0300c160(X86 *RECOMP_CTX c) {
    {   /* 0300c160 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c160u; recomp_jump(c, 0x300c162u); return;
}

void fn_0300c162(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300c162u; recomp_jump(c, 0x300c16du); return; }  /* 0300c162 JE 0x300c16d */
    c->eip = 0x300c162u; recomp_jump(c, 0x300c164u); return;
}

void fn_0300c164(X86 *RECOMP_CTX c) {
    {   /* 0300c164 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c164u; recomp_jump(c, 0x300c165u); return;
}

void fn_0300c165(X86 *RECOMP_CTX c) {
    {   /* 0300c165 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c16au);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x300c165u; recomp_jump(c, 0x300c16au); return;
}

void fn_0300c16a(X86 *RECOMP_CTX c) {
    {   /* 0300c16a ADD ESP,0x4 */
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
    c->eip = 0x300c16au; recomp_jump(c, 0x300c16du); return;
}

void fn_0300c16d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0300c16d MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x300c16du; recomp_jump(c, 0x300c170u); return;
}

void fn_0300c170(X86 *RECOMP_CTX c) {
    {   /* 0300c170 ADD ECX,EDI */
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
    c->eip = 0x300c170u; recomp_jump(c, 0x300c172u); return;
}

void fn_0300c172(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 0300c172 MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x300c172u; recomp_jump(c, 0x300c175u); return;
}

void fn_0300c175(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + c->r[3] * 4u);  /* 0300c175 LEA EDX,dword ptr [EDI + EBX*0x4] */
    c->eip = 0x300c175u; recomp_jump(c, 0x300c178u); return;
}

void fn_0300c178(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 0300c178 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x300c178u; recomp_jump(c, 0x300c17bu); return;
}

void fn_0300c17b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 0300c17b MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x300c17bu; recomp_jump(c, 0x300c17eu); return;
}

void fn_0300c17e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300c17e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300c17eu; recomp_jump(c, 0x300c181u); return;
}

void fn_0300c181(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300c181 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300c181u; recomp_jump(c, 0x300c188u); return;
}

void fn_0300c188(X86 *RECOMP_CTX c) {
    {   /* 0300c188 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c188u; recomp_jump(c, 0x300c189u); return;
}

void fn_0300c189(X86 *RECOMP_CTX c) {
    {   /* 0300c189 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c189u; recomp_jump(c, 0x300c18au); return;
}

void fn_0300c18a(X86 *RECOMP_CTX c) {
    {   /* 0300c18a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300c18au; recomp_jump(c, 0x300c18bu); return;
}

void fn_0300c18b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300c18b MOV ESP,EBP */
    c->eip = 0x300c18bu; recomp_jump(c, 0x300c18du); return;
}

void fn_0300c18d(X86 *RECOMP_CTX c) {
    {   /* 0300c18d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c18du; recomp_jump(c, 0x300c18eu); return;
}

void fn_0300c18e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300c18e RET 0xc */
}

void fn_0300c1a6(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 0300c1a6 MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c1a6u; recomp_jump(c, 0x300c1a9u); return;
}

void fn_0300c1a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c1a9 MOV ECX,EBX */
    c->eip = 0x300c1a9u; recomp_jump(c, 0x300c1abu); return;
}

void fn_0300c1ab(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0300c1ab MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x300c1abu; recomp_jump(c, 0x300c1aeu); return;
}

void fn_0300c1ae(X86 *RECOMP_CTX c) {
    {   /* 0300c1ae SUB ECX,EDI */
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
    c->eip = 0x300c1aeu; recomp_jump(c, 0x300c1b0u); return;
}

void fn_0300c1b0(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 0300c1b0 SAR ECX,0x2 */
    c->eip = 0x300c1b0u; recomp_jump(c, 0x300c1b3u); return;
}

void fn_0300c1b3(X86 *RECOMP_CTX c) {
    {   /* 0300c1b3 CMP ECX,EDX */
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
    c->eip = 0x300c1b3u; recomp_jump(c, 0x300c1b5u); return;
}

void fn_0300c1b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c1b5u; recomp_jump(c, 0x300c20au); return; }  /* 0300c1b5 JAE 0x300c20a */
    c->eip = 0x300c1b5u; recomp_jump(c, 0x300c1b7u); return;
}

void fn_0300c1b7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2] * 4u;  /* 0300c1b7 LEA EAX,dword ptr [EDX*0x4] */
    c->eip = 0x300c1b7u; recomp_jump(c, 0x300c1beu); return;
}

void fn_0300c1be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0300c1be MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x300c1beu; recomp_jump(c, 0x300c1c1u); return;
}

void fn_0300c1c1(X86 *RECOMP_CTX c) {
    {   /* 0300c1c1 ADD EAX,EDI */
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
    c->eip = 0x300c1c1u; recomp_jump(c, 0x300c1c3u); return;
}

void fn_0300c1c3(X86 *RECOMP_CTX c) {
    {   /* 0300c1c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c1c3u; recomp_jump(c, 0x300c1c4u); return;
}

void fn_0300c1c4(X86 *RECOMP_CTX c) {
    {   /* 0300c1c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c1c4u; recomp_jump(c, 0x300c1c5u); return;
}

void fn_0300c1c5(X86 *RECOMP_CTX c) {
    {   /* 0300c1c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c1c5u; recomp_jump(c, 0x300c1c6u); return;
}

void fn_0300c1c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c1c6 MOV ECX,ESI */
    c->eip = 0x300c1c6u; recomp_jump(c, 0x300c1c8u); return;
}

void fn_0300c1c8(X86 *RECOMP_CTX c) {
    {   /* 0300c1c8 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c1cdu);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x300c1c8u; recomp_jump(c, 0x300c1cdu); return;
}

void fn_0300c1cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0300c1cd MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x300c1cdu; recomp_jump(c, 0x300c1d4u); return;
}

void fn_0300c1d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0300c1d4 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c1d4u; recomp_jump(c, 0x300c1d7u); return;
}

void fn_0300c1d7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0300c1d7 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x300c1d7u; recomp_jump(c, 0x300c1dau); return;
}

void fn_0300c1da(X86 *RECOMP_CTX c) {
    {   /* 0300c1da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c1dau; recomp_jump(c, 0x300c1dbu); return;
}

void fn_0300c1db(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0300c1db MOV EDX,EAX */
    c->eip = 0x300c1dbu; recomp_jump(c, 0x300c1ddu); return;
}

void fn_0300c1dd(X86 *RECOMP_CTX c) {
    {   /* 0300c1dd SUB EDX,EDI */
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
    c->eip = 0x300c1ddu; recomp_jump(c, 0x300c1dfu); return;
}

void fn_0300c1df(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 0300c1df SAR EDX,0x2 */
    c->eip = 0x300c1dfu; recomp_jump(c, 0x300c1e2u); return;
}

void fn_0300c1e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0300c1e2 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x300c1e2u; recomp_jump(c, 0x300c1e5u); return;
}

void fn_0300c1e5(X86 *RECOMP_CTX c) {
    {   /* 0300c1e5 SUB ECX,EDX */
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
    c->eip = 0x300c1e5u; recomp_jump(c, 0x300c1e7u); return;
}

void fn_0300c1e7(X86 *RECOMP_CTX c) {
    {   /* 0300c1e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c1e7u; recomp_jump(c, 0x300c1e8u); return;
}

void fn_0300c1e8(X86 *RECOMP_CTX c) {
    {   /* 0300c1e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c1e8u; recomp_jump(c, 0x300c1e9u); return;
}

void fn_0300c1e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c1e9 MOV ECX,ESI */
    c->eip = 0x300c1e9u; recomp_jump(c, 0x300c1ebu); return;
}

void fn_0300c1eb(X86 *RECOMP_CTX c) {
    {   /* 0300c1eb CALL 0x314e7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c1f0u);
        recomp_call(c, 0x314e7c0u);
    }
    c->eip = 0x300c1ebu; recomp_jump(c, 0x300c1f0u); return;
}

void fn_0300c1f0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300c1f0 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300c1f0u; recomp_jump(c, 0x300c1f7u); return;
}

void fn_0300c1f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0300c1f7 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x300c1f7u; recomp_jump(c, 0x300c1fau); return;
}

void fn_0300c1fa(X86 *RECOMP_CTX c) {
    {   /* 0300c1fa ADD dword ptr [ESI + 0x8],EAX */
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
    c->eip = 0x300c1fau; recomp_jump(c, 0x300c1fdu); return;
}

void fn_0300c1fd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0300c1fd MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x300c1fdu; recomp_jump(c, 0x300c200u); return;
}

void fn_0300c200(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0300c200 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x300c200u; recomp_jump(c, 0x300c203u); return;
}

void fn_0300c203(X86 *RECOMP_CTX c) {
    {   /* 0300c203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c203u; recomp_jump(c, 0x300c204u); return;
}

void fn_0300c204(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0300c204 MOV EDX,ESI */
    c->eip = 0x300c204u; recomp_jump(c, 0x300c206u); return;
}

void fn_0300c206(X86 *RECOMP_CTX c) {
    {   /* 0300c206 SUB EDX,EAX */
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
    c->eip = 0x300c206u; recomp_jump(c, 0x300c208u); return;
}

void fn_0300c208(X86 *RECOMP_CTX c) {
    c->eip = 0x300c208u; recomp_jump(c, 0x300c23du); return;  /* 0300c208 JMP 0x300c23d */
}

void fn_0300c20a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2] * 4u;  /* 0300c20a LEA ECX,dword ptr [EDX*0x4] */
    c->eip = 0x300c20au; recomp_jump(c, 0x300c211u); return;
}

void fn_0300c211(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0300c211 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x300c211u; recomp_jump(c, 0x300c214u); return;
}

void fn_0300c214(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 0300c214 MOV EAX,EBX */
    c->eip = 0x300c214u; recomp_jump(c, 0x300c216u); return;
}

void fn_0300c216(X86 *RECOMP_CTX c) {
    {   /* 0300c216 SUB EAX,ECX */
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
    c->eip = 0x300c216u; recomp_jump(c, 0x300c218u); return;
}

void fn_0300c218(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0300c218 MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x300c218u; recomp_jump(c, 0x300c21bu); return;
}

void fn_0300c21b(X86 *RECOMP_CTX c) {
    {   /* 0300c21b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c21bu; recomp_jump(c, 0x300c21cu); return;
}

void fn_0300c21c(X86 *RECOMP_CTX c) {
    {   /* 0300c21c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c21cu; recomp_jump(c, 0x300c21du); return;
}

void fn_0300c21d(X86 *RECOMP_CTX c) {
    {   /* 0300c21d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c21du; recomp_jump(c, 0x300c21eu); return;
}

void fn_0300c21e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0300c21e MOV ECX,ESI */
    c->eip = 0x300c21eu; recomp_jump(c, 0x300c220u); return;
}

void fn_0300c220(X86 *RECOMP_CTX c) {
    {   /* 0300c220 CALL 0x31944c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c225u);
        recomp_call(c, 0x31944c0u);
    }
    c->eip = 0x300c220u; recomp_jump(c, 0x300c225u); return;
}

void fn_0300c225(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0300c225 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x300c225u; recomp_jump(c, 0x300c228u); return;
}

void fn_0300c228(X86 *RECOMP_CTX c) {
    {   /* 0300c228 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c228u; recomp_jump(c, 0x300c229u); return;
}

void fn_0300c229(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0300c229 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x300c229u; recomp_jump(c, 0x300c22cu); return;
}

void fn_0300c22c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c22c MOV ECX,EDI */
    c->eip = 0x300c22cu; recomp_jump(c, 0x300c22eu); return;
}

void fn_0300c22e(X86 *RECOMP_CTX c) {
    {   /* 0300c22e CALL 0x3007690 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c233u);
        recomp_call(c, 0x3007690u);
    }
    c->eip = 0x300c22eu; recomp_jump(c, 0x300c233u); return;
}

void fn_0300c233(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0300c233 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x300c233u; recomp_jump(c, 0x300c236u); return;
}

void fn_0300c236(X86 *RECOMP_CTX c) {
    {   /* 0300c236 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c236u; recomp_jump(c, 0x300c237u); return;
}

void fn_0300c237(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0300c237 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x300c237u; recomp_jump(c, 0x300c23au); return;
}

void fn_0300c23a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[7]);  /* 0300c23a LEA EDX,dword ptr [EAX + EDI*0x1] */
    c->eip = 0x300c23au; recomp_jump(c, 0x300c23du); return;
}

void fn_0300c23d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c23d MOV ECX,EDI */
    c->eip = 0x300c23du; recomp_jump(c, 0x300c23fu); return;
}

void fn_0300c23f(X86 *RECOMP_CTX c) {
    {   /* 0300c23f CALL 0x308a2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c244u);
        recomp_call(c, 0x308a2c0u);
    }
    c->eip = 0x300c23fu; recomp_jump(c, 0x300c244u); return;
}

void fn_0300c244(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300c244 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300c244u; recomp_jump(c, 0x300c247u); return;
}

void fn_0300c247(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300c247 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300c247u; recomp_jump(c, 0x300c24eu); return;
}

void fn_0300c24e(X86 *RECOMP_CTX c) {
    {   /* 0300c24e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c24eu; recomp_jump(c, 0x300c24fu); return;
}

void fn_0300c24f(X86 *RECOMP_CTX c) {
    {   /* 0300c24f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c24fu; recomp_jump(c, 0x300c250u); return;
}

void fn_0300c250(X86 *RECOMP_CTX c) {
    {   /* 0300c250 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300c250u; recomp_jump(c, 0x300c251u); return;
}

void fn_0300c251(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300c251 MOV ESP,EBP */
    c->eip = 0x300c251u; recomp_jump(c, 0x300c253u); return;
}

void fn_0300c253(X86 *RECOMP_CTX c) {
    {   /* 0300c253 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c253u; recomp_jump(c, 0x300c254u); return;
}

void fn_0300c254(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300c254 RET 0xc */
}

void fn_0300c260(X86 *RECOMP_CTX c) {
    {   /* 0300c260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c260u; recomp_jump(c, 0x300c261u); return;
}

void fn_0300c261(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300c261 MOV EBP,ESP */
    c->eip = 0x300c261u; recomp_jump(c, 0x300c263u); return;
}

void fn_0300c263(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0300c263 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x300c263u; recomp_jump(c, 0x300c266u); return;
}

void fn_0300c266(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0300c266 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x300c266u; recomp_jump(c, 0x300c269u); return;
}

void fn_0300c269(X86 *RECOMP_CTX c) {
    {   /* 0300c269 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c269u; recomp_jump(c, 0x300c26au); return;
}

void fn_0300c26a(X86 *RECOMP_CTX c) {
    {   /* 0300c26a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c26au; recomp_jump(c, 0x300c26bu); return;
}

void fn_0300c26b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0300c26b MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x300c26bu; recomp_jump(c, 0x300c26eu); return;
}

void fn_0300c26e(X86 *RECOMP_CTX c) {
    {   /* 0300c26e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c26eu; recomp_jump(c, 0x300c26fu); return;
}

void fn_0300c26f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0300c26f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c26fu; recomp_jump(c, 0x300c272u); return;
}

void fn_0300c272(X86 *RECOMP_CTX c) {
    {   /* 0300c272 CALL 0x300beb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c277u);
        recomp_call(c, 0x300beb0u);
    }
    c->eip = 0x300c272u; recomp_jump(c, 0x300c277u); return;
}

void fn_0300c277(X86 *RECOMP_CTX c) {
    {   /* 0300c277 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c277u; recomp_jump(c, 0x300c278u); return;
}

void fn_0300c278(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300c278 RET 0xc */
}

void fn_0300c280(X86 *RECOMP_CTX c) {
    {   /* 0300c280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c280u; recomp_jump(c, 0x300c281u); return;
}

void fn_0300c281(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300c281 MOV EBP,ESP */
    c->eip = 0x300c281u; recomp_jump(c, 0x300c283u); return;
}

void fn_0300c283(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0300c283 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x300c283u; recomp_jump(c, 0x300c286u); return;
}

void fn_0300c286(X86 *RECOMP_CTX c) {
    {   /* 0300c286 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c286u; recomp_jump(c, 0x300c287u); return;
}

void fn_0300c287(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0300c287 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x300c287u; recomp_jump(c, 0x300c28au); return;
}

void fn_0300c28a(X86 *RECOMP_CTX c) {
    {   /* 0300c28a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c28au; recomp_jump(c, 0x300c28bu); return;
}

void fn_0300c28b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0300c28b MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x300c28bu; recomp_jump(c, 0x300c28eu); return;
}

void fn_0300c28e(X86 *RECOMP_CTX c) {
    {   /* 0300c28e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c28eu; recomp_jump(c, 0x300c28fu); return;
}

void fn_0300c28f(X86 *RECOMP_CTX c) {
    {   /* 0300c28f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c28fu; recomp_jump(c, 0x300c290u); return;
}

void fn_0300c290(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0300c290 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x300c290u; recomp_jump(c, 0x300c293u); return;
}

void fn_0300c293(X86 *RECOMP_CTX c) {
    {   /* 0300c293 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c293u; recomp_jump(c, 0x300c294u); return;
}

void fn_0300c294(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0300c294 MOV EDX,ESI */
    c->eip = 0x300c294u; recomp_jump(c, 0x300c296u); return;
}

void fn_0300c296(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c296 MOV ECX,EDI */
    c->eip = 0x300c296u; recomp_jump(c, 0x300c298u); return;
}

void fn_0300c298(X86 *RECOMP_CTX c) {
    {   /* 0300c298 CALL 0x300bf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c29du);
        recomp_call(c, 0x300bf30u);
    }
    c->eip = 0x300c298u; recomp_jump(c, 0x300c29du); return;
}

void fn_0300c29d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6] * 8u;  /* 0300c29d LEA EAX,dword ptr [ESI*0x8] */
    c->eip = 0x300c29du; recomp_jump(c, 0x300c2a4u); return;
}

void fn_0300c2a4(X86 *RECOMP_CTX c) {
    {   /* 0300c2a4 SUB EAX,ESI */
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
    c->eip = 0x300c2a4u; recomp_jump(c, 0x300c2a6u); return;
}

void fn_0300c2a6(X86 *RECOMP_CTX c) {
    {   /* 0300c2a6 ADD EAX,EAX */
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
    c->eip = 0x300c2a6u; recomp_jump(c, 0x300c2a8u); return;
}

void fn_0300c2a8(X86 *RECOMP_CTX c) {
    {   /* 0300c2a8 ADD EAX,EAX */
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
    c->eip = 0x300c2a8u; recomp_jump(c, 0x300c2aau); return;
}

void fn_0300c2aa(X86 *RECOMP_CTX c) {
    {   /* 0300c2aa ADD EAX,EAX */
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
    c->eip = 0x300c2aau; recomp_jump(c, 0x300c2acu); return;
}

void fn_0300c2ac(X86 *RECOMP_CTX c) {
    {   /* 0300c2ac SUB EAX,ESI */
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
    c->eip = 0x300c2acu; recomp_jump(c, 0x300c2aeu); return;
}

void fn_0300c2ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 0300c2ae LEA EDX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x300c2aeu; recomp_jump(c, 0x300c2b1u); return;
}

void fn_0300c2b1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[2] * 4u);  /* 0300c2b1 LEA EAX,dword ptr [EDI + EDX*0x4] */
    c->eip = 0x300c2b1u; recomp_jump(c, 0x300c2b4u); return;
}

void fn_0300c2b4(X86 *RECOMP_CTX c) {
    {   /* 0300c2b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c2b4u; recomp_jump(c, 0x300c2b5u); return;
}

void fn_0300c2b5(X86 *RECOMP_CTX c) {
    {   /* 0300c2b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c2b5u; recomp_jump(c, 0x300c2b6u); return;
}

void fn_0300c2b6(X86 *RECOMP_CTX c) {
    {   /* 0300c2b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c2b6u; recomp_jump(c, 0x300c2b7u); return;
}

void fn_0300c2b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300c2b7 RET 0xc */
}

void fn_0300c2c0(X86 *RECOMP_CTX c) {
    {   /* 0300c2c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c2c0u; recomp_jump(c, 0x300c2c1u); return;
}

void fn_0300c2c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300c2c1 MOV EBP,ESP */
    c->eip = 0x300c2c1u; recomp_jump(c, 0x300c2c3u); return;
}

void fn_0300c2c3(X86 *RECOMP_CTX c) {
    {   /* 0300c2c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c2c3u; recomp_jump(c, 0x300c2c5u); return;
}

void fn_0300c2c5(X86 *RECOMP_CTX c) {
    {   /* 0300c2c5 PUSH 0x31c86f0 */
        uint32_t v_ = 0x31c86f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c2c5u; recomp_jump(c, 0x300c2cau); return;
}

void fn_0300c2ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0300c2ca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x300c2cau; recomp_jump(c, 0x300c2d0u); return;
}

void fn_0300c2d0(X86 *RECOMP_CTX c) {
    {   /* 0300c2d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c2d0u; recomp_jump(c, 0x300c2d1u); return;
}

void fn_0300c2d1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0300c2d1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x300c2d1u; recomp_jump(c, 0x300c2d8u); return;
}

void fn_0300c2d8(X86 *RECOMP_CTX c) {
    {   /* 0300c2d8 SUB ESP,0x46c */
        uint32_t a_ = c->r[4], b_ = 0x46cu;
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
    c->eip = 0x300c2d8u; recomp_jump(c, 0x300c2deu); return;
}

void fn_0300c2de(X86 *RECOMP_CTX c) {
    {   /* 0300c2de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c2deu; recomp_jump(c, 0x300c2dfu); return;
}

void fn_0300c2df(X86 *RECOMP_CTX c) {
    {   /* 0300c2df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c2dfu; recomp_jump(c, 0x300c2e0u); return;
}

void fn_0300c2e0(X86 *RECOMP_CTX c) {
    {   /* 0300c2e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c2e0u; recomp_jump(c, 0x300c2e1u); return;
}

void fn_0300c2e1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0300c2e1 MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x300c2e1u; recomp_jump(c, 0x300c2e4u); return;
}

void fn_0300c2e4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0300c2e4 MOV EBX,ECX */
    c->eip = 0x300c2e4u; recomp_jump(c, 0x300c2e6u); return;
}

void fn_0300c2e6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x113u;  /* 0300c2e6 MOV ECX,0x113 */
    c->eip = 0x300c2e6u; recomp_jump(c, 0x300c2ebu); return;
}

void fn_0300c2eb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0300c2eb MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x300c2ebu; recomp_jump(c, 0x300c2eeu); return;
}

void fn_0300c2ee(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xfffffb88u);  /* 0300c2ee LEA EDI,dword ptr [EBP + -0x478] */
    c->eip = 0x300c2eeu; recomp_jump(c, 0x300c2f4u); return;
}

void fn_0300c2f4(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 0300c2f4 MOVSD.REP */
    c->eip = 0x300c2f4u; recomp_jump(c, 0x300c2f6u); return;
}

void fn_0300c2f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0300c2f6 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x300c2f6u; recomp_jump(c, 0x300c2f9u); return;
}

void fn_0300c2f9(X86 *RECOMP_CTX c) {
    {   /* 0300c2f9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c2f9u; recomp_jump(c, 0x300c2fbu); return;
}

void fn_0300c2fb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c2fbu; recomp_jump(c, 0x300c301u); return; }  /* 0300c2fb JNE 0x300c301 */
    c->eip = 0x300c2fbu; recomp_jump(c, 0x300c2fdu); return;
}

void fn_0300c2fd(X86 *RECOMP_CTX c) {
    {   /* 0300c2fd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c2fdu; recomp_jump(c, 0x300c2ffu); return;
}

void fn_0300c2ff(X86 *RECOMP_CTX c) {
    c->eip = 0x300c2ffu; recomp_jump(c, 0x300c317u); return;  /* 0300c2ff JMP 0x300c317 */
}

void fn_0300c301(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0xcu));  /* 0300c301 MOV EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x300c301u; recomp_jump(c, 0x300c304u); return;
}

void fn_0300c304(X86 *RECOMP_CTX c) {
    {   /* 0300c304 SUB EDX,ECX */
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
    c->eip = 0x300c304u; recomp_jump(c, 0x300c306u); return;
}

void fn_0300c306(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c306 MOV EAX,0x77280773 */
    c->eip = 0x300c306u; recomp_jump(c, 0x300c30bu); return;
}

void fn_0300c30b(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c30b IMUL EDX */
    c->eip = 0x300c30bu; recomp_jump(c, 0x300c30du); return;
}

void fn_0300c30d(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c30d SAR EDX,0x9 */
    c->eip = 0x300c30du; recomp_jump(c, 0x300c310u); return;
}

void fn_0300c310(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 0300c310 MOV EDI,EDX */
    c->eip = 0x300c310u; recomp_jump(c, 0x300c312u); return;
}

void fn_0300c312(X86 *RECOMP_CTX c) {
    c->r[7] = shr32_f(c, c->r[7], 0x1fu);  /* 0300c312 SHR EDI,0x1f */
    c->eip = 0x300c312u; recomp_jump(c, 0x300c315u); return;
}

void fn_0300c315(X86 *RECOMP_CTX c) {
    {   /* 0300c315 ADD EDI,EDX */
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
    c->eip = 0x300c315u; recomp_jump(c, 0x300c317u); return;
}

void fn_0300c317(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0300c317 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x300c317u; recomp_jump(c, 0x300c31au); return;
}

void fn_0300c31a(X86 *RECOMP_CTX c) {
    {   /* 0300c31a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c31au; recomp_jump(c, 0x300c31cu); return;
}

void fn_0300c31c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300c31cu; recomp_jump(c, 0x300c57du); return; }  /* 0300c31c JE 0x300c57d */
    c->eip = 0x300c31cu; recomp_jump(c, 0x300c322u); return;
}

void fn_0300c322(X86 *RECOMP_CTX c) {
    {   /* 0300c322 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c322u; recomp_jump(c, 0x300c324u); return;
}

void fn_0300c324(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c324u; recomp_jump(c, 0x300c32au); return; }  /* 0300c324 JNE 0x300c32a */
    c->eip = 0x300c324u; recomp_jump(c, 0x300c326u); return;
}

void fn_0300c326(X86 *RECOMP_CTX c) {
    {   /* 0300c326 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c326u; recomp_jump(c, 0x300c328u); return;
}

void fn_0300c328(X86 *RECOMP_CTX c) {
    c->eip = 0x300c328u; recomp_jump(c, 0x300c340u); return;  /* 0300c328 JMP 0x300c340 */
}

void fn_0300c32a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 0300c32a MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c32au; recomp_jump(c, 0x300c32du); return;
}

void fn_0300c32d(X86 *RECOMP_CTX c) {
    {   /* 0300c32d SUB EDX,ECX */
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
    c->eip = 0x300c32du; recomp_jump(c, 0x300c32fu); return;
}

void fn_0300c32f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c32f MOV EAX,0x77280773 */
    c->eip = 0x300c32fu; recomp_jump(c, 0x300c334u); return;
}

void fn_0300c334(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c334 IMUL EDX */
    c->eip = 0x300c334u; recomp_jump(c, 0x300c336u); return;
}

void fn_0300c336(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c336 SAR EDX,0x9 */
    c->eip = 0x300c336u; recomp_jump(c, 0x300c339u); return;
}

void fn_0300c339(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c339 MOV EAX,EDX */
    c->eip = 0x300c339u; recomp_jump(c, 0x300c33bu); return;
}

void fn_0300c33b(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c33b SHR EAX,0x1f */
    c->eip = 0x300c33bu; recomp_jump(c, 0x300c33eu); return;
}

void fn_0300c33e(X86 *RECOMP_CTX c) {
    {   /* 0300c33e ADD EAX,EDX */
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
    c->eip = 0x300c33eu; recomp_jump(c, 0x300c340u); return;
}

void fn_0300c340(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3b9403u;  /* 0300c340 MOV EDX,0x3b9403 */
    c->eip = 0x300c340u; recomp_jump(c, 0x300c345u); return;
}

void fn_0300c345(X86 *RECOMP_CTX c) {
    {   /* 0300c345 SUB EDX,EAX */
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
    c->eip = 0x300c345u; recomp_jump(c, 0x300c347u); return;
}

void fn_0300c347(X86 *RECOMP_CTX c) {
    {   /* 0300c347 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c347u; recomp_jump(c, 0x300c349u); return;
}

void fn_0300c349(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c349u; recomp_jump(c, 0x300c352u); return; }  /* 0300c349 JAE 0x300c352 */
    c->eip = 0x300c349u; recomp_jump(c, 0x300c34bu); return;
}

void fn_0300c34b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c34b MOV ECX,EBX */
    c->eip = 0x300c34bu; recomp_jump(c, 0x300c34du); return;
}

void fn_0300c34d(X86 *RECOMP_CTX c) {
    {   /* 0300c34d CALL 0x30efd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c352u);
        recomp_call(c, 0x30efd60u);
    }
    c->eip = 0x300c34du; recomp_jump(c, 0x300c352u); return;
}

void fn_0300c352(X86 *RECOMP_CTX c) {
    {   /* 0300c352 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c352u; recomp_jump(c, 0x300c354u); return;
}

void fn_0300c354(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c354u; recomp_jump(c, 0x300c35au); return; }  /* 0300c354 JNE 0x300c35a */
    c->eip = 0x300c354u; recomp_jump(c, 0x300c356u); return;
}

void fn_0300c356(X86 *RECOMP_CTX c) {
    {   /* 0300c356 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c356u; recomp_jump(c, 0x300c358u); return;
}

void fn_0300c358(X86 *RECOMP_CTX c) {
    c->eip = 0x300c358u; recomp_jump(c, 0x300c370u); return;  /* 0300c358 JMP 0x300c370 */
}

void fn_0300c35a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 0300c35a MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c35au; recomp_jump(c, 0x300c35du); return;
}

void fn_0300c35d(X86 *RECOMP_CTX c) {
    {   /* 0300c35d SUB EDX,ECX */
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
    c->eip = 0x300c35du; recomp_jump(c, 0x300c35fu); return;
}

void fn_0300c35f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c35f MOV EAX,0x77280773 */
    c->eip = 0x300c35fu; recomp_jump(c, 0x300c364u); return;
}

void fn_0300c364(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c364 IMUL EDX */
    c->eip = 0x300c364u; recomp_jump(c, 0x300c366u); return;
}

void fn_0300c366(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c366 SAR EDX,0x9 */
    c->eip = 0x300c366u; recomp_jump(c, 0x300c369u); return;
}

void fn_0300c369(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c369 MOV EAX,EDX */
    c->eip = 0x300c369u; recomp_jump(c, 0x300c36bu); return;
}

void fn_0300c36b(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c36b SHR EAX,0x1f */
    c->eip = 0x300c36bu; recomp_jump(c, 0x300c36eu); return;
}

void fn_0300c36e(X86 *RECOMP_CTX c) {
    {   /* 0300c36e ADD EAX,EDX */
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
    c->eip = 0x300c36eu; recomp_jump(c, 0x300c370u); return;
}

void fn_0300c370(X86 *RECOMP_CTX c) {
    {   /* 0300c370 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    c->eip = 0x300c370u; recomp_jump(c, 0x300c372u); return;
}

void fn_0300c372(X86 *RECOMP_CTX c) {
    {   /* 0300c372 CMP EDI,EAX */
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
    c->eip = 0x300c372u; recomp_jump(c, 0x300c374u); return;
}

void fn_0300c374(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c374u; recomp_jump(c, 0x300c49fu); return; }  /* 0300c374 JAE 0x300c49f */
    c->eip = 0x300c374u; recomp_jump(c, 0x300c37au); return;
}

void fn_0300c37a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0300c37a MOV EAX,EDI */
    c->eip = 0x300c37au; recomp_jump(c, 0x300c37cu); return;
}

void fn_0300c37c(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0300c37c SHR EAX,0x1 */
    c->eip = 0x300c37cu; recomp_jump(c, 0x300c37eu); return;
}

void fn_0300c37e(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3b9403u;  /* 0300c37e MOV EDX,0x3b9403 */
    c->eip = 0x300c37eu; recomp_jump(c, 0x300c383u); return;
}

void fn_0300c383(X86 *RECOMP_CTX c) {
    {   /* 0300c383 SUB EDX,EAX */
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
    c->eip = 0x300c383u; recomp_jump(c, 0x300c385u); return;
}

void fn_0300c385(X86 *RECOMP_CTX c) {
    {   /* 0300c385 CMP EDX,EDI */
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
    c->eip = 0x300c385u; recomp_jump(c, 0x300c387u); return;
}

void fn_0300c387(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c387u; recomp_jump(c, 0x300c38du); return; }  /* 0300c387 JAE 0x300c38d */
    c->eip = 0x300c387u; recomp_jump(c, 0x300c389u); return;
}

void fn_0300c389(X86 *RECOMP_CTX c) {
    {   /* 0300c389 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c389u; recomp_jump(c, 0x300c38bu); return;
}

void fn_0300c38b(X86 *RECOMP_CTX c) {
    c->eip = 0x300c38bu; recomp_jump(c, 0x300c38fu); return;  /* 0300c38b JMP 0x300c38f */
}

void fn_0300c38d(X86 *RECOMP_CTX c) {
    {   /* 0300c38d ADD EDI,EAX */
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
    c->eip = 0x300c38du; recomp_jump(c, 0x300c38fu); return;
}

void fn_0300c38f(X86 *RECOMP_CTX c) {
    {   /* 0300c38f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c38fu; recomp_jump(c, 0x300c391u); return;
}

void fn_0300c391(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c391u; recomp_jump(c, 0x300c397u); return; }  /* 0300c391 JNE 0x300c397 */
    c->eip = 0x300c391u; recomp_jump(c, 0x300c393u); return;
}

void fn_0300c393(X86 *RECOMP_CTX c) {
    {   /* 0300c393 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c393u; recomp_jump(c, 0x300c395u); return;
}

void fn_0300c395(X86 *RECOMP_CTX c) {
    c->eip = 0x300c395u; recomp_jump(c, 0x300c3adu); return;  /* 0300c395 JMP 0x300c3ad */
}

void fn_0300c397(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 0300c397 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c397u; recomp_jump(c, 0x300c39au); return;
}

void fn_0300c39a(X86 *RECOMP_CTX c) {
    {   /* 0300c39a SUB EDX,ECX */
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
    c->eip = 0x300c39au; recomp_jump(c, 0x300c39cu); return;
}

void fn_0300c39c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c39c MOV EAX,0x77280773 */
    c->eip = 0x300c39cu; recomp_jump(c, 0x300c3a1u); return;
}

void fn_0300c3a1(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c3a1 IMUL EDX */
    c->eip = 0x300c3a1u; recomp_jump(c, 0x300c3a3u); return;
}

void fn_0300c3a3(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c3a3 SAR EDX,0x9 */
    c->eip = 0x300c3a3u; recomp_jump(c, 0x300c3a6u); return;
}

void fn_0300c3a6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c3a6 MOV EAX,EDX */
    c->eip = 0x300c3a6u; recomp_jump(c, 0x300c3a8u); return;
}

void fn_0300c3a8(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c3a8 SHR EAX,0x1f */
    c->eip = 0x300c3a8u; recomp_jump(c, 0x300c3abu); return;
}

void fn_0300c3ab(X86 *RECOMP_CTX c) {
    {   /* 0300c3ab ADD EAX,EDX */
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
    c->eip = 0x300c3abu; recomp_jump(c, 0x300c3adu); return;
}

void fn_0300c3ad(X86 *RECOMP_CTX c) {
    {   /* 0300c3ad ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    c->eip = 0x300c3adu; recomp_jump(c, 0x300c3afu); return;
}

void fn_0300c3af(X86 *RECOMP_CTX c) {
    {   /* 0300c3af CMP EDI,EAX */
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
    c->eip = 0x300c3afu; recomp_jump(c, 0x300c3b1u); return;
}

void fn_0300c3b1(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c3b1u; recomp_jump(c, 0x300c3beu); return; }  /* 0300c3b1 JAE 0x300c3be */
    c->eip = 0x300c3b1u; recomp_jump(c, 0x300c3b3u); return;
}

void fn_0300c3b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c3b3 MOV ECX,EBX */
    c->eip = 0x300c3b3u; recomp_jump(c, 0x300c3b5u); return;
}

void fn_0300c3b5(X86 *RECOMP_CTX c) {
    {   /* 0300c3b5 CALL 0x300bd80 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c3bau);
        recomp_call(c, 0x300bd80u);
    }
    c->eip = 0x300c3b5u; recomp_jump(c, 0x300c3bau); return;
}

void fn_0300c3ba(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0300c3ba MOV EDI,EAX */
    c->eip = 0x300c3bau; recomp_jump(c, 0x300c3bcu); return;
}

void fn_0300c3bc(X86 *RECOMP_CTX c) {
    {   /* 0300c3bc ADD EDI,ESI */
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
    c->eip = 0x300c3bcu; recomp_jump(c, 0x300c3beu); return;
}

void fn_0300c3be(X86 *RECOMP_CTX c) {
    {   /* 0300c3be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3beu; recomp_jump(c, 0x300c3bfu); return;
}

void fn_0300c3bf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c3bf MOV ECX,EBX */
    c->eip = 0x300c3bfu; recomp_jump(c, 0x300c3c1u); return;
}

void fn_0300c3c1(X86 *RECOMP_CTX c) {
    {   /* 0300c3c1 CALL 0x300be20 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c3c6u);
        recomp_call(c, 0x300be20u);
    }
    c->eip = 0x300c3c1u; recomp_jump(c, 0x300c3c6u); return;
}

void fn_0300c3c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0300c3c6 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x300c3c6u; recomp_jump(c, 0x300c3c9u); return;
}

void fn_0300c3c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0300c3c9 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x300c3c9u; recomp_jump(c, 0x300c3d0u); return;
}

void fn_0300c3d0(X86 *RECOMP_CTX c) {
    {   /* 0300c3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3d0u; recomp_jump(c, 0x300c3d1u); return;
}

void fn_0300c3d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300c3d1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c3d1u; recomp_jump(c, 0x300c3d4u); return;
}

void fn_0300c3d4(X86 *RECOMP_CTX c) {
    {   /* 0300c3d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3d4u; recomp_jump(c, 0x300c3d5u); return;
}

void fn_0300c3d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0300c3d5 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x300c3d5u; recomp_jump(c, 0x300c3d8u); return;
}

void fn_0300c3d8(X86 *RECOMP_CTX c) {
    {   /* 0300c3d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3d8u; recomp_jump(c, 0x300c3d9u); return;
}

void fn_0300c3d9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c3d9 MOV ECX,EBX */
    c->eip = 0x300c3d9u; recomp_jump(c, 0x300c3dbu); return;
}

void fn_0300c3db(X86 *RECOMP_CTX c) {
    {   /* 0300c3db CALL 0x300c260 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c3e0u);
        recomp_call(c, 0x300c260u);
    }
    c->eip = 0x300c3dbu; recomp_jump(c, 0x300c3e0u); return;
}

void fn_0300c3e0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0300c3e0 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x300c3e0u; recomp_jump(c, 0x300c3e3u); return;
}

void fn_0300c3e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffb88u);  /* 0300c3e3 LEA EDX,dword ptr [EBP + -0x478] */
    c->eip = 0x300c3e3u; recomp_jump(c, 0x300c3e9u); return;
}

void fn_0300c3e9(X86 *RECOMP_CTX c) {
    {   /* 0300c3e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3e9u; recomp_jump(c, 0x300c3eau); return;
}

void fn_0300c3ea(X86 *RECOMP_CTX c) {
    {   /* 0300c3ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3eau; recomp_jump(c, 0x300c3ebu); return;
}

void fn_0300c3eb(X86 *RECOMP_CTX c) {
    {   /* 0300c3eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3ebu; recomp_jump(c, 0x300c3ecu); return;
}

void fn_0300c3ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c3ec MOV ECX,EBX */
    c->eip = 0x300c3ecu; recomp_jump(c, 0x300c3eeu); return;
}

void fn_0300c3ee(X86 *RECOMP_CTX c) {
    {   /* 0300c3ee CALL 0x300c280 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c3f3u);
        recomp_call(c, 0x300c280u);
    }
    c->eip = 0x300c3eeu; recomp_jump(c, 0x300c3f3u); return;
}

void fn_0300c3f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0300c3f3 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x300c3f3u; recomp_jump(c, 0x300c3f6u); return;
}

void fn_0300c3f6(X86 *RECOMP_CTX c) {
    {   /* 0300c3f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3f6u; recomp_jump(c, 0x300c3f7u); return;
}

void fn_0300c3f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 0300c3f7 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c3f7u; recomp_jump(c, 0x300c3fau); return;
}

void fn_0300c3fa(X86 *RECOMP_CTX c) {
    {   /* 0300c3fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3fau; recomp_jump(c, 0x300c3fbu); return;
}

void fn_0300c3fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0300c3fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c3fbu; recomp_jump(c, 0x300c3feu); return;
}

void fn_0300c3fe(X86 *RECOMP_CTX c) {
    {   /* 0300c3fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c3feu; recomp_jump(c, 0x300c3ffu); return;
}

void fn_0300c3ff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c3ff MOV ECX,EBX */
    c->eip = 0x300c3ffu; recomp_jump(c, 0x300c401u); return;
}

void fn_0300c401(X86 *RECOMP_CTX c) {
    {   /* 0300c401 CALL 0x300c260 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c406u);
        recomp_call(c, 0x300c260u);
    }
    c->eip = 0x300c401u; recomp_jump(c, 0x300c406u); return;
}

void fn_0300c406(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300c406 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300c406u; recomp_jump(c, 0x300c40du); return;
}

void fn_0300c40d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0300c40d MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x300c40du; recomp_jump(c, 0x300c410u); return;
}

void fn_0300c410(X86 *RECOMP_CTX c) {
    {   /* 0300c410 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c410u; recomp_jump(c, 0x300c412u); return;
}

void fn_0300c412(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c412u; recomp_jump(c, 0x300c418u); return; }  /* 0300c412 JNE 0x300c418 */
    c->eip = 0x300c412u; recomp_jump(c, 0x300c414u); return;
}

void fn_0300c414(X86 *RECOMP_CTX c) {
    {   /* 0300c414 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c414u; recomp_jump(c, 0x300c416u); return;
}

void fn_0300c416(X86 *RECOMP_CTX c) {
    c->eip = 0x300c416u; recomp_jump(c, 0x300c42eu); return;  /* 0300c416 JMP 0x300c42e */
}

void fn_0300c418(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 0300c418 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c418u; recomp_jump(c, 0x300c41bu); return;
}

void fn_0300c41b(X86 *RECOMP_CTX c) {
    {   /* 0300c41b SUB EDX,ECX */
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
    c->eip = 0x300c41bu; recomp_jump(c, 0x300c41du); return;
}

void fn_0300c41d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c41d MOV EAX,0x77280773 */
    c->eip = 0x300c41du; recomp_jump(c, 0x300c422u); return;
}

void fn_0300c422(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c422 IMUL EDX */
    c->eip = 0x300c422u; recomp_jump(c, 0x300c424u); return;
}

void fn_0300c424(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c424 SAR EDX,0x9 */
    c->eip = 0x300c424u; recomp_jump(c, 0x300c427u); return;
}

void fn_0300c427(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c427 MOV EAX,EDX */
    c->eip = 0x300c427u; recomp_jump(c, 0x300c429u); return;
}

void fn_0300c429(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c429 SHR EAX,0x1f */
    c->eip = 0x300c429u; recomp_jump(c, 0x300c42cu); return;
}

void fn_0300c42c(X86 *RECOMP_CTX c) {
    {   /* 0300c42c ADD EAX,EDX */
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
    c->eip = 0x300c42cu; recomp_jump(c, 0x300c42eu); return;
}

void fn_0300c42e(X86 *RECOMP_CTX c) {
    {   /* 0300c42e ADD ESI,EAX */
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
    c->eip = 0x300c42eu; recomp_jump(c, 0x300c430u); return;
}

void fn_0300c430(X86 *RECOMP_CTX c) {
    {   /* 0300c430 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c430u; recomp_jump(c, 0x300c432u); return;
}

void fn_0300c432(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300c432u; recomp_jump(c, 0x300c43du); return; }  /* 0300c432 JE 0x300c43d */
    c->eip = 0x300c432u; recomp_jump(c, 0x300c434u); return;
}

void fn_0300c434(X86 *RECOMP_CTX c) {
    {   /* 0300c434 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c434u; recomp_jump(c, 0x300c435u); return;
}

void fn_0300c435(X86 *RECOMP_CTX c) {
    {   /* 0300c435 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c43au);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x300c435u; recomp_jump(c, 0x300c43au); return;
}

void fn_0300c43a(X86 *RECOMP_CTX c) {
    {   /* 0300c43a ADD ESP,0x4 */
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
    c->eip = 0x300c43au; recomp_jump(c, 0x300c43du); return;
}

void fn_0300c43d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7] * 8u;  /* 0300c43d LEA EAX,dword ptr [EDI*0x8] */
    c->eip = 0x300c43du; recomp_jump(c, 0x300c444u); return;
}

void fn_0300c444(X86 *RECOMP_CTX c) {
    {   /* 0300c444 SUB EAX,EDI */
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
    c->eip = 0x300c444u; recomp_jump(c, 0x300c446u); return;
}

void fn_0300c446(X86 *RECOMP_CTX c) {
    {   /* 0300c446 ADD EAX,EAX */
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
    c->eip = 0x300c446u; recomp_jump(c, 0x300c448u); return;
}

void fn_0300c448(X86 *RECOMP_CTX c) {
    {   /* 0300c448 ADD EAX,EAX */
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
    c->eip = 0x300c448u; recomp_jump(c, 0x300c44au); return;
}

void fn_0300c44a(X86 *RECOMP_CTX c) {
    {   /* 0300c44a ADD EAX,EAX */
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
    c->eip = 0x300c44au; recomp_jump(c, 0x300c44cu); return;
}

void fn_0300c44c(X86 *RECOMP_CTX c) {
    {   /* 0300c44c SUB EAX,EDI */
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
    c->eip = 0x300c44cu; recomp_jump(c, 0x300c44eu); return;
}

void fn_0300c44e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 0300c44e LEA EDX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x300c44eu; recomp_jump(c, 0x300c451u); return;
}

void fn_0300c451(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0300c451 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x300c451u; recomp_jump(c, 0x300c454u); return;
}

void fn_0300c454(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[2] * 4u);  /* 0300c454 LEA EAX,dword ptr [ECX + EDX*0x4] */
    c->eip = 0x300c454u; recomp_jump(c, 0x300c457u); return;
}

void fn_0300c457(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 0300c457 MOV dword ptr [EBX + 0xc],EAX */
    c->eip = 0x300c457u; recomp_jump(c, 0x300c45au); return;
}

void fn_0300c45a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6] * 8u;  /* 0300c45a LEA EAX,dword ptr [ESI*0x8] */
    c->eip = 0x300c45au; recomp_jump(c, 0x300c461u); return;
}

void fn_0300c461(X86 *RECOMP_CTX c) {
    {   /* 0300c461 SUB EAX,ESI */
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
    c->eip = 0x300c461u; recomp_jump(c, 0x300c463u); return;
}

void fn_0300c463(X86 *RECOMP_CTX c) {
    {   /* 0300c463 ADD EAX,EAX */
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
    c->eip = 0x300c463u; recomp_jump(c, 0x300c465u); return;
}

void fn_0300c465(X86 *RECOMP_CTX c) {
    {   /* 0300c465 ADD EAX,EAX */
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
    c->eip = 0x300c465u; recomp_jump(c, 0x300c467u); return;
}

void fn_0300c467(X86 *RECOMP_CTX c) {
    {   /* 0300c467 ADD EAX,EAX */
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
    c->eip = 0x300c467u; recomp_jump(c, 0x300c469u); return;
}

void fn_0300c469(X86 *RECOMP_CTX c) {
    {   /* 0300c469 SUB EAX,ESI */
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
    c->eip = 0x300c469u; recomp_jump(c, 0x300c46bu); return;
}

void fn_0300c46b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 0300c46b LEA EDX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x300c46bu; recomp_jump(c, 0x300c46eu); return;
}

void fn_0300c46e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[2] * 4u);  /* 0300c46e LEA EAX,dword ptr [ECX + EDX*0x4] */
    c->eip = 0x300c46eu; recomp_jump(c, 0x300c471u); return;
}

void fn_0300c471(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0300c471 MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x300c471u; recomp_jump(c, 0x300c474u); return;
}

void fn_0300c474(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[1]));  /* 0300c474 MOV dword ptr [EBX + 0x4],ECX */
    c->eip = 0x300c474u; recomp_jump(c, 0x300c477u); return;
}

void fn_0300c477(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300c477 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300c477u; recomp_jump(c, 0x300c47au); return;
}

void fn_0300c47a(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300c47a MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300c47au; recomp_jump(c, 0x300c481u); return;
}

void fn_0300c481(X86 *RECOMP_CTX c) {
    {   /* 0300c481 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c481u; recomp_jump(c, 0x300c482u); return;
}

void fn_0300c482(X86 *RECOMP_CTX c) {
    {   /* 0300c482 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c482u; recomp_jump(c, 0x300c483u); return;
}

void fn_0300c483(X86 *RECOMP_CTX c) {
    {   /* 0300c483 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300c483u; recomp_jump(c, 0x300c484u); return;
}

void fn_0300c484(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300c484 MOV ESP,EBP */
    c->eip = 0x300c484u; recomp_jump(c, 0x300c486u); return;
}

void fn_0300c486(X86 *RECOMP_CTX c) {
    {   /* 0300c486 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c486u; recomp_jump(c, 0x300c487u); return;
}

void fn_0300c487(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300c487 RET 0xc */
}

void fn_0300c49f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 0300c49f MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c49fu; recomp_jump(c, 0x300c4a2u); return;
}

void fn_0300c4a2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0300c4a2 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x300c4a2u; recomp_jump(c, 0x300c4a5u); return;
}

void fn_0300c4a5(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0300c4a5 MOV EDX,ECX */
    c->eip = 0x300c4a5u; recomp_jump(c, 0x300c4a7u); return;
}

void fn_0300c4a7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0300c4a7 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x300c4a7u; recomp_jump(c, 0x300c4aau); return;
}

void fn_0300c4aa(X86 *RECOMP_CTX c) {
    {   /* 0300c4aa SUB EDX,EDI */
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
    c->eip = 0x300c4aau; recomp_jump(c, 0x300c4acu); return;
}

void fn_0300c4ac(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c4ac MOV EAX,0x77280773 */
    c->eip = 0x300c4acu; recomp_jump(c, 0x300c4b1u); return;
}

void fn_0300c4b1(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c4b1 IMUL EDX */
    c->eip = 0x300c4b1u; recomp_jump(c, 0x300c4b3u); return;
}

void fn_0300c4b3(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c4b3 SAR EDX,0x9 */
    c->eip = 0x300c4b3u; recomp_jump(c, 0x300c4b6u); return;
}

void fn_0300c4b6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c4b6 MOV EAX,EDX */
    c->eip = 0x300c4b6u; recomp_jump(c, 0x300c4b8u); return;
}

void fn_0300c4b8(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c4b8 SHR EAX,0x1f */
    c->eip = 0x300c4b8u; recomp_jump(c, 0x300c4bbu); return;
}

void fn_0300c4bb(X86 *RECOMP_CTX c) {
    {   /* 0300c4bb ADD EAX,EDX */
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
    c->eip = 0x300c4bbu; recomp_jump(c, 0x300c4bdu); return;
}

void fn_0300c4bd(X86 *RECOMP_CTX c) {
    {   /* 0300c4bd CMP EAX,ESI */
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
    c->eip = 0x300c4bdu; recomp_jump(c, 0x300c4bfu); return;
}

void fn_0300c4bf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6] * 8u;  /* 0300c4bf LEA EAX,dword ptr [ESI*0x8] */
    c->eip = 0x300c4bfu; recomp_jump(c, 0x300c4c6u); return;
}

void fn_0300c4c6(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c4c6u; recomp_jump(c, 0x300c534u); return; }  /* 0300c4c6 JAE 0x300c534 */
    c->eip = 0x300c4c6u; recomp_jump(c, 0x300c4c8u); return;
}

void fn_0300c4c8(X86 *RECOMP_CTX c) {
    {   /* 0300c4c8 SUB EAX,ESI */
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
    c->eip = 0x300c4c8u; recomp_jump(c, 0x300c4cau); return;
}

void fn_0300c4ca(X86 *RECOMP_CTX c) {
    {   /* 0300c4ca ADD EAX,EAX */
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
    c->eip = 0x300c4cau; recomp_jump(c, 0x300c4ccu); return;
}

void fn_0300c4cc(X86 *RECOMP_CTX c) {
    {   /* 0300c4cc ADD EAX,EAX */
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
    c->eip = 0x300c4ccu; recomp_jump(c, 0x300c4ceu); return;
}

void fn_0300c4ce(X86 *RECOMP_CTX c) {
    {   /* 0300c4ce ADD EAX,EAX */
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
    c->eip = 0x300c4ceu; recomp_jump(c, 0x300c4d0u); return;
}

void fn_0300c4d0(X86 *RECOMP_CTX c) {
    {   /* 0300c4d0 SUB EAX,ESI */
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
    c->eip = 0x300c4d0u; recomp_jump(c, 0x300c4d2u); return;
}

void fn_0300c4d2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0300c4d2 LEA EAX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x300c4d2u; recomp_jump(c, 0x300c4d5u); return;
}

void fn_0300c4d5(X86 *RECOMP_CTX c) {
    {   /* 0300c4d5 ADD EAX,EAX */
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
    c->eip = 0x300c4d5u; recomp_jump(c, 0x300c4d7u); return;
}

void fn_0300c4d7(X86 *RECOMP_CTX c) {
    {   /* 0300c4d7 ADD EAX,EAX */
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
    c->eip = 0x300c4d7u; recomp_jump(c, 0x300c4d9u); return;
}

void fn_0300c4d9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0300c4d9 MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x300c4d9u; recomp_jump(c, 0x300c4dcu); return;
}

void fn_0300c4dc(X86 *RECOMP_CTX c) {
    {   /* 0300c4dc ADD EAX,EDI */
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
    c->eip = 0x300c4dcu; recomp_jump(c, 0x300c4deu); return;
}

void fn_0300c4de(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0300c4de MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x300c4deu; recomp_jump(c, 0x300c4e1u); return;
}

void fn_0300c4e1(X86 *RECOMP_CTX c) {
    {   /* 0300c4e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c4e1u; recomp_jump(c, 0x300c4e2u); return;
}

void fn_0300c4e2(X86 *RECOMP_CTX c) {
    {   /* 0300c4e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c4e2u; recomp_jump(c, 0x300c4e3u); return;
}

void fn_0300c4e3(X86 *RECOMP_CTX c) {
    {   /* 0300c4e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c4e3u; recomp_jump(c, 0x300c4e4u); return;
}

void fn_0300c4e4(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0300c4e4 MOV EDX,ECX */
    c->eip = 0x300c4e4u; recomp_jump(c, 0x300c4e6u); return;
}

void fn_0300c4e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c4e6 MOV ECX,EDI */
    c->eip = 0x300c4e6u; recomp_jump(c, 0x300c4e8u); return;
}

void fn_0300c4e8(X86 *RECOMP_CTX c) {
    {   /* 0300c4e8 CALL 0x300beb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c4edu);
        recomp_call(c, 0x300beb0u);
    }
    c->eip = 0x300c4e8u; recomp_jump(c, 0x300c4edu); return;
}

void fn_0300c4ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0300c4ed MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x300c4edu; recomp_jump(c, 0x300c4f4u); return;
}

void fn_0300c4f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 0300c4f4 MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c4f4u; recomp_jump(c, 0x300c4f7u); return;
}

void fn_0300c4f7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffb88u);  /* 0300c4f7 LEA EAX,dword ptr [EBP + -0x478] */
    c->eip = 0x300c4f7u; recomp_jump(c, 0x300c4fdu); return;
}

void fn_0300c4fd(X86 *RECOMP_CTX c) {
    {   /* 0300c4fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c4fdu; recomp_jump(c, 0x300c4feu); return;
}

void fn_0300c4fe(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0300c4fe MOV EDX,ECX */
    c->eip = 0x300c4feu; recomp_jump(c, 0x300c500u); return;
}

void fn_0300c500(X86 *RECOMP_CTX c) {
    {   /* 0300c500 SUB EDX,EDI */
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
    c->eip = 0x300c500u; recomp_jump(c, 0x300c502u); return;
}

void fn_0300c502(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c502 MOV EAX,0x77280773 */
    c->eip = 0x300c502u; recomp_jump(c, 0x300c507u); return;
}

void fn_0300c507(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c507 IMUL EDX */
    c->eip = 0x300c507u; recomp_jump(c, 0x300c509u); return;
}

void fn_0300c509(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c509 SAR EDX,0x9 */
    c->eip = 0x300c509u; recomp_jump(c, 0x300c50cu); return;
}

void fn_0300c50c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c50c MOV EAX,EDX */
    c->eip = 0x300c50cu; recomp_jump(c, 0x300c50eu); return;
}

void fn_0300c50e(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c50e SHR EAX,0x1f */
    c->eip = 0x300c50eu; recomp_jump(c, 0x300c511u); return;
}

void fn_0300c511(X86 *RECOMP_CTX c) {
    {   /* 0300c511 ADD EAX,EDX */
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
    c->eip = 0x300c511u; recomp_jump(c, 0x300c513u); return;
}

void fn_0300c513(X86 *RECOMP_CTX c) {
    {   /* 0300c513 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x300c513u; recomp_jump(c, 0x300c515u); return;
}

void fn_0300c515(X86 *RECOMP_CTX c) {
    {   /* 0300c515 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c515u; recomp_jump(c, 0x300c516u); return;
}

void fn_0300c516(X86 *RECOMP_CTX c) {
    {   /* 0300c516 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c516u; recomp_jump(c, 0x300c517u); return;
}

void fn_0300c517(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c517 MOV ECX,EBX */
    c->eip = 0x300c517u; recomp_jump(c, 0x300c519u); return;
}

void fn_0300c519(X86 *RECOMP_CTX c) {
    {   /* 0300c519 CALL 0x300c280 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c51eu);
        recomp_call(c, 0x300c280u);
    }
    c->eip = 0x300c519u; recomp_jump(c, 0x300c51eu); return;
}

void fn_0300c51e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0300c51e MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x300c51eu; recomp_jump(c, 0x300c525u); return;
}

void fn_0300c525(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0300c525 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x300c525u; recomp_jump(c, 0x300c528u); return;
}

void fn_0300c528(X86 *RECOMP_CTX c) {
    {   /* 0300c528 ADD dword ptr [EBX + 0x8],EAX */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    c->eip = 0x300c528u; recomp_jump(c, 0x300c52bu); return;
}

void fn_0300c52b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[3] + 0x8u));  /* 0300c52b MOV EBX,dword ptr [EBX + 0x8] */
    c->eip = 0x300c52bu; recomp_jump(c, 0x300c52eu); return;
}

void fn_0300c52e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[3];  /* 0300c52e MOV EDX,EBX */
    c->eip = 0x300c52eu; recomp_jump(c, 0x300c530u); return;
}

void fn_0300c530(X86 *RECOMP_CTX c) {
    {   /* 0300c530 SUB EDX,EAX */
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
    c->eip = 0x300c530u; recomp_jump(c, 0x300c532u); return;
}

void fn_0300c532(X86 *RECOMP_CTX c) {
    c->eip = 0x300c532u; recomp_jump(c, 0x300c56fu); return;  /* 0300c532 JMP 0x300c56f */
}

void fn_0300c534(X86 *RECOMP_CTX c) {
    {   /* 0300c534 SUB EAX,ESI */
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
    c->eip = 0x300c534u; recomp_jump(c, 0x300c536u); return;
}

void fn_0300c536(X86 *RECOMP_CTX c) {
    {   /* 0300c536 ADD EAX,EAX */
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
    c->eip = 0x300c536u; recomp_jump(c, 0x300c538u); return;
}

void fn_0300c538(X86 *RECOMP_CTX c) {
    {   /* 0300c538 ADD EAX,EAX */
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
    c->eip = 0x300c538u; recomp_jump(c, 0x300c53au); return;
}

void fn_0300c53a(X86 *RECOMP_CTX c) {
    {   /* 0300c53a ADD EAX,EAX */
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
    c->eip = 0x300c53au; recomp_jump(c, 0x300c53cu); return;
}

void fn_0300c53c(X86 *RECOMP_CTX c) {
    {   /* 0300c53c SUB EAX,ESI */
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
    c->eip = 0x300c53cu; recomp_jump(c, 0x300c53eu); return;
}

void fn_0300c53e(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + c->r[0] * 4u);  /* 0300c53e LEA ESI,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x300c53eu; recomp_jump(c, 0x300c541u); return;
}

void fn_0300c541(X86 *RECOMP_CTX c) {
    {   /* 0300c541 ADD ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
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
    c->eip = 0x300c541u; recomp_jump(c, 0x300c543u); return;
}

void fn_0300c543(X86 *RECOMP_CTX c) {
    {   /* 0300c543 ADD ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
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
    c->eip = 0x300c543u; recomp_jump(c, 0x300c545u); return;
}

void fn_0300c545(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0300c545 MOV EAX,ECX */
    c->eip = 0x300c545u; recomp_jump(c, 0x300c547u); return;
}

void fn_0300c547(X86 *RECOMP_CTX c) {
    {   /* 0300c547 SUB EAX,ESI */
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
    c->eip = 0x300c547u; recomp_jump(c, 0x300c549u); return;
}

void fn_0300c549(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0300c549 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x300c549u; recomp_jump(c, 0x300c54cu); return;
}

void fn_0300c54c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0300c54c MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x300c54cu; recomp_jump(c, 0x300c54fu); return;
}

void fn_0300c54f(X86 *RECOMP_CTX c) {
    {   /* 0300c54f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c54fu; recomp_jump(c, 0x300c550u); return;
}

void fn_0300c550(X86 *RECOMP_CTX c) {
    {   /* 0300c550 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c550u; recomp_jump(c, 0x300c551u); return;
}

void fn_0300c551(X86 *RECOMP_CTX c) {
    {   /* 0300c551 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c551u; recomp_jump(c, 0x300c552u); return;
}

void fn_0300c552(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0300c552 MOV EDX,ECX */
    c->eip = 0x300c552u; recomp_jump(c, 0x300c554u); return;
}

void fn_0300c554(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0300c554 MOV ECX,EAX */
    c->eip = 0x300c554u; recomp_jump(c, 0x300c556u); return;
}

void fn_0300c556(X86 *RECOMP_CTX c) {
    {   /* 0300c556 CALL 0x300beb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c55bu);
        recomp_call(c, 0x300beb0u);
    }
    c->eip = 0x300c556u; recomp_jump(c, 0x300c55bu); return;
}

void fn_0300c55b(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0300c55b MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x300c55bu; recomp_jump(c, 0x300c55eu); return;
}

void fn_0300c55e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0300c55e MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x300c55eu; recomp_jump(c, 0x300c561u); return;
}

void fn_0300c561(X86 *RECOMP_CTX c) {
    {   /* 0300c561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c561u; recomp_jump(c, 0x300c562u); return;
}

void fn_0300c562(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0300c562 MOV EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x300c562u; recomp_jump(c, 0x300c565u); return;
}

void fn_0300c565(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c565 MOV ECX,EDI */
    c->eip = 0x300c565u; recomp_jump(c, 0x300c567u); return;
}

void fn_0300c567(X86 *RECOMP_CTX c) {
    {   /* 0300c567 CALL 0x300be50 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c56cu);
        recomp_call(c, 0x300be50u);
    }
    c->eip = 0x300c567u; recomp_jump(c, 0x300c56cu); return;
}

void fn_0300c56c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + c->r[7]);  /* 0300c56c LEA EDX,dword ptr [ESI + EDI*0x1] */
    c->eip = 0x300c56cu; recomp_jump(c, 0x300c56fu); return;
}

void fn_0300c56f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffb88u);  /* 0300c56f LEA ECX,dword ptr [EBP + -0x478] */
    c->eip = 0x300c56fu; recomp_jump(c, 0x300c575u); return;
}

void fn_0300c575(X86 *RECOMP_CTX c) {
    {   /* 0300c575 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c575u; recomp_jump(c, 0x300c576u); return;
}

void fn_0300c576(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c576 MOV ECX,EDI */
    c->eip = 0x300c576u; recomp_jump(c, 0x300c578u); return;
}

void fn_0300c578(X86 *RECOMP_CTX c) {
    {   /* 0300c578 CALL 0x300bda0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c57du);
        recomp_call(c, 0x300bda0u);
    }
    c->eip = 0x300c578u; recomp_jump(c, 0x300c57du); return;
}

void fn_0300c57d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0300c57d MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x300c57du; recomp_jump(c, 0x300c580u); return;
}

void fn_0300c580(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0300c580 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x300c580u; recomp_jump(c, 0x300c587u); return;
}

void fn_0300c587(X86 *RECOMP_CTX c) {
    {   /* 0300c587 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c587u; recomp_jump(c, 0x300c588u); return;
}

void fn_0300c588(X86 *RECOMP_CTX c) {
    {   /* 0300c588 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c588u; recomp_jump(c, 0x300c589u); return;
}

void fn_0300c589(X86 *RECOMP_CTX c) {
    {   /* 0300c589 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300c589u; recomp_jump(c, 0x300c58au); return;
}

void fn_0300c58a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0300c58a MOV ESP,EBP */
    c->eip = 0x300c58au; recomp_jump(c, 0x300c58cu); return;
}

void fn_0300c58c(X86 *RECOMP_CTX c) {
    {   /* 0300c58c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c58cu; recomp_jump(c, 0x300c58du); return;
}

void fn_0300c58d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300c58d RET 0xc */
}

void fn_0300c630(X86 *RECOMP_CTX c) {
    {   /* 0300c630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c630u; recomp_jump(c, 0x300c631u); return;
}

void fn_0300c631(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300c631 MOV EBP,ESP */
    c->eip = 0x300c631u; recomp_jump(c, 0x300c633u); return;
}

void fn_0300c633(X86 *RECOMP_CTX c) {
    {   /* 0300c633 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c633u; recomp_jump(c, 0x300c634u); return;
}

void fn_0300c634(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0300c634 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x300c634u; recomp_jump(c, 0x300c637u); return;
}

void fn_0300c637(X86 *RECOMP_CTX c) {
    {   /* 0300c637 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c637u; recomp_jump(c, 0x300c639u); return;
}

void fn_0300c639(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c639u; recomp_jump(c, 0x300c63fu); return; }  /* 0300c639 JNE 0x300c63f */
    c->eip = 0x300c639u; recomp_jump(c, 0x300c63bu); return;
}

void fn_0300c63b(X86 *RECOMP_CTX c) {
    {   /* 0300c63b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c63bu; recomp_jump(c, 0x300c63du); return;
}

void fn_0300c63d(X86 *RECOMP_CTX c) {
    c->eip = 0x300c63du; recomp_jump(c, 0x300c647u); return;  /* 0300c63d JMP 0x300c647 */
}

void fn_0300c63f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 0300c63f MOV EDX,dword ptr [ECX + 0x8] */
    c->eip = 0x300c63fu; recomp_jump(c, 0x300c642u); return;
}

void fn_0300c642(X86 *RECOMP_CTX c) {
    {   /* 0300c642 SUB EDX,ESI */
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
    c->eip = 0x300c642u; recomp_jump(c, 0x300c644u); return;
}

void fn_0300c644(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 0300c644 SAR EDX,0x2 */
    c->eip = 0x300c644u; recomp_jump(c, 0x300c647u); return;
}

void fn_0300c647(X86 *RECOMP_CTX c) {
    {   /* 0300c647 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c647u; recomp_jump(c, 0x300c649u); return;
}

void fn_0300c649(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300c649u; recomp_jump(c, 0x300c66cu); return; }  /* 0300c649 JE 0x300c66c */
    c->eip = 0x300c649u; recomp_jump(c, 0x300c64bu); return;
}

void fn_0300c64b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0300c64b MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x300c64bu; recomp_jump(c, 0x300c64eu); return;
}

void fn_0300c64e(X86 *RECOMP_CTX c) {
    {   /* 0300c64e SUB EAX,ESI */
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
    c->eip = 0x300c64eu; recomp_jump(c, 0x300c650u); return;
}

void fn_0300c650(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0300c650 SAR EAX,0x2 */
    c->eip = 0x300c650u; recomp_jump(c, 0x300c653u); return;
}

void fn_0300c653(X86 *RECOMP_CTX c) {
    {   /* 0300c653 CMP EDX,EAX */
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
    c->eip = 0x300c653u; recomp_jump(c, 0x300c655u); return;
}

void fn_0300c655(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x300c655u; recomp_jump(c, 0x300c66cu); return; }  /* 0300c655 JAE 0x300c66c */
    c->eip = 0x300c655u; recomp_jump(c, 0x300c657u); return;
}

void fn_0300c657(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0300c657 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x300c657u; recomp_jump(c, 0x300c65au); return;
}

void fn_0300c65a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0300c65a MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c65au; recomp_jump(c, 0x300c65du); return;
}

void fn_0300c65d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[2]);  /* 0300c65d MOV EDX,dword ptr [EDX] */
    c->eip = 0x300c65du; recomp_jump(c, 0x300c65fu); return;
}

void fn_0300c65f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0300c65f MOV dword ptr [EAX],EDX */
    c->eip = 0x300c65fu; recomp_jump(c, 0x300c661u); return;
}

void fn_0300c661(X86 *RECOMP_CTX c) {
    {   /* 0300c661 ADD EAX,0x4 */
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
    c->eip = 0x300c661u; recomp_jump(c, 0x300c664u); return;
}

void fn_0300c664(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0300c664 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x300c664u; recomp_jump(c, 0x300c667u); return;
}

void fn_0300c667(X86 *RECOMP_CTX c) {
    {   /* 0300c667 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c667u; recomp_jump(c, 0x300c668u); return;
}

void fn_0300c668(X86 *RECOMP_CTX c) {
    {   /* 0300c668 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c668u; recomp_jump(c, 0x300c669u); return;
}

void fn_0300c669(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300c669 RET 0x4 */
}

void fn_0300c66c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0300c66c MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c66cu; recomp_jump(c, 0x300c66fu); return;
}

void fn_0300c66f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0300c66f MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x300c66fu; recomp_jump(c, 0x300c672u); return;
}

void fn_0300c672(X86 *RECOMP_CTX c) {
    {   /* 0300c672 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c672u; recomp_jump(c, 0x300c673u); return;
}

void fn_0300c673(X86 *RECOMP_CTX c) {
    {   /* 0300c673 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c673u; recomp_jump(c, 0x300c675u); return;
}

void fn_0300c675(X86 *RECOMP_CTX c) {
    {   /* 0300c675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c675u; recomp_jump(c, 0x300c676u); return;
}

void fn_0300c676(X86 *RECOMP_CTX c) {
    {   /* 0300c676 CALL 0x300c030 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c67bu);
        recomp_call(c, 0x300c030u);
    }
    c->eip = 0x300c676u; recomp_jump(c, 0x300c67bu); return;
}

void fn_0300c67b(X86 *RECOMP_CTX c) {
    {   /* 0300c67b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c67bu; recomp_jump(c, 0x300c67cu); return;
}

void fn_0300c67c(X86 *RECOMP_CTX c) {
    {   /* 0300c67c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c67cu; recomp_jump(c, 0x300c67du); return;
}

void fn_0300c67d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0300c67d RET 0x4 */
}

void fn_0300c680(X86 *RECOMP_CTX c) {
    {   /* 0300c680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c680u; recomp_jump(c, 0x300c681u); return;
}

void fn_0300c681(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300c681 MOV EBP,ESP */
    c->eip = 0x300c681u; recomp_jump(c, 0x300c683u); return;
}

void fn_0300c683(X86 *RECOMP_CTX c) {
    {   /* 0300c683 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c683u; recomp_jump(c, 0x300c684u); return;
}

void fn_0300c684(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0300c684 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x300c684u; recomp_jump(c, 0x300c687u); return;
}

void fn_0300c687(X86 *RECOMP_CTX c) {
    {   /* 0300c687 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c687u; recomp_jump(c, 0x300c688u); return;
}

void fn_0300c688(X86 *RECOMP_CTX c) {
    {   /* 0300c688 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c688u; recomp_jump(c, 0x300c689u); return;
}

void fn_0300c689(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0300c689 MOV EDI,ECX */
    c->eip = 0x300c689u; recomp_jump(c, 0x300c68bu); return;
}

void fn_0300c68b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0300c68b MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x300c68bu; recomp_jump(c, 0x300c68eu); return;
}

void fn_0300c68e(X86 *RECOMP_CTX c) {
    {   /* 0300c68e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c68eu; recomp_jump(c, 0x300c690u); return;
}

void fn_0300c690(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300c690u; recomp_jump(c, 0x300c6adu); return; }  /* 0300c690 JE 0x300c6ad */
    c->eip = 0x300c690u; recomp_jump(c, 0x300c692u); return;
}

void fn_0300c692(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 0300c692 MOV ECX,dword ptr [EDI + 0x8] */
    c->eip = 0x300c692u; recomp_jump(c, 0x300c695u); return;
}

void fn_0300c695(X86 *RECOMP_CTX c) {
    {   /* 0300c695 SUB ECX,ESI */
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
    c->eip = 0x300c695u; recomp_jump(c, 0x300c697u); return;
}

void fn_0300c697(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c697 MOV EAX,0x77280773 */
    c->eip = 0x300c697u; recomp_jump(c, 0x300c69cu); return;
}

void fn_0300c69c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0300c69c IMUL ECX */
    c->eip = 0x300c69cu; recomp_jump(c, 0x300c69eu); return;
}

void fn_0300c69e(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c69e SAR EDX,0x9 */
    c->eip = 0x300c69eu; recomp_jump(c, 0x300c6a1u); return;
}

void fn_0300c6a1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0300c6a1 MOV EAX,EDX */
    c->eip = 0x300c6a1u; recomp_jump(c, 0x300c6a3u); return;
}

void fn_0300c6a3(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0300c6a3 SHR EAX,0x1f */
    c->eip = 0x300c6a3u; recomp_jump(c, 0x300c6a6u); return;
}

void fn_0300c6a6(X86 *RECOMP_CTX c) {
    {   /* 0300c6a6 ADD EAX,EDX */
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
    c->eip = 0x300c6a6u; recomp_jump(c, 0x300c6a8u); return;
}

void fn_0300c6a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0300c6a8 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x300c6a8u; recomp_jump(c, 0x300c6abu); return;
}

void fn_0300c6ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c6abu; recomp_jump(c, 0x300c6b1u); return; }  /* 0300c6ab JNE 0x300c6b1 */
    c->eip = 0x300c6abu; recomp_jump(c, 0x300c6adu); return;
}

void fn_0300c6ad(X86 *RECOMP_CTX c) {
    {   /* 0300c6ad XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c6adu; recomp_jump(c, 0x300c6afu); return;
}

void fn_0300c6af(X86 *RECOMP_CTX c) {
    c->eip = 0x300c6afu; recomp_jump(c, 0x300c6c6u); return;  /* 0300c6af JMP 0x300c6c6 */
}

void fn_0300c6b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0300c6b1 MOV ECX,EBX */
    c->eip = 0x300c6b1u; recomp_jump(c, 0x300c6b3u); return;
}

void fn_0300c6b3(X86 *RECOMP_CTX c) {
    {   /* 0300c6b3 SUB ECX,ESI */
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
    c->eip = 0x300c6b3u; recomp_jump(c, 0x300c6b5u); return;
}

void fn_0300c6b5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c6b5 MOV EAX,0x77280773 */
    c->eip = 0x300c6b5u; recomp_jump(c, 0x300c6bau); return;
}

void fn_0300c6ba(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0300c6ba IMUL ECX */
    c->eip = 0x300c6bau; recomp_jump(c, 0x300c6bcu); return;
}

void fn_0300c6bc(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c6bc SAR EDX,0x9 */
    c->eip = 0x300c6bcu; recomp_jump(c, 0x300c6bfu); return;
}

void fn_0300c6bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0300c6bf MOV ESI,EDX */
    c->eip = 0x300c6bfu; recomp_jump(c, 0x300c6c1u); return;
}

void fn_0300c6c1(X86 *RECOMP_CTX c) {
    c->r[6] = shr32_f(c, c->r[6], 0x1fu);  /* 0300c6c1 SHR ESI,0x1f */
    c->eip = 0x300c6c1u; recomp_jump(c, 0x300c6c4u); return;
}

void fn_0300c6c4(X86 *RECOMP_CTX c) {
    {   /* 0300c6c4 ADD ESI,EDX */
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
    c->eip = 0x300c6c4u; recomp_jump(c, 0x300c6c6u); return;
}

void fn_0300c6c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0300c6c6 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x300c6c6u; recomp_jump(c, 0x300c6c9u); return;
}

void fn_0300c6c9(X86 *RECOMP_CTX c) {
    {   /* 0300c6c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c6c9u; recomp_jump(c, 0x300c6cau); return;
}

void fn_0300c6ca(X86 *RECOMP_CTX c) {
    {   /* 0300c6ca PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c6cau; recomp_jump(c, 0x300c6ccu); return;
}

void fn_0300c6cc(X86 *RECOMP_CTX c) {
    {   /* 0300c6cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c6ccu; recomp_jump(c, 0x300c6cdu); return;
}

void fn_0300c6cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0300c6cd MOV ECX,EDI */
    c->eip = 0x300c6cdu; recomp_jump(c, 0x300c6cfu); return;
}

void fn_0300c6cf(X86 *RECOMP_CTX c) {
    {   /* 0300c6cf CALL 0x300c2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x300c6d4u);
        recomp_call(c, 0x300c2c0u);
    }
    c->eip = 0x300c6cfu; recomp_jump(c, 0x300c6d4u); return;
}

void fn_0300c6d4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6] * 8u;  /* 0300c6d4 LEA EAX,dword ptr [ESI*0x8] */
    c->eip = 0x300c6d4u; recomp_jump(c, 0x300c6dbu); return;
}

void fn_0300c6db(X86 *RECOMP_CTX c) {
    {   /* 0300c6db SUB EAX,ESI */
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
    c->eip = 0x300c6dbu; recomp_jump(c, 0x300c6ddu); return;
}

void fn_0300c6dd(X86 *RECOMP_CTX c) {
    {   /* 0300c6dd ADD EAX,EAX */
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
    c->eip = 0x300c6ddu; recomp_jump(c, 0x300c6dfu); return;
}

void fn_0300c6df(X86 *RECOMP_CTX c) {
    {   /* 0300c6df ADD EAX,EAX */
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
    c->eip = 0x300c6dfu; recomp_jump(c, 0x300c6e1u); return;
}

void fn_0300c6e1(X86 *RECOMP_CTX c) {
    {   /* 0300c6e1 ADD EAX,EAX */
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
    c->eip = 0x300c6e1u; recomp_jump(c, 0x300c6e3u); return;
}

void fn_0300c6e3(X86 *RECOMP_CTX c) {
    {   /* 0300c6e3 SUB EAX,ESI */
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
    c->eip = 0x300c6e3u; recomp_jump(c, 0x300c6e5u); return;
}

void fn_0300c6e5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 0300c6e5 LEA EDX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x300c6e5u; recomp_jump(c, 0x300c6e8u); return;
}

void fn_0300c6e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0300c6e8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x300c6e8u; recomp_jump(c, 0x300c6ebu); return;
}

void fn_0300c6eb(X86 *RECOMP_CTX c) {
    {   /* 0300c6eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x300c6ebu; recomp_jump(c, 0x300c6ecu); return;
}

void fn_0300c6ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[2] * 4u);  /* 0300c6ec LEA ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x300c6ecu; recomp_jump(c, 0x300c6efu); return;
}

void fn_0300c6ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0300c6ef MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x300c6efu; recomp_jump(c, 0x300c6f2u); return;
}

void fn_0300c6f2(X86 *RECOMP_CTX c) {
    {   /* 0300c6f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x300c6f2u; recomp_jump(c, 0x300c6f3u); return;
}

void fn_0300c6f3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0300c6f3 MOV dword ptr [EAX],ECX */
    c->eip = 0x300c6f3u; recomp_jump(c, 0x300c6f5u); return;
}

void fn_0300c6f5(X86 *RECOMP_CTX c) {
    {   /* 0300c6f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x300c6f5u; recomp_jump(c, 0x300c6f6u); return;
}

void fn_0300c6f6(X86 *RECOMP_CTX c) {
    {   /* 0300c6f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x300c6f6u; recomp_jump(c, 0x300c6f7u); return;
}

void fn_0300c6f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0300c6f7 RET 0xc */
}

void fn_0300c920(X86 *RECOMP_CTX c) {
    {   /* 0300c920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c920u; recomp_jump(c, 0x300c921u); return;
}

void fn_0300c921(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0300c921 MOV EBP,ESP */
    c->eip = 0x300c921u; recomp_jump(c, 0x300c923u); return;
}

void fn_0300c923(X86 *RECOMP_CTX c) {
    {   /* 0300c923 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c923u; recomp_jump(c, 0x300c924u); return;
}

void fn_0300c924(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0300c924 MOV ESI,ECX */
    c->eip = 0x300c924u; recomp_jump(c, 0x300c926u); return;
}

void fn_0300c926(X86 *RECOMP_CTX c) {
    {   /* 0300c926 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x300c926u; recomp_jump(c, 0x300c927u); return;
}

void fn_0300c927(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0300c927 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x300c927u; recomp_jump(c, 0x300c92au); return;
}

void fn_0300c92a(X86 *RECOMP_CTX c) {
    {   /* 0300c92a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c92au; recomp_jump(c, 0x300c92cu); return;
}

void fn_0300c92c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x300c92cu; recomp_jump(c, 0x300c932u); return; }  /* 0300c92c JNE 0x300c932 */
    c->eip = 0x300c92cu; recomp_jump(c, 0x300c92eu); return;
}

void fn_0300c92e(X86 *RECOMP_CTX c) {
    {   /* 0300c92e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c92eu; recomp_jump(c, 0x300c930u); return;
}

void fn_0300c930(X86 *RECOMP_CTX c) {
    c->eip = 0x300c930u; recomp_jump(c, 0x300c948u); return;  /* 0300c930 JMP 0x300c948 */
}

void fn_0300c932(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0300c932 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x300c932u; recomp_jump(c, 0x300c935u); return;
}

void fn_0300c935(X86 *RECOMP_CTX c) {
    {   /* 0300c935 SUB ECX,EDI */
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
    c->eip = 0x300c935u; recomp_jump(c, 0x300c937u); return;
}

void fn_0300c937(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c937 MOV EAX,0x77280773 */
    c->eip = 0x300c937u; recomp_jump(c, 0x300c93cu); return;
}

void fn_0300c93c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0300c93c IMUL ECX */
    c->eip = 0x300c93cu; recomp_jump(c, 0x300c93eu); return;
}

void fn_0300c93e(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 0300c93e SAR EDX,0x9 */
    c->eip = 0x300c93eu; recomp_jump(c, 0x300c941u); return;
}

void fn_0300c941(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 0300c941 MOV ECX,EDX */
    c->eip = 0x300c941u; recomp_jump(c, 0x300c943u); return;
}

void fn_0300c943(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1fu);  /* 0300c943 SHR ECX,0x1f */
    c->eip = 0x300c943u; recomp_jump(c, 0x300c946u); return;
}

void fn_0300c946(X86 *RECOMP_CTX c) {
    {   /* 0300c946 ADD ECX,EDX */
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
    c->eip = 0x300c946u; recomp_jump(c, 0x300c948u); return;
}

void fn_0300c948(X86 *RECOMP_CTX c) {
    {   /* 0300c948 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x300c948u; recomp_jump(c, 0x300c94au); return;
}

void fn_0300c94a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x300c94au; recomp_jump(c, 0x300c98du); return; }  /* 0300c94a JE 0x300c98d */
    c->eip = 0x300c94au; recomp_jump(c, 0x300c94cu); return;
}

void fn_0300c94c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 0300c94c MOV EDX,dword ptr [ESI + 0xc] */
    c->eip = 0x300c94cu; recomp_jump(c, 0x300c94fu); return;
}

void fn_0300c94f(X86 *RECOMP_CTX c) {
    {   /* 0300c94f SUB EDX,EDI */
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
    c->eip = 0x300c94fu; recomp_jump(c, 0x300c951u); return;
}

void fn_0300c951(X86 *RECOMP_CTX c) {
    c->r[0] = 0x77280773u;  /* 0300c951 MOV EAX,0x77280773 */
    c->eip = 0x300c951u; recomp_jump(c, 0x300c956u); return;
}

void fn_0300c956(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0300c956 IMUL EDX */
    c->eip = 0x300c956u; recomp_jump(c, 0x300c958u); return;
}
