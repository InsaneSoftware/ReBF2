#include "x86.h"
#include "intrinsics.h"
void fn_05002220(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 05002220 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x5002220u; recomp_jump(c, 0x5002223u); return;
}

void fn_05002223(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 05002223 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x5002223u; recomp_jump(c, 0x5002226u); return;
}

void fn_05002226(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 05002226 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5002226u; recomp_jump(c, 0x500222du); return;
}

void fn_0500222d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0500222d MOV EAX,dword ptr [ESI] */
    c->eip = 0x500222du; recomp_jump(c, 0x500222fu); return;
}

void fn_0500222f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0500222f MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x500222fu; recomp_jump(c, 0x5002232u); return;
}

void fn_05002232(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x18u), (uint32_t)(0x0u));  /* 05002232 MOV dword ptr [ECX + ESI*0x1 + 0x18],0x0 */
    c->eip = 0x5002232u; recomp_jump(c, 0x500223au); return;
}

void fn_0500223a(X86 *RECOMP_CTX c) {
    {   /* 0500223a CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x500223au; recomp_jump(c, 0x500223eu); return;
}

void fn_0500223e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x500223eu; recomp_jump(c, 0x5002243u); return; }  /* 0500223e JNE 0x5002243 */
    c->eip = 0x500223eu; recomp_jump(c, 0x5002240u); return;
}

void fn_05002240(X86 *RECOMP_CTX c) {
    {   /* 05002240 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002240u; recomp_jump(c, 0x5002243u); return;
}

void fn_05002243(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 05002243 MOV EDX,dword ptr [ESI] */
    c->eip = 0x5002243u; recomp_jump(c, 0x5002245u); return;
}

void fn_05002245(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 05002245 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x5002245u; recomp_jump(c, 0x5002248u); return;
}

void fn_05002248(X86 *RECOMP_CTX c) {
    {   /* 05002248 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x5002248u; recomp_jump(c, 0x500224au); return;
}

void fn_0500224a(X86 *RECOMP_CTX c) {
    {   /* 0500224a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500224au; recomp_jump(c, 0x500224cu); return;
}

void fn_0500224c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x500224cu; recomp_jump(c, 0x5002264u); return; }  /* 0500224c JE 0x5002264 */
    c->eip = 0x500224cu; recomp_jump(c, 0x500224eu); return;
}

void fn_0500224e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0500224e MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x500224eu; recomp_jump(c, 0x5002251u); return;
}

void fn_05002251(X86 *RECOMP_CTX c) {
    {   /* 05002251 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002251u; recomp_jump(c, 0x5002253u); return;
}

void fn_05002253(X86 *RECOMP_CTX c) {
    {   /* 05002253 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x5002253u; recomp_jump(c, 0x5002257u); return;
}

void fn_05002257(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5002257u; recomp_jump(c, 0x500225bu); return; }  /* 05002257 JNE 0x500225b */
    c->eip = 0x5002257u; recomp_jump(c, 0x5002259u); return;
}

void fn_05002259(X86 *RECOMP_CTX c) {
    {   /* 05002259 OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002259u; recomp_jump(c, 0x500225bu); return;
}

void fn_0500225b(X86 *RECOMP_CTX c) {
    {   /* 0500225b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500225bu; recomp_jump(c, 0x500225du); return;
}

void fn_0500225d(X86 *RECOMP_CTX c) {
    {   /* 0500225d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500225du; recomp_jump(c, 0x500225eu); return;
}

void fn_0500225e(X86 *RECOMP_CTX c) {
    {   /* 0500225e CALL dword ptr [0x50390d0] */
        uint32_t t_ = rd32(0x50390d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x5002264u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500225eu; recomp_jump(c, 0x5002264u); return;
}

void fn_05002264(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 05002264 MOV EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x5002264u; recomp_jump(c, 0x5002267u); return;
}

void fn_05002267(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 05002267 MOV ECX,dword ptr [EAX] */
    c->eip = 0x5002267u; recomp_jump(c, 0x5002269u); return;
}

void fn_05002269(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 05002269 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x5002269u; recomp_jump(c, 0x500226cu); return;
}

void fn_0500226c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 0500226c MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x500226cu; recomp_jump(c, 0x5002270u); return;
}

void fn_05002270(X86 *RECOMP_CTX c) {
    {   /* 05002270 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002270u; recomp_jump(c, 0x5002272u); return;
}

void fn_05002272(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5002272u; recomp_jump(c, 0x500227du); return; }  /* 05002272 JE 0x500227d */
    c->eip = 0x5002272u; recomp_jump(c, 0x5002274u); return;
}

void fn_05002274(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 05002274 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5002274u; recomp_jump(c, 0x5002277u); return;
}

void fn_05002277(X86 *RECOMP_CTX c) {
    {   /* 05002277 CALL dword ptr [0x5039160] */
        uint32_t t_ = rd32(0x5039160u);
        c->r[4] -= 4; wr32(c->r[4], 0x500227du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5002277u; recomp_jump(c, 0x500227du); return;
}

void fn_0500227d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0500227d MOV EAX,ESI */
    c->eip = 0x500227du; recomp_jump(c, 0x500227fu); return;
}

void fn_0500227f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0500227f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x500227fu; recomp_jump(c, 0x5002282u); return;
}

void fn_05002282(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 05002282 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5002282u; recomp_jump(c, 0x5002289u); return;
}

void fn_05002289(X86 *RECOMP_CTX c) {
    {   /* 05002289 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5002289u; recomp_jump(c, 0x500228au); return;
}

void fn_0500228a(X86 *RECOMP_CTX c) {
    {   /* 0500228a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x500228au; recomp_jump(c, 0x500228bu); return;
}

void fn_0500228b(X86 *RECOMP_CTX c) {
    {   /* 0500228b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x500228bu; recomp_jump(c, 0x500228cu); return;
}

void fn_0500228c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0500228c MOV ESP,EBP */
    c->eip = 0x500228cu; recomp_jump(c, 0x500228eu); return;
}

void fn_0500228e(X86 *RECOMP_CTX c) {
    {   /* 0500228e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x500228eu; recomp_jump(c, 0x500228fu); return;
}

void fn_0500228f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0500228f RET */
}

void fn_050023b0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 050023b0 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x50023b0u; recomp_jump(c, 0x50023b3u); return;
}

void fn_050023b3(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 050023b3 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x50023b3u; recomp_jump(c, 0x50023b6u); return;
}

void fn_050023b6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 050023b6 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x50023b6u; recomp_jump(c, 0x50023bdu); return;
}

void fn_050023bd(X86 *RECOMP_CTX c) {
    {   /* 050023bd CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x50023bdu; recomp_jump(c, 0x50023c1u); return;
}

void fn_050023c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50023c1u; recomp_jump(c, 0x50023c6u); return; }  /* 050023c1 JNE 0x50023c6 */
    c->eip = 0x50023c1u; recomp_jump(c, 0x50023c3u); return;
}

void fn_050023c3(X86 *RECOMP_CTX c) {
    {   /* 050023c3 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50023c3u; recomp_jump(c, 0x50023c6u); return;
}

void fn_050023c6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 050023c6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x50023c6u; recomp_jump(c, 0x50023c8u); return;
}

void fn_050023c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 050023c8 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x50023c8u; recomp_jump(c, 0x50023cbu); return;
}

void fn_050023cb(X86 *RECOMP_CTX c) {
    {   /* 050023cb ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x50023cbu; recomp_jump(c, 0x50023cdu); return;
}

void fn_050023cd(X86 *RECOMP_CTX c) {
    {   /* 050023cd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50023cdu; recomp_jump(c, 0x50023cfu); return;
}

void fn_050023cf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50023cfu; recomp_jump(c, 0x50023e7u); return; }  /* 050023cf JE 0x50023e7 */
    c->eip = 0x50023cfu; recomp_jump(c, 0x50023d1u); return;
}

void fn_050023d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 050023d1 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x50023d1u; recomp_jump(c, 0x50023d4u); return;
}

void fn_050023d4(X86 *RECOMP_CTX c) {
    {   /* 050023d4 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50023d4u; recomp_jump(c, 0x50023d6u); return;
}

void fn_050023d6(X86 *RECOMP_CTX c) {
    {   /* 050023d6 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x50023d6u; recomp_jump(c, 0x50023dau); return;
}

void fn_050023da(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50023dau; recomp_jump(c, 0x50023deu); return; }  /* 050023da JNE 0x50023de */
    c->eip = 0x50023dau; recomp_jump(c, 0x50023dcu); return;
}

void fn_050023dc(X86 *RECOMP_CTX c) {
    {   /* 050023dc OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50023dcu; recomp_jump(c, 0x50023deu); return;
}

void fn_050023de(X86 *RECOMP_CTX c) {
    {   /* 050023de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50023deu; recomp_jump(c, 0x50023e0u); return;
}

void fn_050023e0(X86 *RECOMP_CTX c) {
    {   /* 050023e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50023e0u; recomp_jump(c, 0x50023e1u); return;
}

void fn_050023e1(X86 *RECOMP_CTX c) {
    {   /* 050023e1 CALL dword ptr [0x50390d0] */
        uint32_t t_ = rd32(0x50390d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x50023e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50023e1u; recomp_jump(c, 0x50023e7u); return;
}

void fn_050023e7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 050023e7 MOV EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x50023e7u; recomp_jump(c, 0x50023eau); return;
}

void fn_050023ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 050023ea MOV ECX,dword ptr [EAX] */
    c->eip = 0x50023eau; recomp_jump(c, 0x50023ecu); return;
}

void fn_050023ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 050023ec MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x50023ecu; recomp_jump(c, 0x50023efu); return;
}

void fn_050023ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 050023ef MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x50023efu; recomp_jump(c, 0x50023f3u); return;
}

void fn_050023f3(X86 *RECOMP_CTX c) {
    {   /* 050023f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50023f3u; recomp_jump(c, 0x50023f5u); return;
}

void fn_050023f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50023f5u; recomp_jump(c, 0x5002400u); return; }  /* 050023f5 JE 0x5002400 */
    c->eip = 0x50023f5u; recomp_jump(c, 0x50023f7u); return;
}

void fn_050023f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 050023f7 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x50023f7u; recomp_jump(c, 0x50023fau); return;
}

void fn_050023fa(X86 *RECOMP_CTX c) {
    {   /* 050023fa CALL dword ptr [0x5039160] */
        uint32_t t_ = rd32(0x5039160u);
        c->r[4] -= 4; wr32(c->r[4], 0x5002400u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50023fau; recomp_jump(c, 0x5002400u); return;
}

void fn_05002400(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 05002400 MOV EAX,ESI */
    c->eip = 0x5002400u; recomp_jump(c, 0x5002402u); return;
}

void fn_05002402(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 05002402 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5002402u; recomp_jump(c, 0x5002405u); return;
}

void fn_05002405(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 05002405 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5002405u; recomp_jump(c, 0x500240cu); return;
}

void fn_0500240c(X86 *RECOMP_CTX c) {
    {   /* 0500240c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x500240cu; recomp_jump(c, 0x500240du); return;
}

void fn_0500240d(X86 *RECOMP_CTX c) {
    {   /* 0500240d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x500240du; recomp_jump(c, 0x500240eu); return;
}

void fn_0500240e(X86 *RECOMP_CTX c) {
    {   /* 0500240e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x500240eu; recomp_jump(c, 0x500240fu); return;
}

void fn_0500240f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0500240f MOV ESP,EBP */
    c->eip = 0x500240fu; recomp_jump(c, 0x5002411u); return;
}

void fn_05002411(X86 *RECOMP_CTX c) {
    {   /* 05002411 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5002411u; recomp_jump(c, 0x5002412u); return;
}

void fn_05002412(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05002412 RET */
}

void fn_050025b2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 050025b2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x50025b2u; recomp_jump(c, 0x50025b5u); return;
}

void fn_050025b5(X86 *RECOMP_CTX c) {
    {   /* 050025b5 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50025b5u; recomp_jump(c, 0x50025b8u); return;
}

void fn_050025b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 050025b8 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x50025b8u; recomp_jump(c, 0x50025bbu); return;
}

void fn_050025bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 050025bb MOV EAX,dword ptr [ESI] */
    c->eip = 0x50025bbu; recomp_jump(c, 0x50025bdu); return;
}

void fn_050025bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 050025bd MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x50025bdu; recomp_jump(c, 0x50025c0u); return;
}

void fn_050025c0(X86 *RECOMP_CTX c) {
    {   /* 050025c0 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x50025c0u; recomp_jump(c, 0x50025c2u); return;
}

void fn_050025c2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 050025c2 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x50025c2u; recomp_jump(c, 0x50025c5u); return;
}

void fn_050025c5(X86 *RECOMP_CTX c) {
    {   /* 050025c5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50025c5u; recomp_jump(c, 0x50025c7u); return;
}

void fn_050025c7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50025c7u; recomp_jump(c, 0x50025dfu); return; }  /* 050025c7 JE 0x50025df */
    c->eip = 0x50025c7u; recomp_jump(c, 0x50025c9u); return;
}

void fn_050025c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 050025c9 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x50025c9u; recomp_jump(c, 0x50025ccu); return;
}

void fn_050025cc(X86 *RECOMP_CTX c) {
    {   /* 050025cc OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50025ccu; recomp_jump(c, 0x50025ceu); return;
}

void fn_050025ce(X86 *RECOMP_CTX c) {
    {   /* 050025ce CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x50025ceu; recomp_jump(c, 0x50025d2u); return;
}

void fn_050025d2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50025d2u; recomp_jump(c, 0x50025d6u); return; }  /* 050025d2 JNE 0x50025d6 */
    c->eip = 0x50025d2u; recomp_jump(c, 0x50025d4u); return;
}

void fn_050025d4(X86 *RECOMP_CTX c) {
    {   /* 050025d4 OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50025d4u; recomp_jump(c, 0x50025d6u); return;
}

void fn_050025d6(X86 *RECOMP_CTX c) {
    {   /* 050025d6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50025d6u; recomp_jump(c, 0x50025d8u); return;
}

void fn_050025d8(X86 *RECOMP_CTX c) {
    {   /* 050025d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50025d8u; recomp_jump(c, 0x50025d9u); return;
}

void fn_050025d9(X86 *RECOMP_CTX c) {
    {   /* 050025d9 CALL dword ptr [0x50390d0] */
        uint32_t t_ = rd32(0x50390d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x50025dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50025d9u; recomp_jump(c, 0x50025dfu); return;
}

void fn_050025df(X86 *RECOMP_CTX c) {
    {   /* 050025df CALL dword ptr [0x50390bc] */
        uint32_t t_ = rd32(0x50390bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x50025e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50025dfu; recomp_jump(c, 0x50025e5u); return;
}

void fn_050025e5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffa0u));  /* 050025e5 MOV EDI,dword ptr [EBP + -0x60] */
    c->eip = 0x50025e5u; recomp_jump(c, 0x50025e8u); return;
}

void fn_050025e8(X86 *RECOMP_CTX c) {
    {   /* 050025e8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50025e8u; recomp_jump(c, 0x50025eau); return;
}

void fn_050025ea(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50025eau; recomp_jump(c, 0x50025f4u); return; }  /* 050025ea JNE 0x50025f4 */
    c->eip = 0x50025eau; recomp_jump(c, 0x50025ecu); return;
}

void fn_050025ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 050025ec MOV ECX,EDI */
    c->eip = 0x50025ecu; recomp_jump(c, 0x50025eeu); return;
}

void fn_050025ee(X86 *RECOMP_CTX c) {
    {   /* 050025ee CALL dword ptr [0x50390cc] */
        uint32_t t_ = rd32(0x50390ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x50025f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50025eeu; recomp_jump(c, 0x50025f4u); return;
}

void fn_050025f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 050025f4 MOV ECX,dword ptr [EDI] */
    c->eip = 0x50025f4u; recomp_jump(c, 0x50025f6u); return;
}

void fn_050025f6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 050025f6 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x50025f6u; recomp_jump(c, 0x50025f9u); return;
}

void fn_050025f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[7] + 0x28u));  /* 050025f9 MOV EAX,dword ptr [EDX + EDI*0x1 + 0x28] */
    c->eip = 0x50025f9u; recomp_jump(c, 0x50025fdu); return;
}

void fn_050025fd(X86 *RECOMP_CTX c) {
    {   /* 050025fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50025fdu; recomp_jump(c, 0x50025ffu); return;
}

void fn_050025ff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50025ffu; recomp_jump(c, 0x500260au); return; }  /* 050025ff JE 0x500260a */
    c->eip = 0x50025ffu; recomp_jump(c, 0x5002601u); return;
}

void fn_05002601(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 05002601 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5002601u; recomp_jump(c, 0x5002604u); return;
}

void fn_05002604(X86 *RECOMP_CTX c) {
    {   /* 05002604 CALL dword ptr [0x5039160] */
        uint32_t t_ = rd32(0x5039160u);
        c->r[4] -= 4; wr32(c->r[4], 0x500260au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5002604u; recomp_jump(c, 0x500260au); return;
}

void fn_0500260a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0500260a MOV EAX,ESI */
    c->eip = 0x500260au; recomp_jump(c, 0x500260cu); return;
}

void fn_0500260c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0500260c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x500260cu; recomp_jump(c, 0x500260fu); return;
}

void fn_0500260f(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0500260f MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x500260fu; recomp_jump(c, 0x5002616u); return;
}

void fn_05002616(X86 *RECOMP_CTX c) {
    {   /* 05002616 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5002616u; recomp_jump(c, 0x5002617u); return;
}

void fn_05002617(X86 *RECOMP_CTX c) {
    {   /* 05002617 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5002617u; recomp_jump(c, 0x5002618u); return;
}

void fn_05002618(X86 *RECOMP_CTX c) {
    {   /* 05002618 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5002618u; recomp_jump(c, 0x5002619u); return;
}

void fn_05002619(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 05002619 MOV ESP,EBP */
    c->eip = 0x5002619u; recomp_jump(c, 0x500261bu); return;
}

void fn_0500261b(X86 *RECOMP_CTX c) {
    {   /* 0500261b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x500261bu; recomp_jump(c, 0x500261cu); return;
}

void fn_0500261c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0500261c RET */
}

void fn_05002786(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 05002786 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x5002786u; recomp_jump(c, 0x5002789u); return;
}

void fn_05002789(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 05002789 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x5002789u; recomp_jump(c, 0x500278cu); return;
}

void fn_0500278c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0500278c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x500278cu; recomp_jump(c, 0x5002793u); return;
}

void fn_05002793(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 05002793 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5002793u; recomp_jump(c, 0x5002795u); return;
}

void fn_05002795(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 05002795 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5002795u; recomp_jump(c, 0x5002798u); return;
}

void fn_05002798(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + c->r[6] + 0x18u), (uint32_t)(0x0u));  /* 05002798 MOV dword ptr [ECX + ESI*0x1 + 0x18],0x0 */
    c->eip = 0x5002798u; recomp_jump(c, 0x50027a0u); return;
}

void fn_050027a0(X86 *RECOMP_CTX c) {
    {   /* 050027a0 CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x50027a0u; recomp_jump(c, 0x50027a4u); return;
}

void fn_050027a4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50027a4u; recomp_jump(c, 0x50027a9u); return; }  /* 050027a4 JNE 0x50027a9 */
    c->eip = 0x50027a4u; recomp_jump(c, 0x50027a6u); return;
}

void fn_050027a6(X86 *RECOMP_CTX c) {
    {   /* 050027a6 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50027a6u; recomp_jump(c, 0x50027a9u); return;
}

void fn_050027a9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 050027a9 MOV EDX,dword ptr [ESI] */
    c->eip = 0x50027a9u; recomp_jump(c, 0x50027abu); return;
}

void fn_050027ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 050027ab MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x50027abu; recomp_jump(c, 0x50027aeu); return;
}

void fn_050027ae(X86 *RECOMP_CTX c) {
    {   /* 050027ae ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x50027aeu; recomp_jump(c, 0x50027b0u); return;
}

void fn_050027b0(X86 *RECOMP_CTX c) {
    {   /* 050027b0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50027b0u; recomp_jump(c, 0x50027b2u); return;
}

void fn_050027b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50027b2u; recomp_jump(c, 0x50027cau); return; }  /* 050027b2 JE 0x50027ca */
    c->eip = 0x50027b2u; recomp_jump(c, 0x50027b4u); return;
}

void fn_050027b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 050027b4 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x50027b4u; recomp_jump(c, 0x50027b7u); return;
}

void fn_050027b7(X86 *RECOMP_CTX c) {
    {   /* 050027b7 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50027b7u; recomp_jump(c, 0x50027b9u); return;
}

void fn_050027b9(X86 *RECOMP_CTX c) {
    {   /* 050027b9 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x50027b9u; recomp_jump(c, 0x50027bdu); return;
}

void fn_050027bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50027bdu; recomp_jump(c, 0x50027c1u); return; }  /* 050027bd JNE 0x50027c1 */
    c->eip = 0x50027bdu; recomp_jump(c, 0x50027bfu); return;
}

void fn_050027bf(X86 *RECOMP_CTX c) {
    {   /* 050027bf OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50027bfu; recomp_jump(c, 0x50027c1u); return;
}

void fn_050027c1(X86 *RECOMP_CTX c) {
    {   /* 050027c1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50027c1u; recomp_jump(c, 0x50027c3u); return;
}

void fn_050027c3(X86 *RECOMP_CTX c) {
    {   /* 050027c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50027c3u; recomp_jump(c, 0x50027c4u); return;
}

void fn_050027c4(X86 *RECOMP_CTX c) {
    {   /* 050027c4 CALL dword ptr [0x50390d0] */
        uint32_t t_ = rd32(0x50390d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x50027cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50027c4u; recomp_jump(c, 0x50027cau); return;
}

void fn_050027ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 050027ca MOV EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x50027cau; recomp_jump(c, 0x50027cdu); return;
}

void fn_050027cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 050027cd MOV ECX,dword ptr [EAX] */
    c->eip = 0x50027cdu; recomp_jump(c, 0x50027cfu); return;
}

void fn_050027cf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 050027cf MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x50027cfu; recomp_jump(c, 0x50027d2u); return;
}

void fn_050027d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 050027d2 MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x50027d2u; recomp_jump(c, 0x50027d6u); return;
}

void fn_050027d6(X86 *RECOMP_CTX c) {
    {   /* 050027d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50027d6u; recomp_jump(c, 0x50027d8u); return;
}

void fn_050027d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50027d8u; recomp_jump(c, 0x50027e3u); return; }  /* 050027d8 JE 0x50027e3 */
    c->eip = 0x50027d8u; recomp_jump(c, 0x50027dau); return;
}

void fn_050027da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 050027da LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x50027dau; recomp_jump(c, 0x50027ddu); return;
}

void fn_050027dd(X86 *RECOMP_CTX c) {
    {   /* 050027dd CALL dword ptr [0x5039160] */
        uint32_t t_ = rd32(0x5039160u);
        c->r[4] -= 4; wr32(c->r[4], 0x50027e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50027ddu; recomp_jump(c, 0x50027e3u); return;
}

void fn_050027e3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 050027e3 MOV EAX,ESI */
    c->eip = 0x50027e3u; recomp_jump(c, 0x50027e5u); return;
}

void fn_050027e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 050027e5 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x50027e5u; recomp_jump(c, 0x50027e8u); return;
}

void fn_050027e8(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 050027e8 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x50027e8u; recomp_jump(c, 0x50027efu); return;
}

void fn_050027ef(X86 *RECOMP_CTX c) {
    {   /* 050027ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50027efu; recomp_jump(c, 0x50027f0u); return;
}

void fn_050027f0(X86 *RECOMP_CTX c) {
    {   /* 050027f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50027f0u; recomp_jump(c, 0x50027f1u); return;
}

void fn_050027f1(X86 *RECOMP_CTX c) {
    {   /* 050027f1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x50027f1u; recomp_jump(c, 0x50027f2u); return;
}

void fn_050027f2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 050027f2 MOV ESP,EBP */
    c->eip = 0x50027f2u; recomp_jump(c, 0x50027f4u); return;
}

void fn_050027f4(X86 *RECOMP_CTX c) {
    {   /* 050027f4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x50027f4u; recomp_jump(c, 0x50027f5u); return;
}

void fn_050027f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 050027f5 RET */
}

void fn_05002922(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 05002922 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x5002922u; recomp_jump(c, 0x5002925u); return;
}

void fn_05002925(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 05002925 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x5002925u; recomp_jump(c, 0x5002928u); return;
}

void fn_05002928(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 05002928 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5002928u; recomp_jump(c, 0x500292fu); return;
}

void fn_0500292f(X86 *RECOMP_CTX c) {
    {   /* 0500292f CMP byte ptr [EBP + -0x11],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffefu);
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
    c->eip = 0x500292fu; recomp_jump(c, 0x5002933u); return;
}

void fn_05002933(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5002933u; recomp_jump(c, 0x5002938u); return; }  /* 05002933 JNE 0x5002938 */
    c->eip = 0x5002933u; recomp_jump(c, 0x5002935u); return;
}

void fn_05002935(X86 *RECOMP_CTX c) {
    {   /* 05002935 OR EDI,0x2 */
        uint32_t r_ = (c->r[7] | 0x2u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002935u; recomp_jump(c, 0x5002938u); return;
}

void fn_05002938(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 05002938 MOV EDX,dword ptr [ESI] */
    c->eip = 0x5002938u; recomp_jump(c, 0x500293au); return;
}

void fn_0500293a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 0500293a MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x500293au; recomp_jump(c, 0x500293du); return;
}

void fn_0500293d(X86 *RECOMP_CTX c) {
    {   /* 0500293d ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x500293du; recomp_jump(c, 0x500293fu); return;
}

void fn_0500293f(X86 *RECOMP_CTX c) {
    {   /* 0500293f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500293fu; recomp_jump(c, 0x5002941u); return;
}

void fn_05002941(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5002941u; recomp_jump(c, 0x5002959u); return; }  /* 05002941 JE 0x5002959 */
    c->eip = 0x5002941u; recomp_jump(c, 0x5002943u); return;
}

void fn_05002943(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 05002943 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x5002943u; recomp_jump(c, 0x5002946u); return;
}

void fn_05002946(X86 *RECOMP_CTX c) {
    {   /* 05002946 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002946u; recomp_jump(c, 0x5002948u); return;
}

void fn_05002948(X86 *RECOMP_CTX c) {
    {   /* 05002948 CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x5002948u; recomp_jump(c, 0x500294cu); return;
}

void fn_0500294c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x500294cu; recomp_jump(c, 0x5002950u); return; }  /* 0500294c JNE 0x5002950 */
    c->eip = 0x500294cu; recomp_jump(c, 0x500294eu); return;
}

void fn_0500294e(X86 *RECOMP_CTX c) {
    {   /* 0500294e OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500294eu; recomp_jump(c, 0x5002950u); return;
}

void fn_05002950(X86 *RECOMP_CTX c) {
    {   /* 05002950 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5002950u; recomp_jump(c, 0x5002952u); return;
}

void fn_05002952(X86 *RECOMP_CTX c) {
    {   /* 05002952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5002952u; recomp_jump(c, 0x5002953u); return;
}

void fn_05002953(X86 *RECOMP_CTX c) {
    {   /* 05002953 CALL dword ptr [0x50390d0] */
        uint32_t t_ = rd32(0x50390d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x5002959u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5002953u; recomp_jump(c, 0x5002959u); return;
}

void fn_05002959(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 05002959 MOV EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x5002959u; recomp_jump(c, 0x500295cu); return;
}

void fn_0500295c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0500295c MOV ECX,dword ptr [EAX] */
    c->eip = 0x500295cu; recomp_jump(c, 0x500295eu); return;
}

void fn_0500295e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0500295e MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x500295eu; recomp_jump(c, 0x5002961u); return;
}

void fn_05002961(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x28u));  /* 05002961 MOV EAX,dword ptr [EDX + EAX*0x1 + 0x28] */
    c->eip = 0x5002961u; recomp_jump(c, 0x5002965u); return;
}

void fn_05002965(X86 *RECOMP_CTX c) {
    {   /* 05002965 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002965u; recomp_jump(c, 0x5002967u); return;
}

void fn_05002967(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5002967u; recomp_jump(c, 0x5002972u); return; }  /* 05002967 JE 0x5002972 */
    c->eip = 0x5002967u; recomp_jump(c, 0x5002969u); return;
}

void fn_05002969(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 05002969 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5002969u; recomp_jump(c, 0x500296cu); return;
}

void fn_0500296c(X86 *RECOMP_CTX c) {
    {   /* 0500296c CALL dword ptr [0x5039160] */
        uint32_t t_ = rd32(0x5039160u);
        c->r[4] -= 4; wr32(c->r[4], 0x5002972u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500296cu; recomp_jump(c, 0x5002972u); return;
}

void fn_05002972(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 05002972 MOV EAX,ESI */
    c->eip = 0x5002972u; recomp_jump(c, 0x5002974u); return;
}

void fn_05002974(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 05002974 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5002974u; recomp_jump(c, 0x5002977u); return;
}

void fn_05002977(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 05002977 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5002977u; recomp_jump(c, 0x500297eu); return;
}

void fn_0500297e(X86 *RECOMP_CTX c) {
    {   /* 0500297e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x500297eu; recomp_jump(c, 0x500297fu); return;
}

void fn_0500297f(X86 *RECOMP_CTX c) {
    {   /* 0500297f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x500297fu; recomp_jump(c, 0x5002980u); return;
}

void fn_05002980(X86 *RECOMP_CTX c) {
    {   /* 05002980 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5002980u; recomp_jump(c, 0x5002981u); return;
}

void fn_05002981(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 05002981 MOV ESP,EBP */
    c->eip = 0x5002981u; recomp_jump(c, 0x5002983u); return;
}

void fn_05002983(X86 *RECOMP_CTX c) {
    {   /* 05002983 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5002983u; recomp_jump(c, 0x5002984u); return;
}

void fn_05002984(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05002984 RET */
}

void fn_05002b30(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 05002b30 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x5002b30u; recomp_jump(c, 0x5002b33u); return;
}

void fn_05002b33(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 05002b33 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5002b33u; recomp_jump(c, 0x5002b3au); return;
}

void fn_05002b3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 05002b3a MOV EAX,dword ptr [ESI] */
    c->eip = 0x5002b3au; recomp_jump(c, 0x5002b3cu); return;
}

void fn_05002b3c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 05002b3c MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5002b3cu; recomp_jump(c, 0x5002b3fu); return;
}

void fn_05002b3f(X86 *RECOMP_CTX c) {
    {   /* 05002b3f ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    c->eip = 0x5002b3fu; recomp_jump(c, 0x5002b41u); return;
}

void fn_05002b41(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 05002b41 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x5002b41u; recomp_jump(c, 0x5002b44u); return;
}

void fn_05002b44(X86 *RECOMP_CTX c) {
    {   /* 05002b44 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002b44u; recomp_jump(c, 0x5002b46u); return;
}

void fn_05002b46(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5002b46u; recomp_jump(c, 0x5002b5eu); return; }  /* 05002b46 JE 0x5002b5e */
    c->eip = 0x5002b46u; recomp_jump(c, 0x5002b48u); return;
}

void fn_05002b48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 05002b48 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x5002b48u; recomp_jump(c, 0x5002b4bu); return;
}

void fn_05002b4b(X86 *RECOMP_CTX c) {
    {   /* 05002b4b OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002b4bu; recomp_jump(c, 0x5002b4du); return;
}

void fn_05002b4d(X86 *RECOMP_CTX c) {
    {   /* 05002b4d CMP dword ptr [ECX + 0x28],0x0 */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    c->eip = 0x5002b4du; recomp_jump(c, 0x5002b51u); return;
}

void fn_05002b51(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5002b51u; recomp_jump(c, 0x5002b55u); return; }  /* 05002b51 JNE 0x5002b55 */
    c->eip = 0x5002b51u; recomp_jump(c, 0x5002b53u); return;
}

void fn_05002b53(X86 *RECOMP_CTX c) {
    {   /* 05002b53 OR AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x4u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002b53u; recomp_jump(c, 0x5002b55u); return;
}

void fn_05002b55(X86 *RECOMP_CTX c) {
    {   /* 05002b55 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5002b55u; recomp_jump(c, 0x5002b57u); return;
}

void fn_05002b57(X86 *RECOMP_CTX c) {
    {   /* 05002b57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5002b57u; recomp_jump(c, 0x5002b58u); return;
}

void fn_05002b58(X86 *RECOMP_CTX c) {
    {   /* 05002b58 CALL dword ptr [0x50390d0] */
        uint32_t t_ = rd32(0x50390d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x5002b5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5002b58u; recomp_jump(c, 0x5002b5eu); return;
}

void fn_05002b5e(X86 *RECOMP_CTX c) {
    {   /* 05002b5e CALL dword ptr [0x50390bc] */
        uint32_t t_ = rd32(0x50390bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5002b64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5002b5eu; recomp_jump(c, 0x5002b64u); return;
}

void fn_05002b64(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffa0u));  /* 05002b64 MOV EDI,dword ptr [EBP + -0x60] */
    c->eip = 0x5002b64u; recomp_jump(c, 0x5002b67u); return;
}

void fn_05002b67(X86 *RECOMP_CTX c) {
    {   /* 05002b67 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002b67u; recomp_jump(c, 0x5002b69u); return;
}

void fn_05002b69(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5002b69u; recomp_jump(c, 0x5002b73u); return; }  /* 05002b69 JNE 0x5002b73 */
    c->eip = 0x5002b69u; recomp_jump(c, 0x5002b6bu); return;
}

void fn_05002b6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 05002b6b MOV ECX,EDI */
    c->eip = 0x5002b6bu; recomp_jump(c, 0x5002b6du); return;
}

void fn_05002b6d(X86 *RECOMP_CTX c) {
    {   /* 05002b6d CALL dword ptr [0x50390b8] */
        uint32_t t_ = rd32(0x50390b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x5002b73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5002b6du; recomp_jump(c, 0x5002b73u); return;
}

void fn_05002b73(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 05002b73 MOV ECX,dword ptr [EDI] */
    c->eip = 0x5002b73u; recomp_jump(c, 0x5002b75u); return;
}

void fn_05002b75(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 05002b75 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x5002b75u; recomp_jump(c, 0x5002b78u); return;
}

void fn_05002b78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + c->r[7] + 0x28u));  /* 05002b78 MOV EAX,dword ptr [EDX + EDI*0x1 + 0x28] */
    c->eip = 0x5002b78u; recomp_jump(c, 0x5002b7cu); return;
}

void fn_05002b7c(X86 *RECOMP_CTX c) {
    {   /* 05002b7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5002b7cu; recomp_jump(c, 0x5002b7eu); return;
}

void fn_05002b7e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5002b7eu; recomp_jump(c, 0x5002b89u); return; }  /* 05002b7e JE 0x5002b89 */
    c->eip = 0x5002b7eu; recomp_jump(c, 0x5002b80u); return;
}

void fn_05002b80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 05002b80 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5002b80u; recomp_jump(c, 0x5002b83u); return;
}

void fn_05002b83(X86 *RECOMP_CTX c) {
    {   /* 05002b83 CALL dword ptr [0x5039160] */
        uint32_t t_ = rd32(0x5039160u);
        c->r[4] -= 4; wr32(c->r[4], 0x5002b89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5002b83u; recomp_jump(c, 0x5002b89u); return;
}

void fn_05002b89(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 05002b89 MOV EAX,ESI */
    c->eip = 0x5002b89u; recomp_jump(c, 0x5002b8bu); return;
}

void fn_05002b8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 05002b8b MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5002b8bu; recomp_jump(c, 0x5002b8eu); return;
}

void fn_05002b8e(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 05002b8e MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5002b8eu; recomp_jump(c, 0x5002b95u); return;
}

void fn_05002b95(X86 *RECOMP_CTX c) {
    {   /* 05002b95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5002b95u; recomp_jump(c, 0x5002b96u); return;
}

void fn_05002b96(X86 *RECOMP_CTX c) {
    {   /* 05002b96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5002b96u; recomp_jump(c, 0x5002b97u); return;
}

void fn_05002b97(X86 *RECOMP_CTX c) {
    {   /* 05002b97 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5002b97u; recomp_jump(c, 0x5002b98u); return;
}

void fn_05002b98(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 05002b98 MOV ESP,EBP */
    c->eip = 0x5002b98u; recomp_jump(c, 0x5002b9au); return;
}

void fn_05002b9a(X86 *RECOMP_CTX c) {
    {   /* 05002b9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5002b9au; recomp_jump(c, 0x5002b9bu); return;
}

void fn_05002b9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05002b9b RET */
}

void fn_05002ed0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 05002ed0 MOV AL,0x1 */
    c->eip = 0x5002ed0u; recomp_jump(c, 0x5002ed2u); return;
}

void fn_05002ed2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05002ed2 RET */
}

void fn_05004c40(X86 *RECOMP_CTX c) {
    {   /* 05004c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5004c40u; recomp_jump(c, 0x5004c41u); return;
}

void fn_05004c41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 05004c41 MOV EBP,ESP */
    c->eip = 0x5004c41u; recomp_jump(c, 0x5004c43u); return;
}

void fn_05004c43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 05004c43 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x5004c43u; recomp_jump(c, 0x5004c46u); return;
}

void fn_05004c46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 05004c46 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5004c46u; recomp_jump(c, 0x5004c49u); return;
}

void fn_05004c49(X86 *RECOMP_CTX c) {
    {   /* 05004c49 ADD EAX,0xc */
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
    c->eip = 0x5004c49u; recomp_jump(c, 0x5004c4cu); return;
}

void fn_05004c4c(X86 *RECOMP_CTX c) {
    {   /* 05004c4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5004c4cu; recomp_jump(c, 0x5004c4du); return;
}

void fn_05004c4d(X86 *RECOMP_CTX c) {
    {   /* 05004c4d ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    c->eip = 0x5004c4du; recomp_jump(c, 0x5004c50u); return;
}

void fn_05004c50(X86 *RECOMP_CTX c) {
    {   /* 05004c50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5004c50u; recomp_jump(c, 0x5004c51u); return;
}

void fn_05004c51(X86 *RECOMP_CTX c) {
    {   /* 05004c51 CALL dword ptr [0x5039128] */
        uint32_t t_ = rd32(0x5039128u);
        c->r[4] -= 4; wr32(c->r[4], 0x5004c57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5004c51u; recomp_jump(c, 0x5004c57u); return;
}

void fn_05004c57(X86 *RECOMP_CTX c) {
    {   /* 05004c57 ADD ESP,0x8 */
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
    c->eip = 0x5004c57u; recomp_jump(c, 0x5004c5au); return;
}

void fn_05004c5a(X86 *RECOMP_CTX c) {
    {   /* 05004c5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5004c5au; recomp_jump(c, 0x5004c5bu); return;
}

void fn_05004c5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05004c5b RET */
}

void fn_0500fa50(X86 *RECOMP_CTX c) {
    {   /* 0500fa50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa50u; recomp_jump(c, 0x500fa51u); return;
}

void fn_0500fa51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0500fa51 MOV EBP,ESP */
    c->eip = 0x500fa51u; recomp_jump(c, 0x500fa53u); return;
}

void fn_0500fa53(X86 *RECOMP_CTX c) {
    {   /* 0500fa53 SUB ESP,0xa4 */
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
    c->eip = 0x500fa53u; recomp_jump(c, 0x500fa59u); return;
}

void fn_0500fa59(X86 *RECOMP_CTX c) {
    {   /* 0500fa59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa59u; recomp_jump(c, 0x500fa5au); return;
}

void fn_0500fa5a(X86 *RECOMP_CTX c) {
    {   /* 0500fa5a CALL dword ptr [0x5046380] */
        uint32_t t_ = rd32(0x5046380u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fa60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fa5au; recomp_jump(c, 0x500fa60u); return;
}

void fn_0500fa60(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0500fa60 MOV EDI,EAX */
    c->eip = 0x500fa60u; recomp_jump(c, 0x500fa62u); return;
}

void fn_0500fa62(X86 *RECOMP_CTX c) {
    {   /* 0500fa62 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fa62u; recomp_jump(c, 0x500fa64u); return;
}

void fn_0500fa64(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x500fa64u; recomp_jump(c, 0x500fb13u); return; }  /* 0500fa64 JE 0x500fb13 */
    c->eip = 0x500fa64u; recomp_jump(c, 0x500fa6au); return;
}

void fn_0500fa6a(X86 *RECOMP_CTX c) {
    {   /* 0500fa6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa6au; recomp_jump(c, 0x500fa6bu); return;
}

void fn_0500fa6b(X86 *RECOMP_CTX c) {
    {   /* 0500fa6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa6bu; recomp_jump(c, 0x500fa6cu); return;
}

void fn_0500fa6c(X86 *RECOMP_CTX c) {
    {   /* 0500fa6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa6cu; recomp_jump(c, 0x500fa6eu); return;
}

void fn_0500fa6e(X86 *RECOMP_CTX c) {
    {   /* 0500fa6e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa6eu; recomp_jump(c, 0x500fa70u); return;
}

void fn_0500fa70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0500fa70 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x500fa70u; recomp_jump(c, 0x500fa76u); return;
}

void fn_0500fa76(X86 *RECOMP_CTX c) {
    {   /* 0500fa76 CALL dword ptr [0x5039154] */
        uint32_t t_ = rd32(0x5039154u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fa7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fa76u; recomp_jump(c, 0x500fa7cu); return;
}

void fn_0500fa7c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0500fa7c MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x500fa7cu; recomp_jump(c, 0x500fa7fu); return;
}

void fn_0500fa7f(X86 *RECOMP_CTX c) {
    {   /* 0500fa7f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fa7fu; recomp_jump(c, 0x500fa81u); return;
}

void fn_0500fa81(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x500fa81u; recomp_jump(c, 0x500fa88u); return; }  /* 0500fa81 JNE 0x500fa88 */
    c->eip = 0x500fa81u; recomp_jump(c, 0x500fa83u); return;
}

void fn_0500fa83(X86 *RECOMP_CTX c) {
    c->r[6] = 0x503a518u;  /* 0500fa83 MOV ESI,0x503a518 */
    c->eip = 0x500fa83u; recomp_jump(c, 0x500fa88u); return;
}

void fn_0500fa88(X86 *RECOMP_CTX c) {
    {   /* 0500fa88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa88u; recomp_jump(c, 0x500fa89u); return;
}

void fn_0500fa89(X86 *RECOMP_CTX c) {
    {   /* 0500fa89 CALL dword ptr [0x504637c] */
        uint32_t t_ = rd32(0x504637cu);
        c->r[4] -= 4; wr32(c->r[4], 0x500fa8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fa89u; recomp_jump(c, 0x500fa8fu); return;
}

void fn_0500fa8f(X86 *RECOMP_CTX c) {
    {   /* 0500fa8f ADD ESP,0x4 */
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
    c->eip = 0x500fa8fu; recomp_jump(c, 0x500fa92u); return;
}

void fn_0500fa92(X86 *RECOMP_CTX c) {
    {   /* 0500fa92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa92u; recomp_jump(c, 0x500fa93u); return;
}

void fn_0500fa93(X86 *RECOMP_CTX c) {
    {   /* 0500fa93 PUSH 0x503a514 */
        uint32_t v_ = 0x503a514u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa93u; recomp_jump(c, 0x500fa98u); return;
}

void fn_0500fa98(X86 *RECOMP_CTX c) {
    {   /* 0500fa98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fa98u; recomp_jump(c, 0x500fa99u); return;
}

void fn_0500fa99(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x5039150u);  /* 0500fa99 MOV ESI,dword ptr [0x5039150] */
    c->eip = 0x500fa99u; recomp_jump(c, 0x500fa9fu); return;
}

void fn_0500fa9f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0500fa9f LEA EAX,dword ptr [EBP + -0x9c] */
    c->eip = 0x500fa9fu; recomp_jump(c, 0x500faa5u); return;
}

void fn_0500faa5(X86 *RECOMP_CTX c) {
    {   /* 0500faa5 PUSH 0x503a51c */
        uint32_t v_ = 0x503a51cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500faa5u; recomp_jump(c, 0x500faaau); return;
}

void fn_0500faaa(X86 *RECOMP_CTX c) {
    {   /* 0500faaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500faaau; recomp_jump(c, 0x500faabu); return;
}

void fn_0500faab(X86 *RECOMP_CTX c) {
    {   /* 0500faab CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x500faadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500faabu; recomp_jump(c, 0x500faadu); return;
}

void fn_0500faad(X86 *RECOMP_CTX c) {
    {   /* 0500faad ADD ESP,0x8 */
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
    c->eip = 0x500faadu; recomp_jump(c, 0x500fab0u); return;
}

void fn_0500fab0(X86 *RECOMP_CTX c) {
    {   /* 0500fab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fab0u; recomp_jump(c, 0x500fab1u); return;
}

void fn_0500fab1(X86 *RECOMP_CTX c) {
    {   /* 0500fab1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x500fab3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fab1u; recomp_jump(c, 0x500fab3u); return;
}

void fn_0500fab3(X86 *RECOMP_CTX c) {
    {   /* 0500fab3 ADD ESP,0x8 */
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
    c->eip = 0x500fab3u; recomp_jump(c, 0x500fab6u); return;
}

void fn_0500fab6(X86 *RECOMP_CTX c) {
    {   /* 0500fab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fab6u; recomp_jump(c, 0x500fab7u); return;
}

void fn_0500fab7(X86 *RECOMP_CTX c) {
    {   /* 0500fab7 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x500fab9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fab7u; recomp_jump(c, 0x500fab9u); return;
}

void fn_0500fab9(X86 *RECOMP_CTX c) {
    {   /* 0500fab9 ADD ESP,0x8 */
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
    c->eip = 0x500fab9u; recomp_jump(c, 0x500fabcu); return;
}

void fn_0500fabc(X86 *RECOMP_CTX c) {
    {   /* 0500fabc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fabcu; recomp_jump(c, 0x500fabdu); return;
}

void fn_0500fabd(X86 *RECOMP_CTX c) {
    {   /* 0500fabd CALL dword ptr [0x503914c] */
        uint32_t t_ = rd32(0x503914cu);
        c->r[4] -= 4; wr32(c->r[4], 0x500fac3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fabdu; recomp_jump(c, 0x500fac3u); return;
}

void fn_0500fac3(X86 *RECOMP_CTX c) {
    {   /* 0500fac3 ADD ESP,0x8 */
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
    c->eip = 0x500fac3u; recomp_jump(c, 0x500fac6u); return;
}

void fn_0500fac6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0500fac6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x500fac6u; recomp_jump(c, 0x500fac9u); return;
}

void fn_0500fac9(X86 *RECOMP_CTX c) {
    {   /* 0500fac9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fac9u; recomp_jump(c, 0x500facau); return;
}

void fn_0500faca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0500faca LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x500facau; recomp_jump(c, 0x500fad0u); return;
}

void fn_0500fad0(X86 *RECOMP_CTX c) {
    {   /* 0500fad0 CALL dword ptr [0x5039148] */
        uint32_t t_ = rd32(0x5039148u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fad6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fad0u; recomp_jump(c, 0x500fad6u); return;
}

void fn_0500fad6(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0500fad6 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x500fad6u; recomp_jump(c, 0x500fad9u); return;
}

void fn_0500fad9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 0500fad9 MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x500fad9u; recomp_jump(c, 0x500fadcu); return;
}

void fn_0500fadc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0500fadc MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x500fadcu; recomp_jump(c, 0x500fadfu); return;
}

void fn_0500fadf(X86 *RECOMP_CTX c) {
    {   /* 0500fadf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fadfu; recomp_jump(c, 0x500fae0u); return;
}

void fn_0500fae0(X86 *RECOMP_CTX c) {
    {   /* 0500fae0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fae0u; recomp_jump(c, 0x500fae1u); return;
}

void fn_0500fae1(X86 *RECOMP_CTX c) {
    {   /* 0500fae1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fae1u; recomp_jump(c, 0x500fae2u); return;
}

void fn_0500fae2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0500fae2 MOV ECX,EBX */
    c->eip = 0x500fae2u; recomp_jump(c, 0x500fae4u); return;
}

void fn_0500fae4(X86 *RECOMP_CTX c) {
    {   /* 0500fae4 CALL 0x5010340 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fae9u);
        recomp_call(c, 0x5010340u);
    }
    c->eip = 0x500fae4u; recomp_jump(c, 0x500fae9u); return;
}

void fn_0500fae9(X86 *RECOMP_CTX c) {
    {   /* 0500fae9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fae9u; recomp_jump(c, 0x500faebu); return;
}

void fn_0500faeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0500faeb MOV ECX,EBX */
    c->eip = 0x500faebu; recomp_jump(c, 0x500faedu); return;
}

void fn_0500faed(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0500faed MOV EDI,EAX */
    c->eip = 0x500faedu; recomp_jump(c, 0x500faefu); return;
}

void fn_0500faef(X86 *RECOMP_CTX c) {
    {   /* 0500faef CALL 0x50103d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x500faf4u);
        recomp_call(c, 0x50103d0u);
    }
    c->eip = 0x500faefu; recomp_jump(c, 0x500faf4u); return;
}

void fn_0500faf4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 0500faf4 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x500faf4u; recomp_jump(c, 0x500faf7u); return;
}

void fn_0500faf7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0500faf7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x500faf7u; recomp_jump(c, 0x500fafau); return;
}

void fn_0500fafa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0500fafa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x500fafau; recomp_jump(c, 0x500fafdu); return;
}

void fn_0500fafd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0500fafd MOV dword ptr [EAX],EDI */
    c->eip = 0x500fafdu; recomp_jump(c, 0x500faffu); return;
}

void fn_0500faff(X86 *RECOMP_CTX c) {
    {   /* 0500faff CALL dword ptr [0x503907c] */
        uint32_t t_ = rd32(0x503907cu);
        c->r[4] -= 4; wr32(c->r[4], 0x500fb05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500faffu; recomp_jump(c, 0x500fb05u); return;
}

void fn_0500fb05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0500fb05 LEA ECX,dword ptr [EBP + -0xa4] */
    c->eip = 0x500fb05u; recomp_jump(c, 0x500fb0bu); return;
}

void fn_0500fb0b(X86 *RECOMP_CTX c) {
    {   /* 0500fb0b CALL dword ptr [0x5039144] */
        uint32_t t_ = rd32(0x5039144u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fb11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fb0bu; recomp_jump(c, 0x500fb11u); return;
}

void fn_0500fb11(X86 *RECOMP_CTX c) {
    {   /* 0500fb11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x500fb11u; recomp_jump(c, 0x500fb12u); return;
}

void fn_0500fb12(X86 *RECOMP_CTX c) {
    {   /* 0500fb12 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x500fb12u; recomp_jump(c, 0x500fb13u); return;
}

void fn_0500fb13(X86 *RECOMP_CTX c) {
    {   /* 0500fb13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x500fb13u; recomp_jump(c, 0x500fb14u); return;
}

void fn_0500fb14(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0500fb14 MOV ESP,EBP */
    c->eip = 0x500fb14u; recomp_jump(c, 0x500fb16u); return;
}

void fn_0500fb16(X86 *RECOMP_CTX c) {
    {   /* 0500fb16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x500fb16u; recomp_jump(c, 0x500fb17u); return;
}

void fn_0500fb17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0500fb17 RET */
}

void fn_0500fb20(X86 *RECOMP_CTX c) {
    {   /* 0500fb20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb20u; recomp_jump(c, 0x500fb21u); return;
}

void fn_0500fb21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0500fb21 MOV EBP,ESP */
    c->eip = 0x500fb21u; recomp_jump(c, 0x500fb23u); return;
}

void fn_0500fb23(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2068u;  /* 0500fb23 MOV EAX,0x2068 */
    c->eip = 0x500fb23u; recomp_jump(c, 0x500fb28u); return;
}

void fn_0500fb28(X86 *RECOMP_CTX c) {
    {   /* 0500fb28 CALL 0x50379b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fb2du);
        recomp_call(c, 0x50379b0u);
    }
    c->eip = 0x500fb28u; recomp_jump(c, 0x500fb2du); return;
}

void fn_0500fb2d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x5046368u);  /* 0500fb2d MOV EAX,dword ptr [0x5046368] */
    c->eip = 0x500fb2du; recomp_jump(c, 0x500fb32u); return;
}

void fn_0500fb32(X86 *RECOMP_CTX c) {
    {   /* 0500fb32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb32u; recomp_jump(c, 0x500fb33u); return;
}

void fn_0500fb33(X86 *RECOMP_CTX c) {
    {   /* 0500fb33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb33u; recomp_jump(c, 0x500fb34u); return;
}

void fn_0500fb34(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0500fb34 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x500fb34u; recomp_jump(c, 0x500fb37u); return;
}

void fn_0500fb37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0500fb37 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x500fb37u; recomp_jump(c, 0x500fb3au); return;
}

void fn_0500fb3a(X86 *RECOMP_CTX c) {
    {   /* 0500fb3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb3au; recomp_jump(c, 0x500fb3bu); return;
}

void fn_0500fb3b(X86 *RECOMP_CTX c) {
    {   /* 0500fb3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb3bu; recomp_jump(c, 0x500fb3cu); return;
}

void fn_0500fb3c(X86 *RECOMP_CTX c) {
    {   /* 0500fb3c CALL 0x501cff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fb41u);
        recomp_call(c, 0x501cff0u);
    }
    c->eip = 0x500fb3cu; recomp_jump(c, 0x500fb41u); return;
}

void fn_0500fb41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffdfdcu);  /* 0500fb41 LEA ECX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fb41u; recomp_jump(c, 0x500fb47u); return;
}

void fn_0500fb47(X86 *RECOMP_CTX c) {
    {   /* 0500fb47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb47u; recomp_jump(c, 0x500fb48u); return;
}

void fn_0500fb48(X86 *RECOMP_CTX c) {
    {   /* 0500fb48 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb48u; recomp_jump(c, 0x500fb4au); return;
}

void fn_0500fb4a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0500fb4a MOV EDI,EAX */
    c->eip = 0x500fb4au; recomp_jump(c, 0x500fb4cu); return;
}

void fn_0500fb4c(X86 *RECOMP_CTX c) {
    {   /* 0500fb4c CALL dword ptr [0x50463a0] */
        uint32_t t_ = rd32(0x50463a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fb52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fb4cu; recomp_jump(c, 0x500fb52u); return;
}

void fn_0500fb52(X86 *RECOMP_CTX c) {
    {   /* 0500fb52 PUSH 0x503a61c */
        uint32_t v_ = 0x503a61cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb52u; recomp_jump(c, 0x500fb57u); return;
}

void fn_0500fb57(X86 *RECOMP_CTX c) {
    {   /* 0500fb57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb57u; recomp_jump(c, 0x500fb58u); return;
}

void fn_0500fb58(X86 *RECOMP_CTX c) {
    {   /* 0500fb58 CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fb5du);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fb58u; recomp_jump(c, 0x500fb5du); return;
}

void fn_0500fb5d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffdf98u);  /* 0500fb5d LEA EDX,dword ptr [EBP + -0x2068] */
    c->eip = 0x500fb5du; recomp_jump(c, 0x500fb63u); return;
}

void fn_0500fb63(X86 *RECOMP_CTX c) {
    {   /* 0500fb63 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb63u; recomp_jump(c, 0x500fb64u); return;
}

void fn_0500fb64(X86 *RECOMP_CTX c) {
    {   /* 0500fb64 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb64u; recomp_jump(c, 0x500fb66u); return;
}

void fn_0500fb66(X86 *RECOMP_CTX c) {
    {   /* 0500fb66 CALL 0x5002f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fb6bu);
        recomp_call(c, 0x5002f10u);
    }
    c->eip = 0x500fb66u; recomp_jump(c, 0x500fb6bu); return;
}

void fn_0500fb6b(X86 *RECOMP_CTX c) {
    {   /* 0500fb6b PUSH 0x503a62c */
        uint32_t v_ = 0x503a62cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb6bu; recomp_jump(c, 0x500fb70u); return;
}

void fn_0500fb70(X86 *RECOMP_CTX c) {
    {   /* 0500fb70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb70u; recomp_jump(c, 0x500fb71u); return;
}

void fn_0500fb71(X86 *RECOMP_CTX c) {
    {   /* 0500fb71 CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fb76u);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fb71u; recomp_jump(c, 0x500fb76u); return;
}

void fn_0500fb76(X86 *RECOMP_CTX c) {
    {   /* 0500fb76 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fb76u; recomp_jump(c, 0x500fb79u); return;
}

void fn_0500fb79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffdfccu), (uint32_t)(0x0u));  /* 0500fb79 MOV dword ptr [EBP + -0x2034],0x0 */
    c->eip = 0x500fb79u; recomp_jump(c, 0x500fb83u); return;
}

void fn_0500fb83(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffdfd0u), (uint32_t)(0x7fffffffu));  /* 0500fb83 MOV dword ptr [EBP + -0x2030],0x7fffffff */
    c->eip = 0x500fb83u; recomp_jump(c, 0x500fb8du); return;
}

void fn_0500fb8d(X86 *RECOMP_CTX c) {
    {   /* 0500fb8d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fb8du; recomp_jump(c, 0x500fb8fu); return;
}

void fn_0500fb8f(X86 *RECOMP_CTX c) {
    ;  /* 0500fb8f NOP */
    c->eip = 0x500fb8fu; recomp_jump(c, 0x500fb90u); return;
}

void fn_0500fb90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + c->r[6] * 4u + 0xffffdf98u));  /* 0500fb90 MOV EAX,dword ptr [EBP + ESI*0x4 + -0x2068] */
    c->eip = 0x500fb90u; recomp_jump(c, 0x500fb97u); return;
}

void fn_0500fb97(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffdfdcu));  /* 0500fb97 MOV ECX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fb97u; recomp_jump(c, 0x500fb9du); return;
}

void fn_0500fb9d(X86 *RECOMP_CTX c) {
    {   /* 0500fb9d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb9du; recomp_jump(c, 0x500fb9fu); return;
}

void fn_0500fb9f(X86 *RECOMP_CTX c) {
    {   /* 0500fb9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fb9fu; recomp_jump(c, 0x500fba0u); return;
}

void fn_0500fba0(X86 *RECOMP_CTX c) {
    {   /* 0500fba0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fba0u; recomp_jump(c, 0x500fba1u); return;
}

void fn_0500fba1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x5046d84u);  /* 0500fba1 MOV ECX,dword ptr [0x5046d84] */
    c->eip = 0x500fba1u; recomp_jump(c, 0x500fba7u); return;
}

void fn_0500fba7(X86 *RECOMP_CTX c) {
    {   /* 0500fba7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fba7u; recomp_jump(c, 0x500fba9u); return;
}

void fn_0500fba9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffdfd0u);  /* 0500fba9 LEA EDX,dword ptr [EBP + -0x2030] */
    c->eip = 0x500fba9u; recomp_jump(c, 0x500fbafu); return;
}

void fn_0500fbaf(X86 *RECOMP_CTX c) {
    {   /* 0500fbaf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbafu; recomp_jump(c, 0x500fbb0u); return;
}

void fn_0500fbb0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffdfe0u);  /* 0500fbb0 LEA EAX,dword ptr [EBP + -0x2020] */
    c->eip = 0x500fbb0u; recomp_jump(c, 0x500fbb6u); return;
}

void fn_0500fbb6(X86 *RECOMP_CTX c) {
    {   /* 0500fbb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbb6u; recomp_jump(c, 0x500fbb7u); return;
}

void fn_0500fbb7(X86 *RECOMP_CTX c) {
    {   /* 0500fbb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbb7u; recomp_jump(c, 0x500fbb8u); return;
}

void fn_0500fbb8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffdfccu);  /* 0500fbb8 LEA EDX,dword ptr [EBP + -0x2034] */
    c->eip = 0x500fbb8u; recomp_jump(c, 0x500fbbeu); return;
}

void fn_0500fbbe(X86 *RECOMP_CTX c) {
    {   /* 0500fbbe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbbeu; recomp_jump(c, 0x500fbbfu); return;
}

void fn_0500fbbf(X86 *RECOMP_CTX c) {
    {   /* 0500fbbf CALL 0x5013bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fbc4u);
        recomp_call(c, 0x5013bd0u);
    }
    c->eip = 0x500fbbfu; recomp_jump(c, 0x500fbc4u); return;
}

void fn_0500fbc4(X86 *RECOMP_CTX c) {
    {   /* 0500fbc4 ADD ESI,0x1 */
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
    c->eip = 0x500fbc4u; recomp_jump(c, 0x500fbc7u); return;
}

void fn_0500fbc7(X86 *RECOMP_CTX c) {
    {   /* 0500fbc7 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fbc7u; recomp_jump(c, 0x500fbcau); return;
}

void fn_0500fbca(X86 *RECOMP_CTX c) {
    {   /* 0500fbca CMP ESI,0xc */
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
    c->eip = 0x500fbcau; recomp_jump(c, 0x500fbcdu); return;
}

void fn_0500fbcd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x500fbcdu; recomp_jump(c, 0x500fb90u); return; }  /* 0500fbcd JL 0x500fb90 */
    c->eip = 0x500fbcdu; recomp_jump(c, 0x500fbcfu); return;
}

void fn_0500fbcf(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32(0x503f1f0u));  /* 0500fbcf FILD dword ptr [0x503f1f0] */
    c->eip = 0x500fbcfu; recomp_jump(c, 0x500fbd5u); return;
}

void fn_0500fbd5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffdfdcu));  /* 0500fbd5 MOV EAX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fbd5u; recomp_jump(c, 0x500fbdbu); return;
}

void fn_0500fbdb(X86 *RECOMP_CTX c) {
    {   /* 0500fbdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbdbu; recomp_jump(c, 0x500fbdcu); return;
}

void fn_0500fbdc(X86 *RECOMP_CTX c) {
    {   /* 0500fbdc FMUL float ptr [0x5039354] */
        double v_ = (double)rdf32(0x5039354u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x500fbdcu; recomp_jump(c, 0x500fbe2u); return;
}

void fn_0500fbe2(X86 *RECOMP_CTX c) {
    {   /* 0500fbe2 FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x500fbe2u; recomp_jump(c, 0x500fbe5u); return;
}

void fn_0500fbe5(X86 *RECOMP_CTX c) {
    {   /* 0500fbe5 PUSH 0x100a */
        uint32_t v_ = 0x100au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbe5u; recomp_jump(c, 0x500fbeau); return;
}

void fn_0500fbea(X86 *RECOMP_CTX c) {
    {   /* 0500fbea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbeau; recomp_jump(c, 0x500fbebu); return;
}

void fn_0500fbeb(X86 *RECOMP_CTX c) {
    {   /* 0500fbeb CALL dword ptr [0x50463ac] */
        uint32_t t_ = rd32(0x50463acu);
        c->r[4] -= 4; wr32(c->r[4], 0x500fbf1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fbebu; recomp_jump(c, 0x500fbf1u); return;
}

void fn_0500fbf1(X86 *RECOMP_CTX c) {
    {   /* 0500fbf1 PUSH 0x503a644 */
        uint32_t v_ = 0x503a644u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbf1u; recomp_jump(c, 0x500fbf6u); return;
}

void fn_0500fbf6(X86 *RECOMP_CTX c) {
    {   /* 0500fbf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fbf6u; recomp_jump(c, 0x500fbf7u); return;
}

void fn_0500fbf7(X86 *RECOMP_CTX c) {
    {   /* 0500fbf7 CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fbfcu);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fbf7u; recomp_jump(c, 0x500fbfcu); return;
}

void fn_0500fbfc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffdfdcu));  /* 0500fbfc MOV ECX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fbfcu; recomp_jump(c, 0x500fc02u); return;
}

void fn_0500fc02(X86 *RECOMP_CTX c) {
    {   /* 0500fc02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fc02u; recomp_jump(c, 0x500fc03u); return;
}

void fn_0500fc03(X86 *RECOMP_CTX c) {
    {   /* 0500fc03 CALL dword ptr [0x50463c0] */
        uint32_t t_ = rd32(0x50463c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fc09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fc03u; recomp_jump(c, 0x500fc09u); return;
}

void fn_0500fc09(X86 *RECOMP_CTX c) {
    {   /* 0500fc09 PUSH 0x503a658 */
        uint32_t v_ = 0x503a658u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fc09u; recomp_jump(c, 0x500fc0eu); return;
}

void fn_0500fc0e(X86 *RECOMP_CTX c) {
    {   /* 0500fc0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fc0eu; recomp_jump(c, 0x500fc0fu); return;
}

void fn_0500fc0f(X86 *RECOMP_CTX c) {
    {   /* 0500fc0f CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fc14u);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fc0fu; recomp_jump(c, 0x500fc14u); return;
}

void fn_0500fc14(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0500fc14 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x500fc14u; recomp_jump(c, 0x500fc17u); return;
}

void fn_0500fc17(X86 *RECOMP_CTX c) {
    {   /* 0500fc17 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fc17u; recomp_jump(c, 0x500fc18u); return;
}

void fn_0500fc18(X86 *RECOMP_CTX c) {
    {   /* 0500fc18 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fc18u; recomp_jump(c, 0x500fc1au); return;
}

void fn_0500fc1a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffdfd4u), (uint32_t)(0x3f800000u));  /* 0500fc1a MOV dword ptr [EBP + -0x202c],0x3f800000 */
    c->eip = 0x500fc1au; recomp_jump(c, 0x500fc24u); return;
}

void fn_0500fc24(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffdfc8u), (uint32_t)(0x0u));  /* 0500fc24 MOV dword ptr [EBP + -0x2038],0x0 */
    c->eip = 0x500fc24u; recomp_jump(c, 0x500fc2eu); return;
}

void fn_0500fc2e(X86 *RECOMP_CTX c) {
    {   /* 0500fc2e CALL 0x501d000 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fc33u);
        recomp_call(c, 0x501d000u);
    }
    c->eip = 0x500fc2eu; recomp_jump(c, 0x500fc33u); return;
}

void fn_0500fc33(X86 *RECOMP_CTX c) {
    {   /* 0500fc33 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fc33u; recomp_jump(c, 0x500fc36u); return;
}

void fn_0500fc36(X86 *RECOMP_CTX c) {
    {   /* 0500fc36 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fc36u; recomp_jump(c, 0x500fc38u); return;
}

void fn_0500fc38(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x500fc38u; recomp_jump(c, 0x500fd2fu); return; }  /* 0500fc38 JNE 0x500fd2f */
    c->eip = 0x500fc38u; recomp_jump(c, 0x500fc3eu); return;
}

void fn_0500fc3e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0500fc3e MOV EDI,EDI */
    c->eip = 0x500fc3eu; recomp_jump(c, 0x500fc40u); return;
}

void fn_0500fc40(X86 *RECOMP_CTX c) {
    {   /* 0500fc40 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fc40u; recomp_jump(c, 0x500fc42u); return;
}

void fn_0500fc42(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x500fc42u; recomp_jump(c, 0x500fc6fu); return; }  /* 0500fc42 JE 0x500fc6f */
    c->eip = 0x500fc42u; recomp_jump(c, 0x500fc44u); return;
}

void fn_0500fc44(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x503a80cu));  /* 0500fc44 FLD float ptr [0x503a80c] */
    c->eip = 0x500fc44u; recomp_jump(c, 0x500fc4au); return;
}

void fn_0500fc4a(X86 *RECOMP_CTX c) {
    {   /* 0500fc4a FDIV float ptr [EBP + -0x2038] */
        double v_ = (double)rdf32((c->r[5] + 0xffffdfc8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x500fc4au; recomp_jump(c, 0x500fc50u); return;
}

void fn_0500fc50(X86 *RECOMP_CTX c) {
    {   /* 0500fc50 FSUBR float ptr [EBP + -0x202c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffdfd4u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x500fc50u; recomp_jump(c, 0x500fc56u); return;
}

void fn_0500fc56(X86 *RECOMP_CTX c) {
    wrf32((c->r[5] + 0xffffdfd4u), fto_float(c, ST(c, 0)));  /* 0500fc56 FST float ptr [EBP + -0x202c] */
    c->eip = 0x500fc56u; recomp_jump(c, 0x500fc5cu); return;
}

void fn_0500fc5c(X86 *RECOMP_CTX c) {
    {   /* 0500fc5c FCOMP float ptr [0x5039350] */
        fcom(c, ST(c, 0), (double)rdf32(0x5039350u));
        fdrop(c);
    }
    c->eip = 0x500fc5cu; recomp_jump(c, 0x500fc62u); return;
}

void fn_0500fc62(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0500fc62 FNSTSW AX */
    c->eip = 0x500fc62u; recomp_jump(c, 0x500fc64u); return;
}

void fn_0500fc64(X86 *RECOMP_CTX c) {
    {   /* 0500fc64 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fc64u; recomp_jump(c, 0x500fc67u); return;
}

void fn_0500fc67(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x500fc67u; recomp_jump(c, 0x500fd2fu); return; }  /* 0500fc67 JNP 0x500fd2f */
    c->eip = 0x500fc67u; recomp_jump(c, 0x500fc6du); return;
}

void fn_0500fc6d(X86 *RECOMP_CTX c) {
    c->eip = 0x500fc6du; recomp_jump(c, 0x500fc92u); return;  /* 0500fc6d JMP 0x500fc92 */
}

void fn_0500fc6f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x5046d90u);  /* 0500fc6f MOV EAX,dword ptr [0x5046d90] */
    c->eip = 0x500fc6fu; recomp_jump(c, 0x500fc74u); return;
}

void fn_0500fc74(X86 *RECOMP_CTX c) {
    {   /* 0500fc74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fc74u; recomp_jump(c, 0x500fc76u); return;
}

void fn_0500fc76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffdfd8u), (uint32_t)(c->r[0]));  /* 0500fc76 MOV dword ptr [EBP + -0x2028],EAX */
    c->eip = 0x500fc76u; recomp_jump(c, 0x500fc7cu); return;
}

void fn_0500fc7c(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x500fc7cu; recomp_jump(c, 0x500fc92u); return; }  /* 0500fc7c JLE 0x500fc92 */
    c->eip = 0x500fc7cu; recomp_jump(c, 0x500fc7eu); return;
}

void fn_0500fc7e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffdfd8u)));  /* 0500fc7e FILD dword ptr [EBP + -0x2028] */
    c->eip = 0x500fc7eu; recomp_jump(c, 0x500fc84u); return;
}

void fn_0500fc84(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0500fc84 MOV BL,0x1 */
    c->eip = 0x500fc84u; recomp_jump(c, 0x500fc86u); return;
}

void fn_0500fc86(X86 *RECOMP_CTX c) {
    {   /* 0500fc86 FMUL float ptr [0x5039354] */
        double v_ = (double)rdf32(0x5039354u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x500fc86u; recomp_jump(c, 0x500fc8cu); return;
}

void fn_0500fc8c(X86 *RECOMP_CTX c) {
    {   /* 0500fc8c FSTP float ptr [EBP + -0x2038] */
        wrf32((c->r[5] + 0xffffdfc8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x500fc8cu; recomp_jump(c, 0x500fc92u); return;
}

void fn_0500fc92(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32(0x503f1f0u));  /* 0500fc92 FILD dword ptr [0x503f1f0] */
    c->eip = 0x500fc92u; recomp_jump(c, 0x500fc98u); return;
}

void fn_0500fc98(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffdfdcu));  /* 0500fc98 MOV ECX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fc98u; recomp_jump(c, 0x500fc9eu); return;
}

void fn_0500fc9e(X86 *RECOMP_CTX c) {
    {   /* 0500fc9e FMUL float ptr [0x5039354] */
        double v_ = (double)rdf32(0x5039354u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x500fc9eu; recomp_jump(c, 0x500fca4u); return;
}

void fn_0500fca4(X86 *RECOMP_CTX c) {
    {   /* 0500fca4 FMUL float ptr [EBP + -0x202c] */
        double v_ = (double)rdf32((c->r[5] + 0xffffdfd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x500fca4u; recomp_jump(c, 0x500fcaau); return;
}

void fn_0500fcaa(X86 *RECOMP_CTX c) {
    {   /* 0500fcaa FSTP float ptr [EBP + -0x2028] */
        wrf32((c->r[5] + 0xffffdfd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x500fcaau; recomp_jump(c, 0x500fcb0u); return;
}

void fn_0500fcb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffdfd8u));  /* 0500fcb0 MOV EAX,dword ptr [EBP + -0x2028] */
    c->eip = 0x500fcb0u; recomp_jump(c, 0x500fcb6u); return;
}

void fn_0500fcb6(X86 *RECOMP_CTX c) {
    {   /* 0500fcb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fcb6u; recomp_jump(c, 0x500fcb7u); return;
}

void fn_0500fcb7(X86 *RECOMP_CTX c) {
    {   /* 0500fcb7 PUSH 0x100a */
        uint32_t v_ = 0x100au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fcb7u; recomp_jump(c, 0x500fcbcu); return;
}

void fn_0500fcbc(X86 *RECOMP_CTX c) {
    {   /* 0500fcbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fcbcu; recomp_jump(c, 0x500fcbdu); return;
}

void fn_0500fcbd(X86 *RECOMP_CTX c) {
    {   /* 0500fcbd CALL dword ptr [0x50463ac] */
        uint32_t t_ = rd32(0x50463acu);
        c->r[4] -= 4; wr32(c->r[4], 0x500fcc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fcbdu; recomp_jump(c, 0x500fcc3u); return;
}

void fn_0500fcc3(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffdfd8u)));  /* 0500fcc3 FLD float ptr [EBP + -0x2028] */
    c->eip = 0x500fcc3u; recomp_jump(c, 0x500fcc9u); return;
}

void fn_0500fcc9(X86 *RECOMP_CTX c) {
    {   /* 0500fcc9 FCOMP float ptr [0x5039350] */
        fcom(c, ST(c, 0), (double)rdf32(0x5039350u));
        fdrop(c);
    }
    c->eip = 0x500fcc9u; recomp_jump(c, 0x500fccfu); return;
}

void fn_0500fccf(X86 *RECOMP_CTX c) {
    {   /* 0500fccf ADD ESP,0xc */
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
    c->eip = 0x500fccfu; recomp_jump(c, 0x500fcd2u); return;
}

void fn_0500fcd2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0500fcd2 FNSTSW AX */
    c->eip = 0x500fcd2u; recomp_jump(c, 0x500fcd4u); return;
}

void fn_0500fcd4(X86 *RECOMP_CTX c) {
    {   /* 0500fcd4 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fcd4u; recomp_jump(c, 0x500fcd7u); return;
}

void fn_0500fcd7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x500fcd7u; recomp_jump(c, 0x500fd14u); return; }  /* 0500fcd7 JNE 0x500fd14 */
    c->eip = 0x500fcd7u; recomp_jump(c, 0x500fcd9u); return;
}

void fn_0500fcd9(X86 *RECOMP_CTX c) {
    c->r[6] = 0x2u;  /* 0500fcd9 MOV ESI,0x2 */
    c->eip = 0x500fcd9u; recomp_jump(c, 0x500fcdeu); return;
}

void fn_0500fcde(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0500fcde MOV EDI,EDI */
    c->eip = 0x500fcdeu; recomp_jump(c, 0x500fce0u); return;
}

void fn_0500fce0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffdfdcu));  /* 0500fce0 MOV EDX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fce0u; recomp_jump(c, 0x500fce6u); return;
}

void fn_0500fce6(X86 *RECOMP_CTX c) {
    {   /* 0500fce6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fce6u; recomp_jump(c, 0x500fce8u); return;
}

void fn_0500fce8(X86 *RECOMP_CTX c) {
    {   /* 0500fce8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fce8u; recomp_jump(c, 0x500fceau); return;
}

void fn_0500fcea(X86 *RECOMP_CTX c) {
    {   /* 0500fcea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fceau; recomp_jump(c, 0x500fcebu); return;
}

void fn_0500fceb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x5046d84u);  /* 0500fceb MOV EDX,dword ptr [0x5046d84] */
    c->eip = 0x500fcebu; recomp_jump(c, 0x500fcf1u); return;
}

void fn_0500fcf1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffdfd0u);  /* 0500fcf1 LEA EAX,dword ptr [EBP + -0x2030] */
    c->eip = 0x500fcf1u; recomp_jump(c, 0x500fcf7u); return;
}

void fn_0500fcf7(X86 *RECOMP_CTX c) {
    {   /* 0500fcf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fcf7u; recomp_jump(c, 0x500fcf8u); return;
}

void fn_0500fcf8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffdfccu));  /* 0500fcf8 MOV EAX,dword ptr [EBP + -0x2034] */
    c->eip = 0x500fcf8u; recomp_jump(c, 0x500fcfeu); return;
}

void fn_0500fcfe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffdfe0u);  /* 0500fcfe LEA ECX,dword ptr [EBP + -0x2020] */
    c->eip = 0x500fcfeu; recomp_jump(c, 0x500fd04u); return;
}

void fn_0500fd04(X86 *RECOMP_CTX c) {
    {   /* 0500fd04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd04u; recomp_jump(c, 0x500fd05u); return;
}

void fn_0500fd05(X86 *RECOMP_CTX c) {
    {   /* 0500fd05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd05u; recomp_jump(c, 0x500fd06u); return;
}

void fn_0500fd06(X86 *RECOMP_CTX c) {
    {   /* 0500fd06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd06u; recomp_jump(c, 0x500fd07u); return;
}

void fn_0500fd07(X86 *RECOMP_CTX c) {
    {   /* 0500fd07 CALL 0x50132b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fd0cu);
        recomp_call(c, 0x50132b0u);
    }
    c->eip = 0x500fd07u; recomp_jump(c, 0x500fd0cu); return;
}

void fn_0500fd0c(X86 *RECOMP_CTX c) {
    {   /* 0500fd0c ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fd0cu; recomp_jump(c, 0x500fd0fu); return;
}

void fn_0500fd0f(X86 *RECOMP_CTX c) {
    {   /* 0500fd0f SUB ESI,0x1 */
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
    c->eip = 0x500fd0fu; recomp_jump(c, 0x500fd12u); return;
}

void fn_0500fd12(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x500fd12u; recomp_jump(c, 0x500fce0u); return; }  /* 0500fd12 JNE 0x500fce0 */
    c->eip = 0x500fd12u; recomp_jump(c, 0x500fd14u); return;
}

void fn_0500fd14(X86 *RECOMP_CTX c) {
    {   /* 0500fd14 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd14u; recomp_jump(c, 0x500fd16u); return;
}

void fn_0500fd16(X86 *RECOMP_CTX c) {
    {   /* 0500fd16 CALL 0x501d0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fd1bu);
        recomp_call(c, 0x501d0c0u);
    }
    c->eip = 0x500fd16u; recomp_jump(c, 0x500fd1bu); return;
}

void fn_0500fd1b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0500fd1b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x500fd1bu; recomp_jump(c, 0x500fd1eu); return;
}

void fn_0500fd1e(X86 *RECOMP_CTX c) {
    {   /* 0500fd1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd1eu; recomp_jump(c, 0x500fd1fu); return;
}

void fn_0500fd1f(X86 *RECOMP_CTX c) {
    {   /* 0500fd1f CALL 0x501d000 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fd24u);
        recomp_call(c, 0x501d000u);
    }
    c->eip = 0x500fd1fu; recomp_jump(c, 0x500fd24u); return;
}

void fn_0500fd24(X86 *RECOMP_CTX c) {
    {   /* 0500fd24 ADD ESP,0x8 */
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
    c->eip = 0x500fd24u; recomp_jump(c, 0x500fd27u); return;
}

void fn_0500fd27(X86 *RECOMP_CTX c) {
    {   /* 0500fd27 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fd27u; recomp_jump(c, 0x500fd29u); return;
}

void fn_0500fd29(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x500fd29u; recomp_jump(c, 0x500fc40u); return; }  /* 0500fd29 JE 0x500fc40 */
    c->eip = 0x500fd29u; recomp_jump(c, 0x500fd2fu); return;
}

void fn_0500fd2f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffdfdcu));  /* 0500fd2f MOV EDX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fd2fu; recomp_jump(c, 0x500fd35u); return;
}

void fn_0500fd35(X86 *RECOMP_CTX c) {
    {   /* 0500fd35 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd35u; recomp_jump(c, 0x500fd36u); return;
}

void fn_0500fd36(X86 *RECOMP_CTX c) {
    {   /* 0500fd36 CALL dword ptr [0x50463c4] */
        uint32_t t_ = rd32(0x50463c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fd3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fd36u; recomp_jump(c, 0x500fd3cu); return;
}

void fn_0500fd3c(X86 *RECOMP_CTX c) {
    {   /* 0500fd3c PUSH 0x503a668 */
        uint32_t v_ = 0x503a668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd3cu; recomp_jump(c, 0x500fd41u); return;
}

void fn_0500fd41(X86 *RECOMP_CTX c) {
    {   /* 0500fd41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd41u; recomp_jump(c, 0x500fd42u); return;
}

void fn_0500fd42(X86 *RECOMP_CTX c) {
    {   /* 0500fd42 CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fd47u);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fd42u; recomp_jump(c, 0x500fd47u); return;
}

void fn_0500fd47(X86 *RECOMP_CTX c) {
    {   /* 0500fd47 ADD ESP,0xc */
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
    c->eip = 0x500fd47u; recomp_jump(c, 0x500fd4au); return;
}

void fn_0500fd4a(X86 *RECOMP_CTX c) {
    {   /* 0500fd4a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fd4au; recomp_jump(c, 0x500fd4cu); return;
}

void fn_0500fd4c(X86 *RECOMP_CTX c) {
    c->r[6] = 0x10u;  /* 0500fd4c MOV ESI,0x10 */
    c->eip = 0x500fd4cu; recomp_jump(c, 0x500fd51u); return;
}

void fn_0500fd51(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffdfdcu));  /* 0500fd51 MOV ECX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fd51u; recomp_jump(c, 0x500fd57u); return;
}

void fn_0500fd57(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffdfd8u);  /* 0500fd57 LEA EAX,dword ptr [EBP + -0x2028] */
    c->eip = 0x500fd57u; recomp_jump(c, 0x500fd5du); return;
}

void fn_0500fd5d(X86 *RECOMP_CTX c) {
    {   /* 0500fd5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd5du; recomp_jump(c, 0x500fd5eu); return;
}

void fn_0500fd5e(X86 *RECOMP_CTX c) {
    {   /* 0500fd5e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd5eu; recomp_jump(c, 0x500fd60u); return;
}

void fn_0500fd60(X86 *RECOMP_CTX c) {
    {   /* 0500fd60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd60u; recomp_jump(c, 0x500fd61u); return;
}

void fn_0500fd61(X86 *RECOMP_CTX c) {
    {   /* 0500fd61 CALL dword ptr [0x50463dc] */
        uint32_t t_ = rd32(0x50463dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x500fd67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fd61u; recomp_jump(c, 0x500fd67u); return;
}

void fn_0500fd67(X86 *RECOMP_CTX c) {
    {   /* 0500fd67 ADD ESP,0xc */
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
    c->eip = 0x500fd67u; recomp_jump(c, 0x500fd6au); return;
}

void fn_0500fd6a(X86 *RECOMP_CTX c) {
    {   /* 0500fd6a PUSH 0x503a678 */
        uint32_t v_ = 0x503a678u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd6au; recomp_jump(c, 0x500fd6fu); return;
}

void fn_0500fd6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0500fd6f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x500fd6fu; recomp_jump(c, 0x500fd72u); return;
}

void fn_0500fd72(X86 *RECOMP_CTX c) {
    {   /* 0500fd72 CALL dword ptr [0x5039088] */
        uint32_t t_ = rd32(0x5039088u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fd78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fd72u; recomp_jump(c, 0x500fd78u); return;
}

void fn_0500fd78(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 0500fd78 MOV DL,BL */
    c->eip = 0x500fd78u; recomp_jump(c, 0x500fd7au); return;
}

void fn_0500fd7a(X86 *RECOMP_CTX c) {
    {   /* 0500fd7a ADD DL,0x30 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fd7au; recomp_jump(c, 0x500fd7du); return;
}

void fn_0500fd7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0500fd7d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x500fd7du; recomp_jump(c, 0x500fd80u); return;
}

void fn_0500fd80(X86 *RECOMP_CTX c) {
    {   /* 0500fd80 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd80u; recomp_jump(c, 0x500fd81u); return;
}

void fn_0500fd81(X86 *RECOMP_CTX c) {
    {   /* 0500fd81 CALL dword ptr [0x5039094] */
        uint32_t t_ = rd32(0x5039094u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fd87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fd81u; recomp_jump(c, 0x500fd87u); return;
}

void fn_0500fd87(X86 *RECOMP_CTX c) {
    {   /* 0500fd87 CMP dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x500fd87u; recomp_jump(c, 0x500fd8au); return;
}

void fn_0500fd8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0500fd8a MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x500fd8au; recomp_jump(c, 0x500fd8du); return;
}

void fn_0500fd8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x500fd8du; recomp_jump(c, 0x500fd92u); return; }  /* 0500fd8d JAE 0x500fd92 */
    c->eip = 0x500fd8du; recomp_jump(c, 0x500fd8fu); return;
}

void fn_0500fd8f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0500fd8f LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x500fd8fu; recomp_jump(c, 0x500fd92u); return;
}

void fn_0500fd92(X86 *RECOMP_CTX c) {
    {   /* 0500fd92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd92u; recomp_jump(c, 0x500fd93u); return;
}

void fn_0500fd93(X86 *RECOMP_CTX c) {
    {   /* 0500fd93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fd93u; recomp_jump(c, 0x500fd94u); return;
}

void fn_0500fd94(X86 *RECOMP_CTX c) {
    {   /* 0500fd94 CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fd99u);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fd94u; recomp_jump(c, 0x500fd99u); return;
}

void fn_0500fd99(X86 *RECOMP_CTX c) {
    {   /* 0500fd99 ADD ESP,0x8 */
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
    c->eip = 0x500fd99u; recomp_jump(c, 0x500fd9cu); return;
}

void fn_0500fd9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0500fd9c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x500fd9cu; recomp_jump(c, 0x500fd9fu); return;
}

void fn_0500fd9f(X86 *RECOMP_CTX c) {
    {   /* 0500fd9f CALL dword ptr [0x503907c] */
        uint32_t t_ = rd32(0x503907cu);
        c->r[4] -= 4; wr32(c->r[4], 0x500fda5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fd9fu; recomp_jump(c, 0x500fda5u); return;
}

void fn_0500fda5(X86 *RECOMP_CTX c) {
    {   /* 0500fda5 ADD EBX,0x1 */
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
    c->eip = 0x500fda5u; recomp_jump(c, 0x500fda8u); return;
}

void fn_0500fda8(X86 *RECOMP_CTX c) {
    {   /* 0500fda8 CMP EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fda8u; recomp_jump(c, 0x500fdabu); return;
}

void fn_0500fdab(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x500fdabu; recomp_jump(c, 0x500fd51u); return; }  /* 0500fdab JL 0x500fd51 */
    c->eip = 0x500fdabu; recomp_jump(c, 0x500fdadu); return;
}

void fn_0500fdad(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffdf98u);  /* 0500fdad LEA EAX,dword ptr [EBP + -0x2068] */
    c->eip = 0x500fdadu; recomp_jump(c, 0x500fdb3u); return;
}

void fn_0500fdb3(X86 *RECOMP_CTX c) {
    {   /* 0500fdb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fdb3u; recomp_jump(c, 0x500fdb4u); return;
}

void fn_0500fdb4(X86 *RECOMP_CTX c) {
    {   /* 0500fdb4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fdb4u; recomp_jump(c, 0x500fdb6u); return;
}

void fn_0500fdb6(X86 *RECOMP_CTX c) {
    {   /* 0500fdb6 CALL dword ptr [0x50463d0] */
        uint32_t t_ = rd32(0x50463d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fdbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fdb6u; recomp_jump(c, 0x500fdbcu); return;
}

void fn_0500fdbc(X86 *RECOMP_CTX c) {
    {   /* 0500fdbc PUSH 0x503a690 */
        uint32_t v_ = 0x503a690u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fdbcu; recomp_jump(c, 0x500fdc1u); return;
}

void fn_0500fdc1(X86 *RECOMP_CTX c) {
    {   /* 0500fdc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fdc1u; recomp_jump(c, 0x500fdc2u); return;
}

void fn_0500fdc2(X86 *RECOMP_CTX c) {
    {   /* 0500fdc2 CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fdc7u);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fdc2u; recomp_jump(c, 0x500fdc7u); return;
}

void fn_0500fdc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffdfdcu);  /* 0500fdc7 LEA ECX,dword ptr [EBP + -0x2024] */
    c->eip = 0x500fdc7u; recomp_jump(c, 0x500fdcdu); return;
}

void fn_0500fdcd(X86 *RECOMP_CTX c) {
    {   /* 0500fdcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fdcdu; recomp_jump(c, 0x500fdceu); return;
}

void fn_0500fdce(X86 *RECOMP_CTX c) {
    {   /* 0500fdce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fdceu; recomp_jump(c, 0x500fdd0u); return;
}

void fn_0500fdd0(X86 *RECOMP_CTX c) {
    {   /* 0500fdd0 CALL dword ptr [0x50463a4] */
        uint32_t t_ = rd32(0x50463a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x500fdd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x500fdd0u; recomp_jump(c, 0x500fdd6u); return;
}

void fn_0500fdd6(X86 *RECOMP_CTX c) {
    {   /* 0500fdd6 PUSH 0x503a6a0 */
        uint32_t v_ = 0x503a6a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fdd6u; recomp_jump(c, 0x500fddbu); return;
}

void fn_0500fddb(X86 *RECOMP_CTX c) {
    {   /* 0500fddb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x500fddbu; recomp_jump(c, 0x500fddcu); return;
}

void fn_0500fddc(X86 *RECOMP_CTX c) {
    {   /* 0500fddc CALL 0x500fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fde1u);
        recomp_call(c, 0x500fa50u);
    }
    c->eip = 0x500fddcu; recomp_jump(c, 0x500fde1u); return;
}

void fn_0500fde1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0500fde1 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x500fde1u; recomp_jump(c, 0x500fde4u); return;
}

void fn_0500fde4(X86 *RECOMP_CTX c) {
    {   /* 0500fde4 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x500fde4u; recomp_jump(c, 0x500fde7u); return;
}

void fn_0500fde7(X86 *RECOMP_CTX c) {
    {   /* 0500fde7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x500fde7u; recomp_jump(c, 0x500fde8u); return;
}

void fn_0500fde8(X86 *RECOMP_CTX c) {
    {   /* 0500fde8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x500fde8u; recomp_jump(c, 0x500fde9u); return;
}

void fn_0500fde9(X86 *RECOMP_CTX c) {
    {   /* 0500fde9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x500fde9u; recomp_jump(c, 0x500fdeau); return;
}

void fn_0500fdea(X86 *RECOMP_CTX c) {
    {   /* 0500fdea CALL 0x5037989 */
        c->r[4] -= 4; wr32(c->r[4], 0x500fdefu);
        recomp_call(c, 0x5037989u);
    }
    c->eip = 0x500fdeau; recomp_jump(c, 0x500fdefu); return;
}

void fn_0500fdef(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0500fdef MOV ESP,EBP */
    c->eip = 0x500fdefu; recomp_jump(c, 0x500fdf1u); return;
}

void fn_0500fdf1(X86 *RECOMP_CTX c) {
    {   /* 0500fdf1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x500fdf1u; recomp_jump(c, 0x500fdf2u); return;
}

void fn_0500fdf2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0500fdf2 RET */
}
void fn_050100c0(X86 *RECOMP_CTX c) {
    {   /* 050100c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50100c0u; recomp_jump(c, 0x50100c1u); return;
}

void fn_050100c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 050100c1 MOV EBP,ESP */
    c->eip = 0x50100c1u; recomp_jump(c, 0x50100c3u); return;
}

void fn_050100c3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 050100c3 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x50100c3u; recomp_jump(c, 0x50100c6u); return;
}

void fn_050100c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 050100c6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x50100c6u; recomp_jump(c, 0x50100c9u); return;
}

void fn_050100c9(X86 *RECOMP_CTX c) {
    {   /* 050100c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50100c9u; recomp_jump(c, 0x50100cau); return;
}

void fn_050100ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 050100ca MOV ESI,ECX */
    c->eip = 0x50100cau; recomp_jump(c, 0x50100ccu); return;
}

void fn_050100cc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 050100cc MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x50100ccu; recomp_jump(c, 0x50100cfu); return;
}

void fn_050100cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 050100cf MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x50100cfu; recomp_jump(c, 0x50100d2u); return;
}

void fn_050100d2(X86 *RECOMP_CTX c) {
    {   /* 050100d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50100d2u; recomp_jump(c, 0x50100d3u); return;
}

void fn_050100d3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 050100d3 LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x50100d3u; recomp_jump(c, 0x50100d6u); return;
}

void fn_050100d6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 050100d6 MOV dword ptr [ESI],EAX */
    c->eip = 0x50100d6u; recomp_jump(c, 0x50100d8u); return;
}

void fn_050100d8(X86 *RECOMP_CTX c) {
    {   /* 050100d8 CALL dword ptr [0x5039084] */
        uint32_t t_ = rd32(0x5039084u);
        c->r[4] -= 4; wr32(c->r[4], 0x50100deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50100d8u; recomp_jump(c, 0x50100deu); return;
}

void fn_050100de(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 050100de MOV EAX,ESI */
    c->eip = 0x50100deu; recomp_jump(c, 0x50100e0u); return;
}

void fn_050100e0(X86 *RECOMP_CTX c) {
    {   /* 050100e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50100e0u; recomp_jump(c, 0x50100e1u); return;
}

void fn_050100e1(X86 *RECOMP_CTX c) {
    {   /* 050100e1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x50100e1u; recomp_jump(c, 0x50100e2u); return;
}

void fn_050100e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 050100e2 RET 0xc */
}

void fn_05010340(X86 *RECOMP_CTX c) {
    {   /* 05010340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010340u; recomp_jump(c, 0x5010341u); return;
}

void fn_05010341(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 05010341 MOV EBP,ESP */
    c->eip = 0x5010341u; recomp_jump(c, 0x5010343u); return;
}

void fn_05010343(X86 *RECOMP_CTX c) {
    {   /* 05010343 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010343u; recomp_jump(c, 0x5010345u); return;
}

void fn_05010345(X86 *RECOMP_CTX c) {
    {   /* 05010345 PUSH 0x5038120 */
        uint32_t v_ = 0x5038120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010345u; recomp_jump(c, 0x501034au); return;
}

void fn_0501034a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0501034a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x501034au; recomp_jump(c, 0x5010350u); return;
}

void fn_05010350(X86 *RECOMP_CTX c) {
    {   /* 05010350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010350u; recomp_jump(c, 0x5010351u); return;
}

void fn_05010351(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 05010351 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x5010351u; recomp_jump(c, 0x5010358u); return;
}

void fn_05010358(X86 *RECOMP_CTX c) {
    {   /* 05010358 SUB ESP,0xc */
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
    c->eip = 0x5010358u; recomp_jump(c, 0x501035bu); return;
}

void fn_0501035b(X86 *RECOMP_CTX c) {
    {   /* 0501035b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501035bu; recomp_jump(c, 0x501035cu); return;
}

void fn_0501035c(X86 *RECOMP_CTX c) {
    {   /* 0501035c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501035cu; recomp_jump(c, 0x501035du); return;
}

void fn_0501035d(X86 *RECOMP_CTX c) {
    {   /* 0501035d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501035du; recomp_jump(c, 0x501035eu); return;
}

void fn_0501035e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0501035e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x501035eu; recomp_jump(c, 0x5010361u); return;
}

void fn_05010361(X86 *RECOMP_CTX c) {
    {   /* 05010361 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010361u; recomp_jump(c, 0x5010363u); return;
}

void fn_05010363(X86 *RECOMP_CTX c) {
    {   /* 05010363 CALL 0x5037650 */
        c->r[4] -= 4; wr32(c->r[4], 0x5010368u);
        recomp_call(c, 0x5037650u);
    }
    c->eip = 0x5010363u; recomp_jump(c, 0x5010368u); return;
}

void fn_05010368(X86 *RECOMP_CTX c) {
    {   /* 05010368 ADD ESP,0x4 */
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
    c->eip = 0x5010368u; recomp_jump(c, 0x501036bu); return;
}

void fn_0501036b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0501036b MOV ESI,EAX */
    c->eip = 0x501036bu; recomp_jump(c, 0x501036du); return;
}

void fn_0501036d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0501036d MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x501036du; recomp_jump(c, 0x5010370u); return;
}

void fn_05010370(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 05010370 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x5010370u; recomp_jump(c, 0x5010377u); return;
}

void fn_05010377(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 05010377 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x5010377u; recomp_jump(c, 0x501037au); return;
}

void fn_0501037a(X86 *RECOMP_CTX c) {
    {   /* 0501037a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x501037au; recomp_jump(c, 0x501037cu); return;
}

void fn_0501037c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x501037cu; recomp_jump(c, 0x5010391u); return; }  /* 0501037c JE 0x5010391 */
    c->eip = 0x501037cu; recomp_jump(c, 0x501037eu); return;
}

void fn_0501037e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0501037e MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x501037eu; recomp_jump(c, 0x5010381u); return;
}

void fn_05010381(X86 *RECOMP_CTX c) {
    {   /* 05010381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010381u; recomp_jump(c, 0x5010382u); return;
}

void fn_05010382(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 05010382 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x5010382u; recomp_jump(c, 0x5010385u); return;
}

void fn_05010385(X86 *RECOMP_CTX c) {
    {   /* 05010385 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010385u; recomp_jump(c, 0x5010386u); return;
}

void fn_05010386(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 05010386 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x5010386u; recomp_jump(c, 0x5010389u); return;
}

void fn_05010389(X86 *RECOMP_CTX c) {
    {   /* 05010389 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010389u; recomp_jump(c, 0x501038au); return;
}

void fn_0501038a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0501038a MOV ECX,ESI */
    c->eip = 0x501038au; recomp_jump(c, 0x501038cu); return;
}

void fn_0501038c(X86 *RECOMP_CTX c) {
    {   /* 0501038c CALL 0x50100c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5010391u);
        recomp_call(c, 0x50100c0u);
    }
    c->eip = 0x501038cu; recomp_jump(c, 0x5010391u); return;
}

void fn_05010391(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 05010391 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5010391u; recomp_jump(c, 0x5010398u); return;
}

void fn_05010398(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 05010398 MOV EAX,ESI */
    c->eip = 0x5010398u; recomp_jump(c, 0x501039au); return;
}

void fn_0501039a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0501039a MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x501039au; recomp_jump(c, 0x501039du); return;
}

void fn_0501039d(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0501039d MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x501039du; recomp_jump(c, 0x50103a4u); return;
}

void fn_050103a4(X86 *RECOMP_CTX c) {
    {   /* 050103a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50103a4u; recomp_jump(c, 0x50103a5u); return;
}

void fn_050103a5(X86 *RECOMP_CTX c) {
    {   /* 050103a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50103a5u; recomp_jump(c, 0x50103a6u); return;
}

void fn_050103a6(X86 *RECOMP_CTX c) {
    {   /* 050103a6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x50103a6u; recomp_jump(c, 0x50103a7u); return;
}

void fn_050103a7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 050103a7 MOV ESP,EBP */
    c->eip = 0x50103a7u; recomp_jump(c, 0x50103a9u); return;
}

void fn_050103a9(X86 *RECOMP_CTX c) {
    {   /* 050103a9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x50103a9u; recomp_jump(c, 0x50103aau); return;
}

void fn_050103aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 050103aa RET 0xc */
}

void fn_050103d0(X86 *RECOMP_CTX c) {
    {   /* 050103d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50103d0u; recomp_jump(c, 0x50103d1u); return;
}

void fn_050103d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 050103d1 MOV EBP,ESP */
    c->eip = 0x50103d1u; recomp_jump(c, 0x50103d3u); return;
}

void fn_050103d3(X86 *RECOMP_CTX c) {
    {   /* 050103d3 SUB ESP,0x44 */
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
    c->eip = 0x50103d3u; recomp_jump(c, 0x50103d6u); return;
}

void fn_050103d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 050103d6 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x50103d6u; recomp_jump(c, 0x50103d9u); return;
}

void fn_050103d9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 050103d9 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x50103d9u; recomp_jump(c, 0x50103dcu); return;
}

void fn_050103dc(X86 *RECOMP_CTX c) {
    {   /* 050103dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50103dcu; recomp_jump(c, 0x50103ddu); return;
}

void fn_050103dd(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9249249u;  /* 050103dd MOV ESI,0x9249249 */
    c->eip = 0x50103ddu; recomp_jump(c, 0x50103e2u); return;
}

void fn_050103e2(X86 *RECOMP_CTX c) {
    {   /* 050103e2 SUB ESI,EAX */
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
    c->eip = 0x50103e2u; recomp_jump(c, 0x50103e4u); return;
}

void fn_050103e4(X86 *RECOMP_CTX c) {
    {   /* 050103e4 CMP ESI,EDX */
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
    c->eip = 0x50103e4u; recomp_jump(c, 0x50103e6u); return;
}

void fn_050103e6(X86 *RECOMP_CTX c) {
    {   /* 050103e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50103e6u; recomp_jump(c, 0x50103e7u); return;
}

void fn_050103e7(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x50103e7u; recomp_jump(c, 0x5010429u); return; }  /* 050103e7 JAE 0x5010429 */
    c->eip = 0x50103e7u; recomp_jump(c, 0x50103e9u); return;
}

void fn_050103e9(X86 *RECOMP_CTX c) {
    {   /* 050103e9 PUSH 0x503a388 */
        uint32_t v_ = 0x503a388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50103e9u; recomp_jump(c, 0x50103eeu); return;
}

void fn_050103ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 050103ee LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x50103eeu; recomp_jump(c, 0x50103f1u); return;
}

void fn_050103f1(X86 *RECOMP_CTX c) {
    {   /* 050103f1 CALL dword ptr [0x5039088] */
        uint32_t t_ = rd32(0x5039088u);
        c->r[4] -= 4; wr32(c->r[4], 0x50103f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50103f1u; recomp_jump(c, 0x50103f7u); return;
}

void fn_050103f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 050103f7 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x50103f7u; recomp_jump(c, 0x50103fau); return;
}

void fn_050103fa(X86 *RECOMP_CTX c) {
    {   /* 050103fa CALL dword ptr [0x5039180] */
        uint32_t t_ = rd32(0x5039180u);
        c->r[4] -= 4; wr32(c->r[4], 0x5010400u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50103fau; recomp_jump(c, 0x5010400u); return;
}

void fn_05010400(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 05010400 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5010400u; recomp_jump(c, 0x5010403u); return;
}

void fn_05010403(X86 *RECOMP_CTX c) {
    {   /* 05010403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010403u; recomp_jump(c, 0x5010404u); return;
}

void fn_05010404(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 05010404 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x5010404u; recomp_jump(c, 0x5010407u); return;
}

void fn_05010407(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x5039ea4u));  /* 05010407 MOV dword ptr [EBP + -0x44],0x5039ea4 */
    c->eip = 0x5010407u; recomp_jump(c, 0x501040eu); return;
}

void fn_0501040e(X86 *RECOMP_CTX c) {
    {   /* 0501040e CALL dword ptr [0x5039084] */
        uint32_t t_ = rd32(0x5039084u);
        c->r[4] -= 4; wr32(c->r[4], 0x5010414u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x501040eu; recomp_jump(c, 0x5010414u); return;
}

void fn_05010414(X86 *RECOMP_CTX c) {
    {   /* 05010414 PUSH 0x503c2ec */
        uint32_t v_ = 0x503c2ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5010414u; recomp_jump(c, 0x5010419u); return;
}

void fn_05010419(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 05010419 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x5010419u; recomp_jump(c, 0x501041cu); return;
}

void fn_0501041c(X86 *RECOMP_CTX c) {
    {   /* 0501041c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501041cu; recomp_jump(c, 0x501041du); return;
}

void fn_0501041d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x5039eacu));  /* 0501041d MOV dword ptr [EBP + -0x44],0x5039eac */
    c->eip = 0x501041du; recomp_jump(c, 0x5010424u); return;
}

void fn_05010424(X86 *RECOMP_CTX c) {
    {   /* 05010424 CALL 0x503790a */
        c->r[4] -= 4; wr32(c->r[4], 0x5010429u);
        recomp_call(c, 0x503790au);
        recomp_unknown_call(c, 0x5010429u); return;
    }
}

void fn_05010429(X86 *RECOMP_CTX c) {
    {   /* 05010429 ADD EAX,EDX */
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
    c->eip = 0x5010429u; recomp_jump(c, 0x501042bu); return;
}

void fn_0501042b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0501042b MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x501042bu; recomp_jump(c, 0x501042eu); return;
}

void fn_0501042e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0501042e MOV ESP,EBP */
    c->eip = 0x501042eu; recomp_jump(c, 0x5010430u); return;
}

void fn_05010430(X86 *RECOMP_CTX c) {
    {   /* 05010430 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5010430u; recomp_jump(c, 0x5010431u); return;
}

void fn_05010431(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 05010431 RET 0x4 */
}

void fn_05014a20(X86 *RECOMP_CTX c) {
    {   /* 05014a20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014a20u; recomp_jump(c, 0x5014a21u); return;
}

void fn_05014a21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 05014a21 MOV ESI,ECX */
    c->eip = 0x5014a21u; recomp_jump(c, 0x5014a23u); return;
}

void fn_05014a23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 05014a23 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x5014a23u; recomp_jump(c, 0x5014a26u); return;
}

void fn_05014a26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 05014a26 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5014a26u; recomp_jump(c, 0x5014a28u); return;
}

void fn_05014a28(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[1]));  /* 05014a28 MOV dword ptr [ECX],ECX */
    c->eip = 0x5014a28u; recomp_jump(c, 0x5014a2au); return;
}

void fn_05014a2a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 05014a2a MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x5014a2au; recomp_jump(c, 0x5014a2du); return;
}

void fn_05014a2d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[1]));  /* 05014a2d MOV dword ptr [ECX + 0x4],ECX */
    c->eip = 0x5014a2du; recomp_jump(c, 0x5014a30u); return;
}

void fn_05014a30(X86 *RECOMP_CTX c) {
    {   /* 05014a30 CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x5014a30u; recomp_jump(c, 0x5014a33u); return;
}

void fn_05014a33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 05014a33 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x5014a33u; recomp_jump(c, 0x5014a3au); return;
}

void fn_05014a3a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5014a3au; recomp_jump(c, 0x5014a53u); return; }  /* 05014a3a JE 0x5014a53 */
    c->eip = 0x5014a3au; recomp_jump(c, 0x5014a3cu); return;
}

void fn_05014a3c(X86 *RECOMP_CTX c) {
    {   /* 05014a3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014a3cu; recomp_jump(c, 0x5014a3du); return;
}

void fn_05014a3d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 05014a3d LEA ECX,dword ptr [ECX] */
    c->eip = 0x5014a3du; recomp_jump(c, 0x5014a40u); return;
}

void fn_05014a40(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 05014a40 MOV EDI,dword ptr [EAX] */
    c->eip = 0x5014a40u; recomp_jump(c, 0x5014a42u); return;
}

void fn_05014a42(X86 *RECOMP_CTX c) {
    {   /* 05014a42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014a42u; recomp_jump(c, 0x5014a43u); return;
}

void fn_05014a43(X86 *RECOMP_CTX c) {
    {   /* 05014a43 CALL 0x5037690 */
        c->r[4] -= 4; wr32(c->r[4], 0x5014a48u);
        recomp_call(c, 0x5037690u);
    }
    c->eip = 0x5014a43u; recomp_jump(c, 0x5014a48u); return;
}

void fn_05014a48(X86 *RECOMP_CTX c) {
    {   /* 05014a48 ADD ESP,0x4 */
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
    c->eip = 0x5014a48u; recomp_jump(c, 0x5014a4bu); return;
}

void fn_05014a4b(X86 *RECOMP_CTX c) {
    {   /* 05014a4b CMP EDI,dword ptr [ESI + 0x4] */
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
    c->eip = 0x5014a4bu; recomp_jump(c, 0x5014a4eu); return;
}

void fn_05014a4e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 05014a4e MOV EAX,EDI */
    c->eip = 0x5014a4eu; recomp_jump(c, 0x5014a50u); return;
}

void fn_05014a50(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5014a50u; recomp_jump(c, 0x5014a40u); return; }  /* 05014a50 JNE 0x5014a40 */
    c->eip = 0x5014a50u; recomp_jump(c, 0x5014a52u); return;
}

void fn_05014a52(X86 *RECOMP_CTX c) {
    {   /* 05014a52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5014a52u; recomp_jump(c, 0x5014a53u); return;
}

void fn_05014a53(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 05014a53 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5014a53u; recomp_jump(c, 0x5014a56u); return;
}

void fn_05014a56(X86 *RECOMP_CTX c) {
    {   /* 05014a56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014a56u; recomp_jump(c, 0x5014a57u); return;
}

void fn_05014a57(X86 *RECOMP_CTX c) {
    {   /* 05014a57 CALL 0x5037690 */
        c->r[4] -= 4; wr32(c->r[4], 0x5014a5cu);
        recomp_call(c, 0x5037690u);
    }
    c->eip = 0x5014a57u; recomp_jump(c, 0x5014a5cu); return;
}

void fn_05014a5c(X86 *RECOMP_CTX c) {
    {   /* 05014a5c ADD ESP,0x4 */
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
    c->eip = 0x5014a5cu; recomp_jump(c, 0x5014a5fu); return;
}

void fn_05014a5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 05014a5f MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x5014a5fu; recomp_jump(c, 0x5014a66u); return;
}

void fn_05014a66(X86 *RECOMP_CTX c) {
    {   /* 05014a66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5014a66u; recomp_jump(c, 0x5014a67u); return;
}

void fn_05014a67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05014a67 RET */
}

void fn_05014b00(X86 *RECOMP_CTX c) {
    {   /* 05014b00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014b00u; recomp_jump(c, 0x5014b01u); return;
}

void fn_05014b01(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 05014b01 MOV ESI,ECX */
    c->eip = 0x5014b01u; recomp_jump(c, 0x5014b03u); return;
}

void fn_05014b03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 05014b03 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x5014b03u; recomp_jump(c, 0x5014b06u); return;
}

void fn_05014b06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 05014b06 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5014b06u; recomp_jump(c, 0x5014b08u); return;
}

void fn_05014b08(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[1]));  /* 05014b08 MOV dword ptr [ECX],ECX */
    c->eip = 0x5014b08u; recomp_jump(c, 0x5014b0au); return;
}

void fn_05014b0a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 05014b0a MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x5014b0au; recomp_jump(c, 0x5014b0du); return;
}

void fn_05014b0d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[1]));  /* 05014b0d MOV dword ptr [ECX + 0x4],ECX */
    c->eip = 0x5014b0du; recomp_jump(c, 0x5014b10u); return;
}

void fn_05014b10(X86 *RECOMP_CTX c) {
    {   /* 05014b10 CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x5014b10u; recomp_jump(c, 0x5014b13u); return;
}

void fn_05014b13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 05014b13 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x5014b13u; recomp_jump(c, 0x5014b1au); return;
}

void fn_05014b1a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5014b1au; recomp_jump(c, 0x5014b33u); return; }  /* 05014b1a JE 0x5014b33 */
    c->eip = 0x5014b1au; recomp_jump(c, 0x5014b1cu); return;
}

void fn_05014b1c(X86 *RECOMP_CTX c) {
    {   /* 05014b1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014b1cu; recomp_jump(c, 0x5014b1du); return;
}

void fn_05014b1d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 05014b1d LEA ECX,dword ptr [ECX] */
    c->eip = 0x5014b1du; recomp_jump(c, 0x5014b20u); return;
}

void fn_05014b20(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 05014b20 MOV EDI,dword ptr [EAX] */
    c->eip = 0x5014b20u; recomp_jump(c, 0x5014b22u); return;
}

void fn_05014b22(X86 *RECOMP_CTX c) {
    {   /* 05014b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014b22u; recomp_jump(c, 0x5014b23u); return;
}

void fn_05014b23(X86 *RECOMP_CTX c) {
    {   /* 05014b23 CALL 0x5037690 */
        c->r[4] -= 4; wr32(c->r[4], 0x5014b28u);
        recomp_call(c, 0x5037690u);
    }
    c->eip = 0x5014b23u; recomp_jump(c, 0x5014b28u); return;
}

void fn_05014b28(X86 *RECOMP_CTX c) {
    {   /* 05014b28 ADD ESP,0x4 */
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
    c->eip = 0x5014b28u; recomp_jump(c, 0x5014b2bu); return;
}

void fn_05014b2b(X86 *RECOMP_CTX c) {
    {   /* 05014b2b CMP EDI,dword ptr [ESI + 0x4] */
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
    c->eip = 0x5014b2bu; recomp_jump(c, 0x5014b2eu); return;
}

void fn_05014b2e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 05014b2e MOV EAX,EDI */
    c->eip = 0x5014b2eu; recomp_jump(c, 0x5014b30u); return;
}

void fn_05014b30(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5014b30u; recomp_jump(c, 0x5014b20u); return; }  /* 05014b30 JNE 0x5014b20 */
    c->eip = 0x5014b30u; recomp_jump(c, 0x5014b32u); return;
}

void fn_05014b32(X86 *RECOMP_CTX c) {
    {   /* 05014b32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5014b32u; recomp_jump(c, 0x5014b33u); return;
}

void fn_05014b33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 05014b33 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5014b33u; recomp_jump(c, 0x5014b36u); return;
}

void fn_05014b36(X86 *RECOMP_CTX c) {
    {   /* 05014b36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5014b36u; recomp_jump(c, 0x5014b37u); return;
}

void fn_05014b37(X86 *RECOMP_CTX c) {
    {   /* 05014b37 CALL 0x5037690 */
        c->r[4] -= 4; wr32(c->r[4], 0x5014b3cu);
        recomp_call(c, 0x5037690u);
    }
    c->eip = 0x5014b37u; recomp_jump(c, 0x5014b3cu); return;
}

void fn_05014b3c(X86 *RECOMP_CTX c) {
    {   /* 05014b3c ADD ESP,0x4 */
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
    c->eip = 0x5014b3cu; recomp_jump(c, 0x5014b3fu); return;
}

void fn_05014b3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 05014b3f MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x5014b3fu; recomp_jump(c, 0x5014b46u); return;
}

void fn_05014b46(X86 *RECOMP_CTX c) {
    {   /* 05014b46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5014b46u; recomp_jump(c, 0x5014b47u); return;
}

void fn_05014b47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05014b47 RET */
}

void fn_0501cff0(X86 *RECOMP_CTX c) {
    {   /* 0501cff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501cff0u; recomp_jump(c, 0x501cff1u); return;
}

void fn_0501cff1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0501cff1 MOV EBP,ESP */
    c->eip = 0x501cff1u; recomp_jump(c, 0x501cff3u); return;
}

void fn_0501cff3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0501cff3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x501cff3u; recomp_jump(c, 0x501cff6u); return;
}

void fn_0501cff6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0501cff6 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x501cff6u; recomp_jump(c, 0x501cff9u); return;
}

void fn_0501cff9(X86 *RECOMP_CTX c) {
    {   /* 0501cff9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x501cff9u; recomp_jump(c, 0x501cffau); return;
}

void fn_0501cffa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0501cffa RET */
}

void fn_0501d000(X86 *RECOMP_CTX c) {
    {   /* 0501d000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d000u; recomp_jump(c, 0x501d001u); return;
}

void fn_0501d001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0501d001 MOV EBP,ESP */
    c->eip = 0x501d001u; recomp_jump(c, 0x501d003u); return;
}

void fn_0501d003(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0501d003 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x501d003u; recomp_jump(c, 0x501d006u); return;
}

void fn_0501d006(X86 *RECOMP_CTX c) {
    {   /* 0501d006 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x501d006u; recomp_jump(c, 0x501d008u); return;
}

void fn_0501d008(X86 *RECOMP_CTX c) {
    {   /* 0501d008 CMP dword ptr [ECX + 0x10],EAX */
        uint32_t ad_ = (c->r[1] + 0x10u);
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
    c->eip = 0x501d008u; recomp_jump(c, 0x501d00bu); return;
}

void fn_0501d00b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0501d00b SETNE AL */
    c->eip = 0x501d00bu; recomp_jump(c, 0x501d00eu); return;
}

void fn_0501d00e(X86 *RECOMP_CTX c) {
    {   /* 0501d00e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x501d00eu; recomp_jump(c, 0x501d00fu); return;
}

void fn_0501d00f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0501d00f RET */
}

void fn_0501d010(X86 *RECOMP_CTX c) {
    {   /* 0501d010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d010u; recomp_jump(c, 0x501d011u); return;
}

void fn_0501d011(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0501d011 MOV EBP,ESP */
    c->eip = 0x501d011u; recomp_jump(c, 0x501d013u); return;
}

void fn_0501d013(X86 *RECOMP_CTX c) {
    {   /* 0501d013 CALL dword ptr [0x503902c] */
        uint32_t t_ = rd32(0x503902cu);
        c->r[4] -= 4; wr32(c->r[4], 0x501d019u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x501d013u; recomp_jump(c, 0x501d019u); return;
}

void fn_0501d019(X86 *RECOMP_CTX c) {
    {   /* 0501d019 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d019u; recomp_jump(c, 0x501d01bu); return;
}

void fn_0501d01b(X86 *RECOMP_CTX c) {
    {   /* 0501d01b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d01bu; recomp_jump(c, 0x501d01cu); return;
}

void fn_0501d01c(X86 *RECOMP_CTX c) {
    {   /* 0501d01c CALL dword ptr [0x5039028] */
        uint32_t t_ = rd32(0x5039028u);
        c->r[4] -= 4; wr32(c->r[4], 0x501d022u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x501d01cu; recomp_jump(c, 0x501d022u); return;
}

void fn_0501d022(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0501d022 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x501d022u; recomp_jump(c, 0x501d025u); return;
}

void fn_0501d025(X86 *RECOMP_CTX c) {
    {   /* 0501d025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d025u; recomp_jump(c, 0x501d026u); return;
}

void fn_0501d026(X86 *RECOMP_CTX c) {
    {   /* 0501d026 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x501d028u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x501d026u; recomp_jump(c, 0x501d028u); return;
}

void fn_0501d028(X86 *RECOMP_CTX c) {
    {   /* 0501d028 ADD ESP,0x4 */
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
    c->eip = 0x501d028u; recomp_jump(c, 0x501d02bu); return;
}

void fn_0501d02b(X86 *RECOMP_CTX c) {
    {   /* 0501d02b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x501d02bu; recomp_jump(c, 0x501d02du); return;
}

void fn_0501d02d(X86 *RECOMP_CTX c) {
    {   /* 0501d02d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x501d02du; recomp_jump(c, 0x501d02eu); return;
}

void fn_0501d02e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0501d02e RET 0x4 */
}

void fn_0501d0c0(X86 *RECOMP_CTX c) {
    {   /* 0501d0c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d0c0u; recomp_jump(c, 0x501d0c1u); return;
}

void fn_0501d0c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0501d0c1 MOV EBP,ESP */
    c->eip = 0x501d0c1u; recomp_jump(c, 0x501d0c3u); return;
}

void fn_0501d0c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0501d0c3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x501d0c3u; recomp_jump(c, 0x501d0c6u); return;
}

void fn_0501d0c6(X86 *RECOMP_CTX c) {
    {   /* 0501d0c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d0c6u; recomp_jump(c, 0x501d0c7u); return;
}

void fn_0501d0c7(X86 *RECOMP_CTX c) {
    {   /* 0501d0c7 CALL dword ptr [0x5039040] */
        uint32_t t_ = rd32(0x5039040u);
        c->r[4] -= 4; wr32(c->r[4], 0x501d0cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x501d0c7u; recomp_jump(c, 0x501d0cdu); return;
}

void fn_0501d0cd(X86 *RECOMP_CTX c) {
    {   /* 0501d0cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x501d0cdu; recomp_jump(c, 0x501d0ceu); return;
}

void fn_0501d0ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0501d0ce RET */
}

void fn_0501d0f0(X86 *RECOMP_CTX c) {
    {   /* 0501d0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d0f0u; recomp_jump(c, 0x501d0f1u); return;
}

void fn_0501d0f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0501d0f1 MOV EBP,ESP */
    c->eip = 0x501d0f1u; recomp_jump(c, 0x501d0f3u); return;
}

void fn_0501d0f3(X86 *RECOMP_CTX c) {
    {   /* 0501d0f3 CMP dword ptr [EBP + 0x8],0x0 */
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
    c->eip = 0x501d0f3u; recomp_jump(c, 0x501d0f7u); return;
}

void fn_0501d0f7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x501d0f7u; recomp_jump(c, 0x501d102u); return; }  /* 0501d0f7 JNE 0x501d102 */
    c->eip = 0x501d0f7u; recomp_jump(c, 0x501d0f9u); return;
}

void fn_0501d0f9(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0501d0f9 MOV EAX,0x1 */
    c->eip = 0x501d0f9u; recomp_jump(c, 0x501d0feu); return;
}

void fn_0501d0fe(X86 *RECOMP_CTX c) {
    {   /* 0501d0fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x501d0feu; recomp_jump(c, 0x501d0ffu); return;
}

void fn_0501d0ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0501d0ff RET 0x10 */
}

void fn_0501d102(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0501d102 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x501d102u; recomp_jump(c, 0x501d105u); return;
}

void fn_0501d105(X86 *RECOMP_CTX c) {
    {   /* 0501d105 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x501d105u; recomp_jump(c, 0x501d107u); return;
}

void fn_0501d107(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0501d107 MOV ECX,EAX */
    c->eip = 0x501d107u; recomp_jump(c, 0x501d109u); return;
}

void fn_0501d109(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x501d109u; recomp_jump(c, 0x501d110u); return; }  /* 0501d109 JNE 0x501d110 */
    c->eip = 0x501d109u; recomp_jump(c, 0x501d10bu); return;
}

void fn_0501d10b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x503bbfcu;  /* 0501d10b MOV ECX,0x503bbfc */
    c->eip = 0x501d10bu; recomp_jump(c, 0x501d110u); return;
}

void fn_0501d110(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0501d110 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x501d110u; recomp_jump(c, 0x501d113u); return;
}

void fn_0501d113(X86 *RECOMP_CTX c) {
    {   /* 0501d113 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x501d113u; recomp_jump(c, 0x501d115u); return;
}

void fn_0501d115(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x501d115u; recomp_jump(c, 0x501d11cu); return; }  /* 0501d115 JNE 0x501d11c */
    c->eip = 0x501d115u; recomp_jump(c, 0x501d117u); return;
}

void fn_0501d117(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503bc04u;  /* 0501d117 MOV EAX,0x503bc04 */
    c->eip = 0x501d117u; recomp_jump(c, 0x501d11cu); return;
}

void fn_0501d11c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x5046454u);  /* 0501d11c MOV EDX,dword ptr [0x5046454] */
    c->eip = 0x501d11cu; recomp_jump(c, 0x501d122u); return;
}

void fn_0501d122(X86 *RECOMP_CTX c) {
    {   /* 0501d122 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d122u; recomp_jump(c, 0x501d123u); return;
}

void fn_0501d123(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[2]);  /* 0501d123 MOV ESI,dword ptr [EDX] */
    c->eip = 0x501d123u; recomp_jump(c, 0x501d125u); return;
}

void fn_0501d125(X86 *RECOMP_CTX c) {
    {   /* 0501d125 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d125u; recomp_jump(c, 0x501d12au); return;
}

void fn_0501d12a(X86 *RECOMP_CTX c) {
    {   /* 0501d12a PUSH 0x503bba8 */
        uint32_t v_ = 0x503bba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d12au; recomp_jump(c, 0x501d12fu); return;
}

void fn_0501d12f(X86 *RECOMP_CTX c) {
    {   /* 0501d12f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d12fu; recomp_jump(c, 0x501d130u); return;
}

void fn_0501d130(X86 *RECOMP_CTX c) {
    {   /* 0501d130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d130u; recomp_jump(c, 0x501d131u); return;
}

void fn_0501d131(X86 *RECOMP_CTX c) {
    {   /* 0501d131 PUSH 0x503bc0c */
        uint32_t v_ = 0x503bc0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d131u; recomp_jump(c, 0x501d136u); return;
}

void fn_0501d136(X86 *RECOMP_CTX c) {
    {   /* 0501d136 CALL 0x5004f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x501d13bu);
        recomp_call(c, 0x5004f10u);
    }
    c->eip = 0x501d136u; recomp_jump(c, 0x501d13bu); return;
}

void fn_0501d13b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x5046454u);  /* 0501d13b MOV ECX,dword ptr [0x5046454] */
    c->eip = 0x501d13bu; recomp_jump(c, 0x501d141u); return;
}

void fn_0501d141(X86 *RECOMP_CTX c) {
    {   /* 0501d141 ADD ESP,0xc */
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
    c->eip = 0x501d141u; recomp_jump(c, 0x501d144u); return;
}

void fn_0501d144(X86 *RECOMP_CTX c) {
    {   /* 0501d144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x501d144u; recomp_jump(c, 0x501d145u); return;
}

void fn_0501d145(X86 *RECOMP_CTX c) {
    {   /* 0501d145 CALL dword ptr [ESI + 0x8] */
        uint32_t t_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x501d148u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x501d145u; recomp_jump(c, 0x501d148u); return;
}

void fn_0501d148(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0501d148 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x501d148u; recomp_jump(c, 0x501d14bu); return;
}

void fn_0501d14b(X86 *RECOMP_CTX c) {
    {   /* 0501d14b OR dword ptr [EAX],0x1 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x501d14bu; recomp_jump(c, 0x501d14eu); return;
}

void fn_0501d14e(X86 *RECOMP_CTX c) {
    {   /* 0501d14e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x501d14eu; recomp_jump(c, 0x501d150u); return;
}

void fn_0501d150(X86 *RECOMP_CTX c) {
    {   /* 0501d150 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x501d150u; recomp_jump(c, 0x501d151u); return;
}

void fn_0501d151(X86 *RECOMP_CTX c) {
    {   /* 0501d151 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x501d151u; recomp_jump(c, 0x501d152u); return;
}

void fn_0501d152(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0501d152 RET 0x10 */
}

void fn_05020980(X86 *RECOMP_CTX c) {
    {   /* 05020980 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020980u; recomp_jump(c, 0x5020981u); return;
}

void fn_05020981(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 05020981 MOV EBP,ESP */
    c->eip = 0x5020981u; recomp_jump(c, 0x5020983u); return;
}

void fn_05020983(X86 *RECOMP_CTX c) {
    {   /* 05020983 SUB ESP,0x10 */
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
    c->eip = 0x5020983u; recomp_jump(c, 0x5020986u); return;
}

void fn_05020986(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 05020986 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x5020986u; recomp_jump(c, 0x5020989u); return;
}

void fn_05020989(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 05020989 CDQ */
    c->eip = 0x5020989u; recomp_jump(c, 0x502098au); return;
}

void fn_0502098a(X86 *RECOMP_CTX c) {
    {   /* 0502098a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502098au; recomp_jump(c, 0x502098bu); return;
}

void fn_0502098b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0502098b MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x502098bu; recomp_jump(c, 0x502098eu); return;
}

void fn_0502098e(X86 *RECOMP_CTX c) {
    idiv32(c, (uint32_t)(rd32(c->r[3])), 0x502098eu);  /* 0502098e IDIV dword ptr [EBX] */
    c->eip = 0x502098eu; recomp_jump(c, 0x5020990u); return;
}

void fn_05020990(X86 *RECOMP_CTX c) {
    {   /* 05020990 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020990u; recomp_jump(c, 0x5020991u); return;
}

void fn_05020991(X86 *RECOMP_CTX c) {
    {   /* 05020991 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020991u; recomp_jump(c, 0x5020992u); return;
}

void fn_05020992(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 05020992 MOV EDI,EAX */
    c->eip = 0x5020992u; recomp_jump(c, 0x5020994u); return;
}

void fn_05020994(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7] * 4u;  /* 05020994 LEA ESI,dword ptr [EDI*0x4] */
    c->eip = 0x5020994u; recomp_jump(c, 0x502099bu); return;
}

void fn_0502099b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0502099b MOV EAX,ESI */
    c->eip = 0x502099bu; recomp_jump(c, 0x502099du); return;
}

void fn_0502099d(X86 *RECOMP_CTX c) {
    {   /* 0502099d ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502099du; recomp_jump(c, 0x50209a0u); return;
}

void fn_050209a0(X86 *RECOMP_CTX c) {
    {   /* 050209a0 AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50209a0u; recomp_jump(c, 0x50209a2u); return;
}

void fn_050209a2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 050209a2 MOV dword ptr [EBP + -0x10],EDI */
    c->eip = 0x50209a2u; recomp_jump(c, 0x50209a5u); return;
}

void fn_050209a5(X86 *RECOMP_CTX c) {
    {   /* 050209a5 CALL 0x50379b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50209aau);
        recomp_call(c, 0x50379b0u);
    }
    c->eip = 0x50209a5u; recomp_jump(c, 0x50209aau); return;
}

void fn_050209aa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 050209aa MOV EAX,ESI */
    c->eip = 0x50209aau; recomp_jump(c, 0x50209acu); return;
}

void fn_050209ac(X86 *RECOMP_CTX c) {
    {   /* 050209ac ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50209acu; recomp_jump(c, 0x50209afu); return;
}

void fn_050209af(X86 *RECOMP_CTX c) {
    {   /* 050209af AND AL,0xfc */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50209afu; recomp_jump(c, 0x50209b1u); return;
}

void fn_050209b1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 050209b1 MOV dword ptr [EBP + -0x4],ESP */
    c->eip = 0x50209b1u; recomp_jump(c, 0x50209b4u); return;
}

void fn_050209b4(X86 *RECOMP_CTX c) {
    {   /* 050209b4 CALL 0x50379b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50209b9u);
        recomp_call(c, 0x50379b0u);
    }
    c->eip = 0x50209b4u; recomp_jump(c, 0x50209b9u); return;
}

void fn_050209b9(X86 *RECOMP_CTX c) {
    {   /* 050209b9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50209b9u; recomp_jump(c, 0x50209bbu); return;
}

void fn_050209bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 050209bb MOV ECX,ESP */
    c->eip = 0x50209bbu; recomp_jump(c, 0x50209bdu); return;
}

void fn_050209bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 050209bd MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x50209bdu; recomp_jump(c, 0x50209c0u); return;
}

void fn_050209c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(0x0u));  /* 050209c0 MOV dword ptr [EBP + 0x14],0x0 */
    c->eip = 0x50209c0u; recomp_jump(c, 0x50209c7u); return;
}

void fn_050209c7(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x50209c7u; recomp_jump(c, 0x5020a12u); return; }  /* 050209c7 JLE 0x5020a12 */
    c->eip = 0x50209c7u; recomp_jump(c, 0x50209c9u); return;
}

void fn_050209c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 050209c9 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x50209c9u; recomp_jump(c, 0x50209ccu); return;
}

void fn_050209cc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 050209cc MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x50209ccu; recomp_jump(c, 0x50209cfu); return;
}

void fn_050209cf(X86 *RECOMP_CTX c) {
    {   /* 050209cf SUB EAX,ECX */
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
    c->eip = 0x50209cfu; recomp_jump(c, 0x50209d1u); return;
}

void fn_050209d1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 050209d1 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x50209d1u; recomp_jump(c, 0x50209d4u); return;
}

void fn_050209d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 050209d4 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x50209d4u; recomp_jump(c, 0x50209d7u); return;
}

void fn_050209d7(X86 *RECOMP_CTX c) {
    {   /* 050209d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50209d7u; recomp_jump(c, 0x50209d8u); return;
}

void fn_050209d8(X86 *RECOMP_CTX c) {
    {   /* 050209d8 CALL 0x50207f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50209ddu);
        recomp_call(c, 0x50207f0u);
    }
    c->eip = 0x50209d8u; recomp_jump(c, 0x50209ddu); return;
}

void fn_050209dd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 050209dd MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x50209ddu; recomp_jump(c, 0x50209e0u); return;
}

void fn_050209e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 050209e0 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x50209e0u; recomp_jump(c, 0x50209e3u); return;
}

void fn_050209e3(X86 *RECOMP_CTX c) {
    {   /* 050209e3 ADD ESP,0x4 */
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
    c->eip = 0x50209e3u; recomp_jump(c, 0x50209e6u); return;
}

void fn_050209e6(X86 *RECOMP_CTX c) {
    {   /* 050209e6 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50209e6u; recomp_jump(c, 0x50209e9u); return;
}

void fn_050209e9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[1]), (uint32_t)(c->r[0]));  /* 050209e9 MOV dword ptr [EDX + ECX*0x1],EAX */
    c->eip = 0x50209e9u; recomp_jump(c, 0x50209ecu); return;
}

void fn_050209ec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50209ecu; recomp_jump(c, 0x5020ae6u); return; }  /* 050209ec JE 0x5020ae6 */
    c->eip = 0x50209ecu; recomp_jump(c, 0x50209f2u); return;
}

void fn_050209f2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 050209f2 MOV EDX,dword ptr [EBX] */
    c->eip = 0x50209f2u; recomp_jump(c, 0x50209f4u); return;
}

void fn_050209f4(X86 *RECOMP_CTX c) {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 050209f4 IMUL EDX,EAX */
    c->eip = 0x50209f4u; recomp_jump(c, 0x50209f7u); return;
}

void fn_050209f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 050209f7 MOV EAX,dword ptr [EBX + 0x10] */
    c->eip = 0x50209f7u; recomp_jump(c, 0x50209fau); return;
}

void fn_050209fa(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[2] * 4u);  /* 050209fa LEA EDX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x50209fau; recomp_jump(c, 0x50209fdu); return;
}

void fn_050209fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 050209fd MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x50209fdu; recomp_jump(c, 0x5020a00u); return;
}

void fn_05020a00(X86 *RECOMP_CTX c) {
    {   /* 05020a00 ADD EAX,0x1 */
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
    c->eip = 0x5020a00u; recomp_jump(c, 0x5020a03u); return;
}

void fn_05020a03(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 05020a03 MOV dword ptr [ECX],EDX */
    c->eip = 0x5020a03u; recomp_jump(c, 0x5020a05u); return;
}

void fn_05020a05(X86 *RECOMP_CTX c) {
    {   /* 05020a05 ADD ECX,0x4 */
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
    c->eip = 0x5020a05u; recomp_jump(c, 0x5020a08u); return;
}

void fn_05020a08(X86 *RECOMP_CTX c) {
    {   /* 05020a08 CMP EAX,EDI */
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
    c->eip = 0x5020a08u; recomp_jump(c, 0x5020a0au); return;
}

void fn_05020a0a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 05020a0a MOV dword ptr [EBP + 0x14],EAX */
    c->eip = 0x5020a0au; recomp_jump(c, 0x5020a0du); return;
}

void fn_05020a0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 05020a0d MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x5020a0du; recomp_jump(c, 0x5020a10u); return;
}

void fn_05020a10(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5020a10u; recomp_jump(c, 0x50209d7u); return; }  /* 05020a10 JL 0x50209d7 */
    c->eip = 0x5020a10u; recomp_jump(c, 0x5020a12u); return;
}

void fn_05020a12(X86 *RECOMP_CTX c) {
    {   /* 05020a12 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020a12u; recomp_jump(c, 0x5020a14u); return;
}

void fn_05020a14(X86 *RECOMP_CTX c) {
    {   /* 05020a14 CMP dword ptr [EBX],EDX */
        uint32_t ad_ = c->r[3];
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
    c->eip = 0x5020a14u; recomp_jump(c, 0x5020a16u); return;
}

void fn_05020a16(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[2]));  /* 05020a16 MOV dword ptr [EBP + 0x14],EDX */
    c->eip = 0x5020a16u; recomp_jump(c, 0x5020a19u); return;
}

void fn_05020a19(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 05020a19 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x5020a19u; recomp_jump(c, 0x5020a1cu); return;
}

void fn_05020a1c(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x5020a1cu; recomp_jump(c, 0x5020adau); return; }  /* 05020a1c JLE 0x5020ada */
    c->eip = 0x5020a1cu; recomp_jump(c, 0x5020a22u); return;
}

void fn_05020a22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 05020a22 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x5020a22u; recomp_jump(c, 0x5020a25u); return;
}

void fn_05020a25(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 05020a25 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x5020a25u; recomp_jump(c, 0x5020a28u); return;
}

void fn_05020a28(X86 *RECOMP_CTX c) {
    {   /* 05020a28 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020a28u; recomp_jump(c, 0x5020a2au); return;
}

void fn_05020a2a(X86 *RECOMP_CTX c) {
    {   /* 05020a2a CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020a2au; recomp_jump(c, 0x5020a2du); return;
}

void fn_05020a2d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5020a2du; recomp_jump(c, 0x5020a91u); return; }  /* 05020a2d JL 0x5020a91 */
    c->eip = 0x5020a2du; recomp_jump(c, 0x5020a2fu); return;
}

void fn_05020a2f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 05020a2f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5020a2fu; recomp_jump(c, 0x5020a32u); return;
}

void fn_05020a32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 05020a32 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x5020a32u; recomp_jump(c, 0x5020a35u); return;
}

void fn_05020a35(X86 *RECOMP_CTX c) {
    {   /* 05020a35 ADD EDI,-0x4 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffcu;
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
    c->eip = 0x5020a35u; recomp_jump(c, 0x5020a38u); return;
}

void fn_05020a38(X86 *RECOMP_CTX c) {
    c->r[7] = shr32_f(c, c->r[7], 0x2u);  /* 05020a38 SHR EDI,0x2 */
    c->eip = 0x5020a38u; recomp_jump(c, 0x5020a3bu); return;
}

void fn_05020a3b(X86 *RECOMP_CTX c) {
    {   /* 05020a3b ADD ECX,0x8 */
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
    c->eip = 0x5020a3bu; recomp_jump(c, 0x5020a3eu); return;
}

void fn_05020a3e(X86 *RECOMP_CTX c) {
    {   /* 05020a3e ADD EDI,0x1 */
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
    c->eip = 0x5020a3eu; recomp_jump(c, 0x5020a41u); return;
}

void fn_05020a41(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7] * 4u;  /* 05020a41 LEA ESI,dword ptr [EDI*0x4] */
    c->eip = 0x5020a41u; recomp_jump(c, 0x5020a48u); return;
}

void fn_05020a48(X86 *RECOMP_CTX c) {
    c->eip = 0x5020a48u; recomp_jump(c, 0x5020a50u); return;  /* 05020a48 JMP 0x5020a50 */
}

void fn_05020a50(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0xfffffff8u));  /* 05020a50 MOV EBX,dword ptr [ECX + -0x8] */
    c->eip = 0x5020a50u; recomp_jump(c, 0x5020a53u); return;
}

void fn_05020a53(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + c->r[2])));  /* 05020a53 FLD float ptr [EBX + EDX*0x1] */
    c->eip = 0x5020a53u; recomp_jump(c, 0x5020a56u); return;
}

void fn_05020a56(X86 *RECOMP_CTX c) {
    {   /* 05020a56 ADD EAX,0x10 */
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
    c->eip = 0x5020a56u; recomp_jump(c, 0x5020a59u); return;
}

void fn_05020a59(X86 *RECOMP_CTX c) {
    {   /* 05020a59 FADD float ptr [EAX + -0x10] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020a59u; recomp_jump(c, 0x5020a5cu); return;
}

void fn_05020a5c(X86 *RECOMP_CTX c) {
    {   /* 05020a5c ADD ECX,0x10 */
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
    c->eip = 0x5020a5cu; recomp_jump(c, 0x5020a5fu); return;
}

void fn_05020a5f(X86 *RECOMP_CTX c) {
    {   /* 05020a5f SUB EDI,0x1 */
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
    c->eip = 0x5020a5fu; recomp_jump(c, 0x5020a62u); return;
}

void fn_05020a62(X86 *RECOMP_CTX c) {
    {   /* 05020a62 FSTP float ptr [EAX + -0x10] */
        wrf32((c->r[0] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020a62u; recomp_jump(c, 0x5020a65u); return;
}

void fn_05020a65(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0xffffffecu));  /* 05020a65 MOV EBX,dword ptr [ECX + -0x14] */
    c->eip = 0x5020a65u; recomp_jump(c, 0x5020a68u); return;
}

void fn_05020a68(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + c->r[2])));  /* 05020a68 FLD float ptr [EBX + EDX*0x1] */
    c->eip = 0x5020a68u; recomp_jump(c, 0x5020a6bu); return;
}

void fn_05020a6b(X86 *RECOMP_CTX c) {
    {   /* 05020a6b FADD float ptr [EAX + -0xc] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020a6bu; recomp_jump(c, 0x5020a6eu); return;
}

void fn_05020a6e(X86 *RECOMP_CTX c) {
    {   /* 05020a6e FSTP float ptr [EAX + -0xc] */
        wrf32((c->r[0] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020a6eu; recomp_jump(c, 0x5020a71u); return;
}

void fn_05020a71(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0xfffffff0u));  /* 05020a71 MOV EBX,dword ptr [ECX + -0x10] */
    c->eip = 0x5020a71u; recomp_jump(c, 0x5020a74u); return;
}

void fn_05020a74(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + c->r[2])));  /* 05020a74 FLD float ptr [EBX + EDX*0x1] */
    c->eip = 0x5020a74u; recomp_jump(c, 0x5020a77u); return;
}

void fn_05020a77(X86 *RECOMP_CTX c) {
    {   /* 05020a77 FADD float ptr [EAX + -0x8] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020a77u; recomp_jump(c, 0x5020a7au); return;
}

void fn_05020a7a(X86 *RECOMP_CTX c) {
    {   /* 05020a7a FSTP float ptr [EAX + -0x8] */
        wrf32((c->r[0] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020a7au; recomp_jump(c, 0x5020a7du); return;
}

void fn_05020a7d(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0xfffffff4u));  /* 05020a7d MOV EBX,dword ptr [ECX + -0xc] */
    c->eip = 0x5020a7du; recomp_jump(c, 0x5020a80u); return;
}

void fn_05020a80(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + c->r[2])));  /* 05020a80 FLD float ptr [EBX + EDX*0x1] */
    c->eip = 0x5020a80u; recomp_jump(c, 0x5020a83u); return;
}

void fn_05020a83(X86 *RECOMP_CTX c) {
    {   /* 05020a83 FADD float ptr [EAX + -0x4] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020a83u; recomp_jump(c, 0x5020a86u); return;
}

void fn_05020a86(X86 *RECOMP_CTX c) {
    {   /* 05020a86 FSTP float ptr [EAX + -0x4] */
        wrf32((c->r[0] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020a86u; recomp_jump(c, 0x5020a89u); return;
}

void fn_05020a89(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5020a89u; recomp_jump(c, 0x5020a50u); return; }  /* 05020a89 JNE 0x5020a50 */
    c->eip = 0x5020a89u; recomp_jump(c, 0x5020a8bu); return;
}

void fn_05020a8b(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 05020a8b MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x5020a8bu; recomp_jump(c, 0x5020a8eu); return;
}

void fn_05020a8e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 05020a8e MOV EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x5020a8eu; recomp_jump(c, 0x5020a91u); return;
}

void fn_05020a91(X86 *RECOMP_CTX c) {
    {   /* 05020a91 CMP ESI,EDI */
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
    c->eip = 0x5020a91u; recomp_jump(c, 0x5020a93u); return;
}

void fn_05020a93(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x5020a93u; recomp_jump(c, 0x5020ab9u); return; }  /* 05020a93 JGE 0x5020ab9 */
    c->eip = 0x5020a93u; recomp_jump(c, 0x5020a95u); return;
}

void fn_05020a95(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 05020a95 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x5020a95u; recomp_jump(c, 0x5020a98u); return;
}

void fn_05020a98(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + c->r[1]);  /* 05020a98 LEA EAX,dword ptr [ESI + ECX*0x1] */
    c->eip = 0x5020a98u; recomp_jump(c, 0x5020a9bu); return;
}

void fn_05020a9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 05020a9b MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x5020a9bu; recomp_jump(c, 0x5020a9eu); return;
}

void fn_05020a9e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 05020a9e LEA EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x5020a9eu; recomp_jump(c, 0x5020aa1u); return;
}

void fn_05020aa1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 05020aa1 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5020aa1u; recomp_jump(c, 0x5020aa4u); return;
}

void fn_05020aa4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + c->r[6] * 4u));  /* 05020aa4 MOV ECX,dword ptr [ECX + ESI*0x4] */
    c->eip = 0x5020aa4u; recomp_jump(c, 0x5020aa7u); return;
}

void fn_05020aa7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[2])));  /* 05020aa7 FLD float ptr [ECX + EDX*0x1] */
    c->eip = 0x5020aa7u; recomp_jump(c, 0x5020aaau); return;
}

void fn_05020aaa(X86 *RECOMP_CTX c) {
    {   /* 05020aaa ADD ESI,0x1 */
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
    c->eip = 0x5020aaau; recomp_jump(c, 0x5020aadu); return;
}

void fn_05020aad(X86 *RECOMP_CTX c) {
    {   /* 05020aad FADD float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020aadu; recomp_jump(c, 0x5020aafu); return;
}

void fn_05020aaf(X86 *RECOMP_CTX c) {
    {   /* 05020aaf ADD EAX,0x4 */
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
    c->eip = 0x5020aafu; recomp_jump(c, 0x5020ab2u); return;
}

void fn_05020ab2(X86 *RECOMP_CTX c) {
    {   /* 05020ab2 CMP ESI,EDI */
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
    c->eip = 0x5020ab2u; recomp_jump(c, 0x5020ab4u); return;
}

void fn_05020ab4(X86 *RECOMP_CTX c) {
    {   /* 05020ab4 FSTP float ptr [EAX + -0x4] */
        wrf32((c->r[0] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020ab4u; recomp_jump(c, 0x5020ab7u); return;
}

void fn_05020ab7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5020ab7u; recomp_jump(c, 0x5020aa1u); return; }  /* 05020ab7 JL 0x5020aa1 */
    c->eip = 0x5020ab7u; recomp_jump(c, 0x5020ab9u); return;
}

void fn_05020ab9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 05020ab9 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x5020ab9u; recomp_jump(c, 0x5020abcu); return;
}

void fn_05020abc(X86 *RECOMP_CTX c) {
    {   /* 05020abc ADD dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    c->eip = 0x5020abcu; recomp_jump(c, 0x5020abfu); return;
}

void fn_05020abf(X86 *RECOMP_CTX c) {
    {   /* 05020abf ADD ECX,0x1 */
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
    c->eip = 0x5020abfu; recomp_jump(c, 0x5020ac2u); return;
}

void fn_05020ac2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7] * 4u;  /* 05020ac2 LEA EAX,dword ptr [EDI*0x4] */
    c->eip = 0x5020ac2u; recomp_jump(c, 0x5020ac9u); return;
}

void fn_05020ac9(X86 *RECOMP_CTX c) {
    {   /* 05020ac9 ADD dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x5020ac9u; recomp_jump(c, 0x5020accu); return;
}

void fn_05020acc(X86 *RECOMP_CTX c) {
    {   /* 05020acc ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    c->eip = 0x5020accu; recomp_jump(c, 0x5020acfu); return;
}

void fn_05020acf(X86 *RECOMP_CTX c) {
    {   /* 05020acf CMP ECX,dword ptr [EBX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020acfu; recomp_jump(c, 0x5020ad1u); return;
}

void fn_05020ad1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 05020ad1 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x5020ad1u; recomp_jump(c, 0x5020ad4u); return;
}

void fn_05020ad4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5020ad4u; recomp_jump(c, 0x5020a28u); return; }  /* 05020ad4 JL 0x5020a28 */
    c->eip = 0x5020ad4u; recomp_jump(c, 0x5020adau); return;
}

void fn_05020ada(X86 *RECOMP_CTX c) {
    {   /* 05020ada XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020adau; recomp_jump(c, 0x5020adcu); return;
}

void fn_05020adc(X86 *RECOMP_CTX c) {
    c->r[4] = (c->r[5] + 0xffffffe4u);  /* 05020adc LEA ESP,dword ptr [EBP + -0x1c] */
    c->eip = 0x5020adcu; recomp_jump(c, 0x5020adfu); return;
}

void fn_05020adf(X86 *RECOMP_CTX c) {
    {   /* 05020adf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5020adfu; recomp_jump(c, 0x5020ae0u); return;
}

void fn_05020ae0(X86 *RECOMP_CTX c) {
    {   /* 05020ae0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5020ae0u; recomp_jump(c, 0x5020ae1u); return;
}

void fn_05020ae1(X86 *RECOMP_CTX c) {
    {   /* 05020ae1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5020ae1u; recomp_jump(c, 0x5020ae2u); return;
}

void fn_05020ae2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 05020ae2 MOV ESP,EBP */
    c->eip = 0x5020ae2u; recomp_jump(c, 0x5020ae4u); return;
}

void fn_05020ae4(X86 *RECOMP_CTX c) {
    {   /* 05020ae4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5020ae4u; recomp_jump(c, 0x5020ae5u); return;
}

void fn_05020ae5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05020ae5 RET */
}

void fn_05020ae6(X86 *RECOMP_CTX c) {
    {   /* 05020ae6 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020ae6u; recomp_jump(c, 0x5020ae9u); return;
}

void fn_05020ae9(X86 *RECOMP_CTX c) {
    c->r[4] = (c->r[5] + 0xffffffe4u);  /* 05020ae9 LEA ESP,dword ptr [EBP + -0x1c] */
    c->eip = 0x5020ae9u; recomp_jump(c, 0x5020aecu); return;
}

void fn_05020aec(X86 *RECOMP_CTX c) {
    {   /* 05020aec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5020aecu; recomp_jump(c, 0x5020aedu); return;
}

void fn_05020aed(X86 *RECOMP_CTX c) {
    {   /* 05020aed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5020aedu; recomp_jump(c, 0x5020aeeu); return;
}

void fn_05020aee(X86 *RECOMP_CTX c) {
    {   /* 05020aee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5020aeeu; recomp_jump(c, 0x5020aefu); return;
}

void fn_05020aef(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 05020aef MOV ESP,EBP */
    c->eip = 0x5020aefu; recomp_jump(c, 0x5020af1u); return;
}

void fn_05020af1(X86 *RECOMP_CTX c) {
    {   /* 05020af1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5020af1u; recomp_jump(c, 0x5020af2u); return;
}

void fn_05020af2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05020af2 RET */
}

void fn_05020b00(X86 *RECOMP_CTX c) {
    {   /* 05020b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020b00u; recomp_jump(c, 0x5020b01u); return;
}

void fn_05020b01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 05020b01 MOV EBP,ESP */
    c->eip = 0x5020b01u; recomp_jump(c, 0x5020b03u); return;
}

void fn_05020b03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 05020b03 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x5020b03u; recomp_jump(c, 0x5020b06u); return;
}

void fn_05020b06(X86 *RECOMP_CTX c) {
    {   /* 05020b06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020b06u; recomp_jump(c, 0x5020b07u); return;
}

void fn_05020b07(X86 *RECOMP_CTX c) {
    {   /* 05020b07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020b07u; recomp_jump(c, 0x5020b08u); return;
}

void fn_05020b08(X86 *RECOMP_CTX c) {
    {   /* 05020b08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020b08u; recomp_jump(c, 0x5020b09u); return;
}

void fn_05020b09(X86 *RECOMP_CTX c) {
    {   /* 05020b09 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b09u; recomp_jump(c, 0x5020b0bu); return;
}

void fn_05020b0b(X86 *RECOMP_CTX c) {
    {   /* 05020b0b CMP dword ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x5020b0bu; recomp_jump(c, 0x5020b0eu); return;
}

void fn_05020b0e(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x5020b0eu; recomp_jump(c, 0x5020b66u); return; }  /* 05020b0e JLE 0x5020b66 */
    c->eip = 0x5020b0eu; recomp_jump(c, 0x5020b10u); return;
}

void fn_05020b10(X86 *RECOMP_CTX c) {
    {   /* 05020b10 CMP dword ptr [EBP + 0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    c->eip = 0x5020b10u; recomp_jump(c, 0x5020b13u); return;
}

void fn_05020b13(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x5020b13u; recomp_jump(c, 0x5020b5fu); return; }  /* 05020b13 JLE 0x5020b5f */
    c->eip = 0x5020b13u; recomp_jump(c, 0x5020b15u); return;
}

void fn_05020b15(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 05020b15 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x5020b15u; recomp_jump(c, 0x5020b18u); return;
}

void fn_05020b18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 05020b18 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5020b18u; recomp_jump(c, 0x5020b1bu); return;
}

void fn_05020b1b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 05020b1b MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x5020b1bu; recomp_jump(c, 0x5020b1eu); return;
}

void fn_05020b1e(X86 *RECOMP_CTX c) {
    {   /* 05020b1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020b1eu; recomp_jump(c, 0x5020b1fu); return;
}

void fn_05020b1f(X86 *RECOMP_CTX c) {
    {   /* 05020b1f CALL 0x50207f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5020b24u);
        recomp_call(c, 0x50207f0u);
    }
    c->eip = 0x5020b1fu; recomp_jump(c, 0x5020b24u); return;
}

void fn_05020b24(X86 *RECOMP_CTX c) {
    {   /* 05020b24 ADD ESP,0x4 */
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
    c->eip = 0x5020b24u; recomp_jump(c, 0x5020b27u); return;
}

void fn_05020b27(X86 *RECOMP_CTX c) {
    {   /* 05020b27 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b27u; recomp_jump(c, 0x5020b2au); return;
}

void fn_05020b2a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5020b2au; recomp_jump(c, 0x5020c3au); return; }  /* 05020b2a JE 0x5020c3a */
    c->eip = 0x5020b2au; recomp_jump(c, 0x5020b30u); return;
}

void fn_05020b30(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 05020b30 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5020b30u; recomp_jump(c, 0x5020b33u); return;
}

void fn_05020b33(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 05020b33 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5020b33u; recomp_jump(c, 0x5020b35u); return;
}

void fn_05020b35(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 05020b35 MOV ESI,EDX */
    c->eip = 0x5020b35u; recomp_jump(c, 0x5020b37u); return;
}

void fn_05020b37(X86 *RECOMP_CTX c) {
    c->r[6] = imul2_32_f(c, c->r[6], c->r[0]);  /* 05020b37 IMUL ESI,EAX */
    c->eip = 0x5020b37u; recomp_jump(c, 0x5020b3au); return;
}

void fn_05020b3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 05020b3a MOV EAX,dword ptr [ECX + 0x10] */
    c->eip = 0x5020b3au; recomp_jump(c, 0x5020b3du); return;
}

void fn_05020b3d(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + c->r[6] * 4u);  /* 05020b3d LEA ESI,dword ptr [EAX + ESI*0x4] */
    c->eip = 0x5020b3du; recomp_jump(c, 0x5020b40u); return;
}

void fn_05020b40(X86 *RECOMP_CTX c) {
    {   /* 05020b40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b40u; recomp_jump(c, 0x5020b42u); return;
}

void fn_05020b42(X86 *RECOMP_CTX c) {
    {   /* 05020b42 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b42u; recomp_jump(c, 0x5020b44u); return;
}

void fn_05020b44(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x5020b44u; recomp_jump(c, 0x5020b5au); return; }  /* 05020b44 JLE 0x5020b5a */
    c->eip = 0x5020b44u; recomp_jump(c, 0x5020b46u); return;
}

void fn_05020b46(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + c->r[0] * 4u)));  /* 05020b46 FLD float ptr [ESI + EAX*0x4] */
    c->eip = 0x5020b46u; recomp_jump(c, 0x5020b49u); return;
}

void fn_05020b49(X86 *RECOMP_CTX c) {
    {   /* 05020b49 ADD EAX,0x1 */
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
    c->eip = 0x5020b49u; recomp_jump(c, 0x5020b4cu); return;
}

void fn_05020b4c(X86 *RECOMP_CTX c) {
    {   /* 05020b4c FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020b4cu; recomp_jump(c, 0x5020b4fu); return;
}

void fn_05020b4f(X86 *RECOMP_CTX c) {
    {   /* 05020b4f ADD EDI,0x1 */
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
    c->eip = 0x5020b4fu; recomp_jump(c, 0x5020b52u); return;
}

void fn_05020b52(X86 *RECOMP_CTX c) {
    {   /* 05020b52 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020b52u; recomp_jump(c, 0x5020b56u); return;
}

void fn_05020b56(X86 *RECOMP_CTX c) {
    {   /* 05020b56 CMP EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b56u; recomp_jump(c, 0x5020b58u); return;
}

void fn_05020b58(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5020b58u; recomp_jump(c, 0x5020b46u); return; }  /* 05020b58 JL 0x5020b46 */
    c->eip = 0x5020b58u; recomp_jump(c, 0x5020b5au); return;
}

void fn_05020b5a(X86 *RECOMP_CTX c) {
    {   /* 05020b5a CMP EDI,dword ptr [EBP + 0x14] */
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
    c->eip = 0x5020b5au; recomp_jump(c, 0x5020b5du); return;
}

void fn_05020b5d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5020b5du; recomp_jump(c, 0x5020b18u); return; }  /* 05020b5d JL 0x5020b18 */
    c->eip = 0x5020b5du; recomp_jump(c, 0x5020b5fu); return;
}

void fn_05020b5f(X86 *RECOMP_CTX c) {
    {   /* 05020b5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5020b5fu; recomp_jump(c, 0x5020b60u); return;
}

void fn_05020b60(X86 *RECOMP_CTX c) {
    {   /* 05020b60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5020b60u; recomp_jump(c, 0x5020b61u); return;
}

void fn_05020b61(X86 *RECOMP_CTX c) {
    {   /* 05020b61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b61u; recomp_jump(c, 0x5020b63u); return;
}

void fn_05020b63(X86 *RECOMP_CTX c) {
    {   /* 05020b63 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5020b63u; recomp_jump(c, 0x5020b64u); return;
}

void fn_05020b64(X86 *RECOMP_CTX c) {
    {   /* 05020b64 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5020b64u; recomp_jump(c, 0x5020b65u); return;
}

void fn_05020b65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05020b65 RET */
}

void fn_05020b66(X86 *RECOMP_CTX c) {
    {   /* 05020b66 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    c->eip = 0x5020b66u; recomp_jump(c, 0x5020b6au); return;
}

void fn_05020b6a(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x5020b6au; recomp_jump(c, 0x5020b5fu); return; }  /* 05020b6a JLE 0x5020b5f */
    c->eip = 0x5020b6au; recomp_jump(c, 0x5020b6cu); return;
}

void fn_05020b6c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 05020b6c MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x5020b6cu; recomp_jump(c, 0x5020b6fu); return;
}

void fn_05020b6f(X86 *RECOMP_CTX c) {
    ;  /* 05020b6f NOP */
    c->eip = 0x5020b6fu; recomp_jump(c, 0x5020b70u); return;
}

void fn_05020b70(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 05020b70 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5020b70u; recomp_jump(c, 0x5020b73u); return;
}

void fn_05020b73(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 05020b73 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x5020b73u; recomp_jump(c, 0x5020b76u); return;
}

void fn_05020b76(X86 *RECOMP_CTX c) {
    {   /* 05020b76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5020b76u; recomp_jump(c, 0x5020b77u); return;
}

void fn_05020b77(X86 *RECOMP_CTX c) {
    {   /* 05020b77 CALL 0x50207f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5020b7cu);
        recomp_call(c, 0x50207f0u);
    }
    c->eip = 0x5020b77u; recomp_jump(c, 0x5020b7cu); return;
}

void fn_05020b7c(X86 *RECOMP_CTX c) {
    {   /* 05020b7c ADD ESP,0x4 */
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
    c->eip = 0x5020b7cu; recomp_jump(c, 0x5020b7fu); return;
}

void fn_05020b7f(X86 *RECOMP_CTX c) {
    {   /* 05020b7f CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b7fu; recomp_jump(c, 0x5020b82u); return;
}

void fn_05020b82(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5020b82u; recomp_jump(c, 0x5020c3au); return; }  /* 05020b82 JE 0x5020c3a */
    c->eip = 0x5020b82u; recomp_jump(c, 0x5020b88u); return;
}

void fn_05020b88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 05020b88 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5020b88u; recomp_jump(c, 0x5020b8bu); return;
}

void fn_05020b8b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 05020b8b MOV EDX,dword ptr [ECX] */
    c->eip = 0x5020b8bu; recomp_jump(c, 0x5020b8du); return;
}

void fn_05020b8d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 05020b8d MOV ESI,EDX */
    c->eip = 0x5020b8du; recomp_jump(c, 0x5020b8fu); return;
}

void fn_05020b8f(X86 *RECOMP_CTX c) {
    c->r[6] = imul2_32_f(c, c->r[6], c->r[0]);  /* 05020b8f IMUL ESI,EAX */
    c->eip = 0x5020b8fu; recomp_jump(c, 0x5020b92u); return;
}

void fn_05020b92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 05020b92 MOV EAX,dword ptr [ECX + 0x10] */
    c->eip = 0x5020b92u; recomp_jump(c, 0x5020b95u); return;
}

void fn_05020b95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[6] * 4u);  /* 05020b95 LEA ECX,dword ptr [EAX + ESI*0x4] */
    c->eip = 0x5020b95u; recomp_jump(c, 0x5020b98u); return;
}

void fn_05020b98(X86 *RECOMP_CTX c) {
    {   /* 05020b98 ADD EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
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
    c->eip = 0x5020b98u; recomp_jump(c, 0x5020b9bu); return;
}

void fn_05020b9b(X86 *RECOMP_CTX c) {
    {   /* 05020b9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020b9bu; recomp_jump(c, 0x5020b9du); return;
}

void fn_05020b9d(X86 *RECOMP_CTX c) {
    {   /* 05020b9d CMP EDX,0x7 */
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
    c->eip = 0x5020b9du; recomp_jump(c, 0x5020ba0u); return;
}

void fn_05020ba0(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x5020ba0u; recomp_jump(c, 0x5020c2au); return; }  /* 05020ba0 JA 0x5020c2a */
    c->eip = 0x5020ba0u; recomp_jump(c, 0x5020ba6u); return;
}

void fn_05020ba6(X86 *RECOMP_CTX c) {
    {   /* 05020ba6 JMP dword ptr [EDX*0x4 + 0x5020c44] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x5020c44u));
        switch (t_) {
        case 0x5020badu: recomp_jump(c,0x05020badu); return;
        case 0x5020bbcu: recomp_jump(c,0x05020bbcu); return;
        case 0x5020bccu: recomp_jump(c,0x05020bccu); return;
        case 0x5020bdcu: recomp_jump(c,0x05020bdcu); return;
        case 0x5020becu: recomp_jump(c,0x05020becu); return;
        case 0x5020bfcu: recomp_jump(c,0x05020bfcu); return;
        case 0x5020c0cu: recomp_jump(c,0x05020c0cu); return;
        case 0x5020c1cu: recomp_jump(c,0x05020c1cu); return;
        default: c->eip = 0x5020ba6u; recomp_jump(c, t_); return;
        }
    }
}

void fn_05020bad(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[1]));  /* 05020bad FLD float ptr [ECX] */
    c->eip = 0x5020badu; recomp_jump(c, 0x5020bafu); return;
}

void fn_05020baf(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 05020baf MOV EAX,0x1 */
    c->eip = 0x5020bafu; recomp_jump(c, 0x5020bb4u); return;
}

void fn_05020bb4(X86 *RECOMP_CTX c) {
    {   /* 05020bb4 FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020bb4u; recomp_jump(c, 0x5020bb7u); return;
}

void fn_05020bb7(X86 *RECOMP_CTX c) {
    {   /* 05020bb7 FSTP float ptr [EBX + EDI*0x4] */
        wrf32((c->r[3] + c->r[7] * 4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020bb7u; recomp_jump(c, 0x5020bbau); return;
}

void fn_05020bba(X86 *RECOMP_CTX c) {
    {   /* 05020bba ADD EDI,EAX */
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
    c->eip = 0x5020bbau; recomp_jump(c, 0x5020bbcu); return;
}

void fn_05020bbc(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u)));  /* 05020bbc FLD float ptr [ECX + EAX*0x4] */
    c->eip = 0x5020bbcu; recomp_jump(c, 0x5020bbfu); return;
}

void fn_05020bbf(X86 *RECOMP_CTX c) {
    {   /* 05020bbf ADD EAX,0x1 */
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
    c->eip = 0x5020bbfu; recomp_jump(c, 0x5020bc2u); return;
}

void fn_05020bc2(X86 *RECOMP_CTX c) {
    {   /* 05020bc2 FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020bc2u; recomp_jump(c, 0x5020bc5u); return;
}

void fn_05020bc5(X86 *RECOMP_CTX c) {
    {   /* 05020bc5 ADD EDI,0x1 */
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
    c->eip = 0x5020bc5u; recomp_jump(c, 0x5020bc8u); return;
}

void fn_05020bc8(X86 *RECOMP_CTX c) {
    {   /* 05020bc8 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020bc8u; recomp_jump(c, 0x5020bccu); return;
}

void fn_05020bcc(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u)));  /* 05020bcc FLD float ptr [ECX + EAX*0x4] */
    c->eip = 0x5020bccu; recomp_jump(c, 0x5020bcfu); return;
}

void fn_05020bcf(X86 *RECOMP_CTX c) {
    {   /* 05020bcf ADD EAX,0x1 */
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
    c->eip = 0x5020bcfu; recomp_jump(c, 0x5020bd2u); return;
}

void fn_05020bd2(X86 *RECOMP_CTX c) {
    {   /* 05020bd2 FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020bd2u; recomp_jump(c, 0x5020bd5u); return;
}

void fn_05020bd5(X86 *RECOMP_CTX c) {
    {   /* 05020bd5 ADD EDI,0x1 */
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
    c->eip = 0x5020bd5u; recomp_jump(c, 0x5020bd8u); return;
}

void fn_05020bd8(X86 *RECOMP_CTX c) {
    {   /* 05020bd8 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020bd8u; recomp_jump(c, 0x5020bdcu); return;
}

void fn_05020bdc(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u)));  /* 05020bdc FLD float ptr [ECX + EAX*0x4] */
    c->eip = 0x5020bdcu; recomp_jump(c, 0x5020bdfu); return;
}

void fn_05020bdf(X86 *RECOMP_CTX c) {
    {   /* 05020bdf ADD EAX,0x1 */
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
    c->eip = 0x5020bdfu; recomp_jump(c, 0x5020be2u); return;
}

void fn_05020be2(X86 *RECOMP_CTX c) {
    {   /* 05020be2 FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020be2u; recomp_jump(c, 0x5020be5u); return;
}

void fn_05020be5(X86 *RECOMP_CTX c) {
    {   /* 05020be5 ADD EDI,0x1 */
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
    c->eip = 0x5020be5u; recomp_jump(c, 0x5020be8u); return;
}

void fn_05020be8(X86 *RECOMP_CTX c) {
    {   /* 05020be8 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020be8u; recomp_jump(c, 0x5020becu); return;
}

void fn_05020bec(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u)));  /* 05020bec FLD float ptr [ECX + EAX*0x4] */
    c->eip = 0x5020becu; recomp_jump(c, 0x5020befu); return;
}

void fn_05020bef(X86 *RECOMP_CTX c) {
    {   /* 05020bef ADD EAX,0x1 */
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
    c->eip = 0x5020befu; recomp_jump(c, 0x5020bf2u); return;
}

void fn_05020bf2(X86 *RECOMP_CTX c) {
    {   /* 05020bf2 FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020bf2u; recomp_jump(c, 0x5020bf5u); return;
}

void fn_05020bf5(X86 *RECOMP_CTX c) {
    {   /* 05020bf5 ADD EDI,0x1 */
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
    c->eip = 0x5020bf5u; recomp_jump(c, 0x5020bf8u); return;
}

void fn_05020bf8(X86 *RECOMP_CTX c) {
    {   /* 05020bf8 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020bf8u; recomp_jump(c, 0x5020bfcu); return;
}

void fn_05020bfc(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u)));  /* 05020bfc FLD float ptr [ECX + EAX*0x4] */
    c->eip = 0x5020bfcu; recomp_jump(c, 0x5020bffu); return;
}

void fn_05020bff(X86 *RECOMP_CTX c) {
    {   /* 05020bff ADD EAX,0x1 */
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
    c->eip = 0x5020bffu; recomp_jump(c, 0x5020c02u); return;
}

void fn_05020c02(X86 *RECOMP_CTX c) {
    {   /* 05020c02 FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020c02u; recomp_jump(c, 0x5020c05u); return;
}

void fn_05020c05(X86 *RECOMP_CTX c) {
    {   /* 05020c05 ADD EDI,0x1 */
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
    c->eip = 0x5020c05u; recomp_jump(c, 0x5020c08u); return;
}

void fn_05020c08(X86 *RECOMP_CTX c) {
    {   /* 05020c08 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020c08u; recomp_jump(c, 0x5020c0cu); return;
}

void fn_05020c0c(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u)));  /* 05020c0c FLD float ptr [ECX + EAX*0x4] */
    c->eip = 0x5020c0cu; recomp_jump(c, 0x5020c0fu); return;
}

void fn_05020c0f(X86 *RECOMP_CTX c) {
    {   /* 05020c0f ADD EAX,0x1 */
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
    c->eip = 0x5020c0fu; recomp_jump(c, 0x5020c12u); return;
}

void fn_05020c12(X86 *RECOMP_CTX c) {
    {   /* 05020c12 FADD float ptr [EBX + EDI*0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020c12u; recomp_jump(c, 0x5020c15u); return;
}

void fn_05020c15(X86 *RECOMP_CTX c) {
    {   /* 05020c15 ADD EDI,0x1 */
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
    c->eip = 0x5020c15u; recomp_jump(c, 0x5020c18u); return;
}

void fn_05020c18(X86 *RECOMP_CTX c) {
    {   /* 05020c18 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020c18u; recomp_jump(c, 0x5020c1cu); return;
}

void fn_05020c1c(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + c->r[0] * 4u)));  /* 05020c1c FLD float ptr [ECX + EAX*0x4] */
    c->eip = 0x5020c1cu; recomp_jump(c, 0x5020c1fu); return;
}

void fn_05020c1f(X86 *RECOMP_CTX c) {
    {   /* 05020c1f ADD EDI,0x1 */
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
    c->eip = 0x5020c1fu; recomp_jump(c, 0x5020c22u); return;
}

void fn_05020c22(X86 *RECOMP_CTX c) {
    {   /* 05020c22 FADD float ptr [EBX + EDI*0x4 + -0x4] */
        double v_ = (double)rdf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x5020c22u; recomp_jump(c, 0x5020c26u); return;
}

void fn_05020c26(X86 *RECOMP_CTX c) {
    {   /* 05020c26 FSTP float ptr [EBX + EDI*0x4 + -0x4] */
        wrf32((c->r[3] + c->r[7] * 4u + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5020c26u; recomp_jump(c, 0x5020c2au); return;
}

void fn_05020c2a(X86 *RECOMP_CTX c) {
    {   /* 05020c2a CMP EDI,dword ptr [EBP + 0x14] */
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
    c->eip = 0x5020c2au; recomp_jump(c, 0x5020c2du); return;
}

void fn_05020c2d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5020c2du; recomp_jump(c, 0x5020b70u); return; }  /* 05020c2d JL 0x5020b70 */
    c->eip = 0x5020c2du; recomp_jump(c, 0x5020c33u); return;
}

void fn_05020c33(X86 *RECOMP_CTX c) {
    {   /* 05020c33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5020c33u; recomp_jump(c, 0x5020c34u); return;
}

void fn_05020c34(X86 *RECOMP_CTX c) {
    {   /* 05020c34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5020c34u; recomp_jump(c, 0x5020c35u); return;
}

void fn_05020c35(X86 *RECOMP_CTX c) {
    {   /* 05020c35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020c35u; recomp_jump(c, 0x5020c37u); return;
}

void fn_05020c37(X86 *RECOMP_CTX c) {
    {   /* 05020c37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5020c37u; recomp_jump(c, 0x5020c38u); return;
}

void fn_05020c38(X86 *RECOMP_CTX c) {
    {   /* 05020c38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5020c38u; recomp_jump(c, 0x5020c39u); return;
}

void fn_05020c39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05020c39 RET */
}

void fn_05020c3a(X86 *RECOMP_CTX c) {
    {   /* 05020c3a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5020c3au; recomp_jump(c, 0x5020c3bu); return;
}

void fn_05020c3b(X86 *RECOMP_CTX c) {
    {   /* 05020c3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5020c3bu; recomp_jump(c, 0x5020c3cu); return;
}

void fn_05020c3c(X86 *RECOMP_CTX c) {
    {   /* 05020c3c OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5020c3cu; recomp_jump(c, 0x5020c3fu); return;
}

void fn_05020c3f(X86 *RECOMP_CTX c) {
    {   /* 05020c3f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5020c3fu; recomp_jump(c, 0x5020c40u); return;
}

void fn_05020c40(X86 *RECOMP_CTX c) {
    {   /* 05020c40 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5020c40u; recomp_jump(c, 0x5020c41u); return;
}

void fn_05020c41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05020c41 RET */
}

void fn_05022240(X86 *RECOMP_CTX c) {
    {   /* 05022240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5022240u; recomp_jump(c, 0x5022241u); return;
}

void fn_05022241(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 05022241 MOV EBP,ESP */
    c->eip = 0x5022241u; recomp_jump(c, 0x5022243u); return;
}

void fn_05022243(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 05022243 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x5022243u; recomp_jump(c, 0x5022246u); return;
}

void fn_05022246(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 05022246 MOV ECX,dword ptr [EAX] */
    c->eip = 0x5022246u; recomp_jump(c, 0x5022248u); return;
}

void fn_05022248(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 05022248 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x5022248u; recomp_jump(c, 0x502224bu); return;
}

void fn_0502224b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0502224b MOV EAX,dword ptr [EDX] */
    c->eip = 0x502224bu; recomp_jump(c, 0x502224du); return;
}

void fn_0502224d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 0502224d MOV ECX,dword ptr [ECX] */
    c->eip = 0x502224du; recomp_jump(c, 0x502224fu); return;
}

void fn_0502224f(X86 *RECOMP_CTX c) {
    {   /* 0502224f SUB ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    c->eip = 0x502224fu; recomp_jump(c, 0x5022251u); return;
}

void fn_05022251(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 05022251 MOV EAX,ECX */
    c->eip = 0x5022251u; recomp_jump(c, 0x5022253u); return;
}

void fn_05022253(X86 *RECOMP_CTX c) {
    {   /* 05022253 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5022253u; recomp_jump(c, 0x5022254u); return;
}

void fn_05022254(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05022254 RET */
}

void fn_0502c840(X86 *RECOMP_CTX c) {
    {   /* 0502c840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502c840u; recomp_jump(c, 0x502c841u); return;
}

void fn_0502c841(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0502c841 MOV EBP,ESP */
    c->eip = 0x502c841u; recomp_jump(c, 0x502c843u); return;
}

void fn_0502c843(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0502c843 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x502c843u; recomp_jump(c, 0x502c846u); return;
}

void fn_0502c846(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0502c846 MOV ECX,dword ptr [EAX] */
    c->eip = 0x502c846u; recomp_jump(c, 0x502c848u); return;
}

void fn_0502c848(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0502c848 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x502c848u; recomp_jump(c, 0x502c84bu); return;
}

void fn_0502c84b(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[1]));  /* 0502c84b FLD float ptr [ECX] */
    c->eip = 0x502c84bu; recomp_jump(c, 0x502c84du); return;
}

void fn_0502c84d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0502c84d MOV EAX,dword ptr [EDX] */
    c->eip = 0x502c84du; recomp_jump(c, 0x502c84fu); return;
}

void fn_0502c84f(X86 *RECOMP_CTX c) {
    fset(c, 0, fabs(ST(c, 0)));  /* 0502c84f FABS */
    c->eip = 0x502c84fu; recomp_jump(c, 0x502c851u); return;
}

void fn_0502c851(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 0502c851 FLD float ptr [EAX] */
    c->eip = 0x502c851u; recomp_jump(c, 0x502c853u); return;
}

void fn_0502c853(X86 *RECOMP_CTX c) {
    fset(c, 0, fabs(ST(c, 0)));  /* 0502c853 FABS */
    c->eip = 0x502c853u; recomp_jump(c, 0x502c855u); return;
}

void fn_0502c855(X86 *RECOMP_CTX c) {
    {   /* 0502c855 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x502c855u; recomp_jump(c, 0x502c857u); return;
}

void fn_0502c857(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502c857 FNSTSW AX */
    c->eip = 0x502c857u; recomp_jump(c, 0x502c859u); return;
}

void fn_0502c859(X86 *RECOMP_CTX c) {
    {   /* 0502c859 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502c859u; recomp_jump(c, 0x502c85cu); return;
}

void fn_0502c85c(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x502c85cu; recomp_jump(c, 0x502c863u); return; }  /* 0502c85c JP 0x502c863 */
    c->eip = 0x502c85cu; recomp_jump(c, 0x502c85eu); return;
}

void fn_0502c85e(X86 *RECOMP_CTX c) {
    {   /* 0502c85e OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502c85eu; recomp_jump(c, 0x502c861u); return;
}

void fn_0502c861(X86 *RECOMP_CTX c) {
    {   /* 0502c861 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x502c861u; recomp_jump(c, 0x502c862u); return;
}

void fn_0502c862(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0502c862 RET */
}

void fn_0502c863(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0502c863 MOV EAX,0x1 */
    c->eip = 0x502c863u; recomp_jump(c, 0x502c868u); return;
}

void fn_0502c868(X86 *RECOMP_CTX c) {
    {   /* 0502c868 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x502c868u; recomp_jump(c, 0x502c869u); return;
}

void fn_0502c869(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0502c869 RET */
}

void fn_0502d6a0(X86 *RECOMP_CTX c) {
    {   /* 0502d6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502d6a0u; recomp_jump(c, 0x502d6a1u); return;
}

void fn_0502d6a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0502d6a1 MOV EBP,ESP */
    c->eip = 0x502d6a1u; recomp_jump(c, 0x502d6a3u); return;
}

void fn_0502d6a3(X86 *RECOMP_CTX c) {
    {   /* 0502d6a3 SUB ESP,0x24 */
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
    c->eip = 0x502d6a3u; recomp_jump(c, 0x502d6a6u); return;
}

void fn_0502d6a6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0502d6a6 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x502d6a6u; recomp_jump(c, 0x502d6a9u); return;
}

void fn_0502d6a9(X86 *RECOMP_CTX c) {
    {   /* 0502d6a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502d6a9u; recomp_jump(c, 0x502d6aau); return;
}

void fn_0502d6aa(X86 *RECOMP_CTX c) {
    {   /* 0502d6aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502d6aau; recomp_jump(c, 0x502d6abu); return;
}

void fn_0502d6ab(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[2]);  /* 0502d6ab MOV ESI,dword ptr [EDX] */
    c->eip = 0x502d6abu; recomp_jump(c, 0x502d6adu); return;
}

void fn_0502d6ad(X86 *RECOMP_CTX c) {
    {   /* 0502d6ad TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d6adu; recomp_jump(c, 0x502d6afu); return;
}

void fn_0502d6af(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0502d6af MOV EBX,EAX */
    c->eip = 0x502d6afu; recomp_jump(c, 0x502d6b1u); return;
}

void fn_0502d6b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 0502d6b1 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x502d6b1u; recomp_jump(c, 0x502d6b4u); return;
}

void fn_0502d6b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 0502d6b4 MOV EAX,dword ptr [EAX + 0x28] */
    c->eip = 0x502d6b4u; recomp_jump(c, 0x502d6b7u); return;
}

void fn_0502d6b7(X86 *RECOMP_CTX c) {
    {   /* 0502d6b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502d6b7u; recomp_jump(c, 0x502d6b8u); return;
}

void fn_0502d6b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0502d6b8 MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x502d6b8u; recomp_jump(c, 0x502d6bbu); return;
}

void fn_0502d6bb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 0502d6bb MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x502d6bbu; recomp_jump(c, 0x502d6c2u); return;
}

void fn_0502d6c2(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x502d6c2u; recomp_jump(c, 0x502d859u); return; }  /* 0502d6c2 JLE 0x502d859 */
    c->eip = 0x502d6c2u; recomp_jump(c, 0x502d6c8u); return;
}

void fn_0502d6c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 0502d6c8 MOV ECX,dword ptr [EAX + 0xc] */
    c->eip = 0x502d6c8u; recomp_jump(c, 0x502d6cbu); return;
}

void fn_0502d6cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0502d6cb MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x502d6cbu; recomp_jump(c, 0x502d6ceu); return;
}

void fn_0502d6ce(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 0502d6ce MOV EDI,dword ptr [EAX] */
    c->eip = 0x502d6ceu; recomp_jump(c, 0x502d6d0u); return;
}

void fn_0502d6d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0502d6d0 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x502d6d0u; recomp_jump(c, 0x502d6d3u); return;
}

void fn_0502d6d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0502d6d3 MOV dword ptr [EBP + -0x1c],ECX */
    c->eip = 0x502d6d3u; recomp_jump(c, 0x502d6d6u); return;
}

void fn_0502d6d6(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 0502d6d6 SAR ECX,0x1 */
    c->eip = 0x502d6d6u; recomp_jump(c, 0x502d6d8u); return;
}

void fn_0502d6d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0502d6d8 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x502d6d8u; recomp_jump(c, 0x502d6dbu); return;
}

void fn_0502d6db(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0502d6db MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x502d6dbu; recomp_jump(c, 0x502d6deu); return;
}

void fn_0502d6de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0502d6de MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x502d6deu; recomp_jump(c, 0x502d6e1u); return;
}

void fn_0502d6e1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + c->r[6] * 4u);  /* 0502d6e1 LEA EAX,dword ptr [EBX + ESI*0x4] */
    c->eip = 0x502d6e1u; recomp_jump(c, 0x502d6e4u); return;
}

void fn_0502d6e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0502d6e4 MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x502d6e4u; recomp_jump(c, 0x502d6e7u); return;
}

void fn_0502d6e7(X86 *RECOMP_CTX c) {
    c->eip = 0x502d6e7u; recomp_jump(c, 0x502d6f0u); return;  /* 0502d6e7 JMP 0x502d6f0 */
}

void fn_0502d6e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0502d6e9 MOV ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x502d6e9u; recomp_jump(c, 0x502d6ecu); return;
}

void fn_0502d6ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0502d6ec MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x502d6ecu; recomp_jump(c, 0x502d6efu); return;
}

void fn_0502d6ef(X86 *RECOMP_CTX c) {
    ;  /* 0502d6ef NOP */
    c->eip = 0x502d6efu; recomp_jump(c, 0x502d6f0u); return;
}

void fn_0502d6f0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 0502d6f0 MOV EDX,dword ptr [EAX + -0x4] */
    c->eip = 0x502d6f0u; recomp_jump(c, 0x502d6f3u); return;
}

void fn_0502d6f3(X86 *RECOMP_CTX c) {
    {   /* 0502d6f3 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    c->eip = 0x502d6f3u; recomp_jump(c, 0x502d6f6u); return;
}

void fn_0502d6f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0502d6f6 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x502d6f6u; recomp_jump(c, 0x502d6f9u); return;
}

void fn_0502d6f9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d6f9 FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d6f9u; recomp_jump(c, 0x502d6fcu); return;
}

void fn_0502d6fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0502d6fc MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x502d6fcu; recomp_jump(c, 0x502d6ffu); return;
}

void fn_0502d6ff(X86 *RECOMP_CTX c) {
    {   /* 0502d6ff FCOMP float ptr [EDI + ECX*0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[7] + c->r[1] * 4u)));
        fdrop(c);
    }
    c->eip = 0x502d6ffu; recomp_jump(c, 0x502d702u); return;
}

void fn_0502d702(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d702 FNSTSW AX */
    c->eip = 0x502d702u; recomp_jump(c, 0x502d704u); return;
}

void fn_0502d704(X86 *RECOMP_CTX c) {
    {   /* 0502d704 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d704u; recomp_jump(c, 0x502d707u); return;
}

void fn_0502d707(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x502d707u; recomp_jump(c, 0x502d7b7u); return; }  /* 0502d707 JP 0x502d7b7 */
    c->eip = 0x502d707u; recomp_jump(c, 0x502d70du); return;
}

void fn_0502d70d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d70d FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d70du; recomp_jump(c, 0x502d710u); return;
}

void fn_0502d710(X86 *RECOMP_CTX c) {
    {   /* 0502d710 FCOMP float ptr [EDI + ECX*0x4 + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[7] + c->r[1] * 4u + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x502d710u; recomp_jump(c, 0x502d714u); return;
}

void fn_0502d714(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d714 FNSTSW AX */
    c->eip = 0x502d714u; recomp_jump(c, 0x502d716u); return;
}

void fn_0502d716(X86 *RECOMP_CTX c) {
    {   /* 0502d716 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d716u; recomp_jump(c, 0x502d719u); return;
}

void fn_0502d719(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x502d719u; recomp_jump(c, 0x502d83cu); return; }  /* 0502d719 JP 0x502d83c */
    c->eip = 0x502d719u; recomp_jump(c, 0x502d71fu); return;
}

void fn_0502d71f(X86 *RECOMP_CTX c) {
    {   /* 0502d71f SUB ECX,0x1 */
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
    c->eip = 0x502d71fu; recomp_jump(c, 0x502d722u); return;
}

void fn_0502d722(X86 *RECOMP_CTX c) {
    {   /* 0502d722 CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d722u; recomp_jump(c, 0x502d725u); return;
}

void fn_0502d725(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x502d725u; recomp_jump(c, 0x502d772u); return; }  /* 0502d725 JL 0x502d772 */
    c->eip = 0x502d725u; recomp_jump(c, 0x502d727u); return;
}

void fn_0502d727(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + c->r[1] * 4u + 0xfffffff8u);  /* 0502d727 LEA EDX,dword ptr [EDI + ECX*0x4 + -0x8] */
    c->eip = 0x502d727u; recomp_jump(c, 0x502d72bu); return;
}

void fn_0502d72b(X86 *RECOMP_CTX c) {
    c->eip = 0x502d72bu; recomp_jump(c, 0x502d730u); return;  /* 0502d72b JMP 0x502d730 */
}

void fn_0502d730(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d730 FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d730u; recomp_jump(c, 0x502d733u); return;
}

void fn_0502d733(X86 *RECOMP_CTX c) {
    {   /* 0502d733 FCOMP float ptr [EDX + 0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[2] + 0x4u)));
        fdrop(c);
    }
    c->eip = 0x502d733u; recomp_jump(c, 0x502d736u); return;
}

void fn_0502d736(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d736 FNSTSW AX */
    c->eip = 0x502d736u; recomp_jump(c, 0x502d738u); return;
}

void fn_0502d738(X86 *RECOMP_CTX c) {
    {   /* 0502d738 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d738u; recomp_jump(c, 0x502d73bu); return;
}

void fn_0502d73b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x502d73bu; recomp_jump(c, 0x502d83cu); return; }  /* 0502d73b JE 0x502d83c */
    c->eip = 0x502d73bu; recomp_jump(c, 0x502d741u); return;
}

void fn_0502d741(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d741 FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d741u; recomp_jump(c, 0x502d744u); return;
}

void fn_0502d744(X86 *RECOMP_CTX c) {
    {   /* 0502d744 FCOMP float ptr [EDX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[2]));
        fdrop(c);
    }
    c->eip = 0x502d744u; recomp_jump(c, 0x502d746u); return;
}

void fn_0502d746(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d746 FNSTSW AX */
    c->eip = 0x502d746u; recomp_jump(c, 0x502d748u); return;
}

void fn_0502d748(X86 *RECOMP_CTX c) {
    {   /* 0502d748 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d748u; recomp_jump(c, 0x502d74bu); return;
}

void fn_0502d74b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x502d74bu; recomp_jump(c, 0x502d79fu); return; }  /* 0502d74b JE 0x502d79f */
    c->eip = 0x502d74bu; recomp_jump(c, 0x502d74du); return;
}

void fn_0502d74d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d74d FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d74du; recomp_jump(c, 0x502d750u); return;
}

void fn_0502d750(X86 *RECOMP_CTX c) {
    {   /* 0502d750 FCOMP float ptr [EDX + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[2] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x502d750u; recomp_jump(c, 0x502d753u); return;
}

void fn_0502d753(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d753 FNSTSW AX */
    c->eip = 0x502d753u; recomp_jump(c, 0x502d755u); return;
}

void fn_0502d755(X86 *RECOMP_CTX c) {
    {   /* 0502d755 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d755u; recomp_jump(c, 0x502d758u); return;
}

void fn_0502d758(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x502d758u; recomp_jump(c, 0x502d7a7u); return; }  /* 0502d758 JE 0x502d7a7 */
    c->eip = 0x502d758u; recomp_jump(c, 0x502d75au); return;
}

void fn_0502d75a(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d75a FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d75au; recomp_jump(c, 0x502d75du); return;
}

void fn_0502d75d(X86 *RECOMP_CTX c) {
    {   /* 0502d75d FCOMP float ptr [EDX + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[2] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x502d75du; recomp_jump(c, 0x502d760u); return;
}

void fn_0502d760(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d760 FNSTSW AX */
    c->eip = 0x502d760u; recomp_jump(c, 0x502d762u); return;
}

void fn_0502d762(X86 *RECOMP_CTX c) {
    {   /* 0502d762 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d762u; recomp_jump(c, 0x502d765u); return;
}

void fn_0502d765(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x502d765u; recomp_jump(c, 0x502d7afu); return; }  /* 0502d765 JE 0x502d7af */
    c->eip = 0x502d765u; recomp_jump(c, 0x502d767u); return;
}

void fn_0502d767(X86 *RECOMP_CTX c) {
    {   /* 0502d767 SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    c->eip = 0x502d767u; recomp_jump(c, 0x502d76au); return;
}

void fn_0502d76a(X86 *RECOMP_CTX c) {
    {   /* 0502d76a SUB EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    c->eip = 0x502d76au; recomp_jump(c, 0x502d76du); return;
}

void fn_0502d76d(X86 *RECOMP_CTX c) {
    {   /* 0502d76d CMP ECX,0x3 */
        uint32_t a_ = c->r[1], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d76du; recomp_jump(c, 0x502d770u); return;
}

void fn_0502d770(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x502d770u; recomp_jump(c, 0x502d730u); return; }  /* 0502d770 JG 0x502d730 */
    c->eip = 0x502d770u; recomp_jump(c, 0x502d772u); return;
}

void fn_0502d772(X86 *RECOMP_CTX c) {
    {   /* 0502d772 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d772u; recomp_jump(c, 0x502d774u); return;
}

void fn_0502d774(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x502d774u; recomp_jump(c, 0x502d83cu); return; }  /* 0502d774 JLE 0x502d83c */
    c->eip = 0x502d774u; recomp_jump(c, 0x502d77au); return;
}

void fn_0502d77a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + c->r[1] * 4u + 0xfffffffcu);  /* 0502d77a LEA EDX,dword ptr [EDI + ECX*0x4 + -0x4] */
    c->eip = 0x502d77au; recomp_jump(c, 0x502d77eu); return;
}

void fn_0502d77e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0502d77e MOV EDI,EDI */
    c->eip = 0x502d77eu; recomp_jump(c, 0x502d780u); return;
}

void fn_0502d780(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d780 FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d780u; recomp_jump(c, 0x502d783u); return;
}

void fn_0502d783(X86 *RECOMP_CTX c) {
    {   /* 0502d783 FCOMP float ptr [EDX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[2]));
        fdrop(c);
    }
    c->eip = 0x502d783u; recomp_jump(c, 0x502d785u); return;
}

void fn_0502d785(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d785 FNSTSW AX */
    c->eip = 0x502d785u; recomp_jump(c, 0x502d787u); return;
}

void fn_0502d787(X86 *RECOMP_CTX c) {
    {   /* 0502d787 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d787u; recomp_jump(c, 0x502d78au); return;
}

void fn_0502d78a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x502d78au; recomp_jump(c, 0x502d83cu); return; }  /* 0502d78a JE 0x502d83c */
    c->eip = 0x502d78au; recomp_jump(c, 0x502d790u); return;
}

void fn_0502d790(X86 *RECOMP_CTX c) {
    {   /* 0502d790 SUB ECX,0x1 */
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
    c->eip = 0x502d790u; recomp_jump(c, 0x502d793u); return;
}

void fn_0502d793(X86 *RECOMP_CTX c) {
    {   /* 0502d793 SUB EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    c->eip = 0x502d793u; recomp_jump(c, 0x502d796u); return;
}

void fn_0502d796(X86 *RECOMP_CTX c) {
    {   /* 0502d796 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d796u; recomp_jump(c, 0x502d798u); return;
}

void fn_0502d798(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x502d798u; recomp_jump(c, 0x502d780u); return; }  /* 0502d798 JG 0x502d780 */
    c->eip = 0x502d798u; recomp_jump(c, 0x502d79au); return;
}

void fn_0502d79a(X86 *RECOMP_CTX c) {
    c->eip = 0x502d79au; recomp_jump(c, 0x502d83cu); return;  /* 0502d79a JMP 0x502d83c */
}

void fn_0502d79f(X86 *RECOMP_CTX c) {
    {   /* 0502d79f SUB ECX,0x1 */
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
    c->eip = 0x502d79fu; recomp_jump(c, 0x502d7a2u); return;
}

void fn_0502d7a2(X86 *RECOMP_CTX c) {
    c->eip = 0x502d7a2u; recomp_jump(c, 0x502d83cu); return;  /* 0502d7a2 JMP 0x502d83c */
}

void fn_0502d7a7(X86 *RECOMP_CTX c) {
    {   /* 0502d7a7 SUB ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    c->eip = 0x502d7a7u; recomp_jump(c, 0x502d7aau); return;
}

void fn_0502d7aa(X86 *RECOMP_CTX c) {
    c->eip = 0x502d7aau; recomp_jump(c, 0x502d83cu); return;  /* 0502d7aa JMP 0x502d83c */
}

void fn_0502d7af(X86 *RECOMP_CTX c) {
    {   /* 0502d7af SUB ECX,0x3 */
        uint32_t a_ = c->r[1], b_ = 0x3u;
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
    c->eip = 0x502d7afu; recomp_jump(c, 0x502d7b2u); return;
}

void fn_0502d7b2(X86 *RECOMP_CTX c) {
    c->eip = 0x502d7b2u; recomp_jump(c, 0x502d83cu); return;  /* 0502d7b2 JMP 0x502d83c */
}

void fn_0502d7b7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0502d7b7 MOV EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x502d7b7u; recomp_jump(c, 0x502d7bau); return;
}

void fn_0502d7ba(X86 *RECOMP_CTX c) {
    {   /* 0502d7ba ADD EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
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
    c->eip = 0x502d7bau; recomp_jump(c, 0x502d7bdu); return;
}

void fn_0502d7bd(X86 *RECOMP_CTX c) {
    {   /* 0502d7bd ADD ECX,0x1 */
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
    c->eip = 0x502d7bdu; recomp_jump(c, 0x502d7c0u); return;
}

void fn_0502d7c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0502d7c0 MOV EAX,EDX */
    c->eip = 0x502d7c0u; recomp_jump(c, 0x502d7c2u); return;
}

void fn_0502d7c2(X86 *RECOMP_CTX c) {
    {   /* 0502d7c2 SUB EAX,ECX */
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
    c->eip = 0x502d7c2u; recomp_jump(c, 0x502d7c4u); return;
}

void fn_0502d7c4(X86 *RECOMP_CTX c) {
    {   /* 0502d7c4 CMP EAX,0x4 */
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
    c->eip = 0x502d7c4u; recomp_jump(c, 0x502d7c7u); return;
}

void fn_0502d7c7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x502d7c7u; recomp_jump(c, 0x502d810u); return; }  /* 0502d7c7 JL 0x502d810 */
    c->eip = 0x502d7c7u; recomp_jump(c, 0x502d7c9u); return;
}

void fn_0502d7c9(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + c->r[1] * 4u + 0x8u);  /* 0502d7c9 LEA ESI,dword ptr [EDI + ECX*0x4 + 0x8] */
    c->eip = 0x502d7c9u; recomp_jump(c, 0x502d7cdu); return;
}

void fn_0502d7cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 0502d7cd LEA ECX,dword ptr [ECX] */
    c->eip = 0x502d7cdu; recomp_jump(c, 0x502d7d0u); return;
}

void fn_0502d7d0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d7d0 FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d7d0u; recomp_jump(c, 0x502d7d3u); return;
}

void fn_0502d7d3(X86 *RECOMP_CTX c) {
    {   /* 0502d7d3 FCOMP float ptr [ESI + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[6] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x502d7d3u; recomp_jump(c, 0x502d7d6u); return;
}

void fn_0502d7d6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d7d6 FNSTSW AX */
    c->eip = 0x502d7d6u; recomp_jump(c, 0x502d7d8u); return;
}

void fn_0502d7d8(X86 *RECOMP_CTX c) {
    {   /* 0502d7d8 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d7d8u; recomp_jump(c, 0x502d7dbu); return;
}

void fn_0502d7db(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x502d7dbu; recomp_jump(c, 0x502d83cu); return; }  /* 0502d7db JNP 0x502d83c */
    c->eip = 0x502d7dbu; recomp_jump(c, 0x502d7ddu); return;
}

void fn_0502d7dd(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d7dd FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d7ddu; recomp_jump(c, 0x502d7e0u); return;
}

void fn_0502d7e0(X86 *RECOMP_CTX c) {
    {   /* 0502d7e0 FCOMP float ptr [ESI + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[6] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x502d7e0u; recomp_jump(c, 0x502d7e3u); return;
}

void fn_0502d7e3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d7e3 FNSTSW AX */
    c->eip = 0x502d7e3u; recomp_jump(c, 0x502d7e5u); return;
}

void fn_0502d7e5(X86 *RECOMP_CTX c) {
    {   /* 0502d7e5 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d7e5u; recomp_jump(c, 0x502d7e8u); return;
}

void fn_0502d7e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x502d7e8u; recomp_jump(c, 0x502d82fu); return; }  /* 0502d7e8 JNP 0x502d82f */
    c->eip = 0x502d7e8u; recomp_jump(c, 0x502d7eau); return;
}

void fn_0502d7ea(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d7ea FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d7eau; recomp_jump(c, 0x502d7edu); return;
}

void fn_0502d7ed(X86 *RECOMP_CTX c) {
    {   /* 0502d7ed FCOMP float ptr [ESI] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[6]));
        fdrop(c);
    }
    c->eip = 0x502d7edu; recomp_jump(c, 0x502d7efu); return;
}

void fn_0502d7ef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d7ef FNSTSW AX */
    c->eip = 0x502d7efu; recomp_jump(c, 0x502d7f1u); return;
}

void fn_0502d7f1(X86 *RECOMP_CTX c) {
    {   /* 0502d7f1 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d7f1u; recomp_jump(c, 0x502d7f4u); return;
}

void fn_0502d7f4(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x502d7f4u; recomp_jump(c, 0x502d834u); return; }  /* 0502d7f4 JNP 0x502d834 */
    c->eip = 0x502d7f4u; recomp_jump(c, 0x502d7f6u); return;
}

void fn_0502d7f6(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d7f6 FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d7f6u; recomp_jump(c, 0x502d7f9u); return;
}

void fn_0502d7f9(X86 *RECOMP_CTX c) {
    {   /* 0502d7f9 FCOMP float ptr [ESI + 0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[6] + 0x4u)));
        fdrop(c);
    }
    c->eip = 0x502d7f9u; recomp_jump(c, 0x502d7fcu); return;
}

void fn_0502d7fc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d7fc FNSTSW AX */
    c->eip = 0x502d7fcu; recomp_jump(c, 0x502d7feu); return;
}

void fn_0502d7fe(X86 *RECOMP_CTX c) {
    {   /* 0502d7fe TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d7feu; recomp_jump(c, 0x502d801u); return;
}

void fn_0502d801(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x502d801u; recomp_jump(c, 0x502d839u); return; }  /* 0502d801 JNP 0x502d839 */
    c->eip = 0x502d801u; recomp_jump(c, 0x502d803u); return;
}

void fn_0502d803(X86 *RECOMP_CTX c) {
    {   /* 0502d803 ADD ECX,0x4 */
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
    c->eip = 0x502d803u; recomp_jump(c, 0x502d806u); return;
}

void fn_0502d806(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + 0xfffffffdu);  /* 0502d806 LEA EAX,dword ptr [EDX + -0x3] */
    c->eip = 0x502d806u; recomp_jump(c, 0x502d809u); return;
}

void fn_0502d809(X86 *RECOMP_CTX c) {
    {   /* 0502d809 ADD ESI,0x10 */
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
    c->eip = 0x502d809u; recomp_jump(c, 0x502d80cu); return;
}

void fn_0502d80c(X86 *RECOMP_CTX c) {
    {   /* 0502d80c CMP ECX,EAX */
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
    c->eip = 0x502d80cu; recomp_jump(c, 0x502d80eu); return;
}

void fn_0502d80e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x502d80eu; recomp_jump(c, 0x502d7d0u); return; }  /* 0502d80e JL 0x502d7d0 */
    c->eip = 0x502d80eu; recomp_jump(c, 0x502d810u); return;
}

void fn_0502d810(X86 *RECOMP_CTX c) {
    {   /* 0502d810 CMP ECX,EDX */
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
    c->eip = 0x502d810u; recomp_jump(c, 0x502d812u); return;
}

void fn_0502d812(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x502d812u; recomp_jump(c, 0x502d83cu); return; }  /* 0502d812 JGE 0x502d83c */
    c->eip = 0x502d812u; recomp_jump(c, 0x502d814u); return;
}

void fn_0502d814(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + c->r[1] * 4u);  /* 0502d814 LEA ESI,dword ptr [EDI + ECX*0x4] */
    c->eip = 0x502d814u; recomp_jump(c, 0x502d817u); return;
}

void fn_0502d817(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0502d817 FLD float ptr [EBP + -0x4] */
    c->eip = 0x502d817u; recomp_jump(c, 0x502d81au); return;
}

void fn_0502d81a(X86 *RECOMP_CTX c) {
    {   /* 0502d81a FCOMP float ptr [ESI] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[6]));
        fdrop(c);
    }
    c->eip = 0x502d81au; recomp_jump(c, 0x502d81cu); return;
}

void fn_0502d81c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d81c FNSTSW AX */
    c->eip = 0x502d81cu; recomp_jump(c, 0x502d81eu); return;
}

void fn_0502d81e(X86 *RECOMP_CTX c) {
    {   /* 0502d81e TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d81eu; recomp_jump(c, 0x502d821u); return;
}

void fn_0502d821(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x502d821u; recomp_jump(c, 0x502d83cu); return; }  /* 0502d821 JNP 0x502d83c */
    c->eip = 0x502d821u; recomp_jump(c, 0x502d823u); return;
}

void fn_0502d823(X86 *RECOMP_CTX c) {
    {   /* 0502d823 ADD ECX,0x1 */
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
    c->eip = 0x502d823u; recomp_jump(c, 0x502d826u); return;
}

void fn_0502d826(X86 *RECOMP_CTX c) {
    {   /* 0502d826 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x502d826u; recomp_jump(c, 0x502d829u); return;
}

void fn_0502d829(X86 *RECOMP_CTX c) {
    {   /* 0502d829 CMP ECX,EDX */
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
    c->eip = 0x502d829u; recomp_jump(c, 0x502d82bu); return;
}

void fn_0502d82b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x502d82bu; recomp_jump(c, 0x502d817u); return; }  /* 0502d82b JL 0x502d817 */
    c->eip = 0x502d82bu; recomp_jump(c, 0x502d82du); return;
}

void fn_0502d82d(X86 *RECOMP_CTX c) {
    c->eip = 0x502d82du; recomp_jump(c, 0x502d83cu); return;  /* 0502d82d JMP 0x502d83c */
}

void fn_0502d82f(X86 *RECOMP_CTX c) {
    {   /* 0502d82f ADD ECX,0x1 */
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
    c->eip = 0x502d82fu; recomp_jump(c, 0x502d832u); return;
}

void fn_0502d832(X86 *RECOMP_CTX c) {
    c->eip = 0x502d832u; recomp_jump(c, 0x502d83cu); return;  /* 0502d832 JMP 0x502d83c */
}

void fn_0502d834(X86 *RECOMP_CTX c) {
    {   /* 0502d834 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    c->eip = 0x502d834u; recomp_jump(c, 0x502d837u); return;
}

void fn_0502d837(X86 *RECOMP_CTX c) {
    c->eip = 0x502d837u; recomp_jump(c, 0x502d83cu); return;  /* 0502d837 JMP 0x502d83c */
}

void fn_0502d839(X86 *RECOMP_CTX c) {
    {   /* 0502d839 ADD ECX,0x3 */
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
    c->eip = 0x502d839u; recomp_jump(c, 0x502d83cu); return;
}

void fn_0502d83c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 0502d83c MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x502d83cu; recomp_jump(c, 0x502d83fu); return;
}

void fn_0502d83f(X86 *RECOMP_CTX c) {
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[5] + 0xfffffff8u)));  /* 0502d83f IMUL EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x502d83fu; recomp_jump(c, 0x502d843u); return;
}

void fn_0502d843(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0502d843 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x502d843u; recomp_jump(c, 0x502d846u); return;
}

void fn_0502d846(X86 *RECOMP_CTX c) {
    {   /* 0502d846 ADD EDX,dword ptr [EAX + ECX*0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + c->r[1] * 4u));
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
    c->eip = 0x502d846u; recomp_jump(c, 0x502d849u); return;
}

void fn_0502d849(X86 *RECOMP_CTX c) {
    {   /* 0502d849 SUB dword ptr [EBP + -0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x502d849u; recomp_jump(c, 0x502d84du); return;
}

void fn_0502d84d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0502d84d MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x502d84du; recomp_jump(c, 0x502d850u); return;
}

void fn_0502d850(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x502d850u; recomp_jump(c, 0x502d6e9u); return; }  /* 0502d850 JNE 0x502d6e9 */
    c->eip = 0x502d850u; recomp_jump(c, 0x502d856u); return;
}

void fn_0502d856(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0502d856 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x502d856u; recomp_jump(c, 0x502d859u); return;
}

void fn_0502d859(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 0502d859 MOV ECX,dword ptr [EDX + 0xc] */
    c->eip = 0x502d859u; recomp_jump(c, 0x502d85cu); return;
}

void fn_0502d85c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0502d85c MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x502d85cu; recomp_jump(c, 0x502d85fu); return;
}

void fn_0502d85f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 0502d85f MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x502d85fu; recomp_jump(c, 0x502d862u); return;
}

void fn_0502d862(X86 *RECOMP_CTX c) {
    {   /* 0502d862 CMP dword ptr [EAX + ESI*0x4],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[6] * 4u);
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
    c->eip = 0x502d862u; recomp_jump(c, 0x502d866u); return;
}

void fn_0502d866(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x502d866u; recomp_jump(c, 0x502d97au); return; }  /* 0502d866 JG 0x502d97a */
    c->eip = 0x502d866u; recomp_jump(c, 0x502d86cu); return;
}

void fn_0502d86c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 0502d86c MOV EAX,dword ptr [EDX + 0x10] */
    c->eip = 0x502d86cu; recomp_jump(c, 0x502d86fu); return;
}

void fn_0502d86f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0502d86f MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x502d86fu; recomp_jump(c, 0x502d872u); return;
}

void fn_0502d872(X86 *RECOMP_CTX c) {
    {   /* 0502d872 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d872u; recomp_jump(c, 0x502d874u); return;
}

void fn_0502d874(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 0502d874 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x502d874u; recomp_jump(c, 0x502d87bu); return;
}

void fn_0502d87b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0xffffffffu));  /* 0502d87b MOV dword ptr [EBP + -0x8],0xffffffff */
    c->eip = 0x502d87bu; recomp_jump(c, 0x502d882u); return;
}

void fn_0502d882(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0502d882 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x502d882u; recomp_jump(c, 0x502d889u); return;
}

void fn_0502d889(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0502d889 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x502d889u; recomp_jump(c, 0x502d88cu); return;
}

void fn_0502d88c(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x502d88cu; recomp_jump(c, 0x502d97au); return; }  /* 0502d88c JLE 0x502d97a */
    c->eip = 0x502d88cu; recomp_jump(c, 0x502d892u); return;
}

void fn_0502d892(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 0502d892 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x502d892u; recomp_jump(c, 0x502d895u); return;
}

void fn_0502d895(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0502d895 MOV ESI,EAX */
    c->eip = 0x502d895u; recomp_jump(c, 0x502d897u); return;
}

void fn_0502d897(X86 *RECOMP_CTX c) {
    {   /* 0502d897 SUB ESI,EBX */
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
    c->eip = 0x502d897u; recomp_jump(c, 0x502d899u); return;
}

void fn_0502d899(X86 *RECOMP_CTX c) {
    {   /* 0502d899 ADD EAX,0xc */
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
    c->eip = 0x502d899u; recomp_jump(c, 0x502d89cu); return;
}

void fn_0502d89c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0502d89c MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x502d89cu; recomp_jump(c, 0x502d89fu); return;
}

void fn_0502d89f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 0502d89f MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x502d89fu; recomp_jump(c, 0x502d8a2u); return;
}

void fn_0502d8a2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0502d8a2 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x502d8a2u; recomp_jump(c, 0x502d8a5u); return;
}

void fn_0502d8a5(X86 *RECOMP_CTX c) {
    {   /* 0502d8a5 CMP dword ptr [EDX],0x0 */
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
    c->eip = 0x502d8a5u; recomp_jump(c, 0x502d8a8u); return;
}

void fn_0502d8a8(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x502d8a8u; recomp_jump(c, 0x502d958u); return; }  /* 0502d8a8 JLE 0x502d958 */
    c->eip = 0x502d8a8u; recomp_jump(c, 0x502d8aeu); return;
}

void fn_0502d8ae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0502d8ae MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x502d8aeu; recomp_jump(c, 0x502d8b1u); return;
}

void fn_0502d8b1(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x5039350u));  /* 0502d8b1 FLD float ptr [0x5039350] */
    c->eip = 0x502d8b1u; recomp_jump(c, 0x502d8b7u); return;
}

void fn_0502d8b7(X86 *RECOMP_CTX c) {
    {   /* 0502d8b7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d8b7u; recomp_jump(c, 0x502d8b9u); return;
}

void fn_0502d8b9(X86 *RECOMP_CTX c) {
    {   /* 0502d8b9 CMP EDX,0x4 */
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
    c->eip = 0x502d8b9u; recomp_jump(c, 0x502d8bcu); return;
}

void fn_0502d8bc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x502d8bcu; recomp_jump(c, 0x502d91au); return; }  /* 0502d8bc JL 0x502d91a */
    c->eip = 0x502d8bcu; recomp_jump(c, 0x502d8beu); return;
}

void fn_0502d8be(X86 *RECOMP_CTX c) {
    {   /* 0502d8be ADD EDX,-0x4 */
        uint32_t a_ = c->r[2], b_ = 0xfffffffcu;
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
    c->eip = 0x502d8beu; recomp_jump(c, 0x502d8c1u); return;
}

void fn_0502d8c1(X86 *RECOMP_CTX c) {
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 0502d8c1 SHR EDX,0x2 */
    c->eip = 0x502d8c1u; recomp_jump(c, 0x502d8c4u); return;
}

void fn_0502d8c4(X86 *RECOMP_CTX c) {
    {   /* 0502d8c4 ADD EDX,0x1 */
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
    c->eip = 0x502d8c4u; recomp_jump(c, 0x502d8c7u); return;
}

void fn_0502d8c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0502d8c7 MOV ECX,EAX */
    c->eip = 0x502d8c7u; recomp_jump(c, 0x502d8c9u); return;
}

void fn_0502d8c9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0x4u);  /* 0502d8c9 LEA EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x502d8c9u; recomp_jump(c, 0x502d8ccu); return;
}

void fn_0502d8cc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2] * 4u;  /* 0502d8cc LEA EDI,dword ptr [EDX*0x4] */
    c->eip = 0x502d8ccu; recomp_jump(c, 0x502d8d3u); return;
}

void fn_0502d8d3(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff4u)));  /* 0502d8d3 FLD float ptr [ECX + -0xc] */
    c->eip = 0x502d8d3u; recomp_jump(c, 0x502d8d6u); return;
}

void fn_0502d8d6(X86 *RECOMP_CTX c) {
    {   /* 0502d8d6 ADD EAX,0x10 */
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
    c->eip = 0x502d8d6u; recomp_jump(c, 0x502d8d9u); return;
}

void fn_0502d8d9(X86 *RECOMP_CTX c) {
    {   /* 0502d8d9 FSUB float ptr [EAX + -0x14] */
        double v_ = (double)rdf32((c->r[0] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d8d9u; recomp_jump(c, 0x502d8dcu); return;
}

void fn_0502d8dc(X86 *RECOMP_CTX c) {
    {   /* 0502d8dc ADD ECX,0x10 */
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
    c->eip = 0x502d8dcu; recomp_jump(c, 0x502d8dfu); return;
}

void fn_0502d8df(X86 *RECOMP_CTX c) {
    {   /* 0502d8df SUB EDX,0x1 */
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
    c->eip = 0x502d8dfu; recomp_jump(c, 0x502d8e2u); return;
}

void fn_0502d8e2(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0502d8e2 FLD ST0 */
    c->eip = 0x502d8e2u; recomp_jump(c, 0x502d8e4u); return;
}

void fn_0502d8e4(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0502d8e4 FMUL ST1 */
    c->eip = 0x502d8e4u; recomp_jump(c, 0x502d8e6u); return;
}

void fn_0502d8e6(X86 *RECOMP_CTX c) {
    {   /* 0502d8e6 FADDP ST2 */
        fset(c, 2, fx87(c, ST(c, 2) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d8e6u; recomp_jump(c, 0x502d8e8u); return;
}

void fn_0502d8e8(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0502d8e8 FSTP ST0 */
    c->eip = 0x502d8e8u; recomp_jump(c, 0x502d8eau); return;
}

void fn_0502d8ea(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + c->r[0] + 0xfffffff0u)));  /* 0502d8ea FLD float ptr [ESI + EAX*0x1 + -0x10] */
    c->eip = 0x502d8eau; recomp_jump(c, 0x502d8eeu); return;
}

void fn_0502d8ee(X86 *RECOMP_CTX c) {
    {   /* 0502d8ee FSUB float ptr [EAX + -0x10] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d8eeu; recomp_jump(c, 0x502d8f1u); return;
}

void fn_0502d8f1(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0502d8f1 FLD ST0 */
    c->eip = 0x502d8f1u; recomp_jump(c, 0x502d8f3u); return;
}

void fn_0502d8f3(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0502d8f3 FMUL ST1 */
    c->eip = 0x502d8f3u; recomp_jump(c, 0x502d8f5u); return;
}

void fn_0502d8f5(X86 *RECOMP_CTX c) {
    {   /* 0502d8f5 FADDP ST2 */
        fset(c, 2, fx87(c, ST(c, 2) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d8f5u; recomp_jump(c, 0x502d8f7u); return;
}

void fn_0502d8f7(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0502d8f7 FSTP ST0 */
    c->eip = 0x502d8f7u; recomp_jump(c, 0x502d8f9u); return;
}

void fn_0502d8f9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0xffffffecu)));  /* 0502d8f9 FLD float ptr [ECX + -0x14] */
    c->eip = 0x502d8f9u; recomp_jump(c, 0x502d8fcu); return;
}

void fn_0502d8fc(X86 *RECOMP_CTX c) {
    {   /* 0502d8fc FSUB float ptr [EAX + -0xc] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d8fcu; recomp_jump(c, 0x502d8ffu); return;
}

void fn_0502d8ff(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0502d8ff FLD ST0 */
    c->eip = 0x502d8ffu; recomp_jump(c, 0x502d901u); return;
}

void fn_0502d901(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0502d901 FMUL ST1 */
    c->eip = 0x502d901u; recomp_jump(c, 0x502d903u); return;
}

void fn_0502d903(X86 *RECOMP_CTX c) {
    {   /* 0502d903 FADDP ST2 */
        fset(c, 2, fx87(c, ST(c, 2) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d903u; recomp_jump(c, 0x502d905u); return;
}

void fn_0502d905(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0502d905 FSTP ST0 */
    c->eip = 0x502d905u; recomp_jump(c, 0x502d907u); return;
}

void fn_0502d907(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0xfffffff0u)));  /* 0502d907 FLD float ptr [ECX + -0x10] */
    c->eip = 0x502d907u; recomp_jump(c, 0x502d90au); return;
}

void fn_0502d90a(X86 *RECOMP_CTX c) {
    {   /* 0502d90a FSUB float ptr [EAX + -0x8] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d90au; recomp_jump(c, 0x502d90du); return;
}

void fn_0502d90d(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0502d90d FLD ST0 */
    c->eip = 0x502d90du; recomp_jump(c, 0x502d90fu); return;
}

void fn_0502d90f(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0502d90f FMUL ST1 */
    c->eip = 0x502d90fu; recomp_jump(c, 0x502d911u); return;
}

void fn_0502d911(X86 *RECOMP_CTX c) {
    {   /* 0502d911 FADDP ST2 */
        fset(c, 2, fx87(c, ST(c, 2) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d911u; recomp_jump(c, 0x502d913u); return;
}

void fn_0502d913(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0502d913 FSTP ST0 */
    c->eip = 0x502d913u; recomp_jump(c, 0x502d915u); return;
}

void fn_0502d915(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x502d915u; recomp_jump(c, 0x502d8d3u); return; }  /* 0502d915 JNE 0x502d8d3 */
    c->eip = 0x502d915u; recomp_jump(c, 0x502d917u); return;
}

void fn_0502d917(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0502d917 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x502d917u; recomp_jump(c, 0x502d91au); return;
}

void fn_0502d91a(X86 *RECOMP_CTX c) {
    {   /* 0502d91a CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d91au; recomp_jump(c, 0x502d91cu); return;
}

void fn_0502d91c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x502d91cu; recomp_jump(c, 0x502d93bu); return; }  /* 0502d91c JGE 0x502d93b */
    c->eip = 0x502d91cu; recomp_jump(c, 0x502d91eu); return;
}

void fn_0502d91e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 0502d91e MOV ECX,EDX */
    c->eip = 0x502d91eu; recomp_jump(c, 0x502d920u); return;
}

void fn_0502d920(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + c->r[7] * 4u);  /* 0502d920 LEA EAX,dword ptr [EBX + EDI*0x4] */
    c->eip = 0x502d920u; recomp_jump(c, 0x502d923u); return;
}

void fn_0502d923(X86 *RECOMP_CTX c) {
    {   /* 0502d923 SUB ECX,EDI */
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
    c->eip = 0x502d923u; recomp_jump(c, 0x502d925u); return;
}

void fn_0502d925(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + c->r[0])));  /* 0502d925 FLD float ptr [ESI + EAX*0x1] */
    c->eip = 0x502d925u; recomp_jump(c, 0x502d928u); return;
}

void fn_0502d928(X86 *RECOMP_CTX c) {
    {   /* 0502d928 ADD EAX,0x4 */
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
    c->eip = 0x502d928u; recomp_jump(c, 0x502d92bu); return;
}

void fn_0502d92b(X86 *RECOMP_CTX c) {
    {   /* 0502d92b SUB ECX,0x1 */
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
    c->eip = 0x502d92bu; recomp_jump(c, 0x502d92eu); return;
}

void fn_0502d92e(X86 *RECOMP_CTX c) {
    {   /* 0502d92e FSUB float ptr [EAX + -0x4] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d92eu; recomp_jump(c, 0x502d931u); return;
}

void fn_0502d931(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0502d931 FLD ST0 */
    c->eip = 0x502d931u; recomp_jump(c, 0x502d933u); return;
}

void fn_0502d933(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0502d933 FMUL ST1 */
    c->eip = 0x502d933u; recomp_jump(c, 0x502d935u); return;
}

void fn_0502d935(X86 *RECOMP_CTX c) {
    {   /* 0502d935 FADDP ST2 */
        fset(c, 2, fx87(c, ST(c, 2) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d935u; recomp_jump(c, 0x502d937u); return;
}

void fn_0502d937(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0502d937 FSTP ST0 */
    c->eip = 0x502d937u; recomp_jump(c, 0x502d939u); return;
}

void fn_0502d939(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x502d939u; recomp_jump(c, 0x502d925u); return; }  /* 0502d939 JNE 0x502d925 */
    c->eip = 0x502d939u; recomp_jump(c, 0x502d93bu); return;
}

void fn_0502d93b(X86 *RECOMP_CTX c) {
    {   /* 0502d93b CMP dword ptr [EBP + -0x8],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x502d93bu; recomp_jump(c, 0x502d93fu); return;
}

void fn_0502d93f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x502d93fu; recomp_jump(c, 0x502d94bu); return; }  /* 0502d93f JE 0x502d94b */
    c->eip = 0x502d93fu; recomp_jump(c, 0x502d941u); return;
}

void fn_0502d941(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xffffffecu)));  /* 0502d941 FCOM float ptr [EBP + -0x14] */
    c->eip = 0x502d941u; recomp_jump(c, 0x502d944u); return;
}

void fn_0502d944(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0502d944 FNSTSW AX */
    c->eip = 0x502d944u; recomp_jump(c, 0x502d946u); return;
}

void fn_0502d946(X86 *RECOMP_CTX c) {
    {   /* 0502d946 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d946u; recomp_jump(c, 0x502d949u); return;
}

void fn_0502d949(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x502d949u; recomp_jump(c, 0x502d956u); return; }  /* 0502d949 JP 0x502d956 */
    c->eip = 0x502d949u; recomp_jump(c, 0x502d94bu); return;
}

void fn_0502d94b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0502d94b MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x502d94bu; recomp_jump(c, 0x502d94eu); return;
}

void fn_0502d94e(X86 *RECOMP_CTX c) {
    {   /* 0502d94e FSTP float ptr [EBP + -0x14] */
        wrf32((c->r[5] + 0xffffffecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d94eu; recomp_jump(c, 0x502d951u); return;
}

void fn_0502d951(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0502d951 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x502d951u; recomp_jump(c, 0x502d954u); return;
}

void fn_0502d954(X86 *RECOMP_CTX c) {
    c->eip = 0x502d954u; recomp_jump(c, 0x502d958u); return;  /* 0502d954 JMP 0x502d958 */
}

void fn_0502d956(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0502d956 FSTP ST0 */
    c->eip = 0x502d956u; recomp_jump(c, 0x502d958u); return;
}

void fn_0502d958(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0502d958 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x502d958u; recomp_jump(c, 0x502d95bu); return;
}

void fn_0502d95b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0502d95b MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x502d95bu; recomp_jump(c, 0x502d95eu); return;
}

void fn_0502d95e(X86 *RECOMP_CTX c) {
    {   /* 0502d95e ADD dword ptr [EBP + -0xc],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x502d95eu; recomp_jump(c, 0x502d962u); return;
}

void fn_0502d962(X86 *RECOMP_CTX c) {
    {   /* 0502d962 ADD ECX,0x1 */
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
    c->eip = 0x502d962u; recomp_jump(c, 0x502d965u); return;
}

void fn_0502d965(X86 *RECOMP_CTX c) {
    {   /* 0502d965 ADD EAX,0x4 */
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
    c->eip = 0x502d965u; recomp_jump(c, 0x502d968u); return;
}

void fn_0502d968(X86 *RECOMP_CTX c) {
    {   /* 0502d968 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x502d968u; recomp_jump(c, 0x502d96bu); return;
}

void fn_0502d96b(X86 *RECOMP_CTX c) {
    {   /* 0502d96b CMP ECX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d96bu; recomp_jump(c, 0x502d96eu); return;
}

void fn_0502d96e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0502d96e MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x502d96eu; recomp_jump(c, 0x502d971u); return;
}

void fn_0502d971(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0502d971 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x502d971u; recomp_jump(c, 0x502d974u); return;
}

void fn_0502d974(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x502d974u; recomp_jump(c, 0x502d8a2u); return; }  /* 0502d974 JL 0x502d8a2 */
    c->eip = 0x502d974u; recomp_jump(c, 0x502d97au); return;
}

void fn_0502d97a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 0502d97a MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x502d97au; recomp_jump(c, 0x502d97du); return;
}

void fn_0502d97d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0502d97d MOV ESI,dword ptr [EBP + -0x10] */
    c->eip = 0x502d97du; recomp_jump(c, 0x502d980u); return;
}

void fn_0502d980(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0502d980 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x502d980u; recomp_jump(c, 0x502d983u); return;
}

void fn_0502d983(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 0502d983 MOV EAX,dword ptr [EDX + 0x10] */
    c->eip = 0x502d983u; recomp_jump(c, 0x502d986u); return;
}

void fn_0502d986(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0502d986 MOV ECX,EDI */
    c->eip = 0x502d986u; recomp_jump(c, 0x502d988u); return;
}

void fn_0502d988(X86 *RECOMP_CTX c) {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[6]);  /* 0502d988 IMUL ECX,ESI */
    c->eip = 0x502d988u; recomp_jump(c, 0x502d98bu); return;
}

void fn_0502d98b(X86 *RECOMP_CTX c) {
    {   /* 0502d98b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d98bu; recomp_jump(c, 0x502d98du); return;
}

void fn_0502d98d(X86 *RECOMP_CTX c) {
    {   /* 0502d98d CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502d98du; recomp_jump(c, 0x502d990u); return;
}

void fn_0502d990(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0502d990 LEA EAX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x502d990u; recomp_jump(c, 0x502d993u); return;
}

void fn_0502d993(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x502d993u; recomp_jump(c, 0x502d9d2u); return; }  /* 0502d993 JL 0x502d9d2 */
    c->eip = 0x502d993u; recomp_jump(c, 0x502d995u); return;
}

void fn_0502d995(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0502d995 LEA ECX,dword ptr [ESI + -0x4] */
    c->eip = 0x502d995u; recomp_jump(c, 0x502d998u); return;
}

void fn_0502d998(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 0502d998 SHR ECX,0x2 */
    c->eip = 0x502d998u; recomp_jump(c, 0x502d99bu); return;
}

void fn_0502d99b(X86 *RECOMP_CTX c) {
    {   /* 0502d99b ADD ECX,0x1 */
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
    c->eip = 0x502d99bu; recomp_jump(c, 0x502d99eu); return;
}

void fn_0502d99e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1] * 4u;  /* 0502d99e LEA EDX,dword ptr [ECX*0x4] */
    c->eip = 0x502d99eu; recomp_jump(c, 0x502d9a5u); return;
}

void fn_0502d9a5(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[3]));  /* 0502d9a5 FLD float ptr [EBX] */
    c->eip = 0x502d9a5u; recomp_jump(c, 0x502d9a7u); return;
}

void fn_0502d9a7(X86 *RECOMP_CTX c) {
    {   /* 0502d9a7 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    c->eip = 0x502d9a7u; recomp_jump(c, 0x502d9aau); return;
}

void fn_0502d9aa(X86 *RECOMP_CTX c) {
    {   /* 0502d9aa FSUB float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d9aau; recomp_jump(c, 0x502d9acu); return;
}

void fn_0502d9ac(X86 *RECOMP_CTX c) {
    {   /* 0502d9ac ADD EAX,0x10 */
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
    c->eip = 0x502d9acu; recomp_jump(c, 0x502d9afu); return;
}

void fn_0502d9af(X86 *RECOMP_CTX c) {
    {   /* 0502d9af SUB ECX,0x1 */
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
    c->eip = 0x502d9afu; recomp_jump(c, 0x502d9b2u); return;
}

void fn_0502d9b2(X86 *RECOMP_CTX c) {
    {   /* 0502d9b2 FSTP float ptr [EBX + -0x10] */
        wrf32((c->r[3] + 0xfffffff0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d9b2u; recomp_jump(c, 0x502d9b5u); return;
}

void fn_0502d9b5(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + 0xfffffff4u)));  /* 0502d9b5 FLD float ptr [EBX + -0xc] */
    c->eip = 0x502d9b5u; recomp_jump(c, 0x502d9b8u); return;
}

void fn_0502d9b8(X86 *RECOMP_CTX c) {
    {   /* 0502d9b8 FSUB float ptr [EAX + -0xc] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d9b8u; recomp_jump(c, 0x502d9bbu); return;
}

void fn_0502d9bb(X86 *RECOMP_CTX c) {
    {   /* 0502d9bb FSTP float ptr [EBX + -0xc] */
        wrf32((c->r[3] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d9bbu; recomp_jump(c, 0x502d9beu); return;
}

void fn_0502d9be(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + 0xfffffff8u)));  /* 0502d9be FLD float ptr [EBX + -0x8] */
    c->eip = 0x502d9beu; recomp_jump(c, 0x502d9c1u); return;
}

void fn_0502d9c1(X86 *RECOMP_CTX c) {
    {   /* 0502d9c1 FSUB float ptr [EAX + -0x8] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d9c1u; recomp_jump(c, 0x502d9c4u); return;
}

void fn_0502d9c4(X86 *RECOMP_CTX c) {
    {   /* 0502d9c4 FSTP float ptr [EBX + -0x8] */
        wrf32((c->r[3] + 0xfffffff8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d9c4u; recomp_jump(c, 0x502d9c7u); return;
}

void fn_0502d9c7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[3] + 0xfffffffcu)));  /* 0502d9c7 FLD float ptr [EBX + -0x4] */
    c->eip = 0x502d9c7u; recomp_jump(c, 0x502d9cau); return;
}

void fn_0502d9ca(X86 *RECOMP_CTX c) {
    {   /* 0502d9ca FSUB float ptr [EAX + -0x4] */
        double v_ = (double)rdf32((c->r[0] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d9cau; recomp_jump(c, 0x502d9cdu); return;
}

void fn_0502d9cd(X86 *RECOMP_CTX c) {
    {   /* 0502d9cd FSTP float ptr [EBX + -0x4] */
        wrf32((c->r[3] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d9cdu; recomp_jump(c, 0x502d9d0u); return;
}

void fn_0502d9d0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x502d9d0u; recomp_jump(c, 0x502d9a5u); return; }  /* 0502d9d0 JNE 0x502d9a5 */
    c->eip = 0x502d9d0u; recomp_jump(c, 0x502d9d2u); return;
}

void fn_0502d9d2(X86 *RECOMP_CTX c) {
    {   /* 0502d9d2 CMP EDX,ESI */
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
    c->eip = 0x502d9d2u; recomp_jump(c, 0x502d9d4u); return;
}

void fn_0502d9d4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x502d9d4u; recomp_jump(c, 0x502d9f2u); return; }  /* 0502d9d4 JGE 0x502d9f2 */
    c->eip = 0x502d9d4u; recomp_jump(c, 0x502d9d6u); return;
}

void fn_0502d9d6(X86 *RECOMP_CTX c) {
    {   /* 0502d9d6 SUB ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    c->eip = 0x502d9d6u; recomp_jump(c, 0x502d9d8u); return;
}

void fn_0502d9d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0502d9d8 MOV ECX,ESI */
    c->eip = 0x502d9d8u; recomp_jump(c, 0x502d9dau); return;
}

void fn_0502d9da(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0502d9da LEA EBX,dword ptr [EBX] */
    c->eip = 0x502d9dau; recomp_jump(c, 0x502d9e0u); return;
}

void fn_0502d9e0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[3]));  /* 0502d9e0 FLD float ptr [EBX] */
    c->eip = 0x502d9e0u; recomp_jump(c, 0x502d9e2u); return;
}

void fn_0502d9e2(X86 *RECOMP_CTX c) {
    {   /* 0502d9e2 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    c->eip = 0x502d9e2u; recomp_jump(c, 0x502d9e5u); return;
}

void fn_0502d9e5(X86 *RECOMP_CTX c) {
    {   /* 0502d9e5 FSUB float ptr [EAX] */
        double v_ = (double)rdf32(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x502d9e5u; recomp_jump(c, 0x502d9e7u); return;
}

void fn_0502d9e7(X86 *RECOMP_CTX c) {
    {   /* 0502d9e7 ADD EAX,0x4 */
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
    c->eip = 0x502d9e7u; recomp_jump(c, 0x502d9eau); return;
}

void fn_0502d9ea(X86 *RECOMP_CTX c) {
    {   /* 0502d9ea SUB ECX,0x1 */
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
    c->eip = 0x502d9eau; recomp_jump(c, 0x502d9edu); return;
}

void fn_0502d9ed(X86 *RECOMP_CTX c) {
    {   /* 0502d9ed FSTP float ptr [EBX + -0x4] */
        wrf32((c->r[3] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x502d9edu; recomp_jump(c, 0x502d9f0u); return;
}

void fn_0502d9f0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x502d9f0u; recomp_jump(c, 0x502d9e0u); return; }  /* 0502d9f0 JNE 0x502d9e0 */
    c->eip = 0x502d9f0u; recomp_jump(c, 0x502d9f2u); return;
}

void fn_0502d9f2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0502d9f2 MOV EAX,EDI */
    c->eip = 0x502d9f2u; recomp_jump(c, 0x502d9f4u); return;
}

void fn_0502d9f4(X86 *RECOMP_CTX c) {
    {   /* 0502d9f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x502d9f4u; recomp_jump(c, 0x502d9f5u); return;
}

void fn_0502d9f5(X86 *RECOMP_CTX c) {
    {   /* 0502d9f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x502d9f5u; recomp_jump(c, 0x502d9f6u); return;
}

void fn_0502d9f6(X86 *RECOMP_CTX c) {
    {   /* 0502d9f6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x502d9f6u; recomp_jump(c, 0x502d9f7u); return;
}

void fn_0502d9f7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0502d9f7 MOV ESP,EBP */
    c->eip = 0x502d9f7u; recomp_jump(c, 0x502d9f9u); return;
}

void fn_0502d9f9(X86 *RECOMP_CTX c) {
    {   /* 0502d9f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x502d9f9u; recomp_jump(c, 0x502d9fau); return;
}

void fn_0502d9fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0502d9fa RET */
}

void fn_0502da00(X86 *RECOMP_CTX c) {
    {   /* 0502da00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da00u; recomp_jump(c, 0x502da01u); return;
}

void fn_0502da01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0502da01 MOV EBP,ESP */
    c->eip = 0x502da01u; recomp_jump(c, 0x502da03u); return;
}

void fn_0502da03(X86 *RECOMP_CTX c) {
    {   /* 0502da03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da03u; recomp_jump(c, 0x502da04u); return;
}

void fn_0502da04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0502da04 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x502da04u; recomp_jump(c, 0x502da07u); return;
}

void fn_0502da07(X86 *RECOMP_CTX c) {
    {   /* 0502da07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da07u; recomp_jump(c, 0x502da08u); return;
}

void fn_0502da08(X86 *RECOMP_CTX c) {
    {   /* 0502da08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da08u; recomp_jump(c, 0x502da09u); return;
}

void fn_0502da09(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0502da09 MOV EDI,dword ptr [EBP + 0x14] */
    c->eip = 0x502da09u; recomp_jump(c, 0x502da0cu); return;
}

void fn_0502da0c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0502da0c MOV ECX,dword ptr [EDI] */
    c->eip = 0x502da0cu; recomp_jump(c, 0x502da0eu); return;
}

void fn_0502da0e(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0502da0e CDQ */
    c->eip = 0x502da0eu; recomp_jump(c, 0x502da0fu); return;
}

void fn_0502da0f(X86 *RECOMP_CTX c) {
    idiv32(c, (uint32_t)(c->r[1]), 0x502da0fu);  /* 0502da0f IDIV ECX */
    c->eip = 0x502da0fu; recomp_jump(c, 0x502da11u); return;
}

void fn_0502da11(X86 *RECOMP_CTX c) {
    {   /* 0502da11 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502da11u; recomp_jump(c, 0x502da13u); return;
}

void fn_0502da13(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0502da13 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x502da13u; recomp_jump(c, 0x502da16u); return;
}

void fn_0502da16(X86 *RECOMP_CTX c) {
    {   /* 0502da16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502da16u; recomp_jump(c, 0x502da18u); return;
}

void fn_0502da18(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x502da18u; recomp_jump(c, 0x502da52u); return; }  /* 0502da18 JLE 0x502da52 */
    c->eip = 0x502da18u; recomp_jump(c, 0x502da1au); return;
}

void fn_0502da1a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0502da1a MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x502da1au; recomp_jump(c, 0x502da1du); return;
}

void fn_0502da1d(X86 *RECOMP_CTX c) {
    {   /* 0502da1d ADD ECX,ECX */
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
    c->eip = 0x502da1du; recomp_jump(c, 0x502da1fu); return;
}

void fn_0502da1f(X86 *RECOMP_CTX c) {
    {   /* 0502da1f ADD ECX,ECX */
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
    c->eip = 0x502da1fu; recomp_jump(c, 0x502da21u); return;
}

void fn_0502da21(X86 *RECOMP_CTX c) {
    {   /* 0502da21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da21u; recomp_jump(c, 0x502da22u); return;
}

void fn_0502da22(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 0502da22 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x502da22u; recomp_jump(c, 0x502da25u); return;
}

void fn_0502da25(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0502da25 MOV EBX,EAX */
    c->eip = 0x502da25u; recomp_jump(c, 0x502da27u); return;
}

void fn_0502da27(X86 *RECOMP_CTX c) {
    {   /* 0502da27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da27u; recomp_jump(c, 0x502da28u); return;
}

void fn_0502da28(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0502da28 MOV EAX,ESI */
    c->eip = 0x502da28u; recomp_jump(c, 0x502da2au); return;
}

void fn_0502da2a(X86 *RECOMP_CTX c) {
    {   /* 0502da2a CALL 0x502d6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x502da2fu);
        recomp_call(c, 0x502d6a0u);
    }
    c->eip = 0x502da2au; recomp_jump(c, 0x502da2fu); return;
}

void fn_0502da2f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0502da2f MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x502da2fu; recomp_jump(c, 0x502da32u); return;
}

void fn_0502da32(X86 *RECOMP_CTX c) {
    {   /* 0502da32 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da32u; recomp_jump(c, 0x502da33u); return;
}

void fn_0502da33(X86 *RECOMP_CTX c) {
    {   /* 0502da33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da33u; recomp_jump(c, 0x502da34u); return;
}

void fn_0502da34(X86 *RECOMP_CTX c) {
    {   /* 0502da34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502da34u; recomp_jump(c, 0x502da35u); return;
}

void fn_0502da35(X86 *RECOMP_CTX c) {
    {   /* 0502da35 CALL 0x50204f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x502da3au);
        recomp_call(c, 0x50204f0u);
    }
    c->eip = 0x502da35u; recomp_jump(c, 0x502da3au); return;
}

void fn_0502da3a(X86 *RECOMP_CTX c) {
    {   /* 0502da3a ADD dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x502da3au; recomp_jump(c, 0x502da3du); return;
}

void fn_0502da3d(X86 *RECOMP_CTX c) {
    {   /* 0502da3d ADD ESI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x14u));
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
    c->eip = 0x502da3du; recomp_jump(c, 0x502da40u); return;
}

void fn_0502da40(X86 *RECOMP_CTX c) {
    {   /* 0502da40 ADD ESP,0x10 */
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
    c->eip = 0x502da40u; recomp_jump(c, 0x502da43u); return;
}

void fn_0502da43(X86 *RECOMP_CTX c) {
    {   /* 0502da43 SUB EBX,0x1 */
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
    c->eip = 0x502da43u; recomp_jump(c, 0x502da46u); return;
}

void fn_0502da46(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x502da46u; recomp_jump(c, 0x502da27u); return; }  /* 0502da46 JNE 0x502da27 */
    c->eip = 0x502da46u; recomp_jump(c, 0x502da48u); return;
}

void fn_0502da48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0502da48 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x502da48u; recomp_jump(c, 0x502da4bu); return;
}

void fn_0502da4b(X86 *RECOMP_CTX c) {
    {   /* 0502da4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x502da4bu; recomp_jump(c, 0x502da4cu); return;
}

void fn_0502da4c(X86 *RECOMP_CTX c) {
    {   /* 0502da4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x502da4cu; recomp_jump(c, 0x502da4du); return;
}

void fn_0502da4d(X86 *RECOMP_CTX c) {
    {   /* 0502da4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x502da4du; recomp_jump(c, 0x502da4eu); return;
}

void fn_0502da4e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0502da4e MOV ESP,EBP */
    c->eip = 0x502da4eu; recomp_jump(c, 0x502da50u); return;
}

void fn_0502da50(X86 *RECOMP_CTX c) {
    {   /* 0502da50 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x502da50u; recomp_jump(c, 0x502da51u); return;
}

void fn_0502da51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0502da51 RET */
}

void fn_0502da52(X86 *RECOMP_CTX c) {
    {   /* 0502da52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x502da52u; recomp_jump(c, 0x502da53u); return;
}

void fn_0502da53(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0502da53 MOV EAX,ESI */
    c->eip = 0x502da53u; recomp_jump(c, 0x502da55u); return;
}

void fn_0502da55(X86 *RECOMP_CTX c) {
    {   /* 0502da55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x502da55u; recomp_jump(c, 0x502da56u); return;
}

void fn_0502da56(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0502da56 MOV ESP,EBP */
    c->eip = 0x502da56u; recomp_jump(c, 0x502da58u); return;
}

void fn_0502da58(X86 *RECOMP_CTX c) {
    {   /* 0502da58 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x502da58u; recomp_jump(c, 0x502da59u); return;
}

void fn_0502da59(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0502da59 RET */
}

void fn_0502f1c0(X86 *RECOMP_CTX c) {
    {   /* 0502f1c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x502f1c0u; recomp_jump(c, 0x502f1c1u); return;
}

void fn_0502f1c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0502f1c1 MOV EBP,ESP */
    c->eip = 0x502f1c1u; recomp_jump(c, 0x502f1c3u); return;
}

void fn_0502f1c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0502f1c3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x502f1c3u; recomp_jump(c, 0x502f1c6u); return;
}

void fn_0502f1c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0502f1c6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x502f1c6u; recomp_jump(c, 0x502f1c8u); return;
}

void fn_0502f1c8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0502f1c8 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x502f1c8u; recomp_jump(c, 0x502f1cbu); return;
}

void fn_0502f1cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0502f1cb MOV EAX,dword ptr [EDX] */
    c->eip = 0x502f1cbu; recomp_jump(c, 0x502f1cdu); return;
}

void fn_0502f1cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 0502f1cd MOV ECX,dword ptr [ECX] */
    c->eip = 0x502f1cdu; recomp_jump(c, 0x502f1cfu); return;
}

void fn_0502f1cf(X86 *RECOMP_CTX c) {
    {   /* 0502f1cf CMP dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x502f1cfu; recomp_jump(c, 0x502f1d1u); return;
}

void fn_0502f1d1(X86 *RECOMP_CTX c) {
    {   /* 0502f1d1 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x502f1d1u; recomp_jump(c, 0x502f1d3u); return;
}

void fn_0502f1d3(X86 *RECOMP_CTX c) {
    {   /* 0502f1d3 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    c->eip = 0x502f1d3u; recomp_jump(c, 0x502f1d5u); return;
}

void fn_0502f1d5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + c->r[2] + 0xffffffffu);  /* 0502f1d5 LEA EAX,dword ptr [EDX + EDX*0x1 + -0x1] */
    c->eip = 0x502f1d5u; recomp_jump(c, 0x502f1d9u); return;
}

void fn_0502f1d9(X86 *RECOMP_CTX c) {
    {   /* 0502f1d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x502f1d9u; recomp_jump(c, 0x502f1dau); return;
}

void fn_0502f1da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0502f1da RET */
}

void fn_05037910(X86 *RECOMP_CTX c) {
L_05037910: ;
    {   /* 05037910 JMP dword ptr [0x503917c] */
        uint32_t t_ = rd32(0x503917cu);
        if (t_ >= 0x5037910u && t_ < 0x5037916u) {
        switch (t_) {
        case 0x5037910u: RECOMP_BACKEDGE(c); goto L_05037910;
        default: break;
        }
        }
        c->eip = 0x5037910u; recomp_jump(c, t_); return;
    }
}

void fn_05037f64(X86 *RECOMP_CTX c) {
L_05037f64: ;
    {   /* 05037f64 JMP dword ptr [0x5039210] */
        uint32_t t_ = rd32(0x5039210u);
        if (t_ >= 0x5037f64u && t_ < 0x5037f6au) {
        switch (t_) {
        case 0x5037f64u: RECOMP_BACKEDGE(c); goto L_05037f64;
        default: break;
        }
        }
        c->eip = 0x5037f64u; recomp_jump(c, t_); return;
    }
}

void fn_05037fba(X86 *RECOMP_CTX c) {
    {   /* 05037fba PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5037fbau; recomp_jump(c, 0x5037fbcu); return;
}

void fn_05037fbc(X86 *RECOMP_CTX c) {
    {   /* 05037fbc PUSH 0x503bee8 */
        uint32_t v_ = 0x503bee8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5037fbcu; recomp_jump(c, 0x5037fc1u); return;
}

void fn_05037fc1(X86 *RECOMP_CTX c) {
    {   /* 05037fc1 CALL 0x5037f18 */
        c->r[4] -= 4; wr32(c->r[4], 0x5037fc6u);
        recomp_call(c, 0x5037f18u);
    }
    c->eip = 0x5037fc1u; recomp_jump(c, 0x5037fc6u); return;
}

void fn_05037fc6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x503c06cu));  /* 05037fc6 MOV dword ptr [EBP + -0x1c],0x503c06c */
    c->eip = 0x5037fc6u; recomp_jump(c, 0x5037fcdu); return;
}

void fn_05038090(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c330u;  /* 05038090 MOV EAX,0x503c330 */
    c->eip = 0x5038090u; recomp_jump(c, 0x5038095u); return;
}

void fn_05038095(X86 *RECOMP_CTX c) {
    c->eip = 0x5038095u; recomp_jump(c, 0x5037910u); return;  /* 05038095 JMP 0x5037910 */
}

void fn_050380a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c380u;  /* 050380a0 MOV EAX,0x503c380 */
    c->eip = 0x50380a0u; recomp_jump(c, 0x50380a5u); return;
}

void fn_050380a5(X86 *RECOMP_CTX c) {
    c->eip = 0x50380a5u; recomp_jump(c, 0x5037910u); return;  /* 050380a5 JMP 0x5037910 */
}

void fn_050380b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c3d0u;  /* 050380b0 MOV EAX,0x503c3d0 */
    c->eip = 0x50380b0u; recomp_jump(c, 0x50380b5u); return;
}

void fn_050380b5(X86 *RECOMP_CTX c) {
    c->eip = 0x50380b5u; recomp_jump(c, 0x5037910u); return;  /* 050380b5 JMP 0x5037910 */
}

void fn_050380c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c420u;  /* 050380c0 MOV EAX,0x503c420 */
    c->eip = 0x50380c0u; recomp_jump(c, 0x50380c5u); return;
}

void fn_050380c5(X86 *RECOMP_CTX c) {
    c->eip = 0x50380c5u; recomp_jump(c, 0x5037910u); return;  /* 050380c5 JMP 0x5037910 */
}

void fn_050380d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c4a4u;  /* 050380d0 MOV EAX,0x503c4a4 */
    c->eip = 0x50380d0u; recomp_jump(c, 0x50380d5u); return;
}

void fn_050380d5(X86 *RECOMP_CTX c) {
    c->eip = 0x50380d5u; recomp_jump(c, 0x5037910u); return;  /* 050380d5 JMP 0x5037910 */
}

void fn_050380e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c528u;  /* 050380e0 MOV EAX,0x503c528 */
    c->eip = 0x50380e0u; recomp_jump(c, 0x50380e5u); return;
}

void fn_050380e5(X86 *RECOMP_CTX c) {
    c->eip = 0x50380e5u; recomp_jump(c, 0x5037910u); return;  /* 050380e5 JMP 0x5037910 */
}

void fn_05038100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c5fcu;  /* 05038100 MOV EAX,0x503c5fc */
    c->eip = 0x5038100u; recomp_jump(c, 0x5038105u); return;
}

void fn_05038105(X86 *RECOMP_CTX c) {
    c->eip = 0x5038105u; recomp_jump(c, 0x5037910u); return;  /* 05038105 JMP 0x5037910 */
}

void fn_05038110(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c688u;  /* 05038110 MOV EAX,0x503c688 */
    c->eip = 0x5038110u; recomp_jump(c, 0x5038115u); return;
}

void fn_05038115(X86 *RECOMP_CTX c) {
    c->eip = 0x5038115u; recomp_jump(c, 0x5037910u); return;  /* 05038115 JMP 0x5037910 */
}

void fn_05038130(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c728u;  /* 05038130 MOV EAX,0x503c728 */
    c->eip = 0x5038130u; recomp_jump(c, 0x5038135u); return;
}

void fn_05038135(X86 *RECOMP_CTX c) {
    c->eip = 0x5038135u; recomp_jump(c, 0x5037910u); return;  /* 05038135 JMP 0x5037910 */
}

void fn_05038140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c778u;  /* 05038140 MOV EAX,0x503c778 */
    c->eip = 0x5038140u; recomp_jump(c, 0x5038145u); return;
}

void fn_05038145(X86 *RECOMP_CTX c) {
    c->eip = 0x5038145u; recomp_jump(c, 0x5037910u); return;  /* 05038145 JMP 0x5037910 */
}

void fn_05038150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c7fcu;  /* 05038150 MOV EAX,0x503c7fc */
    c->eip = 0x5038150u; recomp_jump(c, 0x5038155u); return;
}

void fn_05038155(X86 *RECOMP_CTX c) {
    c->eip = 0x5038155u; recomp_jump(c, 0x5037910u); return;  /* 05038155 JMP 0x5037910 */
}

void fn_05038160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c84cu;  /* 05038160 MOV EAX,0x503c84c */
    c->eip = 0x5038160u; recomp_jump(c, 0x5038165u); return;
}

void fn_05038165(X86 *RECOMP_CTX c) {
    c->eip = 0x5038165u; recomp_jump(c, 0x5037910u); return;  /* 05038165 JMP 0x5037910 */
}

void fn_05038170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c89cu;  /* 05038170 MOV EAX,0x503c89c */
    c->eip = 0x5038170u; recomp_jump(c, 0x5038175u); return;
}

void fn_05038175(X86 *RECOMP_CTX c) {
    c->eip = 0x5038175u; recomp_jump(c, 0x5037910u); return;  /* 05038175 JMP 0x5037910 */
}

void fn_05038180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c920u;  /* 05038180 MOV EAX,0x503c920 */
    c->eip = 0x5038180u; recomp_jump(c, 0x5038185u); return;
}

void fn_05038185(X86 *RECOMP_CTX c) {
    c->eip = 0x5038185u; recomp_jump(c, 0x5037910u); return;  /* 05038185 JMP 0x5037910 */
}

void fn_05038190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c970u;  /* 05038190 MOV EAX,0x503c970 */
    c->eip = 0x5038190u; recomp_jump(c, 0x5038195u); return;
}

void fn_05038195(X86 *RECOMP_CTX c) {
    c->eip = 0x5038195u; recomp_jump(c, 0x5037910u); return;  /* 05038195 JMP 0x5037910 */
}

void fn_050381a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503c9c0u;  /* 050381a0 MOV EAX,0x503c9c0 */
    c->eip = 0x50381a0u; recomp_jump(c, 0x50381a5u); return;
}

void fn_050381a5(X86 *RECOMP_CTX c) {
    c->eip = 0x50381a5u; recomp_jump(c, 0x5037910u); return;  /* 050381a5 JMP 0x5037910 */
}

void fn_050381b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503ca10u;  /* 050381b0 MOV EAX,0x503ca10 */
    c->eip = 0x50381b0u; recomp_jump(c, 0x50381b5u); return;
}

void fn_050381b5(X86 *RECOMP_CTX c) {
    c->eip = 0x50381b5u; recomp_jump(c, 0x5037910u); return;  /* 050381b5 JMP 0x5037910 */
}

void fn_050381c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503ca60u;  /* 050381c0 MOV EAX,0x503ca60 */
    c->eip = 0x50381c0u; recomp_jump(c, 0x50381c5u); return;
}

void fn_050381c5(X86 *RECOMP_CTX c) {
    c->eip = 0x50381c5u; recomp_jump(c, 0x5037910u); return;  /* 050381c5 JMP 0x5037910 */
}

void fn_050381d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503cab0u;  /* 050381d0 MOV EAX,0x503cab0 */
    c->eip = 0x50381d0u; recomp_jump(c, 0x50381d5u); return;
}

void fn_050381d5(X86 *RECOMP_CTX c) {
    c->eip = 0x50381d5u; recomp_jump(c, 0x5037910u); return;  /* 050381d5 JMP 0x5037910 */
}

void fn_050381e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503cb00u;  /* 050381e0 MOV EAX,0x503cb00 */
    c->eip = 0x50381e0u; recomp_jump(c, 0x50381e5u); return;
}

void fn_050381e5(X86 *RECOMP_CTX c) {
    c->eip = 0x50381e5u; recomp_jump(c, 0x5037910u); return;  /* 050381e5 JMP 0x5037910 */
}

void fn_050381f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503cb84u;  /* 050381f0 MOV EAX,0x503cb84 */
    c->eip = 0x50381f0u; recomp_jump(c, 0x50381f5u); return;
}

void fn_050381f5(X86 *RECOMP_CTX c) {
    c->eip = 0x50381f5u; recomp_jump(c, 0x5037910u); return;  /* 050381f5 JMP 0x5037910 */
}

void fn_05038200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503cc08u;  /* 05038200 MOV EAX,0x503cc08 */
    c->eip = 0x5038200u; recomp_jump(c, 0x5038205u); return;
}

void fn_05038205(X86 *RECOMP_CTX c) {
    c->eip = 0x5038205u; recomp_jump(c, 0x5037910u); return;  /* 05038205 JMP 0x5037910 */
}

void fn_05038210(X86 *RECOMP_CTX c) {
    c->r[0] = 0x503cc8cu;  /* 05038210 MOV EAX,0x503cc8c */
    c->eip = 0x5038210u; recomp_jump(c, 0x5038215u); return;
}

void fn_05038215(X86 *RECOMP_CTX c) {
    c->eip = 0x5038215u; recomp_jump(c, 0x5037910u); return;  /* 05038215 JMP 0x5037910 */
}

void fn_05038310(X86 *RECOMP_CTX c) {
    c->r[1] = 0x5046d94u;  /* 05038310 MOV ECX,0x5046d94 */
    c->eip = 0x5038310u; recomp_jump(c, 0x5038315u); return;
}

void fn_05038315(X86 *RECOMP_CTX c) {
    {   /* 05038315 CALL 0x5010530 */
        c->r[4] -= 4; wr32(c->r[4], 0x503831au);
        recomp_call(c, 0x5010530u);
    }
    c->eip = 0x5038315u; recomp_jump(c, 0x503831au); return;
}

void fn_0503831a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x5046d98u);  /* 0503831a MOV EAX,dword ptr [0x5046d98] */
    c->eip = 0x503831au; recomp_jump(c, 0x503831fu); return;
}

void fn_0503831f(X86 *RECOMP_CTX c) {
    {   /* 0503831f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x503831fu; recomp_jump(c, 0x5038320u); return;
}

void fn_05038320(X86 *RECOMP_CTX c) {
    {   /* 05038320 CALL 0x5037690 */
        c->r[4] -= 4; wr32(c->r[4], 0x5038325u);
        recomp_call(c, 0x5037690u);
    }
    c->eip = 0x5038320u; recomp_jump(c, 0x5038325u); return;
}

void fn_05038325(X86 *RECOMP_CTX c) {
    {   /* 05038325 ADD ESP,0x4 */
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
    c->eip = 0x5038325u; recomp_jump(c, 0x5038328u); return;
}

void fn_05038328(X86 *RECOMP_CTX c) {
    wr32(0x5046d98u, (uint32_t)(0x0u));  /* 05038328 MOV dword ptr [0x5046d98],0x0 */
    c->eip = 0x5038328u; recomp_jump(c, 0x5038332u); return;
}

void fn_05038332(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 05038332 RET */
}

void fn_05038340(X86 *RECOMP_CTX c) {
    c->r[1] = 0x5048db8u;  /* 05038340 MOV ECX,0x5048db8 */
    c->eip = 0x5038340u; recomp_jump(c, 0x5038345u); return;
}

void fn_05038345(X86 *RECOMP_CTX c) {
    c->eip = 0x5038345u; recomp_jump(c, 0x5014a20u); return;  /* 05038345 JMP 0x5014a20 */
}

void fn_05038350(X86 *RECOMP_CTX c) {
    c->r[1] = 0x5048da0u;  /* 05038350 MOV ECX,0x5048da0 */
    c->eip = 0x5038350u; recomp_jump(c, 0x5038355u); return;
}

void fn_05038355(X86 *RECOMP_CTX c) {
    c->eip = 0x5038355u; recomp_jump(c, 0x5014b00u); return;  /* 05038355 JMP 0x5014b00 */
}

void fn_05038360(X86 *RECOMP_CTX c) {
    c->r[1] = 0x5048dacu;  /* 05038360 MOV ECX,0x5048dac */
    c->eip = 0x5038360u; recomp_jump(c, 0x5038365u); return;
}

void fn_05038365(X86 *RECOMP_CTX c) {
    c->eip = 0x5038365u; recomp_jump(c, 0x5014b00u); return;  /* 05038365 JMP 0x5014b00 */
}
