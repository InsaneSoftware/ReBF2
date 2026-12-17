#include "x86.h"
#include "intrinsics.h"
void fn_0317244d(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0317244d FSTP ST0 */
    c->eip = 0x317244du; recomp_jump(c, 0x317244fu); return;
}

void fn_0317244f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x80u), (uint32_t)(0x0u));  /* 0317244f MOV dword ptr [EDI + 0x80],0x0 */
    c->eip = 0x317244fu; recomp_jump(c, 0x3172459u); return;
}

void fn_03172459(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03172459 FSTP ST0 */
    c->eip = 0x3172459u; recomp_jump(c, 0x317245bu); return;
}

void fn_0317245b(X86 *RECOMP_CTX c) {
    c->eip = 0x317245bu; recomp_jump(c, 0x317247au); return;  /* 0317245b JMP 0x317247a */
}

void fn_0317245d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0317245d FLD float ptr [EBP + -0x4] */
    c->eip = 0x317245du; recomp_jump(c, 0x3172460u); return;
}

void fn_03172460(X86 *RECOMP_CTX c) {
    {   /* 03172460 FMUL float ptr [EDI + 0x7c] */
        double v_ = (double)rdf32((c->r[7] + 0x7cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172460u; recomp_jump(c, 0x3172463u); return;
}

void fn_03172463(X86 *RECOMP_CTX c) {
    {   /* 03172463 FADD float ptr [EDI + 0x80] */
        double v_ = (double)rdf32((c->r[7] + 0x80u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3172463u; recomp_jump(c, 0x3172469u); return;
}

void fn_03172469(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x320aae8u));  /* 03172469 FLD double ptr [0x320aae8] */
    c->eip = 0x3172469u; recomp_jump(c, 0x317246fu); return;
}

void fn_0317246f(X86 *RECOMP_CTX c) {
    {   /* 0317246f CALL 0x31c461a */
        c->r[4] -= 4; wr32(c->r[4], 0x3172474u);
        recomp_call(c, 0x31c461au);
    }
    c->eip = 0x317246fu; recomp_jump(c, 0x3172474u); return;
}

void fn_03172474(X86 *RECOMP_CTX c) {
    {   /* 03172474 FSTP float ptr [EDI + 0x80] */
        wrf32((c->r[7] + 0x80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172474u; recomp_jump(c, 0x317247au); return;
}

void fn_0317247a(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x80u)));  /* 0317247a FLD float ptr [EDI + 0x80] */
    c->eip = 0x317247au; recomp_jump(c, 0x3172480u); return;
}

void fn_03172480(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x88u);  /* 03172480 LEA ECX,dword ptr [EDI + 0x88] */
    c->eip = 0x3172480u; recomp_jump(c, 0x3172486u); return;
}

void fn_03172486(X86 *RECOMP_CTX c) {
    {   /* 03172486 FMUL float ptr [0x321ef10] */
        double v_ = (double)rdf32(0x321ef10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172486u; recomp_jump(c, 0x317248cu); return;
}

void fn_0317248c(X86 *RECOMP_CTX c) {
    {   /* 0317248c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317248cu; recomp_jump(c, 0x317248du); return;
}

void fn_0317248d(X86 *RECOMP_CTX c) {
    {   /* 0317248d FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317248du; recomp_jump(c, 0x3172490u); return;
}

void fn_03172490(X86 *RECOMP_CTX c) {
    {   /* 03172490 CALL 0x316f580 */
        c->r[4] -= 4; wr32(c->r[4], 0x3172495u);
        recomp_call(c, 0x316f580u);
    }
    c->eip = 0x3172490u; recomp_jump(c, 0x3172495u); return;
}

void fn_03172495(X86 *RECOMP_CTX c) {
    {   /* 03172495 AND dword ptr [EDI + 0x88],0xfff */
        uint32_t ad_ = (c->r[7] + 0x88u);
        uint32_t r_ = (rd32(ad_) & 0xfffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3172495u; recomp_jump(c, 0x317249fu); return;
}

void fn_0317249f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 0317249f MOV EAX,dword ptr [EDI + 0x88] */
    c->eip = 0x317249fu; recomp_jump(c, 0x31724a5u); return;
}

void fn_031724a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x1e14u));  /* 031724a5 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x1e14] */
    c->eip = 0x31724a5u; recomp_jump(c, 0x31724acu); return;
}

void fn_031724ac(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x3cu), (uint32_t)(c->r[0]));  /* 031724ac MOV dword ptr [EDI + 0x3c],EAX */
    c->eip = 0x31724acu; recomp_jump(c, 0x31724afu); return;
}

void fn_031724af(X86 *RECOMP_CTX c) {
    {   /* 031724af CMP byte ptr [ESI + 0xd4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd4u);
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
    c->eip = 0x31724afu; recomp_jump(c, 0x31724b6u); return;
}

void fn_031724b6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31724b6u; recomp_jump(c, 0x317264cu); return; }  /* 031724b6 JE 0x317264c */
    c->eip = 0x31724b6u; recomp_jump(c, 0x31724bcu); return;
}

void fn_031724bc(X86 *RECOMP_CTX c) {
    {   /* 031724bc CMP dword ptr [ESI + 0xe0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xe0u);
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
    c->eip = 0x31724bcu; recomp_jump(c, 0x31724c3u); return;
}

void fn_031724c3(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x31724c3u; recomp_jump(c, 0x317264cu); return; }  /* 031724c3 JBE 0x317264c */
    c->eip = 0x31724c3u; recomp_jump(c, 0x31724c9u); return;
}

void fn_031724c9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 031724c9 FLD float ptr [EBP + -0x4] */
    c->eip = 0x31724c9u; recomp_jump(c, 0x31724ccu); return;
}

void fn_031724cc(X86 *RECOMP_CTX c) {
    {   /* 031724cc SUB ESP,0x8 */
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
    c->eip = 0x31724ccu; recomp_jump(c, 0x31724cfu); return;
}

void fn_031724cf(X86 *RECOMP_CTX c) {
    {   /* 031724cf FMUL float ptr [ESI + 0xd0] */
        double v_ = (double)rdf32((c->r[6] + 0xd0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31724cfu; recomp_jump(c, 0x31724d5u); return;
}

void fn_031724d5(X86 *RECOMP_CTX c) {
    {   /* 031724d5 FADD float ptr [EDI + 0x78] */
        double v_ = (double)rdf32((c->r[7] + 0x78u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x31724d5u; recomp_jump(c, 0x31724d8u); return;
}

void fn_031724d8(X86 *RECOMP_CTX c) {
    wrf32((c->r[7] + 0x78u), fto_float(c, ST(c, 0)));  /* 031724d8 FST float ptr [EDI + 0x78] */
    c->eip = 0x31724d8u; recomp_jump(c, 0x31724dbu); return;
}

void fn_031724db(X86 *RECOMP_CTX c) {
    {   /* 031724db FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x31724dbu; recomp_jump(c, 0x31724deu); return;
}

void fn_031724de(X86 *RECOMP_CTX c) {
    {   /* 031724de CALL dword ptr [0x31db2d8] */
        uint32_t t_ = rd32(0x31db2d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x31724e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31724deu; recomp_jump(c, 0x31724e4u); return;
}

void fn_031724e4(X86 *RECOMP_CTX c) {
    {   /* 031724e4 ADD ESP,0x4 */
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
    c->eip = 0x31724e4u; recomp_jump(c, 0x31724e7u); return;
}

void fn_031724e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 031724e7 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x31724e7u; recomp_jump(c, 0x31724eau); return;
}

void fn_031724ea(X86 *RECOMP_CTX c) {
    {   /* 031724ea FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31724eau; recomp_jump(c, 0x31724edu); return;
}

void fn_031724ed(X86 *RECOMP_CTX c) {
    {   /* 031724ed CALL 0x316f580 */
        c->r[4] -= 4; wr32(c->r[4], 0x31724f2u);
        recomp_call(c, 0x316f580u);
    }
    c->eip = 0x31724edu; recomp_jump(c, 0x31724f2u); return;
}

void fn_031724f2(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 031724f2 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x31724f2u; recomp_jump(c, 0x31724f5u); return;
}

void fn_031724f5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031724f5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31724f5u; recomp_jump(c, 0x31724f8u); return;
}

void fn_031724f8(X86 *RECOMP_CTX c) {
    {   /* 031724f8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31724f8u; recomp_jump(c, 0x31724fau); return;
}

void fn_031724fa(X86 *RECOMP_CTX c) {
    {   /* 031724fa FSUBR float ptr [EDI + 0x78] */
        double v_ = (double)rdf32((c->r[7] + 0x78u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x31724fau; recomp_jump(c, 0x31724fdu); return;
}

void fn_031724fd(X86 *RECOMP_CTX c) {
    {   /* 031724fd FSTP float ptr [EDI + 0x30] */
        wrf32((c->r[7] + 0x30u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31724fdu; recomp_jump(c, 0x3172500u); return;
}

void fn_03172500(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(rd32((c->r[6] + 0xe0u))), 0x3172500u);  /* 03172500 DIV dword ptr [ESI + 0xe0] */
    c->eip = 0x3172500u; recomp_jump(c, 0x3172506u); return;
}

void fn_03172506(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x54u));  /* 03172506 MOV EAX,dword ptr [EDI + 0x54] */
    c->eip = 0x3172506u; recomp_jump(c, 0x3172509u); return;
}

void fn_03172509(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 03172509 MOV ECX,EDX */
    c->eip = 0x3172509u; recomp_jump(c, 0x317250bu); return;
}

void fn_0317250b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0317250b MOV EDX,EAX */
    c->eip = 0x317250bu; recomp_jump(c, 0x317250du); return;
}

void fn_0317250d(X86 *RECOMP_CTX c) {
    {   /* 0317250d AND EDX,0xf */
        uint32_t r_ = (c->r[2] & 0xfu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317250du; recomp_jump(c, 0x3172510u); return;
}

void fn_03172510(X86 *RECOMP_CTX c) {
    {   /* 03172510 CMP ECX,EDX */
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
    c->eip = 0x3172510u; recomp_jump(c, 0x3172512u); return;
}

void fn_03172512(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3172512u; recomp_jump(c, 0x317264cu); return; }  /* 03172512 JE 0x317264c */
    c->eip = 0x3172512u; recomp_jump(c, 0x3172518u); return;
}

void fn_03172518(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 03172518 MOV EDX,EAX */
    c->eip = 0x3172518u; recomp_jump(c, 0x317251au); return;
}

void fn_0317251a(X86 *RECOMP_CTX c) {
    {   /* 0317251a XOR EDX,ECX */
        uint32_t r_ = (c->r[2] ^ c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317251au; recomp_jump(c, 0x317251cu); return;
}

void fn_0317251c(X86 *RECOMP_CTX c) {
    {   /* 0317251c AND EDX,0xf */
        uint32_t r_ = (c->r[2] & 0xfu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317251cu; recomp_jump(c, 0x317251fu); return;
}

void fn_0317251f(X86 *RECOMP_CTX c) {
    {   /* 0317251f XOR EDX,EAX */
        uint32_t r_ = (c->r[2] ^ c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317251fu; recomp_jump(c, 0x3172521u); return;
}

void fn_03172521(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x54u), (uint32_t)(c->r[2]));  /* 03172521 MOV dword ptr [EDI + 0x54],EDX */
    c->eip = 0x3172521u; recomp_jump(c, 0x3172524u); return;
}

void fn_03172524(X86 *RECOMP_CTX c) {
    {   /* 03172524 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3172524u; recomp_jump(c, 0x3172526u); return;
}

void fn_03172526(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x1u);  /* 03172526 LEA EAX,dword ptr [ECX + 0x1] */
    c->eip = 0x3172526u; recomp_jump(c, 0x3172529u); return;
}

void fn_03172529(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(rd32((c->r[6] + 0xe0u))), 0x3172529u);  /* 03172529 DIV dword ptr [ESI + 0xe0] */
    c->eip = 0x3172529u; recomp_jump(c, 0x317252fu); return;
}

void fn_0317252f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0xe4u));  /* 0317252f MOV EBX,dword ptr [ESI + 0xe4] */
    c->eip = 0x317252fu; recomp_jump(c, 0x3172535u); return;
}

void fn_03172535(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03172535 MOV EAX,ECX */
    c->eip = 0x3172535u; recomp_jump(c, 0x3172537u); return;
}

void fn_03172537(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 03172537 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x3172537u; recomp_jump(c, 0x317253au); return;
}

void fn_0317253a(X86 *RECOMP_CTX c) {
    {   /* 0317253a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317253au; recomp_jump(c, 0x317253cu); return;
}

void fn_0317253c(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(c->r[3]), 0x317253cu);  /* 0317253c DIV EBX */
    c->eip = 0x317253cu; recomp_jump(c, 0x317253eu); return;
}

void fn_0317253e(X86 *RECOMP_CTX c) {
    {   /* 0317253e SUB ECX,EDX */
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
    c->eip = 0x317253eu; recomp_jump(c, 0x3172540u); return;
}

void fn_03172540(X86 *RECOMP_CTX c) {
    {   /* 03172540 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3172540u; recomp_jump(c, 0x3172542u); return;
}

void fn_03172542(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 03172542 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x3172542u; recomp_jump(c, 0x3172545u); return;
}

void fn_03172545(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 03172545 FILD dword ptr [EBP + -0xc] */
    c->eip = 0x3172545u; recomp_jump(c, 0x3172548u); return;
}

void fn_03172548(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 03172548 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x3172548u; recomp_jump(c, 0x317254bu); return;
}

void fn_0317254b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x317254bu; recomp_jump(c, 0x3172553u); return; }  /* 0317254b JGE 0x3172553 */
    c->eip = 0x317254bu; recomp_jump(c, 0x317254du); return;
}

void fn_0317254d(X86 *RECOMP_CTX c) {
    {   /* 0317254d FADD float ptr [0x31dd264] */
        double v_ = (double)rdf32(0x31dd264u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x317254du; recomp_jump(c, 0x3172553u); return;
}

void fn_03172553(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 03172553 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x3172553u; recomp_jump(c, 0x3172556u); return;
}

void fn_03172556(X86 *RECOMP_CTX c) {
    {   /* 03172556 FMUL float ptr [ESI + 0xe8] */
        double v_ = (double)rdf32((c->r[6] + 0xe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172556u; recomp_jump(c, 0x317255cu); return;
}

void fn_0317255c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0317255c MOV EAX,ECX */
    c->eip = 0x317255cu; recomp_jump(c, 0x317255eu); return;
}

void fn_0317255e(X86 *RECOMP_CTX c) {
    {   /* 0317255e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317255eu; recomp_jump(c, 0x3172560u); return;
}

void fn_03172560(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(c->r[3]), 0x3172560u);  /* 03172560 DIV EBX */
    c->eip = 0x3172560u; recomp_jump(c, 0x3172562u); return;
}

void fn_03172562(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 03172562 MOV EBX,EDX */
    c->eip = 0x3172562u; recomp_jump(c, 0x3172564u); return;
}

void fn_03172564(X86 *RECOMP_CTX c) {
    {   /* 03172564 SUB ECX,EBX */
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
    c->eip = 0x3172564u; recomp_jump(c, 0x3172566u); return;
}

void fn_03172566(X86 *RECOMP_CTX c) {
    {   /* 03172566 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3172566u; recomp_jump(c, 0x3172568u); return;
}

void fn_03172568(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 03172568 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x3172568u; recomp_jump(c, 0x317256bu); return;
}

void fn_0317256b(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 0317256b FILD dword ptr [EBP + 0x8] */
    c->eip = 0x317256bu; recomp_jump(c, 0x317256eu); return;
}

void fn_0317256e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x317256eu; recomp_jump(c, 0x3172576u); return; }  /* 0317256e JGE 0x3172576 */
    c->eip = 0x317256eu; recomp_jump(c, 0x3172570u); return;
}

void fn_03172570(X86 *RECOMP_CTX c) {
    {   /* 03172570 FADD float ptr [0x31dd264] */
        double v_ = (double)rdf32(0x31dd264u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3172570u; recomp_jump(c, 0x3172576u); return;
}

void fn_03172576(X86 *RECOMP_CTX c) {
    {   /* 03172576 FMUL float ptr [ESI + 0xe8] */
        double v_ = (double)rdf32((c->r[6] + 0xe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172576u; recomp_jump(c, 0x317257cu); return;
}

void fn_0317257c(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + 0x21eu)));  /* 0317257c MOVSX EAX,word ptr [ESI + 0x21e] */
    c->eip = 0x317257cu; recomp_jump(c, 0x3172583u); return;
}

void fn_03172583(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 03172583 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x3172583u; recomp_jump(c, 0x3172586u); return;
}

void fn_03172586(X86 *RECOMP_CTX c) {
    {   /* 03172586 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3172586u; recomp_jump(c, 0x3172588u); return;
}

void fn_03172588(X86 *RECOMP_CTX c) {
    {   /* 03172588 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3172588u; recomp_jump(c, 0x317258bu); return;
}

void fn_0317258b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0317258b MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x317258bu; recomp_jump(c, 0x317258eu); return;
}

void fn_0317258e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 0317258e FILD dword ptr [EBP + 0x8] */
    c->eip = 0x317258eu; recomp_jump(c, 0x3172591u); return;
}

void fn_03172591(X86 *RECOMP_CTX c) {
    {   /* 03172591 FMUL float ptr [0x321edbc] */
        double v_ = (double)rdf32(0x321edbcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172591u; recomp_jump(c, 0x3172597u); return;
}

void fn_03172597(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 03172597 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x3172597u; recomp_jump(c, 0x317259au); return;
}

void fn_0317259a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x317259au; recomp_jump(c, 0x31725a2u); return; }  /* 0317259a JGE 0x31725a2 */
    c->eip = 0x317259au; recomp_jump(c, 0x317259cu); return;
}

void fn_0317259c(X86 *RECOMP_CTX c) {
    {   /* 0317259c FADD float ptr [0x31dd264] */
        double v_ = (double)rdf32(0x31dd264u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x317259cu; recomp_jump(c, 0x31725a2u); return;
}

void fn_031725a2(X86 *RECOMP_CTX c) {
    {   /* 031725a2 FMUL float ptr [ESI + 0x13c] */
        double v_ = (double)rdf32((c->r[6] + 0x13cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31725a2u; recomp_jump(c, 0x31725a8u); return;
}

void fn_031725a8(X86 *RECOMP_CTX c) {
    {   /* 031725a8 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31725a8u; recomp_jump(c, 0x31725aau); return;
}

void fn_031725aa(X86 *RECOMP_CTX c) {
    {   /* 031725aa FMUL float ptr [0x3219558] */
        double v_ = (double)rdf32(0x3219558u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31725aau; recomp_jump(c, 0x31725b0u); return;
}

void fn_031725b0(X86 *RECOMP_CTX c) {
    {   /* 031725b0 CALL 0x31c45a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x31725b5u);
        recomp_call(c, 0x31c45a4u);
    }
    c->eip = 0x31725b0u; recomp_jump(c, 0x31725b5u); return;
}

void fn_031725b5(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + 0x40u), (uint16_t)((uint16_t)c->r[0]));  /* 031725b5 MOV word ptr [EDI + 0x40],AX */
    c->eip = 0x31725b5u; recomp_jump(c, 0x31725b9u); return;
}

void fn_031725b9(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + 0x220u)));  /* 031725b9 MOVSX EDX,word ptr [ESI + 0x220] */
    c->eip = 0x31725b9u; recomp_jump(c, 0x31725c0u); return;
}

void fn_031725c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 031725c0 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x31725c0u; recomp_jump(c, 0x31725c3u); return;
}

void fn_031725c3(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 031725c3 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x31725c3u; recomp_jump(c, 0x31725c6u); return;
}

void fn_031725c6(X86 *RECOMP_CTX c) {
    {   /* 031725c6 FMUL float ptr [0x321edbc] */
        double v_ = (double)rdf32(0x321edbcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31725c6u; recomp_jump(c, 0x31725ccu); return;
}

void fn_031725cc(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 031725cc FXCH ST0,ST1 */
    c->eip = 0x31725ccu; recomp_jump(c, 0x31725ceu); return;
}

void fn_031725ce(X86 *RECOMP_CTX c) {
    {   /* 031725ce FMUL float ptr [ESI + 0x140] */
        double v_ = (double)rdf32((c->r[6] + 0x140u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31725ceu; recomp_jump(c, 0x31725d4u); return;
}

void fn_031725d4(X86 *RECOMP_CTX c) {
    {   /* 031725d4 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31725d4u; recomp_jump(c, 0x31725d6u); return;
}

void fn_031725d6(X86 *RECOMP_CTX c) {
    {   /* 031725d6 FMUL float ptr [0x3219558] */
        double v_ = (double)rdf32(0x3219558u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31725d6u; recomp_jump(c, 0x31725dcu); return;
}

void fn_031725dc(X86 *RECOMP_CTX c) {
    {   /* 031725dc CALL 0x31c45a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x31725e1u);
        recomp_call(c, 0x31c45a4u);
    }
    c->eip = 0x31725dcu; recomp_jump(c, 0x31725e1u); return;
}

void fn_031725e1(X86 *RECOMP_CTX c) {
    {   /* 031725e1 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31725e1u; recomp_jump(c, 0x31725e3u); return;
}

void fn_031725e3(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + 0x42u), (uint16_t)((uint16_t)c->r[0]));  /* 031725e3 MOV word ptr [EDI + 0x42],AX */
    c->eip = 0x31725e3u; recomp_jump(c, 0x31725e7u); return;
}

void fn_031725e7(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + 0x21eu)));  /* 031725e7 MOVSX EAX,word ptr [ESI + 0x21e] */
    c->eip = 0x31725e7u; recomp_jump(c, 0x31725eeu); return;
}

void fn_031725ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 031725ee MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x31725eeu; recomp_jump(c, 0x31725f1u); return;
}

void fn_031725f1(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 031725f1 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x31725f1u; recomp_jump(c, 0x31725f4u); return;
}

void fn_031725f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 031725f4 MOV dword ptr [EBP + 0x8],EBX */
    c->eip = 0x31725f4u; recomp_jump(c, 0x31725f7u); return;
}

void fn_031725f7(X86 *RECOMP_CTX c) {
    {   /* 031725f7 FMUL float ptr [0x321edbc] */
        double v_ = (double)rdf32(0x321edbcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31725f7u; recomp_jump(c, 0x31725fdu); return;
}

void fn_031725fd(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 031725fd FILD dword ptr [EBP + 0x8] */
    c->eip = 0x31725fdu; recomp_jump(c, 0x3172600u); return;
}

void fn_03172600(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x3172600u; recomp_jump(c, 0x3172608u); return; }  /* 03172600 JGE 0x3172608 */
    c->eip = 0x3172600u; recomp_jump(c, 0x3172602u); return;
}

void fn_03172602(X86 *RECOMP_CTX c) {
    {   /* 03172602 FADD float ptr [0x31dd264] */
        double v_ = (double)rdf32(0x31dd264u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x3172602u; recomp_jump(c, 0x3172608u); return;
}

void fn_03172608(X86 *RECOMP_CTX c) {
    {   /* 03172608 FMUL float ptr [ESI + 0x13c] */
        double v_ = (double)rdf32((c->r[6] + 0x13cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172608u; recomp_jump(c, 0x317260eu); return;
}

void fn_0317260e(X86 *RECOMP_CTX c) {
    {   /* 0317260e FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317260eu; recomp_jump(c, 0x3172610u); return;
}

void fn_03172610(X86 *RECOMP_CTX c) {
    {   /* 03172610 FMUL float ptr [0x3219558] */
        double v_ = (double)rdf32(0x3219558u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172610u; recomp_jump(c, 0x3172616u); return;
}

void fn_03172616(X86 *RECOMP_CTX c) {
    {   /* 03172616 CALL 0x31c45a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x317261bu);
        recomp_call(c, 0x31c45a4u);
    }
    c->eip = 0x3172616u; recomp_jump(c, 0x317261bu); return;
}

void fn_0317261b(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + 0x44u), (uint16_t)((uint16_t)c->r[0]));  /* 0317261b MOV word ptr [EDI + 0x44],AX */
    c->eip = 0x317261bu; recomp_jump(c, 0x317261fu); return;
}

void fn_0317261f(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + 0x220u)));  /* 0317261f MOVSX ECX,word ptr [ESI + 0x220] */
    c->eip = 0x317261fu; recomp_jump(c, 0x3172626u); return;
}

void fn_03172626(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 03172626 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x3172626u; recomp_jump(c, 0x3172629u); return;
}

void fn_03172629(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 03172629 FILD dword ptr [EBP + 0x8] */
    c->eip = 0x3172629u; recomp_jump(c, 0x317262cu); return;
}

void fn_0317262c(X86 *RECOMP_CTX c) {
    {   /* 0317262c FMUL float ptr [0x321edbc] */
        double v_ = (double)rdf32(0x321edbcu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317262cu; recomp_jump(c, 0x3172632u); return;
}

void fn_03172632(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 03172632 FLD float ptr [EBP + -0xc] */
    c->eip = 0x3172632u; recomp_jump(c, 0x3172635u); return;
}

void fn_03172635(X86 *RECOMP_CTX c) {
    {   /* 03172635 FMUL float ptr [ESI + 0x140] */
        double v_ = (double)rdf32((c->r[6] + 0x140u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x3172635u; recomp_jump(c, 0x317263bu); return;
}

void fn_0317263b(X86 *RECOMP_CTX c) {
    {   /* 0317263b FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317263bu; recomp_jump(c, 0x317263du); return;
}

void fn_0317263d(X86 *RECOMP_CTX c) {
    {   /* 0317263d FMUL float ptr [0x3219558] */
        double v_ = (double)rdf32(0x3219558u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x317263du; recomp_jump(c, 0x3172643u); return;
}

void fn_03172643(X86 *RECOMP_CTX c) {
    {   /* 03172643 CALL 0x31c45a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x3172648u);
        recomp_call(c, 0x31c45a4u);
    }
    c->eip = 0x3172643u; recomp_jump(c, 0x3172648u); return;
}

void fn_03172648(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + 0x46u), (uint16_t)((uint16_t)c->r[0]));  /* 03172648 MOV word ptr [EDI + 0x46],AX */
    c->eip = 0x3172648u; recomp_jump(c, 0x317264cu); return;
}

void fn_0317264c(X86 *RECOMP_CTX c) {
    {   /* 0317264c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x317264cu; recomp_jump(c, 0x317264du); return;
}

void fn_0317264d(X86 *RECOMP_CTX c) {
    {   /* 0317264d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x317264du; recomp_jump(c, 0x317264eu); return;
}

void fn_0317264e(X86 *RECOMP_CTX c) {
    {   /* 0317264e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x317264eu; recomp_jump(c, 0x317264fu); return;
}

void fn_0317264f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0317264f MOV ESP,EBP */
    c->eip = 0x317264fu; recomp_jump(c, 0x3172651u); return;
}

void fn_03172651(X86 *RECOMP_CTX c) {
    {   /* 03172651 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3172651u; recomp_jump(c, 0x3172652u); return;
}

void fn_03172652(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03172652 RET 0xc */
}

void fn_03173530(X86 *RECOMP_CTX c) {
    {   /* 03173530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173530u; recomp_jump(c, 0x3173531u); return;
}

void fn_03173531(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03173531 MOV EBP,ESP */
    c->eip = 0x3173531u; recomp_jump(c, 0x3173533u); return;
}

void fn_03173533(X86 *RECOMP_CTX c) {
    {   /* 03173533 SUB ESP,0x54 */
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
    c->eip = 0x3173533u; recomp_jump(c, 0x3173536u); return;
}

void fn_03173536(X86 *RECOMP_CTX c) {
    {   /* 03173536 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173536u; recomp_jump(c, 0x3173537u); return;
}

void fn_03173537(X86 *RECOMP_CTX c) {
    {   /* 03173537 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173537u; recomp_jump(c, 0x3173538u); return;
}

void fn_03173538(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03173538 MOV ESI,ECX */
    c->eip = 0x3173538u; recomp_jump(c, 0x317353au); return;
}

void fn_0317353a(X86 *RECOMP_CTX c) {
    {   /* 0317353a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317353au; recomp_jump(c, 0x317353cu); return;
}

void fn_0317353c(X86 *RECOMP_CTX c) {
    {   /* 0317353c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317353cu; recomp_jump(c, 0x317353du); return;
}

void fn_0317353d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 0317353d LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x317353du; recomp_jump(c, 0x3173540u); return;
}

void fn_03173540(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321f058u));  /* 03173540 MOV dword ptr [ESI],0x321f058 */
    c->eip = 0x3173540u; recomp_jump(c, 0x3173546u); return;
}

void fn_03173546(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0xffffffffu));  /* 03173546 MOV dword ptr [ESI + 0x4],0xffffffff */
    c->eip = 0x3173546u; recomp_jump(c, 0x317354du); return;
}

void fn_0317354d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0317354d MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x317354du; recomp_jump(c, 0x3173550u); return;
}

void fn_03173550(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03173550 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3173550u; recomp_jump(c, 0x3173553u); return;
}

void fn_03173553(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 03173553 MOV dword ptr [EDI + 0xc],EBX */
    c->eip = 0x3173553u; recomp_jump(c, 0x3173556u); return;
}

void fn_03173556(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 03173556 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x3173556u; recomp_jump(c, 0x3173559u); return;
}

void fn_03173559(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1cu);  /* 03173559 LEA EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x3173559u; recomp_jump(c, 0x317355cu); return;
}

void fn_0317355c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40u;  /* 0317355c MOV ECX,0x40 */
    c->eip = 0x317355cu; recomp_jump(c, 0x3173561u); return;
}

void fn_03173561(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 03173561 MOV dword ptr [EAX],EBX */
    c->eip = 0x3173561u; recomp_jump(c, 0x3173563u); return;
}

void fn_03173563(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 03173563 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x3173563u; recomp_jump(c, 0x3173566u); return;
}

void fn_03173566(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 03173566 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x3173566u; recomp_jump(c, 0x3173569u); return;
}

void fn_03173569(X86 *RECOMP_CTX c) {
    {   /* 03173569 ADD EAX,0xc */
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
    c->eip = 0x3173569u; recomp_jump(c, 0x317356cu); return;
}

void fn_0317356c(X86 *RECOMP_CTX c) {
    {   /* 0317356c SUB ECX,0x1 */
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
    c->eip = 0x317356cu; recomp_jump(c, 0x317356fu); return;
}

void fn_0317356f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x317356fu; recomp_jump(c, 0x3173561u); return; }  /* 0317356f JNE 0x3173561 */
    c->eip = 0x317356fu; recomp_jump(c, 0x3173571u); return;
}

void fn_03173571(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x320u), (uint32_t)(c->r[3]));  /* 03173571 MOV dword ptr [ESI + 0x320],EBX */
    c->eip = 0x3173571u; recomp_jump(c, 0x3173577u); return;
}

void fn_03173577(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x724u), (uint32_t)(c->r[3]));  /* 03173577 MOV dword ptr [ESI + 0x724],EBX */
    c->eip = 0x3173577u; recomp_jump(c, 0x317357du); return;
}

void fn_0317357d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x728u), (uint8_t)((uint8_t)c->r[3]));  /* 0317357d MOV byte ptr [ESI + 0x728],BL */
    c->eip = 0x317357du; recomp_jump(c, 0x3173583u); return;
}

void fn_03173583(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x72cu), (uint32_t)(c->r[3]));  /* 03173583 MOV dword ptr [ESI + 0x72c],EBX */
    c->eip = 0x3173583u; recomp_jump(c, 0x3173589u); return;
}

void fn_03173589(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x730u), (uint32_t)(c->r[3]));  /* 03173589 MOV dword ptr [ESI + 0x730],EBX */
    c->eip = 0x3173589u; recomp_jump(c, 0x317358fu); return;
}

void fn_0317358f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x74cu);  /* 0317358f LEA ECX,dword ptr [ESI + 0x74c] */
    c->eip = 0x317358fu; recomp_jump(c, 0x3173595u); return;
}

void fn_03173595(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x734u), (uint32_t)(c->r[3]));  /* 03173595 MOV dword ptr [ESI + 0x734],EBX */
    c->eip = 0x3173595u; recomp_jump(c, 0x317359bu); return;
}

void fn_0317359b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x738u), (uint32_t)(c->r[3]));  /* 0317359b MOV dword ptr [ESI + 0x738],EBX */
    c->eip = 0x317359bu; recomp_jump(c, 0x31735a1u); return;
}

void fn_031735a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x73cu), (uint32_t)(c->r[3]));  /* 031735a1 MOV dword ptr [ESI + 0x73c],EBX */
    c->eip = 0x31735a1u; recomp_jump(c, 0x31735a7u); return;
}

void fn_031735a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x740u), (uint32_t)(c->r[3]));  /* 031735a7 MOV dword ptr [ESI + 0x740],EBX */
    c->eip = 0x31735a7u; recomp_jump(c, 0x31735adu); return;
}

void fn_031735ad(X86 *RECOMP_CTX c) {
    {   /* 031735ad CALL 0x3173e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x31735b2u);
        recomp_call(c, 0x3173e40u);
    }
    c->eip = 0x31735adu; recomp_jump(c, 0x31735b2u); return;
}

void fn_031735b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x868u), (uint32_t)(0x43960000u));  /* 031735b2 MOV dword ptr [ESI + 0x868],0x43960000 */
    c->eip = 0x31735b2u; recomp_jump(c, 0x31735bcu); return;
}

void fn_031735bc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f000000u;  /* 031735bc MOV EAX,0x3f000000 */
    c->eip = 0x31735bcu; recomp_jump(c, 0x31735c1u); return;
}

void fn_031735c1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x84cu), (uint8_t)((uint8_t)c->r[3]));  /* 031735c1 MOV byte ptr [ESI + 0x84c],BL */
    c->eip = 0x31735c1u; recomp_jump(c, 0x31735c7u); return;
}

void fn_031735c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x850u), (uint32_t)(c->r[3]));  /* 031735c7 MOV dword ptr [ESI + 0x850],EBX */
    c->eip = 0x31735c7u; recomp_jump(c, 0x31735cdu); return;
}

void fn_031735cd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x858u), (uint8_t)((uint8_t)c->r[3]));  /* 031735cd MOV byte ptr [ESI + 0x858],BL */
    c->eip = 0x31735cdu; recomp_jump(c, 0x31735d3u); return;
}

void fn_031735d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x860u), (uint32_t)(c->r[3]));  /* 031735d3 MOV dword ptr [ESI + 0x860],EBX */
    c->eip = 0x31735d3u; recomp_jump(c, 0x31735d9u); return;
}

void fn_031735d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x864u), (uint32_t)(c->r[3]));  /* 031735d9 MOV dword ptr [ESI + 0x864],EBX */
    c->eip = 0x31735d9u; recomp_jump(c, 0x31735dfu); return;
}

void fn_031735df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x874u), (uint32_t)(c->r[0]));  /* 031735df MOV dword ptr [ESI + 0x874],EAX */
    c->eip = 0x31735dfu; recomp_jump(c, 0x31735e5u); return;
}

void fn_031735e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[0]));  /* 031735e5 MOV dword ptr [ESI + 0x878],EAX */
    c->eip = 0x31735e5u; recomp_jump(c, 0x31735ebu); return;
}

void fn_031735eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x87cu), (uint32_t)(c->r[0]));  /* 031735eb MOV dword ptr [ESI + 0x87c],EAX */
    c->eip = 0x31735ebu; recomp_jump(c, 0x31735f1u); return;
}

void fn_031735f1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x880u), (uint32_t)(c->r[0]));  /* 031735f1 MOV dword ptr [ESI + 0x880],EAX */
    c->eip = 0x31735f1u; recomp_jump(c, 0x31735f7u); return;
}

void fn_031735f7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x868u)));  /* 031735f7 FLD float ptr [ESI + 0x868] */
    c->eip = 0x31735f7u; recomp_jump(c, 0x31735fdu); return;
}

void fn_031735fd(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 031735fd FLD ST0 */
    c->eip = 0x31735fdu; recomp_jump(c, 0x31735ffu); return;
}

void fn_031735ff(X86 *RECOMP_CTX c) {
    {   /* 031735ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31735ffu; recomp_jump(c, 0x3173600u); return;
}

void fn_03173600(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 03173600 FMUL ST1 */
    c->eip = 0x3173600u; recomp_jump(c, 0x3173602u); return;
}

void fn_03173602(X86 *RECOMP_CTX c) {
    {   /* 03173602 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173602u; recomp_jump(c, 0x3173604u); return;
}

void fn_03173604(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03173604 MOV ECX,EDI */
    c->eip = 0x3173604u; recomp_jump(c, 0x3173606u); return;
}

void fn_03173606(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x884u), (uint8_t)(0x1u));  /* 03173606 MOV byte ptr [ESI + 0x884],0x1 */
    c->eip = 0x3173606u; recomp_jump(c, 0x317360du); return;
}

void fn_0317360d(X86 *RECOMP_CTX c) {
    {   /* 0317360d FSTP float ptr [ESI + 0x86c] */
        wrf32((c->r[6] + 0x86cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x317360du; recomp_jump(c, 0x3173613u); return;
}

void fn_03173613(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x885u), (uint8_t)(0x1u));  /* 03173613 MOV byte ptr [ESI + 0x885],0x1 */
    c->eip = 0x3173613u; recomp_jump(c, 0x317361au); return;
}

void fn_0317361a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x886u), (uint8_t)((uint8_t)c->r[3]));  /* 0317361a MOV byte ptr [ESI + 0x886],BL */
    c->eip = 0x317361au; recomp_jump(c, 0x3173620u); return;
}

void fn_03173620(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x887u), (uint8_t)((uint8_t)c->r[3]));  /* 03173620 MOV byte ptr [ESI + 0x887],BL */
    c->eip = 0x3173620u; recomp_jump(c, 0x3173626u); return;
}

void fn_03173626(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 03173626 FSTP ST0 */
    c->eip = 0x3173626u; recomp_jump(c, 0x3173628u); return;
}

void fn_03173628(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8acu), (uint32_t)(c->r[3]));  /* 03173628 MOV dword ptr [ESI + 0x8ac],EBX */
    c->eip = 0x3173628u; recomp_jump(c, 0x317362eu); return;
}

void fn_0317362e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b4u), (uint32_t)(c->r[3]));  /* 0317362e MOV dword ptr [ESI + 0x8b4],EBX */
    c->eip = 0x317362eu; recomp_jump(c, 0x3173634u); return;
}

void fn_03173634(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8d8u), (uint32_t)(c->r[3]));  /* 03173634 MOV dword ptr [ESI + 0x8d8],EBX */
    c->eip = 0x3173634u; recomp_jump(c, 0x317363au); return;
}

void fn_0317363a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8dcu), (uint32_t)(c->r[3]));  /* 0317363a MOV dword ptr [ESI + 0x8dc],EBX */
    c->eip = 0x317363au; recomp_jump(c, 0x3173640u); return;
}

void fn_03173640(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e0u), (uint32_t)(c->r[3]));  /* 03173640 MOV dword ptr [ESI + 0x8e0],EBX */
    c->eip = 0x3173640u; recomp_jump(c, 0x3173646u); return;
}

void fn_03173646(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e4u), (uint32_t)(c->r[3]));  /* 03173646 MOV dword ptr [ESI + 0x8e4],EBX */
    c->eip = 0x3173646u; recomp_jump(c, 0x317364cu); return;
}

void fn_0317364c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e8u), (uint32_t)(c->r[3]));  /* 0317364c MOV dword ptr [ESI + 0x8e8],EBX */
    c->eip = 0x317364cu; recomp_jump(c, 0x3173652u); return;
}

void fn_03173652(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8ecu), (uint32_t)(c->r[3]));  /* 03173652 MOV dword ptr [ESI + 0x8ec],EBX */
    c->eip = 0x3173652u; recomp_jump(c, 0x3173658u); return;
}

void fn_03173658(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f0u), (uint32_t)(c->r[3]));  /* 03173658 MOV dword ptr [ESI + 0x8f0],EBX */
    c->eip = 0x3173658u; recomp_jump(c, 0x317365eu); return;
}

void fn_0317365e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f4u), (uint32_t)(c->r[3]));  /* 0317365e MOV dword ptr [ESI + 0x8f4],EBX */
    c->eip = 0x317365eu; recomp_jump(c, 0x3173664u); return;
}

void fn_03173664(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f8u), (uint32_t)(c->r[3]));  /* 03173664 MOV dword ptr [ESI + 0x8f8],EBX */
    c->eip = 0x3173664u; recomp_jump(c, 0x317366au); return;
}

void fn_0317366a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8fcu), (uint32_t)(c->r[3]));  /* 0317366a MOV dword ptr [ESI + 0x8fc],EBX */
    c->eip = 0x317366au; recomp_jump(c, 0x3173670u); return;
}

void fn_03173670(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x900u), (uint32_t)(c->r[3]));  /* 03173670 MOV dword ptr [ESI + 0x900],EBX */
    c->eip = 0x3173670u; recomp_jump(c, 0x3173676u); return;
}

void fn_03173676(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x904u), (uint32_t)(c->r[3]));  /* 03173676 MOV dword ptr [ESI + 0x904],EBX */
    c->eip = 0x3173676u; recomp_jump(c, 0x317367cu); return;
}

void fn_0317367c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x908u), (uint32_t)(c->r[3]));  /* 0317367c MOV dword ptr [ESI + 0x908],EBX */
    c->eip = 0x317367cu; recomp_jump(c, 0x3173682u); return;
}

void fn_03173682(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90cu), (uint32_t)(c->r[3]));  /* 03173682 MOV dword ptr [ESI + 0x90c],EBX */
    c->eip = 0x3173682u; recomp_jump(c, 0x3173688u); return;
}

void fn_03173688(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x910u), (uint32_t)(c->r[3]));  /* 03173688 MOV dword ptr [ESI + 0x910],EBX */
    c->eip = 0x3173688u; recomp_jump(c, 0x317368eu); return;
}

void fn_0317368e(X86 *RECOMP_CTX c) {
    {   /* 0317368e CALL 0x3174410 */
        c->r[4] -= 4; wr32(c->r[4], 0x3173693u);
        recomp_call(c, 0x3174410u);
    }
    c->eip = 0x317368eu; recomp_jump(c, 0x3173693u); return;
}

void fn_03173693(X86 *RECOMP_CTX c) {
    {   /* 03173693 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173693u; recomp_jump(c, 0x3173694u); return;
}

void fn_03173694(X86 *RECOMP_CTX c) {
    {   /* 03173694 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173694u; recomp_jump(c, 0x3173695u); return;
}

void fn_03173695(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03173695 MOV ECX,EDI */
    c->eip = 0x3173695u; recomp_jump(c, 0x3173697u); return;
}

void fn_03173697(X86 *RECOMP_CTX c) {
    {   /* 03173697 CALL 0x3174410 */
        c->r[4] -= 4; wr32(c->r[4], 0x317369cu);
        recomp_call(c, 0x3174410u);
    }
    c->eip = 0x3173697u; recomp_jump(c, 0x317369cu); return;
}

void fn_0317369c(X86 *RECOMP_CTX c) {
    {   /* 0317369c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x317369cu; recomp_jump(c, 0x317369eu); return;
}

void fn_0317369e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x324u);  /* 0317369e LEA EDI,dword ptr [ESI + 0x324] */
    c->eip = 0x317369eu; recomp_jump(c, 0x31736a4u); return;
}

void fn_031736a4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 031736a4 MOV ECX,0x100 */
    c->eip = 0x31736a4u; recomp_jump(c, 0x31736a9u); return;
}

void fn_031736a9(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 031736a9 STOSD.REP */
    c->eip = 0x31736a9u; recomp_jump(c, 0x31736abu); return;
}

void fn_031736ab(X86 *RECOMP_CTX c) {
    {   /* 031736ab PUSH 0x321f07c */
        uint32_t v_ = 0x321f07cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31736abu; recomp_jump(c, 0x31736b0u); return;
}

void fn_031736b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031736b0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31736b0u; recomp_jump(c, 0x31736b3u); return;
}

void fn_031736b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b8u), (uint32_t)(c->r[3]));  /* 031736b3 MOV dword ptr [ESI + 0x8b8],EBX */
    c->eip = 0x31736b3u; recomp_jump(c, 0x31736b9u); return;
}

void fn_031736b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bcu), (uint32_t)(c->r[3]));  /* 031736b9 MOV dword ptr [ESI + 0x8bc],EBX */
    c->eip = 0x31736b9u; recomp_jump(c, 0x31736bfu); return;
}

void fn_031736bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c0u), (uint32_t)(c->r[3]));  /* 031736bf MOV dword ptr [ESI + 0x8c0],EBX */
    c->eip = 0x31736bfu; recomp_jump(c, 0x31736c5u); return;
}

void fn_031736c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c4u), (uint32_t)(c->r[3]));  /* 031736c5 MOV dword ptr [ESI + 0x8c4],EBX */
    c->eip = 0x31736c5u; recomp_jump(c, 0x31736cbu); return;
}

void fn_031736cb(X86 *RECOMP_CTX c) {
    {   /* 031736cb CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31736d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31736cbu; recomp_jump(c, 0x31736d1u); return;
}

void fn_031736d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 031736d1 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x31736d1u; recomp_jump(c, 0x31736d7u); return;
}

void fn_031736d7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031736d7 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31736d7u; recomp_jump(c, 0x31736dau); return;
}

void fn_031736da(X86 *RECOMP_CTX c) {
    {   /* 031736da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31736dau; recomp_jump(c, 0x31736dbu); return;
}

void fn_031736db(X86 *RECOMP_CTX c) {
    {   /* 031736db CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31736e0u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x31736dbu; recomp_jump(c, 0x31736e0u); return;
}

void fn_031736e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031736e0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31736e0u; recomp_jump(c, 0x31736e3u); return;
}

void fn_031736e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8d8u), (uint32_t)(c->r[0]));  /* 031736e3 MOV dword ptr [ESI + 0x8d8],EAX */
    c->eip = 0x31736e3u; recomp_jump(c, 0x31736e9u); return;
}

void fn_031736e9(X86 *RECOMP_CTX c) {
    {   /* 031736e9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31736efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31736e9u; recomp_jump(c, 0x31736efu); return;
}

void fn_031736ef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x2u) & 0xffu);  /* 031736ef MOV AL,0x2 */
    c->eip = 0x31736efu; recomp_jump(c, 0x31736f1u); return;
}

void fn_031736f1(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffacu), (uint16_t)((uint16_t)c->r[3]));  /* 031736f1 MOV word ptr [EBP + -0x54],BX */
    c->eip = 0x31736f1u; recomp_jump(c, 0x31736f5u); return;
}

void fn_031736f5(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffaeu), (uint16_t)((uint16_t)c->r[3]));  /* 031736f5 MOV word ptr [EBP + -0x52],BX */
    c->eip = 0x31736f5u; recomp_jump(c, 0x31736f9u); return;
}

void fn_031736f9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb0u), (uint8_t)((uint8_t)c->r[0]));  /* 031736f9 MOV byte ptr [EBP + -0x50],AL */
    c->eip = 0x31736f9u; recomp_jump(c, 0x31736fcu); return;
}

void fn_031736fc(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb1u), (uint8_t)((uint8_t)c->r[3]));  /* 031736fc MOV byte ptr [EBP + -0x4f],BL */
    c->eip = 0x31736fcu; recomp_jump(c, 0x31736ffu); return;
}

void fn_031736ff(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb2u), (uint8_t)((uint8_t)c->r[3]));  /* 031736ff MOV byte ptr [EBP + -0x4e],BL */
    c->eip = 0x31736ffu; recomp_jump(c, 0x3173702u); return;
}

void fn_03173702(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb3u), (uint8_t)((uint8_t)c->r[3]));  /* 03173702 MOV byte ptr [EBP + -0x4d],BL */
    c->eip = 0x3173702u; recomp_jump(c, 0x3173705u); return;
}

void fn_03173705(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x3u) & 0xffu);  /* 03173705 MOV CL,0x3 */
    c->eip = 0x3173705u; recomp_jump(c, 0x3173707u); return;
}

void fn_03173707(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbau), (uint8_t)((uint8_t)c->r[1]));  /* 03173707 MOV byte ptr [EBP + -0x46],CL */
    c->eip = 0x3173707u; recomp_jump(c, 0x317370au); return;
}

void fn_0317370a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc2u), (uint8_t)((uint8_t)c->r[1]));  /* 0317370a MOV byte ptr [EBP + -0x3e],CL */
    c->eip = 0x317370au; recomp_jump(c, 0x317370du); return;
}

void fn_0317370d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)((uint8_t)c->r[1]));  /* 0317370d MOV byte ptr [EBP + -0x38],CL */
    c->eip = 0x317370du; recomp_jump(c, 0x3173710u); return;
}

void fn_03173710(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x5u) & 0xffu);  /* 03173710 MOV CL,0x5 */
    c->eip = 0x3173710u; recomp_jump(c, 0x3173712u); return;
}

void fn_03173712(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcau), (uint8_t)((uint8_t)c->r[1]));  /* 03173712 MOV byte ptr [EBP + -0x36],CL */
    c->eip = 0x3173712u; recomp_jump(c, 0x3173715u); return;
}

void fn_03173715(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd2u), (uint8_t)((uint8_t)c->r[1]));  /* 03173715 MOV byte ptr [EBP + -0x2e],CL */
    c->eip = 0x3173715u; recomp_jump(c, 0x3173718u); return;
}

void fn_03173718(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdau), (uint8_t)((uint8_t)c->r[1]));  /* 03173718 MOV byte ptr [EBP + -0x26],CL */
    c->eip = 0x3173718u; recomp_jump(c, 0x317371bu); return;
}

void fn_0317371b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0317371b LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x317371bu; recomp_jump(c, 0x317371eu); return;
}

void fn_0317371e(X86 *RECOMP_CTX c) {
    {   /* 0317371e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317371eu; recomp_jump(c, 0x317371fu); return;
}

void fn_0317371f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0317371f MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x317371fu; recomp_jump(c, 0x3173725u); return;
}

void fn_03173725(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffb4u), (uint16_t)((uint16_t)c->r[3]));  /* 03173725 MOV word ptr [EBP + -0x4c],BX */
    c->eip = 0x3173725u; recomp_jump(c, 0x3173729u); return;
}

void fn_03173729(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffb6u), (uint16_t)(0xcu));  /* 03173729 MOV word ptr [EBP + -0x4a],0xc */
    c->eip = 0x3173729u; recomp_jump(c, 0x317372fu); return;
}

void fn_0317372f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb8u), (uint8_t)((uint8_t)c->r[0]));  /* 0317372f MOV byte ptr [EBP + -0x48],AL */
    c->eip = 0x317372fu; recomp_jump(c, 0x3173732u); return;
}

void fn_03173732(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffb9u), (uint8_t)((uint8_t)c->r[3]));  /* 03173732 MOV byte ptr [EBP + -0x47],BL */
    c->eip = 0x3173732u; recomp_jump(c, 0x3173735u); return;
}

void fn_03173735(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffbbu), (uint8_t)((uint8_t)c->r[3]));  /* 03173735 MOV byte ptr [EBP + -0x45],BL */
    c->eip = 0x3173735u; recomp_jump(c, 0x3173738u); return;
}

void fn_03173738(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbcu), (uint16_t)((uint16_t)c->r[3]));  /* 03173738 MOV word ptr [EBP + -0x44],BX */
    c->eip = 0x3173738u; recomp_jump(c, 0x317373cu); return;
}

void fn_0317373c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffbeu), (uint16_t)(0x18u));  /* 0317373c MOV word ptr [EBP + -0x42],0x18 */
    c->eip = 0x317373cu; recomp_jump(c, 0x3173742u); return;
}

void fn_03173742(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc0u), (uint8_t)((uint8_t)c->r[0]));  /* 03173742 MOV byte ptr [EBP + -0x40],AL */
    c->eip = 0x3173742u; recomp_jump(c, 0x3173745u); return;
}

void fn_03173745(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc1u), (uint8_t)((uint8_t)c->r[3]));  /* 03173745 MOV byte ptr [EBP + -0x3f],BL */
    c->eip = 0x3173745u; recomp_jump(c, 0x3173748u); return;
}

void fn_03173748(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc3u), (uint8_t)(0x1u));  /* 03173748 MOV byte ptr [EBP + -0x3d],0x1 */
    c->eip = 0x3173748u; recomp_jump(c, 0x317374cu); return;
}

void fn_0317374c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc4u), (uint16_t)((uint16_t)c->r[3]));  /* 0317374c MOV word ptr [EBP + -0x3c],BX */
    c->eip = 0x317374cu; recomp_jump(c, 0x3173750u); return;
}

void fn_03173750(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffc6u), (uint16_t)(0x24u));  /* 03173750 MOV word ptr [EBP + -0x3a],0x24 */
    c->eip = 0x3173750u; recomp_jump(c, 0x3173756u); return;
}

void fn_03173756(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)((uint8_t)c->r[3]));  /* 03173756 MOV byte ptr [EBP + -0x37],BL */
    c->eip = 0x3173756u; recomp_jump(c, 0x3173759u); return;
}

void fn_03173759(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcbu), (uint8_t)((uint8_t)c->r[3]));  /* 03173759 MOV byte ptr [EBP + -0x35],BL */
    c->eip = 0x3173759u; recomp_jump(c, 0x317375cu); return;
}

void fn_0317375c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffccu), (uint16_t)((uint16_t)c->r[3]));  /* 0317375c MOV word ptr [EBP + -0x34],BX */
    c->eip = 0x317375cu; recomp_jump(c, 0x3173760u); return;
}

void fn_03173760(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffceu), (uint16_t)(0x34u));  /* 03173760 MOV word ptr [EBP + -0x32],0x34 */
    c->eip = 0x3173760u; recomp_jump(c, 0x3173766u); return;
}

void fn_03173766(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd0u), (uint8_t)(0x7u));  /* 03173766 MOV byte ptr [EBP + -0x30],0x7 */
    c->eip = 0x3173766u; recomp_jump(c, 0x317376au); return;
}

void fn_0317376a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd1u), (uint8_t)((uint8_t)c->r[3]));  /* 0317376a MOV byte ptr [EBP + -0x2f],BL */
    c->eip = 0x317376au; recomp_jump(c, 0x317376du); return;
}

void fn_0317376d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd3u), (uint8_t)(0x1u));  /* 0317376d MOV byte ptr [EBP + -0x2d],0x1 */
    c->eip = 0x317376du; recomp_jump(c, 0x3173771u); return;
}

void fn_03173771(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffd4u), (uint16_t)((uint16_t)c->r[3]));  /* 03173771 MOV word ptr [EBP + -0x2c],BX */
    c->eip = 0x3173771u; recomp_jump(c, 0x3173775u); return;
}

void fn_03173775(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffd6u), (uint16_t)(0x3cu));  /* 03173775 MOV word ptr [EBP + -0x2a],0x3c */
    c->eip = 0x3173775u; recomp_jump(c, 0x317377bu); return;
}

void fn_0317377b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd8u), (uint8_t)(0x1u));  /* 0317377b MOV byte ptr [EBP + -0x28],0x1 */
    c->eip = 0x317377bu; recomp_jump(c, 0x317377fu); return;
}

void fn_0317377f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffd9u), (uint8_t)((uint8_t)c->r[3]));  /* 0317377f MOV byte ptr [EBP + -0x27],BL */
    c->eip = 0x317377fu; recomp_jump(c, 0x3173782u); return;
}

void fn_03173782(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdbu), (uint8_t)((uint8_t)c->r[0]));  /* 03173782 MOV byte ptr [EBP + -0x25],AL */
    c->eip = 0x3173782u; recomp_jump(c, 0x3173785u); return;
}

void fn_03173785(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0xffu));  /* 03173785 MOV word ptr [EBP + -0x24],0xff */
    c->eip = 0x3173785u; recomp_jump(c, 0x317378bu); return;
}

void fn_0317378b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffdeu), (uint16_t)((uint16_t)c->r[3]));  /* 0317378b MOV word ptr [EBP + -0x22],BX */
    c->eip = 0x317378bu; recomp_jump(c, 0x317378fu); return;
}

void fn_0317378f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x11u));  /* 0317378f MOV byte ptr [EBP + -0x20],0x11 */
    c->eip = 0x317378fu; recomp_jump(c, 0x3173793u); return;
}

void fn_03173793(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)((uint8_t)c->r[3]));  /* 03173793 MOV byte ptr [EBP + -0x1f],BL */
    c->eip = 0x3173793u; recomp_jump(c, 0x3173796u); return;
}

void fn_03173796(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe2u), (uint8_t)((uint8_t)c->r[3]));  /* 03173796 MOV byte ptr [EBP + -0x1e],BL */
    c->eip = 0x3173796u; recomp_jump(c, 0x3173799u); return;
}

void fn_03173799(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe3u), (uint8_t)((uint8_t)c->r[3]));  /* 03173799 MOV byte ptr [EBP + -0x1d],BL */
    c->eip = 0x3173799u; recomp_jump(c, 0x317379cu); return;
}

void fn_0317379c(X86 *RECOMP_CTX c) {
    {   /* 0317379c CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x31737a1u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x317379cu; recomp_jump(c, 0x31737a1u); return;
}

void fn_031737a1(X86 *RECOMP_CTX c) {
    {   /* 031737a1 PUSH 0x321ed3c */
        uint32_t v_ = 0x321ed3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31737a1u; recomp_jump(c, 0x31737a6u); return;
}

void fn_031737a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031737a6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31737a6u; recomp_jump(c, 0x31737a9u); return;
}

void fn_031737a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x910u), (uint32_t)(c->r[0]));  /* 031737a9 MOV dword ptr [ESI + 0x910],EAX */
    c->eip = 0x31737a9u; recomp_jump(c, 0x31737afu); return;
}

void fn_031737af(X86 *RECOMP_CTX c) {
    {   /* 031737af CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31737b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31737afu; recomp_jump(c, 0x31737b5u); return;
}

void fn_031737b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 031737b5 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x31737b5u; recomp_jump(c, 0x31737bbu); return;
}

void fn_031737bb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031737bb LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31737bbu; recomp_jump(c, 0x31737beu); return;
}

void fn_031737be(X86 *RECOMP_CTX c) {
    {   /* 031737be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31737beu; recomp_jump(c, 0x31737bfu); return;
}

void fn_031737bf(X86 *RECOMP_CTX c) {
    {   /* 031737bf CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31737c4u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31737bfu; recomp_jump(c, 0x31737c4u); return;
}

void fn_031737c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031737c4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31737c4u; recomp_jump(c, 0x31737c7u); return;
}

void fn_031737c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e4u), (uint32_t)(c->r[0]));  /* 031737c7 MOV dword ptr [ESI + 0x8e4],EAX */
    c->eip = 0x31737c7u; recomp_jump(c, 0x31737cdu); return;
}

void fn_031737cd(X86 *RECOMP_CTX c) {
    {   /* 031737cd CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31737d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31737cdu; recomp_jump(c, 0x31737d3u); return;
}

void fn_031737d3(X86 *RECOMP_CTX c) {
    {   /* 031737d3 PUSH 0x321ed34 */
        uint32_t v_ = 0x321ed34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31737d3u; recomp_jump(c, 0x31737d8u); return;
}

void fn_031737d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031737d8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31737d8u; recomp_jump(c, 0x31737dbu); return;
}

void fn_031737db(X86 *RECOMP_CTX c) {
    {   /* 031737db CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31737e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31737dbu; recomp_jump(c, 0x31737e1u); return;
}

void fn_031737e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 031737e1 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x31737e1u; recomp_jump(c, 0x31737e7u); return;
}

void fn_031737e7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031737e7 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31737e7u; recomp_jump(c, 0x31737eau); return;
}

void fn_031737ea(X86 *RECOMP_CTX c) {
    {   /* 031737ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31737eau; recomp_jump(c, 0x31737ebu); return;
}

void fn_031737eb(X86 *RECOMP_CTX c) {
    {   /* 031737eb CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31737f0u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31737ebu; recomp_jump(c, 0x31737f0u); return;
}

void fn_031737f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031737f0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31737f0u; recomp_jump(c, 0x31737f3u); return;
}

void fn_031737f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e8u), (uint32_t)(c->r[0]));  /* 031737f3 MOV dword ptr [ESI + 0x8e8],EAX */
    c->eip = 0x31737f3u; recomp_jump(c, 0x31737f9u); return;
}

void fn_031737f9(X86 *RECOMP_CTX c) {
    {   /* 031737f9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31737ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31737f9u; recomp_jump(c, 0x31737ffu); return;
}

void fn_031737ff(X86 *RECOMP_CTX c) {
    {   /* 031737ff PUSH 0x321ed28 */
        uint32_t v_ = 0x321ed28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31737ffu; recomp_jump(c, 0x3173804u); return;
}

void fn_03173804(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173804 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173804u; recomp_jump(c, 0x3173807u); return;
}

void fn_03173807(X86 *RECOMP_CTX c) {
    {   /* 03173807 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x317380du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173807u; recomp_jump(c, 0x317380du); return;
}

void fn_0317380d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317380d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317380du; recomp_jump(c, 0x3173810u); return;
}

void fn_03173810(X86 *RECOMP_CTX c) {
    {   /* 03173810 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173810u; recomp_jump(c, 0x3173811u); return;
}

void fn_03173811(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 03173811 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x3173811u; recomp_jump(c, 0x3173817u); return;
}

void fn_03173817(X86 *RECOMP_CTX c) {
    {   /* 03173817 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x317381cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3173817u; recomp_jump(c, 0x317381cu); return;
}

void fn_0317381c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317381c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317381cu; recomp_jump(c, 0x317381fu); return;
}

void fn_0317381f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8ecu), (uint32_t)(c->r[0]));  /* 0317381f MOV dword ptr [ESI + 0x8ec],EAX */
    c->eip = 0x317381fu; recomp_jump(c, 0x3173825u); return;
}

void fn_03173825(X86 *RECOMP_CTX c) {
    {   /* 03173825 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x317382bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173825u; recomp_jump(c, 0x317382bu); return;
}

void fn_0317382b(X86 *RECOMP_CTX c) {
    {   /* 0317382b PUSH 0x321ed14 */
        uint32_t v_ = 0x321ed14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317382bu; recomp_jump(c, 0x3173830u); return;
}

void fn_03173830(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173830 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173830u; recomp_jump(c, 0x3173833u); return;
}

void fn_03173833(X86 *RECOMP_CTX c) {
    {   /* 03173833 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3173839u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173833u; recomp_jump(c, 0x3173839u); return;
}

void fn_03173839(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 03173839 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x3173839u; recomp_jump(c, 0x317383fu); return;
}

void fn_0317383f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0317383f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317383fu; recomp_jump(c, 0x3173842u); return;
}

void fn_03173842(X86 *RECOMP_CTX c) {
    {   /* 03173842 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173842u; recomp_jump(c, 0x3173843u); return;
}

void fn_03173843(X86 *RECOMP_CTX c) {
    {   /* 03173843 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3173848u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3173843u; recomp_jump(c, 0x3173848u); return;
}

void fn_03173848(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f0u), (uint32_t)(c->r[0]));  /* 03173848 MOV dword ptr [ESI + 0x8f0],EAX */
    c->eip = 0x3173848u; recomp_jump(c, 0x317384eu); return;
}

void fn_0317384e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317384e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317384eu; recomp_jump(c, 0x3173851u); return;
}

void fn_03173851(X86 *RECOMP_CTX c) {
    {   /* 03173851 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3173857u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173851u; recomp_jump(c, 0x3173857u); return;
}

void fn_03173857(X86 *RECOMP_CTX c) {
    {   /* 03173857 PUSH 0x321cd68 */
        uint32_t v_ = 0x321cd68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173857u; recomp_jump(c, 0x317385cu); return;
}

void fn_0317385c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317385c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317385cu; recomp_jump(c, 0x317385fu); return;
}

void fn_0317385f(X86 *RECOMP_CTX c) {
    {   /* 0317385f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3173865u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317385fu; recomp_jump(c, 0x3173865u); return;
}

void fn_03173865(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 03173865 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x3173865u; recomp_jump(c, 0x317386bu); return;
}

void fn_0317386b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0317386b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317386bu; recomp_jump(c, 0x317386eu); return;
}

void fn_0317386e(X86 *RECOMP_CTX c) {
    {   /* 0317386e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317386eu; recomp_jump(c, 0x317386fu); return;
}

void fn_0317386f(X86 *RECOMP_CTX c) {
    {   /* 0317386f CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3173874u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x317386fu; recomp_jump(c, 0x3173874u); return;
}

void fn_03173874(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173874 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173874u; recomp_jump(c, 0x3173877u); return;
}

void fn_03173877(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f8u), (uint32_t)(c->r[0]));  /* 03173877 MOV dword ptr [ESI + 0x8f8],EAX */
    c->eip = 0x3173877u; recomp_jump(c, 0x317387du); return;
}

void fn_0317387d(X86 *RECOMP_CTX c) {
    {   /* 0317387d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3173883u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317387du; recomp_jump(c, 0x3173883u); return;
}

void fn_03173883(X86 *RECOMP_CTX c) {
    {   /* 03173883 PUSH 0x321cd5c */
        uint32_t v_ = 0x321cd5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173883u; recomp_jump(c, 0x3173888u); return;
}

void fn_03173888(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173888 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173888u; recomp_jump(c, 0x317388bu); return;
}

void fn_0317388b(X86 *RECOMP_CTX c) {
    {   /* 0317388b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3173891u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317388bu; recomp_jump(c, 0x3173891u); return;
}

void fn_03173891(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173891 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173891u; recomp_jump(c, 0x3173894u); return;
}

void fn_03173894(X86 *RECOMP_CTX c) {
    {   /* 03173894 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173894u; recomp_jump(c, 0x3173895u); return;
}

void fn_03173895(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 03173895 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x3173895u; recomp_jump(c, 0x317389bu); return;
}

void fn_0317389b(X86 *RECOMP_CTX c) {
    {   /* 0317389b CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31738a0u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x317389bu; recomp_jump(c, 0x31738a0u); return;
}

void fn_031738a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031738a0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31738a0u; recomp_jump(c, 0x31738a3u); return;
}

void fn_031738a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8fcu), (uint32_t)(c->r[0]));  /* 031738a3 MOV dword ptr [ESI + 0x8fc],EAX */
    c->eip = 0x31738a3u; recomp_jump(c, 0x31738a9u); return;
}

void fn_031738a9(X86 *RECOMP_CTX c) {
    {   /* 031738a9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31738afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31738a9u; recomp_jump(c, 0x31738afu); return;
}

void fn_031738af(X86 *RECOMP_CTX c) {
    {   /* 031738af PUSH 0x321f074 */
        uint32_t v_ = 0x321f074u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31738afu; recomp_jump(c, 0x31738b4u); return;
}

void fn_031738b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031738b4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31738b4u; recomp_jump(c, 0x31738b7u); return;
}

void fn_031738b7(X86 *RECOMP_CTX c) {
    {   /* 031738b7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31738bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31738b7u; recomp_jump(c, 0x31738bdu); return;
}

void fn_031738bd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 031738bd MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x31738bdu; recomp_jump(c, 0x31738c3u); return;
}

void fn_031738c3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031738c3 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31738c3u; recomp_jump(c, 0x31738c6u); return;
}

void fn_031738c6(X86 *RECOMP_CTX c) {
    {   /* 031738c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31738c6u; recomp_jump(c, 0x31738c7u); return;
}

void fn_031738c7(X86 *RECOMP_CTX c) {
    {   /* 031738c7 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31738ccu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31738c7u; recomp_jump(c, 0x31738ccu); return;
}

void fn_031738cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031738cc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31738ccu; recomp_jump(c, 0x31738cfu); return;
}

void fn_031738cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x900u), (uint32_t)(c->r[0]));  /* 031738cf MOV dword ptr [ESI + 0x900],EAX */
    c->eip = 0x31738cfu; recomp_jump(c, 0x31738d5u); return;
}

void fn_031738d5(X86 *RECOMP_CTX c) {
    {   /* 031738d5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31738dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31738d5u; recomp_jump(c, 0x31738dbu); return;
}

void fn_031738db(X86 *RECOMP_CTX c) {
    {   /* 031738db PUSH 0x31e27a0 */
        uint32_t v_ = 0x31e27a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31738dbu; recomp_jump(c, 0x31738e0u); return;
}

void fn_031738e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031738e0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31738e0u; recomp_jump(c, 0x31738e3u); return;
}

void fn_031738e3(X86 *RECOMP_CTX c) {
    {   /* 031738e3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31738e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31738e3u; recomp_jump(c, 0x31738e9u); return;
}

void fn_031738e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 031738e9 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x31738e9u; recomp_jump(c, 0x31738efu); return;
}

void fn_031738ef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031738ef LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31738efu; recomp_jump(c, 0x31738f2u); return;
}

void fn_031738f2(X86 *RECOMP_CTX c) {
    {   /* 031738f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31738f2u; recomp_jump(c, 0x31738f3u); return;
}

void fn_031738f3(X86 *RECOMP_CTX c) {
    {   /* 031738f3 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31738f8u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31738f3u; recomp_jump(c, 0x31738f8u); return;
}

void fn_031738f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031738f8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31738f8u; recomp_jump(c, 0x31738fbu); return;
}

void fn_031738fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x904u), (uint32_t)(c->r[0]));  /* 031738fb MOV dword ptr [ESI + 0x904],EAX */
    c->eip = 0x31738fbu; recomp_jump(c, 0x3173901u); return;
}

void fn_03173901(X86 *RECOMP_CTX c) {
    {   /* 03173901 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3173907u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173901u; recomp_jump(c, 0x3173907u); return;
}

void fn_03173907(X86 *RECOMP_CTX c) {
    {   /* 03173907 PUSH 0x321f064 */
        uint32_t v_ = 0x321f064u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173907u; recomp_jump(c, 0x317390cu); return;
}

void fn_0317390c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317390c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317390cu; recomp_jump(c, 0x317390fu); return;
}

void fn_0317390f(X86 *RECOMP_CTX c) {
    {   /* 0317390f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3173915u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317390fu; recomp_jump(c, 0x3173915u); return;
}

void fn_03173915(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173915 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173915u; recomp_jump(c, 0x3173918u); return;
}

void fn_03173918(X86 *RECOMP_CTX c) {
    {   /* 03173918 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173918u; recomp_jump(c, 0x3173919u); return;
}

void fn_03173919(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 03173919 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x3173919u; recomp_jump(c, 0x317391fu); return;
}

void fn_0317391f(X86 *RECOMP_CTX c) {
    {   /* 0317391f CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3173924u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x317391fu; recomp_jump(c, 0x3173924u); return;
}

void fn_03173924(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173924 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173924u; recomp_jump(c, 0x3173927u); return;
}

void fn_03173927(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f4u), (uint32_t)(c->r[0]));  /* 03173927 MOV dword ptr [ESI + 0x8f4],EAX */
    c->eip = 0x3173927u; recomp_jump(c, 0x317392du); return;
}

void fn_0317392d(X86 *RECOMP_CTX c) {
    {   /* 0317392d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3173933u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317392du; recomp_jump(c, 0x3173933u); return;
}

void fn_03173933(X86 *RECOMP_CTX c) {
    {   /* 03173933 PUSH 0x3219cdc */
        uint32_t v_ = 0x3219cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173933u; recomp_jump(c, 0x3173938u); return;
}

void fn_03173938(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173938 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173938u; recomp_jump(c, 0x317393bu); return;
}

void fn_0317393b(X86 *RECOMP_CTX c) {
    {   /* 0317393b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3173941u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x317393bu; recomp_jump(c, 0x3173941u); return;
}

void fn_03173941(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 03173941 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x3173941u; recomp_jump(c, 0x3173947u); return;
}

void fn_03173947(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03173947 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173947u; recomp_jump(c, 0x317394au); return;
}

void fn_0317394a(X86 *RECOMP_CTX c) {
    {   /* 0317394a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317394au; recomp_jump(c, 0x317394bu); return;
}

void fn_0317394b(X86 *RECOMP_CTX c) {
    {   /* 0317394b CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3173950u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x317394bu; recomp_jump(c, 0x3173950u); return;
}

void fn_03173950(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173950 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173950u; recomp_jump(c, 0x3173953u); return;
}

void fn_03173953(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8dcu), (uint32_t)(c->r[0]));  /* 03173953 MOV dword ptr [ESI + 0x8dc],EAX */
    c->eip = 0x3173953u; recomp_jump(c, 0x3173959u); return;
}

void fn_03173959(X86 *RECOMP_CTX c) {
    {   /* 03173959 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x317395fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173959u; recomp_jump(c, 0x317395fu); return;
}

void fn_0317395f(X86 *RECOMP_CTX c) {
    {   /* 0317395f PUSH 0x31e515c */
        uint32_t v_ = 0x31e515cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317395fu; recomp_jump(c, 0x3173964u); return;
}

void fn_03173964(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173964 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173964u; recomp_jump(c, 0x3173967u); return;
}

void fn_03173967(X86 *RECOMP_CTX c) {
    {   /* 03173967 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x317396du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173967u; recomp_jump(c, 0x317396du); return;
}

void fn_0317396d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 0317396d MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x317396du; recomp_jump(c, 0x3173973u); return;
}

void fn_03173973(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03173973 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173973u; recomp_jump(c, 0x3173976u); return;
}

void fn_03173976(X86 *RECOMP_CTX c) {
    {   /* 03173976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173976u; recomp_jump(c, 0x3173977u); return;
}

void fn_03173977(X86 *RECOMP_CTX c) {
    {   /* 03173977 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x317397cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3173977u; recomp_jump(c, 0x317397cu); return;
}

void fn_0317397c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0317397c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x317397cu; recomp_jump(c, 0x317397fu); return;
}

void fn_0317397f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e0u), (uint32_t)(c->r[0]));  /* 0317397f MOV dword ptr [ESI + 0x8e0],EAX */
    c->eip = 0x317397fu; recomp_jump(c, 0x3173985u); return;
}

void fn_03173985(X86 *RECOMP_CTX c) {
    {   /* 03173985 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x317398bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173985u; recomp_jump(c, 0x317398bu); return;
}

void fn_0317398b(X86 *RECOMP_CTX c) {
    {   /* 0317398b PUSH 0x321cd88 */
        uint32_t v_ = 0x321cd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317398bu; recomp_jump(c, 0x3173990u); return;
}

void fn_03173990(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173990 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173990u; recomp_jump(c, 0x3173993u); return;
}

void fn_03173993(X86 *RECOMP_CTX c) {
    {   /* 03173993 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3173999u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3173993u; recomp_jump(c, 0x3173999u); return;
}

void fn_03173999(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03173999 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3173999u; recomp_jump(c, 0x317399cu); return;
}

void fn_0317399c(X86 *RECOMP_CTX c) {
    {   /* 0317399c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x317399cu; recomp_jump(c, 0x317399du); return;
}

void fn_0317399d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 0317399d MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x317399du; recomp_jump(c, 0x31739a3u); return;
}

void fn_031739a3(X86 *RECOMP_CTX c) {
    {   /* 031739a3 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31739a8u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31739a3u; recomp_jump(c, 0x31739a8u); return;
}

void fn_031739a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x908u), (uint32_t)(c->r[0]));  /* 031739a8 MOV dword ptr [ESI + 0x908],EAX */
    c->eip = 0x31739a8u; recomp_jump(c, 0x31739aeu); return;
}

void fn_031739ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031739ae LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31739aeu; recomp_jump(c, 0x31739b1u); return;
}

void fn_031739b1(X86 *RECOMP_CTX c) {
    {   /* 031739b1 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31739b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31739b1u; recomp_jump(c, 0x31739b7u); return;
}

void fn_031739b7(X86 *RECOMP_CTX c) {
    {   /* 031739b7 PUSH 0x321cd74 */
        uint32_t v_ = 0x321cd74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31739b7u; recomp_jump(c, 0x31739bcu); return;
}

void fn_031739bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031739bc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31739bcu; recomp_jump(c, 0x31739bfu); return;
}

void fn_031739bf(X86 *RECOMP_CTX c) {
    {   /* 031739bf CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31739c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31739bfu; recomp_jump(c, 0x31739c5u); return;
}

void fn_031739c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8d8u));  /* 031739c5 MOV ECX,dword ptr [ESI + 0x8d8] */
    c->eip = 0x31739c5u; recomp_jump(c, 0x31739cbu); return;
}

void fn_031739cb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031739cb LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31739cbu; recomp_jump(c, 0x31739ceu); return;
}

void fn_031739ce(X86 *RECOMP_CTX c) {
    {   /* 031739ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31739ceu; recomp_jump(c, 0x31739cfu); return;
}

void fn_031739cf(X86 *RECOMP_CTX c) {
    {   /* 031739cf CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31739d4u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31739cfu; recomp_jump(c, 0x31739d4u); return;
}

void fn_031739d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031739d4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31739d4u; recomp_jump(c, 0x31739d7u); return;
}

void fn_031739d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90cu), (uint32_t)(c->r[0]));  /* 031739d7 MOV dword ptr [ESI + 0x90c],EAX */
    c->eip = 0x31739d7u; recomp_jump(c, 0x31739ddu); return;
}

void fn_031739dd(X86 *RECOMP_CTX c) {
    {   /* 031739dd CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31739e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31739ddu; recomp_jump(c, 0x31739e3u); return;
}

void fn_031739e3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 031739e3 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x31739e3u; recomp_jump(c, 0x31739e9u); return;
}

void fn_031739e9(X86 *RECOMP_CTX c) {
    {   /* 031739e9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31739e9u; recomp_jump(c, 0x31739ebu); return;
}

void fn_031739eb(X86 *RECOMP_CTX c) {
    {   /* 031739eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31739ebu; recomp_jump(c, 0x31739ecu); return;
}

void fn_031739ec(X86 *RECOMP_CTX c) {
    {   /* 031739ec CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x31739f1u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x31739ecu; recomp_jump(c, 0x31739f1u); return;
}

void fn_031739f1(X86 *RECOMP_CTX c) {
    {   /* 031739f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31739f1u; recomp_jump(c, 0x31739f2u); return;
}

void fn_031739f2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031739f2 MOV EAX,ESI */
    c->eip = 0x31739f2u; recomp_jump(c, 0x31739f4u); return;
}

void fn_031739f4(X86 *RECOMP_CTX c) {
    {   /* 031739f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31739f4u; recomp_jump(c, 0x31739f5u); return;
}

void fn_031739f5(X86 *RECOMP_CTX c) {
    {   /* 031739f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31739f5u; recomp_jump(c, 0x31739f6u); return;
}

void fn_031739f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031739f6 MOV ESP,EBP */
    c->eip = 0x31739f6u; recomp_jump(c, 0x31739f8u); return;
}

void fn_031739f8(X86 *RECOMP_CTX c) {
    {   /* 031739f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31739f8u; recomp_jump(c, 0x31739f9u); return;
}

void fn_031739f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031739f9 RET */
}

void fn_03173e40(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03173e40 MOV EAX,ECX */
    c->eip = 0x3173e40u; recomp_jump(c, 0x3173e42u); return;
}

void fn_03173e42(X86 *RECOMP_CTX c) {
    {   /* 03173e42 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3173e42u; recomp_jump(c, 0x3173e44u); return;
}

void fn_03173e44(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 03173e44 MOV dword ptr [EAX],ECX */
    c->eip = 0x3173e44u; recomp_jump(c, 0x3173e46u); return;
}

void fn_03173e46(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 03173e46 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x3173e46u; recomp_jump(c, 0x3173e49u); return;
}

void fn_03173e49(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 03173e49 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x3173e49u; recomp_jump(c, 0x3173e4cu); return;
}

void fn_03173e4c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 03173e4c MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x3173e4cu; recomp_jump(c, 0x3173e4fu); return;
}

void fn_03173e4f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 03173e4f MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x3173e4fu; recomp_jump(c, 0x3173e52u); return;
}

void fn_03173e52(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 03173e52 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x3173e52u; recomp_jump(c, 0x3173e55u); return;
}

void fn_03173e55(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 03173e55 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x3173e55u; recomp_jump(c, 0x3173e58u); return;
}

void fn_03173e58(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 03173e58 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x3173e58u; recomp_jump(c, 0x3173e5bu); return;
}

void fn_03173e5b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x10u);  /* 03173e5b LEA EDX,dword ptr [EAX + 0x10] */
    c->eip = 0x3173e5bu; recomp_jump(c, 0x3173e5eu); return;
}

void fn_03173e5e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03173e5e MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3173e5eu; recomp_jump(c, 0x3173e61u); return;
}

void fn_03173e61(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03173e61 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3173e61u; recomp_jump(c, 0x3173e64u); return;
}

void fn_03173e64(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03173e64 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3173e64u; recomp_jump(c, 0x3173e67u); return;
}

void fn_03173e67(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03173e67 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3173e67u; recomp_jump(c, 0x3173e6au); return;
}

void fn_03173e6a(X86 *RECOMP_CTX c) {
    {   /* 03173e6a ADD EDX,0x10 */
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
    c->eip = 0x3173e6au; recomp_jump(c, 0x3173e6du); return;
}

void fn_03173e6d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03173e6d MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3173e6du; recomp_jump(c, 0x3173e70u); return;
}

void fn_03173e70(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03173e70 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3173e70u; recomp_jump(c, 0x3173e73u); return;
}

void fn_03173e73(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03173e73 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3173e73u; recomp_jump(c, 0x3173e76u); return;
}

void fn_03173e76(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03173e76 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3173e76u; recomp_jump(c, 0x3173e79u); return;
}

void fn_03173e79(X86 *RECOMP_CTX c) {
    {   /* 03173e79 ADD EDX,0x10 */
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
    c->eip = 0x3173e79u; recomp_jump(c, 0x3173e7cu); return;
}

void fn_03173e7c(X86 *RECOMP_CTX c) {
    {   /* 03173e7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3173e7cu; recomp_jump(c, 0x3173e7du); return;
}

void fn_03173e7d(X86 *RECOMP_CTX c) {
    c->r[6] = 0x3f800000u;  /* 03173e7d MOV ESI,0x3f800000 */
    c->eip = 0x3173e7du; recomp_jump(c, 0x3173e82u); return;
}

void fn_03173e82(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[6]));  /* 03173e82 MOV dword ptr [EAX + 0x3c],ESI */
    c->eip = 0x3173e82u; recomp_jump(c, 0x3173e85u); return;
}

void fn_03173e85(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[6]));  /* 03173e85 MOV dword ptr [EAX + 0x28],ESI */
    c->eip = 0x3173e85u; recomp_jump(c, 0x3173e88u); return;
}

void fn_03173e88(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[6]));  /* 03173e88 MOV dword ptr [EAX + 0x14],ESI */
    c->eip = 0x3173e88u; recomp_jump(c, 0x3173e8bu); return;
}

void fn_03173e8b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 03173e8b MOV dword ptr [EAX],ESI */
    c->eip = 0x3173e8bu; recomp_jump(c, 0x3173e8du); return;
}

void fn_03173e8d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[1]));  /* 03173e8d MOV dword ptr [EAX + 0x40],ECX */
    c->eip = 0x3173e8du; recomp_jump(c, 0x3173e90u); return;
}

void fn_03173e90(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x50u), (uint32_t)(c->r[1]));  /* 03173e90 MOV dword ptr [EAX + 0x50],ECX */
    c->eip = 0x3173e90u; recomp_jump(c, 0x3173e93u); return;
}

void fn_03173e93(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[1]));  /* 03173e93 MOV dword ptr [EAX + 0x44],ECX */
    c->eip = 0x3173e93u; recomp_jump(c, 0x3173e96u); return;
}

void fn_03173e96(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[1]));  /* 03173e96 MOV dword ptr [EAX + 0x54],ECX */
    c->eip = 0x3173e96u; recomp_jump(c, 0x3173e99u); return;
}

void fn_03173e99(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[1]));  /* 03173e99 MOV dword ptr [EAX + 0x48],ECX */
    c->eip = 0x3173e99u; recomp_jump(c, 0x3173e9cu); return;
}

void fn_03173e9c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x58u), (uint32_t)(c->r[1]));  /* 03173e9c MOV dword ptr [EAX + 0x58],ECX */
    c->eip = 0x3173e9cu; recomp_jump(c, 0x3173e9fu); return;
}

void fn_03173e9f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[1]));  /* 03173e9f MOV dword ptr [EAX + 0x4c],ECX */
    c->eip = 0x3173e9fu; recomp_jump(c, 0x3173ea2u); return;
}

void fn_03173ea2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[1]));  /* 03173ea2 MOV dword ptr [EAX + 0x5c],ECX */
    c->eip = 0x3173ea2u; recomp_jump(c, 0x3173ea5u); return;
}

void fn_03173ea5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x50u);  /* 03173ea5 LEA EDX,dword ptr [EAX + 0x50] */
    c->eip = 0x3173ea5u; recomp_jump(c, 0x3173ea8u); return;
}

void fn_03173ea8(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03173ea8 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3173ea8u; recomp_jump(c, 0x3173eabu); return;
}

void fn_03173eab(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03173eab MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3173eabu; recomp_jump(c, 0x3173eaeu); return;
}

void fn_03173eae(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03173eae MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3173eaeu; recomp_jump(c, 0x3173eb1u); return;
}

void fn_03173eb1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03173eb1 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3173eb1u; recomp_jump(c, 0x3173eb4u); return;
}

void fn_03173eb4(X86 *RECOMP_CTX c) {
    {   /* 03173eb4 ADD EDX,0x10 */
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
    c->eip = 0x3173eb4u; recomp_jump(c, 0x3173eb7u); return;
}

void fn_03173eb7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03173eb7 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3173eb7u; recomp_jump(c, 0x3173ebau); return;
}

void fn_03173eba(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03173eba MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3173ebau; recomp_jump(c, 0x3173ebdu); return;
}

void fn_03173ebd(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03173ebd MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3173ebdu; recomp_jump(c, 0x3173ec0u); return;
}

void fn_03173ec0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03173ec0 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3173ec0u; recomp_jump(c, 0x3173ec3u); return;
}

void fn_03173ec3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[6]));  /* 03173ec3 MOV dword ptr [EAX + 0x7c],ESI */
    c->eip = 0x3173ec3u; recomp_jump(c, 0x3173ec6u); return;
}

void fn_03173ec6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[6]));  /* 03173ec6 MOV dword ptr [EAX + 0x68],ESI */
    c->eip = 0x3173ec6u; recomp_jump(c, 0x3173ec9u); return;
}

void fn_03173ec9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[6]));  /* 03173ec9 MOV dword ptr [EAX + 0x54],ESI */
    c->eip = 0x3173ec9u; recomp_jump(c, 0x3173eccu); return;
}

void fn_03173ecc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[6]));  /* 03173ecc MOV dword ptr [EAX + 0x40],ESI */
    c->eip = 0x3173eccu; recomp_jump(c, 0x3173ecfu); return;
}

void fn_03173ecf(X86 *RECOMP_CTX c) {
    {   /* 03173ecf ADD EDX,0x10 */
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
    c->eip = 0x3173ecfu; recomp_jump(c, 0x3173ed2u); return;
}

void fn_03173ed2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 03173ed2 MOV dword ptr [EAX + 0x80],ECX */
    c->eip = 0x3173ed2u; recomp_jump(c, 0x3173ed8u); return;
}

void fn_03173ed8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x90u), (uint32_t)(c->r[1]));  /* 03173ed8 MOV dword ptr [EAX + 0x90],ECX */
    c->eip = 0x3173ed8u; recomp_jump(c, 0x3173edeu); return;
}

void fn_03173ede(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[1]));  /* 03173ede MOV dword ptr [EAX + 0x84],ECX */
    c->eip = 0x3173edeu; recomp_jump(c, 0x3173ee4u); return;
}

void fn_03173ee4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[1]));  /* 03173ee4 MOV dword ptr [EAX + 0x94],ECX */
    c->eip = 0x3173ee4u; recomp_jump(c, 0x3173eeau); return;
}

void fn_03173eea(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[1]));  /* 03173eea MOV dword ptr [EAX + 0x88],ECX */
    c->eip = 0x3173eeau; recomp_jump(c, 0x3173ef0u); return;
}

void fn_03173ef0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[1]));  /* 03173ef0 MOV dword ptr [EAX + 0x98],ECX */
    c->eip = 0x3173ef0u; recomp_jump(c, 0x3173ef6u); return;
}

void fn_03173ef6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[1]));  /* 03173ef6 MOV dword ptr [EAX + 0x8c],ECX */
    c->eip = 0x3173ef6u; recomp_jump(c, 0x3173efcu); return;
}

void fn_03173efc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x9cu), (uint32_t)(c->r[1]));  /* 03173efc MOV dword ptr [EAX + 0x9c],ECX */
    c->eip = 0x3173efcu; recomp_jump(c, 0x3173f02u); return;
}

void fn_03173f02(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x90u);  /* 03173f02 LEA EDX,dword ptr [EAX + 0x90] */
    c->eip = 0x3173f02u; recomp_jump(c, 0x3173f08u); return;
}

void fn_03173f08(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03173f08 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3173f08u; recomp_jump(c, 0x3173f0bu); return;
}

void fn_03173f0b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03173f0b MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3173f0bu; recomp_jump(c, 0x3173f0eu); return;
}

void fn_03173f0e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03173f0e MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3173f0eu; recomp_jump(c, 0x3173f11u); return;
}

void fn_03173f11(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03173f11 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3173f11u; recomp_jump(c, 0x3173f14u); return;
}

void fn_03173f14(X86 *RECOMP_CTX c) {
    {   /* 03173f14 ADD EDX,0x10 */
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
    c->eip = 0x3173f14u; recomp_jump(c, 0x3173f17u); return;
}

void fn_03173f17(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 03173f17 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x3173f17u; recomp_jump(c, 0x3173f1au); return;
}

void fn_03173f1a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 03173f1a MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x3173f1au; recomp_jump(c, 0x3173f1du); return;
}

void fn_03173f1d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 03173f1d MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x3173f1du; recomp_jump(c, 0x3173f20u); return;
}

void fn_03173f20(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 03173f20 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x3173f20u; recomp_jump(c, 0x3173f23u); return;
}

void fn_03173f23(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xbcu), (uint32_t)(c->r[6]));  /* 03173f23 MOV dword ptr [EAX + 0xbc],ESI */
    c->eip = 0x3173f23u; recomp_jump(c, 0x3173f29u); return;
}

void fn_03173f29(X86 *RECOMP_CTX c) {
    {   /* 03173f29 ADD EDX,0x10 */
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
    c->eip = 0x3173f29u; recomp_jump(c, 0x3173f2cu); return;
}

void fn_03173f2c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa8u), (uint32_t)(c->r[6]));  /* 03173f2c MOV dword ptr [EAX + 0xa8],ESI */
    c->eip = 0x3173f2cu; recomp_jump(c, 0x3173f32u); return;
}

void fn_03173f32(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[6]));  /* 03173f32 MOV dword ptr [EAX + 0x94],ESI */
    c->eip = 0x3173f32u; recomp_jump(c, 0x3173f38u); return;
}

void fn_03173f38(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[6]));  /* 03173f38 MOV dword ptr [EAX + 0x80],ESI */
    c->eip = 0x3173f38u; recomp_jump(c, 0x3173f3eu); return;
}

void fn_03173f3e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0xd0u);  /* 03173f3e LEA EDX,dword ptr [EAX + 0xd0] */
    c->eip = 0x3173f3eu; recomp_jump(c, 0x3173f44u); return;
}

void fn_03173f44(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc0u), (uint32_t)(c->r[1]));  /* 03173f44 MOV dword ptr [EAX + 0xc0],ECX */
    c->eip = 0x3173f44u; recomp_jump(c, 0x3173f4au); return;
}

void fn_03173f4a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc4u), (uint32_t)(c->r[1]));  /* 03173f4a MOV dword ptr [EAX + 0xc4],ECX */
    c->eip = 0x3173f4au; recomp_jump(c, 0x3173f50u); return;
}

void fn_03173f50(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc8u), (uint32_t)(c->r[1]));  /* 03173f50 MOV dword ptr [EAX + 0xc8],ECX */
    c->eip = 0x3173f50u; recomp_jump(c, 0x3173f56u); return;
}

void fn_03173f56(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xccu), (uint32_t)(c->r[1]));  /* 03173f56 MOV dword ptr [EAX + 0xcc],ECX */
    c->eip = 0x3173f56u; recomp_jump(c, 0x3173f5cu); return;
}

void fn_03173f5c(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 03173f5c MOV dword ptr [EDX],ECX */
    c->eip = 0x3173f5cu; recomp_jump(c, 0x3173f5eu); return;
}

void fn_03173f5e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 03173f5e MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x3173f5eu; recomp_jump(c, 0x3173f61u); return;
}

void fn_03173f61(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 03173f61 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x3173f61u; recomp_jump(c, 0x3173f64u); return;
}

void fn_03173f64(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 03173f64 MOV dword ptr [EDX + 0xc],ECX */
    c->eip = 0x3173f64u; recomp_jump(c, 0x3173f67u); return;
}

void fn_03173f67(X86 *RECOMP_CTX c) {
    {   /* 03173f67 ADD EDX,0x10 */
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
    c->eip = 0x3173f67u; recomp_jump(c, 0x3173f6au); return;
}

void fn_03173f6a(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 03173f6a MOV dword ptr [EDX],ECX */
    c->eip = 0x3173f6au; recomp_jump(c, 0x3173f6cu); return;
}

void fn_03173f6c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 03173f6c MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x3173f6cu; recomp_jump(c, 0x3173f6fu); return;
}

void fn_03173f6f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 03173f6f MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x3173f6fu; recomp_jump(c, 0x3173f72u); return;
}

void fn_03173f72(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 03173f72 MOV dword ptr [EDX + 0xc],ECX */
    c->eip = 0x3173f72u; recomp_jump(c, 0x3173f75u); return;
}

void fn_03173f75(X86 *RECOMP_CTX c) {
    {   /* 03173f75 ADD EDX,0x10 */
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
    c->eip = 0x3173f75u; recomp_jump(c, 0x3173f78u); return;
}

void fn_03173f78(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 03173f78 MOV dword ptr [EDX],ECX */
    c->eip = 0x3173f78u; recomp_jump(c, 0x3173f7au); return;
}

void fn_03173f7a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 03173f7a MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x3173f7au; recomp_jump(c, 0x3173f7du); return;
}

void fn_03173f7d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 03173f7d MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x3173f7du; recomp_jump(c, 0x3173f80u); return;
}

void fn_03173f80(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 03173f80 MOV dword ptr [EDX + 0xc],ECX */
    c->eip = 0x3173f80u; recomp_jump(c, 0x3173f83u); return;
}

void fn_03173f83(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfcu), (uint32_t)(c->r[6]));  /* 03173f83 MOV dword ptr [EAX + 0xfc],ESI */
    c->eip = 0x3173f83u; recomp_jump(c, 0x3173f89u); return;
}

void fn_03173f89(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xe8u), (uint32_t)(c->r[6]));  /* 03173f89 MOV dword ptr [EAX + 0xe8],ESI */
    c->eip = 0x3173f89u; recomp_jump(c, 0x3173f8fu); return;
}

void fn_03173f8f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xd4u), (uint32_t)(c->r[6]));  /* 03173f8f MOV dword ptr [EAX + 0xd4],ESI */
    c->eip = 0x3173f8fu; recomp_jump(c, 0x3173f95u); return;
}

void fn_03173f95(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xc0u), (uint32_t)(c->r[6]));  /* 03173f95 MOV dword ptr [EAX + 0xc0],ESI */
    c->eip = 0x3173f95u; recomp_jump(c, 0x3173f9bu); return;
}

void fn_03173f9b(X86 *RECOMP_CTX c) {
    {   /* 03173f9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3173f9bu; recomp_jump(c, 0x3173f9cu); return;
}

void fn_03173f9c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03173f9c RET */
}

void fn_031750e0(X86 *RECOMP_CTX c) {
    {   /* 031750e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31750e0u; recomp_jump(c, 0x31750e1u); return;
}

void fn_031750e1(X86 *RECOMP_CTX c) {
    {   /* 031750e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31750e1u; recomp_jump(c, 0x31750e2u); return;
}

void fn_031750e2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031750e2 MOV ESI,ECX */
    c->eip = 0x31750e2u; recomp_jump(c, 0x31750e4u); return;
}

void fn_031750e4(X86 *RECOMP_CTX c) {
    {   /* 031750e4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31750e4u; recomp_jump(c, 0x31750e6u); return;
}

void fn_031750e6(X86 *RECOMP_CTX c) {
    {   /* 031750e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31750e6u; recomp_jump(c, 0x31750e7u); return;
}

void fn_031750e7(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0xffffffffu));  /* 031750e7 MOV dword ptr [ESI],0xffffffff */
    c->eip = 0x31750e7u; recomp_jump(c, 0x31750edu); return;
}

void fn_031750ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 031750ed MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x31750edu; recomp_jump(c, 0x31750f0u); return;
}

void fn_031750f0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 031750f0 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31750f0u; recomp_jump(c, 0x31750f3u); return;
}

void fn_031750f3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 031750f3 MOV ECX,0x100 */
    c->eip = 0x31750f3u; recomp_jump(c, 0x31750f8u); return;
}

void fn_031750f8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031750f8 MOV dword ptr [EAX],EBX */
    c->eip = 0x31750f8u; recomp_jump(c, 0x31750fau); return;
}

void fn_031750fa(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031750fa MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31750fau; recomp_jump(c, 0x31750fdu); return;
}

void fn_031750fd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031750fd MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31750fdu; recomp_jump(c, 0x3175100u); return;
}

void fn_03175100(X86 *RECOMP_CTX c) {
    {   /* 03175100 ADD EAX,0xc */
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
    c->eip = 0x3175100u; recomp_jump(c, 0x3175103u); return;
}

void fn_03175103(X86 *RECOMP_CTX c) {
    {   /* 03175103 SUB ECX,0x1 */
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
    c->eip = 0x3175103u; recomp_jump(c, 0x3175106u); return;
}

void fn_03175106(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3175106u; recomp_jump(c, 0x31750f8u); return; }  /* 03175106 JNE 0x31750f8 */
    c->eip = 0x3175106u; recomp_jump(c, 0x3175108u); return;
}

void fn_03175108(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xc08u);  /* 03175108 LEA EAX,dword ptr [ESI + 0xc08] */
    c->eip = 0x3175108u; recomp_jump(c, 0x317510eu); return;
}

void fn_0317510e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 0317510e MOV ECX,0x100 */
    c->eip = 0x317510eu; recomp_jump(c, 0x3175113u); return;
}

void fn_03175113(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 03175113 MOV dword ptr [EAX],EBX */
    c->eip = 0x3175113u; recomp_jump(c, 0x3175115u); return;
}

void fn_03175115(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 03175115 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x3175115u; recomp_jump(c, 0x3175118u); return;
}

void fn_03175118(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 03175118 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x3175118u; recomp_jump(c, 0x317511bu); return;
}

void fn_0317511b(X86 *RECOMP_CTX c) {
    {   /* 0317511b ADD EAX,0xc */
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
    c->eip = 0x317511bu; recomp_jump(c, 0x317511eu); return;
}

void fn_0317511e(X86 *RECOMP_CTX c) {
    {   /* 0317511e SUB ECX,0x1 */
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
    c->eip = 0x317511eu; recomp_jump(c, 0x3175121u); return;
}

void fn_03175121(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3175121u; recomp_jump(c, 0x3175113u); return; }  /* 03175121 JNE 0x3175113 */
    c->eip = 0x3175121u; recomp_jump(c, 0x3175123u); return;
}

void fn_03175123(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x180cu), (uint32_t)(c->r[3]));  /* 03175123 MOV dword ptr [ESI + 0x180c],EBX */
    c->eip = 0x3175123u; recomp_jump(c, 0x3175129u); return;
}

void fn_03175129(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1810u), (uint32_t)(c->r[3]));  /* 03175129 MOV dword ptr [ESI + 0x1810],EBX */
    c->eip = 0x3175129u; recomp_jump(c, 0x317512fu); return;
}

void fn_0317512f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c14u), (uint32_t)(c->r[3]));  /* 0317512f MOV dword ptr [ESI + 0x1c14],EBX */
    c->eip = 0x317512fu; recomp_jump(c, 0x3175135u); return;
}

void fn_03175135(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1c18u), (uint8_t)((uint8_t)c->r[3]));  /* 03175135 MOV byte ptr [ESI + 0x1c18],BL */
    c->eip = 0x3175135u; recomp_jump(c, 0x317513bu); return;
}

void fn_0317513b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c1cu), (uint32_t)(c->r[3]));  /* 0317513b MOV dword ptr [ESI + 0x1c1c],EBX */
    c->eip = 0x317513bu; recomp_jump(c, 0x3175141u); return;
}

void fn_03175141(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c20u), (uint32_t)(c->r[3]));  /* 03175141 MOV dword ptr [ESI + 0x1c20],EBX */
    c->eip = 0x3175141u; recomp_jump(c, 0x3175147u); return;
}

void fn_03175147(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c3cu);  /* 03175147 LEA ECX,dword ptr [ESI + 0x1c3c] */
    c->eip = 0x3175147u; recomp_jump(c, 0x317514du); return;
}

void fn_0317514d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c24u), (uint32_t)(c->r[3]));  /* 0317514d MOV dword ptr [ESI + 0x1c24],EBX */
    c->eip = 0x317514du; recomp_jump(c, 0x3175153u); return;
}

void fn_03175153(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c28u), (uint32_t)(c->r[3]));  /* 03175153 MOV dword ptr [ESI + 0x1c28],EBX */
    c->eip = 0x3175153u; recomp_jump(c, 0x3175159u); return;
}

void fn_03175159(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c2cu), (uint32_t)(c->r[3]));  /* 03175159 MOV dword ptr [ESI + 0x1c2c],EBX */
    c->eip = 0x3175159u; recomp_jump(c, 0x317515fu); return;
}

void fn_0317515f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c30u), (uint32_t)(c->r[3]));  /* 0317515f MOV dword ptr [ESI + 0x1c30],EBX */
    c->eip = 0x317515fu; recomp_jump(c, 0x3175165u); return;
}

void fn_03175165(X86 *RECOMP_CTX c) {
    {   /* 03175165 CALL 0x3173e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x317516au);
        recomp_call(c, 0x3173e40u);
    }
    c->eip = 0x3175165u; recomp_jump(c, 0x317516au); return;
}

void fn_0317516a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d3cu), (uint8_t)((uint8_t)c->r[3]));  /* 0317516a MOV byte ptr [ESI + 0x1d3c],BL */
    c->eip = 0x317516au; recomp_jump(c, 0x3175170u); return;
}

void fn_03175170(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d40u), (uint32_t)(c->r[3]));  /* 03175170 MOV dword ptr [ESI + 0x1d40],EBX */
    c->eip = 0x3175170u; recomp_jump(c, 0x3175176u); return;
}

void fn_03175176(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d48u), (uint8_t)((uint8_t)c->r[3]));  /* 03175176 MOV byte ptr [ESI + 0x1d48],BL */
    c->eip = 0x3175176u; recomp_jump(c, 0x317517cu); return;
}

void fn_0317517c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d49u), (uint8_t)((uint8_t)c->r[3]));  /* 0317517c MOV byte ptr [ESI + 0x1d49],BL */
    c->eip = 0x317517cu; recomp_jump(c, 0x3175182u); return;
}

void fn_03175182(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d50u), (uint32_t)(c->r[3]));  /* 03175182 MOV dword ptr [ESI + 0x1d50],EBX */
    c->eip = 0x3175182u; recomp_jump(c, 0x3175188u); return;
}

void fn_03175188(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d54u), (uint32_t)(c->r[3]));  /* 03175188 MOV dword ptr [ESI + 0x1d54],EBX */
    c->eip = 0x3175188u; recomp_jump(c, 0x317518eu); return;
}

void fn_0317518e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f000000u;  /* 0317518e MOV EAX,0x3f000000 */
    c->eip = 0x317518eu; recomp_jump(c, 0x3175193u); return;
}

void fn_03175193(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d5cu), (uint32_t)(c->r[0]));  /* 03175193 MOV dword ptr [ESI + 0x1d5c],EAX */
    c->eip = 0x3175193u; recomp_jump(c, 0x3175199u); return;
}

void fn_03175199(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d60u), (uint32_t)(c->r[0]));  /* 03175199 MOV dword ptr [ESI + 0x1d60],EAX */
    c->eip = 0x3175199u; recomp_jump(c, 0x317519fu); return;
}

void fn_0317519f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d64u), (uint32_t)(c->r[0]));  /* 0317519f MOV dword ptr [ESI + 0x1d64],EAX */
    c->eip = 0x317519fu; recomp_jump(c, 0x31751a5u); return;
}

void fn_031751a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d68u), (uint32_t)(c->r[0]));  /* 031751a5 MOV dword ptr [ESI + 0x1d68],EAX */
    c->eip = 0x31751a5u; recomp_jump(c, 0x31751abu); return;
}

void fn_031751ab(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d6eu), (uint8_t)((uint8_t)c->r[3]));  /* 031751ab MOV byte ptr [ESI + 0x1d6e],BL */
    c->eip = 0x31751abu; recomp_jump(c, 0x31751b1u); return;
}

void fn_031751b1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d6fu), (uint8_t)((uint8_t)c->r[3]));  /* 031751b1 MOV byte ptr [ESI + 0x1d6f],BL */
    c->eip = 0x31751b1u; recomp_jump(c, 0x31751b7u); return;
}

void fn_031751b7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d6cu), (uint8_t)(0x1u));  /* 031751b7 MOV byte ptr [ESI + 0x1d6c],0x1 */
    c->eip = 0x31751b7u; recomp_jump(c, 0x31751beu); return;
}

void fn_031751be(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1d6du), (uint8_t)(0x1u));  /* 031751be MOV byte ptr [ESI + 0x1d6d],0x1 */
    c->eip = 0x31751beu; recomp_jump(c, 0x31751c5u); return;
}

void fn_031751c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d84u), (uint32_t)(c->r[3]));  /* 031751c5 MOV dword ptr [ESI + 0x1d84],EBX */
    c->eip = 0x31751c5u; recomp_jump(c, 0x31751cbu); return;
}

void fn_031751cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d88u), (uint32_t)(c->r[3]));  /* 031751cb MOV dword ptr [ESI + 0x1d88],EBX */
    c->eip = 0x31751cbu; recomp_jump(c, 0x31751d1u); return;
}

void fn_031751d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8cu), (uint32_t)(c->r[3]));  /* 031751d1 MOV dword ptr [ESI + 0x1d8c],EBX */
    c->eip = 0x31751d1u; recomp_jump(c, 0x31751d7u); return;
}

void fn_031751d7(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1814u);  /* 031751d7 LEA EDI,dword ptr [ESI + 0x1814] */
    c->eip = 0x31751d7u; recomp_jump(c, 0x31751ddu); return;
}

void fn_031751dd(X86 *RECOMP_CTX c) {
    {   /* 031751dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31751ddu; recomp_jump(c, 0x31751dfu); return;
}

void fn_031751df(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 031751df MOV ECX,0x100 */
    c->eip = 0x31751dfu; recomp_jump(c, 0x31751e4u); return;
}

void fn_031751e4(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 031751e4 STOSD.REP */
    c->eip = 0x31751e4u; recomp_jump(c, 0x31751e6u); return;
}

void fn_031751e6(X86 *RECOMP_CTX c) {
    {   /* 031751e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31751e6u; recomp_jump(c, 0x31751e7u); return;
}

void fn_031751e7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031751e7 MOV EAX,ESI */
    c->eip = 0x31751e7u; recomp_jump(c, 0x31751e9u); return;
}

void fn_031751e9(X86 *RECOMP_CTX c) {
    {   /* 031751e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31751e9u; recomp_jump(c, 0x31751eau); return;
}

void fn_031751ea(X86 *RECOMP_CTX c) {
    {   /* 031751ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31751eau; recomp_jump(c, 0x31751ebu); return;
}

void fn_031751eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031751eb RET */
}

void fn_0318f8a0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0318f8a0 MOV EAX,ECX */
    c->eip = 0x318f8a0u; recomp_jump(c, 0x318f8a2u); return;
}

void fn_0318f8a2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 0318f8a2 MOV ECX,0x3f800000 */
    c->eip = 0x318f8a2u; recomp_jump(c, 0x318f8a7u); return;
}

void fn_0318f8a7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0318f8a7 MOV dword ptr [EAX],ECX */
    c->eip = 0x318f8a7u; recomp_jump(c, 0x318f8a9u); return;
}

void fn_0318f8a9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0318f8a9 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x318f8a9u; recomp_jump(c, 0x318f8acu); return;
}

void fn_0318f8ac(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0318f8ac MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x318f8acu; recomp_jump(c, 0x318f8afu); return;
}

void fn_0318f8af(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f000000u;  /* 0318f8af MOV ECX,0x3f000000 */
    c->eip = 0x318f8afu; recomp_jump(c, 0x318f8b4u); return;
}

void fn_0318f8b4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(0x3f4ccccdu));  /* 0318f8b4 MOV dword ptr [EAX + 0xc],0x3f4ccccd */
    c->eip = 0x318f8b4u; recomp_jump(c, 0x318f8bbu); return;
}

void fn_0318f8bb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0318f8bb MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x318f8bbu; recomp_jump(c, 0x318f8beu); return;
}

void fn_0318f8be(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0318f8be MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x318f8beu; recomp_jump(c, 0x318f8c1u); return;
}

void fn_0318f8c1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0318f8c1 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x318f8c1u; recomp_jump(c, 0x318f8c4u); return;
}

void fn_0318f8c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0318f8c4 RET */
}

void fn_0318fa20(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[1] + 0x2cu)));  /* 0318fa20 FLD float ptr [ECX + 0x2c] */
    c->eip = 0x318fa20u; recomp_jump(c, 0x318fa23u); return;
}

void fn_0318fa23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0318fa23 RET */
}

void fn_031902a0(X86 *RECOMP_CTX c) {
    {   /* 031902a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902a0u; recomp_jump(c, 0x31902a1u); return;
}

void fn_031902a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031902a1 MOV EBP,ESP */
    c->eip = 0x31902a1u; recomp_jump(c, 0x31902a3u); return;
}

void fn_031902a3(X86 *RECOMP_CTX c) {
    {   /* 031902a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902a3u; recomp_jump(c, 0x31902a4u); return;
}

void fn_031902a4(X86 *RECOMP_CTX c) {
    {   /* 031902a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902a4u; recomp_jump(c, 0x31902a5u); return;
}

void fn_031902a5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031902a5 MOV ESI,ECX */
    c->eip = 0x31902a5u; recomp_jump(c, 0x31902a7u); return;
}

void fn_031902a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 031902a7 MOV EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x31902a7u; recomp_jump(c, 0x31902aau); return;
}

void fn_031902aa(X86 *RECOMP_CTX c) {
    {   /* 031902aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902aau; recomp_jump(c, 0x31902abu); return;
}

void fn_031902ab(X86 *RECOMP_CTX c) {
    {   /* 031902ab XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31902abu; recomp_jump(c, 0x31902adu); return;
}

void fn_031902ad(X86 *RECOMP_CTX c) {
    {   /* 031902ad CMP EAX,EDI */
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
    c->eip = 0x31902adu; recomp_jump(c, 0x31902afu); return;
}

void fn_031902af(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31902afu; recomp_jump(c, 0x31902bau); return; }  /* 031902af JE 0x31902ba */
    c->eip = 0x31902afu; recomp_jump(c, 0x31902b1u); return;
}

void fn_031902b1(X86 *RECOMP_CTX c) {
    {   /* 031902b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902b1u; recomp_jump(c, 0x31902b2u); return;
}

void fn_031902b2(X86 *RECOMP_CTX c) {
    {   /* 031902b2 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x31902b7u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x31902b2u; recomp_jump(c, 0x31902b7u); return;
}

void fn_031902b7(X86 *RECOMP_CTX c) {
    {   /* 031902b7 ADD ESP,0x4 */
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
    c->eip = 0x31902b7u; recomp_jump(c, 0x31902bau); return;
}

void fn_031902ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 031902ba MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x31902bau; recomp_jump(c, 0x31902bdu); return;
}

void fn_031902bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 031902bd MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x31902bdu; recomp_jump(c, 0x31902c0u); return;
}

void fn_031902c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 031902c0 MOV dword ptr [ESI + 0x28],EDI */
    c->eip = 0x31902c0u; recomp_jump(c, 0x31902c3u); return;
}

void fn_031902c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 031902c3 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x31902c3u; recomp_jump(c, 0x31902c6u); return;
}

void fn_031902c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 031902c6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x31902c6u; recomp_jump(c, 0x31902c8u); return;
}

void fn_031902c8(X86 *RECOMP_CTX c) {
    {   /* 031902c8 ADD ESI,0x10 */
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
    c->eip = 0x31902c8u; recomp_jump(c, 0x31902cbu); return;
}

void fn_031902cb(X86 *RECOMP_CTX c) {
    {   /* 031902cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902cbu; recomp_jump(c, 0x31902ccu); return;
}

void fn_031902cc(X86 *RECOMP_CTX c) {
    {   /* 031902cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902ccu; recomp_jump(c, 0x31902cdu); return;
}

void fn_031902cd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 031902cd LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x31902cdu; recomp_jump(c, 0x31902d0u); return;
}

void fn_031902d0(X86 *RECOMP_CTX c) {
    {   /* 031902d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902d0u; recomp_jump(c, 0x31902d1u); return;
}

void fn_031902d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031902d1 MOV ECX,ESI */
    c->eip = 0x31902d1u; recomp_jump(c, 0x31902d3u); return;
}

void fn_031902d3(X86 *RECOMP_CTX c) {
    {   /* 031902d3 CALL 0x3190920 */
        c->r[4] -= 4; wr32(c->r[4], 0x31902d8u);
        recomp_call(c, 0x3190920u);
    }
    c->eip = 0x31902d3u; recomp_jump(c, 0x31902d8u); return;
}

void fn_031902d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 031902d8 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x31902d8u; recomp_jump(c, 0x31902dbu); return;
}

void fn_031902db(X86 *RECOMP_CTX c) {
    {   /* 031902db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31902dbu; recomp_jump(c, 0x31902dcu); return;
}

void fn_031902dc(X86 *RECOMP_CTX c) {
    {   /* 031902dc CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x31902e1u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x31902dcu; recomp_jump(c, 0x31902e1u); return;
}

void fn_031902e1(X86 *RECOMP_CTX c) {
    {   /* 031902e1 ADD ESP,0x4 */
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
    c->eip = 0x31902e1u; recomp_jump(c, 0x31902e4u); return;
}

void fn_031902e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 031902e4 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x31902e4u; recomp_jump(c, 0x31902e7u); return;
}

void fn_031902e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 031902e7 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x31902e7u; recomp_jump(c, 0x31902eau); return;
}

void fn_031902ea(X86 *RECOMP_CTX c) {
    {   /* 031902ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31902eau; recomp_jump(c, 0x31902ebu); return;
}

void fn_031902eb(X86 *RECOMP_CTX c) {
    {   /* 031902eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31902ebu; recomp_jump(c, 0x31902ecu); return;
}

void fn_031902ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031902ec MOV ESP,EBP */
    c->eip = 0x31902ecu; recomp_jump(c, 0x31902eeu); return;
}

void fn_031902ee(X86 *RECOMP_CTX c) {
    {   /* 031902ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31902eeu; recomp_jump(c, 0x31902efu); return;
}

void fn_031902ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031902ef RET */
}

void fn_031904b0(X86 *RECOMP_CTX c) {
    {   /* 031904b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31904b0u; recomp_jump(c, 0x31904b1u); return;
}

void fn_031904b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031904b1 MOV EBP,ESP */
    c->eip = 0x31904b1u; recomp_jump(c, 0x31904b3u); return;
}

void fn_031904b3(X86 *RECOMP_CTX c) {
    {   /* 031904b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31904b3u; recomp_jump(c, 0x31904b4u); return;
}

void fn_031904b4(X86 *RECOMP_CTX c) {
    {   /* 031904b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31904b4u; recomp_jump(c, 0x31904b5u); return;
}

void fn_031904b5(X86 *RECOMP_CTX c) {
    {   /* 031904b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31904b5u; recomp_jump(c, 0x31904b6u); return;
}

void fn_031904b6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 031904b6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x31904b6u; recomp_jump(c, 0x31904b9u); return;
}

void fn_031904b9(X86 *RECOMP_CTX c) {
    {   /* 031904b9 CMP byte ptr [EDI + 0x11],0x0 */
        uint32_t ad_ = (c->r[7] + 0x11u);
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
    c->eip = 0x31904b9u; recomp_jump(c, 0x31904bdu); return;
}

void fn_031904bd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 031904bd MOV EBX,ECX */
    c->eip = 0x31904bdu; recomp_jump(c, 0x31904bfu); return;
}

void fn_031904bf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 031904bf MOV ESI,EDI */
    c->eip = 0x31904bfu; recomp_jump(c, 0x31904c1u); return;
}

void fn_031904c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31904c1u; recomp_jump(c, 0x31904e1u); return; }  /* 031904c1 JNE 0x31904e1 */
    c->eip = 0x31904c1u; recomp_jump(c, 0x31904c3u); return;
}

void fn_031904c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031904c3 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31904c3u; recomp_jump(c, 0x31904c6u); return;
}

void fn_031904c6(X86 *RECOMP_CTX c) {
    {   /* 031904c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31904c6u; recomp_jump(c, 0x31904c7u); return;
}

void fn_031904c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 031904c7 MOV ECX,EBX */
    c->eip = 0x31904c7u; recomp_jump(c, 0x31904c9u); return;
}

void fn_031904c9(X86 *RECOMP_CTX c) {
    {   /* 031904c9 CALL 0x31904b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31904ceu);
        recomp_call(c, 0x31904b0u);
    }
    c->eip = 0x31904c9u; recomp_jump(c, 0x31904ceu); return;
}

void fn_031904ce(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 031904ce MOV ESI,dword ptr [ESI] */
    c->eip = 0x31904ceu; recomp_jump(c, 0x31904d0u); return;
}

void fn_031904d0(X86 *RECOMP_CTX c) {
    {   /* 031904d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31904d0u; recomp_jump(c, 0x31904d1u); return;
}

void fn_031904d1(X86 *RECOMP_CTX c) {
    {   /* 031904d1 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x31904d6u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x31904d1u; recomp_jump(c, 0x31904d6u); return;
}

void fn_031904d6(X86 *RECOMP_CTX c) {
    {   /* 031904d6 ADD ESP,0x4 */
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
    c->eip = 0x31904d6u; recomp_jump(c, 0x31904d9u); return;
}

void fn_031904d9(X86 *RECOMP_CTX c) {
    {   /* 031904d9 CMP byte ptr [ESI + 0x11],0x0 */
        uint32_t ad_ = (c->r[6] + 0x11u);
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
    c->eip = 0x31904d9u; recomp_jump(c, 0x31904ddu); return;
}

void fn_031904dd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 031904dd MOV EDI,ESI */
    c->eip = 0x31904ddu; recomp_jump(c, 0x31904dfu); return;
}

void fn_031904df(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31904dfu; recomp_jump(c, 0x31904c3u); return; }  /* 031904df JE 0x31904c3 */
    c->eip = 0x31904dfu; recomp_jump(c, 0x31904e1u); return;
}

void fn_031904e1(X86 *RECOMP_CTX c) {
    {   /* 031904e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31904e1u; recomp_jump(c, 0x31904e2u); return;
}

void fn_031904e2(X86 *RECOMP_CTX c) {
    {   /* 031904e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31904e2u; recomp_jump(c, 0x31904e3u); return;
}

void fn_031904e3(X86 *RECOMP_CTX c) {
    {   /* 031904e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31904e3u; recomp_jump(c, 0x31904e4u); return;
}

void fn_031904e4(X86 *RECOMP_CTX c) {
    {   /* 031904e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31904e4u; recomp_jump(c, 0x31904e5u); return;
}

void fn_031904e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 031904e5 RET 0x4 */
}

void fn_03190920(X86 *RECOMP_CTX c) {
    {   /* 03190920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190920u; recomp_jump(c, 0x3190921u); return;
}

void fn_03190921(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03190921 MOV EBP,ESP */
    c->eip = 0x3190921u; recomp_jump(c, 0x3190923u); return;
}

void fn_03190923(X86 *RECOMP_CTX c) {
    {   /* 03190923 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190923u; recomp_jump(c, 0x3190924u); return;
}

void fn_03190924(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 03190924 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x3190924u; recomp_jump(c, 0x3190927u); return;
}

void fn_03190927(X86 *RECOMP_CTX c) {
    {   /* 03190927 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190927u; recomp_jump(c, 0x3190928u); return;
}

void fn_03190928(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 03190928 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x3190928u; recomp_jump(c, 0x319092bu); return;
}

void fn_0319092b(X86 *RECOMP_CTX c) {
    {   /* 0319092b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319092bu; recomp_jump(c, 0x319092cu); return;
}

void fn_0319092c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0319092c MOV EDI,ECX */
    c->eip = 0x319092cu; recomp_jump(c, 0x319092eu); return;
}

void fn_0319092e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0319092e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x319092eu; recomp_jump(c, 0x3190931u); return;
}

void fn_03190931(X86 *RECOMP_CTX c) {
    {   /* 03190931 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x3190931u; recomp_jump(c, 0x3190933u); return;
}

void fn_03190933(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3190933u; recomp_jump(c, 0x319096bu); return; }  /* 03190933 JNE 0x319096b */
    c->eip = 0x3190933u; recomp_jump(c, 0x3190935u); return;
}

void fn_03190935(X86 *RECOMP_CTX c) {
    {   /* 03190935 CMP EBX,EAX */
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
    c->eip = 0x3190935u; recomp_jump(c, 0x3190937u); return;
}

void fn_03190937(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3190937u; recomp_jump(c, 0x319096bu); return; }  /* 03190937 JNE 0x319096b */
    c->eip = 0x3190937u; recomp_jump(c, 0x3190939u); return;
}

void fn_03190939(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 03190939 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x3190939u; recomp_jump(c, 0x319093cu); return;
}

void fn_0319093c(X86 *RECOMP_CTX c) {
    {   /* 0319093c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319093cu; recomp_jump(c, 0x319093du); return;
}

void fn_0319093d(X86 *RECOMP_CTX c) {
    {   /* 0319093d CALL 0x31904b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190942u);
        recomp_call(c, 0x31904b0u);
    }
    c->eip = 0x319093du; recomp_jump(c, 0x3190942u); return;
}

void fn_03190942(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03190942 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3190942u; recomp_jump(c, 0x3190945u); return;
}

void fn_03190945(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03190945 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3190945u; recomp_jump(c, 0x3190948u); return;
}

void fn_03190948(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03190948 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3190948u; recomp_jump(c, 0x319094bu); return;
}

void fn_0319094b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0319094b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x319094bu; recomp_jump(c, 0x3190952u); return;
}

void fn_03190952(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03190952 MOV dword ptr [EAX],EAX */
    c->eip = 0x3190952u; recomp_jump(c, 0x3190954u); return;
}

void fn_03190954(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03190954 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3190954u; recomp_jump(c, 0x3190957u); return;
}

void fn_03190957(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03190957 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3190957u; recomp_jump(c, 0x319095au); return;
}

void fn_0319095a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0319095a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x319095au; recomp_jump(c, 0x319095du); return;
}

void fn_0319095d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0319095d MOV EDX,dword ptr [ECX] */
    c->eip = 0x319095du; recomp_jump(c, 0x319095fu); return;
}

void fn_0319095f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0319095f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x319095fu; recomp_jump(c, 0x3190962u); return;
}

void fn_03190962(X86 *RECOMP_CTX c) {
    {   /* 03190962 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3190962u; recomp_jump(c, 0x3190963u); return;
}

void fn_03190963(X86 *RECOMP_CTX c) {
    {   /* 03190963 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3190963u; recomp_jump(c, 0x3190964u); return;
}

void fn_03190964(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03190964 MOV dword ptr [EAX],EDX */
    c->eip = 0x3190964u; recomp_jump(c, 0x3190966u); return;
}

void fn_03190966(X86 *RECOMP_CTX c) {
    {   /* 03190966 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3190966u; recomp_jump(c, 0x3190967u); return;
}

void fn_03190967(X86 *RECOMP_CTX c) {
    {   /* 03190967 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3190967u; recomp_jump(c, 0x3190968u); return;
}

void fn_03190968(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03190968 RET 0xc */
}

void fn_0319096b(X86 *RECOMP_CTX c) {
    {   /* 0319096b CMP ESI,EBX */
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
    c->eip = 0x319096bu; recomp_jump(c, 0x319096du); return;
}

void fn_0319096d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x319096du; recomp_jump(c, 0x31909c7u); return; }  /* 0319096d JE 0x31909c7 */
    c->eip = 0x319096du; recomp_jump(c, 0x319096fu); return;
}

void fn_0319096f(X86 *RECOMP_CTX c) {
    ;  /* 0319096f NOP */
    c->eip = 0x319096fu; recomp_jump(c, 0x3190970u); return;
}

void fn_03190970(X86 *RECOMP_CTX c) {
    {   /* 03190970 CMP byte ptr [ESI + 0x11],0x0 */
        uint32_t ad_ = (c->r[6] + 0x11u);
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
    c->eip = 0x3190970u; recomp_jump(c, 0x3190974u); return;
}

void fn_03190974(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03190974 MOV ECX,ESI */
    c->eip = 0x3190974u; recomp_jump(c, 0x3190976u); return;
}

void fn_03190976(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3190976u; recomp_jump(c, 0x31909b7u); return; }  /* 03190976 JNE 0x31909b7 */
    c->eip = 0x3190976u; recomp_jump(c, 0x3190978u); return;
}

void fn_03190978(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03190978 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3190978u; recomp_jump(c, 0x319097bu); return;
}

void fn_0319097b(X86 *RECOMP_CTX c) {
    {   /* 0319097b CMP byte ptr [EAX + 0x11],0x0 */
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
    c->eip = 0x319097bu; recomp_jump(c, 0x319097fu); return;
}

void fn_0319097f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x319097fu; recomp_jump(c, 0x319099cu); return; }  /* 0319097f JNE 0x319099c */
    c->eip = 0x319097fu; recomp_jump(c, 0x3190981u); return;
}

void fn_03190981(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03190981 MOV ESI,EAX */
    c->eip = 0x3190981u; recomp_jump(c, 0x3190983u); return;
}

void fn_03190983(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03190983 MOV EAX,dword ptr [ESI] */
    c->eip = 0x3190983u; recomp_jump(c, 0x3190985u); return;
}

void fn_03190985(X86 *RECOMP_CTX c) {
    {   /* 03190985 CMP byte ptr [EAX + 0x11],0x0 */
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
    c->eip = 0x3190985u; recomp_jump(c, 0x3190989u); return;
}

void fn_03190989(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3190989u; recomp_jump(c, 0x31909b7u); return; }  /* 03190989 JNE 0x31909b7 */
    c->eip = 0x3190989u; recomp_jump(c, 0x319098bu); return;
}

void fn_0319098b(X86 *RECOMP_CTX c) {
    c->eip = 0x319098bu; recomp_jump(c, 0x3190990u); return;  /* 0319098b JMP 0x3190990 */
}

void fn_03190990(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03190990 MOV ESI,EAX */
    c->eip = 0x3190990u; recomp_jump(c, 0x3190992u); return;
}

void fn_03190992(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03190992 MOV EAX,dword ptr [ESI] */
    c->eip = 0x3190992u; recomp_jump(c, 0x3190994u); return;
}

void fn_03190994(X86 *RECOMP_CTX c) {
    {   /* 03190994 CMP byte ptr [EAX + 0x11],0x0 */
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
    c->eip = 0x3190994u; recomp_jump(c, 0x3190998u); return;
}

void fn_03190998(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3190998u; recomp_jump(c, 0x3190990u); return; }  /* 03190998 JE 0x3190990 */
    c->eip = 0x3190998u; recomp_jump(c, 0x319099au); return;
}

void fn_0319099a(X86 *RECOMP_CTX c) {
    c->eip = 0x319099au; recomp_jump(c, 0x31909b7u); return;  /* 0319099a JMP 0x31909b7 */
}

void fn_0319099c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0319099c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x319099cu; recomp_jump(c, 0x319099fu); return;
}

void fn_0319099f(X86 *RECOMP_CTX c) {
    {   /* 0319099f CMP byte ptr [EAX + 0x11],0x0 */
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
    c->eip = 0x319099fu; recomp_jump(c, 0x31909a3u); return;
}

void fn_031909a3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31909a3u; recomp_jump(c, 0x31909b5u); return; }  /* 031909a3 JNE 0x31909b5 */
    c->eip = 0x31909a3u; recomp_jump(c, 0x31909a5u); return;
}

void fn_031909a5(X86 *RECOMP_CTX c) {
    {   /* 031909a5 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x31909a5u; recomp_jump(c, 0x31909a8u); return;
}

void fn_031909a8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31909a8u; recomp_jump(c, 0x31909b5u); return; }  /* 031909a8 JNE 0x31909b5 */
    c->eip = 0x31909a8u; recomp_jump(c, 0x31909aau); return;
}

void fn_031909aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031909aa MOV ESI,EAX */
    c->eip = 0x31909aau; recomp_jump(c, 0x31909acu); return;
}

void fn_031909ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031909ac MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31909acu; recomp_jump(c, 0x31909afu); return;
}

void fn_031909af(X86 *RECOMP_CTX c) {
    {   /* 031909af CMP byte ptr [EAX + 0x11],0x0 */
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
    c->eip = 0x31909afu; recomp_jump(c, 0x31909b3u); return;
}

void fn_031909b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31909b3u; recomp_jump(c, 0x31909a5u); return; }  /* 031909b3 JE 0x31909a5 */
    c->eip = 0x31909b3u; recomp_jump(c, 0x31909b5u); return;
}

void fn_031909b5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031909b5 MOV ESI,EAX */
    c->eip = 0x31909b5u; recomp_jump(c, 0x31909b7u); return;
}

void fn_031909b7(X86 *RECOMP_CTX c) {
    {   /* 031909b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31909b7u; recomp_jump(c, 0x31909b8u); return;
}

void fn_031909b8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 031909b8 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31909b8u; recomp_jump(c, 0x31909bbu); return;
}

void fn_031909bb(X86 *RECOMP_CTX c) {
    {   /* 031909bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31909bbu; recomp_jump(c, 0x31909bcu); return;
}

void fn_031909bc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031909bc MOV ECX,EDI */
    c->eip = 0x31909bcu; recomp_jump(c, 0x31909beu); return;
}

void fn_031909be(X86 *RECOMP_CTX c) {
    {   /* 031909be CALL 0x3128ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31909c3u);
        recomp_call(c, 0x3128ad0u);
    }
    c->eip = 0x31909beu; recomp_jump(c, 0x31909c3u); return;
}

void fn_031909c3(X86 *RECOMP_CTX c) {
    {   /* 031909c3 CMP ESI,EBX */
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
    c->eip = 0x31909c3u; recomp_jump(c, 0x31909c5u); return;
}

void fn_031909c5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31909c5u; recomp_jump(c, 0x3190970u); return; }  /* 031909c5 JNE 0x3190970 */
    c->eip = 0x31909c5u; recomp_jump(c, 0x31909c7u); return;
}

void fn_031909c7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031909c7 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31909c7u; recomp_jump(c, 0x31909cau); return;
}

void fn_031909ca(X86 *RECOMP_CTX c) {
    {   /* 031909ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31909cau; recomp_jump(c, 0x31909cbu); return;
}

void fn_031909cb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 031909cb MOV dword ptr [EAX],ESI */
    c->eip = 0x31909cbu; recomp_jump(c, 0x31909cdu); return;
}

void fn_031909cd(X86 *RECOMP_CTX c) {
    {   /* 031909cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31909cdu; recomp_jump(c, 0x31909ceu); return;
}

void fn_031909ce(X86 *RECOMP_CTX c) {
    {   /* 031909ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31909ceu; recomp_jump(c, 0x31909cfu); return;
}

void fn_031909cf(X86 *RECOMP_CTX c) {
    {   /* 031909cf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31909cfu; recomp_jump(c, 0x31909d0u); return;
}

void fn_031909d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031909d0 RET 0xc */
}

void fn_03190f70(X86 *RECOMP_CTX c) {
    {   /* 03190f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190f70u; recomp_jump(c, 0x3190f71u); return;
}

void fn_03190f71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03190f71 MOV EBP,ESP */
    c->eip = 0x3190f71u; recomp_jump(c, 0x3190f73u); return;
}

void fn_03190f73(X86 *RECOMP_CTX c) {
    {   /* 03190f73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190f73u; recomp_jump(c, 0x3190f74u); return;
}

void fn_03190f74(X86 *RECOMP_CTX c) {
    {   /* 03190f74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190f74u; recomp_jump(c, 0x3190f75u); return;
}

void fn_03190f75(X86 *RECOMP_CTX c) {
    {   /* 03190f75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190f75u; recomp_jump(c, 0x3190f76u); return;
}

void fn_03190f76(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03190f76 MOV ESI,ECX */
    c->eip = 0x3190f76u; recomp_jump(c, 0x3190f78u); return;
}

void fn_03190f78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 03190f78 MOV EAX,dword ptr [ESI + 0x48] */
    c->eip = 0x3190f78u; recomp_jump(c, 0x3190f7bu); return;
}

void fn_03190f7b(X86 *RECOMP_CTX c) {
    {   /* 03190f7b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3190f7bu; recomp_jump(c, 0x3190f7du); return;
}

void fn_03190f7d(X86 *RECOMP_CTX c) {
    {   /* 03190f7d CMP EAX,EBX */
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
    c->eip = 0x3190f7du; recomp_jump(c, 0x3190f7fu); return;
}

void fn_03190f7f(X86 *RECOMP_CTX c) {
    {   /* 03190f7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190f7fu; recomp_jump(c, 0x3190f80u); return;
}

void fn_03190f80(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3190f80u; recomp_jump(c, 0x3190f8bu); return; }  /* 03190f80 JE 0x3190f8b */
    c->eip = 0x3190f80u; recomp_jump(c, 0x3190f82u); return;
}

void fn_03190f82(X86 *RECOMP_CTX c) {
    {   /* 03190f82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190f82u; recomp_jump(c, 0x3190f83u); return;
}

void fn_03190f83(X86 *RECOMP_CTX c) {
    {   /* 03190f83 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190f88u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3190f83u; recomp_jump(c, 0x3190f88u); return;
}

void fn_03190f88(X86 *RECOMP_CTX c) {
    {   /* 03190f88 ADD ESP,0x4 */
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
    c->eip = 0x3190f88u; recomp_jump(c, 0x3190f8bu); return;
}

void fn_03190f8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 03190f8b LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x3190f8bu; recomp_jump(c, 0x3190f8eu); return;
}

void fn_03190f8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 03190f8e MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x3190f8eu; recomp_jump(c, 0x3190f91u); return;
}

void fn_03190f91(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 03190f91 MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x3190f91u; recomp_jump(c, 0x3190f94u); return;
}

void fn_03190f94(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 03190f94 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x3190f94u; recomp_jump(c, 0x3190f97u); return;
}

void fn_03190f97(X86 *RECOMP_CTX c) {
    {   /* 03190f97 CALL 0x300ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190f9cu);
        recomp_call(c, 0x300ead0u);
    }
    c->eip = 0x3190f97u; recomp_jump(c, 0x3190f9cu); return;
}

void fn_03190f9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 03190f9c MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x3190f9cu; recomp_jump(c, 0x3190f9fu); return;
}

void fn_03190f9f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03190f9f MOV ECX,dword ptr [EAX] */
    c->eip = 0x3190f9fu; recomp_jump(c, 0x3190fa1u); return;
}

void fn_03190fa1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 03190fa1 LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x3190fa1u; recomp_jump(c, 0x3190fa4u); return;
}

void fn_03190fa4(X86 *RECOMP_CTX c) {
    {   /* 03190fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fa4u; recomp_jump(c, 0x3190fa5u); return;
}

void fn_03190fa5(X86 *RECOMP_CTX c) {
    {   /* 03190fa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fa5u; recomp_jump(c, 0x3190fa6u); return;
}

void fn_03190fa6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 03190fa6 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x3190fa6u; recomp_jump(c, 0x3190fa9u); return;
}

void fn_03190fa9(X86 *RECOMP_CTX c) {
    {   /* 03190fa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fa9u; recomp_jump(c, 0x3190faau); return;
}

void fn_03190faa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03190faa MOV ECX,EDI */
    c->eip = 0x3190faau; recomp_jump(c, 0x3190facu); return;
}

void fn_03190fac(X86 *RECOMP_CTX c) {
    {   /* 03190fac CALL 0x30f0c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190fb1u);
        recomp_call(c, 0x30f0c00u);
    }
    c->eip = 0x3190facu; recomp_jump(c, 0x3190fb1u); return;
}

void fn_03190fb1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 03190fb1 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x3190fb1u; recomp_jump(c, 0x3190fb4u); return;
}

void fn_03190fb4(X86 *RECOMP_CTX c) {
    {   /* 03190fb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fb4u; recomp_jump(c, 0x3190fb5u); return;
}

void fn_03190fb5(X86 *RECOMP_CTX c) {
    {   /* 03190fb5 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190fbau);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3190fb5u; recomp_jump(c, 0x3190fbau); return;
}

void fn_03190fba(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 03190fba MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x3190fbau; recomp_jump(c, 0x3190fbdu); return;
}

void fn_03190fbd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03190fbd MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3190fbdu; recomp_jump(c, 0x3190fc0u); return;
}

void fn_03190fc0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 03190fc0 MOV EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x3190fc0u; recomp_jump(c, 0x3190fc3u); return;
}

void fn_03190fc3(X86 *RECOMP_CTX c) {
    {   /* 03190fc3 ADD ESP,0x4 */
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
    c->eip = 0x3190fc3u; recomp_jump(c, 0x3190fc6u); return;
}

void fn_03190fc6(X86 *RECOMP_CTX c) {
    {   /* 03190fc6 CMP EAX,EBX */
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
    c->eip = 0x3190fc6u; recomp_jump(c, 0x3190fc8u); return;
}

void fn_03190fc8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3190fc8u; recomp_jump(c, 0x3190fd3u); return; }  /* 03190fc8 JE 0x3190fd3 */
    c->eip = 0x3190fc8u; recomp_jump(c, 0x3190fcau); return;
}

void fn_03190fca(X86 *RECOMP_CTX c) {
    {   /* 03190fca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fcau; recomp_jump(c, 0x3190fcbu); return;
}

void fn_03190fcb(X86 *RECOMP_CTX c) {
    {   /* 03190fcb CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190fd0u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3190fcbu; recomp_jump(c, 0x3190fd0u); return;
}

void fn_03190fd0(X86 *RECOMP_CTX c) {
    {   /* 03190fd0 ADD ESP,0x4 */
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
    c->eip = 0x3190fd0u; recomp_jump(c, 0x3190fd3u); return;
}

void fn_03190fd3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 03190fd3 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x3190fd3u; recomp_jump(c, 0x3190fd6u); return;
}

void fn_03190fd6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 03190fd6 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x3190fd6u; recomp_jump(c, 0x3190fd9u); return;
}

void fn_03190fd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 03190fd9 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x3190fd9u; recomp_jump(c, 0x3190fdcu); return;
}

void fn_03190fdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 03190fdc MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x3190fdcu; recomp_jump(c, 0x3190fdfu); return;
}

void fn_03190fdf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03190fdf MOV ECX,dword ptr [EAX] */
    c->eip = 0x3190fdfu; recomp_jump(c, 0x3190fe1u); return;
}

void fn_03190fe1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 03190fe1 LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x3190fe1u; recomp_jump(c, 0x3190fe4u); return;
}

void fn_03190fe4(X86 *RECOMP_CTX c) {
    {   /* 03190fe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fe4u; recomp_jump(c, 0x3190fe5u); return;
}

void fn_03190fe5(X86 *RECOMP_CTX c) {
    {   /* 03190fe5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fe5u; recomp_jump(c, 0x3190fe6u); return;
}

void fn_03190fe6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 03190fe6 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3190fe6u; recomp_jump(c, 0x3190fe9u); return;
}

void fn_03190fe9(X86 *RECOMP_CTX c) {
    {   /* 03190fe9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190fe9u; recomp_jump(c, 0x3190feau); return;
}

void fn_03190fea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03190fea MOV ECX,EDI */
    c->eip = 0x3190feau; recomp_jump(c, 0x3190fecu); return;
}

void fn_03190fec(X86 *RECOMP_CTX c) {
    {   /* 03190fec CALL 0x3190920 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190ff1u);
        recomp_call(c, 0x3190920u);
    }
    c->eip = 0x3190fecu; recomp_jump(c, 0x3190ff1u); return;
}

void fn_03190ff1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03190ff1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3190ff1u; recomp_jump(c, 0x3190ff4u); return;
}

void fn_03190ff4(X86 *RECOMP_CTX c) {
    {   /* 03190ff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3190ff4u; recomp_jump(c, 0x3190ff5u); return;
}

void fn_03190ff5(X86 *RECOMP_CTX c) {
    {   /* 03190ff5 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3190ffau);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3190ff5u; recomp_jump(c, 0x3190ffau); return;
}

void fn_03190ffa(X86 *RECOMP_CTX c) {
    {   /* 03190ffa ADD ESP,0x4 */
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
    c->eip = 0x3190ffau; recomp_jump(c, 0x3190ffdu); return;
}

void fn_03190ffd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 03190ffd MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x3190ffdu; recomp_jump(c, 0x3191000u); return;
}

void fn_03191000(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03191000 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3191000u; recomp_jump(c, 0x3191003u); return;
}

void fn_03191003(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 03191003 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3191003u; recomp_jump(c, 0x3191006u); return;
}

void fn_03191006(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03191006 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3191006u; recomp_jump(c, 0x3191008u); return;
}

void fn_03191008(X86 *RECOMP_CTX c) {
    {   /* 03191008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191008u; recomp_jump(c, 0x3191009u); return;
}

void fn_03191009(X86 *RECOMP_CTX c) {
    {   /* 03191009 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191009u; recomp_jump(c, 0x319100au); return;
}

void fn_0319100a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0319100a LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x319100au; recomp_jump(c, 0x319100du); return;
}

void fn_0319100d(X86 *RECOMP_CTX c) {
    {   /* 0319100d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319100du; recomp_jump(c, 0x319100eu); return;
}

void fn_0319100e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0319100e MOV ECX,ESI */
    c->eip = 0x319100eu; recomp_jump(c, 0x3191010u); return;
}

void fn_03191010(X86 *RECOMP_CTX c) {
    {   /* 03191010 CALL 0x3191560 */
        c->r[4] -= 4; wr32(c->r[4], 0x3191015u);
        recomp_call(c, 0x3191560u);
    }
    c->eip = 0x3191010u; recomp_jump(c, 0x3191015u); return;
}

void fn_03191015(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 03191015 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x3191015u; recomp_jump(c, 0x3191018u); return;
}

void fn_03191018(X86 *RECOMP_CTX c) {
    {   /* 03191018 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191018u; recomp_jump(c, 0x3191019u); return;
}

void fn_03191019(X86 *RECOMP_CTX c) {
    {   /* 03191019 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x319101eu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3191019u; recomp_jump(c, 0x319101eu); return;
}

void fn_0319101e(X86 *RECOMP_CTX c) {
    {   /* 0319101e ADD ESP,0x4 */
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
    c->eip = 0x319101eu; recomp_jump(c, 0x3191021u); return;
}

void fn_03191021(X86 *RECOMP_CTX c) {
    {   /* 03191021 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3191021u; recomp_jump(c, 0x3191022u); return;
}

void fn_03191022(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 03191022 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x3191022u; recomp_jump(c, 0x3191025u); return;
}

void fn_03191025(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 03191025 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x3191025u; recomp_jump(c, 0x3191028u); return;
}

void fn_03191028(X86 *RECOMP_CTX c) {
    {   /* 03191028 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3191028u; recomp_jump(c, 0x3191029u); return;
}

void fn_03191029(X86 *RECOMP_CTX c) {
    {   /* 03191029 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3191029u; recomp_jump(c, 0x319102au); return;
}

void fn_0319102a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0319102a MOV ESP,EBP */
    c->eip = 0x319102au; recomp_jump(c, 0x319102cu); return;
}

void fn_0319102c(X86 *RECOMP_CTX c) {
    {   /* 0319102c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x319102cu; recomp_jump(c, 0x319102du); return;
}

void fn_0319102d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0319102d RET */
}

void fn_03191350(X86 *RECOMP_CTX c) {
    {   /* 03191350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191350u; recomp_jump(c, 0x3191351u); return;
}

void fn_03191351(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03191351 MOV EBP,ESP */
    c->eip = 0x3191351u; recomp_jump(c, 0x3191353u); return;
}

void fn_03191353(X86 *RECOMP_CTX c) {
    {   /* 03191353 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191353u; recomp_jump(c, 0x3191354u); return;
}

void fn_03191354(X86 *RECOMP_CTX c) {
    {   /* 03191354 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191354u; recomp_jump(c, 0x3191355u); return;
}

void fn_03191355(X86 *RECOMP_CTX c) {
    {   /* 03191355 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191355u; recomp_jump(c, 0x3191356u); return;
}

void fn_03191356(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 03191356 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x3191356u; recomp_jump(c, 0x3191359u); return;
}

void fn_03191359(X86 *RECOMP_CTX c) {
    {   /* 03191359 CMP byte ptr [EDI + 0x15],0x0 */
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
    c->eip = 0x3191359u; recomp_jump(c, 0x319135du); return;
}

void fn_0319135d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0319135d MOV EBX,ECX */
    c->eip = 0x319135du; recomp_jump(c, 0x319135fu); return;
}

void fn_0319135f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 0319135f MOV ESI,EDI */
    c->eip = 0x319135fu; recomp_jump(c, 0x3191361u); return;
}

void fn_03191361(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3191361u; recomp_jump(c, 0x3191381u); return; }  /* 03191361 JNE 0x3191381 */
    c->eip = 0x3191361u; recomp_jump(c, 0x3191363u); return;
}

void fn_03191363(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03191363 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3191363u; recomp_jump(c, 0x3191366u); return;
}

void fn_03191366(X86 *RECOMP_CTX c) {
    {   /* 03191366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191366u; recomp_jump(c, 0x3191367u); return;
}

void fn_03191367(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 03191367 MOV ECX,EBX */
    c->eip = 0x3191367u; recomp_jump(c, 0x3191369u); return;
}

void fn_03191369(X86 *RECOMP_CTX c) {
    {   /* 03191369 CALL 0x3191350 */
        c->r[4] -= 4; wr32(c->r[4], 0x319136eu);
        recomp_call(c, 0x3191350u);
    }
    c->eip = 0x3191369u; recomp_jump(c, 0x319136eu); return;
}

void fn_0319136e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 0319136e MOV ESI,dword ptr [ESI] */
    c->eip = 0x319136eu; recomp_jump(c, 0x3191370u); return;
}

void fn_03191370(X86 *RECOMP_CTX c) {
    {   /* 03191370 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191370u; recomp_jump(c, 0x3191371u); return;
}

void fn_03191371(X86 *RECOMP_CTX c) {
    {   /* 03191371 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3191376u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3191371u; recomp_jump(c, 0x3191376u); return;
}

void fn_03191376(X86 *RECOMP_CTX c) {
    {   /* 03191376 ADD ESP,0x4 */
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
    c->eip = 0x3191376u; recomp_jump(c, 0x3191379u); return;
}

void fn_03191379(X86 *RECOMP_CTX c) {
    {   /* 03191379 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x3191379u; recomp_jump(c, 0x319137du); return;
}

void fn_0319137d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 0319137d MOV EDI,ESI */
    c->eip = 0x319137du; recomp_jump(c, 0x319137fu); return;
}

void fn_0319137f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x319137fu; recomp_jump(c, 0x3191363u); return; }  /* 0319137f JE 0x3191363 */
    c->eip = 0x319137fu; recomp_jump(c, 0x3191381u); return;
}

void fn_03191381(X86 *RECOMP_CTX c) {
    {   /* 03191381 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3191381u; recomp_jump(c, 0x3191382u); return;
}

void fn_03191382(X86 *RECOMP_CTX c) {
    {   /* 03191382 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3191382u; recomp_jump(c, 0x3191383u); return;
}

void fn_03191383(X86 *RECOMP_CTX c) {
    {   /* 03191383 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3191383u; recomp_jump(c, 0x3191384u); return;
}

void fn_03191384(X86 *RECOMP_CTX c) {
    {   /* 03191384 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3191384u; recomp_jump(c, 0x3191385u); return;
}

void fn_03191385(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03191385 RET 0x4 */
}

void fn_03191560(X86 *RECOMP_CTX c) {
    {   /* 03191560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191560u; recomp_jump(c, 0x3191561u); return;
}

void fn_03191561(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03191561 MOV EBP,ESP */
    c->eip = 0x3191561u; recomp_jump(c, 0x3191563u); return;
}

void fn_03191563(X86 *RECOMP_CTX c) {
    {   /* 03191563 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191563u; recomp_jump(c, 0x3191564u); return;
}

void fn_03191564(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 03191564 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x3191564u; recomp_jump(c, 0x3191567u); return;
}

void fn_03191567(X86 *RECOMP_CTX c) {
    {   /* 03191567 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3191567u; recomp_jump(c, 0x3191568u); return;
}

void fn_03191568(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 03191568 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x3191568u; recomp_jump(c, 0x319156bu); return;
}

void fn_0319156b(X86 *RECOMP_CTX c) {
    {   /* 0319156b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319156bu; recomp_jump(c, 0x319156cu); return;
}

void fn_0319156c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0319156c MOV EDI,ECX */
    c->eip = 0x319156cu; recomp_jump(c, 0x319156eu); return;
}

void fn_0319156e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0319156e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x319156eu; recomp_jump(c, 0x3191571u); return;
}

void fn_03191571(X86 *RECOMP_CTX c) {
    {   /* 03191571 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x3191571u; recomp_jump(c, 0x3191573u); return;
}

void fn_03191573(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3191573u; recomp_jump(c, 0x31915abu); return; }  /* 03191573 JNE 0x31915ab */
    c->eip = 0x3191573u; recomp_jump(c, 0x3191575u); return;
}

void fn_03191575(X86 *RECOMP_CTX c) {
    {   /* 03191575 CMP EBX,EAX */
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
    c->eip = 0x3191575u; recomp_jump(c, 0x3191577u); return;
}

void fn_03191577(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3191577u; recomp_jump(c, 0x31915abu); return; }  /* 03191577 JNE 0x31915ab */
    c->eip = 0x3191577u; recomp_jump(c, 0x3191579u); return;
}

void fn_03191579(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 03191579 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x3191579u; recomp_jump(c, 0x319157cu); return;
}

void fn_0319157c(X86 *RECOMP_CTX c) {
    {   /* 0319157c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319157cu; recomp_jump(c, 0x319157du); return;
}

void fn_0319157d(X86 *RECOMP_CTX c) {
    {   /* 0319157d CALL 0x3191350 */
        c->r[4] -= 4; wr32(c->r[4], 0x3191582u);
        recomp_call(c, 0x3191350u);
    }
    c->eip = 0x319157du; recomp_jump(c, 0x3191582u); return;
}

void fn_03191582(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03191582 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3191582u; recomp_jump(c, 0x3191585u); return;
}

void fn_03191585(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03191585 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3191585u; recomp_jump(c, 0x3191588u); return;
}

void fn_03191588(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03191588 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3191588u; recomp_jump(c, 0x319158bu); return;
}

void fn_0319158b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0319158b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x319158bu; recomp_jump(c, 0x3191592u); return;
}

void fn_03191592(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03191592 MOV dword ptr [EAX],EAX */
    c->eip = 0x3191592u; recomp_jump(c, 0x3191594u); return;
}

void fn_03191594(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03191594 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3191594u; recomp_jump(c, 0x3191597u); return;
}

void fn_03191597(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03191597 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3191597u; recomp_jump(c, 0x319159au); return;
}

void fn_0319159a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0319159a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x319159au; recomp_jump(c, 0x319159du); return;
}

void fn_0319159d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0319159d MOV EDX,dword ptr [ECX] */
    c->eip = 0x319159du; recomp_jump(c, 0x319159fu); return;
}

void fn_0319159f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0319159f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x319159fu; recomp_jump(c, 0x31915a2u); return;
}

void fn_031915a2(X86 *RECOMP_CTX c) {
    {   /* 031915a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31915a2u; recomp_jump(c, 0x31915a3u); return;
}

void fn_031915a3(X86 *RECOMP_CTX c) {
    {   /* 031915a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31915a3u; recomp_jump(c, 0x31915a4u); return;
}

void fn_031915a4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031915a4 MOV dword ptr [EAX],EDX */
    c->eip = 0x31915a4u; recomp_jump(c, 0x31915a6u); return;
}

void fn_031915a6(X86 *RECOMP_CTX c) {
    {   /* 031915a6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31915a6u; recomp_jump(c, 0x31915a7u); return;
}

void fn_031915a7(X86 *RECOMP_CTX c) {
    {   /* 031915a7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31915a7u; recomp_jump(c, 0x31915a8u); return;
}

void fn_031915a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031915a8 RET 0xc */
}

void fn_031915ab(X86 *RECOMP_CTX c) {
    {   /* 031915ab CMP ESI,EBX */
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
    c->eip = 0x31915abu; recomp_jump(c, 0x31915adu); return;
}

void fn_031915ad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31915adu; recomp_jump(c, 0x3191607u); return; }  /* 031915ad JE 0x3191607 */
    c->eip = 0x31915adu; recomp_jump(c, 0x31915afu); return;
}

void fn_031915af(X86 *RECOMP_CTX c) {
    ;  /* 031915af NOP */
    c->eip = 0x31915afu; recomp_jump(c, 0x31915b0u); return;
}

void fn_031915b0(X86 *RECOMP_CTX c) {
    {   /* 031915b0 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x31915b0u; recomp_jump(c, 0x31915b4u); return;
}

void fn_031915b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031915b4 MOV ECX,ESI */
    c->eip = 0x31915b4u; recomp_jump(c, 0x31915b6u); return;
}

void fn_031915b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31915b6u; recomp_jump(c, 0x31915f7u); return; }  /* 031915b6 JNE 0x31915f7 */
    c->eip = 0x31915b6u; recomp_jump(c, 0x31915b8u); return;
}

void fn_031915b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031915b8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31915b8u; recomp_jump(c, 0x31915bbu); return;
}

void fn_031915bb(X86 *RECOMP_CTX c) {
    {   /* 031915bb CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31915bbu; recomp_jump(c, 0x31915bfu); return;
}

void fn_031915bf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31915bfu; recomp_jump(c, 0x31915dcu); return; }  /* 031915bf JNE 0x31915dc */
    c->eip = 0x31915bfu; recomp_jump(c, 0x31915c1u); return;
}

void fn_031915c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031915c1 MOV ESI,EAX */
    c->eip = 0x31915c1u; recomp_jump(c, 0x31915c3u); return;
}

void fn_031915c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031915c3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31915c3u; recomp_jump(c, 0x31915c5u); return;
}

void fn_031915c5(X86 *RECOMP_CTX c) {
    {   /* 031915c5 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31915c5u; recomp_jump(c, 0x31915c9u); return;
}

void fn_031915c9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31915c9u; recomp_jump(c, 0x31915f7u); return; }  /* 031915c9 JNE 0x31915f7 */
    c->eip = 0x31915c9u; recomp_jump(c, 0x31915cbu); return;
}

void fn_031915cb(X86 *RECOMP_CTX c) {
    c->eip = 0x31915cbu; recomp_jump(c, 0x31915d0u); return;  /* 031915cb JMP 0x31915d0 */
}

void fn_031915d0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031915d0 MOV ESI,EAX */
    c->eip = 0x31915d0u; recomp_jump(c, 0x31915d2u); return;
}

void fn_031915d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031915d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31915d2u; recomp_jump(c, 0x31915d4u); return;
}

void fn_031915d4(X86 *RECOMP_CTX c) {
    {   /* 031915d4 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31915d4u; recomp_jump(c, 0x31915d8u); return;
}

void fn_031915d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31915d8u; recomp_jump(c, 0x31915d0u); return; }  /* 031915d8 JE 0x31915d0 */
    c->eip = 0x31915d8u; recomp_jump(c, 0x31915dau); return;
}

void fn_031915da(X86 *RECOMP_CTX c) {
    c->eip = 0x31915dau; recomp_jump(c, 0x31915f7u); return;  /* 031915da JMP 0x31915f7 */
}

void fn_031915dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 031915dc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x31915dcu; recomp_jump(c, 0x31915dfu); return;
}

void fn_031915df(X86 *RECOMP_CTX c) {
    {   /* 031915df CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31915dfu; recomp_jump(c, 0x31915e3u); return;
}

void fn_031915e3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31915e3u; recomp_jump(c, 0x31915f5u); return; }  /* 031915e3 JNE 0x31915f5 */
    c->eip = 0x31915e3u; recomp_jump(c, 0x31915e5u); return;
}

void fn_031915e5(X86 *RECOMP_CTX c) {
    {   /* 031915e5 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x31915e5u; recomp_jump(c, 0x31915e8u); return;
}

void fn_031915e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31915e8u; recomp_jump(c, 0x31915f5u); return; }  /* 031915e8 JNE 0x31915f5 */
    c->eip = 0x31915e8u; recomp_jump(c, 0x31915eau); return;
}

void fn_031915ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031915ea MOV ESI,EAX */
    c->eip = 0x31915eau; recomp_jump(c, 0x31915ecu); return;
}

void fn_031915ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031915ec MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31915ecu; recomp_jump(c, 0x31915efu); return;
}

void fn_031915ef(X86 *RECOMP_CTX c) {
    {   /* 031915ef CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31915efu; recomp_jump(c, 0x31915f3u); return;
}

void fn_031915f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31915f3u; recomp_jump(c, 0x31915e5u); return; }  /* 031915f3 JE 0x31915e5 */
    c->eip = 0x31915f3u; recomp_jump(c, 0x31915f5u); return;
}

void fn_031915f5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031915f5 MOV ESI,EAX */
    c->eip = 0x31915f5u; recomp_jump(c, 0x31915f7u); return;
}

void fn_031915f7(X86 *RECOMP_CTX c) {
    {   /* 031915f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31915f7u; recomp_jump(c, 0x31915f8u); return;
}

void fn_031915f8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 031915f8 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31915f8u; recomp_jump(c, 0x31915fbu); return;
}

void fn_031915fb(X86 *RECOMP_CTX c) {
    {   /* 031915fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31915fbu; recomp_jump(c, 0x31915fcu); return;
}

void fn_031915fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031915fc MOV ECX,EDI */
    c->eip = 0x31915fcu; recomp_jump(c, 0x31915feu); return;
}

void fn_031915fe(X86 *RECOMP_CTX c) {
    {   /* 031915fe CALL 0x30f63d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3191603u);
        recomp_call(c, 0x30f63d0u);
    }
    c->eip = 0x31915feu; recomp_jump(c, 0x3191603u); return;
}

void fn_03191603(X86 *RECOMP_CTX c) {
    {   /* 03191603 CMP ESI,EBX */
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
    c->eip = 0x3191603u; recomp_jump(c, 0x3191605u); return;
}

void fn_03191605(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3191605u; recomp_jump(c, 0x31915b0u); return; }  /* 03191605 JNE 0x31915b0 */
    c->eip = 0x3191605u; recomp_jump(c, 0x3191607u); return;
}

void fn_03191607(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03191607 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3191607u; recomp_jump(c, 0x319160au); return;
}

void fn_0319160a(X86 *RECOMP_CTX c) {
    {   /* 0319160a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x319160au; recomp_jump(c, 0x319160bu); return;
}

void fn_0319160b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0319160b MOV dword ptr [EAX],ESI */
    c->eip = 0x319160bu; recomp_jump(c, 0x319160du); return;
}

void fn_0319160d(X86 *RECOMP_CTX c) {
    {   /* 0319160d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x319160du; recomp_jump(c, 0x319160eu); return;
}

void fn_0319160e(X86 *RECOMP_CTX c) {
    {   /* 0319160e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x319160eu; recomp_jump(c, 0x319160fu); return;
}

void fn_0319160f(X86 *RECOMP_CTX c) {
    {   /* 0319160f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x319160fu; recomp_jump(c, 0x3191610u); return;
}

void fn_03191610(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03191610 RET 0xc */
}

void fn_031924f0(X86 *RECOMP_CTX c) {
    {   /* 031924f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31924f0u; recomp_jump(c, 0x31924f1u); return;
}

void fn_031924f1(X86 *RECOMP_CTX c) {
    {   /* 031924f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31924f1u; recomp_jump(c, 0x31924f2u); return;
}

void fn_031924f2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031924f2 MOV ESI,ECX */
    c->eip = 0x31924f2u; recomp_jump(c, 0x31924f4u); return;
}

void fn_031924f4(X86 *RECOMP_CTX c) {
    {   /* 031924f4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31924f4u; recomp_jump(c, 0x31924f6u); return;
}

void fn_031924f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 031924f6 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x31924f6u; recomp_jump(c, 0x31924f9u); return;
}

void fn_031924f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x31de684u));  /* 031924f9 MOV dword ptr [ESI + 0xc],0x31de684 */
    c->eip = 0x31924f9u; recomp_jump(c, 0x3192500u); return;
}

void fn_03192500(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3220a88u));  /* 03192500 MOV dword ptr [ESI],0x3220a88 */
    c->eip = 0x3192500u; recomp_jump(c, 0x3192506u); return;
}

void fn_03192506(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x3220a74u));  /* 03192506 MOV dword ptr [ESI + 0xc],0x3220a74 */
    c->eip = 0x3192506u; recomp_jump(c, 0x319250du); return;
}

void fn_0319250d(X86 *RECOMP_CTX c) {
    {   /* 0319250d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319250du; recomp_jump(c, 0x319250eu); return;
}

void fn_0319250e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 0319250e LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x319250eu; recomp_jump(c, 0x3192511u); return;
}

void fn_03192511(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 03192511 MOV dword ptr [ESI + 0x10],0x1 */
    c->eip = 0x3192511u; recomp_jump(c, 0x3192518u); return;
}

void fn_03192518(X86 *RECOMP_CTX c) {
    {   /* 03192518 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x319251eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3192518u; recomp_jump(c, 0x319251eu); return;
}

void fn_0319251e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 0319251e LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x319251eu; recomp_jump(c, 0x3192521u); return;
}

void fn_03192521(X86 *RECOMP_CTX c) {
    {   /* 03192521 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3192527u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3192521u; recomp_jump(c, 0x3192527u); return;
}

void fn_03192527(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 03192527 MOV byte ptr [ESI + 0x4c],BL */
    c->eip = 0x3192527u; recomp_jump(c, 0x319252au); return;
}

void fn_0319252a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 0319252a MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x319252au; recomp_jump(c, 0x319252du); return;
}

void fn_0319252d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 0319252d MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x319252du; recomp_jump(c, 0x3192530u); return;
}

void fn_03192530(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 03192530 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x3192530u; recomp_jump(c, 0x3192533u); return;
}

void fn_03192533(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 03192533 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x3192533u; recomp_jump(c, 0x3192536u); return;
}

void fn_03192536(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 03192536 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x3192536u; recomp_jump(c, 0x3192539u); return;
}

void fn_03192539(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 03192539 MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x3192539u; recomp_jump(c, 0x319253cu); return;
}

void fn_0319253c(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x80u);  /* 0319253c LEA EDI,dword ptr [ESI + 0x80] */
    c->eip = 0x319253cu; recomp_jump(c, 0x3192542u); return;
}

void fn_03192542(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03192542 MOV ECX,EDI */
    c->eip = 0x3192542u; recomp_jump(c, 0x3192544u); return;
}

void fn_03192544(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 03192544 MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x3192544u; recomp_jump(c, 0x3192547u); return;
}

void fn_03192547(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 03192547 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x3192547u; recomp_jump(c, 0x319254au); return;
}

void fn_0319254a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 0319254a MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x319254au; recomp_jump(c, 0x319254du); return;
}

void fn_0319254d(X86 *RECOMP_CTX c) {
    {   /* 0319254d CALL 0x30eb100 */
        c->r[4] -= 4; wr32(c->r[4], 0x3192552u);
        recomp_call(c, 0x30eb100u);
    }
    c->eip = 0x319254du; recomp_jump(c, 0x3192552u); return;
}

void fn_03192552(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03192552 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3192552u; recomp_jump(c, 0x3192555u); return;
}

void fn_03192555(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03192555 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3192555u; recomp_jump(c, 0x3192559u); return;
}

void fn_03192559(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03192559 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3192559u; recomp_jump(c, 0x319255cu); return;
}

void fn_0319255c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0319255c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x319255cu; recomp_jump(c, 0x319255fu); return;
}

void fn_0319255f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0319255f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x319255fu; recomp_jump(c, 0x3192562u); return;
}

void fn_03192562(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03192562 MOV dword ptr [EAX],EAX */
    c->eip = 0x3192562u; recomp_jump(c, 0x3192564u); return;
}

void fn_03192564(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03192564 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3192564u; recomp_jump(c, 0x3192567u); return;
}

void fn_03192567(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03192567 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3192567u; recomp_jump(c, 0x319256au); return;
}

void fn_0319256a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0319256a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x319256au; recomp_jump(c, 0x319256du); return;
}

void fn_0319256d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0319256d MOV EAX,0x1 */
    c->eip = 0x319256du; recomp_jump(c, 0x3192572u); return;
}

void fn_03192572(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[0]));  /* 03192572 MOV dword ptr [ESI + 0xc0],EAX */
    c->eip = 0x3192572u; recomp_jump(c, 0x3192578u); return;
}

void fn_03192578(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 03192578 MOV dword ptr [ESI + 0xc4],EAX */
    c->eip = 0x3192578u; recomp_jump(c, 0x319257eu); return;
}

void fn_0319257e(X86 *RECOMP_CTX c) {
    {   /* 0319257e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x319257eu; recomp_jump(c, 0x319257fu); return;
}

void fn_0319257f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 0319257f MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x319257fu; recomp_jump(c, 0x3192585u); return;
}

void fn_03192585(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 03192585 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x3192585u; recomp_jump(c, 0x319258bu); return;
}

void fn_0319258b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 0319258b MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x319258bu; recomp_jump(c, 0x3192591u); return;
}

void fn_03192591(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 03192591 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x3192591u; recomp_jump(c, 0x3192597u); return;
}

void fn_03192597(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 03192597 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x3192597u; recomp_jump(c, 0x319259du); return;
}

void fn_0319259d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 0319259d MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x319259du; recomp_jump(c, 0x31925a3u); return;
}

void fn_031925a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(0x8u));  /* 031925a3 MOV dword ptr [ESI + 0xbc],0x8 */
    c->eip = 0x31925a3u; recomp_jump(c, 0x31925adu); return;
}

void fn_031925ad(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031925ad MOV EAX,ESI */
    c->eip = 0x31925adu; recomp_jump(c, 0x31925afu); return;
}

void fn_031925af(X86 *RECOMP_CTX c) {
    {   /* 031925af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31925afu; recomp_jump(c, 0x31925b0u); return;
}

void fn_031925b0(X86 *RECOMP_CTX c) {
    {   /* 031925b0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31925b0u; recomp_jump(c, 0x31925b1u); return;
}

void fn_031925b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031925b1 RET */
}

void fn_03192df0(X86 *RECOMP_CTX c) {
    {   /* 03192df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3192df0u; recomp_jump(c, 0x3192df1u); return;
}

void fn_03192df1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03192df1 MOV EBP,ESP */
    c->eip = 0x3192df1u; recomp_jump(c, 0x3192df3u); return;
}

void fn_03192df3(X86 *RECOMP_CTX c) {
    {   /* 03192df3 SUB ESP,0x1c */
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
    c->eip = 0x3192df3u; recomp_jump(c, 0x3192df6u); return;
}

void fn_03192df6(X86 *RECOMP_CTX c) {
    {   /* 03192df6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3192df6u; recomp_jump(c, 0x3192df7u); return;
}

void fn_03192df7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03192df7 MOV ESI,ECX */
    c->eip = 0x3192df7u; recomp_jump(c, 0x3192df9u); return;
}

void fn_03192df9(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3220c7cu));  /* 03192df9 MOV dword ptr [ESI],0x3220c7c */
    c->eip = 0x3192df9u; recomp_jump(c, 0x3192dffu); return;
}

void fn_03192dff(X86 *RECOMP_CTX c) {
    {   /* 03192dff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3192dffu; recomp_jump(c, 0x3192e00u); return;
}

void fn_03192e00(X86 *RECOMP_CTX c) {
    {   /* 03192e00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3192e00u; recomp_jump(c, 0x3192e02u); return;
}

void fn_03192e02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03192e02 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3192e02u; recomp_jump(c, 0x3192e09u); return;
}

void fn_03192e09(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 03192e09 LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x3192e09u; recomp_jump(c, 0x3192e0cu); return;
}

void fn_03192e0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03192e0c MOV ECX,EDI */
    c->eip = 0x3192e0cu; recomp_jump(c, 0x3192e0eu); return;
}

void fn_03192e0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 03192e0e MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x3192e0eu; recomp_jump(c, 0x3192e11u); return;
}

void fn_03192e11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 03192e11 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x3192e11u; recomp_jump(c, 0x3192e14u); return;
}

void fn_03192e14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03192e14 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3192e14u; recomp_jump(c, 0x3192e17u); return;
}

void fn_03192e17(X86 *RECOMP_CTX c) {
    {   /* 03192e17 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3192e1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3192e17u; recomp_jump(c, 0x3192e1du); return;
}

void fn_03192e1d(X86 *RECOMP_CTX c) {
    {   /* 03192e1d PUSH 0x321c250 */
        uint32_t v_ = 0x321c250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3192e1du; recomp_jump(c, 0x3192e22u); return;
}

void fn_03192e22(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03192e22 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3192e22u; recomp_jump(c, 0x3192e25u); return;
}

void fn_03192e25(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)(0x1u));  /* 03192e25 MOV byte ptr [ESI + 0x8],0x1 */
    c->eip = 0x3192e25u; recomp_jump(c, 0x3192e29u); return;
}

void fn_03192e29(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9u), (uint8_t)(0x1u));  /* 03192e29 MOV byte ptr [ESI + 0x9],0x1 */
    c->eip = 0x3192e29u; recomp_jump(c, 0x3192e2du); return;
}

void fn_03192e2d(X86 *RECOMP_CTX c) {
    {   /* 03192e2d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3192e33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3192e2du; recomp_jump(c, 0x3192e33u); return;
}

void fn_03192e33(X86 *RECOMP_CTX c) {
    {   /* 03192e33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3192e33u; recomp_jump(c, 0x3192e34u); return;
}

void fn_03192e34(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03192e34 MOV ECX,EDI */
    c->eip = 0x3192e34u; recomp_jump(c, 0x3192e36u); return;
}

void fn_03192e36(X86 *RECOMP_CTX c) {
    {   /* 03192e36 CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x3192e3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3192e36u; recomp_jump(c, 0x3192e3cu); return;
}

void fn_03192e3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03192e3c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3192e3cu; recomp_jump(c, 0x3192e3fu); return;
}

void fn_03192e3f(X86 *RECOMP_CTX c) {
    {   /* 03192e3f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3192e45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3192e3fu; recomp_jump(c, 0x3192e45u); return;
}

void fn_03192e45(X86 *RECOMP_CTX c) {
    {   /* 03192e45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3192e45u; recomp_jump(c, 0x3192e46u); return;
}

void fn_03192e46(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03192e46 MOV EAX,ESI */
    c->eip = 0x3192e46u; recomp_jump(c, 0x3192e48u); return;
}

void fn_03192e48(X86 *RECOMP_CTX c) {
    {   /* 03192e48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3192e48u; recomp_jump(c, 0x3192e49u); return;
}

void fn_03192e49(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03192e49 MOV ESP,EBP */
    c->eip = 0x3192e49u; recomp_jump(c, 0x3192e4bu); return;
}

void fn_03192e4b(X86 *RECOMP_CTX c) {
    {   /* 03192e4b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3192e4bu; recomp_jump(c, 0x3192e4cu); return;
}

void fn_03192e4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03192e4c RET */
}

void fn_03193d80(X86 *RECOMP_CTX c) {
    {   /* 03193d80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193d80u; recomp_jump(c, 0x3193d81u); return;
}

void fn_03193d81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03193d81 MOV EBP,ESP */
    c->eip = 0x3193d81u; recomp_jump(c, 0x3193d83u); return;
}

void fn_03193d83(X86 *RECOMP_CTX c) {
    {   /* 03193d83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193d83u; recomp_jump(c, 0x3193d84u); return;
}

void fn_03193d84(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 03193d84 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x3193d84u; recomp_jump(c, 0x3193d87u); return;
}

void fn_03193d87(X86 *RECOMP_CTX c) {
    {   /* 03193d87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193d87u; recomp_jump(c, 0x3193d88u); return;
}

void fn_03193d88(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 03193d88 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x3193d88u; recomp_jump(c, 0x3193d8bu); return;
}

void fn_03193d8b(X86 *RECOMP_CTX c) {
    {   /* 03193d8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193d8bu; recomp_jump(c, 0x3193d8cu); return;
}

void fn_03193d8c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 03193d8c MOV EDI,ECX */
    c->eip = 0x3193d8cu; recomp_jump(c, 0x3193d8eu); return;
}

void fn_03193d8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03193d8e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3193d8eu; recomp_jump(c, 0x3193d91u); return;
}

void fn_03193d91(X86 *RECOMP_CTX c) {
    {   /* 03193d91 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x3193d91u; recomp_jump(c, 0x3193d93u); return;
}

void fn_03193d93(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193d93u; recomp_jump(c, 0x3193dcbu); return; }  /* 03193d93 JNE 0x3193dcb */
    c->eip = 0x3193d93u; recomp_jump(c, 0x3193d95u); return;
}

void fn_03193d95(X86 *RECOMP_CTX c) {
    {   /* 03193d95 CMP EBX,EAX */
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
    c->eip = 0x3193d95u; recomp_jump(c, 0x3193d97u); return;
}

void fn_03193d97(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193d97u; recomp_jump(c, 0x3193dcbu); return; }  /* 03193d97 JNE 0x3193dcb */
    c->eip = 0x3193d97u; recomp_jump(c, 0x3193d99u); return;
}

void fn_03193d99(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 03193d99 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x3193d99u; recomp_jump(c, 0x3193d9cu); return;
}

void fn_03193d9c(X86 *RECOMP_CTX c) {
    {   /* 03193d9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193d9cu; recomp_jump(c, 0x3193d9du); return;
}

void fn_03193d9d(X86 *RECOMP_CTX c) {
    {   /* 03193d9d CALL 0x3193a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x3193da2u);
        recomp_call(c, 0x3193a30u);
    }
    c->eip = 0x3193d9du; recomp_jump(c, 0x3193da2u); return;
}

void fn_03193da2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03193da2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3193da2u; recomp_jump(c, 0x3193da5u); return;
}

void fn_03193da5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03193da5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3193da5u; recomp_jump(c, 0x3193da8u); return;
}

void fn_03193da8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03193da8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3193da8u; recomp_jump(c, 0x3193dabu); return;
}

void fn_03193dab(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03193dab MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3193dabu; recomp_jump(c, 0x3193db2u); return;
}

void fn_03193db2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03193db2 MOV dword ptr [EAX],EAX */
    c->eip = 0x3193db2u; recomp_jump(c, 0x3193db4u); return;
}

void fn_03193db4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03193db4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3193db4u; recomp_jump(c, 0x3193db7u); return;
}

void fn_03193db7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03193db7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3193db7u; recomp_jump(c, 0x3193dbau); return;
}

void fn_03193dba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 03193dba MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x3193dbau; recomp_jump(c, 0x3193dbdu); return;
}

void fn_03193dbd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03193dbd MOV EDX,dword ptr [ECX] */
    c->eip = 0x3193dbdu; recomp_jump(c, 0x3193dbfu); return;
}

void fn_03193dbf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03193dbf MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3193dbfu; recomp_jump(c, 0x3193dc2u); return;
}

void fn_03193dc2(X86 *RECOMP_CTX c) {
    {   /* 03193dc2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3193dc2u; recomp_jump(c, 0x3193dc3u); return;
}

void fn_03193dc3(X86 *RECOMP_CTX c) {
    {   /* 03193dc3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3193dc3u; recomp_jump(c, 0x3193dc4u); return;
}

void fn_03193dc4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03193dc4 MOV dword ptr [EAX],EDX */
    c->eip = 0x3193dc4u; recomp_jump(c, 0x3193dc6u); return;
}

void fn_03193dc6(X86 *RECOMP_CTX c) {
    {   /* 03193dc6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3193dc6u; recomp_jump(c, 0x3193dc7u); return;
}

void fn_03193dc7(X86 *RECOMP_CTX c) {
    {   /* 03193dc7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3193dc7u; recomp_jump(c, 0x3193dc8u); return;
}

void fn_03193dc8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03193dc8 RET 0xc */
}

void fn_03193dcb(X86 *RECOMP_CTX c) {
    {   /* 03193dcb CMP ESI,EBX */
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
    c->eip = 0x3193dcbu; recomp_jump(c, 0x3193dcdu); return;
}

void fn_03193dcd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3193dcdu; recomp_jump(c, 0x3193e27u); return; }  /* 03193dcd JE 0x3193e27 */
    c->eip = 0x3193dcdu; recomp_jump(c, 0x3193dcfu); return;
}

void fn_03193dcf(X86 *RECOMP_CTX c) {
    ;  /* 03193dcf NOP */
    c->eip = 0x3193dcfu; recomp_jump(c, 0x3193dd0u); return;
}

void fn_03193dd0(X86 *RECOMP_CTX c) {
    {   /* 03193dd0 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x3193dd0u; recomp_jump(c, 0x3193dd4u); return;
}

void fn_03193dd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03193dd4 MOV ECX,ESI */
    c->eip = 0x3193dd4u; recomp_jump(c, 0x3193dd6u); return;
}

void fn_03193dd6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193dd6u; recomp_jump(c, 0x3193e17u); return; }  /* 03193dd6 JNE 0x3193e17 */
    c->eip = 0x3193dd6u; recomp_jump(c, 0x3193dd8u); return;
}

void fn_03193dd8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 03193dd8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x3193dd8u; recomp_jump(c, 0x3193ddbu); return;
}

void fn_03193ddb(X86 *RECOMP_CTX c) {
    {   /* 03193ddb CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x3193ddbu; recomp_jump(c, 0x3193ddfu); return;
}

void fn_03193ddf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193ddfu; recomp_jump(c, 0x3193dfcu); return; }  /* 03193ddf JNE 0x3193dfc */
    c->eip = 0x3193ddfu; recomp_jump(c, 0x3193de1u); return;
}

void fn_03193de1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03193de1 MOV ESI,EAX */
    c->eip = 0x3193de1u; recomp_jump(c, 0x3193de3u); return;
}

void fn_03193de3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03193de3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x3193de3u; recomp_jump(c, 0x3193de5u); return;
}

void fn_03193de5(X86 *RECOMP_CTX c) {
    {   /* 03193de5 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x3193de5u; recomp_jump(c, 0x3193de9u); return;
}

void fn_03193de9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193de9u; recomp_jump(c, 0x3193e17u); return; }  /* 03193de9 JNE 0x3193e17 */
    c->eip = 0x3193de9u; recomp_jump(c, 0x3193debu); return;
}

void fn_03193deb(X86 *RECOMP_CTX c) {
    c->eip = 0x3193debu; recomp_jump(c, 0x3193df0u); return;  /* 03193deb JMP 0x3193df0 */
}

void fn_03193df0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03193df0 MOV ESI,EAX */
    c->eip = 0x3193df0u; recomp_jump(c, 0x3193df2u); return;
}

void fn_03193df2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 03193df2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x3193df2u; recomp_jump(c, 0x3193df4u); return;
}

void fn_03193df4(X86 *RECOMP_CTX c) {
    {   /* 03193df4 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x3193df4u; recomp_jump(c, 0x3193df8u); return;
}

void fn_03193df8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3193df8u; recomp_jump(c, 0x3193df0u); return; }  /* 03193df8 JE 0x3193df0 */
    c->eip = 0x3193df8u; recomp_jump(c, 0x3193dfau); return;
}

void fn_03193dfa(X86 *RECOMP_CTX c) {
    c->eip = 0x3193dfau; recomp_jump(c, 0x3193e17u); return;  /* 03193dfa JMP 0x3193e17 */
}

void fn_03193dfc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 03193dfc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3193dfcu; recomp_jump(c, 0x3193dffu); return;
}

void fn_03193dff(X86 *RECOMP_CTX c) {
    {   /* 03193dff CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x3193dffu; recomp_jump(c, 0x3193e03u); return;
}

void fn_03193e03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193e03u; recomp_jump(c, 0x3193e15u); return; }  /* 03193e03 JNE 0x3193e15 */
    c->eip = 0x3193e03u; recomp_jump(c, 0x3193e05u); return;
}

void fn_03193e05(X86 *RECOMP_CTX c) {
    {   /* 03193e05 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x3193e05u; recomp_jump(c, 0x3193e08u); return;
}

void fn_03193e08(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193e08u; recomp_jump(c, 0x3193e15u); return; }  /* 03193e08 JNE 0x3193e15 */
    c->eip = 0x3193e08u; recomp_jump(c, 0x3193e0au); return;
}

void fn_03193e0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03193e0a MOV ESI,EAX */
    c->eip = 0x3193e0au; recomp_jump(c, 0x3193e0cu); return;
}

void fn_03193e0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 03193e0c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x3193e0cu; recomp_jump(c, 0x3193e0fu); return;
}

void fn_03193e0f(X86 *RECOMP_CTX c) {
    {   /* 03193e0f CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x3193e0fu; recomp_jump(c, 0x3193e13u); return;
}

void fn_03193e13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3193e13u; recomp_jump(c, 0x3193e05u); return; }  /* 03193e13 JE 0x3193e05 */
    c->eip = 0x3193e13u; recomp_jump(c, 0x3193e15u); return;
}

void fn_03193e15(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 03193e15 MOV ESI,EAX */
    c->eip = 0x3193e15u; recomp_jump(c, 0x3193e17u); return;
}

void fn_03193e17(X86 *RECOMP_CTX c) {
    {   /* 03193e17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193e17u; recomp_jump(c, 0x3193e18u); return;
}

void fn_03193e18(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 03193e18 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x3193e18u; recomp_jump(c, 0x3193e1bu); return;
}

void fn_03193e1b(X86 *RECOMP_CTX c) {
    {   /* 03193e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193e1bu; recomp_jump(c, 0x3193e1cu); return;
}

void fn_03193e1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03193e1c MOV ECX,EDI */
    c->eip = 0x3193e1cu; recomp_jump(c, 0x3193e1eu); return;
}

void fn_03193e1e(X86 *RECOMP_CTX c) {
    {   /* 03193e1e CALL 0x30f63d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3193e23u);
        recomp_call(c, 0x30f63d0u);
    }
    c->eip = 0x3193e1eu; recomp_jump(c, 0x3193e23u); return;
}

void fn_03193e23(X86 *RECOMP_CTX c) {
    {   /* 03193e23 CMP ESI,EBX */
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
    c->eip = 0x3193e23u; recomp_jump(c, 0x3193e25u); return;
}

void fn_03193e25(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3193e25u; recomp_jump(c, 0x3193dd0u); return; }  /* 03193e25 JNE 0x3193dd0 */
    c->eip = 0x3193e25u; recomp_jump(c, 0x3193e27u); return;
}

void fn_03193e27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03193e27 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3193e27u; recomp_jump(c, 0x3193e2au); return;
}

void fn_03193e2a(X86 *RECOMP_CTX c) {
    {   /* 03193e2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3193e2au; recomp_jump(c, 0x3193e2bu); return;
}

void fn_03193e2b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 03193e2b MOV dword ptr [EAX],ESI */
    c->eip = 0x3193e2bu; recomp_jump(c, 0x3193e2du); return;
}

void fn_03193e2d(X86 *RECOMP_CTX c) {
    {   /* 03193e2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3193e2du; recomp_jump(c, 0x3193e2eu); return;
}

void fn_03193e2e(X86 *RECOMP_CTX c) {
    {   /* 03193e2e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3193e2eu; recomp_jump(c, 0x3193e2fu); return;
}

void fn_03193e2f(X86 *RECOMP_CTX c) {
    {   /* 03193e2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3193e2fu; recomp_jump(c, 0x3193e30u); return;
}

void fn_03193e30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03193e30 RET 0xc */
}

void fn_03193ee0(X86 *RECOMP_CTX c) {
    {   /* 03193ee0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ee0u; recomp_jump(c, 0x3193ee1u); return;
}

void fn_03193ee1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03193ee1 MOV EBP,ESP */
    c->eip = 0x3193ee1u; recomp_jump(c, 0x3193ee3u); return;
}

void fn_03193ee3(X86 *RECOMP_CTX c) {
    {   /* 03193ee3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ee3u; recomp_jump(c, 0x3193ee4u); return;
}

void fn_03193ee4(X86 *RECOMP_CTX c) {
    {   /* 03193ee4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ee4u; recomp_jump(c, 0x3193ee5u); return;
}

void fn_03193ee5(X86 *RECOMP_CTX c) {
    {   /* 03193ee5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ee5u; recomp_jump(c, 0x3193ee6u); return;
}

void fn_03193ee6(X86 *RECOMP_CTX c) {
    {   /* 03193ee6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ee6u; recomp_jump(c, 0x3193ee7u); return;
}

void fn_03193ee7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 03193ee7 MOV EDI,ECX */
    c->eip = 0x3193ee7u; recomp_jump(c, 0x3193ee9u); return;
}

void fn_03193ee9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 03193ee9 MOV EAX,dword ptr [EDI + 0x14] */
    c->eip = 0x3193ee9u; recomp_jump(c, 0x3193eecu); return;
}

void fn_03193eec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03193eec MOV ECX,dword ptr [EAX] */
    c->eip = 0x3193eecu; recomp_jump(c, 0x3193eeeu); return;
}

void fn_03193eee(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x10u);  /* 03193eee LEA ESI,dword ptr [EDI + 0x10] */
    c->eip = 0x3193eeeu; recomp_jump(c, 0x3193ef1u); return;
}

void fn_03193ef1(X86 *RECOMP_CTX c) {
    {   /* 03193ef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ef1u; recomp_jump(c, 0x3193ef2u); return;
}

void fn_03193ef2(X86 *RECOMP_CTX c) {
    {   /* 03193ef2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ef2u; recomp_jump(c, 0x3193ef3u); return;
}

void fn_03193ef3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 03193ef3 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x3193ef3u; recomp_jump(c, 0x3193ef6u); return;
}

void fn_03193ef6(X86 *RECOMP_CTX c) {
    {   /* 03193ef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193ef6u; recomp_jump(c, 0x3193ef7u); return;
}

void fn_03193ef7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03193ef7 MOV ECX,ESI */
    c->eip = 0x3193ef7u; recomp_jump(c, 0x3193ef9u); return;
}

void fn_03193ef9(X86 *RECOMP_CTX c) {
    {   /* 03193ef9 CALL 0x3193d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3193efeu);
        recomp_call(c, 0x3193d80u);
    }
    c->eip = 0x3193ef9u; recomp_jump(c, 0x3193efeu); return;
}

void fn_03193efe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 03193efe MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x3193efeu; recomp_jump(c, 0x3193f01u); return;
}

void fn_03193f01(X86 *RECOMP_CTX c) {
    {   /* 03193f01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193f01u; recomp_jump(c, 0x3193f02u); return;
}

void fn_03193f02(X86 *RECOMP_CTX c) {
    {   /* 03193f02 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3193f07u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3193f02u; recomp_jump(c, 0x3193f07u); return;
}

void fn_03193f07(X86 *RECOMP_CTX c) {
    {   /* 03193f07 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3193f07u; recomp_jump(c, 0x3193f09u); return;
}

void fn_03193f09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 03193f09 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x3193f09u; recomp_jump(c, 0x3193f0cu); return;
}

void fn_03193f0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 03193f0c MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x3193f0cu; recomp_jump(c, 0x3193f0fu); return;
}

void fn_03193f0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 03193f0f MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x3193f0fu; recomp_jump(c, 0x3193f12u); return;
}

void fn_03193f12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03193f12 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3193f12u; recomp_jump(c, 0x3193f14u); return;
}

void fn_03193f14(X86 *RECOMP_CTX c) {
    {   /* 03193f14 ADD ESP,0x4 */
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
    c->eip = 0x3193f14u; recomp_jump(c, 0x3193f17u); return;
}

void fn_03193f17(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x4u);  /* 03193f17 LEA ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x3193f17u; recomp_jump(c, 0x3193f1au); return;
}

void fn_03193f1a(X86 *RECOMP_CTX c) {
    {   /* 03193f1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193f1au; recomp_jump(c, 0x3193f1bu); return;
}

void fn_03193f1b(X86 *RECOMP_CTX c) {
    {   /* 03193f1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193f1bu; recomp_jump(c, 0x3193f1cu); return;
}

void fn_03193f1c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 03193f1c LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3193f1cu; recomp_jump(c, 0x3193f1fu); return;
}

void fn_03193f1f(X86 *RECOMP_CTX c) {
    {   /* 03193f1f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193f1fu; recomp_jump(c, 0x3193f20u); return;
}

void fn_03193f20(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03193f20 MOV ECX,ESI */
    c->eip = 0x3193f20u; recomp_jump(c, 0x3193f22u); return;
}

void fn_03193f22(X86 *RECOMP_CTX c) {
    {   /* 03193f22 CALL 0x3194160 */
        c->r[4] -= 4; wr32(c->r[4], 0x3193f27u);
        recomp_call(c, 0x3194160u);
    }
    c->eip = 0x3193f22u; recomp_jump(c, 0x3193f27u); return;
}

void fn_03193f27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 03193f27 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3193f27u; recomp_jump(c, 0x3193f2au); return;
}

void fn_03193f2a(X86 *RECOMP_CTX c) {
    {   /* 03193f2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3193f2au; recomp_jump(c, 0x3193f2bu); return;
}

void fn_03193f2b(X86 *RECOMP_CTX c) {
    {   /* 03193f2b CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3193f30u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3193f2bu; recomp_jump(c, 0x3193f30u); return;
}

void fn_03193f30(X86 *RECOMP_CTX c) {
    {   /* 03193f30 ADD ESP,0x4 */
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
    c->eip = 0x3193f30u; recomp_jump(c, 0x3193f33u); return;
}

void fn_03193f33(X86 *RECOMP_CTX c) {
    {   /* 03193f33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3193f33u; recomp_jump(c, 0x3193f34u); return;
}

void fn_03193f34(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 03193f34 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x3193f34u; recomp_jump(c, 0x3193f37u); return;
}

void fn_03193f37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 03193f37 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x3193f37u; recomp_jump(c, 0x3193f3au); return;
}

void fn_03193f3a(X86 *RECOMP_CTX c) {
    {   /* 03193f3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3193f3au; recomp_jump(c, 0x3193f3bu); return;
}

void fn_03193f3b(X86 *RECOMP_CTX c) {
    {   /* 03193f3b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3193f3bu; recomp_jump(c, 0x3193f3cu); return;
}

void fn_03193f3c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03193f3c MOV ESP,EBP */
    c->eip = 0x3193f3cu; recomp_jump(c, 0x3193f3eu); return;
}

void fn_03193f3e(X86 *RECOMP_CTX c) {
    {   /* 03193f3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3193f3eu; recomp_jump(c, 0x3193f3fu); return;
}

void fn_03193f3f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03193f3f RET */
}

void fn_03194160(X86 *RECOMP_CTX c) {
    {   /* 03194160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3194160u; recomp_jump(c, 0x3194161u); return;
}

void fn_03194161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03194161 MOV EBP,ESP */
    c->eip = 0x3194161u; recomp_jump(c, 0x3194163u); return;
}

void fn_03194163(X86 *RECOMP_CTX c) {
    {   /* 03194163 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3194163u; recomp_jump(c, 0x3194164u); return;
}

void fn_03194164(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 03194164 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x3194164u; recomp_jump(c, 0x3194167u); return;
}

void fn_03194167(X86 *RECOMP_CTX c) {
    {   /* 03194167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3194167u; recomp_jump(c, 0x3194168u); return;
}

void fn_03194168(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 03194168 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x3194168u; recomp_jump(c, 0x319416bu); return;
}

void fn_0319416b(X86 *RECOMP_CTX c) {
    {   /* 0319416b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319416bu; recomp_jump(c, 0x319416cu); return;
}

void fn_0319416c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0319416c MOV EDI,ECX */
    c->eip = 0x319416cu; recomp_jump(c, 0x319416eu); return;
}

void fn_0319416e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0319416e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x319416eu; recomp_jump(c, 0x3194171u); return;
}

void fn_03194171(X86 *RECOMP_CTX c) {
    {   /* 03194171 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x3194171u; recomp_jump(c, 0x3194173u); return;
}

void fn_03194173(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3194173u; recomp_jump(c, 0x31941abu); return; }  /* 03194173 JNE 0x31941ab */
    c->eip = 0x3194173u; recomp_jump(c, 0x3194175u); return;
}

void fn_03194175(X86 *RECOMP_CTX c) {
    {   /* 03194175 CMP EBX,EAX */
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
    c->eip = 0x3194175u; recomp_jump(c, 0x3194177u); return;
}

void fn_03194177(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3194177u; recomp_jump(c, 0x31941abu); return; }  /* 03194177 JNE 0x31941ab */
    c->eip = 0x3194177u; recomp_jump(c, 0x3194179u); return;
}

void fn_03194179(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 03194179 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x3194179u; recomp_jump(c, 0x319417cu); return;
}

void fn_0319417c(X86 *RECOMP_CTX c) {
    {   /* 0319417c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319417cu; recomp_jump(c, 0x319417du); return;
}

void fn_0319417d(X86 *RECOMP_CTX c) {
    {   /* 0319417d CALL 0x31939f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3194182u);
        recomp_call(c, 0x31939f0u);
    }
    c->eip = 0x319417du; recomp_jump(c, 0x3194182u); return;
}

void fn_03194182(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03194182 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3194182u; recomp_jump(c, 0x3194185u); return;
}

void fn_03194185(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03194185 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3194185u; recomp_jump(c, 0x3194188u); return;
}

void fn_03194188(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03194188 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3194188u; recomp_jump(c, 0x319418bu); return;
}

void fn_0319418b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0319418b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x319418bu; recomp_jump(c, 0x3194192u); return;
}

void fn_03194192(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03194192 MOV dword ptr [EAX],EAX */
    c->eip = 0x3194192u; recomp_jump(c, 0x3194194u); return;
}

void fn_03194194(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03194194 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3194194u; recomp_jump(c, 0x3194197u); return;
}

void fn_03194197(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03194197 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3194197u; recomp_jump(c, 0x319419au); return;
}

void fn_0319419a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0319419a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x319419au; recomp_jump(c, 0x319419du); return;
}

void fn_0319419d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0319419d MOV EDX,dword ptr [ECX] */
    c->eip = 0x319419du; recomp_jump(c, 0x319419fu); return;
}

void fn_0319419f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0319419f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x319419fu; recomp_jump(c, 0x31941a2u); return;
}

void fn_031941a2(X86 *RECOMP_CTX c) {
    {   /* 031941a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31941a2u; recomp_jump(c, 0x31941a3u); return;
}

void fn_031941a3(X86 *RECOMP_CTX c) {
    {   /* 031941a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31941a3u; recomp_jump(c, 0x31941a4u); return;
}

void fn_031941a4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031941a4 MOV dword ptr [EAX],EDX */
    c->eip = 0x31941a4u; recomp_jump(c, 0x31941a6u); return;
}

void fn_031941a6(X86 *RECOMP_CTX c) {
    {   /* 031941a6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31941a6u; recomp_jump(c, 0x31941a7u); return;
}

void fn_031941a7(X86 *RECOMP_CTX c) {
    {   /* 031941a7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31941a7u; recomp_jump(c, 0x31941a8u); return;
}

void fn_031941a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031941a8 RET 0xc */
}

void fn_031941ab(X86 *RECOMP_CTX c) {
    {   /* 031941ab CMP ESI,EBX */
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
    c->eip = 0x31941abu; recomp_jump(c, 0x31941adu); return;
}

void fn_031941ad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31941adu; recomp_jump(c, 0x3194207u); return; }  /* 031941ad JE 0x3194207 */
    c->eip = 0x31941adu; recomp_jump(c, 0x31941afu); return;
}

void fn_031941af(X86 *RECOMP_CTX c) {
    ;  /* 031941af NOP */
    c->eip = 0x31941afu; recomp_jump(c, 0x31941b0u); return;
}

void fn_031941b0(X86 *RECOMP_CTX c) {
    {   /* 031941b0 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x31941b0u; recomp_jump(c, 0x31941b4u); return;
}

void fn_031941b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031941b4 MOV ECX,ESI */
    c->eip = 0x31941b4u; recomp_jump(c, 0x31941b6u); return;
}

void fn_031941b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31941b6u; recomp_jump(c, 0x31941f7u); return; }  /* 031941b6 JNE 0x31941f7 */
    c->eip = 0x31941b6u; recomp_jump(c, 0x31941b8u); return;
}

void fn_031941b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031941b8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31941b8u; recomp_jump(c, 0x31941bbu); return;
}

void fn_031941bb(X86 *RECOMP_CTX c) {
    {   /* 031941bb CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31941bbu; recomp_jump(c, 0x31941bfu); return;
}

void fn_031941bf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31941bfu; recomp_jump(c, 0x31941dcu); return; }  /* 031941bf JNE 0x31941dc */
    c->eip = 0x31941bfu; recomp_jump(c, 0x31941c1u); return;
}

void fn_031941c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031941c1 MOV ESI,EAX */
    c->eip = 0x31941c1u; recomp_jump(c, 0x31941c3u); return;
}

void fn_031941c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031941c3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31941c3u; recomp_jump(c, 0x31941c5u); return;
}

void fn_031941c5(X86 *RECOMP_CTX c) {
    {   /* 031941c5 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31941c5u; recomp_jump(c, 0x31941c9u); return;
}

void fn_031941c9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31941c9u; recomp_jump(c, 0x31941f7u); return; }  /* 031941c9 JNE 0x31941f7 */
    c->eip = 0x31941c9u; recomp_jump(c, 0x31941cbu); return;
}

void fn_031941cb(X86 *RECOMP_CTX c) {
    c->eip = 0x31941cbu; recomp_jump(c, 0x31941d0u); return;  /* 031941cb JMP 0x31941d0 */
}

void fn_031941d0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031941d0 MOV ESI,EAX */
    c->eip = 0x31941d0u; recomp_jump(c, 0x31941d2u); return;
}

void fn_031941d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031941d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31941d2u; recomp_jump(c, 0x31941d4u); return;
}

void fn_031941d4(X86 *RECOMP_CTX c) {
    {   /* 031941d4 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31941d4u; recomp_jump(c, 0x31941d8u); return;
}

void fn_031941d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31941d8u; recomp_jump(c, 0x31941d0u); return; }  /* 031941d8 JE 0x31941d0 */
    c->eip = 0x31941d8u; recomp_jump(c, 0x31941dau); return;
}

void fn_031941da(X86 *RECOMP_CTX c) {
    c->eip = 0x31941dau; recomp_jump(c, 0x31941f7u); return;  /* 031941da JMP 0x31941f7 */
}

void fn_031941dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 031941dc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x31941dcu; recomp_jump(c, 0x31941dfu); return;
}

void fn_031941df(X86 *RECOMP_CTX c) {
    {   /* 031941df CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31941dfu; recomp_jump(c, 0x31941e3u); return;
}

void fn_031941e3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31941e3u; recomp_jump(c, 0x31941f5u); return; }  /* 031941e3 JNE 0x31941f5 */
    c->eip = 0x31941e3u; recomp_jump(c, 0x31941e5u); return;
}

void fn_031941e5(X86 *RECOMP_CTX c) {
    {   /* 031941e5 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x31941e5u; recomp_jump(c, 0x31941e8u); return;
}

void fn_031941e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31941e8u; recomp_jump(c, 0x31941f5u); return; }  /* 031941e8 JNE 0x31941f5 */
    c->eip = 0x31941e8u; recomp_jump(c, 0x31941eau); return;
}

void fn_031941ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031941ea MOV ESI,EAX */
    c->eip = 0x31941eau; recomp_jump(c, 0x31941ecu); return;
}

void fn_031941ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031941ec MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31941ecu; recomp_jump(c, 0x31941efu); return;
}

void fn_031941ef(X86 *RECOMP_CTX c) {
    {   /* 031941ef CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x31941efu; recomp_jump(c, 0x31941f3u); return;
}

void fn_031941f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31941f3u; recomp_jump(c, 0x31941e5u); return; }  /* 031941f3 JE 0x31941e5 */
    c->eip = 0x31941f3u; recomp_jump(c, 0x31941f5u); return;
}

void fn_031941f5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031941f5 MOV ESI,EAX */
    c->eip = 0x31941f5u; recomp_jump(c, 0x31941f7u); return;
}

void fn_031941f7(X86 *RECOMP_CTX c) {
    {   /* 031941f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31941f7u; recomp_jump(c, 0x31941f8u); return;
}

void fn_031941f8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 031941f8 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31941f8u; recomp_jump(c, 0x31941fbu); return;
}

void fn_031941fb(X86 *RECOMP_CTX c) {
    {   /* 031941fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31941fbu; recomp_jump(c, 0x31941fcu); return;
}

void fn_031941fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031941fc MOV ECX,EDI */
    c->eip = 0x31941fcu; recomp_jump(c, 0x31941feu); return;
}

void fn_031941fe(X86 *RECOMP_CTX c) {
    {   /* 031941fe CALL 0x30f63d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3194203u);
        recomp_call(c, 0x30f63d0u);
    }
    c->eip = 0x31941feu; recomp_jump(c, 0x3194203u); return;
}

void fn_03194203(X86 *RECOMP_CTX c) {
    {   /* 03194203 CMP ESI,EBX */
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
    c->eip = 0x3194203u; recomp_jump(c, 0x3194205u); return;
}

void fn_03194205(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3194205u; recomp_jump(c, 0x31941b0u); return; }  /* 03194205 JNE 0x31941b0 */
    c->eip = 0x3194205u; recomp_jump(c, 0x3194207u); return;
}

void fn_03194207(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 03194207 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x3194207u; recomp_jump(c, 0x319420au); return;
}

void fn_0319420a(X86 *RECOMP_CTX c) {
    {   /* 0319420a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x319420au; recomp_jump(c, 0x319420bu); return;
}

void fn_0319420b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0319420b MOV dword ptr [EAX],ESI */
    c->eip = 0x319420bu; recomp_jump(c, 0x319420du); return;
}

void fn_0319420d(X86 *RECOMP_CTX c) {
    {   /* 0319420d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x319420du; recomp_jump(c, 0x319420eu); return;
}

void fn_0319420e(X86 *RECOMP_CTX c) {
    {   /* 0319420e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x319420eu; recomp_jump(c, 0x319420fu); return;
}

void fn_0319420f(X86 *RECOMP_CTX c) {
    {   /* 0319420f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x319420fu; recomp_jump(c, 0x3194210u); return;
}

void fn_03194210(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 03194210 RET 0xc */
}

void fn_031949a0(X86 *RECOMP_CTX c) {
    {   /* 031949a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31949a0u; recomp_jump(c, 0x31949a1u); return;
}

void fn_031949a1(X86 *RECOMP_CTX c) {
    {   /* 031949a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31949a1u; recomp_jump(c, 0x31949a2u); return;
}

void fn_031949a2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 031949a2 MOV EDI,ECX */
    c->eip = 0x31949a2u; recomp_jump(c, 0x31949a4u); return;
}

void fn_031949a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x144u));  /* 031949a4 MOV ECX,dword ptr [EDI + 0x144] */
    c->eip = 0x31949a4u; recomp_jump(c, 0x31949aau); return;
}

void fn_031949aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 031949aa MOV EAX,dword ptr [ECX] */
    c->eip = 0x31949aau; recomp_jump(c, 0x31949acu); return;
}

void fn_031949ac(X86 *RECOMP_CTX c) {
    {   /* 031949ac CALL dword ptr [EAX + 0x50] */
        uint32_t t_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x31949afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31949acu; recomp_jump(c, 0x31949afu); return;
}

void fn_031949af(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031949af MOV ESI,EAX */
    c->eip = 0x31949afu; recomp_jump(c, 0x31949b1u); return;
}

void fn_031949b1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 031949b1 MOV EDX,dword ptr [ESI] */
    c->eip = 0x31949b1u; recomp_jump(c, 0x31949b3u); return;
}

void fn_031949b3(X86 *RECOMP_CTX c) {
    {   /* 031949b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31949b3u; recomp_jump(c, 0x31949b4u); return;
}

void fn_031949b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031949b4 MOV ECX,ESI */
    c->eip = 0x31949b4u; recomp_jump(c, 0x31949b6u); return;
}

void fn_031949b6(X86 *RECOMP_CTX c) {
    {   /* 031949b6 CALL dword ptr [EDX + 0x1e8] */
        uint32_t t_ = rd32((c->r[2] + 0x1e8u));
        c->r[4] -= 4; wr32(c->r[4], 0x31949bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31949b6u; recomp_jump(c, 0x31949bcu); return;
}

void fn_031949bc(X86 *RECOMP_CTX c) {
    {   /* 031949bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31949bcu; recomp_jump(c, 0x31949bdu); return;
}

void fn_031949bd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031949bd MOV EAX,ESI */
    c->eip = 0x31949bdu; recomp_jump(c, 0x31949bfu); return;
}

void fn_031949bf(X86 *RECOMP_CTX c) {
    {   /* 031949bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31949bfu; recomp_jump(c, 0x31949c0u); return;
}

void fn_031949c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031949c0 RET */
}

void fn_0319af10(X86 *RECOMP_CTX c) {
    {   /* 0319af10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319af10u; recomp_jump(c, 0x319af11u); return;
}

void fn_0319af11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0319af11 MOV EBP,ESP */
    c->eip = 0x319af11u; recomp_jump(c, 0x319af13u); return;
}

void fn_0319af13(X86 *RECOMP_CTX c) {
    {   /* 0319af13 SUB ESP,0x10 */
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
    c->eip = 0x319af13u; recomp_jump(c, 0x319af16u); return;
}

void fn_0319af16(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0319af16 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x319af16u; recomp_jump(c, 0x319af19u); return;
}

void fn_0319af19(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[2]));  /* 0319af19 FLD float ptr [EDX] */
    c->eip = 0x319af19u; recomp_jump(c, 0x319af1bu); return;
}

void fn_0319af1b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0319af1b MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x319af1bu; recomp_jump(c, 0x319af1eu); return;
}

void fn_0319af1e(X86 *RECOMP_CTX c) {
    {   /* 0319af1e FCOMP float ptr [ECX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[1]));
        fdrop(c);
    }
    c->eip = 0x319af1eu; recomp_jump(c, 0x319af20u); return;
}

void fn_0319af20(X86 *RECOMP_CTX c) {
    {   /* 0319af20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x319af20u; recomp_jump(c, 0x319af21u); return;
}

void fn_0319af21(X86 *RECOMP_CTX c) {
    {   /* 0319af21 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x319af21u; recomp_jump(c, 0x319af23u); return;
}

void fn_0319af23(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0319af23 FNSTSW AX */
    c->eip = 0x319af23u; recomp_jump(c, 0x319af25u); return;
}

void fn_0319af25(X86 *RECOMP_CTX c) {
    {   /* 0319af25 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x319af25u; recomp_jump(c, 0x319af28u); return;
}

void fn_0319af28(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x319af28u; recomp_jump(c, 0x319af30u); return; }  /* 0319af28 JP 0x319af30 */
    c->eip = 0x319af28u; recomp_jump(c, 0x319af2au); return;
}

void fn_0319af2a(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[6]));  /* 0319af2a MOV dword ptr [ECX + 0x10],ESI */
    c->eip = 0x319af2au; recomp_jump(c, 0x319af2du); return;
}

void fn_0319af2d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[6]));  /* 0319af2d MOV dword ptr [ECX + 0x8],ESI */
    c->eip = 0x319af2du; recomp_jump(c, 0x319af30u); return;
}

void fn_0319af30(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[2] + 0x4u)));  /* 0319af30 FLD float ptr [EDX + 0x4] */
    c->eip = 0x319af30u; recomp_jump(c, 0x319af33u); return;
}

void fn_0319af33(X86 *RECOMP_CTX c) {
    {   /* 0319af33 FCOMP float ptr [ECX + 0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[1] + 0x4u)));
        fdrop(c);
    }
    c->eip = 0x319af33u; recomp_jump(c, 0x319af36u); return;
}

void fn_0319af36(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0319af36 FNSTSW AX */
    c->eip = 0x319af36u; recomp_jump(c, 0x319af38u); return;
}

void fn_0319af38(X86 *RECOMP_CTX c) {
    {   /* 0319af38 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x319af38u; recomp_jump(c, 0x319af3bu); return;
}

void fn_0319af3b(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x319af3bu; recomp_jump(c, 0x319af43u); return; }  /* 0319af3b JP 0x319af43 */
    c->eip = 0x319af3bu; recomp_jump(c, 0x319af3du); return;
}

void fn_0319af3d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[6]));  /* 0319af3d MOV dword ptr [ECX + 0x14],ESI */
    c->eip = 0x319af3du; recomp_jump(c, 0x319af40u); return;
}

void fn_0319af40(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[6]));  /* 0319af40 MOV dword ptr [ECX + 0xc],ESI */
    c->eip = 0x319af40u; recomp_jump(c, 0x319af43u); return;
}

void fn_0319af43(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[2]));  /* 0319af43 FLD float ptr [EDX] */
    c->eip = 0x319af43u; recomp_jump(c, 0x319af45u); return;
}

void fn_0319af45(X86 *RECOMP_CTX c) {
    c->r[6] = 0x1u;  /* 0319af45 MOV ESI,0x1 */
    c->eip = 0x319af45u; recomp_jump(c, 0x319af4au); return;
}

void fn_0319af4a(X86 *RECOMP_CTX c) {
    {   /* 0319af4a FSUB float ptr [ECX + 0x8] */
        double v_ = (double)rdf32((c->r[1] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x319af4au; recomp_jump(c, 0x319af4du); return;
}

void fn_0319af4d(X86 *RECOMP_CTX c) {
    {   /* 0319af4d FCOMP float ptr [0x321dd38] */
        fcom(c, ST(c, 0), (double)rdf32(0x321dd38u));
        fdrop(c);
    }
    c->eip = 0x319af4du; recomp_jump(c, 0x319af53u); return;
}

void fn_0319af53(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0319af53 FNSTSW AX */
    c->eip = 0x319af53u; recomp_jump(c, 0x319af55u); return;
}

void fn_0319af55(X86 *RECOMP_CTX c) {
    {   /* 0319af55 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x319af55u; recomp_jump(c, 0x319af58u); return;
}

void fn_0319af58(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x319af58u; recomp_jump(c, 0x319af62u); return; }  /* 0319af58 JNE 0x319af62 */
    c->eip = 0x319af58u; recomp_jump(c, 0x319af5au); return;
}

void fn_0319af5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0319af5a MOV EAX,dword ptr [EDX] */
    c->eip = 0x319af5au; recomp_jump(c, 0x319af5cu); return;
}

void fn_0319af5c(X86 *RECOMP_CTX c) {
    {   /* 0319af5c ADD dword ptr [ECX + 0x10],ESI */
        uint32_t ad_ = (c->r[1] + 0x10u);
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
    c->eip = 0x319af5cu; recomp_jump(c, 0x319af5fu); return;
}

void fn_0319af5f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0319af5f MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x319af5fu; recomp_jump(c, 0x319af62u); return;
}

void fn_0319af62(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[2] + 0x4u)));  /* 0319af62 FLD float ptr [EDX + 0x4] */
    c->eip = 0x319af62u; recomp_jump(c, 0x319af65u); return;
}

void fn_0319af65(X86 *RECOMP_CTX c) {
    {   /* 0319af65 FSUB float ptr [ECX + 0xc] */
        double v_ = (double)rdf32((c->r[1] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x319af65u; recomp_jump(c, 0x319af68u); return;
}

void fn_0319af68(X86 *RECOMP_CTX c) {
    {   /* 0319af68 FCOMP float ptr [0x321dd38] */
        fcom(c, ST(c, 0), (double)rdf32(0x321dd38u));
        fdrop(c);
    }
    c->eip = 0x319af68u; recomp_jump(c, 0x319af6eu); return;
}

void fn_0319af6e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0319af6e FNSTSW AX */
    c->eip = 0x319af6eu; recomp_jump(c, 0x319af70u); return;
}

void fn_0319af70(X86 *RECOMP_CTX c) {
    {   /* 0319af70 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x319af70u; recomp_jump(c, 0x319af73u); return;
}

void fn_0319af73(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x319af73u; recomp_jump(c, 0x319af7eu); return; }  /* 0319af73 JNE 0x319af7e */
    c->eip = 0x319af73u; recomp_jump(c, 0x319af75u); return;
}

void fn_0319af75(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 0319af75 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x319af75u; recomp_jump(c, 0x319af78u); return;
}

void fn_0319af78(X86 *RECOMP_CTX c) {
    {   /* 0319af78 ADD dword ptr [ECX + 0x14],ESI */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    c->eip = 0x319af78u; recomp_jump(c, 0x319af7bu); return;
}

void fn_0319af7b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 0319af7b MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x319af7bu; recomp_jump(c, 0x319af7eu); return;
}

void fn_0319af7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 0319af7e MOV EAX,dword ptr [ECX + 0x14] */
    c->eip = 0x319af7eu; recomp_jump(c, 0x319af81u); return;
}

void fn_0319af81(X86 *RECOMP_CTX c) {
    {   /* 0319af81 ADD EAX,dword ptr [ECX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x10u));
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
    c->eip = 0x319af81u; recomp_jump(c, 0x319af84u); return;
}

void fn_0319af84(X86 *RECOMP_CTX c) {
    {   /* 0319af84 AND EAX,0x80000001 */
        uint32_t r_ = (c->r[0] & 0x80000001u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x319af84u; recomp_jump(c, 0x319af89u); return;
}

void fn_0319af89(X86 *RECOMP_CTX c) {
    if (!c->eflags_sf) { c->eip = 0x319af89u; recomp_jump(c, 0x319af90u); return; }  /* 0319af89 JNS 0x319af90 */
    c->eip = 0x319af89u; recomp_jump(c, 0x319af8bu); return;
}

void fn_0319af8b(X86 *RECOMP_CTX c) {
    {   /* 0319af8b DEC EAX */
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
    c->eip = 0x319af8bu; recomp_jump(c, 0x319af8cu); return;
}

void fn_0319af8c(X86 *RECOMP_CTX c) {
    {   /* 0319af8c OR EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] | 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x319af8cu; recomp_jump(c, 0x319af8fu); return;
}

void fn_0319af8f(X86 *RECOMP_CTX c) {
    {   /* 0319af8f INC EAX */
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
    c->eip = 0x319af8fu; recomp_jump(c, 0x319af90u); return;
}

void fn_0319af90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0319af90 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x319af90u; recomp_jump(c, 0x319af93u); return;
}

void fn_0319af93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3f800000u));  /* 0319af93 MOV dword ptr [EBP + -0x4],0x3f800000 */
    c->eip = 0x319af93u; recomp_jump(c, 0x319af9au); return;
}

void fn_0319af9a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x319af9au; recomp_jump(c, 0x319afb3u); return; }  /* 0319af9a JNE 0x319afb3 */
    c->eip = 0x319af9au; recomp_jump(c, 0x319af9cu); return;
}

void fn_0319af9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3f4f5c29u));  /* 0319af9c MOV dword ptr [EBP + -0x10],0x3f4f5c29 */
    c->eip = 0x319af9cu; recomp_jump(c, 0x319afa3u); return;
}

void fn_0319afa3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3f4f5c29u));  /* 0319afa3 MOV dword ptr [EBP + -0xc],0x3f4f5c29 */
    c->eip = 0x319afa3u; recomp_jump(c, 0x319afaau); return;
}

void fn_0319afaa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x3f400000u));  /* 0319afaa MOV dword ptr [EBP + -0x8],0x3f400000 */
    c->eip = 0x319afaau; recomp_jump(c, 0x319afb1u); return;
}

void fn_0319afb1(X86 *RECOMP_CTX c) {
    c->eip = 0x319afb1u; recomp_jump(c, 0x319afc8u); return;  /* 0319afb1 JMP 0x319afc8 */
}

void fn_0319afb3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3f70a3d7u));  /* 0319afb3 MOV dword ptr [EBP + -0x10],0x3f70a3d7 */
    c->eip = 0x319afb3u; recomp_jump(c, 0x319afbau); return;
}

void fn_0319afba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3f70a3d7u));  /* 0319afba MOV dword ptr [EBP + -0xc],0x3f70a3d7 */
    c->eip = 0x319afbau; recomp_jump(c, 0x319afc1u); return;
}

void fn_0319afc1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x3f68f5c3u));  /* 0319afc1 MOV dword ptr [EBP + -0x8],0x3f68f5c3 */
    c->eip = 0x319afc1u; recomp_jump(c, 0x319afc8u); return;
}

void fn_0319afc8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0319afc8 MOV ESI,dword ptr [EBP + -0x10] */
    c->eip = 0x319afc8u; recomp_jump(c, 0x319afcbu); return;
}

void fn_0319afcb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0319afcb MOV dword ptr [EAX],ESI */
    c->eip = 0x319afcbu; recomp_jump(c, 0x319afcdu); return;
}

void fn_0319afcd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 0319afcd MOV ESI,dword ptr [EBP + -0xc] */
    c->eip = 0x319afcdu; recomp_jump(c, 0x319afd0u); return;
}

void fn_0319afd0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 0319afd0 MOV dword ptr [EAX + 0x4],ESI */
    c->eip = 0x319afd0u; recomp_jump(c, 0x319afd3u); return;
}

void fn_0319afd3(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 0319afd3 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x319afd3u; recomp_jump(c, 0x319afd6u); return;
}

void fn_0319afd6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[6]));  /* 0319afd6 MOV dword ptr [EAX + 0x8],ESI */
    c->eip = 0x319afd6u; recomp_jump(c, 0x319afd9u); return;
}

void fn_0319afd9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0319afd9 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x319afd9u; recomp_jump(c, 0x319afdcu); return;
}

void fn_0319afdc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 0319afdc MOV dword ptr [EAX + 0xc],ESI */
    c->eip = 0x319afdcu; recomp_jump(c, 0x319afdfu); return;
}

void fn_0319afdf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0319afdf MOV EAX,dword ptr [EDX] */
    c->eip = 0x319afdfu; recomp_jump(c, 0x319afe1u); return;
}

void fn_0319afe1(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0319afe1 MOV dword ptr [ECX],EAX */
    c->eip = 0x319afe1u; recomp_jump(c, 0x319afe3u); return;
}

void fn_0319afe3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0319afe3 MOV EDX,dword ptr [EDX + 0x4] */
    c->eip = 0x319afe3u; recomp_jump(c, 0x319afe6u); return;
}

void fn_0319afe6(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0319afe6 MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x319afe6u; recomp_jump(c, 0x319afe9u); return;
}

void fn_0319afe9(X86 *RECOMP_CTX c) {
    {   /* 0319afe9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x319afe9u; recomp_jump(c, 0x319afeau); return;
}

void fn_0319afea(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0319afea MOV ESP,EBP */
    c->eip = 0x319afeau; recomp_jump(c, 0x319afecu); return;
}

void fn_0319afec(X86 *RECOMP_CTX c) {
    {   /* 0319afec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x319afecu; recomp_jump(c, 0x319afedu); return;
}

void fn_0319afed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0319afed RET 0x10 */
}

void fn_031a90f0(X86 *RECOMP_CTX c) {
    {   /* 031a90f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31a90f0u; recomp_jump(c, 0x31a90f1u); return;
}

void fn_031a90f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031a90f1 MOV EBP,ESP */
    c->eip = 0x31a90f1u; recomp_jump(c, 0x31a90f3u); return;
}

void fn_031a90f3(X86 *RECOMP_CTX c) {
    {   /* 031a90f3 SUB ESP,0x1c */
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
    c->eip = 0x31a90f3u; recomp_jump(c, 0x31a90f6u); return;
}

void fn_031a90f6(X86 *RECOMP_CTX c) {
    {   /* 031a90f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31a90f6u; recomp_jump(c, 0x31a90f7u); return;
}

void fn_031a90f7(X86 *RECOMP_CTX c) {
    {   /* 031a90f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31a90f7u; recomp_jump(c, 0x31a90f8u); return;
}

void fn_031a90f8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031a90f8 MOV ESI,ECX */
    c->eip = 0x31a90f8u; recomp_jump(c, 0x31a90fau); return;
}

void fn_031a90fa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x32216e4u));  /* 031a90fa MOV dword ptr [ESI],0x32216e4 */
    c->eip = 0x31a90fau; recomp_jump(c, 0x31a9100u); return;
}

void fn_031a9100(X86 *RECOMP_CTX c) {
    {   /* 031a9100 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31a9100u; recomp_jump(c, 0x31a9101u); return;
}

void fn_031a9101(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 031a9101 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x31a9101u; recomp_jump(c, 0x31a9108u); return;
}

void fn_031a9108(X86 *RECOMP_CTX c) {
    {   /* 031a9108 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31a9108u; recomp_jump(c, 0x31a910au); return;
}

void fn_031a910a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x18u);  /* 031a910a LEA EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x31a910au; recomp_jump(c, 0x31a910du); return;
}

void fn_031a910d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031a910d MOV ECX,EDI */
    c->eip = 0x31a910du; recomp_jump(c, 0x31a910fu); return;
}

void fn_031a910f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 031a910f MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x31a910fu; recomp_jump(c, 0x31a9112u); return;
}

void fn_031a9112(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 031a9112 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x31a9112u; recomp_jump(c, 0x31a9115u); return;
}

void fn_031a9115(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 031a9115 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x31a9115u; recomp_jump(c, 0x31a9118u); return;
}

void fn_031a9118(X86 *RECOMP_CTX c) {
    {   /* 031a9118 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x31a911eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31a9118u; recomp_jump(c, 0x31a911eu); return;
}

void fn_031a911e(X86 *RECOMP_CTX c) {
    {   /* 031a911e PUSH 0x321c250 */
        uint32_t v_ = 0x321c250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31a911eu; recomp_jump(c, 0x31a9123u); return;
}

void fn_031a9123(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031a9123 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31a9123u; recomp_jump(c, 0x31a9126u); return;
}

void fn_031a9126(X86 *RECOMP_CTX c) {
    {   /* 031a9126 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31a912cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31a9126u; recomp_jump(c, 0x31a912cu); return;
}

void fn_031a912c(X86 *RECOMP_CTX c) {
    {   /* 031a912c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31a912cu; recomp_jump(c, 0x31a912du); return;
}

void fn_031a912d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031a912d MOV ECX,EDI */
    c->eip = 0x31a912du; recomp_jump(c, 0x31a912fu); return;
}

void fn_031a912f(X86 *RECOMP_CTX c) {
    {   /* 031a912f CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x31a9135u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31a912fu; recomp_jump(c, 0x31a9135u); return;
}

void fn_031a9135(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031a9135 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31a9135u; recomp_jump(c, 0x31a9138u); return;
}

void fn_031a9138(X86 *RECOMP_CTX c) {
    {   /* 031a9138 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31a913eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31a9138u; recomp_jump(c, 0x31a913eu); return;
}

void fn_031a913e(X86 *RECOMP_CTX c) {
    {   /* 031a913e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31a913eu; recomp_jump(c, 0x31a913fu); return;
}

void fn_031a913f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 031a913f MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x31a913fu; recomp_jump(c, 0x31a9142u); return;
}

void fn_031a9142(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031a9142 MOV EAX,ESI */
    c->eip = 0x31a9142u; recomp_jump(c, 0x31a9144u); return;
}

void fn_031a9144(X86 *RECOMP_CTX c) {
    {   /* 031a9144 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31a9144u; recomp_jump(c, 0x31a9145u); return;
}

void fn_031a9145(X86 *RECOMP_CTX c) {
    {   /* 031a9145 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31a9145u; recomp_jump(c, 0x31a9146u); return;
}

void fn_031a9146(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031a9146 MOV ESP,EBP */
    c->eip = 0x31a9146u; recomp_jump(c, 0x31a9148u); return;
}

void fn_031a9148(X86 *RECOMP_CTX c) {
    {   /* 031a9148 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31a9148u; recomp_jump(c, 0x31a9149u); return;
}

void fn_031a9149(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031a9149 RET */
}

void fn_031a9ab0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 031a9ab0 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x31a9ab0u; recomp_jump(c, 0x31a9ab3u); return;
}

void fn_031a9ab3(X86 *RECOMP_CTX c) {
    {   /* 031a9ab3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31a9ab3u; recomp_jump(c, 0x31a9ab4u); return;
}

void fn_031a9ab4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 031a9ab4 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x31a9ab4u; recomp_jump(c, 0x31a9ab7u); return;
}

void fn_031a9ab7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 031a9ab7 MOV ECX,dword ptr [ECX + 0xc] */
    c->eip = 0x31a9ab7u; recomp_jump(c, 0x31a9abau); return;
}

void fn_031a9aba(X86 *RECOMP_CTX c) {
    {   /* 031a9aba AND EAX,0xffffc000 */
        uint32_t r_ = (c->r[0] & 0xffffc000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31a9abau; recomp_jump(c, 0x31a9abfu); return;
}

void fn_031a9abf(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x1au);  /* 031a9abf SHL ESI,0x1a */
    c->eip = 0x31a9abfu; recomp_jump(c, 0x31a9ac2u); return;
}

void fn_031a9ac2(X86 *RECOMP_CTX c) {
    {   /* 031a9ac2 OR EAX,ESI */
        uint32_t r_ = (c->r[0] | c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31a9ac2u; recomp_jump(c, 0x31a9ac4u); return;
}

void fn_031a9ac4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 031a9ac4 MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x31a9ac4u; recomp_jump(c, 0x31a9ac7u); return;
}

void fn_031a9ac7(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0xeu);  /* 031a9ac7 SHR ECX,0xe */
    c->eip = 0x31a9ac7u; recomp_jump(c, 0x31a9acau); return;
}

void fn_031a9aca(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 031a9aca SHL EAX,0x4 */
    c->eip = 0x31a9acau; recomp_jump(c, 0x31a9acdu); return;
}

void fn_031a9acd(X86 *RECOMP_CTX c) {
    {   /* 031a9acd OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31a9acdu; recomp_jump(c, 0x31a9acfu); return;
}

void fn_031a9acf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 031a9acf MOV ECX,dword ptr [EDX + 0x8] */
    c->eip = 0x31a9acfu; recomp_jump(c, 0x31a9ad2u); return;
}

void fn_031a9ad2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 031a9ad2 MOV EDX,dword ptr [EDX + 0xc] */
    c->eip = 0x31a9ad2u; recomp_jump(c, 0x31a9ad5u); return;
}

void fn_031a9ad5(X86 *RECOMP_CTX c) {
    {   /* 031a9ad5 AND ECX,0xffffc000 */
        uint32_t r_ = (c->r[1] & 0xffffc000u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31a9ad5u; recomp_jump(c, 0x31a9adbu); return;
}

void fn_031a9adb(X86 *RECOMP_CTX c) {
    c->r[6] = shl32_f(c, c->r[6], 0x1au);  /* 031a9adb SHL ESI,0x1a */
    c->eip = 0x31a9adbu; recomp_jump(c, 0x31a9adeu); return;
}

void fn_031a9ade(X86 *RECOMP_CTX c) {
    {   /* 031a9ade OR ECX,ESI */
        uint32_t r_ = (c->r[1] | c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31a9adeu; recomp_jump(c, 0x31a9ae0u); return;
}

void fn_031a9ae0(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 031a9ae0 SHL ECX,0x4 */
    c->eip = 0x31a9ae0u; recomp_jump(c, 0x31a9ae3u); return;
}

void fn_031a9ae3(X86 *RECOMP_CTX c) {
    c->r[2] = shr32_f(c, c->r[2], 0xeu);  /* 031a9ae3 SHR EDX,0xe */
    c->eip = 0x31a9ae3u; recomp_jump(c, 0x31a9ae6u); return;
}

void fn_031a9ae6(X86 *RECOMP_CTX c) {
    {   /* 031a9ae6 OR ECX,EDX */
        uint32_t r_ = (c->r[1] | c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31a9ae6u; recomp_jump(c, 0x31a9ae8u); return;
}

void fn_031a9ae8(X86 *RECOMP_CTX c) {
    {   /* 031a9ae8 CMP EAX,ECX */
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
    c->eip = 0x31a9ae8u; recomp_jump(c, 0x31a9aeau); return;
}

void fn_031a9aea(X86 *RECOMP_CTX c) {
    {   /* 031a9aea SBB EAX,EAX */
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
    c->eip = 0x31a9aeau; recomp_jump(c, 0x31a9aecu); return;
}

void fn_031a9aec(X86 *RECOMP_CTX c) {
    {   /* 031a9aec NEG EAX */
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
    c->eip = 0x31a9aecu; recomp_jump(c, 0x31a9aeeu); return;
}

void fn_031a9aee(X86 *RECOMP_CTX c) {
    {   /* 031a9aee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31a9aeeu; recomp_jump(c, 0x31a9aefu); return;
}

void fn_031a9aef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031a9aef RET */
}

void fn_031aa050(X86 *RECOMP_CTX c) {
    {   /* 031aa050 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa050u; recomp_jump(c, 0x31aa051u); return;
}

void fn_031aa051(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031aa051 MOV EBP,ESP */
    c->eip = 0x31aa051u; recomp_jump(c, 0x31aa053u); return;
}

void fn_031aa053(X86 *RECOMP_CTX c) {
    {   /* 031aa053 SUB ESP,0x1c */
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
    c->eip = 0x31aa053u; recomp_jump(c, 0x31aa056u); return;
}

void fn_031aa056(X86 *RECOMP_CTX c) {
    {   /* 031aa056 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa056u; recomp_jump(c, 0x31aa057u); return;
}

void fn_031aa057(X86 *RECOMP_CTX c) {
    {   /* 031aa057 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31aa057u; recomp_jump(c, 0x31aa059u); return;
}

void fn_031aa059(X86 *RECOMP_CTX c) {
    {   /* 031aa059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa059u; recomp_jump(c, 0x31aa05au); return;
}

void fn_031aa05a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031aa05a MOV ESI,ECX */
    c->eip = 0x31aa05au; recomp_jump(c, 0x31aa05cu); return;
}

void fn_031aa05c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa05c MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x31aa05cu; recomp_jump(c, 0x31aa05fu); return;
}

void fn_031aa05f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa05f MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x31aa05fu; recomp_jump(c, 0x31aa062u); return;
}

void fn_031aa062(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa062 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x31aa062u; recomp_jump(c, 0x31aa065u); return;
}

void fn_031aa065(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 031aa065 MOV byte ptr [ESI + 0x14],BL */
    c->eip = 0x31aa065u; recomp_jump(c, 0x31aa068u); return;
}

void fn_031aa068(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 031aa068 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x31aa068u; recomp_jump(c, 0x31aa06bu); return;
}

void fn_031aa06b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 031aa06b MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x31aa06bu; recomp_jump(c, 0x31aa06eu); return;
}

void fn_031aa06e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 031aa06e MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x31aa06eu; recomp_jump(c, 0x31aa071u); return;
}

void fn_031aa071(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 031aa071 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x31aa071u; recomp_jump(c, 0x31aa074u); return;
}

void fn_031aa074(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 031aa074 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x31aa074u; recomp_jump(c, 0x31aa077u); return;
}

void fn_031aa077(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 031aa077 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x31aa077u; recomp_jump(c, 0x31aa07au); return;
}

void fn_031aa07a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 031aa07a MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x31aa07au; recomp_jump(c, 0x31aa07du); return;
}

void fn_031aa07d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 031aa07d MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x31aa07du; recomp_jump(c, 0x31aa080u); return;
}

void fn_031aa080(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 031aa080 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x31aa080u; recomp_jump(c, 0x31aa083u); return;
}

void fn_031aa083(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 031aa083 MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x31aa083u; recomp_jump(c, 0x31aa086u); return;
}

void fn_031aa086(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 031aa086 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x31aa086u; recomp_jump(c, 0x31aa089u); return;
}

void fn_031aa089(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 031aa089 MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x31aa089u; recomp_jump(c, 0x31aa08cu); return;
}

void fn_031aa08c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 031aa08c MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x31aa08cu; recomp_jump(c, 0x31aa08fu); return;
}

void fn_031aa08f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 031aa08f MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x31aa08fu; recomp_jump(c, 0x31aa092u); return;
}

void fn_031aa092(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x40u);  /* 031aa092 LEA EAX,dword ptr [ESI + 0x40] */
    c->eip = 0x31aa092u; recomp_jump(c, 0x31aa095u); return;
}

void fn_031aa095(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 031aa095 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x31aa095u; recomp_jump(c, 0x31aa098u); return;
}

void fn_031aa098(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 031aa098 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x31aa098u; recomp_jump(c, 0x31aa09bu); return;
}

void fn_031aa09b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 031aa09b MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x31aa09bu; recomp_jump(c, 0x31aa09eu); return;
}

void fn_031aa09e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 031aa09e MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x31aa09eu; recomp_jump(c, 0x31aa0a1u); return;
}

void fn_031aa0a1(X86 *RECOMP_CTX c) {
    {   /* 031aa0a1 ADD EAX,0x10 */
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
    c->eip = 0x31aa0a1u; recomp_jump(c, 0x31aa0a4u); return;
}

void fn_031aa0a4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 031aa0a4 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x31aa0a4u; recomp_jump(c, 0x31aa0a7u); return;
}

void fn_031aa0a7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 031aa0a7 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x31aa0a7u; recomp_jump(c, 0x31aa0aau); return;
}

void fn_031aa0aa(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 031aa0aa MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x31aa0aau; recomp_jump(c, 0x31aa0adu); return;
}

void fn_031aa0ad(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 031aa0ad MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x31aa0adu; recomp_jump(c, 0x31aa0b0u); return;
}

void fn_031aa0b0(X86 *RECOMP_CTX c) {
    {   /* 031aa0b0 ADD EAX,0x10 */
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
    c->eip = 0x31aa0b0u; recomp_jump(c, 0x31aa0b3u); return;
}

void fn_031aa0b3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 031aa0b3 MOV EAX,0x3f800000 */
    c->eip = 0x31aa0b3u; recomp_jump(c, 0x31aa0b8u); return;
}

void fn_031aa0b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 031aa0b8 MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x31aa0b8u; recomp_jump(c, 0x31aa0bbu); return;
}

void fn_031aa0bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 031aa0bb MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x31aa0bbu; recomp_jump(c, 0x31aa0beu); return;
}

void fn_031aa0be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 031aa0be MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x31aa0beu; recomp_jump(c, 0x31aa0c1u); return;
}

void fn_031aa0c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 031aa0c1 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x31aa0c1u; recomp_jump(c, 0x31aa0c4u); return;
}

void fn_031aa0c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 031aa0c4 MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x31aa0c4u; recomp_jump(c, 0x31aa0c7u); return;
}

void fn_031aa0c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 031aa0c7 MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x31aa0c7u; recomp_jump(c, 0x31aa0cau); return;
}

void fn_031aa0ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 031aa0ca MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x31aa0cau; recomp_jump(c, 0x31aa0cdu); return;
}

void fn_031aa0cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(0x43480000u));  /* 031aa0cd MOV dword ptr [ESI + 0x7c],0x43480000 */
    c->eip = 0x31aa0cdu; recomp_jump(c, 0x31aa0d4u); return;
}

void fn_031aa0d4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x90u), (uint8_t)(0x1u));  /* 031aa0d4 MOV byte ptr [ESI + 0x90],0x1 */
    c->eip = 0x31aa0d4u; recomp_jump(c, 0x31aa0dbu); return;
}

void fn_031aa0db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[3]));  /* 031aa0db MOV dword ptr [ESI + 0x118],EBX */
    c->eip = 0x31aa0dbu; recomp_jump(c, 0x31aa0e1u); return;
}

void fn_031aa0e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 031aa0e1 MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x31aa0e1u; recomp_jump(c, 0x31aa0e7u); return;
}

void fn_031aa0e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[3]));  /* 031aa0e7 MOV dword ptr [ESI + 0x120],EBX */
    c->eip = 0x31aa0e7u; recomp_jump(c, 0x31aa0edu); return;
}

void fn_031aa0ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[3]));  /* 031aa0ed MOV dword ptr [ESI + 0x124],EBX */
    c->eip = 0x31aa0edu; recomp_jump(c, 0x31aa0f3u); return;
}

void fn_031aa0f3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x118u);  /* 031aa0f3 LEA EAX,dword ptr [ESI + 0x118] */
    c->eip = 0x31aa0f3u; recomp_jump(c, 0x31aa0f9u); return;
}

void fn_031aa0f9(X86 *RECOMP_CTX c) {
    {   /* 031aa0f9 ADD EAX,0x10 */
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
    c->eip = 0x31aa0f9u; recomp_jump(c, 0x31aa0fcu); return;
}

void fn_031aa0fc(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa0fc MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa0fcu; recomp_jump(c, 0x31aa0feu); return;
}

void fn_031aa0fe(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa0fe MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31aa0feu; recomp_jump(c, 0x31aa101u); return;
}

void fn_031aa101(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa101 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31aa101u; recomp_jump(c, 0x31aa104u); return;
}

void fn_031aa104(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa104 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x31aa104u; recomp_jump(c, 0x31aa107u); return;
}

void fn_031aa107(X86 *RECOMP_CTX c) {
    {   /* 031aa107 ADD EAX,0x10 */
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
    c->eip = 0x31aa107u; recomp_jump(c, 0x31aa10au); return;
}

void fn_031aa10a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa10a MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa10au; recomp_jump(c, 0x31aa10cu); return;
}

void fn_031aa10c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa10c MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31aa10cu; recomp_jump(c, 0x31aa10fu); return;
}

void fn_031aa10f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa10f MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31aa10fu; recomp_jump(c, 0x31aa112u); return;
}

void fn_031aa112(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa112 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x31aa112u; recomp_jump(c, 0x31aa115u); return;
}

void fn_031aa115(X86 *RECOMP_CTX c) {
    {   /* 031aa115 ADD EAX,0x10 */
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
    c->eip = 0x31aa115u; recomp_jump(c, 0x31aa118u); return;
}

void fn_031aa118(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa118 MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa118u; recomp_jump(c, 0x31aa11au); return;
}

void fn_031aa11a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa11a MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31aa11au; recomp_jump(c, 0x31aa11du); return;
}

void fn_031aa11d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa11d MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31aa11du; recomp_jump(c, 0x31aa120u); return;
}

void fn_031aa120(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa120 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x31aa120u; recomp_jump(c, 0x31aa123u); return;
}

void fn_031aa123(X86 *RECOMP_CTX c) {
    {   /* 031aa123 ADD EAX,0x10 */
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
    c->eip = 0x31aa123u; recomp_jump(c, 0x31aa126u); return;
}

void fn_031aa126(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa126 MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa126u; recomp_jump(c, 0x31aa128u); return;
}

void fn_031aa128(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa128 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31aa128u; recomp_jump(c, 0x31aa12bu); return;
}

void fn_031aa12b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa12b MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31aa12bu; recomp_jump(c, 0x31aa12eu); return;
}

void fn_031aa12e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa12e MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x31aa12eu; recomp_jump(c, 0x31aa131u); return;
}

void fn_031aa131(X86 *RECOMP_CTX c) {
    {   /* 031aa131 ADD EAX,0x10 */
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
    c->eip = 0x31aa131u; recomp_jump(c, 0x31aa134u); return;
}

void fn_031aa134(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa134 MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa134u; recomp_jump(c, 0x31aa136u); return;
}

void fn_031aa136(X86 *RECOMP_CTX c) {
    {   /* 031aa136 ADD EAX,0x10 */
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
    c->eip = 0x31aa136u; recomp_jump(c, 0x31aa139u); return;
}

void fn_031aa139(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 031aa139 MOV dword ptr [EAX + -0xc],EBX */
    c->eip = 0x31aa139u; recomp_jump(c, 0x31aa13cu); return;
}

void fn_031aa13c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 031aa13c MOV dword ptr [EAX + -0x8],EBX */
    c->eip = 0x31aa13cu; recomp_jump(c, 0x31aa13fu); return;
}

void fn_031aa13f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 031aa13f MOV dword ptr [EAX + -0x4],EBX */
    c->eip = 0x31aa13fu; recomp_jump(c, 0x31aa142u); return;
}

void fn_031aa142(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa142 MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa142u; recomp_jump(c, 0x31aa144u); return;
}

void fn_031aa144(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa144 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31aa144u; recomp_jump(c, 0x31aa147u); return;
}

void fn_031aa147(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa147 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31aa147u; recomp_jump(c, 0x31aa14au); return;
}

void fn_031aa14a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa14a MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x31aa14au; recomp_jump(c, 0x31aa14du); return;
}

void fn_031aa14d(X86 *RECOMP_CTX c) {
    {   /* 031aa14d ADD EAX,0x10 */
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
    c->eip = 0x31aa14du; recomp_jump(c, 0x31aa150u); return;
}

void fn_031aa150(X86 *RECOMP_CTX c) {
    {   /* 031aa150 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa150u; recomp_jump(c, 0x31aa151u); return;
}

void fn_031aa151(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa151 MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa151u; recomp_jump(c, 0x31aa153u); return;
}

void fn_031aa153(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa153 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31aa153u; recomp_jump(c, 0x31aa156u); return;
}

void fn_031aa156(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa156 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31aa156u; recomp_jump(c, 0x31aa159u); return;
}

void fn_031aa159(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa159 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x31aa159u; recomp_jump(c, 0x31aa15cu); return;
}

void fn_031aa15c(X86 *RECOMP_CTX c) {
    {   /* 031aa15c ADD EAX,0x10 */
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
    c->eip = 0x31aa15cu; recomp_jump(c, 0x31aa15fu); return;
}

void fn_031aa15f(X86 *RECOMP_CTX c) {
    {   /* 031aa15f ADD EAX,0x10 */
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
    c->eip = 0x31aa15fu; recomp_jump(c, 0x31aa162u); return;
}

void fn_031aa162(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 031aa162 MOV dword ptr [EAX + -0x10],EBX */
    c->eip = 0x31aa162u; recomp_jump(c, 0x31aa165u); return;
}

void fn_031aa165(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 031aa165 MOV dword ptr [EAX + -0xc],EBX */
    c->eip = 0x31aa165u; recomp_jump(c, 0x31aa168u); return;
}

void fn_031aa168(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 031aa168 MOV dword ptr [EAX + -0x8],EBX */
    c->eip = 0x31aa168u; recomp_jump(c, 0x31aa16bu); return;
}

void fn_031aa16b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 031aa16b MOV dword ptr [EAX + -0x4],EBX */
    c->eip = 0x31aa16bu; recomp_jump(c, 0x31aa16eu); return;
}

void fn_031aa16e(X86 *RECOMP_CTX c) {
    {   /* 031aa16e PUSH 0x32217f0 */
        uint32_t v_ = 0x32217f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa16eu; recomp_jump(c, 0x31aa173u); return;
}

void fn_031aa173(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa173 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa173u; recomp_jump(c, 0x31aa176u); return;
}

void fn_031aa176(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 031aa176 MOV dword ptr [EAX],EBX */
    c->eip = 0x31aa176u; recomp_jump(c, 0x31aa178u); return;
}

void fn_031aa178(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 031aa178 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x31aa178u; recomp_jump(c, 0x31aa17bu); return;
}

void fn_031aa17b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 031aa17b MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x31aa17bu; recomp_jump(c, 0x31aa17eu); return;
}

void fn_031aa17e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 031aa17e MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x31aa17eu; recomp_jump(c, 0x31aa181u); return;
}

void fn_031aa181(X86 *RECOMP_CTX c) {
    {   /* 031aa181 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa187u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa181u; recomp_jump(c, 0x31aa187u); return;
}

void fn_031aa187(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 031aa187 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x31aa187u; recomp_jump(c, 0x31aa18du); return;
}

void fn_031aa18d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031aa18d LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa18du; recomp_jump(c, 0x31aa190u); return;
}

void fn_031aa190(X86 *RECOMP_CTX c) {
    {   /* 031aa190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa190u; recomp_jump(c, 0x31aa191u); return;
}

void fn_031aa191(X86 *RECOMP_CTX c) {
    {   /* 031aa191 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa196u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x31aa191u; recomp_jump(c, 0x31aa196u); return;
}

void fn_031aa196(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa196 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa196u; recomp_jump(c, 0x31aa199u); return;
}

void fn_031aa199(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 031aa199 MOV dword ptr [ESI + 0x98],EAX */
    c->eip = 0x31aa199u; recomp_jump(c, 0x31aa19fu); return;
}

void fn_031aa19f(X86 *RECOMP_CTX c) {
    {   /* 031aa19f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa1a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa19fu; recomp_jump(c, 0x31aa1a5u); return;
}

void fn_031aa1a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 031aa1a5 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x31aa1a5u; recomp_jump(c, 0x31aa1abu); return;
}

void fn_031aa1ab(X86 *RECOMP_CTX c) {
    {   /* 031aa1ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1abu; recomp_jump(c, 0x31aa1acu); return;
}

void fn_031aa1ac(X86 *RECOMP_CTX c) {
    {   /* 031aa1ac CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa1b1u);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x31aa1acu; recomp_jump(c, 0x31aa1b1u); return;
}

void fn_031aa1b1(X86 *RECOMP_CTX c) {
    {   /* 031aa1b1 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1b1u; recomp_jump(c, 0x31aa1b6u); return;
}

void fn_031aa1b6(X86 *RECOMP_CTX c) {
    {   /* 031aa1b6 SUB ESP,0x1c */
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
    c->eip = 0x31aa1b6u; recomp_jump(c, 0x31aa1b9u); return;
}

void fn_031aa1b9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 031aa1b9 MOV ECX,ESP */
    c->eip = 0x31aa1b9u; recomp_jump(c, 0x31aa1bbu); return;
}

void fn_031aa1bb(X86 *RECOMP_CTX c) {
    {   /* 031aa1bb PUSH 0x32217e0 */
        uint32_t v_ = 0x32217e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1bbu; recomp_jump(c, 0x31aa1c0u); return;
}

void fn_031aa1c0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 031aa1c0 MOV EDI,EAX */
    c->eip = 0x31aa1c0u; recomp_jump(c, 0x31aa1c2u); return;
}

void fn_031aa1c2(X86 *RECOMP_CTX c) {
    {   /* 031aa1c2 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa1c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa1c2u; recomp_jump(c, 0x31aa1c8u); return;
}

void fn_031aa1c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 031aa1c8 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x31aa1c8u; recomp_jump(c, 0x31aa1ceu); return;
}

void fn_031aa1ce(X86 *RECOMP_CTX c) {
    {   /* 031aa1ce PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1ceu; recomp_jump(c, 0x31aa1d0u); return;
}

void fn_031aa1d0(X86 *RECOMP_CTX c) {
    {   /* 031aa1d0 PUSH 0x3000 */
        uint32_t v_ = 0x3000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1d0u; recomp_jump(c, 0x31aa1d5u); return;
}

void fn_031aa1d5(X86 *RECOMP_CTX c) {
    {   /* 031aa1d5 CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa1dau);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x31aa1d5u; recomp_jump(c, 0x31aa1dau); return;
}

void fn_031aa1da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 031aa1da MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x31aa1dau; recomp_jump(c, 0x31aa1e0u); return;
}

void fn_031aa1e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 031aa1e0 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x31aa1e0u; recomp_jump(c, 0x31aa1e6u); return;
}

void fn_031aa1e6(X86 *RECOMP_CTX c) {
    {   /* 031aa1e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1e6u; recomp_jump(c, 0x31aa1e7u); return;
}

void fn_031aa1e7(X86 *RECOMP_CTX c) {
    {   /* 031aa1e7 CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa1ecu);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x31aa1e7u; recomp_jump(c, 0x31aa1ecu); return;
}

void fn_031aa1ec(X86 *RECOMP_CTX c) {
    {   /* 031aa1ec PUSH 0x32217c0 */
        uint32_t v_ = 0x32217c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1ecu; recomp_jump(c, 0x31aa1f1u); return;
}

void fn_031aa1f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa1f1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa1f1u; recomp_jump(c, 0x31aa1f4u); return;
}

void fn_031aa1f4(X86 *RECOMP_CTX c) {
    {   /* 031aa1f4 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa1fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa1f4u; recomp_jump(c, 0x31aa1fau); return;
}

void fn_031aa1fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa1fa LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa1fau; recomp_jump(c, 0x31aa1fdu); return;
}

void fn_031aa1fd(X86 *RECOMP_CTX c) {
    {   /* 031aa1fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa1fdu; recomp_jump(c, 0x31aa1feu); return;
}

void fn_031aa1fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa1fe MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa1feu; recomp_jump(c, 0x31aa204u); return;
}

void fn_031aa204(X86 *RECOMP_CTX c) {
    {   /* 031aa204 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa209u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa204u; recomp_jump(c, 0x31aa209u); return;
}

void fn_031aa209(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa209 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa209u; recomp_jump(c, 0x31aa20cu); return;
}

void fn_031aa20c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 031aa20c MOV dword ptr [ESI + 0x1b8],EAX */
    c->eip = 0x31aa20cu; recomp_jump(c, 0x31aa212u); return;
}

void fn_031aa212(X86 *RECOMP_CTX c) {
    {   /* 031aa212 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa218u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa212u; recomp_jump(c, 0x31aa218u); return;
}

void fn_031aa218(X86 *RECOMP_CTX c) {
    {   /* 031aa218 PUSH 0x32217a8 */
        uint32_t v_ = 0x32217a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa218u; recomp_jump(c, 0x31aa21du); return;
}

void fn_031aa21d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa21d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa21du; recomp_jump(c, 0x31aa220u); return;
}

void fn_031aa220(X86 *RECOMP_CTX c) {
    {   /* 031aa220 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa226u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa220u; recomp_jump(c, 0x31aa226u); return;
}

void fn_031aa226(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa226 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa226u; recomp_jump(c, 0x31aa22cu); return;
}

void fn_031aa22c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031aa22c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa22cu; recomp_jump(c, 0x31aa22fu); return;
}

void fn_031aa22f(X86 *RECOMP_CTX c) {
    {   /* 031aa22f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa22fu; recomp_jump(c, 0x31aa230u); return;
}

void fn_031aa230(X86 *RECOMP_CTX c) {
    {   /* 031aa230 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa235u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa230u; recomp_jump(c, 0x31aa235u); return;
}

void fn_031aa235(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa235 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa235u; recomp_jump(c, 0x31aa238u); return;
}

void fn_031aa238(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[0]));  /* 031aa238 MOV dword ptr [ESI + 0x1bc],EAX */
    c->eip = 0x31aa238u; recomp_jump(c, 0x31aa23eu); return;
}

void fn_031aa23e(X86 *RECOMP_CTX c) {
    {   /* 031aa23e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa244u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa23eu; recomp_jump(c, 0x31aa244u); return;
}

void fn_031aa244(X86 *RECOMP_CTX c) {
    {   /* 031aa244 PUSH 0x3221790 */
        uint32_t v_ = 0x3221790u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa244u; recomp_jump(c, 0x31aa249u); return;
}

void fn_031aa249(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa249 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa249u; recomp_jump(c, 0x31aa24cu); return;
}

void fn_031aa24c(X86 *RECOMP_CTX c) {
    {   /* 031aa24c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa252u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa24cu; recomp_jump(c, 0x31aa252u); return;
}

void fn_031aa252(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa252 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa252u; recomp_jump(c, 0x31aa258u); return;
}

void fn_031aa258(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031aa258 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa258u; recomp_jump(c, 0x31aa25bu); return;
}

void fn_031aa25b(X86 *RECOMP_CTX c) {
    {   /* 031aa25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa25bu; recomp_jump(c, 0x31aa25cu); return;
}

void fn_031aa25c(X86 *RECOMP_CTX c) {
    {   /* 031aa25c CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa261u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa25cu; recomp_jump(c, 0x31aa261u); return;
}

void fn_031aa261(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa261 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa261u; recomp_jump(c, 0x31aa264u); return;
}

void fn_031aa264(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[0]));  /* 031aa264 MOV dword ptr [ESI + 0x1c0],EAX */
    c->eip = 0x31aa264u; recomp_jump(c, 0x31aa26au); return;
}

void fn_031aa26a(X86 *RECOMP_CTX c) {
    {   /* 031aa26a CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa270u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa26au; recomp_jump(c, 0x31aa270u); return;
}

void fn_031aa270(X86 *RECOMP_CTX c) {
    {   /* 031aa270 PUSH 0x322177c */
        uint32_t v_ = 0x322177cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa270u; recomp_jump(c, 0x31aa275u); return;
}

void fn_031aa275(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa275 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa275u; recomp_jump(c, 0x31aa278u); return;
}

void fn_031aa278(X86 *RECOMP_CTX c) {
    {   /* 031aa278 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa27eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa278u; recomp_jump(c, 0x31aa27eu); return;
}

void fn_031aa27e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa27e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa27eu; recomp_jump(c, 0x31aa281u); return;
}

void fn_031aa281(X86 *RECOMP_CTX c) {
    {   /* 031aa281 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa281u; recomp_jump(c, 0x31aa282u); return;
}

void fn_031aa282(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa282 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa282u; recomp_jump(c, 0x31aa288u); return;
}

void fn_031aa288(X86 *RECOMP_CTX c) {
    {   /* 031aa288 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa28du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa288u; recomp_jump(c, 0x31aa28du); return;
}

void fn_031aa28d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa28d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa28du; recomp_jump(c, 0x31aa290u); return;
}

void fn_031aa290(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[0]));  /* 031aa290 MOV dword ptr [ESI + 0x1c4],EAX */
    c->eip = 0x31aa290u; recomp_jump(c, 0x31aa296u); return;
}

void fn_031aa296(X86 *RECOMP_CTX c) {
    {   /* 031aa296 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa29cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa296u; recomp_jump(c, 0x31aa29cu); return;
}

void fn_031aa29c(X86 *RECOMP_CTX c) {
    {   /* 031aa29c PUSH 0x3221768 */
        uint32_t v_ = 0x3221768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa29cu; recomp_jump(c, 0x31aa2a1u); return;
}

void fn_031aa2a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa2a1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa2a1u; recomp_jump(c, 0x31aa2a4u); return;
}

void fn_031aa2a4(X86 *RECOMP_CTX c) {
    {   /* 031aa2a4 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa2aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa2a4u; recomp_jump(c, 0x31aa2aau); return;
}

void fn_031aa2aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa2aa MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa2aau; recomp_jump(c, 0x31aa2b0u); return;
}

void fn_031aa2b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031aa2b0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa2b0u; recomp_jump(c, 0x31aa2b3u); return;
}

void fn_031aa2b3(X86 *RECOMP_CTX c) {
    {   /* 031aa2b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa2b3u; recomp_jump(c, 0x31aa2b4u); return;
}

void fn_031aa2b4(X86 *RECOMP_CTX c) {
    {   /* 031aa2b4 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa2b9u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa2b4u; recomp_jump(c, 0x31aa2b9u); return;
}

void fn_031aa2b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa2b9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa2b9u; recomp_jump(c, 0x31aa2bcu); return;
}

void fn_031aa2bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[0]));  /* 031aa2bc MOV dword ptr [ESI + 0x1c8],EAX */
    c->eip = 0x31aa2bcu; recomp_jump(c, 0x31aa2c2u); return;
}

void fn_031aa2c2(X86 *RECOMP_CTX c) {
    {   /* 031aa2c2 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa2c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa2c2u; recomp_jump(c, 0x31aa2c8u); return;
}

void fn_031aa2c8(X86 *RECOMP_CTX c) {
    {   /* 031aa2c8 PUSH 0x32213c8 */
        uint32_t v_ = 0x32213c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa2c8u; recomp_jump(c, 0x31aa2cdu); return;
}

void fn_031aa2cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa2cd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa2cdu; recomp_jump(c, 0x31aa2d0u); return;
}

void fn_031aa2d0(X86 *RECOMP_CTX c) {
    {   /* 031aa2d0 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa2d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa2d0u; recomp_jump(c, 0x31aa2d6u); return;
}

void fn_031aa2d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa2d6 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa2d6u; recomp_jump(c, 0x31aa2dcu); return;
}

void fn_031aa2dc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031aa2dc LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa2dcu; recomp_jump(c, 0x31aa2dfu); return;
}

void fn_031aa2df(X86 *RECOMP_CTX c) {
    {   /* 031aa2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa2dfu; recomp_jump(c, 0x31aa2e0u); return;
}

void fn_031aa2e0(X86 *RECOMP_CTX c) {
    {   /* 031aa2e0 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa2e5u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa2e0u; recomp_jump(c, 0x31aa2e5u); return;
}

void fn_031aa2e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa2e5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa2e5u; recomp_jump(c, 0x31aa2e8u); return;
}

void fn_031aa2e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[0]));  /* 031aa2e8 MOV dword ptr [ESI + 0x1cc],EAX */
    c->eip = 0x31aa2e8u; recomp_jump(c, 0x31aa2eeu); return;
}

void fn_031aa2ee(X86 *RECOMP_CTX c) {
    {   /* 031aa2ee CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa2f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa2eeu; recomp_jump(c, 0x31aa2f4u); return;
}

void fn_031aa2f4(X86 *RECOMP_CTX c) {
    {   /* 031aa2f4 PUSH 0x321de40 */
        uint32_t v_ = 0x321de40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa2f4u; recomp_jump(c, 0x31aa2f9u); return;
}

void fn_031aa2f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa2f9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa2f9u; recomp_jump(c, 0x31aa2fcu); return;
}

void fn_031aa2fc(X86 *RECOMP_CTX c) {
    {   /* 031aa2fc CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa302u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa2fcu; recomp_jump(c, 0x31aa302u); return;
}

void fn_031aa302(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa302 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa302u; recomp_jump(c, 0x31aa305u); return;
}

void fn_031aa305(X86 *RECOMP_CTX c) {
    {   /* 031aa305 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa305u; recomp_jump(c, 0x31aa306u); return;
}

void fn_031aa306(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa306 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa306u; recomp_jump(c, 0x31aa30cu); return;
}

void fn_031aa30c(X86 *RECOMP_CTX c) {
    {   /* 031aa30c CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa311u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa30cu; recomp_jump(c, 0x31aa311u); return;
}

void fn_031aa311(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa311 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa311u; recomp_jump(c, 0x31aa314u); return;
}

void fn_031aa314(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[0]));  /* 031aa314 MOV dword ptr [ESI + 0x1d0],EAX */
    c->eip = 0x31aa314u; recomp_jump(c, 0x31aa31au); return;
}

void fn_031aa31a(X86 *RECOMP_CTX c) {
    {   /* 031aa31a CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa320u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa31au; recomp_jump(c, 0x31aa320u); return;
}

void fn_031aa320(X86 *RECOMP_CTX c) {
    {   /* 031aa320 PUSH 0x3221758 */
        uint32_t v_ = 0x3221758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa320u; recomp_jump(c, 0x31aa325u); return;
}

void fn_031aa325(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa325 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa325u; recomp_jump(c, 0x31aa328u); return;
}

void fn_031aa328(X86 *RECOMP_CTX c) {
    {   /* 031aa328 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa32eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa328u; recomp_jump(c, 0x31aa32eu); return;
}

void fn_031aa32e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa32e MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa32eu; recomp_jump(c, 0x31aa334u); return;
}

void fn_031aa334(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031aa334 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa334u; recomp_jump(c, 0x31aa337u); return;
}

void fn_031aa337(X86 *RECOMP_CTX c) {
    {   /* 031aa337 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa337u; recomp_jump(c, 0x31aa338u); return;
}

void fn_031aa338(X86 *RECOMP_CTX c) {
    {   /* 031aa338 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa33du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa338u; recomp_jump(c, 0x31aa33du); return;
}

void fn_031aa33d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa33d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa33du; recomp_jump(c, 0x31aa340u); return;
}

void fn_031aa340(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[0]));  /* 031aa340 MOV dword ptr [ESI + 0x1d4],EAX */
    c->eip = 0x31aa340u; recomp_jump(c, 0x31aa346u); return;
}

void fn_031aa346(X86 *RECOMP_CTX c) {
    {   /* 031aa346 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa34cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa346u; recomp_jump(c, 0x31aa34cu); return;
}

void fn_031aa34c(X86 *RECOMP_CTX c) {
    {   /* 031aa34c PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa34cu; recomp_jump(c, 0x31aa351u); return;
}

void fn_031aa351(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa351 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa351u; recomp_jump(c, 0x31aa354u); return;
}

void fn_031aa354(X86 *RECOMP_CTX c) {
    {   /* 031aa354 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa35au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa354u; recomp_jump(c, 0x31aa35au); return;
}

void fn_031aa35a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa35a MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa35au; recomp_jump(c, 0x31aa360u); return;
}

void fn_031aa360(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031aa360 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa360u; recomp_jump(c, 0x31aa363u); return;
}

void fn_031aa363(X86 *RECOMP_CTX c) {
    {   /* 031aa363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa363u; recomp_jump(c, 0x31aa364u); return;
}

void fn_031aa364(X86 *RECOMP_CTX c) {
    {   /* 031aa364 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa369u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa364u; recomp_jump(c, 0x31aa369u); return;
}

void fn_031aa369(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa369 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa369u; recomp_jump(c, 0x31aa36cu); return;
}

void fn_031aa36c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 031aa36c MOV dword ptr [ESI + 0x1d8],EAX */
    c->eip = 0x31aa36cu; recomp_jump(c, 0x31aa372u); return;
}

void fn_031aa372(X86 *RECOMP_CTX c) {
    {   /* 031aa372 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa378u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa372u; recomp_jump(c, 0x31aa378u); return;
}

void fn_031aa378(X86 *RECOMP_CTX c) {
    {   /* 031aa378 PUSH 0x31e2d90 */
        uint32_t v_ = 0x31e2d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa378u; recomp_jump(c, 0x31aa37du); return;
}

void fn_031aa37d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa37d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa37du; recomp_jump(c, 0x31aa380u); return;
}

void fn_031aa380(X86 *RECOMP_CTX c) {
    {   /* 031aa380 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa386u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa380u; recomp_jump(c, 0x31aa386u); return;
}

void fn_031aa386(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa386 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa386u; recomp_jump(c, 0x31aa389u); return;
}

void fn_031aa389(X86 *RECOMP_CTX c) {
    {   /* 031aa389 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa389u; recomp_jump(c, 0x31aa38au); return;
}

void fn_031aa38a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa38a MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa38au; recomp_jump(c, 0x31aa390u); return;
}

void fn_031aa390(X86 *RECOMP_CTX c) {
    {   /* 031aa390 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa395u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa390u; recomp_jump(c, 0x31aa395u); return;
}

void fn_031aa395(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa395 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa395u; recomp_jump(c, 0x31aa398u); return;
}

void fn_031aa398(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[0]));  /* 031aa398 MOV dword ptr [ESI + 0x1dc],EAX */
    c->eip = 0x31aa398u; recomp_jump(c, 0x31aa39eu); return;
}

void fn_031aa39e(X86 *RECOMP_CTX c) {
    {   /* 031aa39e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa3a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa39eu; recomp_jump(c, 0x31aa3a4u); return;
}

void fn_031aa3a4(X86 *RECOMP_CTX c) {
    {   /* 031aa3a4 PUSH 0x3221748 */
        uint32_t v_ = 0x3221748u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa3a4u; recomp_jump(c, 0x31aa3a9u); return;
}

void fn_031aa3a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa3a9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa3a9u; recomp_jump(c, 0x31aa3acu); return;
}

void fn_031aa3ac(X86 *RECOMP_CTX c) {
    {   /* 031aa3ac CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa3b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa3acu; recomp_jump(c, 0x31aa3b2u); return;
}

void fn_031aa3b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa3b2 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa3b2u; recomp_jump(c, 0x31aa3b8u); return;
}

void fn_031aa3b8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031aa3b8 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa3b8u; recomp_jump(c, 0x31aa3bbu); return;
}

void fn_031aa3bb(X86 *RECOMP_CTX c) {
    {   /* 031aa3bb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa3bbu; recomp_jump(c, 0x31aa3bcu); return;
}

void fn_031aa3bc(X86 *RECOMP_CTX c) {
    {   /* 031aa3bc CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa3c1u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa3bcu; recomp_jump(c, 0x31aa3c1u); return;
}

void fn_031aa3c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa3c1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa3c1u; recomp_jump(c, 0x31aa3c4u); return;
}

void fn_031aa3c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e0u), (uint32_t)(c->r[0]));  /* 031aa3c4 MOV dword ptr [ESI + 0x1e0],EAX */
    c->eip = 0x31aa3c4u; recomp_jump(c, 0x31aa3cau); return;
}

void fn_031aa3ca(X86 *RECOMP_CTX c) {
    {   /* 031aa3ca CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa3d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa3cau; recomp_jump(c, 0x31aa3d0u); return;
}

void fn_031aa3d0(X86 *RECOMP_CTX c) {
    {   /* 031aa3d0 PUSH 0x3219cdc */
        uint32_t v_ = 0x3219cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa3d0u; recomp_jump(c, 0x31aa3d5u); return;
}

void fn_031aa3d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa3d5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa3d5u; recomp_jump(c, 0x31aa3d8u); return;
}

void fn_031aa3d8(X86 *RECOMP_CTX c) {
    {   /* 031aa3d8 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa3deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa3d8u; recomp_jump(c, 0x31aa3deu); return;
}

void fn_031aa3de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa3de MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa3deu; recomp_jump(c, 0x31aa3e4u); return;
}

void fn_031aa3e4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031aa3e4 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa3e4u; recomp_jump(c, 0x31aa3e7u); return;
}

void fn_031aa3e7(X86 *RECOMP_CTX c) {
    {   /* 031aa3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa3e7u; recomp_jump(c, 0x31aa3e8u); return;
}

void fn_031aa3e8(X86 *RECOMP_CTX c) {
    {   /* 031aa3e8 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa3edu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa3e8u; recomp_jump(c, 0x31aa3edu); return;
}

void fn_031aa3ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa3ed LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa3edu; recomp_jump(c, 0x31aa3f0u); return;
}

void fn_031aa3f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[0]));  /* 031aa3f0 MOV dword ptr [ESI + 0x1e4],EAX */
    c->eip = 0x31aa3f0u; recomp_jump(c, 0x31aa3f6u); return;
}

void fn_031aa3f6(X86 *RECOMP_CTX c) {
    {   /* 031aa3f6 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa3fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa3f6u; recomp_jump(c, 0x31aa3fcu); return;
}

void fn_031aa3fc(X86 *RECOMP_CTX c) {
    {   /* 031aa3fc PUSH 0x31e515c */
        uint32_t v_ = 0x31e515cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa3fcu; recomp_jump(c, 0x31aa401u); return;
}

void fn_031aa401(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa401 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa401u; recomp_jump(c, 0x31aa404u); return;
}

void fn_031aa404(X86 *RECOMP_CTX c) {
    {   /* 031aa404 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa40au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa404u; recomp_jump(c, 0x31aa40au); return;
}

void fn_031aa40a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa40a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa40au; recomp_jump(c, 0x31aa40du); return;
}

void fn_031aa40d(X86 *RECOMP_CTX c) {
    {   /* 031aa40d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa40du; recomp_jump(c, 0x31aa40eu); return;
}

void fn_031aa40e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa40e MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa40eu; recomp_jump(c, 0x31aa414u); return;
}

void fn_031aa414(X86 *RECOMP_CTX c) {
    {   /* 031aa414 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa419u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa414u; recomp_jump(c, 0x31aa419u); return;
}

void fn_031aa419(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa419 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa419u; recomp_jump(c, 0x31aa41cu); return;
}

void fn_031aa41c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[0]));  /* 031aa41c MOV dword ptr [ESI + 0x1e8],EAX */
    c->eip = 0x31aa41cu; recomp_jump(c, 0x31aa422u); return;
}

void fn_031aa422(X86 *RECOMP_CTX c) {
    {   /* 031aa422 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa428u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa422u; recomp_jump(c, 0x31aa428u); return;
}

void fn_031aa428(X86 *RECOMP_CTX c) {
    {   /* 031aa428 PUSH 0x31e1750 */
        uint32_t v_ = 0x31e1750u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa428u; recomp_jump(c, 0x31aa42du); return;
}

void fn_031aa42d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa42d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa42du; recomp_jump(c, 0x31aa430u); return;
}

void fn_031aa430(X86 *RECOMP_CTX c) {
    {   /* 031aa430 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa436u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa430u; recomp_jump(c, 0x31aa436u); return;
}

void fn_031aa436(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa436 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa436u; recomp_jump(c, 0x31aa43cu); return;
}

void fn_031aa43c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031aa43c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa43cu; recomp_jump(c, 0x31aa43fu); return;
}

void fn_031aa43f(X86 *RECOMP_CTX c) {
    {   /* 031aa43f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa43fu; recomp_jump(c, 0x31aa440u); return;
}

void fn_031aa440(X86 *RECOMP_CTX c) {
    {   /* 031aa440 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa445u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa440u; recomp_jump(c, 0x31aa445u); return;
}

void fn_031aa445(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa445 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa445u; recomp_jump(c, 0x31aa448u); return;
}

void fn_031aa448(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[0]));  /* 031aa448 MOV dword ptr [ESI + 0x1ec],EAX */
    c->eip = 0x31aa448u; recomp_jump(c, 0x31aa44eu); return;
}

void fn_031aa44e(X86 *RECOMP_CTX c) {
    {   /* 031aa44e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa454u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa44eu; recomp_jump(c, 0x31aa454u); return;
}

void fn_031aa454(X86 *RECOMP_CTX c) {
    {   /* 031aa454 PUSH 0x31e1740 */
        uint32_t v_ = 0x31e1740u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa454u; recomp_jump(c, 0x31aa459u); return;
}

void fn_031aa459(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa459 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa459u; recomp_jump(c, 0x31aa45cu); return;
}

void fn_031aa45c(X86 *RECOMP_CTX c) {
    {   /* 031aa45c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa462u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa45cu; recomp_jump(c, 0x31aa462u); return;
}

void fn_031aa462(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa462 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa462u; recomp_jump(c, 0x31aa468u); return;
}

void fn_031aa468(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 031aa468 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa468u; recomp_jump(c, 0x31aa46bu); return;
}

void fn_031aa46b(X86 *RECOMP_CTX c) {
    {   /* 031aa46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa46bu; recomp_jump(c, 0x31aa46cu); return;
}

void fn_031aa46c(X86 *RECOMP_CTX c) {
    {   /* 031aa46c CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa471u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa46cu; recomp_jump(c, 0x31aa471u); return;
}

void fn_031aa471(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa471 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa471u; recomp_jump(c, 0x31aa474u); return;
}

void fn_031aa474(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f0u), (uint32_t)(c->r[0]));  /* 031aa474 MOV dword ptr [ESI + 0x1f0],EAX */
    c->eip = 0x31aa474u; recomp_jump(c, 0x31aa47au); return;
}

void fn_031aa47a(X86 *RECOMP_CTX c) {
    {   /* 031aa47a CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa480u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa47au; recomp_jump(c, 0x31aa480u); return;
}

void fn_031aa480(X86 *RECOMP_CTX c) {
    {   /* 031aa480 PUSH 0x31e1730 */
        uint32_t v_ = 0x31e1730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa480u; recomp_jump(c, 0x31aa485u); return;
}

void fn_031aa485(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa485 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa485u; recomp_jump(c, 0x31aa488u); return;
}

void fn_031aa488(X86 *RECOMP_CTX c) {
    {   /* 031aa488 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa48eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa488u; recomp_jump(c, 0x31aa48eu); return;
}

void fn_031aa48e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa48e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa48eu; recomp_jump(c, 0x31aa491u); return;
}

void fn_031aa491(X86 *RECOMP_CTX c) {
    {   /* 031aa491 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa491u; recomp_jump(c, 0x31aa492u); return;
}

void fn_031aa492(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa492 MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa492u; recomp_jump(c, 0x31aa498u); return;
}

void fn_031aa498(X86 *RECOMP_CTX c) {
    {   /* 031aa498 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa49du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa498u; recomp_jump(c, 0x31aa49du); return;
}

void fn_031aa49d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa49d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa49du; recomp_jump(c, 0x31aa4a0u); return;
}

void fn_031aa4a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[0]));  /* 031aa4a0 MOV dword ptr [ESI + 0x1f4],EAX */
    c->eip = 0x31aa4a0u; recomp_jump(c, 0x31aa4a6u); return;
}

void fn_031aa4a6(X86 *RECOMP_CTX c) {
    {   /* 031aa4a6 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa4acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa4a6u; recomp_jump(c, 0x31aa4acu); return;
}

void fn_031aa4ac(X86 *RECOMP_CTX c) {
    {   /* 031aa4ac PUSH 0x31e1798 */
        uint32_t v_ = 0x31e1798u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa4acu; recomp_jump(c, 0x31aa4b1u); return;
}

void fn_031aa4b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa4b1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa4b1u; recomp_jump(c, 0x31aa4b4u); return;
}

void fn_031aa4b4(X86 *RECOMP_CTX c) {
    {   /* 031aa4b4 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa4bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa4b4u; recomp_jump(c, 0x31aa4bau); return;
}

void fn_031aa4ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 031aa4ba MOV ECX,dword ptr [ESI + 0x98] */
    c->eip = 0x31aa4bau; recomp_jump(c, 0x31aa4c0u); return;
}

void fn_031aa4c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 031aa4c0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa4c0u; recomp_jump(c, 0x31aa4c3u); return;
}

void fn_031aa4c3(X86 *RECOMP_CTX c) {
    {   /* 031aa4c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aa4c3u; recomp_jump(c, 0x31aa4c4u); return;
}

void fn_031aa4c4(X86 *RECOMP_CTX c) {
    {   /* 031aa4c4 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aa4c9u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31aa4c4u; recomp_jump(c, 0x31aa4c9u); return;
}

void fn_031aa4c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031aa4c9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31aa4c9u; recomp_jump(c, 0x31aa4ccu); return;
}

void fn_031aa4cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[0]));  /* 031aa4cc MOV dword ptr [ESI + 0x1f8],EAX */
    c->eip = 0x31aa4ccu; recomp_jump(c, 0x31aa4d2u); return;
}

void fn_031aa4d2(X86 *RECOMP_CTX c) {
    {   /* 031aa4d2 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aa4d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aa4d2u; recomp_jump(c, 0x31aa4d8u); return;
}

void fn_031aa4d8(X86 *RECOMP_CTX c) {
    {   /* 031aa4d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31aa4d8u; recomp_jump(c, 0x31aa4d9u); return;
}

void fn_031aa4d9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031aa4d9 MOV EAX,ESI */
    c->eip = 0x31aa4d9u; recomp_jump(c, 0x31aa4dbu); return;
}

void fn_031aa4db(X86 *RECOMP_CTX c) {
    {   /* 031aa4db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31aa4dbu; recomp_jump(c, 0x31aa4dcu); return;
}

void fn_031aa4dc(X86 *RECOMP_CTX c) {
    {   /* 031aa4dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31aa4dcu; recomp_jump(c, 0x31aa4ddu); return;
}

void fn_031aa4dd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031aa4dd MOV ESP,EBP */
    c->eip = 0x31aa4ddu; recomp_jump(c, 0x31aa4dfu); return;
}

void fn_031aa4df(X86 *RECOMP_CTX c) {
    {   /* 031aa4df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31aa4dfu; recomp_jump(c, 0x31aa4e0u); return;
}

void fn_031aa4e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031aa4e0 RET */
}

void fn_031ae890(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031ae890 MOV EAX,ECX */
    c->eip = 0x31ae890u; recomp_jump(c, 0x31ae892u); return;
}

void fn_031ae892(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031ae892 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31ae892u; recomp_jump(c, 0x31ae895u); return;
}

void fn_031ae895(X86 *RECOMP_CTX c) {
    {   /* 031ae895 CMP byte ptr [EDX + 0xf],0x0 */
        uint32_t ad_ = (c->r[2] + 0xfu);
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
    c->eip = 0x31ae895u; recomp_jump(c, 0x31ae899u); return;
}

void fn_031ae899(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31ae899u; recomp_jump(c, 0x31ae8abu); return; }  /* 031ae899 JNE 0x31ae8ab */
    c->eip = 0x31ae899u; recomp_jump(c, 0x31ae89bu); return;
}

void fn_031ae89b(X86 *RECOMP_CTX c) {
    c->eip = 0x31ae89bu; recomp_jump(c, 0x31ae8a0u); return;  /* 031ae89b JMP 0x31ae8a0 */
}

void fn_031ae8a0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 031ae8a0 MOV EAX,EDX */
    c->eip = 0x31ae8a0u; recomp_jump(c, 0x31ae8a2u); return;
}

void fn_031ae8a2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031ae8a2 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31ae8a2u; recomp_jump(c, 0x31ae8a5u); return;
}

void fn_031ae8a5(X86 *RECOMP_CTX c) {
    {   /* 031ae8a5 CMP byte ptr [EDX + 0xf],0x0 */
        uint32_t ad_ = (c->r[2] + 0xfu);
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
    c->eip = 0x31ae8a5u; recomp_jump(c, 0x31ae8a9u); return;
}

void fn_031ae8a9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31ae8a9u; recomp_jump(c, 0x31ae8a0u); return; }  /* 031ae8a9 JE 0x31ae8a0 */
    c->eip = 0x31ae8a9u; recomp_jump(c, 0x31ae8abu); return;
}

void fn_031ae8ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031ae8ab RET */
}

void fn_031ae8b0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031ae8b0 MOV EAX,ECX */
    c->eip = 0x31ae8b0u; recomp_jump(c, 0x31ae8b2u); return;
}

void fn_031ae8b2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031ae8b2 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31ae8b2u; recomp_jump(c, 0x31ae8b4u); return;
}

void fn_031ae8b4(X86 *RECOMP_CTX c) {
    {   /* 031ae8b4 CMP byte ptr [EDX + 0xf],0x0 */
        uint32_t ad_ = (c->r[2] + 0xfu);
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
    c->eip = 0x31ae8b4u; recomp_jump(c, 0x31ae8b8u); return;
}

void fn_031ae8b8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31ae8b8u; recomp_jump(c, 0x31ae8cau); return; }  /* 031ae8b8 JNE 0x31ae8ca */
    c->eip = 0x31ae8b8u; recomp_jump(c, 0x31ae8bau); return;
}

void fn_031ae8ba(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 031ae8ba LEA EBX,dword ptr [EBX] */
    c->eip = 0x31ae8bau; recomp_jump(c, 0x31ae8c0u); return;
}

void fn_031ae8c0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 031ae8c0 MOV EAX,EDX */
    c->eip = 0x31ae8c0u; recomp_jump(c, 0x31ae8c2u); return;
}

void fn_031ae8c2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031ae8c2 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31ae8c2u; recomp_jump(c, 0x31ae8c4u); return;
}

void fn_031ae8c4(X86 *RECOMP_CTX c) {
    {   /* 031ae8c4 CMP byte ptr [EDX + 0xf],0x0 */
        uint32_t ad_ = (c->r[2] + 0xfu);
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
    c->eip = 0x31ae8c4u; recomp_jump(c, 0x31ae8c8u); return;
}

void fn_031ae8c8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31ae8c8u; recomp_jump(c, 0x31ae8c0u); return; }  /* 031ae8c8 JE 0x31ae8c0 */
    c->eip = 0x31ae8c8u; recomp_jump(c, 0x31ae8cau); return;
}

void fn_031ae8ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031ae8ca RET */
}

void fn_031ae8d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 031ae8d0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x31ae8d0u; recomp_jump(c, 0x31ae8d2u); return;
}

void fn_031ae8d2(X86 *RECOMP_CTX c) {
    {   /* 031ae8d2 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31ae8d2u; recomp_jump(c, 0x31ae8d6u); return;
}

void fn_031ae8d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31ae8d6u; recomp_jump(c, 0x31ae91au); return; }  /* 031ae8d6 JNE 0x31ae91a */
    c->eip = 0x31ae8d6u; recomp_jump(c, 0x31ae8d8u); return;
}

void fn_031ae8d8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031ae8d8 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31ae8d8u; recomp_jump(c, 0x31ae8dbu); return;
}

void fn_031ae8db(X86 *RECOMP_CTX c) {
    {   /* 031ae8db CMP byte ptr [EDX + 0xf],0x0 */
        uint32_t ad_ = (c->r[2] + 0xfu);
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
    c->eip = 0x31ae8dbu; recomp_jump(c, 0x31ae8dfu); return;
}

void fn_031ae8df(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31ae8dfu; recomp_jump(c, 0x31ae8fdu); return; }  /* 031ae8df JNE 0x31ae8fd */
    c->eip = 0x31ae8dfu; recomp_jump(c, 0x31ae8e1u); return;
}

void fn_031ae8e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 031ae8e1 MOV EAX,dword ptr [EDX] */
    c->eip = 0x31ae8e1u; recomp_jump(c, 0x31ae8e3u); return;
}

void fn_031ae8e3(X86 *RECOMP_CTX c) {
    {   /* 031ae8e3 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31ae8e3u; recomp_jump(c, 0x31ae8e7u); return;
}

void fn_031ae8e7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31ae8e7u; recomp_jump(c, 0x31ae8fau); return; }  /* 031ae8e7 JNE 0x31ae8fa */
    c->eip = 0x31ae8e7u; recomp_jump(c, 0x31ae8e9u); return;
}

void fn_031ae8e9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 031ae8e9 LEA ESP,dword ptr [ESP] */
    c->eip = 0x31ae8e9u; recomp_jump(c, 0x31ae8f0u); return;
}

void fn_031ae8f0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 031ae8f0 MOV EDX,EAX */
    c->eip = 0x31ae8f0u; recomp_jump(c, 0x31ae8f2u); return;
}

void fn_031ae8f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 031ae8f2 MOV EAX,dword ptr [EDX] */
    c->eip = 0x31ae8f2u; recomp_jump(c, 0x31ae8f4u); return;
}

void fn_031ae8f4(X86 *RECOMP_CTX c) {
    {   /* 031ae8f4 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31ae8f4u; recomp_jump(c, 0x31ae8f8u); return;
}

void fn_031ae8f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31ae8f8u; recomp_jump(c, 0x31ae8f0u); return; }  /* 031ae8f8 JE 0x31ae8f0 */
    c->eip = 0x31ae8f8u; recomp_jump(c, 0x31ae8fau); return;
}

void fn_031ae8fa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031ae8fa MOV dword ptr [ECX],EDX */
    c->eip = 0x31ae8fau; recomp_jump(c, 0x31ae8fcu); return;
}

void fn_031ae8fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031ae8fc RET */
}

void fn_031ae8fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031ae8fd MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31ae8fdu; recomp_jump(c, 0x31ae900u); return;
}

void fn_031ae900(X86 *RECOMP_CTX c) {
    {   /* 031ae900 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31ae900u; recomp_jump(c, 0x31ae904u); return;
}

void fn_031ae904(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31ae904u; recomp_jump(c, 0x31ae918u); return; }  /* 031ae904 JNE 0x31ae918 */
    c->eip = 0x31ae904u; recomp_jump(c, 0x31ae906u); return;
}

void fn_031ae906(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 031ae906 MOV EDX,dword ptr [ECX] */
    c->eip = 0x31ae906u; recomp_jump(c, 0x31ae908u); return;
}

void fn_031ae908(X86 *RECOMP_CTX c) {
    {   /* 031ae908 CMP EDX,dword ptr [EAX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31ae908u; recomp_jump(c, 0x31ae90bu); return;
}

void fn_031ae90b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31ae90bu; recomp_jump(c, 0x31ae918u); return; }  /* 031ae90b JNE 0x31ae918 */
    c->eip = 0x31ae90bu; recomp_jump(c, 0x31ae90du); return;
}

void fn_031ae90d(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 031ae90d MOV dword ptr [ECX],EAX */
    c->eip = 0x31ae90du; recomp_jump(c, 0x31ae90fu); return;
}

void fn_031ae90f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031ae90f MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31ae90fu; recomp_jump(c, 0x31ae912u); return;
}

void fn_031ae912(X86 *RECOMP_CTX c) {
    {   /* 031ae912 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31ae912u; recomp_jump(c, 0x31ae916u); return;
}

void fn_031ae916(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31ae916u; recomp_jump(c, 0x31ae906u); return; }  /* 031ae916 JE 0x31ae906 */
    c->eip = 0x31ae916u; recomp_jump(c, 0x31ae918u); return;
}

void fn_031ae918(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 031ae918 MOV dword ptr [ECX],EAX */
    c->eip = 0x31ae918u; recomp_jump(c, 0x31ae91au); return;
}

void fn_031ae91a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031ae91a RET */
}

void fn_031aef30(X86 *RECOMP_CTX c) {
    {   /* 031aef30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef30u; recomp_jump(c, 0x31aef31u); return;
}

void fn_031aef31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031aef31 MOV EBP,ESP */
    c->eip = 0x31aef31u; recomp_jump(c, 0x31aef33u); return;
}

void fn_031aef33(X86 *RECOMP_CTX c) {
    {   /* 031aef33 SUB ESP,0x50 */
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
    c->eip = 0x31aef33u; recomp_jump(c, 0x31aef36u); return;
}

void fn_031aef36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 031aef36 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31aef36u; recomp_jump(c, 0x31aef39u); return;
}

void fn_031aef39(X86 *RECOMP_CTX c) {
    {   /* 031aef39 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31aef39u; recomp_jump(c, 0x31aef3du); return;
}

void fn_031aef3d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 031aef3d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x31aef3du; recomp_jump(c, 0x31aef40u); return;
}

void fn_031aef40(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31aef40u; recomp_jump(c, 0x31aef82u); return; }  /* 031aef40 JE 0x31aef82 */
    c->eip = 0x31aef40u; recomp_jump(c, 0x31aef42u); return;
}

void fn_031aef42(X86 *RECOMP_CTX c) {
    {   /* 031aef42 PUSH 0x31dc4c0 */
        uint32_t v_ = 0x31dc4c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef42u; recomp_jump(c, 0x31aef47u); return;
}

void fn_031aef47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 031aef47 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x31aef47u; recomp_jump(c, 0x31aef4au); return;
}

void fn_031aef4a(X86 *RECOMP_CTX c) {
    {   /* 031aef4a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31aef50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aef4au; recomp_jump(c, 0x31aef50u); return;
}

void fn_031aef50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 031aef50 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x31aef50u; recomp_jump(c, 0x31aef53u); return;
}

void fn_031aef53(X86 *RECOMP_CTX c) {
    {   /* 031aef53 CALL dword ptr [0x31db358] */
        uint32_t t_ = rd32(0x31db358u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aef59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aef53u; recomp_jump(c, 0x31aef59u); return;
}

void fn_031aef59(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 031aef59 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x31aef59u; recomp_jump(c, 0x31aef5cu); return;
}

void fn_031aef5c(X86 *RECOMP_CTX c) {
    {   /* 031aef5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef5cu; recomp_jump(c, 0x31aef5du); return;
}

void fn_031aef5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 031aef5d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x31aef5du; recomp_jump(c, 0x31aef60u); return;
}

void fn_031aef60(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x31dc26cu));  /* 031aef60 MOV dword ptr [EBP + -0x50],0x31dc26c */
    c->eip = 0x31aef60u; recomp_jump(c, 0x31aef67u); return;
}

void fn_031aef67(X86 *RECOMP_CTX c) {
    {   /* 031aef67 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x31aef6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31aef67u; recomp_jump(c, 0x31aef6du); return;
}

void fn_031aef6d(X86 *RECOMP_CTX c) {
    {   /* 031aef6d PUSH 0x32233fc */
        uint32_t v_ = 0x32233fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef6du; recomp_jump(c, 0x31aef72u); return;
}

void fn_031aef72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 031aef72 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x31aef72u; recomp_jump(c, 0x31aef75u); return;
}

void fn_031aef75(X86 *RECOMP_CTX c) {
    {   /* 031aef75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef75u; recomp_jump(c, 0x31aef76u); return;
}

void fn_031aef76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x31dc498u));  /* 031aef76 MOV dword ptr [EBP + -0x50],0x31dc498 */
    c->eip = 0x31aef76u; recomp_jump(c, 0x31aef7du); return;
}

void fn_031aef7d(X86 *RECOMP_CTX c) {
    {   /* 031aef7d CALL 0x31c44c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aef82u);
        recomp_call(c, 0x31c44c2u);
        recomp_unknown_call(c, 0x31aef82u); return;
    }
}

void fn_031aef82(X86 *RECOMP_CTX c) {
    {   /* 031aef82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef82u; recomp_jump(c, 0x31aef83u); return;
}

void fn_031aef83(X86 *RECOMP_CTX c) {
    {   /* 031aef83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef83u; recomp_jump(c, 0x31aef84u); return;
}

void fn_031aef84(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 031aef84 MOV EBX,EAX */
    c->eip = 0x31aef84u; recomp_jump(c, 0x31aef86u); return;
}

void fn_031aef86(X86 *RECOMP_CTX c) {
    {   /* 031aef86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31aef86u; recomp_jump(c, 0x31aef87u); return;
}

void fn_031aef87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 031aef87 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x31aef87u; recomp_jump(c, 0x31aef8au); return;
}

void fn_031aef8a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 031aef8a MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x31aef8au; recomp_jump(c, 0x31aef8du); return;
}

void fn_031aef8d(X86 *RECOMP_CTX c) {
    {   /* 031aef8d CALL 0x31ae8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aef92u);
        recomp_call(c, 0x31ae8d0u);
    }
    c->eip = 0x31aef8du; recomp_jump(c, 0x31aef92u); return;
}

void fn_031aef92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 031aef92 MOV EAX,dword ptr [EBX] */
    c->eip = 0x31aef92u; recomp_jump(c, 0x31aef94u); return;
}

void fn_031aef94(X86 *RECOMP_CTX c) {
    {   /* 031aef94 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31aef94u; recomp_jump(c, 0x31aef98u); return;
}

void fn_031aef98(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31aef98u; recomp_jump(c, 0x31aef9fu); return; }  /* 031aef98 JE 0x31aef9f */
    c->eip = 0x31aef98u; recomp_jump(c, 0x31aef9au); return;
}

void fn_031aef9a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 031aef9a MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x31aef9au; recomp_jump(c, 0x31aef9du); return;
}

void fn_031aef9d(X86 *RECOMP_CTX c) {
    c->eip = 0x31aef9du; recomp_jump(c, 0x31aefb6u); return;  /* 031aef9d JMP 0x31aefb6 */
}

void fn_031aef9f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 031aef9f MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x31aef9fu; recomp_jump(c, 0x31aefa2u); return;
}

void fn_031aefa2(X86 *RECOMP_CTX c) {
    {   /* 031aefa2 CMP byte ptr [EDX + 0xf],0x0 */
        uint32_t ad_ = (c->r[2] + 0xfu);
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
    c->eip = 0x31aefa2u; recomp_jump(c, 0x31aefa6u); return;
}

void fn_031aefa6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31aefa6u; recomp_jump(c, 0x31aefacu); return; }  /* 031aefa6 JE 0x31aefac */
    c->eip = 0x31aefa6u; recomp_jump(c, 0x31aefa8u); return;
}

void fn_031aefa8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 031aefa8 MOV EDI,EAX */
    c->eip = 0x31aefa8u; recomp_jump(c, 0x31aefaau); return;
}

void fn_031aefaa(X86 *RECOMP_CTX c) {
    c->eip = 0x31aefaau; recomp_jump(c, 0x31aefb6u); return;  /* 031aefaa JMP 0x31aefb6 */
}

void fn_031aefac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 031aefac MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x31aefacu; recomp_jump(c, 0x31aefafu); return;
}

void fn_031aefaf(X86 *RECOMP_CTX c) {
    {   /* 031aefaf CMP ECX,EBX */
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
    c->eip = 0x31aefafu; recomp_jump(c, 0x31aefb1u); return;
}

void fn_031aefb1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 031aefb1 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x31aefb1u; recomp_jump(c, 0x31aefb4u); return;
}

void fn_031aefb4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31aefb4u; recomp_jump(c, 0x31af024u); return; }  /* 031aefb4 JNE 0x31af024 */
    c->eip = 0x31aefb4u; recomp_jump(c, 0x31aefb6u); return;
}

void fn_031aefb6(X86 *RECOMP_CTX c) {
    {   /* 031aefb6 CMP byte ptr [EDI + 0xf],0x0 */
        uint32_t ad_ = (c->r[7] + 0xfu);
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
    c->eip = 0x31aefb6u; recomp_jump(c, 0x31aefbau); return;
}

void fn_031aefba(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 031aefba MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x31aefbau; recomp_jump(c, 0x31aefbdu); return;
}

void fn_031aefbd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31aefbdu; recomp_jump(c, 0x31aefc2u); return; }  /* 031aefbd JNE 0x31aefc2 */
    c->eip = 0x31aefbdu; recomp_jump(c, 0x31aefbfu); return;
}

void fn_031aefbf(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 031aefbf MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x31aefbfu; recomp_jump(c, 0x31aefc2u); return;
}

void fn_031aefc2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031aefc2 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31aefc2u; recomp_jump(c, 0x31aefc5u); return;
}

void fn_031aefc5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 031aefc5 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x31aefc5u; recomp_jump(c, 0x31aefc8u); return;
}

void fn_031aefc8(X86 *RECOMP_CTX c) {
    {   /* 031aefc8 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x31aefc8u; recomp_jump(c, 0x31aefcbu); return;
}

void fn_031aefcb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31aefcbu; recomp_jump(c, 0x31aefd2u); return; }  /* 031aefcb JNE 0x31aefd2 */
    c->eip = 0x31aefcbu; recomp_jump(c, 0x31aefcdu); return;
}

void fn_031aefcd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 031aefcd MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x31aefcdu; recomp_jump(c, 0x31aefd0u); return;
}

void fn_031aefd0(X86 *RECOMP_CTX c) {
    c->eip = 0x31aefd0u; recomp_jump(c, 0x31aefddu); return;  /* 031aefd0 JMP 0x31aefdd */
}

void fn_031aefd2(X86 *RECOMP_CTX c) {
    {   /* 031aefd2 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    c->eip = 0x31aefd2u; recomp_jump(c, 0x31aefd4u); return;
}

void fn_031aefd4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31aefd4u; recomp_jump(c, 0x31aefdau); return; }  /* 031aefd4 JNE 0x31aefda */
    c->eip = 0x31aefd4u; recomp_jump(c, 0x31aefd6u); return;
}

void fn_031aefd6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 031aefd6 MOV dword ptr [ESI],EDI */
    c->eip = 0x31aefd6u; recomp_jump(c, 0x31aefd8u); return;
}

void fn_031aefd8(X86 *RECOMP_CTX c) {
    c->eip = 0x31aefd8u; recomp_jump(c, 0x31aefddu); return;  /* 031aefd8 JMP 0x31aefdd */
}

void fn_031aefda(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 031aefda MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x31aefdau; recomp_jump(c, 0x31aefddu); return;
}

void fn_031aefdd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 031aefdd MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x31aefddu; recomp_jump(c, 0x31aefe0u); return;
}

void fn_031aefe0(X86 *RECOMP_CTX c) {
    {   /* 031aefe0 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x31aefe0u; recomp_jump(c, 0x31aefe2u); return;
}

void fn_031aefe2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31aefe2u; recomp_jump(c, 0x31aeffdu); return; }  /* 031aefe2 JNE 0x31aeffd */
    c->eip = 0x31aefe2u; recomp_jump(c, 0x31aefe4u); return;
}

void fn_031aefe4(X86 *RECOMP_CTX c) {
    {   /* 031aefe4 CMP byte ptr [EDI + 0xf],0x0 */
        uint32_t ad_ = (c->r[7] + 0xfu);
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
    c->eip = 0x31aefe4u; recomp_jump(c, 0x31aefe8u); return;
}

void fn_031aefe8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31aefe8u; recomp_jump(c, 0x31aefeeu); return; }  /* 031aefe8 JE 0x31aefee */
    c->eip = 0x31aefe8u; recomp_jump(c, 0x31aefeau); return;
}

void fn_031aefea(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031aefea MOV EAX,ESI */
    c->eip = 0x31aefeau; recomp_jump(c, 0x31aefecu); return;
}

void fn_031aefec(X86 *RECOMP_CTX c) {
    c->eip = 0x31aefecu; recomp_jump(c, 0x31aeff8u); return;  /* 031aefec JMP 0x31aeff8 */
}

void fn_031aefee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031aefee MOV ECX,EDI */
    c->eip = 0x31aefeeu; recomp_jump(c, 0x31aeff0u); return;
}

void fn_031aeff0(X86 *RECOMP_CTX c) {
    {   /* 031aeff0 CALL 0x31ae8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31aeff5u);
        recomp_call(c, 0x31ae8b0u);
    }
    c->eip = 0x31aeff0u; recomp_jump(c, 0x31aeff5u); return;
}

void fn_031aeff5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031aeff5 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31aeff5u; recomp_jump(c, 0x31aeff8u); return;
}

void fn_031aeff8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 031aeff8 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x31aeff8u; recomp_jump(c, 0x31aeffbu); return;
}

void fn_031aeffb(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 031aeffb MOV dword ptr [EDX],EAX */
    c->eip = 0x31aeffbu; recomp_jump(c, 0x31aeffdu); return;
}

void fn_031aeffd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 031aeffd MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x31aeffdu; recomp_jump(c, 0x31af000u); return;
}

void fn_031af000(X86 *RECOMP_CTX c) {
    {   /* 031af000 CMP dword ptr [ECX + 0x8],EBX */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    c->eip = 0x31af000u; recomp_jump(c, 0x31af003u); return;
}

void fn_031af003(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 031af003 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x31af003u; recomp_jump(c, 0x31af006u); return;
}

void fn_031af006(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af006u; recomp_jump(c, 0x31af07eu); return; }  /* 031af006 JNE 0x31af07e */
    c->eip = 0x31af006u; recomp_jump(c, 0x31af008u); return;
}

void fn_031af008(X86 *RECOMP_CTX c) {
    {   /* 031af008 CMP byte ptr [EDI + 0xf],0x0 */
        uint32_t ad_ = (c->r[7] + 0xfu);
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
    c->eip = 0x31af008u; recomp_jump(c, 0x31af00cu); return;
}

void fn_031af00c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31af00cu; recomp_jump(c, 0x31af015u); return; }  /* 031af00c JE 0x31af015 */
    c->eip = 0x31af00cu; recomp_jump(c, 0x31af00eu); return;
}

void fn_031af00e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031af00e MOV EAX,ESI */
    c->eip = 0x31af00eu; recomp_jump(c, 0x31af010u); return;
}

void fn_031af010(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 031af010 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x31af010u; recomp_jump(c, 0x31af013u); return;
}

void fn_031af013(X86 *RECOMP_CTX c) {
    c->eip = 0x31af013u; recomp_jump(c, 0x31af07eu); return;  /* 031af013 JMP 0x31af07e */
}

void fn_031af015(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031af015 MOV ECX,EDI */
    c->eip = 0x31af015u; recomp_jump(c, 0x31af017u); return;
}

void fn_031af017(X86 *RECOMP_CTX c) {
    {   /* 031af017 CALL 0x31ae890 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af01cu);
        recomp_call(c, 0x31ae890u);
    }
    c->eip = 0x31af017u; recomp_jump(c, 0x31af01cu); return;
}

void fn_031af01c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031af01c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31af01cu; recomp_jump(c, 0x31af01fu); return;
}

void fn_031af01f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 031af01f MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x31af01fu; recomp_jump(c, 0x31af022u); return;
}

void fn_031af022(X86 *RECOMP_CTX c) {
    c->eip = 0x31af022u; recomp_jump(c, 0x31af07eu); return;  /* 031af022 JMP 0x31af07e */
}

void fn_031af024(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 031af024 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x31af024u; recomp_jump(c, 0x31af027u); return;
}

void fn_031af027(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 031af027 MOV EAX,dword ptr [EBX] */
    c->eip = 0x31af027u; recomp_jump(c, 0x31af029u); return;
}

void fn_031af029(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 031af029 MOV dword ptr [ECX],EAX */
    c->eip = 0x31af029u; recomp_jump(c, 0x31af02bu); return;
}

void fn_031af02b(X86 *RECOMP_CTX c) {
    {   /* 031af02b CMP ECX,dword ptr [EBX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31af02bu; recomp_jump(c, 0x31af02eu); return;
}

void fn_031af02e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af02eu; recomp_jump(c, 0x31af034u); return; }  /* 031af02e JNE 0x31af034 */
    c->eip = 0x31af02eu; recomp_jump(c, 0x31af030u); return;
}

void fn_031af030(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031af030 MOV ESI,ECX */
    c->eip = 0x31af030u; recomp_jump(c, 0x31af032u); return;
}

void fn_031af032(X86 *RECOMP_CTX c) {
    c->eip = 0x31af032u; recomp_jump(c, 0x31af04eu); return;  /* 031af032 JMP 0x31af04e */
}

void fn_031af034(X86 *RECOMP_CTX c) {
    {   /* 031af034 CMP byte ptr [EDI + 0xf],0x0 */
        uint32_t ad_ = (c->r[7] + 0xfu);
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
    c->eip = 0x31af034u; recomp_jump(c, 0x31af038u); return;
}

void fn_031af038(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 031af038 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x31af038u; recomp_jump(c, 0x31af03bu); return;
}

void fn_031af03b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af03bu; recomp_jump(c, 0x31af040u); return; }  /* 031af03b JNE 0x31af040 */
    c->eip = 0x31af03bu; recomp_jump(c, 0x31af03du); return;
}

void fn_031af03d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 031af03d MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x31af03du; recomp_jump(c, 0x31af040u); return;
}

void fn_031af040(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 031af040 MOV dword ptr [ESI],EDI */
    c->eip = 0x31af040u; recomp_jump(c, 0x31af042u); return;
}

void fn_031af042(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 031af042 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x31af042u; recomp_jump(c, 0x31af045u); return;
}

void fn_031af045(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 031af045 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x31af045u; recomp_jump(c, 0x31af048u); return;
}

void fn_031af048(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 031af048 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x31af048u; recomp_jump(c, 0x31af04bu); return;
}

void fn_031af04b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 031af04b MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x31af04bu; recomp_jump(c, 0x31af04eu); return;
}

void fn_031af04e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 031af04e MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x31af04eu; recomp_jump(c, 0x31af051u); return;
}

void fn_031af051(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 031af051 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x31af051u; recomp_jump(c, 0x31af054u); return;
}

void fn_031af054(X86 *RECOMP_CTX c) {
    {   /* 031af054 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x31af054u; recomp_jump(c, 0x31af057u); return;
}

void fn_031af057(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af057u; recomp_jump(c, 0x31af05eu); return; }  /* 031af057 JNE 0x31af05e */
    c->eip = 0x31af057u; recomp_jump(c, 0x31af059u); return;
}

void fn_031af059(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 031af059 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x31af059u; recomp_jump(c, 0x31af05cu); return;
}

void fn_031af05c(X86 *RECOMP_CTX c) {
    c->eip = 0x31af05cu; recomp_jump(c, 0x31af06cu); return;  /* 031af05c JMP 0x31af06c */
}

void fn_031af05e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 031af05e MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x31af05eu; recomp_jump(c, 0x31af061u); return;
}

void fn_031af061(X86 *RECOMP_CTX c) {
    {   /* 031af061 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x31af061u; recomp_jump(c, 0x31af063u); return;
}

void fn_031af063(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af063u; recomp_jump(c, 0x31af069u); return; }  /* 031af063 JNE 0x31af069 */
    c->eip = 0x31af063u; recomp_jump(c, 0x31af065u); return;
}

void fn_031af065(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 031af065 MOV dword ptr [EAX],ECX */
    c->eip = 0x31af065u; recomp_jump(c, 0x31af067u); return;
}

void fn_031af067(X86 *RECOMP_CTX c) {
    c->eip = 0x31af067u; recomp_jump(c, 0x31af06cu); return;  /* 031af067 JMP 0x31af06c */
}

void fn_031af069(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 031af069 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x31af069u; recomp_jump(c, 0x31af06cu); return;
}

void fn_031af06c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 031af06c MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x31af06cu; recomp_jump(c, 0x31af06fu); return;
}

void fn_031af06f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 031af06f MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x31af06fu; recomp_jump(c, 0x31af072u); return;
}

void fn_031af072(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + 0xeu))) & 0xffu);  /* 031af072 MOV DL,byte ptr [EBX + 0xe] */
    c->eip = 0x31af072u; recomp_jump(c, 0x31af075u); return;
}

void fn_031af075(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0xeu))) & 0xffu);  /* 031af075 MOV AL,byte ptr [ECX + 0xe] */
    c->eip = 0x31af075u; recomp_jump(c, 0x31af078u); return;
}

void fn_031af078(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0xeu), (uint8_t)((uint8_t)c->r[2]));  /* 031af078 MOV byte ptr [ECX + 0xe],DL */
    c->eip = 0x31af078u; recomp_jump(c, 0x31af07bu); return;
}

void fn_031af07b(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0xeu), (uint8_t)((uint8_t)c->r[0]));  /* 031af07b MOV byte ptr [EBX + 0xe],AL */
    c->eip = 0x31af07bu; recomp_jump(c, 0x31af07eu); return;
}

void fn_031af07e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031af07e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31af07eu; recomp_jump(c, 0x31af081u); return;
}

void fn_031af081(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 031af081 MOV BL,0x1 */
    c->eip = 0x31af081u; recomp_jump(c, 0x31af083u); return;
}

void fn_031af083(X86 *RECOMP_CTX c) {
    {   /* 031af083 CMP byte ptr [EAX + 0xe],BL */
        uint32_t ad_ = (c->r[0] + 0xeu);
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
    c->eip = 0x31af083u; recomp_jump(c, 0x31af086u); return;
}

void fn_031af086(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af086u; recomp_jump(c, 0x31af18bu); return; }  /* 031af086 JNE 0x31af18b */
    c->eip = 0x31af086u; recomp_jump(c, 0x31af08cu); return;
}

void fn_031af08c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031af08c MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31af08cu; recomp_jump(c, 0x31af08fu); return;
}

void fn_031af08f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 031af08f MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x31af08fu; recomp_jump(c, 0x31af092u); return;
}

void fn_031af092(X86 *RECOMP_CTX c) {
    {   /* 031af092 CMP EDI,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[2] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31af092u; recomp_jump(c, 0x31af095u); return;
}

void fn_031af095(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31af095u; recomp_jump(c, 0x31af188u); return; }  /* 031af095 JE 0x31af188 */
    c->eip = 0x31af095u; recomp_jump(c, 0x31af09bu); return;
}

void fn_031af09b(X86 *RECOMP_CTX c) {
    c->eip = 0x31af09bu; recomp_jump(c, 0x31af0a0u); return;  /* 031af09b JMP 0x31af0a0 */
}

void fn_031af0a0(X86 *RECOMP_CTX c) {
    {   /* 031af0a0 CMP byte ptr [EDI + 0xe],BL */
        uint32_t ad_ = (c->r[7] + 0xeu);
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
    c->eip = 0x31af0a0u; recomp_jump(c, 0x31af0a3u); return;
}

void fn_031af0a3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af0a3u; recomp_jump(c, 0x31af188u); return; }  /* 031af0a3 JNE 0x31af188 */
    c->eip = 0x31af0a3u; recomp_jump(c, 0x31af0a9u); return;
}

void fn_031af0a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031af0a9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31af0a9u; recomp_jump(c, 0x31af0abu); return;
}

void fn_031af0ab(X86 *RECOMP_CTX c) {
    {   /* 031af0ab CMP EDI,EAX */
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
    c->eip = 0x31af0abu; recomp_jump(c, 0x31af0adu); return;
}

void fn_031af0ad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af0adu; recomp_jump(c, 0x31af114u); return; }  /* 031af0ad JNE 0x31af114 */
    c->eip = 0x31af0adu; recomp_jump(c, 0x31af0afu); return;
}

void fn_031af0af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031af0af MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31af0afu; recomp_jump(c, 0x31af0b2u); return;
}

void fn_031af0b2(X86 *RECOMP_CTX c) {
    {   /* 031af0b2 CMP byte ptr [EAX + 0xe],0x0 */
        uint32_t ad_ = (c->r[0] + 0xeu);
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
    c->eip = 0x31af0b2u; recomp_jump(c, 0x31af0b6u); return;
}

void fn_031af0b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af0b6u; recomp_jump(c, 0x31af0cbu); return; }  /* 031af0b6 JNE 0x31af0cb */
    c->eip = 0x31af0b6u; recomp_jump(c, 0x31af0b8u); return;
}

void fn_031af0b8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af0b8 MOV byte ptr [EAX + 0xe],BL */
    c->eip = 0x31af0b8u; recomp_jump(c, 0x31af0bbu); return;
}

void fn_031af0bb(X86 *RECOMP_CTX c) {
    {   /* 031af0bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af0bbu; recomp_jump(c, 0x31af0bcu); return;
}

void fn_031af0bc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xeu), (uint8_t)(0x0u));  /* 031af0bc MOV byte ptr [ESI + 0xe],0x0 */
    c->eip = 0x31af0bcu; recomp_jump(c, 0x31af0c0u); return;
}

void fn_031af0c0(X86 *RECOMP_CTX c) {
    {   /* 031af0c0 CALL 0x31ae930 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af0c5u);
        recomp_call(c, 0x31ae930u);
    }
    c->eip = 0x31af0c0u; recomp_jump(c, 0x31af0c5u); return;
}

void fn_031af0c5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031af0c5 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31af0c5u; recomp_jump(c, 0x31af0c8u); return;
}

void fn_031af0c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031af0c8 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31af0c8u; recomp_jump(c, 0x31af0cbu); return;
}

void fn_031af0cb(X86 *RECOMP_CTX c) {
    {   /* 031af0cb CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31af0cbu; recomp_jump(c, 0x31af0cfu); return;
}

void fn_031af0cf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af0cfu; recomp_jump(c, 0x31af145u); return; }  /* 031af0cf JNE 0x31af145 */
    c->eip = 0x31af0cfu; recomp_jump(c, 0x31af0d1u); return;
}

void fn_031af0d1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031af0d1 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31af0d1u; recomp_jump(c, 0x31af0d3u); return;
}

void fn_031af0d3(X86 *RECOMP_CTX c) {
    {   /* 031af0d3 CMP byte ptr [EDX + 0xe],BL */
        uint32_t ad_ = (c->r[2] + 0xeu);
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
    c->eip = 0x31af0d3u; recomp_jump(c, 0x31af0d6u); return;
}

void fn_031af0d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af0d6u; recomp_jump(c, 0x31af0e0u); return; }  /* 031af0d6 JNE 0x31af0e0 */
    c->eip = 0x31af0d6u; recomp_jump(c, 0x31af0d8u); return;
}

void fn_031af0d8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031af0d8 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31af0d8u; recomp_jump(c, 0x31af0dbu); return;
}

void fn_031af0db(X86 *RECOMP_CTX c) {
    {   /* 031af0db CMP byte ptr [EDX + 0xe],BL */
        uint32_t ad_ = (c->r[2] + 0xeu);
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
    c->eip = 0x31af0dbu; recomp_jump(c, 0x31af0deu); return;
}

void fn_031af0de(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31af0deu; recomp_jump(c, 0x31af141u); return; }  /* 031af0de JE 0x31af141 */
    c->eip = 0x31af0deu; recomp_jump(c, 0x31af0e0u); return;
}

void fn_031af0e0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031af0e0 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31af0e0u; recomp_jump(c, 0x31af0e3u); return;
}

void fn_031af0e3(X86 *RECOMP_CTX c) {
    {   /* 031af0e3 CMP byte ptr [EDX + 0xe],BL */
        uint32_t ad_ = (c->r[2] + 0xeu);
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
    c->eip = 0x31af0e3u; recomp_jump(c, 0x31af0e6u); return;
}

void fn_031af0e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af0e6u; recomp_jump(c, 0x31af0fdu); return; }  /* 031af0e6 JNE 0x31af0fd */
    c->eip = 0x31af0e6u; recomp_jump(c, 0x31af0e8u); return;
}

void fn_031af0e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031af0e8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31af0e8u; recomp_jump(c, 0x31af0eau); return;
}

void fn_031af0ea(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af0ea MOV byte ptr [EDX + 0xe],BL */
    c->eip = 0x31af0eau; recomp_jump(c, 0x31af0edu); return;
}

void fn_031af0ed(X86 *RECOMP_CTX c) {
    {   /* 031af0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af0edu; recomp_jump(c, 0x31af0eeu); return;
}

void fn_031af0ee(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)(0x0u));  /* 031af0ee MOV byte ptr [EAX + 0xe],0x0 */
    c->eip = 0x31af0eeu; recomp_jump(c, 0x31af0f2u); return;
}

void fn_031af0f2(X86 *RECOMP_CTX c) {
    {   /* 031af0f2 CALL 0x31ae990 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af0f7u);
        recomp_call(c, 0x31ae990u);
    }
    c->eip = 0x31af0f2u; recomp_jump(c, 0x31af0f7u); return;
}

void fn_031af0f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031af0f7 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31af0f7u; recomp_jump(c, 0x31af0fau); return;
}

void fn_031af0fa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031af0fa MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31af0fau; recomp_jump(c, 0x31af0fdu); return;
}

void fn_031af0fd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0xeu))) & 0xffu);  /* 031af0fd MOV DL,byte ptr [ESI + 0xe] */
    c->eip = 0x31af0fdu; recomp_jump(c, 0x31af100u); return;
}

void fn_031af100(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)((uint8_t)c->r[2]));  /* 031af100 MOV byte ptr [EAX + 0xe],DL */
    c->eip = 0x31af100u; recomp_jump(c, 0x31af103u); return;
}

void fn_031af103(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af103 MOV byte ptr [ESI + 0xe],BL */
    c->eip = 0x31af103u; recomp_jump(c, 0x31af106u); return;
}

void fn_031af106(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 031af106 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x31af106u; recomp_jump(c, 0x31af109u); return;
}

void fn_031af109(X86 *RECOMP_CTX c) {
    {   /* 031af109 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af109u; recomp_jump(c, 0x31af10au); return;
}

void fn_031af10a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af10a MOV byte ptr [EAX + 0xe],BL */
    c->eip = 0x31af10au; recomp_jump(c, 0x31af10du); return;
}

void fn_031af10d(X86 *RECOMP_CTX c) {
    {   /* 031af10d CALL 0x31ae930 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af112u);
        recomp_call(c, 0x31ae930u);
    }
    c->eip = 0x31af10du; recomp_jump(c, 0x31af112u); return;
}

void fn_031af112(X86 *RECOMP_CTX c) {
    c->eip = 0x31af112u; recomp_jump(c, 0x31af188u); return;  /* 031af112 JMP 0x31af188 */
}

void fn_031af114(X86 *RECOMP_CTX c) {
    {   /* 031af114 CMP byte ptr [EAX + 0xe],0x0 */
        uint32_t ad_ = (c->r[0] + 0xeu);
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
    c->eip = 0x31af114u; recomp_jump(c, 0x31af118u); return;
}

void fn_031af118(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af118u; recomp_jump(c, 0x31af12cu); return; }  /* 031af118 JNE 0x31af12c */
    c->eip = 0x31af118u; recomp_jump(c, 0x31af11au); return;
}

void fn_031af11a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af11a MOV byte ptr [EAX + 0xe],BL */
    c->eip = 0x31af11au; recomp_jump(c, 0x31af11du); return;
}

void fn_031af11d(X86 *RECOMP_CTX c) {
    {   /* 031af11d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af11du; recomp_jump(c, 0x31af11eu); return;
}

void fn_031af11e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xeu), (uint8_t)(0x0u));  /* 031af11e MOV byte ptr [ESI + 0xe],0x0 */
    c->eip = 0x31af11eu; recomp_jump(c, 0x31af122u); return;
}

void fn_031af122(X86 *RECOMP_CTX c) {
    {   /* 031af122 CALL 0x31ae990 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af127u);
        recomp_call(c, 0x31ae990u);
    }
    c->eip = 0x31af122u; recomp_jump(c, 0x31af127u); return;
}

void fn_031af127(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031af127 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31af127u; recomp_jump(c, 0x31af129u); return;
}

void fn_031af129(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031af129 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31af129u; recomp_jump(c, 0x31af12cu); return;
}

void fn_031af12c(X86 *RECOMP_CTX c) {
    {   /* 031af12c CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31af12cu; recomp_jump(c, 0x31af130u); return;
}

void fn_031af130(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af130u; recomp_jump(c, 0x31af145u); return; }  /* 031af130 JNE 0x31af145 */
    c->eip = 0x31af130u; recomp_jump(c, 0x31af132u); return;
}

void fn_031af132(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031af132 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31af132u; recomp_jump(c, 0x31af135u); return;
}

void fn_031af135(X86 *RECOMP_CTX c) {
    {   /* 031af135 CMP byte ptr [EDX + 0xe],BL */
        uint32_t ad_ = (c->r[2] + 0xeu);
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
    c->eip = 0x31af135u; recomp_jump(c, 0x31af138u); return;
}

void fn_031af138(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af138u; recomp_jump(c, 0x31af158u); return; }  /* 031af138 JNE 0x31af158 */
    c->eip = 0x31af138u; recomp_jump(c, 0x31af13au); return;
}

void fn_031af13a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031af13a MOV EDX,dword ptr [EAX] */
    c->eip = 0x31af13au; recomp_jump(c, 0x31af13cu); return;
}

void fn_031af13c(X86 *RECOMP_CTX c) {
    {   /* 031af13c CMP byte ptr [EDX + 0xe],BL */
        uint32_t ad_ = (c->r[2] + 0xeu);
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
    c->eip = 0x31af13cu; recomp_jump(c, 0x31af13fu); return;
}

void fn_031af13f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af13fu; recomp_jump(c, 0x31af158u); return; }  /* 031af13f JNE 0x31af158 */
    c->eip = 0x31af13fu; recomp_jump(c, 0x31af141u); return;
}

void fn_031af141(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)(0x0u));  /* 031af141 MOV byte ptr [EAX + 0xe],0x0 */
    c->eip = 0x31af141u; recomp_jump(c, 0x31af145u); return;
}

void fn_031af145(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 031af145 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x31af145u; recomp_jump(c, 0x31af148u); return;
}

void fn_031af148(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 031af148 MOV EDI,ESI */
    c->eip = 0x31af148u; recomp_jump(c, 0x31af14au); return;
}

void fn_031af14a(X86 *RECOMP_CTX c) {
    {   /* 031af14a CMP EDI,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31af14au; recomp_jump(c, 0x31af14du); return;
}

void fn_031af14d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 031af14d MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x31af14du; recomp_jump(c, 0x31af150u); return;
}

void fn_031af150(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af150u; recomp_jump(c, 0x31af0a0u); return; }  /* 031af150 JNE 0x31af0a0 */
    c->eip = 0x31af150u; recomp_jump(c, 0x31af156u); return;
}

void fn_031af156(X86 *RECOMP_CTX c) {
    c->eip = 0x31af156u; recomp_jump(c, 0x31af188u); return;  /* 031af156 JMP 0x31af188 */
}

void fn_031af158(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031af158 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31af158u; recomp_jump(c, 0x31af15au); return;
}

void fn_031af15a(X86 *RECOMP_CTX c) {
    {   /* 031af15a CMP byte ptr [EDX + 0xe],BL */
        uint32_t ad_ = (c->r[2] + 0xeu);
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
    c->eip = 0x31af15au; recomp_jump(c, 0x31af15du); return;
}

void fn_031af15d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af15du; recomp_jump(c, 0x31af174u); return; }  /* 031af15d JNE 0x31af174 */
    c->eip = 0x31af15du; recomp_jump(c, 0x31af15fu); return;
}

void fn_031af15f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031af15f MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31af15fu; recomp_jump(c, 0x31af162u); return;
}

void fn_031af162(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af162 MOV byte ptr [EDX + 0xe],BL */
    c->eip = 0x31af162u; recomp_jump(c, 0x31af165u); return;
}

void fn_031af165(X86 *RECOMP_CTX c) {
    {   /* 031af165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af165u; recomp_jump(c, 0x31af166u); return;
}

void fn_031af166(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)(0x0u));  /* 031af166 MOV byte ptr [EAX + 0xe],0x0 */
    c->eip = 0x31af166u; recomp_jump(c, 0x31af16au); return;
}

void fn_031af16a(X86 *RECOMP_CTX c) {
    {   /* 031af16a CALL 0x31ae930 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af16fu);
        recomp_call(c, 0x31ae930u);
    }
    c->eip = 0x31af16au; recomp_jump(c, 0x31af16fu); return;
}

void fn_031af16f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031af16f MOV EAX,dword ptr [ESI] */
    c->eip = 0x31af16fu; recomp_jump(c, 0x31af171u); return;
}

void fn_031af171(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031af171 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31af171u; recomp_jump(c, 0x31af174u); return;
}

void fn_031af174(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0xeu))) & 0xffu);  /* 031af174 MOV DL,byte ptr [ESI + 0xe] */
    c->eip = 0x31af174u; recomp_jump(c, 0x31af177u); return;
}

void fn_031af177(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)((uint8_t)c->r[2]));  /* 031af177 MOV byte ptr [EAX + 0xe],DL */
    c->eip = 0x31af177u; recomp_jump(c, 0x31af17au); return;
}

void fn_031af17a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af17a MOV byte ptr [ESI + 0xe],BL */
    c->eip = 0x31af17au; recomp_jump(c, 0x31af17du); return;
}

void fn_031af17d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 031af17d MOV EAX,dword ptr [EAX] */
    c->eip = 0x31af17du; recomp_jump(c, 0x31af17fu); return;
}

void fn_031af17f(X86 *RECOMP_CTX c) {
    {   /* 031af17f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af17fu; recomp_jump(c, 0x31af180u); return;
}

void fn_031af180(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af180 MOV byte ptr [EAX + 0xe],BL */
    c->eip = 0x31af180u; recomp_jump(c, 0x31af183u); return;
}

void fn_031af183(X86 *RECOMP_CTX c) {
    {   /* 031af183 CALL 0x31ae990 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af188u);
        recomp_call(c, 0x31ae990u);
    }
    c->eip = 0x31af183u; recomp_jump(c, 0x31af188u); return;
}

void fn_031af188(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 031af188 MOV byte ptr [EDI + 0xe],BL */
    c->eip = 0x31af188u; recomp_jump(c, 0x31af18bu); return;
}

void fn_031af18b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 031af18b MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x31af18bu; recomp_jump(c, 0x31af18eu); return;
}

void fn_031af18e(X86 *RECOMP_CTX c) {
    {   /* 031af18e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af18eu; recomp_jump(c, 0x31af18fu); return;
}

void fn_031af18f(X86 *RECOMP_CTX c) {
    {   /* 031af18f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af194u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x31af18fu; recomp_jump(c, 0x31af194u); return;
}

void fn_031af194(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031af194 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31af194u; recomp_jump(c, 0x31af197u); return;
}

void fn_031af197(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 031af197 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x31af197u; recomp_jump(c, 0x31af19au); return;
}

void fn_031af19a(X86 *RECOMP_CTX c) {
    {   /* 031af19a ADD ESP,0x4 */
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
    c->eip = 0x31af19au; recomp_jump(c, 0x31af19du); return;
}

void fn_031af19d(X86 *RECOMP_CTX c) {
    {   /* 031af19d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31af19du; recomp_jump(c, 0x31af19fu); return;
}

void fn_031af19f(X86 *RECOMP_CTX c) {
    {   /* 031af19f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31af19fu; recomp_jump(c, 0x31af1a0u); return;
}

void fn_031af1a0(X86 *RECOMP_CTX c) {
    {   /* 031af1a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31af1a0u; recomp_jump(c, 0x31af1a1u); return;
}

void fn_031af1a1(X86 *RECOMP_CTX c) {
    {   /* 031af1a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31af1a1u; recomp_jump(c, 0x31af1a2u); return;
}

void fn_031af1a2(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x31af1a2u; recomp_jump(c, 0x31af1aau); return; }  /* 031af1a2 JBE 0x31af1aa */
    c->eip = 0x31af1a2u; recomp_jump(c, 0x31af1a4u); return;
}

void fn_031af1a4(X86 *RECOMP_CTX c) {
    {   /* 031af1a4 ADD EAX,-0x1 */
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
    c->eip = 0x31af1a4u; recomp_jump(c, 0x31af1a7u); return;
}

void fn_031af1a7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 031af1a7 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x31af1a7u; recomp_jump(c, 0x31af1aau); return;
}

void fn_031af1aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031af1aa MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31af1aau; recomp_jump(c, 0x31af1adu); return;
}

void fn_031af1ad(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 031af1ad MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x31af1adu; recomp_jump(c, 0x31af1b0u); return;
}

void fn_031af1b0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031af1b0 MOV dword ptr [EAX],EDX */
    c->eip = 0x31af1b0u; recomp_jump(c, 0x31af1b2u); return;
}

void fn_031af1b2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031af1b2 MOV ESP,EBP */
    c->eip = 0x31af1b2u; recomp_jump(c, 0x31af1b4u); return;
}

void fn_031af1b4(X86 *RECOMP_CTX c) {
    {   /* 031af1b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31af1b4u; recomp_jump(c, 0x31af1b5u); return;
}

void fn_031af1b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 031af1b5 RET 0x8 */
}

void fn_031af280(X86 *RECOMP_CTX c) {
    {   /* 031af280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af280u; recomp_jump(c, 0x31af281u); return;
}

void fn_031af281(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031af281 MOV EBP,ESP */
    c->eip = 0x31af281u; recomp_jump(c, 0x31af283u); return;
}

void fn_031af283(X86 *RECOMP_CTX c) {
    {   /* 031af283 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af283u; recomp_jump(c, 0x31af284u); return;
}

void fn_031af284(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 031af284 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x31af284u; recomp_jump(c, 0x31af287u); return;
}

void fn_031af287(X86 *RECOMP_CTX c) {
    {   /* 031af287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af287u; recomp_jump(c, 0x31af288u); return;
}

void fn_031af288(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 031af288 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x31af288u; recomp_jump(c, 0x31af28bu); return;
}

void fn_031af28b(X86 *RECOMP_CTX c) {
    {   /* 031af28b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af28bu; recomp_jump(c, 0x31af28cu); return;
}

void fn_031af28c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 031af28c MOV EDI,ECX */
    c->eip = 0x31af28cu; recomp_jump(c, 0x31af28eu); return;
}

void fn_031af28e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031af28e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31af28eu; recomp_jump(c, 0x31af291u); return;
}

void fn_031af291(X86 *RECOMP_CTX c) {
    {   /* 031af291 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x31af291u; recomp_jump(c, 0x31af293u); return;
}

void fn_031af293(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af293u; recomp_jump(c, 0x31af2cbu); return; }  /* 031af293 JNE 0x31af2cb */
    c->eip = 0x31af293u; recomp_jump(c, 0x31af295u); return;
}

void fn_031af295(X86 *RECOMP_CTX c) {
    {   /* 031af295 CMP EBX,EAX */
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
    c->eip = 0x31af295u; recomp_jump(c, 0x31af297u); return;
}

void fn_031af297(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af297u; recomp_jump(c, 0x31af2cbu); return; }  /* 031af297 JNE 0x31af2cb */
    c->eip = 0x31af297u; recomp_jump(c, 0x31af299u); return;
}

void fn_031af299(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031af299 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31af299u; recomp_jump(c, 0x31af29cu); return;
}

void fn_031af29c(X86 *RECOMP_CTX c) {
    {   /* 031af29c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af29cu; recomp_jump(c, 0x31af29du); return;
}

void fn_031af29d(X86 *RECOMP_CTX c) {
    {   /* 031af29d CALL 0x31aeb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af2a2u);
        recomp_call(c, 0x31aeb10u);
    }
    c->eip = 0x31af29du; recomp_jump(c, 0x31af2a2u); return;
}

void fn_031af2a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031af2a2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31af2a2u; recomp_jump(c, 0x31af2a5u); return;
}

void fn_031af2a5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031af2a5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31af2a5u; recomp_jump(c, 0x31af2a8u); return;
}

void fn_031af2a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031af2a8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31af2a8u; recomp_jump(c, 0x31af2abu); return;
}

void fn_031af2ab(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 031af2ab MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x31af2abu; recomp_jump(c, 0x31af2b2u); return;
}

void fn_031af2b2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031af2b2 MOV dword ptr [EAX],EAX */
    c->eip = 0x31af2b2u; recomp_jump(c, 0x31af2b4u); return;
}

void fn_031af2b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031af2b4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31af2b4u; recomp_jump(c, 0x31af2b7u); return;
}

void fn_031af2b7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031af2b7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31af2b7u; recomp_jump(c, 0x31af2bau); return;
}

void fn_031af2ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 031af2ba MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x31af2bau; recomp_jump(c, 0x31af2bdu); return;
}

void fn_031af2bd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 031af2bd MOV EDX,dword ptr [ECX] */
    c->eip = 0x31af2bdu; recomp_jump(c, 0x31af2bfu); return;
}

void fn_031af2bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031af2bf MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31af2bfu; recomp_jump(c, 0x31af2c2u); return;
}

void fn_031af2c2(X86 *RECOMP_CTX c) {
    {   /* 031af2c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31af2c2u; recomp_jump(c, 0x31af2c3u); return;
}

void fn_031af2c3(X86 *RECOMP_CTX c) {
    {   /* 031af2c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31af2c3u; recomp_jump(c, 0x31af2c4u); return;
}

void fn_031af2c4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031af2c4 MOV dword ptr [EAX],EDX */
    c->eip = 0x31af2c4u; recomp_jump(c, 0x31af2c6u); return;
}

void fn_031af2c6(X86 *RECOMP_CTX c) {
    {   /* 031af2c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31af2c6u; recomp_jump(c, 0x31af2c7u); return;
}

void fn_031af2c7(X86 *RECOMP_CTX c) {
    {   /* 031af2c7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31af2c7u; recomp_jump(c, 0x31af2c8u); return;
}

void fn_031af2c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031af2c8 RET 0xc */
}

void fn_031af2cb(X86 *RECOMP_CTX c) {
    {   /* 031af2cb CMP ESI,EBX */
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
    c->eip = 0x31af2cbu; recomp_jump(c, 0x31af2cdu); return;
}

void fn_031af2cd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31af2cdu; recomp_jump(c, 0x31af327u); return; }  /* 031af2cd JE 0x31af327 */
    c->eip = 0x31af2cdu; recomp_jump(c, 0x31af2cfu); return;
}

void fn_031af2cf(X86 *RECOMP_CTX c) {
    ;  /* 031af2cf NOP */
    c->eip = 0x31af2cfu; recomp_jump(c, 0x31af2d0u); return;
}

void fn_031af2d0(X86 *RECOMP_CTX c) {
    {   /* 031af2d0 CMP byte ptr [ESI + 0xf],0x0 */
        uint32_t ad_ = (c->r[6] + 0xfu);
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
    c->eip = 0x31af2d0u; recomp_jump(c, 0x31af2d4u); return;
}

void fn_031af2d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031af2d4 MOV ECX,ESI */
    c->eip = 0x31af2d4u; recomp_jump(c, 0x31af2d6u); return;
}

void fn_031af2d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af2d6u; recomp_jump(c, 0x31af317u); return; }  /* 031af2d6 JNE 0x31af317 */
    c->eip = 0x31af2d6u; recomp_jump(c, 0x31af2d8u); return;
}

void fn_031af2d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031af2d8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31af2d8u; recomp_jump(c, 0x31af2dbu); return;
}

void fn_031af2db(X86 *RECOMP_CTX c) {
    {   /* 031af2db CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31af2dbu; recomp_jump(c, 0x31af2dfu); return;
}

void fn_031af2df(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af2dfu; recomp_jump(c, 0x31af2fcu); return; }  /* 031af2df JNE 0x31af2fc */
    c->eip = 0x31af2dfu; recomp_jump(c, 0x31af2e1u); return;
}

void fn_031af2e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031af2e1 MOV ESI,EAX */
    c->eip = 0x31af2e1u; recomp_jump(c, 0x31af2e3u); return;
}

void fn_031af2e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031af2e3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31af2e3u; recomp_jump(c, 0x31af2e5u); return;
}

void fn_031af2e5(X86 *RECOMP_CTX c) {
    {   /* 031af2e5 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31af2e5u; recomp_jump(c, 0x31af2e9u); return;
}

void fn_031af2e9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af2e9u; recomp_jump(c, 0x31af317u); return; }  /* 031af2e9 JNE 0x31af317 */
    c->eip = 0x31af2e9u; recomp_jump(c, 0x31af2ebu); return;
}

void fn_031af2eb(X86 *RECOMP_CTX c) {
    c->eip = 0x31af2ebu; recomp_jump(c, 0x31af2f0u); return;  /* 031af2eb JMP 0x31af2f0 */
}

void fn_031af2f0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031af2f0 MOV ESI,EAX */
    c->eip = 0x31af2f0u; recomp_jump(c, 0x31af2f2u); return;
}

void fn_031af2f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031af2f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31af2f2u; recomp_jump(c, 0x31af2f4u); return;
}

void fn_031af2f4(X86 *RECOMP_CTX c) {
    {   /* 031af2f4 CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31af2f4u; recomp_jump(c, 0x31af2f8u); return;
}

void fn_031af2f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31af2f8u; recomp_jump(c, 0x31af2f0u); return; }  /* 031af2f8 JE 0x31af2f0 */
    c->eip = 0x31af2f8u; recomp_jump(c, 0x31af2fau); return;
}

void fn_031af2fa(X86 *RECOMP_CTX c) {
    c->eip = 0x31af2fau; recomp_jump(c, 0x31af317u); return;  /* 031af2fa JMP 0x31af317 */
}

void fn_031af2fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 031af2fc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x31af2fcu; recomp_jump(c, 0x31af2ffu); return;
}

void fn_031af2ff(X86 *RECOMP_CTX c) {
    {   /* 031af2ff CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31af2ffu; recomp_jump(c, 0x31af303u); return;
}

void fn_031af303(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af303u; recomp_jump(c, 0x31af315u); return; }  /* 031af303 JNE 0x31af315 */
    c->eip = 0x31af303u; recomp_jump(c, 0x31af305u); return;
}

void fn_031af305(X86 *RECOMP_CTX c) {
    {   /* 031af305 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x31af305u; recomp_jump(c, 0x31af308u); return;
}

void fn_031af308(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af308u; recomp_jump(c, 0x31af315u); return; }  /* 031af308 JNE 0x31af315 */
    c->eip = 0x31af308u; recomp_jump(c, 0x31af30au); return;
}

void fn_031af30a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031af30a MOV ESI,EAX */
    c->eip = 0x31af30au; recomp_jump(c, 0x31af30cu); return;
}

void fn_031af30c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031af30c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31af30cu; recomp_jump(c, 0x31af30fu); return;
}

void fn_031af30f(X86 *RECOMP_CTX c) {
    {   /* 031af30f CMP byte ptr [EAX + 0xf],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfu);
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
    c->eip = 0x31af30fu; recomp_jump(c, 0x31af313u); return;
}

void fn_031af313(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31af313u; recomp_jump(c, 0x31af305u); return; }  /* 031af313 JE 0x31af305 */
    c->eip = 0x31af313u; recomp_jump(c, 0x31af315u); return;
}

void fn_031af315(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031af315 MOV ESI,EAX */
    c->eip = 0x31af315u; recomp_jump(c, 0x31af317u); return;
}

void fn_031af317(X86 *RECOMP_CTX c) {
    {   /* 031af317 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af317u; recomp_jump(c, 0x31af318u); return;
}

void fn_031af318(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 031af318 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31af318u; recomp_jump(c, 0x31af31bu); return;
}

void fn_031af31b(X86 *RECOMP_CTX c) {
    {   /* 031af31b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31af31bu; recomp_jump(c, 0x31af31cu); return;
}

void fn_031af31c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031af31c MOV ECX,EDI */
    c->eip = 0x31af31cu; recomp_jump(c, 0x31af31eu); return;
}

void fn_031af31e(X86 *RECOMP_CTX c) {
    {   /* 031af31e CALL 0x31aef30 */
        c->r[4] -= 4; wr32(c->r[4], 0x31af323u);
        recomp_call(c, 0x31aef30u);
    }
    c->eip = 0x31af31eu; recomp_jump(c, 0x31af323u); return;
}

void fn_031af323(X86 *RECOMP_CTX c) {
    {   /* 031af323 CMP ESI,EBX */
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
    c->eip = 0x31af323u; recomp_jump(c, 0x31af325u); return;
}

void fn_031af325(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31af325u; recomp_jump(c, 0x31af2d0u); return; }  /* 031af325 JNE 0x31af2d0 */
    c->eip = 0x31af325u; recomp_jump(c, 0x31af327u); return;
}

void fn_031af327(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031af327 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31af327u; recomp_jump(c, 0x31af32au); return;
}

void fn_031af32a(X86 *RECOMP_CTX c) {
    {   /* 031af32a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31af32au; recomp_jump(c, 0x31af32bu); return;
}

void fn_031af32b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 031af32b MOV dword ptr [EAX],ESI */
    c->eip = 0x31af32bu; recomp_jump(c, 0x31af32du); return;
}

void fn_031af32d(X86 *RECOMP_CTX c) {
    {   /* 031af32d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31af32du; recomp_jump(c, 0x31af32eu); return;
}

void fn_031af32e(X86 *RECOMP_CTX c) {
    {   /* 031af32e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31af32eu; recomp_jump(c, 0x31af32fu); return;
}

void fn_031af32f(X86 *RECOMP_CTX c) {
    {   /* 031af32f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31af32fu; recomp_jump(c, 0x31af330u); return;
}

void fn_031af330(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031af330 RET 0xc */
}

void fn_031b0700(X86 *RECOMP_CTX c) {
    {   /* 031b0700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b0700u; recomp_jump(c, 0x31b0701u); return;
}

void fn_031b0701(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031b0701 MOV EBP,ESP */
    c->eip = 0x31b0701u; recomp_jump(c, 0x31b0703u); return;
}

void fn_031b0703(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 031b0703 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31b0703u; recomp_jump(c, 0x31b0706u); return;
}

void fn_031b0706(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 031b0706 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x31b0706u; recomp_jump(c, 0x31b0709u); return;
}

void fn_031b0709(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x384cu), (uint32_t)(c->r[0]));  /* 031b0709 MOV dword ptr [ECX + 0x384c],EAX */
    c->eip = 0x31b0709u; recomp_jump(c, 0x31b070fu); return;
}

void fn_031b070f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031b070f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31b070fu; recomp_jump(c, 0x31b0712u); return;
}

void fn_031b0712(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3854u), (uint32_t)(c->r[0]));  /* 031b0712 MOV dword ptr [ECX + 0x3854],EAX */
    c->eip = 0x31b0712u; recomp_jump(c, 0x31b0718u); return;
}

void fn_031b0718(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 031b0718 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x31b0718u; recomp_jump(c, 0x31b071bu); return;
}

void fn_031b071b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3850u), (uint32_t)(c->r[2]));  /* 031b071b MOV dword ptr [ECX + 0x3850],EDX */
    c->eip = 0x31b071bu; recomp_jump(c, 0x31b0721u); return;
}

void fn_031b0721(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 031b0721 FLD float ptr [EAX + 0x4] */
    c->eip = 0x31b0721u; recomp_jump(c, 0x31b0724u); return;
}

void fn_031b0724(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031b0724 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31b0724u; recomp_jump(c, 0x31b0726u); return;
}

void fn_031b0726(X86 *RECOMP_CTX c) {
    {   /* 031b0726 FSTP float ptr [ECX + 0x385c] */
        wrf32((c->r[1] + 0x385cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31b0726u; recomp_jump(c, 0x31b072cu); return;
}

void fn_031b072c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3858u), (uint32_t)(c->r[2]));  /* 031b072c MOV dword ptr [ECX + 0x3858],EDX */
    c->eip = 0x31b072cu; recomp_jump(c, 0x31b0732u); return;
}

void fn_031b0732(X86 *RECOMP_CTX c) {
    {   /* 031b0732 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b0732u; recomp_jump(c, 0x31b0733u); return;
}

void fn_031b0733(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 031b0733 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x31b0733u; recomp_jump(c, 0x31b0739u); return;
}

void fn_031b0739(X86 *RECOMP_CTX c) {
    {   /* 031b0739 CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b073eu);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x31b0739u; recomp_jump(c, 0x31b073eu); return;
}

void fn_031b073e(X86 *RECOMP_CTX c) {
    {   /* 031b073e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31b073eu; recomp_jump(c, 0x31b073fu); return;
}

void fn_031b073f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 031b073f RET 0x10 */
}

void fn_031b2f00(X86 *RECOMP_CTX c) {
    {   /* 031b2f00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b2f00u; recomp_jump(c, 0x31b2f01u); return;
}

void fn_031b2f01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031b2f01 MOV EBP,ESP */
    c->eip = 0x31b2f01u; recomp_jump(c, 0x31b2f03u); return;
}

void fn_031b2f03(X86 *RECOMP_CTX c) {
    {   /* 031b2f03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b2f03u; recomp_jump(c, 0x31b2f04u); return;
}

void fn_031b2f04(X86 *RECOMP_CTX c) {
    {   /* 031b2f04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b2f04u; recomp_jump(c, 0x31b2f05u); return;
}

void fn_031b2f05(X86 *RECOMP_CTX c) {
    {   /* 031b2f05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b2f05u; recomp_jump(c, 0x31b2f06u); return;
}

void fn_031b2f06(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031b2f06 MOV ESI,ECX */
    c->eip = 0x31b2f06u; recomp_jump(c, 0x31b2f08u); return;
}

void fn_031b2f08(X86 *RECOMP_CTX c) {
    {   /* 031b2f08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b2f08u; recomp_jump(c, 0x31b2f09u); return;
}

void fn_031b2f09(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 031b2f09 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x31b2f09u; recomp_jump(c, 0x31b2f0cu); return;
}

void fn_031b2f0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b2f0c MOV ECX,EDI */
    c->eip = 0x31b2f0cu; recomp_jump(c, 0x31b2f0eu); return;
}

void fn_031b2f0e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3221e24u));  /* 031b2f0e MOV dword ptr [ESI],0x3221e24 */
    c->eip = 0x31b2f0eu; recomp_jump(c, 0x31b2f14u); return;
}

void fn_031b2f14(X86 *RECOMP_CTX c) {
    {   /* 031b2f14 CALL 0x31315f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b2f19u);
        recomp_call(c, 0x31315f0u);
    }
    c->eip = 0x31b2f14u; recomp_jump(c, 0x31b2f19u); return;
}

void fn_031b2f19(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031b2f19 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31b2f19u; recomp_jump(c, 0x31b2f1cu); return;
}

void fn_031b2f1c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 031b2f1c MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x31b2f1cu; recomp_jump(c, 0x31b2f20u); return;
}

void fn_031b2f20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f20 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f20u; recomp_jump(c, 0x31b2f23u); return;
}

void fn_031b2f23(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031b2f23 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31b2f23u; recomp_jump(c, 0x31b2f26u); return;
}

void fn_031b2f26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f26 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f26u; recomp_jump(c, 0x31b2f29u); return;
}

void fn_031b2f29(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031b2f29 MOV dword ptr [EAX],EAX */
    c->eip = 0x31b2f29u; recomp_jump(c, 0x31b2f2bu); return;
}

void fn_031b2f2b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f2b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f2bu; recomp_jump(c, 0x31b2f2eu); return;
}

void fn_031b2f2e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031b2f2e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31b2f2eu; recomp_jump(c, 0x31b2f31u); return;
}

void fn_031b2f31(X86 *RECOMP_CTX c) {
    {   /* 031b2f31 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b2f31u; recomp_jump(c, 0x31b2f33u); return;
}

void fn_031b2f33(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031b2f33 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31b2f33u; recomp_jump(c, 0x31b2f36u); return;
}

void fn_031b2f36(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x14u);  /* 031b2f36 LEA EDI,dword ptr [ESI + 0x14] */
    c->eip = 0x31b2f36u; recomp_jump(c, 0x31b2f39u); return;
}

void fn_031b2f39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b2f39 MOV ECX,EDI */
    c->eip = 0x31b2f39u; recomp_jump(c, 0x31b2f3bu); return;
}

void fn_031b2f3b(X86 *RECOMP_CTX c) {
    {   /* 031b2f3b CALL 0x308a320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b2f40u);
        recomp_call(c, 0x308a320u);
    }
    c->eip = 0x31b2f3bu; recomp_jump(c, 0x31b2f40u); return;
}

void fn_031b2f40(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031b2f40 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31b2f40u; recomp_jump(c, 0x31b2f43u); return;
}

void fn_031b2f43(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 031b2f43 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x31b2f43u; recomp_jump(c, 0x31b2f47u); return;
}

void fn_031b2f47(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f47 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f47u; recomp_jump(c, 0x31b2f4au); return;
}

void fn_031b2f4a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031b2f4a MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31b2f4au; recomp_jump(c, 0x31b2f4du); return;
}

void fn_031b2f4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f4d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f4du; recomp_jump(c, 0x31b2f50u); return;
}

void fn_031b2f50(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031b2f50 MOV dword ptr [EAX],EAX */
    c->eip = 0x31b2f50u; recomp_jump(c, 0x31b2f52u); return;
}

void fn_031b2f52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f52 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f52u; recomp_jump(c, 0x31b2f55u); return;
}

void fn_031b2f55(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031b2f55 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31b2f55u; recomp_jump(c, 0x31b2f58u); return;
}

void fn_031b2f58(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031b2f58 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31b2f58u; recomp_jump(c, 0x31b2f5bu); return;
}

void fn_031b2f5b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 031b2f5b LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x31b2f5bu; recomp_jump(c, 0x31b2f5eu); return;
}

void fn_031b2f5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b2f5e MOV ECX,EDI */
    c->eip = 0x31b2f5eu; recomp_jump(c, 0x31b2f60u); return;
}

void fn_031b2f60(X86 *RECOMP_CTX c) {
    {   /* 031b2f60 CALL 0x31b4870 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b2f65u);
        recomp_call(c, 0x31b4870u);
    }
    c->eip = 0x31b2f60u; recomp_jump(c, 0x31b2f65u); return;
}

void fn_031b2f65(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031b2f65 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31b2f65u; recomp_jump(c, 0x31b2f68u); return;
}

void fn_031b2f68(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 031b2f68 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x31b2f68u; recomp_jump(c, 0x31b2f6cu); return;
}

void fn_031b2f6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f6c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f6cu; recomp_jump(c, 0x31b2f6fu); return;
}

void fn_031b2f6f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031b2f6f MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31b2f6fu; recomp_jump(c, 0x31b2f72u); return;
}

void fn_031b2f72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f72 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f72u; recomp_jump(c, 0x31b2f75u); return;
}

void fn_031b2f75(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031b2f75 MOV dword ptr [EAX],EAX */
    c->eip = 0x31b2f75u; recomp_jump(c, 0x31b2f77u); return;
}

void fn_031b2f77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b2f77 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b2f77u; recomp_jump(c, 0x31b2f7au); return;
}

void fn_031b2f7a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031b2f7a MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31b2f7au; recomp_jump(c, 0x31b2f7du); return;
}

void fn_031b2f7d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031b2f7d MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31b2f7du; recomp_jump(c, 0x31b2f80u); return;
}

void fn_031b2f80(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 031b2f80 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x31b2f80u; recomp_jump(c, 0x31b2f83u); return;
}

void fn_031b2f83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 031b2f83 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x31b2f83u; recomp_jump(c, 0x31b2f86u); return;
}

void fn_031b2f86(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 031b2f86 LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x31b2f86u; recomp_jump(c, 0x31b2f89u); return;
}

void fn_031b2f89(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x40u));  /* 031b2f89 MOV dword ptr [EBP + -0x4],0x40 */
    c->eip = 0x31b2f89u; recomp_jump(c, 0x31b2f90u); return;
}

void fn_031b2f90(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b2f90 MOV ECX,EDI */
    c->eip = 0x31b2f90u; recomp_jump(c, 0x31b2f92u); return;
}

void fn_031b2f92(X86 *RECOMP_CTX c) {
    {   /* 031b2f92 CALL 0x31b4230 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b2f97u);
        recomp_call(c, 0x31b4230u);
    }
    c->eip = 0x31b2f92u; recomp_jump(c, 0x31b2f97u); return;
}

void fn_031b2f97(X86 *RECOMP_CTX c) {
    {   /* 031b2f97 ADD EDI,0xe0 */
        uint32_t a_ = c->r[7], b_ = 0xe0u;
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
    c->eip = 0x31b2f97u; recomp_jump(c, 0x31b2f9du); return;
}

void fn_031b2f9d(X86 *RECOMP_CTX c) {
    {   /* 031b2f9d SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x31b2f9du; recomp_jump(c, 0x31b2fa1u); return;
}

void fn_031b2fa1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b2fa1u; recomp_jump(c, 0x31b2f90u); return; }  /* 031b2fa1 JNE 0x31b2f90 */
    c->eip = 0x31b2fa1u; recomp_jump(c, 0x31b2fa3u); return;
}

void fn_031b2fa3(X86 *RECOMP_CTX c) {
    {   /* 031b2fa3 ADD dword ptr [0x3266d9c],0x1 */
        uint32_t ad_ = 0x3266d9cu;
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
    c->eip = 0x31b2fa3u; recomp_jump(c, 0x31b2faau); return;
}

void fn_031b2faa(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3848u), (uint8_t)((uint8_t)c->r[3]));  /* 031b2faa MOV byte ptr [ESI + 0x3848],BL */
    c->eip = 0x31b2faau; recomp_jump(c, 0x31b2fb0u); return;
}

void fn_031b2fb0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3849u), (uint8_t)((uint8_t)c->r[3]));  /* 031b2fb0 MOV byte ptr [ESI + 0x3849],BL */
    c->eip = 0x31b2fb0u; recomp_jump(c, 0x31b2fb6u); return;
}

void fn_031b2fb6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x384au), (uint8_t)((uint8_t)c->r[3]));  /* 031b2fb6 MOV byte ptr [ESI + 0x384a],BL */
    c->eip = 0x31b2fb6u; recomp_jump(c, 0x31b2fbcu); return;
}

void fn_031b2fbc(X86 *RECOMP_CTX c) {
    {   /* 031b2fbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31b2fbcu; recomp_jump(c, 0x31b2fbdu); return;
}

void fn_031b2fbd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3858u), (uint32_t)(c->r[3]));  /* 031b2fbd MOV dword ptr [ESI + 0x3858],EBX */
    c->eip = 0x31b2fbdu; recomp_jump(c, 0x31b2fc3u); return;
}

void fn_031b2fc3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x385cu), (uint32_t)(c->r[3]));  /* 031b2fc3 MOV dword ptr [ESI + 0x385c],EBX */
    c->eip = 0x31b2fc3u; recomp_jump(c, 0x31b2fc9u); return;
}

void fn_031b2fc9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031b2fc9 MOV EAX,ESI */
    c->eip = 0x31b2fc9u; recomp_jump(c, 0x31b2fcbu); return;
}

void fn_031b2fcb(X86 *RECOMP_CTX c) {
    {   /* 031b2fcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31b2fcbu; recomp_jump(c, 0x31b2fccu); return;
}

void fn_031b2fcc(X86 *RECOMP_CTX c) {
    {   /* 031b2fcc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31b2fccu; recomp_jump(c, 0x31b2fcdu); return;
}

void fn_031b2fcd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031b2fcd MOV ESP,EBP */
    c->eip = 0x31b2fcdu; recomp_jump(c, 0x31b2fcfu); return;
}

void fn_031b2fcf(X86 *RECOMP_CTX c) {
    {   /* 031b2fcf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31b2fcfu; recomp_jump(c, 0x31b2fd0u); return;
}

void fn_031b2fd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031b2fd0 RET */
}

void fn_031b3f50(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031b3f50 MOV EAX,ECX */
    c->eip = 0x31b3f50u; recomp_jump(c, 0x31b3f52u); return;
}

void fn_031b3f52(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031b3f52 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31b3f52u; recomp_jump(c, 0x31b3f55u); return;
}

void fn_031b3f55(X86 *RECOMP_CTX c) {
    {   /* 031b3f55 CMP byte ptr [EDX + 0x4d],0x0 */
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
    c->eip = 0x31b3f55u; recomp_jump(c, 0x31b3f59u); return;
}

void fn_031b3f59(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b3f59u; recomp_jump(c, 0x31b3f6bu); return; }  /* 031b3f59 JNE 0x31b3f6b */
    c->eip = 0x31b3f59u; recomp_jump(c, 0x31b3f5bu); return;
}

void fn_031b3f5b(X86 *RECOMP_CTX c) {
    c->eip = 0x31b3f5bu; recomp_jump(c, 0x31b3f60u); return;  /* 031b3f5b JMP 0x31b3f60 */
}

void fn_031b3f60(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 031b3f60 MOV EAX,EDX */
    c->eip = 0x31b3f60u; recomp_jump(c, 0x31b3f62u); return;
}

void fn_031b3f62(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031b3f62 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31b3f62u; recomp_jump(c, 0x31b3f65u); return;
}

void fn_031b3f65(X86 *RECOMP_CTX c) {
    {   /* 031b3f65 CMP byte ptr [EDX + 0x4d],0x0 */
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
    c->eip = 0x31b3f65u; recomp_jump(c, 0x31b3f69u); return;
}

void fn_031b3f69(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b3f69u; recomp_jump(c, 0x31b3f60u); return; }  /* 031b3f69 JE 0x31b3f60 */
    c->eip = 0x31b3f69u; recomp_jump(c, 0x31b3f6bu); return;
}

void fn_031b3f6b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031b3f6b RET */
}

void fn_031b3f70(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031b3f70 MOV EAX,ECX */
    c->eip = 0x31b3f70u; recomp_jump(c, 0x31b3f72u); return;
}

void fn_031b3f72(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031b3f72 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31b3f72u; recomp_jump(c, 0x31b3f74u); return;
}

void fn_031b3f74(X86 *RECOMP_CTX c) {
    {   /* 031b3f74 CMP byte ptr [EDX + 0x4d],0x0 */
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
    c->eip = 0x31b3f74u; recomp_jump(c, 0x31b3f78u); return;
}

void fn_031b3f78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b3f78u; recomp_jump(c, 0x31b3f8au); return; }  /* 031b3f78 JNE 0x31b3f8a */
    c->eip = 0x31b3f78u; recomp_jump(c, 0x31b3f7au); return;
}

void fn_031b3f7a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 031b3f7a LEA EBX,dword ptr [EBX] */
    c->eip = 0x31b3f7au; recomp_jump(c, 0x31b3f80u); return;
}

void fn_031b3f80(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 031b3f80 MOV EAX,EDX */
    c->eip = 0x31b3f80u; recomp_jump(c, 0x31b3f82u); return;
}

void fn_031b3f82(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031b3f82 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31b3f82u; recomp_jump(c, 0x31b3f84u); return;
}

void fn_031b3f84(X86 *RECOMP_CTX c) {
    {   /* 031b3f84 CMP byte ptr [EDX + 0x4d],0x0 */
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
    c->eip = 0x31b3f84u; recomp_jump(c, 0x31b3f88u); return;
}

void fn_031b3f88(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b3f88u; recomp_jump(c, 0x31b3f80u); return; }  /* 031b3f88 JE 0x31b3f80 */
    c->eip = 0x31b3f88u; recomp_jump(c, 0x31b3f8au); return;
}

void fn_031b3f8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031b3f8a RET */
}

void fn_031b4230(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031b4230 MOV EAX,ECX */
    c->eip = 0x31b4230u; recomp_jump(c, 0x31b4232u); return;
}

void fn_031b4232(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x1cu);  /* 031b4232 LEA EDX,dword ptr [EAX + 0x1c] */
    c->eip = 0x31b4232u; recomp_jump(c, 0x31b4235u); return;
}

void fn_031b4235(X86 *RECOMP_CTX c) {
    {   /* 031b4235 ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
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
    c->eip = 0x31b4235u; recomp_jump(c, 0x31b4238u); return;
}

void fn_031b4238(X86 *RECOMP_CTX c) {
    {   /* 031b4238 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4238u; recomp_jump(c, 0x31b4239u); return;
}

void fn_031b4239(X86 *RECOMP_CTX c) {
    {   /* 031b4239 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b4239u; recomp_jump(c, 0x31b423bu); return;
}

void fn_031b423b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 031b423b MOV dword ptr [EAX],ESI */
    c->eip = 0x31b423bu; recomp_jump(c, 0x31b423du); return;
}

void fn_031b423d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 031b423d MOV dword ptr [EAX + 0x4],ESI */
    c->eip = 0x31b423du; recomp_jump(c, 0x31b4240u); return;
}

void fn_031b4240(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[6]));  /* 031b4240 MOV dword ptr [EAX + 0x8],ESI */
    c->eip = 0x31b4240u; recomp_jump(c, 0x31b4243u); return;
}

void fn_031b4243(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 031b4243 MOV dword ptr [EAX + 0xc],ESI */
    c->eip = 0x31b4243u; recomp_jump(c, 0x31b4246u); return;
}

void fn_031b4246(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[6]));  /* 031b4246 MOV dword ptr [EAX + 0x10],ESI */
    c->eip = 0x31b4246u; recomp_jump(c, 0x31b4249u); return;
}

void fn_031b4249(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 031b4249 MOV dword ptr [EDX + -0x1c],ESI */
    c->eip = 0x31b4249u; recomp_jump(c, 0x31b424cu); return;
}

void fn_031b424c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 031b424c MOV dword ptr [EDX + -0x18],ESI */
    c->eip = 0x31b424cu; recomp_jump(c, 0x31b424fu); return;
}

void fn_031b424f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 031b424f MOV dword ptr [EDX + -0x14],ESI */
    c->eip = 0x31b424fu; recomp_jump(c, 0x31b4252u); return;
}

void fn_031b4252(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 031b4252 MOV dword ptr [EDX + -0x10],ESI */
    c->eip = 0x31b4252u; recomp_jump(c, 0x31b4255u); return;
}

void fn_031b4255(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 031b4255 MOV dword ptr [EDX + -0xc],ESI */
    c->eip = 0x31b4255u; recomp_jump(c, 0x31b4258u); return;
}

void fn_031b4258(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 031b4258 MOV dword ptr [EDX],ESI */
    c->eip = 0x31b4258u; recomp_jump(c, 0x31b425au); return;
}

void fn_031b425a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[6]));  /* 031b425a MOV dword ptr [EDX + 0x4],ESI */
    c->eip = 0x31b425au; recomp_jump(c, 0x31b425du); return;
}

void fn_031b425d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[6]));  /* 031b425d MOV dword ptr [EDX + 0x8],ESI */
    c->eip = 0x31b425du; recomp_jump(c, 0x31b4260u); return;
}

void fn_031b4260(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[6]));  /* 031b4260 MOV dword ptr [EDX + 0xc],ESI */
    c->eip = 0x31b4260u; recomp_jump(c, 0x31b4263u); return;
}

void fn_031b4263(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[6]));  /* 031b4263 MOV dword ptr [EDX + 0x10],ESI */
    c->eip = 0x31b4263u; recomp_jump(c, 0x31b4266u); return;
}

void fn_031b4266(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[6]));  /* 031b4266 MOV dword ptr [EDX + 0x1c],ESI */
    c->eip = 0x31b4266u; recomp_jump(c, 0x31b4269u); return;
}

void fn_031b4269(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x20u), (uint32_t)(c->r[6]));  /* 031b4269 MOV dword ptr [EDX + 0x20],ESI */
    c->eip = 0x31b4269u; recomp_jump(c, 0x31b426cu); return;
}

void fn_031b426c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[6]));  /* 031b426c MOV dword ptr [EDX + 0x24],ESI */
    c->eip = 0x31b426cu; recomp_jump(c, 0x31b426fu); return;
}

void fn_031b426f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[6]));  /* 031b426f MOV dword ptr [EDX + 0x28],ESI */
    c->eip = 0x31b426fu; recomp_jump(c, 0x31b4272u); return;
}

void fn_031b4272(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[6]));  /* 031b4272 MOV dword ptr [EDX + 0x2c],ESI */
    c->eip = 0x31b4272u; recomp_jump(c, 0x31b4275u); return;
}

void fn_031b4275(X86 *RECOMP_CTX c) {
    {   /* 031b4275 ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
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
    c->eip = 0x31b4275u; recomp_jump(c, 0x31b4278u); return;
}

void fn_031b4278(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[6]));  /* 031b4278 MOV dword ptr [EDX + 0x1c],ESI */
    c->eip = 0x31b4278u; recomp_jump(c, 0x31b427bu); return;
}

void fn_031b427b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x20u), (uint32_t)(c->r[6]));  /* 031b427b MOV dword ptr [EDX + 0x20],ESI */
    c->eip = 0x31b427bu; recomp_jump(c, 0x31b427eu); return;
}

void fn_031b427e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[6]));  /* 031b427e MOV dword ptr [EDX + 0x24],ESI */
    c->eip = 0x31b427eu; recomp_jump(c, 0x31b4281u); return;
}

void fn_031b4281(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[6]));  /* 031b4281 MOV dword ptr [EDX + 0x28],ESI */
    c->eip = 0x31b4281u; recomp_jump(c, 0x31b4284u); return;
}

void fn_031b4284(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[6]));  /* 031b4284 MOV dword ptr [EDX + 0x2c],ESI */
    c->eip = 0x31b4284u; recomp_jump(c, 0x31b4287u); return;
}

void fn_031b4287(X86 *RECOMP_CTX c) {
    {   /* 031b4287 ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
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
    c->eip = 0x31b4287u; recomp_jump(c, 0x31b428au); return;
}

void fn_031b428a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[6]));  /* 031b428a MOV dword ptr [EDX + 0x1c],ESI */
    c->eip = 0x31b428au; recomp_jump(c, 0x31b428du); return;
}

void fn_031b428d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x20u), (uint32_t)(c->r[6]));  /* 031b428d MOV dword ptr [EDX + 0x20],ESI */
    c->eip = 0x31b428du; recomp_jump(c, 0x31b4290u); return;
}

void fn_031b4290(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[6]));  /* 031b4290 MOV dword ptr [EDX + 0x24],ESI */
    c->eip = 0x31b4290u; recomp_jump(c, 0x31b4293u); return;
}

void fn_031b4293(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[6]));  /* 031b4293 MOV dword ptr [EDX + 0x28],ESI */
    c->eip = 0x31b4293u; recomp_jump(c, 0x31b4296u); return;
}

void fn_031b4296(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[6]));  /* 031b4296 MOV dword ptr [EDX + 0x2c],ESI */
    c->eip = 0x31b4296u; recomp_jump(c, 0x31b4299u); return;
}

void fn_031b4299(X86 *RECOMP_CTX c) {
    {   /* 031b4299 ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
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
    c->eip = 0x31b4299u; recomp_jump(c, 0x31b429cu); return;
}

void fn_031b429c(X86 *RECOMP_CTX c) {
    {   /* 031b429c ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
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
    c->eip = 0x31b429cu; recomp_jump(c, 0x31b429fu); return;
}

void fn_031b429f(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 031b429f MOV dword ptr [EDX],ESI */
    c->eip = 0x31b429fu; recomp_jump(c, 0x31b42a1u); return;
}

void fn_031b42a1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[6]));  /* 031b42a1 MOV dword ptr [EDX + 0x4],ESI */
    c->eip = 0x31b42a1u; recomp_jump(c, 0x31b42a4u); return;
}

void fn_031b42a4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[6]));  /* 031b42a4 MOV dword ptr [EDX + 0x8],ESI */
    c->eip = 0x31b42a4u; recomp_jump(c, 0x31b42a7u); return;
}

void fn_031b42a7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[6]));  /* 031b42a7 MOV dword ptr [EDX + 0xc],ESI */
    c->eip = 0x31b42a7u; recomp_jump(c, 0x31b42aau); return;
}

void fn_031b42aa(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[6]));  /* 031b42aa MOV dword ptr [EDX + 0x10],ESI */
    c->eip = 0x31b42aau; recomp_jump(c, 0x31b42adu); return;
}

void fn_031b42ad(X86 *RECOMP_CTX c) {
    {   /* 031b42ad ADD EDX,0x1c */
        uint32_t a_ = c->r[2], b_ = 0x1cu;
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
    c->eip = 0x31b42adu; recomp_jump(c, 0x31b42b0u); return;
}

void fn_031b42b0(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 031b42b0 MOV dword ptr [EDX],ESI */
    c->eip = 0x31b42b0u; recomp_jump(c, 0x31b42b2u); return;
}

void fn_031b42b2(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[6]));  /* 031b42b2 MOV dword ptr [EDX + 0x4],ESI */
    c->eip = 0x31b42b2u; recomp_jump(c, 0x31b42b5u); return;
}

void fn_031b42b5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[6]));  /* 031b42b5 MOV dword ptr [EDX + 0x8],ESI */
    c->eip = 0x31b42b5u; recomp_jump(c, 0x31b42b8u); return;
}

void fn_031b42b8(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[6]));  /* 031b42b8 MOV dword ptr [EDX + 0xc],ESI */
    c->eip = 0x31b42b8u; recomp_jump(c, 0x31b42bbu); return;
}

void fn_031b42bb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[6]));  /* 031b42bb MOV dword ptr [EDX + 0x10],ESI */
    c->eip = 0x31b42bbu; recomp_jump(c, 0x31b42beu); return;
}

void fn_031b42be(X86 *RECOMP_CTX c) {
    {   /* 031b42be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31b42beu; recomp_jump(c, 0x31b42bfu); return;
}

void fn_031b42bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031b42bf RET */
}

void fn_031b4550(X86 *RECOMP_CTX c) {
    {   /* 031b4550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4550u; recomp_jump(c, 0x31b4551u); return;
}

void fn_031b4551(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031b4551 MOV EBP,ESP */
    c->eip = 0x31b4551u; recomp_jump(c, 0x31b4553u); return;
}

void fn_031b4553(X86 *RECOMP_CTX c) {
    {   /* 031b4553 SUB ESP,0x50 */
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
    c->eip = 0x31b4553u; recomp_jump(c, 0x31b4556u); return;
}

void fn_031b4556(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 031b4556 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31b4556u; recomp_jump(c, 0x31b4559u); return;
}

void fn_031b4559(X86 *RECOMP_CTX c) {
    {   /* 031b4559 CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b4559u; recomp_jump(c, 0x31b455du); return;
}

void fn_031b455d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 031b455d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x31b455du; recomp_jump(c, 0x31b4560u); return;
}

void fn_031b4560(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b4560u; recomp_jump(c, 0x31b45a2u); return; }  /* 031b4560 JE 0x31b45a2 */
    c->eip = 0x31b4560u; recomp_jump(c, 0x31b4562u); return;
}

void fn_031b4562(X86 *RECOMP_CTX c) {
    {   /* 031b4562 PUSH 0x31dc4c0 */
        uint32_t v_ = 0x31dc4c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4562u; recomp_jump(c, 0x31b4567u); return;
}

void fn_031b4567(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 031b4567 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x31b4567u; recomp_jump(c, 0x31b456au); return;
}

void fn_031b456a(X86 *RECOMP_CTX c) {
    {   /* 031b456a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31b4570u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b456au; recomp_jump(c, 0x31b4570u); return;
}

void fn_031b4570(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 031b4570 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x31b4570u; recomp_jump(c, 0x31b4573u); return;
}

void fn_031b4573(X86 *RECOMP_CTX c) {
    {   /* 031b4573 CALL dword ptr [0x31db358] */
        uint32_t t_ = rd32(0x31db358u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b4579u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b4573u; recomp_jump(c, 0x31b4579u); return;
}

void fn_031b4579(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 031b4579 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x31b4579u; recomp_jump(c, 0x31b457cu); return;
}

void fn_031b457c(X86 *RECOMP_CTX c) {
    {   /* 031b457c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b457cu; recomp_jump(c, 0x31b457du); return;
}

void fn_031b457d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 031b457d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x31b457du; recomp_jump(c, 0x31b4580u); return;
}

void fn_031b4580(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x31dc26cu));  /* 031b4580 MOV dword ptr [EBP + -0x50],0x31dc26c */
    c->eip = 0x31b4580u; recomp_jump(c, 0x31b4587u); return;
}

void fn_031b4587(X86 *RECOMP_CTX c) {
    {   /* 031b4587 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b458du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b4587u; recomp_jump(c, 0x31b458du); return;
}

void fn_031b458d(X86 *RECOMP_CTX c) {
    {   /* 031b458d PUSH 0x32233fc */
        uint32_t v_ = 0x32233fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b458du; recomp_jump(c, 0x31b4592u); return;
}

void fn_031b4592(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 031b4592 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x31b4592u; recomp_jump(c, 0x31b4595u); return;
}

void fn_031b4595(X86 *RECOMP_CTX c) {
    {   /* 031b4595 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4595u; recomp_jump(c, 0x31b4596u); return;
}

void fn_031b4596(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x31dc498u));  /* 031b4596 MOV dword ptr [EBP + -0x50],0x31dc498 */
    c->eip = 0x31b4596u; recomp_jump(c, 0x31b459du); return;
}

void fn_031b459d(X86 *RECOMP_CTX c) {
    {   /* 031b459d CALL 0x31c44c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b45a2u);
        recomp_call(c, 0x31c44c2u);
        recomp_unknown_call(c, 0x31b45a2u); return;
    }
}

void fn_031b45a2(X86 *RECOMP_CTX c) {
    {   /* 031b45a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b45a2u; recomp_jump(c, 0x31b45a3u); return;
}

void fn_031b45a3(X86 *RECOMP_CTX c) {
    {   /* 031b45a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b45a3u; recomp_jump(c, 0x31b45a4u); return;
}

void fn_031b45a4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 031b45a4 MOV EBX,EAX */
    c->eip = 0x31b45a4u; recomp_jump(c, 0x31b45a6u); return;
}

void fn_031b45a6(X86 *RECOMP_CTX c) {
    {   /* 031b45a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b45a6u; recomp_jump(c, 0x31b45a7u); return;
}

void fn_031b45a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 031b45a7 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x31b45a7u; recomp_jump(c, 0x31b45aau); return;
}

void fn_031b45aa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 031b45aa MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x31b45aau; recomp_jump(c, 0x31b45adu); return;
}

void fn_031b45ad(X86 *RECOMP_CTX c) {
    {   /* 031b45ad CALL 0x31b4040 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b45b2u);
        recomp_call(c, 0x31b4040u);
    }
    c->eip = 0x31b45adu; recomp_jump(c, 0x31b45b2u); return;
}

void fn_031b45b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 031b45b2 MOV EAX,dword ptr [EBX] */
    c->eip = 0x31b45b2u; recomp_jump(c, 0x31b45b4u); return;
}

void fn_031b45b4(X86 *RECOMP_CTX c) {
    {   /* 031b45b4 CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b45b4u; recomp_jump(c, 0x31b45b8u); return;
}

void fn_031b45b8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b45b8u; recomp_jump(c, 0x31b45bfu); return; }  /* 031b45b8 JE 0x31b45bf */
    c->eip = 0x31b45b8u; recomp_jump(c, 0x31b45bau); return;
}

void fn_031b45ba(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 031b45ba MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x31b45bau; recomp_jump(c, 0x31b45bdu); return;
}

void fn_031b45bd(X86 *RECOMP_CTX c) {
    c->eip = 0x31b45bdu; recomp_jump(c, 0x31b45d6u); return;  /* 031b45bd JMP 0x31b45d6 */
}

void fn_031b45bf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 031b45bf MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x31b45bfu; recomp_jump(c, 0x31b45c2u); return;
}

void fn_031b45c2(X86 *RECOMP_CTX c) {
    {   /* 031b45c2 CMP byte ptr [EDX + 0x4d],0x0 */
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
    c->eip = 0x31b45c2u; recomp_jump(c, 0x31b45c6u); return;
}

void fn_031b45c6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b45c6u; recomp_jump(c, 0x31b45ccu); return; }  /* 031b45c6 JE 0x31b45cc */
    c->eip = 0x31b45c6u; recomp_jump(c, 0x31b45c8u); return;
}

void fn_031b45c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 031b45c8 MOV EDI,EAX */
    c->eip = 0x31b45c8u; recomp_jump(c, 0x31b45cau); return;
}

void fn_031b45ca(X86 *RECOMP_CTX c) {
    c->eip = 0x31b45cau; recomp_jump(c, 0x31b45d6u); return;  /* 031b45ca JMP 0x31b45d6 */
}

void fn_031b45cc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 031b45cc MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x31b45ccu; recomp_jump(c, 0x31b45cfu); return;
}

void fn_031b45cf(X86 *RECOMP_CTX c) {
    {   /* 031b45cf CMP ECX,EBX */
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
    c->eip = 0x31b45cfu; recomp_jump(c, 0x31b45d1u); return;
}

void fn_031b45d1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 031b45d1 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x31b45d1u; recomp_jump(c, 0x31b45d4u); return;
}

void fn_031b45d4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b45d4u; recomp_jump(c, 0x31b4644u); return; }  /* 031b45d4 JNE 0x31b4644 */
    c->eip = 0x31b45d4u; recomp_jump(c, 0x31b45d6u); return;
}

void fn_031b45d6(X86 *RECOMP_CTX c) {
    {   /* 031b45d6 CMP byte ptr [EDI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4du);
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
    c->eip = 0x31b45d6u; recomp_jump(c, 0x31b45dau); return;
}

void fn_031b45da(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 031b45da MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x31b45dau; recomp_jump(c, 0x31b45ddu); return;
}

void fn_031b45dd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b45ddu; recomp_jump(c, 0x31b45e2u); return; }  /* 031b45dd JNE 0x31b45e2 */
    c->eip = 0x31b45ddu; recomp_jump(c, 0x31b45dfu); return;
}

void fn_031b45df(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 031b45df MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x31b45dfu; recomp_jump(c, 0x31b45e2u); return;
}

void fn_031b45e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b45e2 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b45e2u; recomp_jump(c, 0x31b45e5u); return;
}

void fn_031b45e5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 031b45e5 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x31b45e5u; recomp_jump(c, 0x31b45e8u); return;
}

void fn_031b45e8(X86 *RECOMP_CTX c) {
    {   /* 031b45e8 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x31b45e8u; recomp_jump(c, 0x31b45ebu); return;
}

void fn_031b45eb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b45ebu; recomp_jump(c, 0x31b45f2u); return; }  /* 031b45eb JNE 0x31b45f2 */
    c->eip = 0x31b45ebu; recomp_jump(c, 0x31b45edu); return;
}

void fn_031b45ed(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 031b45ed MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x31b45edu; recomp_jump(c, 0x31b45f0u); return;
}

void fn_031b45f0(X86 *RECOMP_CTX c) {
    c->eip = 0x31b45f0u; recomp_jump(c, 0x31b45fdu); return;  /* 031b45f0 JMP 0x31b45fd */
}

void fn_031b45f2(X86 *RECOMP_CTX c) {
    {   /* 031b45f2 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    c->eip = 0x31b45f2u; recomp_jump(c, 0x31b45f4u); return;
}

void fn_031b45f4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b45f4u; recomp_jump(c, 0x31b45fau); return; }  /* 031b45f4 JNE 0x31b45fa */
    c->eip = 0x31b45f4u; recomp_jump(c, 0x31b45f6u); return;
}

void fn_031b45f6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 031b45f6 MOV dword ptr [ESI],EDI */
    c->eip = 0x31b45f6u; recomp_jump(c, 0x31b45f8u); return;
}

void fn_031b45f8(X86 *RECOMP_CTX c) {
    c->eip = 0x31b45f8u; recomp_jump(c, 0x31b45fdu); return;  /* 031b45f8 JMP 0x31b45fd */
}

void fn_031b45fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 031b45fa MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x31b45fau; recomp_jump(c, 0x31b45fdu); return;
}

void fn_031b45fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 031b45fd MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x31b45fdu; recomp_jump(c, 0x31b4600u); return;
}

void fn_031b4600(X86 *RECOMP_CTX c) {
    {   /* 031b4600 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x31b4600u; recomp_jump(c, 0x31b4602u); return;
}

void fn_031b4602(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4602u; recomp_jump(c, 0x31b461du); return; }  /* 031b4602 JNE 0x31b461d */
    c->eip = 0x31b4602u; recomp_jump(c, 0x31b4604u); return;
}

void fn_031b4604(X86 *RECOMP_CTX c) {
    {   /* 031b4604 CMP byte ptr [EDI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4du);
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
    c->eip = 0x31b4604u; recomp_jump(c, 0x31b4608u); return;
}

void fn_031b4608(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b4608u; recomp_jump(c, 0x31b460eu); return; }  /* 031b4608 JE 0x31b460e */
    c->eip = 0x31b4608u; recomp_jump(c, 0x31b460au); return;
}

void fn_031b460a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031b460a MOV EAX,ESI */
    c->eip = 0x31b460au; recomp_jump(c, 0x31b460cu); return;
}

void fn_031b460c(X86 *RECOMP_CTX c) {
    c->eip = 0x31b460cu; recomp_jump(c, 0x31b4618u); return;  /* 031b460c JMP 0x31b4618 */
}

void fn_031b460e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b460e MOV ECX,EDI */
    c->eip = 0x31b460eu; recomp_jump(c, 0x31b4610u); return;
}

void fn_031b4610(X86 *RECOMP_CTX c) {
    {   /* 031b4610 CALL 0x31b3f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b4615u);
        recomp_call(c, 0x31b3f70u);
    }
    c->eip = 0x31b4610u; recomp_jump(c, 0x31b4615u); return;
}

void fn_031b4615(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b4615 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b4615u; recomp_jump(c, 0x31b4618u); return;
}

void fn_031b4618(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 031b4618 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x31b4618u; recomp_jump(c, 0x31b461bu); return;
}

void fn_031b461b(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 031b461b MOV dword ptr [EDX],EAX */
    c->eip = 0x31b461bu; recomp_jump(c, 0x31b461du); return;
}

void fn_031b461d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 031b461d MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x31b461du; recomp_jump(c, 0x31b4620u); return;
}

void fn_031b4620(X86 *RECOMP_CTX c) {
    {   /* 031b4620 CMP dword ptr [ECX + 0x8],EBX */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    c->eip = 0x31b4620u; recomp_jump(c, 0x31b4623u); return;
}

void fn_031b4623(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 031b4623 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x31b4623u; recomp_jump(c, 0x31b4626u); return;
}

void fn_031b4626(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4626u; recomp_jump(c, 0x31b469eu); return; }  /* 031b4626 JNE 0x31b469e */
    c->eip = 0x31b4626u; recomp_jump(c, 0x31b4628u); return;
}

void fn_031b4628(X86 *RECOMP_CTX c) {
    {   /* 031b4628 CMP byte ptr [EDI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4du);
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
    c->eip = 0x31b4628u; recomp_jump(c, 0x31b462cu); return;
}

void fn_031b462c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b462cu; recomp_jump(c, 0x31b4635u); return; }  /* 031b462c JE 0x31b4635 */
    c->eip = 0x31b462cu; recomp_jump(c, 0x31b462eu); return;
}

void fn_031b462e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031b462e MOV EAX,ESI */
    c->eip = 0x31b462eu; recomp_jump(c, 0x31b4630u); return;
}

void fn_031b4630(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 031b4630 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x31b4630u; recomp_jump(c, 0x31b4633u); return;
}

void fn_031b4633(X86 *RECOMP_CTX c) {
    c->eip = 0x31b4633u; recomp_jump(c, 0x31b469eu); return;  /* 031b4633 JMP 0x31b469e */
}

void fn_031b4635(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b4635 MOV ECX,EDI */
    c->eip = 0x31b4635u; recomp_jump(c, 0x31b4637u); return;
}

void fn_031b4637(X86 *RECOMP_CTX c) {
    {   /* 031b4637 CALL 0x31b3f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b463cu);
        recomp_call(c, 0x31b3f50u);
    }
    c->eip = 0x31b4637u; recomp_jump(c, 0x31b463cu); return;
}

void fn_031b463c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031b463c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31b463cu; recomp_jump(c, 0x31b463fu); return;
}

void fn_031b463f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 031b463f MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x31b463fu; recomp_jump(c, 0x31b4642u); return;
}

void fn_031b4642(X86 *RECOMP_CTX c) {
    c->eip = 0x31b4642u; recomp_jump(c, 0x31b469eu); return;  /* 031b4642 JMP 0x31b469e */
}

void fn_031b4644(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 031b4644 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x31b4644u; recomp_jump(c, 0x31b4647u); return;
}

void fn_031b4647(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 031b4647 MOV EAX,dword ptr [EBX] */
    c->eip = 0x31b4647u; recomp_jump(c, 0x31b4649u); return;
}

void fn_031b4649(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 031b4649 MOV dword ptr [ECX],EAX */
    c->eip = 0x31b4649u; recomp_jump(c, 0x31b464bu); return;
}

void fn_031b464b(X86 *RECOMP_CTX c) {
    {   /* 031b464b CMP ECX,dword ptr [EBX + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b464bu; recomp_jump(c, 0x31b464eu); return;
}

void fn_031b464e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b464eu; recomp_jump(c, 0x31b4654u); return; }  /* 031b464e JNE 0x31b4654 */
    c->eip = 0x31b464eu; recomp_jump(c, 0x31b4650u); return;
}

void fn_031b4650(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031b4650 MOV ESI,ECX */
    c->eip = 0x31b4650u; recomp_jump(c, 0x31b4652u); return;
}

void fn_031b4652(X86 *RECOMP_CTX c) {
    c->eip = 0x31b4652u; recomp_jump(c, 0x31b466eu); return;  /* 031b4652 JMP 0x31b466e */
}

void fn_031b4654(X86 *RECOMP_CTX c) {
    {   /* 031b4654 CMP byte ptr [EDI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4du);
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
    c->eip = 0x31b4654u; recomp_jump(c, 0x31b4658u); return;
}

void fn_031b4658(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 031b4658 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x31b4658u; recomp_jump(c, 0x31b465bu); return;
}

void fn_031b465b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b465bu; recomp_jump(c, 0x31b4660u); return; }  /* 031b465b JNE 0x31b4660 */
    c->eip = 0x31b465bu; recomp_jump(c, 0x31b465du); return;
}

void fn_031b465d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 031b465d MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x31b465du; recomp_jump(c, 0x31b4660u); return;
}

void fn_031b4660(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 031b4660 MOV dword ptr [ESI],EDI */
    c->eip = 0x31b4660u; recomp_jump(c, 0x31b4662u); return;
}

void fn_031b4662(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 031b4662 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x31b4662u; recomp_jump(c, 0x31b4665u); return;
}

void fn_031b4665(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 031b4665 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x31b4665u; recomp_jump(c, 0x31b4668u); return;
}

void fn_031b4668(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 031b4668 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x31b4668u; recomp_jump(c, 0x31b466bu); return;
}

void fn_031b466b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 031b466b MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x31b466bu; recomp_jump(c, 0x31b466eu); return;
}

void fn_031b466e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 031b466e MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b466eu; recomp_jump(c, 0x31b4671u); return;
}

void fn_031b4671(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 031b4671 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x31b4671u; recomp_jump(c, 0x31b4674u); return;
}

void fn_031b4674(X86 *RECOMP_CTX c) {
    {   /* 031b4674 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x31b4674u; recomp_jump(c, 0x31b4677u); return;
}

void fn_031b4677(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4677u; recomp_jump(c, 0x31b467eu); return; }  /* 031b4677 JNE 0x31b467e */
    c->eip = 0x31b4677u; recomp_jump(c, 0x31b4679u); return;
}

void fn_031b4679(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 031b4679 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x31b4679u; recomp_jump(c, 0x31b467cu); return;
}

void fn_031b467c(X86 *RECOMP_CTX c) {
    c->eip = 0x31b467cu; recomp_jump(c, 0x31b468cu); return;  /* 031b467c JMP 0x31b468c */
}

void fn_031b467e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 031b467e MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x31b467eu; recomp_jump(c, 0x31b4681u); return;
}

void fn_031b4681(X86 *RECOMP_CTX c) {
    {   /* 031b4681 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x31b4681u; recomp_jump(c, 0x31b4683u); return;
}

void fn_031b4683(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4683u; recomp_jump(c, 0x31b4689u); return; }  /* 031b4683 JNE 0x31b4689 */
    c->eip = 0x31b4683u; recomp_jump(c, 0x31b4685u); return;
}

void fn_031b4685(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 031b4685 MOV dword ptr [EAX],ECX */
    c->eip = 0x31b4685u; recomp_jump(c, 0x31b4687u); return;
}

void fn_031b4687(X86 *RECOMP_CTX c) {
    c->eip = 0x31b4687u; recomp_jump(c, 0x31b468cu); return;  /* 031b4687 JMP 0x31b468c */
}

void fn_031b4689(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 031b4689 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x31b4689u; recomp_jump(c, 0x31b468cu); return;
}

void fn_031b468c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 031b468c MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x31b468cu; recomp_jump(c, 0x31b468fu); return;
}

void fn_031b468f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 031b468f MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x31b468fu; recomp_jump(c, 0x31b4692u); return;
}

void fn_031b4692(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + 0x4cu))) & 0xffu);  /* 031b4692 MOV DL,byte ptr [EBX + 0x4c] */
    c->eip = 0x31b4692u; recomp_jump(c, 0x31b4695u); return;
}

void fn_031b4695(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x4cu))) & 0xffu);  /* 031b4695 MOV AL,byte ptr [ECX + 0x4c] */
    c->eip = 0x31b4695u; recomp_jump(c, 0x31b4698u); return;
}

void fn_031b4698(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x4cu), (uint8_t)((uint8_t)c->r[2]));  /* 031b4698 MOV byte ptr [ECX + 0x4c],DL */
    c->eip = 0x31b4698u; recomp_jump(c, 0x31b469bu); return;
}

void fn_031b469b(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x4cu), (uint8_t)((uint8_t)c->r[0]));  /* 031b469b MOV byte ptr [EBX + 0x4c],AL */
    c->eip = 0x31b469bu; recomp_jump(c, 0x31b469eu); return;
}

void fn_031b469e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031b469e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31b469eu; recomp_jump(c, 0x31b46a1u); return;
}

void fn_031b46a1(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 031b46a1 MOV BL,0x1 */
    c->eip = 0x31b46a1u; recomp_jump(c, 0x31b46a3u); return;
}

void fn_031b46a3(X86 *RECOMP_CTX c) {
    {   /* 031b46a3 CMP byte ptr [EAX + 0x4c],BL */
        uint32_t ad_ = (c->r[0] + 0x4cu);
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
    c->eip = 0x31b46a3u; recomp_jump(c, 0x31b46a6u); return;
}

void fn_031b46a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b46a6u; recomp_jump(c, 0x31b47abu); return; }  /* 031b46a6 JNE 0x31b47ab */
    c->eip = 0x31b46a6u; recomp_jump(c, 0x31b46acu); return;
}

void fn_031b46ac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b46ac MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b46acu; recomp_jump(c, 0x31b46afu); return;
}

void fn_031b46af(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 031b46af MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x31b46afu; recomp_jump(c, 0x31b46b2u); return;
}

void fn_031b46b2(X86 *RECOMP_CTX c) {
    {   /* 031b46b2 CMP EDI,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[2] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b46b2u; recomp_jump(c, 0x31b46b5u); return;
}

void fn_031b46b5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b46b5u; recomp_jump(c, 0x31b47a8u); return; }  /* 031b46b5 JE 0x31b47a8 */
    c->eip = 0x31b46b5u; recomp_jump(c, 0x31b46bbu); return;
}

void fn_031b46bb(X86 *RECOMP_CTX c) {
    c->eip = 0x31b46bbu; recomp_jump(c, 0x31b46c0u); return;  /* 031b46bb JMP 0x31b46c0 */
}

void fn_031b46c0(X86 *RECOMP_CTX c) {
    {   /* 031b46c0 CMP byte ptr [EDI + 0x4c],BL */
        uint32_t ad_ = (c->r[7] + 0x4cu);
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
    c->eip = 0x31b46c0u; recomp_jump(c, 0x31b46c3u); return;
}

void fn_031b46c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b46c3u; recomp_jump(c, 0x31b47a8u); return; }  /* 031b46c3 JNE 0x31b47a8 */
    c->eip = 0x31b46c3u; recomp_jump(c, 0x31b46c9u); return;
}

void fn_031b46c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031b46c9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31b46c9u; recomp_jump(c, 0x31b46cbu); return;
}

void fn_031b46cb(X86 *RECOMP_CTX c) {
    {   /* 031b46cb CMP EDI,EAX */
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
    c->eip = 0x31b46cbu; recomp_jump(c, 0x31b46cdu); return;
}

void fn_031b46cd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b46cdu; recomp_jump(c, 0x31b4734u); return; }  /* 031b46cd JNE 0x31b4734 */
    c->eip = 0x31b46cdu; recomp_jump(c, 0x31b46cfu); return;
}

void fn_031b46cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031b46cf MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31b46cfu; recomp_jump(c, 0x31b46d2u); return;
}

void fn_031b46d2(X86 *RECOMP_CTX c) {
    {   /* 031b46d2 CMP byte ptr [EAX + 0x4c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4cu);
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
    c->eip = 0x31b46d2u; recomp_jump(c, 0x31b46d6u); return;
}

void fn_031b46d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b46d6u; recomp_jump(c, 0x31b46ebu); return; }  /* 031b46d6 JNE 0x31b46eb */
    c->eip = 0x31b46d6u; recomp_jump(c, 0x31b46d8u); return;
}

void fn_031b46d8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b46d8 MOV byte ptr [EAX + 0x4c],BL */
    c->eip = 0x31b46d8u; recomp_jump(c, 0x31b46dbu); return;
}

void fn_031b46db(X86 *RECOMP_CTX c) {
    {   /* 031b46db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b46dbu; recomp_jump(c, 0x31b46dcu); return;
}

void fn_031b46dc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)(0x0u));  /* 031b46dc MOV byte ptr [ESI + 0x4c],0x0 */
    c->eip = 0x31b46dcu; recomp_jump(c, 0x31b46e0u); return;
}

void fn_031b46e0(X86 *RECOMP_CTX c) {
    {   /* 031b46e0 CALL 0x31b41d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b46e5u);
        recomp_call(c, 0x31b41d0u);
    }
    c->eip = 0x31b46e0u; recomp_jump(c, 0x31b46e5u); return;
}

void fn_031b46e5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031b46e5 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31b46e5u; recomp_jump(c, 0x31b46e8u); return;
}

void fn_031b46e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b46e8 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b46e8u; recomp_jump(c, 0x31b46ebu); return;
}

void fn_031b46eb(X86 *RECOMP_CTX c) {
    {   /* 031b46eb CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b46ebu; recomp_jump(c, 0x31b46efu); return;
}

void fn_031b46ef(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b46efu; recomp_jump(c, 0x31b4765u); return; }  /* 031b46ef JNE 0x31b4765 */
    c->eip = 0x31b46efu; recomp_jump(c, 0x31b46f1u); return;
}

void fn_031b46f1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031b46f1 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31b46f1u; recomp_jump(c, 0x31b46f3u); return;
}

void fn_031b46f3(X86 *RECOMP_CTX c) {
    {   /* 031b46f3 CMP byte ptr [EDX + 0x4c],BL */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x31b46f3u; recomp_jump(c, 0x31b46f6u); return;
}

void fn_031b46f6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b46f6u; recomp_jump(c, 0x31b4700u); return; }  /* 031b46f6 JNE 0x31b4700 */
    c->eip = 0x31b46f6u; recomp_jump(c, 0x31b46f8u); return;
}

void fn_031b46f8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031b46f8 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31b46f8u; recomp_jump(c, 0x31b46fbu); return;
}

void fn_031b46fb(X86 *RECOMP_CTX c) {
    {   /* 031b46fb CMP byte ptr [EDX + 0x4c],BL */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x31b46fbu; recomp_jump(c, 0x31b46feu); return;
}

void fn_031b46fe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b46feu; recomp_jump(c, 0x31b4761u); return; }  /* 031b46fe JE 0x31b4761 */
    c->eip = 0x31b46feu; recomp_jump(c, 0x31b4700u); return;
}

void fn_031b4700(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031b4700 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31b4700u; recomp_jump(c, 0x31b4703u); return;
}

void fn_031b4703(X86 *RECOMP_CTX c) {
    {   /* 031b4703 CMP byte ptr [EDX + 0x4c],BL */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x31b4703u; recomp_jump(c, 0x31b4706u); return;
}

void fn_031b4706(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4706u; recomp_jump(c, 0x31b471du); return; }  /* 031b4706 JNE 0x31b471d */
    c->eip = 0x31b4706u; recomp_jump(c, 0x31b4708u); return;
}

void fn_031b4708(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031b4708 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31b4708u; recomp_jump(c, 0x31b470au); return;
}

void fn_031b470a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b470a MOV byte ptr [EDX + 0x4c],BL */
    c->eip = 0x31b470au; recomp_jump(c, 0x31b470du); return;
}

void fn_031b470d(X86 *RECOMP_CTX c) {
    {   /* 031b470d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b470du; recomp_jump(c, 0x31b470eu); return;
}

void fn_031b470e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)(0x0u));  /* 031b470e MOV byte ptr [EAX + 0x4c],0x0 */
    c->eip = 0x31b470eu; recomp_jump(c, 0x31b4712u); return;
}

void fn_031b4712(X86 *RECOMP_CTX c) {
    {   /* 031b4712 CALL 0x31b3f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b4717u);
        recomp_call(c, 0x31b3f90u);
    }
    c->eip = 0x31b4712u; recomp_jump(c, 0x31b4717u); return;
}

void fn_031b4717(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031b4717 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31b4717u; recomp_jump(c, 0x31b471au); return;
}

void fn_031b471a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b471a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b471au; recomp_jump(c, 0x31b471du); return;
}

void fn_031b471d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x4cu))) & 0xffu);  /* 031b471d MOV DL,byte ptr [ESI + 0x4c] */
    c->eip = 0x31b471du; recomp_jump(c, 0x31b4720u); return;
}

void fn_031b4720(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)((uint8_t)c->r[2]));  /* 031b4720 MOV byte ptr [EAX + 0x4c],DL */
    c->eip = 0x31b4720u; recomp_jump(c, 0x31b4723u); return;
}

void fn_031b4723(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b4723 MOV byte ptr [ESI + 0x4c],BL */
    c->eip = 0x31b4723u; recomp_jump(c, 0x31b4726u); return;
}

void fn_031b4726(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 031b4726 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x31b4726u; recomp_jump(c, 0x31b4729u); return;
}

void fn_031b4729(X86 *RECOMP_CTX c) {
    {   /* 031b4729 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4729u; recomp_jump(c, 0x31b472au); return;
}

void fn_031b472a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b472a MOV byte ptr [EAX + 0x4c],BL */
    c->eip = 0x31b472au; recomp_jump(c, 0x31b472du); return;
}

void fn_031b472d(X86 *RECOMP_CTX c) {
    {   /* 031b472d CALL 0x31b41d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b4732u);
        recomp_call(c, 0x31b41d0u);
    }
    c->eip = 0x31b472du; recomp_jump(c, 0x31b4732u); return;
}

void fn_031b4732(X86 *RECOMP_CTX c) {
    c->eip = 0x31b4732u; recomp_jump(c, 0x31b47a8u); return;  /* 031b4732 JMP 0x31b47a8 */
}

void fn_031b4734(X86 *RECOMP_CTX c) {
    {   /* 031b4734 CMP byte ptr [EAX + 0x4c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4cu);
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
    c->eip = 0x31b4734u; recomp_jump(c, 0x31b4738u); return;
}

void fn_031b4738(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4738u; recomp_jump(c, 0x31b474cu); return; }  /* 031b4738 JNE 0x31b474c */
    c->eip = 0x31b4738u; recomp_jump(c, 0x31b473au); return;
}

void fn_031b473a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b473a MOV byte ptr [EAX + 0x4c],BL */
    c->eip = 0x31b473au; recomp_jump(c, 0x31b473du); return;
}

void fn_031b473d(X86 *RECOMP_CTX c) {
    {   /* 031b473d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b473du; recomp_jump(c, 0x31b473eu); return;
}

void fn_031b473e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)(0x0u));  /* 031b473e MOV byte ptr [ESI + 0x4c],0x0 */
    c->eip = 0x31b473eu; recomp_jump(c, 0x31b4742u); return;
}

void fn_031b4742(X86 *RECOMP_CTX c) {
    {   /* 031b4742 CALL 0x31b3f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b4747u);
        recomp_call(c, 0x31b3f90u);
    }
    c->eip = 0x31b4742u; recomp_jump(c, 0x31b4747u); return;
}

void fn_031b4747(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031b4747 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31b4747u; recomp_jump(c, 0x31b4749u); return;
}

void fn_031b4749(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b4749 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b4749u; recomp_jump(c, 0x31b474cu); return;
}

void fn_031b474c(X86 *RECOMP_CTX c) {
    {   /* 031b474c CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b474cu; recomp_jump(c, 0x31b4750u); return;
}

void fn_031b4750(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4750u; recomp_jump(c, 0x31b4765u); return; }  /* 031b4750 JNE 0x31b4765 */
    c->eip = 0x31b4750u; recomp_jump(c, 0x31b4752u); return;
}

void fn_031b4752(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031b4752 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31b4752u; recomp_jump(c, 0x31b4755u); return;
}

void fn_031b4755(X86 *RECOMP_CTX c) {
    {   /* 031b4755 CMP byte ptr [EDX + 0x4c],BL */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x31b4755u; recomp_jump(c, 0x31b4758u); return;
}

void fn_031b4758(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4758u; recomp_jump(c, 0x31b4778u); return; }  /* 031b4758 JNE 0x31b4778 */
    c->eip = 0x31b4758u; recomp_jump(c, 0x31b475au); return;
}

void fn_031b475a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031b475a MOV EDX,dword ptr [EAX] */
    c->eip = 0x31b475au; recomp_jump(c, 0x31b475cu); return;
}

void fn_031b475c(X86 *RECOMP_CTX c) {
    {   /* 031b475c CMP byte ptr [EDX + 0x4c],BL */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x31b475cu; recomp_jump(c, 0x31b475fu); return;
}

void fn_031b475f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b475fu; recomp_jump(c, 0x31b4778u); return; }  /* 031b475f JNE 0x31b4778 */
    c->eip = 0x31b475fu; recomp_jump(c, 0x31b4761u); return;
}

void fn_031b4761(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)(0x0u));  /* 031b4761 MOV byte ptr [EAX + 0x4c],0x0 */
    c->eip = 0x31b4761u; recomp_jump(c, 0x31b4765u); return;
}

void fn_031b4765(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 031b4765 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x31b4765u; recomp_jump(c, 0x31b4768u); return;
}

void fn_031b4768(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 031b4768 MOV EDI,ESI */
    c->eip = 0x31b4768u; recomp_jump(c, 0x31b476au); return;
}

void fn_031b476a(X86 *RECOMP_CTX c) {
    {   /* 031b476a CMP EDI,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b476au; recomp_jump(c, 0x31b476du); return;
}

void fn_031b476d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 031b476d MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x31b476du; recomp_jump(c, 0x31b4770u); return;
}

void fn_031b4770(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4770u; recomp_jump(c, 0x31b46c0u); return; }  /* 031b4770 JNE 0x31b46c0 */
    c->eip = 0x31b4770u; recomp_jump(c, 0x31b4776u); return;
}

void fn_031b4776(X86 *RECOMP_CTX c) {
    c->eip = 0x31b4776u; recomp_jump(c, 0x31b47a8u); return;  /* 031b4776 JMP 0x31b47a8 */
}

void fn_031b4778(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 031b4778 MOV EDX,dword ptr [EAX] */
    c->eip = 0x31b4778u; recomp_jump(c, 0x31b477au); return;
}

void fn_031b477a(X86 *RECOMP_CTX c) {
    {   /* 031b477a CMP byte ptr [EDX + 0x4c],BL */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x31b477au; recomp_jump(c, 0x31b477du); return;
}

void fn_031b477d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b477du; recomp_jump(c, 0x31b4794u); return; }  /* 031b477d JNE 0x31b4794 */
    c->eip = 0x31b477du; recomp_jump(c, 0x31b477fu); return;
}

void fn_031b477f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 031b477f MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x31b477fu; recomp_jump(c, 0x31b4782u); return;
}

void fn_031b4782(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b4782 MOV byte ptr [EDX + 0x4c],BL */
    c->eip = 0x31b4782u; recomp_jump(c, 0x31b4785u); return;
}

void fn_031b4785(X86 *RECOMP_CTX c) {
    {   /* 031b4785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4785u; recomp_jump(c, 0x31b4786u); return;
}

void fn_031b4786(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)(0x0u));  /* 031b4786 MOV byte ptr [EAX + 0x4c],0x0 */
    c->eip = 0x31b4786u; recomp_jump(c, 0x31b478au); return;
}

void fn_031b478a(X86 *RECOMP_CTX c) {
    {   /* 031b478a CALL 0x31b41d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b478fu);
        recomp_call(c, 0x31b41d0u);
    }
    c->eip = 0x31b478au; recomp_jump(c, 0x31b478fu); return;
}

void fn_031b478f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031b478f MOV EAX,dword ptr [ESI] */
    c->eip = 0x31b478fu; recomp_jump(c, 0x31b4791u); return;
}

void fn_031b4791(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b4791 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b4791u; recomp_jump(c, 0x31b4794u); return;
}

void fn_031b4794(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x4cu))) & 0xffu);  /* 031b4794 MOV DL,byte ptr [ESI + 0x4c] */
    c->eip = 0x31b4794u; recomp_jump(c, 0x31b4797u); return;
}

void fn_031b4797(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)((uint8_t)c->r[2]));  /* 031b4797 MOV byte ptr [EAX + 0x4c],DL */
    c->eip = 0x31b4797u; recomp_jump(c, 0x31b479au); return;
}

void fn_031b479a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b479a MOV byte ptr [ESI + 0x4c],BL */
    c->eip = 0x31b479au; recomp_jump(c, 0x31b479du); return;
}

void fn_031b479d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 031b479d MOV EAX,dword ptr [EAX] */
    c->eip = 0x31b479du; recomp_jump(c, 0x31b479fu); return;
}

void fn_031b479f(X86 *RECOMP_CTX c) {
    {   /* 031b479f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b479fu; recomp_jump(c, 0x31b47a0u); return;
}

void fn_031b47a0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b47a0 MOV byte ptr [EAX + 0x4c],BL */
    c->eip = 0x31b47a0u; recomp_jump(c, 0x31b47a3u); return;
}

void fn_031b47a3(X86 *RECOMP_CTX c) {
    {   /* 031b47a3 CALL 0x31b3f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b47a8u);
        recomp_call(c, 0x31b3f90u);
    }
    c->eip = 0x31b47a3u; recomp_jump(c, 0x31b47a8u); return;
}

void fn_031b47a8(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 031b47a8 MOV byte ptr [EDI + 0x4c],BL */
    c->eip = 0x31b47a8u; recomp_jump(c, 0x31b47abu); return;
}

void fn_031b47ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 031b47ab MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x31b47abu; recomp_jump(c, 0x31b47aeu); return;
}

void fn_031b47ae(X86 *RECOMP_CTX c) {
    {   /* 031b47ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b47aeu; recomp_jump(c, 0x31b47afu); return;
}

void fn_031b47af(X86 *RECOMP_CTX c) {
    {   /* 031b47af CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b47b4u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x31b47afu; recomp_jump(c, 0x31b47b4u); return;
}

void fn_031b47b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031b47b4 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31b47b4u; recomp_jump(c, 0x31b47b7u); return;
}

void fn_031b47b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 031b47b7 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x31b47b7u; recomp_jump(c, 0x31b47bau); return;
}

void fn_031b47ba(X86 *RECOMP_CTX c) {
    {   /* 031b47ba ADD ESP,0x4 */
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
    c->eip = 0x31b47bau; recomp_jump(c, 0x31b47bdu); return;
}

void fn_031b47bd(X86 *RECOMP_CTX c) {
    {   /* 031b47bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b47bdu; recomp_jump(c, 0x31b47bfu); return;
}

void fn_031b47bf(X86 *RECOMP_CTX c) {
    {   /* 031b47bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31b47bfu; recomp_jump(c, 0x31b47c0u); return;
}

void fn_031b47c0(X86 *RECOMP_CTX c) {
    {   /* 031b47c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31b47c0u; recomp_jump(c, 0x31b47c1u); return;
}

void fn_031b47c1(X86 *RECOMP_CTX c) {
    {   /* 031b47c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31b47c1u; recomp_jump(c, 0x31b47c2u); return;
}

void fn_031b47c2(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x31b47c2u; recomp_jump(c, 0x31b47cau); return; }  /* 031b47c2 JBE 0x31b47ca */
    c->eip = 0x31b47c2u; recomp_jump(c, 0x31b47c4u); return;
}

void fn_031b47c4(X86 *RECOMP_CTX c) {
    {   /* 031b47c4 ADD EAX,-0x1 */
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
    c->eip = 0x31b47c4u; recomp_jump(c, 0x31b47c7u); return;
}

void fn_031b47c7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 031b47c7 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x31b47c7u; recomp_jump(c, 0x31b47cau); return;
}

void fn_031b47ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031b47ca MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31b47cau; recomp_jump(c, 0x31b47cdu); return;
}

void fn_031b47cd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 031b47cd MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x31b47cdu; recomp_jump(c, 0x31b47d0u); return;
}

void fn_031b47d0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031b47d0 MOV dword ptr [EAX],EDX */
    c->eip = 0x31b47d0u; recomp_jump(c, 0x31b47d2u); return;
}

void fn_031b47d2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031b47d2 MOV ESP,EBP */
    c->eip = 0x31b47d2u; recomp_jump(c, 0x31b47d4u); return;
}

void fn_031b47d4(X86 *RECOMP_CTX c) {
    {   /* 031b47d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31b47d4u; recomp_jump(c, 0x31b47d5u); return;
}

void fn_031b47d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 031b47d5 RET 0x8 */
}

void fn_031b4a80(X86 *RECOMP_CTX c) {
    {   /* 031b4a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4a80u; recomp_jump(c, 0x31b4a81u); return;
}

void fn_031b4a81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031b4a81 MOV EBP,ESP */
    c->eip = 0x31b4a81u; recomp_jump(c, 0x31b4a83u); return;
}

void fn_031b4a83(X86 *RECOMP_CTX c) {
    {   /* 031b4a83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4a83u; recomp_jump(c, 0x31b4a84u); return;
}

void fn_031b4a84(X86 *RECOMP_CTX c) {
    {   /* 031b4a84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4a84u; recomp_jump(c, 0x31b4a85u); return;
}

void fn_031b4a85(X86 *RECOMP_CTX c) {
    {   /* 031b4a85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4a85u; recomp_jump(c, 0x31b4a86u); return;
}

void fn_031b4a86(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 031b4a86 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x31b4a86u; recomp_jump(c, 0x31b4a89u); return;
}

void fn_031b4a89(X86 *RECOMP_CTX c) {
    {   /* 031b4a89 CMP byte ptr [EDI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4du);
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
    c->eip = 0x31b4a89u; recomp_jump(c, 0x31b4a8du); return;
}

void fn_031b4a8d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 031b4a8d MOV EBX,ECX */
    c->eip = 0x31b4a8du; recomp_jump(c, 0x31b4a8fu); return;
}

void fn_031b4a8f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 031b4a8f MOV ESI,EDI */
    c->eip = 0x31b4a8fu; recomp_jump(c, 0x31b4a91u); return;
}

void fn_031b4a91(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b4a91u; recomp_jump(c, 0x31b4ab1u); return; }  /* 031b4a91 JNE 0x31b4ab1 */
    c->eip = 0x31b4a91u; recomp_jump(c, 0x31b4a93u); return;
}

void fn_031b4a93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031b4a93 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31b4a93u; recomp_jump(c, 0x31b4a96u); return;
}

void fn_031b4a96(X86 *RECOMP_CTX c) {
    {   /* 031b4a96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4a96u; recomp_jump(c, 0x31b4a97u); return;
}

void fn_031b4a97(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 031b4a97 MOV ECX,EBX */
    c->eip = 0x31b4a97u; recomp_jump(c, 0x31b4a99u); return;
}

void fn_031b4a99(X86 *RECOMP_CTX c) {
    {   /* 031b4a99 CALL 0x31b4a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b4a9eu);
        recomp_call(c, 0x31b4a80u);
    }
    c->eip = 0x31b4a99u; recomp_jump(c, 0x31b4a9eu); return;
}

void fn_031b4a9e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 031b4a9e MOV ESI,dword ptr [ESI] */
    c->eip = 0x31b4a9eu; recomp_jump(c, 0x31b4aa0u); return;
}

void fn_031b4aa0(X86 *RECOMP_CTX c) {
    {   /* 031b4aa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b4aa0u; recomp_jump(c, 0x31b4aa1u); return;
}

void fn_031b4aa1(X86 *RECOMP_CTX c) {
    {   /* 031b4aa1 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b4aa6u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x31b4aa1u; recomp_jump(c, 0x31b4aa6u); return;
}

void fn_031b4aa6(X86 *RECOMP_CTX c) {
    {   /* 031b4aa6 ADD ESP,0x4 */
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
    c->eip = 0x31b4aa6u; recomp_jump(c, 0x31b4aa9u); return;
}

void fn_031b4aa9(X86 *RECOMP_CTX c) {
    {   /* 031b4aa9 CMP byte ptr [ESI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4du);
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
    c->eip = 0x31b4aa9u; recomp_jump(c, 0x31b4aadu); return;
}

void fn_031b4aad(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 031b4aad MOV EDI,ESI */
    c->eip = 0x31b4aadu; recomp_jump(c, 0x31b4aafu); return;
}

void fn_031b4aaf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b4aafu; recomp_jump(c, 0x31b4a93u); return; }  /* 031b4aaf JE 0x31b4a93 */
    c->eip = 0x31b4aafu; recomp_jump(c, 0x31b4ab1u); return;
}

void fn_031b4ab1(X86 *RECOMP_CTX c) {
    {   /* 031b4ab1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31b4ab1u; recomp_jump(c, 0x31b4ab2u); return;
}

void fn_031b4ab2(X86 *RECOMP_CTX c) {
    {   /* 031b4ab2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31b4ab2u; recomp_jump(c, 0x31b4ab3u); return;
}

void fn_031b4ab3(X86 *RECOMP_CTX c) {
    {   /* 031b4ab3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31b4ab3u; recomp_jump(c, 0x31b4ab4u); return;
}

void fn_031b4ab4(X86 *RECOMP_CTX c) {
    {   /* 031b4ab4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31b4ab4u; recomp_jump(c, 0x31b4ab5u); return;
}

void fn_031b4ab5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 031b4ab5 RET 0x4 */
}

void fn_031b54e0(X86 *RECOMP_CTX c) {
    {   /* 031b54e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b54e0u; recomp_jump(c, 0x31b54e1u); return;
}

void fn_031b54e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031b54e1 MOV EBP,ESP */
    c->eip = 0x31b54e1u; recomp_jump(c, 0x31b54e3u); return;
}

void fn_031b54e3(X86 *RECOMP_CTX c) {
    {   /* 031b54e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b54e3u; recomp_jump(c, 0x31b54e4u); return;
}

void fn_031b54e4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 031b54e4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x31b54e4u; recomp_jump(c, 0x31b54e7u); return;
}

void fn_031b54e7(X86 *RECOMP_CTX c) {
    {   /* 031b54e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b54e7u; recomp_jump(c, 0x31b54e8u); return;
}

void fn_031b54e8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 031b54e8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x31b54e8u; recomp_jump(c, 0x31b54ebu); return;
}

void fn_031b54eb(X86 *RECOMP_CTX c) {
    {   /* 031b54eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b54ebu; recomp_jump(c, 0x31b54ecu); return;
}

void fn_031b54ec(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 031b54ec MOV EDI,ECX */
    c->eip = 0x31b54ecu; recomp_jump(c, 0x31b54eeu); return;
}

void fn_031b54ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b54ee MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b54eeu; recomp_jump(c, 0x31b54f1u); return;
}

void fn_031b54f1(X86 *RECOMP_CTX c) {
    {   /* 031b54f1 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x31b54f1u; recomp_jump(c, 0x31b54f3u); return;
}

void fn_031b54f3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b54f3u; recomp_jump(c, 0x31b552bu); return; }  /* 031b54f3 JNE 0x31b552b */
    c->eip = 0x31b54f3u; recomp_jump(c, 0x31b54f5u); return;
}

void fn_031b54f5(X86 *RECOMP_CTX c) {
    {   /* 031b54f5 CMP EBX,EAX */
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
    c->eip = 0x31b54f5u; recomp_jump(c, 0x31b54f7u); return;
}

void fn_031b54f7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b54f7u; recomp_jump(c, 0x31b552bu); return; }  /* 031b54f7 JNE 0x31b552b */
    c->eip = 0x31b54f7u; recomp_jump(c, 0x31b54f9u); return;
}

void fn_031b54f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031b54f9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31b54f9u; recomp_jump(c, 0x31b54fcu); return;
}

void fn_031b54fc(X86 *RECOMP_CTX c) {
    {   /* 031b54fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b54fcu; recomp_jump(c, 0x31b54fdu); return;
}

void fn_031b54fd(X86 *RECOMP_CTX c) {
    {   /* 031b54fd CALL 0x31b4a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b5502u);
        recomp_call(c, 0x31b4a80u);
    }
    c->eip = 0x31b54fdu; recomp_jump(c, 0x31b5502u); return;
}

void fn_031b5502(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b5502 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b5502u; recomp_jump(c, 0x31b5505u); return;
}

void fn_031b5505(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031b5505 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31b5505u; recomp_jump(c, 0x31b5508u); return;
}

void fn_031b5508(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b5508 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b5508u; recomp_jump(c, 0x31b550bu); return;
}

void fn_031b550b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 031b550b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x31b550bu; recomp_jump(c, 0x31b5512u); return;
}

void fn_031b5512(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031b5512 MOV dword ptr [EAX],EAX */
    c->eip = 0x31b5512u; recomp_jump(c, 0x31b5514u); return;
}

void fn_031b5514(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031b5514 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b5514u; recomp_jump(c, 0x31b5517u); return;
}

void fn_031b5517(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031b5517 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31b5517u; recomp_jump(c, 0x31b551au); return;
}

void fn_031b551a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 031b551a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x31b551au; recomp_jump(c, 0x31b551du); return;
}

void fn_031b551d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 031b551d MOV EDX,dword ptr [ECX] */
    c->eip = 0x31b551du; recomp_jump(c, 0x31b551fu); return;
}

void fn_031b551f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031b551f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31b551fu; recomp_jump(c, 0x31b5522u); return;
}

void fn_031b5522(X86 *RECOMP_CTX c) {
    {   /* 031b5522 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31b5522u; recomp_jump(c, 0x31b5523u); return;
}

void fn_031b5523(X86 *RECOMP_CTX c) {
    {   /* 031b5523 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31b5523u; recomp_jump(c, 0x31b5524u); return;
}

void fn_031b5524(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031b5524 MOV dword ptr [EAX],EDX */
    c->eip = 0x31b5524u; recomp_jump(c, 0x31b5526u); return;
}

void fn_031b5526(X86 *RECOMP_CTX c) {
    {   /* 031b5526 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31b5526u; recomp_jump(c, 0x31b5527u); return;
}

void fn_031b5527(X86 *RECOMP_CTX c) {
    {   /* 031b5527 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31b5527u; recomp_jump(c, 0x31b5528u); return;
}

void fn_031b5528(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031b5528 RET 0xc */
}

void fn_031b552b(X86 *RECOMP_CTX c) {
    {   /* 031b552b CMP ESI,EBX */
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
    c->eip = 0x31b552bu; recomp_jump(c, 0x31b552du); return;
}

void fn_031b552d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b552du; recomp_jump(c, 0x31b5587u); return; }  /* 031b552d JE 0x31b5587 */
    c->eip = 0x31b552du; recomp_jump(c, 0x31b552fu); return;
}

void fn_031b552f(X86 *RECOMP_CTX c) {
    ;  /* 031b552f NOP */
    c->eip = 0x31b552fu; recomp_jump(c, 0x31b5530u); return;
}

void fn_031b5530(X86 *RECOMP_CTX c) {
    {   /* 031b5530 CMP byte ptr [ESI + 0x4d],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4du);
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
    c->eip = 0x31b5530u; recomp_jump(c, 0x31b5534u); return;
}

void fn_031b5534(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031b5534 MOV ECX,ESI */
    c->eip = 0x31b5534u; recomp_jump(c, 0x31b5536u); return;
}

void fn_031b5536(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b5536u; recomp_jump(c, 0x31b5577u); return; }  /* 031b5536 JNE 0x31b5577 */
    c->eip = 0x31b5536u; recomp_jump(c, 0x31b5538u); return;
}

void fn_031b5538(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 031b5538 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x31b5538u; recomp_jump(c, 0x31b553bu); return;
}

void fn_031b553b(X86 *RECOMP_CTX c) {
    {   /* 031b553b CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b553bu; recomp_jump(c, 0x31b553fu); return;
}

void fn_031b553f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b553fu; recomp_jump(c, 0x31b555cu); return; }  /* 031b553f JNE 0x31b555c */
    c->eip = 0x31b553fu; recomp_jump(c, 0x31b5541u); return;
}

void fn_031b5541(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031b5541 MOV ESI,EAX */
    c->eip = 0x31b5541u; recomp_jump(c, 0x31b5543u); return;
}

void fn_031b5543(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031b5543 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31b5543u; recomp_jump(c, 0x31b5545u); return;
}

void fn_031b5545(X86 *RECOMP_CTX c) {
    {   /* 031b5545 CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b5545u; recomp_jump(c, 0x31b5549u); return;
}

void fn_031b5549(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b5549u; recomp_jump(c, 0x31b5577u); return; }  /* 031b5549 JNE 0x31b5577 */
    c->eip = 0x31b5549u; recomp_jump(c, 0x31b554bu); return;
}

void fn_031b554b(X86 *RECOMP_CTX c) {
    c->eip = 0x31b554bu; recomp_jump(c, 0x31b5550u); return;  /* 031b554b JMP 0x31b5550 */
}

void fn_031b5550(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031b5550 MOV ESI,EAX */
    c->eip = 0x31b5550u; recomp_jump(c, 0x31b5552u); return;
}

void fn_031b5552(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031b5552 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31b5552u; recomp_jump(c, 0x31b5554u); return;
}

void fn_031b5554(X86 *RECOMP_CTX c) {
    {   /* 031b5554 CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b5554u; recomp_jump(c, 0x31b5558u); return;
}

void fn_031b5558(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b5558u; recomp_jump(c, 0x31b5550u); return; }  /* 031b5558 JE 0x31b5550 */
    c->eip = 0x31b5558u; recomp_jump(c, 0x31b555au); return;
}

void fn_031b555a(X86 *RECOMP_CTX c) {
    c->eip = 0x31b555au; recomp_jump(c, 0x31b5577u); return;  /* 031b555a JMP 0x31b5577 */
}

void fn_031b555c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 031b555c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x31b555cu; recomp_jump(c, 0x31b555fu); return;
}

void fn_031b555f(X86 *RECOMP_CTX c) {
    {   /* 031b555f CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b555fu; recomp_jump(c, 0x31b5563u); return;
}

void fn_031b5563(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b5563u; recomp_jump(c, 0x31b5575u); return; }  /* 031b5563 JNE 0x31b5575 */
    c->eip = 0x31b5563u; recomp_jump(c, 0x31b5565u); return;
}

void fn_031b5565(X86 *RECOMP_CTX c) {
    {   /* 031b5565 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x31b5565u; recomp_jump(c, 0x31b5568u); return;
}

void fn_031b5568(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b5568u; recomp_jump(c, 0x31b5575u); return; }  /* 031b5568 JNE 0x31b5575 */
    c->eip = 0x31b5568u; recomp_jump(c, 0x31b556au); return;
}

void fn_031b556a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031b556a MOV ESI,EAX */
    c->eip = 0x31b556au; recomp_jump(c, 0x31b556cu); return;
}

void fn_031b556c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 031b556c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x31b556cu; recomp_jump(c, 0x31b556fu); return;
}

void fn_031b556f(X86 *RECOMP_CTX c) {
    {   /* 031b556f CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x31b556fu; recomp_jump(c, 0x31b5573u); return;
}

void fn_031b5573(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31b5573u; recomp_jump(c, 0x31b5565u); return; }  /* 031b5573 JE 0x31b5565 */
    c->eip = 0x31b5573u; recomp_jump(c, 0x31b5575u); return;
}

void fn_031b5575(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031b5575 MOV ESI,EAX */
    c->eip = 0x31b5575u; recomp_jump(c, 0x31b5577u); return;
}

void fn_031b5577(X86 *RECOMP_CTX c) {
    {   /* 031b5577 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b5577u; recomp_jump(c, 0x31b5578u); return;
}

void fn_031b5578(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 031b5578 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x31b5578u; recomp_jump(c, 0x31b557bu); return;
}

void fn_031b557b(X86 *RECOMP_CTX c) {
    {   /* 031b557b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b557bu; recomp_jump(c, 0x31b557cu); return;
}

void fn_031b557c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b557c MOV ECX,EDI */
    c->eip = 0x31b557cu; recomp_jump(c, 0x31b557eu); return;
}

void fn_031b557e(X86 *RECOMP_CTX c) {
    {   /* 031b557e CALL 0x31b4550 */
        c->r[4] -= 4; wr32(c->r[4], 0x31b5583u);
        recomp_call(c, 0x31b4550u);
    }
    c->eip = 0x31b557eu; recomp_jump(c, 0x31b5583u); return;
}

void fn_031b5583(X86 *RECOMP_CTX c) {
    {   /* 031b5583 CMP ESI,EBX */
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
    c->eip = 0x31b5583u; recomp_jump(c, 0x31b5585u); return;
}

void fn_031b5585(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31b5585u; recomp_jump(c, 0x31b5530u); return; }  /* 031b5585 JNE 0x31b5530 */
    c->eip = 0x31b5585u; recomp_jump(c, 0x31b5587u); return;
}

void fn_031b5587(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031b5587 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31b5587u; recomp_jump(c, 0x31b558au); return;
}

void fn_031b558a(X86 *RECOMP_CTX c) {
    {   /* 031b558a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31b558au; recomp_jump(c, 0x31b558bu); return;
}

void fn_031b558b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 031b558b MOV dword ptr [EAX],ESI */
    c->eip = 0x31b558bu; recomp_jump(c, 0x31b558du); return;
}

void fn_031b558d(X86 *RECOMP_CTX c) {
    {   /* 031b558d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31b558du; recomp_jump(c, 0x31b558eu); return;
}

void fn_031b558e(X86 *RECOMP_CTX c) {
    {   /* 031b558e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31b558eu; recomp_jump(c, 0x31b558fu); return;
}

void fn_031b558f(X86 *RECOMP_CTX c) {
    {   /* 031b558f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31b558fu; recomp_jump(c, 0x31b5590u); return;
}

void fn_031b5590(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 031b5590 RET 0xc */
}

void fn_031b6cc0(X86 *RECOMP_CTX c) {
    {   /* 031b6cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6cc0u; recomp_jump(c, 0x31b6cc1u); return;
}

void fn_031b6cc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031b6cc1 MOV EBP,ESP */
    c->eip = 0x31b6cc1u; recomp_jump(c, 0x31b6cc3u); return;
}

void fn_031b6cc3(X86 *RECOMP_CTX c) {
    {   /* 031b6cc3 SUB ESP,0x1c */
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
    c->eip = 0x31b6cc3u; recomp_jump(c, 0x31b6cc6u); return;
}

void fn_031b6cc6(X86 *RECOMP_CTX c) {
    {   /* 031b6cc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6cc6u; recomp_jump(c, 0x31b6cc7u); return;
}

void fn_031b6cc7(X86 *RECOMP_CTX c) {
    {   /* 031b6cc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6cc7u; recomp_jump(c, 0x31b6cc8u); return;
}

void fn_031b6cc8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031b6cc8 MOV ESI,ECX */
    c->eip = 0x31b6cc8u; recomp_jump(c, 0x31b6ccau); return;
}

void fn_031b6cca(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3221eb8u));  /* 031b6cca MOV dword ptr [ESI],0x3221eb8 */
    c->eip = 0x31b6ccau; recomp_jump(c, 0x31b6cd0u); return;
}

void fn_031b6cd0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 031b6cd0 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x31b6cd0u; recomp_jump(c, 0x31b6cd7u); return;
}

void fn_031b6cd7(X86 *RECOMP_CTX c) {
    {   /* 031b6cd7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b6cd7u; recomp_jump(c, 0x31b6cd9u); return;
}

void fn_031b6cd9(X86 *RECOMP_CTX c) {
    {   /* 031b6cd9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6cd9u; recomp_jump(c, 0x31b6cdau); return;
}

void fn_031b6cda(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 031b6cda LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x31b6cdau; recomp_jump(c, 0x31b6cddu); return;
}

void fn_031b6cdd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 031b6cdd MOV byte ptr [ESI + 0x8],BL */
    c->eip = 0x31b6cddu; recomp_jump(c, 0x31b6ce0u); return;
}

void fn_031b6ce0(X86 *RECOMP_CTX c) {
    {   /* 031b6ce0 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6ce6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6ce0u; recomp_jump(c, 0x31b6ce6u); return;
}

void fn_031b6ce6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 031b6ce6 LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x31b6ce6u; recomp_jump(c, 0x31b6ce9u); return;
}

void fn_031b6ce9(X86 *RECOMP_CTX c) {
    {   /* 031b6ce9 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6cefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6ce9u; recomp_jump(c, 0x31b6cefu); return;
}

void fn_031b6cef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 031b6cef MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x31b6cefu; recomp_jump(c, 0x31b6cf5u); return;
}

void fn_031b6cf5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 031b6cf5 MOV dword ptr [ESI + 0x88],EBX */
    c->eip = 0x31b6cf5u; recomp_jump(c, 0x31b6cfbu); return;
}

void fn_031b6cfb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 031b6cfb MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x31b6cfbu; recomp_jump(c, 0x31b6d01u); return;
}

void fn_031b6d01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 031b6d01 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x31b6d01u; recomp_jump(c, 0x31b6d07u); return;
}

void fn_031b6d07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa4u);  /* 031b6d07 LEA ECX,dword ptr [ESI + 0xa4] */
    c->eip = 0x31b6d07u; recomp_jump(c, 0x31b6d0du); return;
}

void fn_031b6d0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 031b6d0d MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x31b6d0du; recomp_jump(c, 0x31b6d13u); return;
}

void fn_031b6d13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 031b6d13 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x31b6d13u; recomp_jump(c, 0x31b6d19u); return;
}

void fn_031b6d19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 031b6d19 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x31b6d19u; recomp_jump(c, 0x31b6d1fu); return;
}

void fn_031b6d1f(X86 *RECOMP_CTX c) {
    {   /* 031b6d1f CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d1fu; recomp_jump(c, 0x31b6d25u); return;
}

void fn_031b6d25(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xdcu);  /* 031b6d25 LEA EDI,dword ptr [ESI + 0xdc] */
    c->eip = 0x31b6d25u; recomp_jump(c, 0x31b6d2bu); return;
}

void fn_031b6d2b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b6d2b MOV ECX,EDI */
    c->eip = 0x31b6d2bu; recomp_jump(c, 0x31b6d2du); return;
}

void fn_031b6d2d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 031b6d2d MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x31b6d2du; recomp_jump(c, 0x31b6d33u); return;
}

void fn_031b6d33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 031b6d33 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x31b6d33u; recomp_jump(c, 0x31b6d39u); return;
}

void fn_031b6d39(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 031b6d39 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x31b6d39u; recomp_jump(c, 0x31b6d3fu); return;
}

void fn_031b6d3f(X86 *RECOMP_CTX c) {
    {   /* 031b6d3f CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d3fu; recomp_jump(c, 0x31b6d45u); return;
}

void fn_031b6d45(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0xf8u);  /* 031b6d45 LEA EBX,dword ptr [ESI + 0xf8] */
    c->eip = 0x31b6d45u; recomp_jump(c, 0x31b6d4bu); return;
}

void fn_031b6d4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 031b6d4b MOV ECX,EBX */
    c->eip = 0x31b6d4bu; recomp_jump(c, 0x31b6d4du); return;
}

void fn_031b6d4d(X86 *RECOMP_CTX c) {
    {   /* 031b6d4d CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d4du; recomp_jump(c, 0x31b6d53u); return;
}

void fn_031b6d53(X86 *RECOMP_CTX c) {
    {   /* 031b6d53 PUSH 0x320a804 */
        uint32_t v_ = 0x320a804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6d53u; recomp_jump(c, 0x31b6d58u); return;
}

void fn_031b6d58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031b6d58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31b6d58u; recomp_jump(c, 0x31b6d5bu); return;
}

void fn_031b6d5b(X86 *RECOMP_CTX c) {
    {   /* 031b6d5b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d5bu; recomp_jump(c, 0x31b6d61u); return;
}

void fn_031b6d61(X86 *RECOMP_CTX c) {
    {   /* 031b6d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6d61u; recomp_jump(c, 0x31b6d62u); return;
}

void fn_031b6d62(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031b6d62 MOV ECX,EDI */
    c->eip = 0x31b6d62u; recomp_jump(c, 0x31b6d64u); return;
}

void fn_031b6d64(X86 *RECOMP_CTX c) {
    {   /* 031b6d64 CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d64u; recomp_jump(c, 0x31b6d6au); return;
}

void fn_031b6d6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031b6d6a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31b6d6au; recomp_jump(c, 0x31b6d6du); return;
}

void fn_031b6d6d(X86 *RECOMP_CTX c) {
    {   /* 031b6d6d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d6du; recomp_jump(c, 0x31b6d73u); return;
}

void fn_031b6d73(X86 *RECOMP_CTX c) {
    {   /* 031b6d73 PUSH 0x321d200 */
        uint32_t v_ = 0x321d200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6d73u; recomp_jump(c, 0x31b6d78u); return;
}

void fn_031b6d78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031b6d78 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31b6d78u; recomp_jump(c, 0x31b6d7bu); return;
}

void fn_031b6d7b(X86 *RECOMP_CTX c) {
    {   /* 031b6d7b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d7bu; recomp_jump(c, 0x31b6d81u); return;
}

void fn_031b6d81(X86 *RECOMP_CTX c) {
    {   /* 031b6d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31b6d81u; recomp_jump(c, 0x31b6d82u); return;
}

void fn_031b6d82(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 031b6d82 MOV ECX,EBX */
    c->eip = 0x31b6d82u; recomp_jump(c, 0x31b6d84u); return;
}

void fn_031b6d84(X86 *RECOMP_CTX c) {
    {   /* 031b6d84 CALL dword ptr [0x31db1fc] */
        uint32_t t_ = rd32(0x31db1fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d84u; recomp_jump(c, 0x31b6d8au); return;
}

void fn_031b6d8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031b6d8a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31b6d8au; recomp_jump(c, 0x31b6d8du); return;
}

void fn_031b6d8d(X86 *RECOMP_CTX c) {
    {   /* 031b6d8d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31b6d93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31b6d8du; recomp_jump(c, 0x31b6d93u); return;
}

void fn_031b6d93(X86 *RECOMP_CTX c) {
    {   /* 031b6d93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31b6d93u; recomp_jump(c, 0x31b6d94u); return;
}

void fn_031b6d94(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031b6d94 MOV EAX,ESI */
    c->eip = 0x31b6d94u; recomp_jump(c, 0x31b6d96u); return;
}

void fn_031b6d96(X86 *RECOMP_CTX c) {
    {   /* 031b6d96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31b6d96u; recomp_jump(c, 0x31b6d97u); return;
}

void fn_031b6d97(X86 *RECOMP_CTX c) {
    {   /* 031b6d97 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31b6d97u; recomp_jump(c, 0x31b6d98u); return;
}

void fn_031b6d98(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031b6d98 MOV ESP,EBP */
    c->eip = 0x31b6d98u; recomp_jump(c, 0x31b6d9au); return;
}

void fn_031b6d9a(X86 *RECOMP_CTX c) {
    {   /* 031b6d9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31b6d9au; recomp_jump(c, 0x31b6d9bu); return;
}

void fn_031b6d9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031b6d9b RET */
}

void fn_031b9ad0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031b9ad0 MOV EAX,ECX */
    c->eip = 0x31b9ad0u; recomp_jump(c, 0x31b9ad2u); return;
}

void fn_031b9ad2(X86 *RECOMP_CTX c) {
    {   /* 031b9ad2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31b9ad2u; recomp_jump(c, 0x31b9ad4u); return;
}

void fn_031b9ad4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 031b9ad4 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x31b9ad4u; recomp_jump(c, 0x31b9ad7u); return;
}

void fn_031b9ad7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 031b9ad7 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x31b9ad7u; recomp_jump(c, 0x31b9adau); return;
}

void fn_031b9ada(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 031b9ada MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x31b9adau; recomp_jump(c, 0x31b9addu); return;
}

void fn_031b9add(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031b9add RET */
}

void fn_031c0990(X86 *RECOMP_CTX c) {
    {   /* 031c0990 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0990u; recomp_jump(c, 0x31c0991u); return;
}

void fn_031c0991(X86 *RECOMP_CTX c) {
    {   /* 031c0991 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0991u; recomp_jump(c, 0x31c0992u); return;
}

void fn_031c0992(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031c0992 MOV ESI,ECX */
    c->eip = 0x31c0992u; recomp_jump(c, 0x31c0994u); return;
}

void fn_031c0994(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x32224fcu));  /* 031c0994 MOV dword ptr [ESI],0x32224fc */
    c->eip = 0x31c0994u; recomp_jump(c, 0x31c099au); return;
}

void fn_031c099a(X86 *RECOMP_CTX c) {
    {   /* 031c099a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c099au; recomp_jump(c, 0x31c099bu); return;
}

void fn_031c099b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 031c099b MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x31c099bu; recomp_jump(c, 0x31c09a2u); return;
}

void fn_031c09a2(X86 *RECOMP_CTX c) {
    {   /* 031c09a2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c09a2u; recomp_jump(c, 0x31c09a4u); return;
}

void fn_031c09a4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x18u);  /* 031c09a4 LEA EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x31c09a4u; recomp_jump(c, 0x31c09a7u); return;
}

void fn_031c09a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031c09a7 MOV ECX,EDI */
    c->eip = 0x31c09a7u; recomp_jump(c, 0x31c09a9u); return;
}

void fn_031c09a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 031c09a9 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x31c09a9u; recomp_jump(c, 0x31c09acu); return;
}

void fn_031c09ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 031c09ac MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x31c09acu; recomp_jump(c, 0x31c09afu); return;
}

void fn_031c09af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 031c09af MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x31c09afu; recomp_jump(c, 0x31c09b2u); return;
}

void fn_031c09b2(X86 *RECOMP_CTX c) {
    {   /* 031c09b2 CALL 0x31c0b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c09b7u);
        recomp_call(c, 0x31c0b60u);
    }
    c->eip = 0x31c09b2u; recomp_jump(c, 0x31c09b7u); return;
}

void fn_031c09b7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031c09b7 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31c09b7u; recomp_jump(c, 0x31c09bau); return;
}

void fn_031c09ba(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 031c09ba MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x31c09bau; recomp_jump(c, 0x31c09beu); return;
}

void fn_031c09be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c09be MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c09beu; recomp_jump(c, 0x31c09c1u); return;
}

void fn_031c09c1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031c09c1 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31c09c1u; recomp_jump(c, 0x31c09c4u); return;
}

void fn_031c09c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c09c4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c09c4u; recomp_jump(c, 0x31c09c7u); return;
}

void fn_031c09c7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031c09c7 MOV dword ptr [EAX],EAX */
    c->eip = 0x31c09c7u; recomp_jump(c, 0x31c09c9u); return;
}

void fn_031c09c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c09c9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c09c9u; recomp_jump(c, 0x31c09ccu); return;
}

void fn_031c09cc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031c09cc MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31c09ccu; recomp_jump(c, 0x31c09cfu); return;
}

void fn_031c09cf(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031c09cf MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31c09cfu; recomp_jump(c, 0x31c09d2u); return;
}

void fn_031c09d2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x34u);  /* 031c09d2 LEA EDI,dword ptr [ESI + 0x34] */
    c->eip = 0x31c09d2u; recomp_jump(c, 0x31c09d5u); return;
}

void fn_031c09d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031c09d5 MOV ECX,EDI */
    c->eip = 0x31c09d5u; recomp_jump(c, 0x31c09d7u); return;
}

void fn_031c09d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 031c09d7 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x31c09d7u; recomp_jump(c, 0x31c09dau); return;
}

void fn_031c09da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 031c09da MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x31c09dau; recomp_jump(c, 0x31c09ddu); return;
}

void fn_031c09dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 031c09dd MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x31c09ddu; recomp_jump(c, 0x31c09e0u); return;
}

void fn_031c09e0(X86 *RECOMP_CTX c) {
    {   /* 031c09e0 CALL 0x31c0c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c09e5u);
        recomp_call(c, 0x31c0c90u);
    }
    c->eip = 0x31c09e0u; recomp_jump(c, 0x31c09e5u); return;
}

void fn_031c09e5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031c09e5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31c09e5u; recomp_jump(c, 0x31c09e8u); return;
}

void fn_031c09e8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 031c09e8 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x31c09e8u; recomp_jump(c, 0x31c09ecu); return;
}

void fn_031c09ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c09ec MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c09ecu; recomp_jump(c, 0x31c09efu); return;
}

void fn_031c09ef(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031c09ef MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31c09efu; recomp_jump(c, 0x31c09f2u); return;
}

void fn_031c09f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c09f2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c09f2u; recomp_jump(c, 0x31c09f5u); return;
}

void fn_031c09f5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031c09f5 MOV dword ptr [EAX],EAX */
    c->eip = 0x31c09f5u; recomp_jump(c, 0x31c09f7u); return;
}

void fn_031c09f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c09f7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c09f7u; recomp_jump(c, 0x31c09fau); return;
}

void fn_031c09fa(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031c09fa MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31c09fau; recomp_jump(c, 0x31c09fdu); return;
}

void fn_031c09fd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031c09fd MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31c09fdu; recomp_jump(c, 0x31c0a00u); return;
}

void fn_031c0a00(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x40u);  /* 031c0a00 LEA EDI,dword ptr [ESI + 0x40] */
    c->eip = 0x31c0a00u; recomp_jump(c, 0x31c0a03u); return;
}

void fn_031c0a03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031c0a03 MOV ECX,EDI */
    c->eip = 0x31c0a03u; recomp_jump(c, 0x31c0a05u); return;
}

void fn_031c0a05(X86 *RECOMP_CTX c) {
    {   /* 031c0a05 CALL 0x31c0c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c0a0au);
        recomp_call(c, 0x31c0c90u);
    }
    c->eip = 0x31c0a05u; recomp_jump(c, 0x31c0a0au); return;
}

void fn_031c0a0a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031c0a0a MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31c0a0au; recomp_jump(c, 0x31c0a0du); return;
}

void fn_031c0a0d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 031c0a0d MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x31c0a0du; recomp_jump(c, 0x31c0a11u); return;
}

void fn_031c0a11(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c0a11 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c0a11u; recomp_jump(c, 0x31c0a14u); return;
}

void fn_031c0a14(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031c0a14 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31c0a14u; recomp_jump(c, 0x31c0a17u); return;
}

void fn_031c0a17(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c0a17 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c0a17u; recomp_jump(c, 0x31c0a1au); return;
}

void fn_031c0a1a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031c0a1a MOV dword ptr [EAX],EAX */
    c->eip = 0x31c0a1au; recomp_jump(c, 0x31c0a1cu); return;
}

void fn_031c0a1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c0a1c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c0a1cu; recomp_jump(c, 0x31c0a1fu); return;
}

void fn_031c0a1f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031c0a1f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31c0a1fu; recomp_jump(c, 0x31c0a22u); return;
}

void fn_031c0a22(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031c0a22 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31c0a22u; recomp_jump(c, 0x31c0a25u); return;
}

void fn_031c0a25(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4cu);  /* 031c0a25 LEA EDI,dword ptr [ESI + 0x4c] */
    c->eip = 0x31c0a25u; recomp_jump(c, 0x31c0a28u); return;
}

void fn_031c0a28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031c0a28 MOV ECX,EDI */
    c->eip = 0x31c0a28u; recomp_jump(c, 0x31c0a2au); return;
}

void fn_031c0a2a(X86 *RECOMP_CTX c) {
    {   /* 031c0a2a CALL 0x31c0b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c0a2fu);
        recomp_call(c, 0x31c0b60u);
    }
    c->eip = 0x31c0a2au; recomp_jump(c, 0x31c0a2fu); return;
}

void fn_031c0a2f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031c0a2f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31c0a2fu; recomp_jump(c, 0x31c0a32u); return;
}

void fn_031c0a32(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 031c0a32 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x31c0a32u; recomp_jump(c, 0x31c0a36u); return;
}

void fn_031c0a36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c0a36 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c0a36u; recomp_jump(c, 0x31c0a39u); return;
}

void fn_031c0a39(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031c0a39 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31c0a39u; recomp_jump(c, 0x31c0a3cu); return;
}

void fn_031c0a3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c0a3c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c0a3cu; recomp_jump(c, 0x31c0a3fu); return;
}

void fn_031c0a3f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031c0a3f MOV dword ptr [EAX],EAX */
    c->eip = 0x31c0a3fu; recomp_jump(c, 0x31c0a41u); return;
}

void fn_031c0a41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031c0a41 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31c0a41u; recomp_jump(c, 0x31c0a44u); return;
}

void fn_031c0a44(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031c0a44 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31c0a44u; recomp_jump(c, 0x31c0a47u); return;
}

void fn_031c0a47(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031c0a47 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31c0a47u; recomp_jump(c, 0x31c0a4au); return;
}

void fn_031c0a4a(X86 *RECOMP_CTX c) {
    {   /* 031c0a4a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31c0a4au; recomp_jump(c, 0x31c0a4bu); return;
}

void fn_031c0a4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 031c0a4b MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x31c0a4bu; recomp_jump(c, 0x31c0a4eu); return;
}

void fn_031c0a4e(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x60u), (uint16_t)((uint16_t)c->r[3]));  /* 031c0a4e MOV word ptr [ESI + 0x60],BX */
    c->eip = 0x31c0a4eu; recomp_jump(c, 0x31c0a52u); return;
}

void fn_031c0a52(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x62u), (uint8_t)(0x1u));  /* 031c0a52 MOV byte ptr [ESI + 0x62],0x1 */
    c->eip = 0x31c0a52u; recomp_jump(c, 0x31c0a56u); return;
}

void fn_031c0a56(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x68u), (uint8_t)(0x1u));  /* 031c0a56 MOV byte ptr [ESI + 0x68],0x1 */
    c->eip = 0x31c0a56u; recomp_jump(c, 0x31c0a5au); return;
}

void fn_031c0a5a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031c0a5a MOV EAX,ESI */
    c->eip = 0x31c0a5au; recomp_jump(c, 0x31c0a5cu); return;
}

void fn_031c0a5c(X86 *RECOMP_CTX c) {
    {   /* 031c0a5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31c0a5cu; recomp_jump(c, 0x31c0a5du); return;
}

void fn_031c0a5d(X86 *RECOMP_CTX c) {
    {   /* 031c0a5d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31c0a5du; recomp_jump(c, 0x31c0a5eu); return;
}

void fn_031c0a5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031c0a5e RET */
}

void fn_031c0b60(X86 *RECOMP_CTX c) {
    {   /* 031c0b60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b60u; recomp_jump(c, 0x31c0b61u); return;
}

void fn_031c0b61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031c0b61 MOV EBP,ESP */
    c->eip = 0x31c0b61u; recomp_jump(c, 0x31c0b63u); return;
}

void fn_031c0b63(X86 *RECOMP_CTX c) {
    {   /* 031c0b63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b63u; recomp_jump(c, 0x31c0b65u); return;
}

void fn_031c0b65(X86 *RECOMP_CTX c) {
    {   /* 031c0b65 PUSH 0x31caf30 */
        uint32_t v_ = 0x31caf30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b65u; recomp_jump(c, 0x31c0b6au); return;
}

void fn_031c0b6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 031c0b6a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x31c0b6au; recomp_jump(c, 0x31c0b70u); return;
}

void fn_031c0b70(X86 *RECOMP_CTX c) {
    {   /* 031c0b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b70u; recomp_jump(c, 0x31c0b71u); return;
}

void fn_031c0b71(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 031c0b71 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x31c0b71u; recomp_jump(c, 0x31c0b78u); return;
}

void fn_031c0b78(X86 *RECOMP_CTX c) {
    {   /* 031c0b78 SUB ESP,0x24 */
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
    c->eip = 0x31c0b78u; recomp_jump(c, 0x31c0b7bu); return;
}

void fn_031c0b7b(X86 *RECOMP_CTX c) {
    {   /* 031c0b7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b7bu; recomp_jump(c, 0x31c0b7cu); return;
}

void fn_031c0b7c(X86 *RECOMP_CTX c) {
    {   /* 031c0b7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b7cu; recomp_jump(c, 0x31c0b7du); return;
}

void fn_031c0b7d(X86 *RECOMP_CTX c) {
    {   /* 031c0b7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b7du; recomp_jump(c, 0x31c0b7eu); return;
}

void fn_031c0b7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 031c0b7e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x31c0b7eu; recomp_jump(c, 0x31c0b81u); return;
}

void fn_031c0b81(X86 *RECOMP_CTX c) {
    {   /* 031c0b81 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c0b81u; recomp_jump(c, 0x31c0b83u); return;
}

void fn_031c0b83(X86 *RECOMP_CTX c) {
    {   /* 031c0b83 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c0b88u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x31c0b83u; recomp_jump(c, 0x31c0b88u); return;
}

void fn_031c0b88(X86 *RECOMP_CTX c) {
    {   /* 031c0b88 ADD ESP,0x4 */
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
    c->eip = 0x31c0b88u; recomp_jump(c, 0x31c0b8bu); return;
}

void fn_031c0b8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031c0b8b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31c0b8bu; recomp_jump(c, 0x31c0b8eu); return;
}

void fn_031c0b8e(X86 *RECOMP_CTX c) {
    {   /* 031c0b8e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c0b8eu; recomp_jump(c, 0x31c0b90u); return;
}

void fn_031c0b90(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 031c0b90 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x31c0b90u; recomp_jump(c, 0x31c0b93u); return;
}

void fn_031c0b93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 031c0b93 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x31c0b93u; recomp_jump(c, 0x31c0b96u); return;
}

void fn_031c0b96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 031c0b96 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x31c0b96u; recomp_jump(c, 0x31c0b99u); return;
}

void fn_031c0b99(X86 *RECOMP_CTX c) {
    {   /* 031c0b99 CMP EAX,EDX */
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
    c->eip = 0x31c0b99u; recomp_jump(c, 0x31c0b9bu); return;
}

void fn_031c0b9b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c0b9bu; recomp_jump(c, 0x31c0b9fu); return; }  /* 031c0b9b JE 0x31c0b9f */
    c->eip = 0x31c0b9bu; recomp_jump(c, 0x31c0b9du); return;
}

void fn_031c0b9d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031c0b9d MOV dword ptr [EAX],EDX */
    c->eip = 0x31c0b9du; recomp_jump(c, 0x31c0b9fu); return;
}

void fn_031c0b9f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 031c0b9f MOV EBX,0x1 */
    c->eip = 0x31c0b9fu; recomp_jump(c, 0x31c0ba4u); return;
}

void fn_031c0ba4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 031c0ba4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x31c0ba4u; recomp_jump(c, 0x31c0ba7u); return;
}

void fn_031c0ba7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 031c0ba7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x31c0ba7u; recomp_jump(c, 0x31c0baau); return;
}

void fn_031c0baa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 031c0baa LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x31c0baau; recomp_jump(c, 0x31c0badu); return;
}

void fn_031c0bad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 031c0bad MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x31c0badu; recomp_jump(c, 0x31c0bb0u); return;
}

void fn_031c0bb0(X86 *RECOMP_CTX c) {
    {   /* 031c0bb0 CMP ECX,EDX */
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
    c->eip = 0x31c0bb0u; recomp_jump(c, 0x31c0bb2u); return;
}

void fn_031c0bb2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c0bb2u; recomp_jump(c, 0x31c0bb6u); return; }  /* 031c0bb2 JE 0x31c0bb6 */
    c->eip = 0x31c0bb2u; recomp_jump(c, 0x31c0bb4u); return;
}

void fn_031c0bb4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031c0bb4 MOV dword ptr [ECX],EDX */
    c->eip = 0x31c0bb4u; recomp_jump(c, 0x31c0bb6u); return;
}

void fn_031c0bb6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 031c0bb6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x31c0bb6u; recomp_jump(c, 0x31c0bbdu); return;
}

void fn_031c0bbd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 031c0bbd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x31c0bbdu; recomp_jump(c, 0x31c0bc0u); return;
}

void fn_031c0bc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 031c0bc0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x31c0bc0u; recomp_jump(c, 0x31c0bc3u); return;
}

void fn_031c0bc3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 031c0bc3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x31c0bc3u; recomp_jump(c, 0x31c0bc6u); return;
}

void fn_031c0bc6(X86 *RECOMP_CTX c) {
    {   /* 031c0bc6 CMP ECX,EDX */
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
    c->eip = 0x31c0bc6u; recomp_jump(c, 0x31c0bc8u); return;
}

void fn_031c0bc8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c0bc8u; recomp_jump(c, 0x31c0bccu); return; }  /* 031c0bc8 JE 0x31c0bcc */
    c->eip = 0x31c0bc8u; recomp_jump(c, 0x31c0bcau); return;
}

void fn_031c0bca(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031c0bca MOV dword ptr [ECX],EDX */
    c->eip = 0x31c0bcau; recomp_jump(c, 0x31c0bccu); return;
}

void fn_031c0bcc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 031c0bcc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x31c0bccu; recomp_jump(c, 0x31c0bd3u); return;
}

void fn_031c0bd3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 031c0bd3 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x31c0bd3u; recomp_jump(c, 0x31c0bd6u); return;
}

void fn_031c0bd6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 031c0bd6 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x31c0bd6u; recomp_jump(c, 0x31c0bd9u); return;
}

void fn_031c0bd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031c0bd9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31c0bd9u; recomp_jump(c, 0x31c0bdcu); return;
}

void fn_031c0bdc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 031c0bdc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x31c0bdcu; recomp_jump(c, 0x31c0be3u); return;
}

void fn_031c0be3(X86 *RECOMP_CTX c) {
    {   /* 031c0be3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31c0be3u; recomp_jump(c, 0x31c0be4u); return;
}

void fn_031c0be4(X86 *RECOMP_CTX c) {
    {   /* 031c0be4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31c0be4u; recomp_jump(c, 0x31c0be5u); return;
}

void fn_031c0be5(X86 *RECOMP_CTX c) {
    {   /* 031c0be5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31c0be5u; recomp_jump(c, 0x31c0be6u); return;
}

void fn_031c0be6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031c0be6 MOV ESP,EBP */
    c->eip = 0x31c0be6u; recomp_jump(c, 0x31c0be8u); return;
}

void fn_031c0be8(X86 *RECOMP_CTX c) {
    {   /* 031c0be8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31c0be8u; recomp_jump(c, 0x31c0be9u); return;
}

void fn_031c0be9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031c0be9 RET */
}

void fn_031c1f92(X86 *RECOMP_CTX c) {
    {   /* 031c1f92 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1f92u; recomp_jump(c, 0x31c1f94u); return;
}

void fn_031c1f94(X86 *RECOMP_CTX c) {
    {   /* 031c1f94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1f94u; recomp_jump(c, 0x31c1f95u); return;
}

void fn_031c1f95(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 031c1f95 MOV EDI,ECX */
    c->eip = 0x31c1f95u; recomp_jump(c, 0x31c1f97u); return;
}

void fn_031c1f97(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c1f97u; recomp_jump(c, 0x31c1f9du); return; }  /* 031c1f97 JE 0x31c1f9d */
    c->eip = 0x31c1f97u; recomp_jump(c, 0x31c1f99u); return;
}

void fn_031c1f99(X86 *RECOMP_CTX c) {
    {   /* 031c1f99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1f99u; recomp_jump(c, 0x31c1f9bu); return;
}

void fn_031c1f9b(X86 *RECOMP_CTX c) {
    {   /* 031c1f9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31c1f9bu; recomp_jump(c, 0x31c1f9cu); return;
}

void fn_031c1f9c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031c1f9c RET */
}

void fn_031c1f9d(X86 *RECOMP_CTX c) {
    {   /* 031c1f9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1f9du; recomp_jump(c, 0x31c1f9eu); return;
}

void fn_031c1f9e(X86 *RECOMP_CTX c) {
    {   /* 031c1f9e PUSH 0x430 */
        uint32_t v_ = 0x430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1f9eu; recomp_jump(c, 0x31c1fa3u); return;
}

void fn_031c1fa3(X86 *RECOMP_CTX c) {
    {   /* 031c1fa3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c1fa8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x31c1fa3u; recomp_jump(c, 0x31c1fa8u); return;
}

void fn_031c1fa8(X86 *RECOMP_CTX c) {
    {   /* 031c1fa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1fa8u; recomp_jump(c, 0x31c1faau); return;
}

void fn_031c1faa(X86 *RECOMP_CTX c) {
    {   /* 031c1faa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x31c1faau; recomp_jump(c, 0x31c1fabu); return;
}

void fn_031c1fab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c1fabu; recomp_jump(c, 0x31c1fb8u); return; }  /* 031c1fab JE 0x31c1fb8 */
    c->eip = 0x31c1fabu; recomp_jump(c, 0x31c1fadu); return;
}

void fn_031c1fad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031c1fad MOV ECX,EAX */
    c->eip = 0x31c1fadu; recomp_jump(c, 0x31c1fafu); return;
}

void fn_031c1faf(X86 *RECOMP_CTX c) {
    {   /* 031c1faf CALL 0x31c2b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c1fb4u);
        recomp_call(c, 0x31c2b90u);
    }
    c->eip = 0x31c1fafu; recomp_jump(c, 0x31c1fb4u); return;
}

void fn_031c1fb4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031c1fb4 MOV ESI,EAX */
    c->eip = 0x31c1fb4u; recomp_jump(c, 0x31c1fb6u); return;
}

void fn_031c1fb6(X86 *RECOMP_CTX c) {
    c->eip = 0x31c1fb6u; recomp_jump(c, 0x31c1fbau); return;  /* 031c1fb6 JMP 0x31c1fba */
}

void fn_031c1fb8(X86 *RECOMP_CTX c) {
    {   /* 031c1fb8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1fb8u; recomp_jump(c, 0x31c1fbau); return;
}

void fn_031c1fba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031c1fba MOV EAX,dword ptr [ESI] */
    c->eip = 0x31c1fbau; recomp_jump(c, 0x31c1fbcu); return;
}

void fn_031c1fbc(X86 *RECOMP_CTX c) {
    {   /* 031c1fbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1fbcu; recomp_jump(c, 0x31c1fbdu); return;
}

void fn_031c1fbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031c1fbd MOV ECX,ESI */
    c->eip = 0x31c1fbdu; recomp_jump(c, 0x31c1fbfu); return;
}

void fn_031c1fbf(X86 *RECOMP_CTX c) {
    {   /* 031c1fbf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x31c1fc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31c1fbfu; recomp_jump(c, 0x31c1fc2u); return;
}

void fn_031c1fc2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 031c1fc2 MOV EDI,EAX */
    c->eip = 0x31c1fc2u; recomp_jump(c, 0x31c1fc4u); return;
}

void fn_031c1fc4(X86 *RECOMP_CTX c) {
    {   /* 031c1fc4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1fc4u; recomp_jump(c, 0x31c1fc6u); return;
}

void fn_031c1fc6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31c1fc6u; recomp_jump(c, 0x31c1fcfu); return; }  /* 031c1fc6 JNE 0x31c1fcf */
    c->eip = 0x31c1fc6u; recomp_jump(c, 0x31c1fc8u); return;
}

void fn_031c1fc8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031c1fc8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31c1fc8u; recomp_jump(c, 0x31c1fcau); return;
}

void fn_031c1fca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031c1fca MOV ECX,ESI */
    c->eip = 0x31c1fcau; recomp_jump(c, 0x31c1fccu); return;
}

void fn_031c1fcc(X86 *RECOMP_CTX c) {
    {   /* 031c1fcc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x31c1fcfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31c1fccu; recomp_jump(c, 0x31c1fcfu); return;
}

void fn_031c1fcf(X86 *RECOMP_CTX c) {
    {   /* 031c1fcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31c1fcfu; recomp_jump(c, 0x31c1fd0u); return;
}

void fn_031c1fd0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 031c1fd0 MOV EAX,EDI */
    c->eip = 0x31c1fd0u; recomp_jump(c, 0x31c1fd2u); return;
}

void fn_031c1fd2(X86 *RECOMP_CTX c) {
    {   /* 031c1fd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31c1fd2u; recomp_jump(c, 0x31c1fd3u); return;
}

void fn_031c1fd3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031c1fd3 RET */
}

void fn_031c1fd4(X86 *RECOMP_CTX c) {
    {   /* 031c1fd4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1fd4u; recomp_jump(c, 0x31c1fd6u); return;
}

void fn_031c1fd6(X86 *RECOMP_CTX c) {
    {   /* 031c1fd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1fd6u; recomp_jump(c, 0x31c1fd7u); return;
}

void fn_031c1fd7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 031c1fd7 MOV EDI,ECX */
    c->eip = 0x31c1fd7u; recomp_jump(c, 0x31c1fd9u); return;
}

void fn_031c1fd9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c1fd9u; recomp_jump(c, 0x31c1fdfu); return; }  /* 031c1fd9 JE 0x31c1fdf */
    c->eip = 0x31c1fd9u; recomp_jump(c, 0x31c1fdbu); return;
}

void fn_031c1fdb(X86 *RECOMP_CTX c) {
    {   /* 031c1fdb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1fdbu; recomp_jump(c, 0x31c1fddu); return;
}

void fn_031c1fdd(X86 *RECOMP_CTX c) {
    {   /* 031c1fdd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31c1fddu; recomp_jump(c, 0x31c1fdeu); return;
}

void fn_031c1fde(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031c1fde RET */
}

void fn_031c1fdf(X86 *RECOMP_CTX c) {
    {   /* 031c1fdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1fdfu; recomp_jump(c, 0x31c1fe0u); return;
}

void fn_031c1fe0(X86 *RECOMP_CTX c) {
    {   /* 031c1fe0 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1fe0u; recomp_jump(c, 0x31c1fe2u); return;
}

void fn_031c1fe2(X86 *RECOMP_CTX c) {
    {   /* 031c1fe2 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c1fe7u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x31c1fe2u; recomp_jump(c, 0x31c1fe7u); return;
}

void fn_031c1fe7(X86 *RECOMP_CTX c) {
    {   /* 031c1fe7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1fe7u; recomp_jump(c, 0x31c1fe9u); return;
}

void fn_031c1fe9(X86 *RECOMP_CTX c) {
    {   /* 031c1fe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x31c1fe9u; recomp_jump(c, 0x31c1feau); return;
}

void fn_031c1fea(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c1feau; recomp_jump(c, 0x31c1ff7u); return; }  /* 031c1fea JE 0x31c1ff7 */
    c->eip = 0x31c1feau; recomp_jump(c, 0x31c1fecu); return;
}

void fn_031c1fec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031c1fec MOV ECX,EAX */
    c->eip = 0x31c1fecu; recomp_jump(c, 0x31c1feeu); return;
}

void fn_031c1fee(X86 *RECOMP_CTX c) {
    {   /* 031c1fee CALL 0x31c0990 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c1ff3u);
        recomp_call(c, 0x31c0990u);
    }
    c->eip = 0x31c1feeu; recomp_jump(c, 0x31c1ff3u); return;
}

void fn_031c1ff3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 031c1ff3 MOV ESI,EAX */
    c->eip = 0x31c1ff3u; recomp_jump(c, 0x31c1ff5u); return;
}

void fn_031c1ff5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c1ff5u; recomp_jump(c, 0x31c1ff9u); return;  /* 031c1ff5 JMP 0x31c1ff9 */
}

void fn_031c1ff7(X86 *RECOMP_CTX c) {
    {   /* 031c1ff7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c1ff7u; recomp_jump(c, 0x31c1ff9u); return;
}

void fn_031c1ff9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031c1ff9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31c1ff9u; recomp_jump(c, 0x31c1ffbu); return;
}

void fn_031c1ffb(X86 *RECOMP_CTX c) {
    {   /* 031c1ffb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c1ffbu; recomp_jump(c, 0x31c1ffcu); return;
}

void fn_031c1ffc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031c1ffc MOV ECX,ESI */
    c->eip = 0x31c1ffcu; recomp_jump(c, 0x31c1ffeu); return;
}

void fn_031c1ffe(X86 *RECOMP_CTX c) {
    {   /* 031c1ffe CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x31c2001u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31c1ffeu; recomp_jump(c, 0x31c2001u); return;
}

void fn_031c2001(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 031c2001 MOV EDI,EAX */
    c->eip = 0x31c2001u; recomp_jump(c, 0x31c2003u); return;
}

void fn_031c2003(X86 *RECOMP_CTX c) {
    {   /* 031c2003 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c2003u; recomp_jump(c, 0x31c2005u); return;
}

void fn_031c2005(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x31c2005u; recomp_jump(c, 0x31c200eu); return; }  /* 031c2005 JNE 0x31c200e */
    c->eip = 0x31c2005u; recomp_jump(c, 0x31c2007u); return;
}

void fn_031c2007(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 031c2007 MOV EAX,dword ptr [ESI] */
    c->eip = 0x31c2007u; recomp_jump(c, 0x31c2009u); return;
}

void fn_031c2009(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031c2009 MOV ECX,ESI */
    c->eip = 0x31c2009u; recomp_jump(c, 0x31c200bu); return;
}

void fn_031c200b(X86 *RECOMP_CTX c) {
    {   /* 031c200b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x31c200eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31c200bu; recomp_jump(c, 0x31c200eu); return;
}

void fn_031c200e(X86 *RECOMP_CTX c) {
    {   /* 031c200e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31c200eu; recomp_jump(c, 0x31c200fu); return;
}

void fn_031c200f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 031c200f MOV EAX,EDI */
    c->eip = 0x31c200fu; recomp_jump(c, 0x31c2011u); return;
}

void fn_031c2011(X86 *RECOMP_CTX c) {
    {   /* 031c2011 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31c2011u; recomp_jump(c, 0x31c2012u); return;
}

void fn_031c2012(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031c2012 RET */
}

void fn_031c3df0(X86 *RECOMP_CTX c) {
    {   /* 031c3df0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3df0u; recomp_jump(c, 0x31c3df1u); return;
}

void fn_031c3df1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031c3df1 MOV EBP,ESP */
    c->eip = 0x31c3df1u; recomp_jump(c, 0x31c3df3u); return;
}

void fn_031c3df3(X86 *RECOMP_CTX c) {
    {   /* 031c3df3 SUB ESP,0x4c */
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
    c->eip = 0x31c3df3u; recomp_jump(c, 0x31c3df6u); return;
}

void fn_031c3df6(X86 *RECOMP_CTX c) {
    {   /* 031c3df6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3df6u; recomp_jump(c, 0x31c3df7u); return;
}

void fn_031c3df7(X86 *RECOMP_CTX c) {
    {   /* 031c3df7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3df7u; recomp_jump(c, 0x31c3df8u); return;
}

void fn_031c3df8(X86 *RECOMP_CTX c) {
    {   /* 031c3df8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3df8u; recomp_jump(c, 0x31c3df9u); return;
}

void fn_031c3df9(X86 *RECOMP_CTX c) {
    {   /* 031c3df9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3df9u; recomp_jump(c, 0x31c3dfbu); return;
}

void fn_031c3dfb(X86 *RECOMP_CTX c) {
    {   /* 031c3dfb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3dfbu; recomp_jump(c, 0x31c3dfdu); return;
}

void fn_031c3dfd(X86 *RECOMP_CTX c) {
    {   /* 031c3dfd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3dfdu; recomp_jump(c, 0x31c3dffu); return;
}

void fn_031c3dff(X86 *RECOMP_CTX c) {
    {   /* 031c3dff PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3dffu; recomp_jump(c, 0x31c3e01u); return;
}

void fn_031c3e01(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 031c3e01 MOV EDI,ECX */
    c->eip = 0x31c3e01u; recomp_jump(c, 0x31c3e03u); return;
}

void fn_031c3e03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b974u);  /* 031c3e03 MOV ECX,dword ptr [0x323b974] */
    c->eip = 0x31c3e03u; recomp_jump(c, 0x31c3e09u); return;
}

void fn_031c3e09(X86 *RECOMP_CTX c) {
    {   /* 031c3e09 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3e09u; recomp_jump(c, 0x31c3e0bu); return;
}

void fn_031c3e0b(X86 *RECOMP_CTX c) {
    {   /* 031c3e0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3e0bu; recomp_jump(c, 0x31c3e0cu); return;
}

void fn_031c3e0c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 031c3e0c MOV ESI,EDX */
    c->eip = 0x31c3e0cu; recomp_jump(c, 0x31c3e0eu); return;
}

void fn_031c3e0e(X86 *RECOMP_CTX c) {
    {   /* 031c3e0e CALL 0x3018550 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c3e13u);
        recomp_call(c, 0x3018550u);
    }
    c->eip = 0x31c3e0eu; recomp_jump(c, 0x31c3e13u); return;
}

void fn_031c3e13(X86 *RECOMP_CTX c) {
    {   /* 031c3e13 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3e13u; recomp_jump(c, 0x31c3e18u); return;
}

void fn_031c3e18(X86 *RECOMP_CTX c) {
    {   /* 031c3e18 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3e18u; recomp_jump(c, 0x31c3e1au); return;
}

void fn_031c3e1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031c3e1a MOV ECX,EAX */
    c->eip = 0x31c3e1au; recomp_jump(c, 0x31c3e1cu); return;
}

void fn_031c3e1c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031c3e1c MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31c3e1cu; recomp_jump(c, 0x31c3e1fu); return;
}

void fn_031c3e1f(X86 *RECOMP_CTX c) {
    {   /* 031c3e1f CALL 0x3014ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c3e24u);
        recomp_call(c, 0x3014ba0u);
    }
    c->eip = 0x31c3e1fu; recomp_jump(c, 0x31c3e24u); return;
}

void fn_031c3e24(X86 *RECOMP_CTX c) {
    {   /* 031c3e24 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3e24u; recomp_jump(c, 0x31c3e26u); return;
}

void fn_031c3e26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xffffffffu);  /* 031c3e26 LEA ECX,dword ptr [EDI + -0x1] */
    c->eip = 0x31c3e26u; recomp_jump(c, 0x31c3e29u); return;
}

void fn_031c3e29(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 031c3e29 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x31c3e29u; recomp_jump(c, 0x31c3e2cu); return;
}

void fn_031c3e2c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 031c3e2c FILD dword ptr [EBP + -0x8] */
    c->eip = 0x31c3e2cu; recomp_jump(c, 0x31c3e2fu); return;
}

void fn_031c3e2f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[0] + 0x18u));  /* 031c3e2f MOV EBX,dword ptr [EAX + 0x18] */
    c->eip = 0x31c3e2fu; recomp_jump(c, 0x31c3e32u); return;
}

void fn_031c3e32(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 031c3e32 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x31c3e32u; recomp_jump(c, 0x31c3e35u); return;
}

void fn_031c3e35(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 031c3e35 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x31c3e35u; recomp_jump(c, 0x31c3e3cu); return;
}

void fn_031c3e3c(X86 *RECOMP_CTX c) {
    {   /* 031c3e3c FDIVR float ptr [0x31ddde4] */
        double v_ = (double)rdf32(0x31ddde4u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x31c3e3cu; recomp_jump(c, 0x31c3e42u); return;
}

void fn_031c3e42(X86 *RECOMP_CTX c) {
    {   /* 031c3e42 FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31c3e42u; recomp_jump(c, 0x31c3e45u); return;
}

void fn_031c3e45(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x31c3e45u; recomp_jump(c, 0x31c3f0eu); return; }  /* 031c3e45 JLE 0x31c3f0e */
    c->eip = 0x31c3e45u; recomp_jump(c, 0x31c3e4bu); return;
}

void fn_031c3e4b(X86 *RECOMP_CTX c) {
    c->eip = 0x31c3e4bu; recomp_jump(c, 0x31c3e50u); return;  /* 031c3e4b JMP 0x31c3e50 */
}

void fn_031c3e50(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 031c3e50 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x31c3e50u; recomp_jump(c, 0x31c3e53u); return;
}

void fn_031c3e53(X86 *RECOMP_CTX c) {
    {   /* 031c3e53 FMUL float ptr [EBP + -0xc] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31c3e53u; recomp_jump(c, 0x31c3e56u); return;
}

void fn_031c3e56(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 031c3e56 FLD float ptr [EBP + 0x8] */
    c->eip = 0x31c3e56u; recomp_jump(c, 0x31c3e59u); return;
}

void fn_031c3e59(X86 *RECOMP_CTX c) {
    {   /* 031c3e59 CALL 0x31c459e */
        c->r[4] -= 4; wr32(c->r[4], 0x31c3e5eu);
        recomp_call(c, 0x31c459eu);
    }
    c->eip = 0x31c3e59u; recomp_jump(c, 0x31c3e5eu); return;
}

void fn_031c3e5e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffeu), c->fpu_cw);  /* 031c3e5e FNSTCW word ptr [EBP + -0x2] */
    c->eip = 0x31c3e5eu; recomp_jump(c, 0x31c3e61u); return;
}

void fn_031c3e61(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffeu)));  /* 031c3e61 MOVZX EAX,word ptr [EBP + -0x2] */
    c->eip = 0x31c3e61u; recomp_jump(c, 0x31c3e65u); return;
}

void fn_031c3e65(X86 *RECOMP_CTX c) {
    {   /* 031c3e65 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3e65u; recomp_jump(c, 0x31c3e68u); return;
}

void fn_031c3e68(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 031c3e68 FLD ST0 */
    c->eip = 0x31c3e68u; recomp_jump(c, 0x31c3e6au); return;
}

void fn_031c3e6a(X86 *RECOMP_CTX c) {
    {   /* 031c3e6a ADD EBX,0x4 */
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
    c->eip = 0x31c3e6au; recomp_jump(c, 0x31c3e6du); return;
}

void fn_031c3e6d(X86 *RECOMP_CTX c) {
    {   /* 031c3e6d FMUL float ptr [ESI] */
        double v_ = (double)rdf32(c->r[6]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31c3e6du; recomp_jump(c, 0x31c3e6fu); return;
}

void fn_031c3e6f(X86 *RECOMP_CTX c) {
    fpush_st(c, 1);  /* 031c3e6f FLD ST1 */
    c->eip = 0x31c3e6fu; recomp_jump(c, 0x31c3e71u); return;
}

void fn_031c3e71(X86 *RECOMP_CTX c) {
    {   /* 031c3e71 FMUL float ptr [ESI + 0x4] */
        double v_ = (double)rdf32((c->r[6] + 0x4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31c3e71u; recomp_jump(c, 0x31c3e74u); return;
}

void fn_031c3e74(X86 *RECOMP_CTX c) {
    {   /* 031c3e74 FSTP float ptr [EBP + -0x20] */
        wrf32((c->r[5] + 0xffffffe0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31c3e74u; recomp_jump(c, 0x31c3e77u); return;
}

void fn_031c3e77(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 031c3e77 FXCH ST0,ST1 */
    c->eip = 0x31c3e77u; recomp_jump(c, 0x31c3e79u); return;
}

void fn_031c3e79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 031c3e79 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x31c3e79u; recomp_jump(c, 0x31c3e7cu); return;
}

void fn_031c3e7c(X86 *RECOMP_CTX c) {
    {   /* 031c3e7c FMUL float ptr [ESI + 0x8] */
        double v_ = (double)rdf32((c->r[6] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31c3e7cu; recomp_jump(c, 0x31c3e7fu); return;
}

void fn_031c3e7f(X86 *RECOMP_CTX c) {
    {   /* 031c3e7f FSTP float ptr [EBP + -0x28] */
        wrf32((c->r[5] + 0xffffffd8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31c3e7fu; recomp_jump(c, 0x31c3e82u); return;
}

void fn_031c3e82(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x31e14c0u));  /* 031c3e82 FLD float ptr [0x31e14c0] */
    c->eip = 0x31c3e82u; recomp_jump(c, 0x31c3e88u); return;
}

void fn_031c3e88(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 031c3e88 FMUL ST1 */
    c->eip = 0x31c3e88u; recomp_jump(c, 0x31c3e8au); return;
}

void fn_031c3e8a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff0u)));  /* 031c3e8a FLDCW word ptr [EBP + -0x10] */
    c->eip = 0x31c3e8au; recomp_jump(c, 0x31c3e8du); return;
}

void fn_031c3e8d(X86 *RECOMP_CTX c) {
    {   /* 031c3e8d FISTP dword ptr [EBP + -0x10] */
        wr32((c->r[5] + 0xfffffff0u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x31c3e8du; recomp_jump(c, 0x31c3e90u); return;
}

void fn_031c3e90(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 031c3e90 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x31c3e90u; recomp_jump(c, 0x31c3e93u); return;
}

void fn_031c3e93(X86 *RECOMP_CTX c) {
    {   /* 031c3e93 OR EDX,0xffffff00 */
        uint32_t r_ = (c->r[2] | 0xffffff00u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3e93u; recomp_jump(c, 0x31c3e99u); return;
}

void fn_031c3e99(X86 *RECOMP_CTX c) {
    c->r[2] = shl32_f(c, c->r[2], 0x8u);  /* 031c3e99 SHL EDX,0x8 */
    c->eip = 0x31c3e99u; recomp_jump(c, 0x31c3e9cu); return;
}

void fn_031c3e9c(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 031c3e9c FSTP ST0 */
    c->eip = 0x31c3e9cu; recomp_jump(c, 0x31c3e9eu); return;
}

void fn_031c3e9e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffeu)));  /* 031c3e9e FLDCW word ptr [EBP + -0x2] */
    c->eip = 0x31c3e9eu; recomp_jump(c, 0x31c3ea1u); return;
}

void fn_031c3ea1(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 031c3ea1 FLD float ptr [EBP + -0x20] */
    c->eip = 0x31c3ea1u; recomp_jump(c, 0x31c3ea4u); return;
}

void fn_031c3ea4(X86 *RECOMP_CTX c) {
    {   /* 031c3ea4 FMUL float ptr [0x31e14c0] */
        double v_ = (double)rdf32(0x31e14c0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31c3ea4u; recomp_jump(c, 0x31c3eaau); return;
}

void fn_031c3eaa(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffeu), c->fpu_cw);  /* 031c3eaa FNSTCW word ptr [EBP + -0x2] */
    c->eip = 0x31c3eaau; recomp_jump(c, 0x31c3eadu); return;
}

void fn_031c3ead(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffeu)));  /* 031c3ead MOVZX EAX,word ptr [EBP + -0x2] */
    c->eip = 0x31c3eadu; recomp_jump(c, 0x31c3eb1u); return;
}

void fn_031c3eb1(X86 *RECOMP_CTX c) {
    {   /* 031c3eb1 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3eb1u; recomp_jump(c, 0x31c3eb4u); return;
}

void fn_031c3eb4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 031c3eb4 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x31c3eb4u; recomp_jump(c, 0x31c3eb7u); return;
}

void fn_031c3eb7(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff0u)));  /* 031c3eb7 FLDCW word ptr [EBP + -0x10] */
    c->eip = 0x31c3eb7u; recomp_jump(c, 0x31c3ebau); return;
}

void fn_031c3eba(X86 *RECOMP_CTX c) {
    {   /* 031c3eba FISTP dword ptr [EBP + -0x10] */
        wr32((c->r[5] + 0xfffffff0u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x31c3ebau; recomp_jump(c, 0x31c3ebdu); return;
}

void fn_031c3ebd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 031c3ebd MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x31c3ebdu; recomp_jump(c, 0x31c3ec0u); return;
}

void fn_031c3ec0(X86 *RECOMP_CTX c) {
    {   /* 031c3ec0 AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3ec0u; recomp_jump(c, 0x31c3ec5u); return;
}

void fn_031c3ec5(X86 *RECOMP_CTX c) {
    {   /* 031c3ec5 OR EDX,EAX */
        uint32_t r_ = (c->r[2] | c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3ec5u; recomp_jump(c, 0x31c3ec7u); return;
}

void fn_031c3ec7(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffeu)));  /* 031c3ec7 FLDCW word ptr [EBP + -0x2] */
    c->eip = 0x31c3ec7u; recomp_jump(c, 0x31c3ecau); return;
}

void fn_031c3eca(X86 *RECOMP_CTX c) {
    c->r[2] = shl32_f(c, c->r[2], 0x8u);  /* 031c3eca SHL EDX,0x8 */
    c->eip = 0x31c3ecau; recomp_jump(c, 0x31c3ecdu); return;
}

void fn_031c3ecd(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffd8u)));  /* 031c3ecd FLD float ptr [EBP + -0x28] */
    c->eip = 0x31c3ecdu; recomp_jump(c, 0x31c3ed0u); return;
}

void fn_031c3ed0(X86 *RECOMP_CTX c) {
    {   /* 031c3ed0 FMUL float ptr [0x31e14c0] */
        double v_ = (double)rdf32(0x31e14c0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31c3ed0u; recomp_jump(c, 0x31c3ed6u); return;
}

void fn_031c3ed6(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffeu), c->fpu_cw);  /* 031c3ed6 FNSTCW word ptr [EBP + -0x2] */
    c->eip = 0x31c3ed6u; recomp_jump(c, 0x31c3ed9u); return;
}

void fn_031c3ed9(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffeu)));  /* 031c3ed9 MOVZX EAX,word ptr [EBP + -0x2] */
    c->eip = 0x31c3ed9u; recomp_jump(c, 0x31c3eddu); return;
}

void fn_031c3edd(X86 *RECOMP_CTX c) {
    {   /* 031c3edd OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3eddu; recomp_jump(c, 0x31c3ee0u); return;
}

void fn_031c3ee0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 031c3ee0 MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x31c3ee0u; recomp_jump(c, 0x31c3ee3u); return;
}

void fn_031c3ee3(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff0u)));  /* 031c3ee3 FLDCW word ptr [EBP + -0x10] */
    c->eip = 0x31c3ee3u; recomp_jump(c, 0x31c3ee6u); return;
}

void fn_031c3ee6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031c3ee6 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31c3ee6u; recomp_jump(c, 0x31c3ee9u); return;
}

void fn_031c3ee9(X86 *RECOMP_CTX c) {
    {   /* 031c3ee9 ADD EAX,0x1 */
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
    c->eip = 0x31c3ee9u; recomp_jump(c, 0x31c3eecu); return;
}

void fn_031c3eec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 031c3eec MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x31c3eecu; recomp_jump(c, 0x31c3eefu); return;
}

void fn_031c3eef(X86 *RECOMP_CTX c) {
    {   /* 031c3eef FISTP dword ptr [EBP + -0x10] */
        wr32((c->r[5] + 0xfffffff0u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x31c3eefu; recomp_jump(c, 0x31c3ef2u); return;
}

void fn_031c3ef2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 031c3ef2 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x31c3ef2u; recomp_jump(c, 0x31c3ef5u); return;
}

void fn_031c3ef5(X86 *RECOMP_CTX c) {
    {   /* 031c3ef5 AND ECX,0xff */
        uint32_t r_ = (c->r[1] & 0xffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3ef5u; recomp_jump(c, 0x31c3efbu); return;
}

void fn_031c3efb(X86 *RECOMP_CTX c) {
    {   /* 031c3efb OR EDX,ECX */
        uint32_t r_ = (c->r[2] | c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3efbu; recomp_jump(c, 0x31c3efdu); return;
}

void fn_031c3efd(X86 *RECOMP_CTX c) {
    {   /* 031c3efd CMP EAX,EDI */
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
    c->eip = 0x31c3efdu; recomp_jump(c, 0x31c3effu); return;
}

void fn_031c3eff(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffeu)));  /* 031c3eff FLDCW word ptr [EBP + -0x2] */
    c->eip = 0x31c3effu; recomp_jump(c, 0x31c3f02u); return;
}

void fn_031c3f02(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 031c3f02 MOV dword ptr [EBX + -0x4],EDX */
    c->eip = 0x31c3f02u; recomp_jump(c, 0x31c3f05u); return;
}

void fn_031c3f05(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x31c3f05u; recomp_jump(c, 0x31c3e50u); return; }  /* 031c3f05 JL 0x31c3e50 */
    c->eip = 0x31c3f05u; recomp_jump(c, 0x31c3f0bu); return;
}

void fn_031c3f0b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 031c3f0b MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x31c3f0bu; recomp_jump(c, 0x31c3f0eu); return;
}

void fn_031c3f0e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 031c3f0e MOV ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x31c3f0eu; recomp_jump(c, 0x31c3f11u); return;
}

void fn_031c3f11(X86 *RECOMP_CTX c) {
    {   /* 031c3f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3f11u; recomp_jump(c, 0x31c3f12u); return;
}

void fn_031c3f12(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031c3f12 MOV ECX,ESI */
    c->eip = 0x31c3f12u; recomp_jump(c, 0x31c3f14u); return;
}

void fn_031c3f14(X86 *RECOMP_CTX c) {
    {   /* 031c3f14 CALL 0x3014d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c3f19u);
        recomp_call(c, 0x3014d30u);
    }
    c->eip = 0x31c3f14u; recomp_jump(c, 0x31c3f19u); return;
}

void fn_031c3f19(X86 *RECOMP_CTX c) {
    {   /* 031c3f19 CMP byte ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x31c3f19u; recomp_jump(c, 0x31c3f1du); return;
}

void fn_031c3f1d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31c3f1du; recomp_jump(c, 0x31c3f64u); return; }  /* 031c3f1d JE 0x31c3f64 */
    c->eip = 0x31c3f1du; recomp_jump(c, 0x31c3f1fu); return;
}

void fn_031c3f1f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0x8u)));  /* 031c3f1f FLD float ptr [EBP + 0x8] */
    c->eip = 0x31c3f1fu; recomp_jump(c, 0x31c3f22u); return;
}

void fn_031c3f22(X86 *RECOMP_CTX c) {
    {   /* 031c3f22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3f22u; recomp_jump(c, 0x31c3f23u); return;
}

void fn_031c3f23(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xeu), c->fpu_cw);  /* 031c3f23 FNSTCW word ptr [EBP + 0xe] */
    c->eip = 0x31c3f23u; recomp_jump(c, 0x31c3f26u); return;
}

void fn_031c3f26(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xeu)));  /* 031c3f26 MOVZX EAX,word ptr [EBP + 0xe] */
    c->eip = 0x31c3f26u; recomp_jump(c, 0x31c3f2au); return;
}

void fn_031c3f2a(X86 *RECOMP_CTX c) {
    {   /* 031c3f2a OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31c3f2au; recomp_jump(c, 0x31c3f2du); return;
}

void fn_031c3f2d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 031c3f2d MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x31c3f2du; recomp_jump(c, 0x31c3f30u); return;
}

void fn_031c3f30(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 031c3f30 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x31c3f30u; recomp_jump(c, 0x31c3f33u); return;
}

void fn_031c3f33(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 031c3f33 LEA EAX,dword ptr [EBP + -0x4c] */
    c->eip = 0x31c3f33u; recomp_jump(c, 0x31c3f36u); return;
}

void fn_031c3f36(X86 *RECOMP_CTX c) {
    {   /* 031c3f36 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x31c3f36u; recomp_jump(c, 0x31c3f39u); return;
}

void fn_031c3f39(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 031c3f39 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x31c3f39u; recomp_jump(c, 0x31c3f3cu); return;
}

void fn_031c3f3c(X86 *RECOMP_CTX c) {
    {   /* 031c3f3c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3f3cu; recomp_jump(c, 0x31c3f3du); return;
}

void fn_031c3f3d(X86 *RECOMP_CTX c) {
    {   /* 031c3f3d PUSH 0x3222904 */
        uint32_t v_ = 0x3222904u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3f3du; recomp_jump(c, 0x31c3f42u); return;
}

void fn_031c3f42(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xeu)));  /* 031c3f42 FLDCW word ptr [EBP + 0xe] */
    c->eip = 0x31c3f42u; recomp_jump(c, 0x31c3f45u); return;
}

void fn_031c3f45(X86 *RECOMP_CTX c) {
    {   /* 031c3f45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3f45u; recomp_jump(c, 0x31c3f46u); return;
}

void fn_031c3f46(X86 *RECOMP_CTX c) {
    {   /* 031c3f46 CALL 0x3074ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c3f4bu);
        recomp_call(c, 0x3074ab0u);
    }
    c->eip = 0x31c3f46u; recomp_jump(c, 0x31c3f4bu); return;
}

void fn_031c3f4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b974u);  /* 031c3f4b MOV ECX,dword ptr [0x323b974] */
    c->eip = 0x31c3f4bu; recomp_jump(c, 0x31c3f51u); return;
}

void fn_031c3f51(X86 *RECOMP_CTX c) {
    {   /* 031c3f51 ADD ESP,0x10 */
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
    c->eip = 0x31c3f51u; recomp_jump(c, 0x31c3f54u); return;
}

void fn_031c3f54(X86 *RECOMP_CTX c) {
    {   /* 031c3f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3f54u; recomp_jump(c, 0x31c3f55u); return;
}

void fn_031c3f55(X86 *RECOMP_CTX c) {
    {   /* 031c3f55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c3f55u; recomp_jump(c, 0x31c3f56u); return;
}

void fn_031c3f56(X86 *RECOMP_CTX c) {
    {   /* 031c3f56 CALL 0x3017f90 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c3f5bu);
        recomp_call(c, 0x3017f90u);
    }
    c->eip = 0x31c3f56u; recomp_jump(c, 0x31c3f5bu); return;
}

void fn_031c3f5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 031c3f5b LEA ECX,dword ptr [EBP + -0x4c] */
    c->eip = 0x31c3f5bu; recomp_jump(c, 0x31c3f5eu); return;
}

void fn_031c3f5e(X86 *RECOMP_CTX c) {
    {   /* 031c3f5e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31c3f64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31c3f5eu; recomp_jump(c, 0x31c3f64u); return;
}

void fn_031c3f64(X86 *RECOMP_CTX c) {
    {   /* 031c3f64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31c3f64u; recomp_jump(c, 0x31c3f65u); return;
}

void fn_031c3f65(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031c3f65 MOV EAX,ESI */
    c->eip = 0x31c3f65u; recomp_jump(c, 0x31c3f67u); return;
}

void fn_031c3f67(X86 *RECOMP_CTX c) {
    {   /* 031c3f67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31c3f67u; recomp_jump(c, 0x31c3f68u); return;
}

void fn_031c3f68(X86 *RECOMP_CTX c) {
    {   /* 031c3f68 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31c3f68u; recomp_jump(c, 0x31c3f69u); return;
}

void fn_031c3f69(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031c3f69 MOV ESP,EBP */
    c->eip = 0x31c3f69u; recomp_jump(c, 0x31c3f6bu); return;
}

void fn_031c3f6b(X86 *RECOMP_CTX c) {
    {   /* 031c3f6b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31c3f6bu; recomp_jump(c, 0x31c3f6cu); return;
}

void fn_031c3f6c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 031c3f6c RET 0x8 */
}

void fn_031c44c8(X86 *RECOMP_CTX c) {
L_031c44c8: ;
    {   /* 031c44c8 JMP dword ptr [0x31db354] */
        uint32_t t_ = rd32(0x31db354u);
        if (t_ >= 0x31c44c8u && t_ < 0x31c44ceu) {
        switch (t_) {
        case 0x31c44c8u: RECOMP_BACKEDGE(c); goto L_031c44c8;
        default: break;
        }
        }
        c->eip = 0x31c44c8u; recomp_jump(c, t_); return;
    }
}

void fn_031c454c(X86 *RECOMP_CTX c) {
L_031c454c: ;
    {   /* 031c454c JMP dword ptr [0x31db280] */
        uint32_t t_ = rd32(0x31db280u);
        if (t_ >= 0x31c454cu && t_ < 0x31c4552u) {
        switch (t_) {
        case 0x31c454cu: RECOMP_BACKEDGE(c); goto L_031c454c;
        default: break;
        }
        }
        c->eip = 0x31c454cu; recomp_jump(c, t_); return;
    }
}

void fn_031c4904(X86 *RECOMP_CTX c) {
    {   /* 031c4904 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c4904u; recomp_jump(c, 0x31c4906u); return;
}

void fn_031c4906(X86 *RECOMP_CTX c) {
    {   /* 031c4906 PUSH 0x3222a50 */
        uint32_t v_ = 0x3222a50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31c4906u; recomp_jump(c, 0x31c490bu); return;
}

void fn_031c490b(X86 *RECOMP_CTX c) {
    {   /* 031c490b CALL 0x31c4950 */
        c->r[4] -= 4; wr32(c->r[4], 0x31c4910u);
        recomp_call(c, 0x31c4950u);
    }
    c->eip = 0x31c490bu; recomp_jump(c, 0x31c4910u); return;
}

void fn_031c4910(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x3223140u));  /* 031c4910 MOV dword ptr [EBP + -0x1c],0x3223140 */
    c->eip = 0x31c4910u; recomp_jump(c, 0x31c4917u); return;
}

void fn_031c4a44(X86 *RECOMP_CTX c) {
L_031c4a44: ;
    {   /* 031c4a44 JMP dword ptr [0x31db454] */
        uint32_t t_ = rd32(0x31db454u);
        if (t_ >= 0x31c4a44u && t_ < 0x31c4a4au) {
        switch (t_) {
        case 0x31c4a44u: RECOMP_BACKEDGE(c); goto L_031c4a44;
        default: break;
        }
        }
        c->eip = 0x31c4a44u; recomp_jump(c, t_); return;
    }
}

void fn_031c84f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32231ccu;  /* 031c84f0 MOV EAX,0x32231cc */
    c->eip = 0x31c84f0u; recomp_jump(c, 0x31c84f5u); return;
}

void fn_031c84f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c84f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c84f5 JMP 0x31c44c8 */
}

void fn_031c8500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322321cu;  /* 031c8500 MOV EAX,0x322321c */
    c->eip = 0x31c8500u; recomp_jump(c, 0x31c8505u); return;
}

void fn_031c8505(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8505u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8505 JMP 0x31c44c8 */
}

void fn_031c8510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322326cu;  /* 031c8510 MOV EAX,0x322326c */
    c->eip = 0x31c8510u; recomp_jump(c, 0x31c8515u); return;
}

void fn_031c8515(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8515u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8515 JMP 0x31c44c8 */
}

void fn_031c8520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32232bcu;  /* 031c8520 MOV EAX,0x32232bc */
    c->eip = 0x31c8520u; recomp_jump(c, 0x31c8525u); return;
}

void fn_031c8525(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8525u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8525 JMP 0x31c44c8 */
}

void fn_031c8530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223364u;  /* 031c8530 MOV EAX,0x3223364 */
    c->eip = 0x31c8530u; recomp_jump(c, 0x31c8535u); return;
}

void fn_031c8535(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8535u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8535 JMP 0x31c44c8 */
}

void fn_031c8540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32233b4u;  /* 031c8540 MOV EAX,0x32233b4 */
    c->eip = 0x31c8540u; recomp_jump(c, 0x31c8545u); return;
}

void fn_031c8545(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8545u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8545 JMP 0x31c44c8 */
}

void fn_031c8550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223440u;  /* 031c8550 MOV EAX,0x3223440 */
    c->eip = 0x31c8550u; recomp_jump(c, 0x31c8555u); return;
}

void fn_031c8555(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8555u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8555 JMP 0x31c44c8 */
}

void fn_031c8560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223490u;  /* 031c8560 MOV EAX,0x3223490 */
    c->eip = 0x31c8560u; recomp_jump(c, 0x31c8565u); return;
}

void fn_031c8565(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8565u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8565 JMP 0x31c44c8 */
}

void fn_031c8570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32234e0u;  /* 031c8570 MOV EAX,0x32234e0 */
    c->eip = 0x31c8570u; recomp_jump(c, 0x31c8575u); return;
}

void fn_031c8575(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8575u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8575 JMP 0x31c44c8 */
}

void fn_031c8580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223530u;  /* 031c8580 MOV EAX,0x3223530 */
    c->eip = 0x31c8580u; recomp_jump(c, 0x31c8585u); return;
}

void fn_031c8585(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8585u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8585 JMP 0x31c44c8 */
}

void fn_031c8590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223580u;  /* 031c8590 MOV EAX,0x3223580 */
    c->eip = 0x31c8590u; recomp_jump(c, 0x31c8595u); return;
}

void fn_031c8595(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8595u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8595 JMP 0x31c44c8 */
}

void fn_031c85a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32235d0u;  /* 031c85a0 MOV EAX,0x32235d0 */
    c->eip = 0x31c85a0u; recomp_jump(c, 0x31c85a5u); return;
}

void fn_031c85a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c85a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c85a5 JMP 0x31c44c8 */
}

void fn_031c85b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223620u;  /* 031c85b0 MOV EAX,0x3223620 */
    c->eip = 0x31c85b0u; recomp_jump(c, 0x31c85b5u); return;
}

void fn_031c85b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c85b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c85b5 JMP 0x31c44c8 */
}

void fn_031c85c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223670u;  /* 031c85c0 MOV EAX,0x3223670 */
    c->eip = 0x31c85c0u; recomp_jump(c, 0x31c85c5u); return;
}

void fn_031c85c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c85c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c85c5 JMP 0x31c44c8 */
}

void fn_031c85d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32236c0u;  /* 031c85d0 MOV EAX,0x32236c0 */
    c->eip = 0x31c85d0u; recomp_jump(c, 0x31c85d5u); return;
}

void fn_031c85d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c85d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c85d5 JMP 0x31c44c8 */
}

void fn_031c85e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223710u;  /* 031c85e0 MOV EAX,0x3223710 */
    c->eip = 0x31c85e0u; recomp_jump(c, 0x31c85e5u); return;
}

void fn_031c85e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c85e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c85e5 JMP 0x31c44c8 */
}

void fn_031c85f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223794u;  /* 031c85f0 MOV EAX,0x3223794 */
    c->eip = 0x31c85f0u; recomp_jump(c, 0x31c85f5u); return;
}

void fn_031c85f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c85f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c85f5 JMP 0x31c44c8 */
}

void fn_031c8600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223818u;  /* 031c8600 MOV EAX,0x3223818 */
    c->eip = 0x31c8600u; recomp_jump(c, 0x31c8605u); return;
}

void fn_031c8605(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8605u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8605 JMP 0x31c44c8 */
}

void fn_031c8610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322389cu;  /* 031c8610 MOV EAX,0x322389c */
    c->eip = 0x31c8610u; recomp_jump(c, 0x31c8615u); return;
}

void fn_031c8615(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8615u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8615 JMP 0x31c44c8 */
}

void fn_031c8620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223920u;  /* 031c8620 MOV EAX,0x3223920 */
    c->eip = 0x31c8620u; recomp_jump(c, 0x31c8625u); return;
}

void fn_031c8625(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8625u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8625 JMP 0x31c44c8 */
}

void fn_031c8630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32239a4u;  /* 031c8630 MOV EAX,0x32239a4 */
    c->eip = 0x31c8630u; recomp_jump(c, 0x31c8635u); return;
}

void fn_031c8635(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8635u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8635 JMP 0x31c44c8 */
}

void fn_031c8640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223a28u;  /* 031c8640 MOV EAX,0x3223a28 */
    c->eip = 0x31c8640u; recomp_jump(c, 0x31c8645u); return;
}

void fn_031c8645(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8645u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8645 JMP 0x31c44c8 */
}

void fn_031c8650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223aacu;  /* 031c8650 MOV EAX,0x3223aac */
    c->eip = 0x31c8650u; recomp_jump(c, 0x31c8655u); return;
}

void fn_031c8655(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8655u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8655 JMP 0x31c44c8 */
}

void fn_031c8660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223afcu;  /* 031c8660 MOV EAX,0x3223afc */
    c->eip = 0x31c8660u; recomp_jump(c, 0x31c8665u); return;
}

void fn_031c8665(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8665u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8665 JMP 0x31c44c8 */
}

void fn_031c8670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223b4cu;  /* 031c8670 MOV EAX,0x3223b4c */
    c->eip = 0x31c8670u; recomp_jump(c, 0x31c8675u); return;
}

void fn_031c8675(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8675u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8675 JMP 0x31c44c8 */
}

void fn_031c8680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223b9cu;  /* 031c8680 MOV EAX,0x3223b9c */
    c->eip = 0x31c8680u; recomp_jump(c, 0x31c8685u); return;
}

void fn_031c8685(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8685u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8685 JMP 0x31c44c8 */
}

void fn_031c8690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223becu;  /* 031c8690 MOV EAX,0x3223bec */
    c->eip = 0x31c8690u; recomp_jump(c, 0x31c8695u); return;
}

void fn_031c8695(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8695u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8695 JMP 0x31c44c8 */
}

void fn_031c86a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223c70u;  /* 031c86a0 MOV EAX,0x3223c70 */
    c->eip = 0x31c86a0u; recomp_jump(c, 0x31c86a5u); return;
}

void fn_031c86a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c86a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c86a5 JMP 0x31c44c8 */
}

void fn_031c86b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223cc0u;  /* 031c86b0 MOV EAX,0x3223cc0 */
    c->eip = 0x31c86b0u; recomp_jump(c, 0x31c86b5u); return;
}

void fn_031c86b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c86b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c86b5 JMP 0x31c44c8 */
}

void fn_031c86c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223d10u;  /* 031c86c0 MOV EAX,0x3223d10 */
    c->eip = 0x31c86c0u; recomp_jump(c, 0x31c86c5u); return;
}

void fn_031c86c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c86c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c86c5 JMP 0x31c44c8 */
}

void fn_031c86d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223d60u;  /* 031c86d0 MOV EAX,0x3223d60 */
    c->eip = 0x31c86d0u; recomp_jump(c, 0x31c86d5u); return;
}

void fn_031c86d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c86d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c86d5 JMP 0x31c44c8 */
}

void fn_031c86e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223de4u;  /* 031c86e0 MOV EAX,0x3223de4 */
    c->eip = 0x31c86e0u; recomp_jump(c, 0x31c86e5u); return;
}

void fn_031c86e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c86e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c86e5 JMP 0x31c44c8 */
}

void fn_031c86f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223e68u;  /* 031c86f0 MOV EAX,0x3223e68 */
    c->eip = 0x31c86f0u; recomp_jump(c, 0x31c86f5u); return;
}

void fn_031c86f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c86f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c86f5 JMP 0x31c44c8 */
}

void fn_031c8700(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223eecu;  /* 031c8700 MOV EAX,0x3223eec */
    c->eip = 0x31c8700u; recomp_jump(c, 0x31c8705u); return;
}

void fn_031c8705(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8705u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8705 JMP 0x31c44c8 */
}

void fn_031c8710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223f3cu;  /* 031c8710 MOV EAX,0x3223f3c */
    c->eip = 0x31c8710u; recomp_jump(c, 0x31c8715u); return;
}

void fn_031c8715(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8715u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8715 JMP 0x31c44c8 */
}

void fn_031c8720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223f8cu;  /* 031c8720 MOV EAX,0x3223f8c */
    c->eip = 0x31c8720u; recomp_jump(c, 0x31c8725u); return;
}

void fn_031c8725(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8725u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8725 JMP 0x31c44c8 */
}

void fn_031c8730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3223fdcu;  /* 031c8730 MOV EAX,0x3223fdc */
    c->eip = 0x31c8730u; recomp_jump(c, 0x31c8735u); return;
}

void fn_031c8735(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8735u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8735 JMP 0x31c44c8 */
}

void fn_031c8740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322402cu;  /* 031c8740 MOV EAX,0x322402c */
    c->eip = 0x31c8740u; recomp_jump(c, 0x31c8745u); return;
}

void fn_031c8745(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8745u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8745 JMP 0x31c44c8 */
}

void fn_031c8750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322407cu;  /* 031c8750 MOV EAX,0x322407c */
    c->eip = 0x31c8750u; recomp_jump(c, 0x31c8755u); return;
}

void fn_031c8755(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8755u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8755 JMP 0x31c44c8 */
}

void fn_031c8760(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32240ccu;  /* 031c8760 MOV EAX,0x32240cc */
    c->eip = 0x31c8760u; recomp_jump(c, 0x31c8765u); return;
}

void fn_031c8765(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8765u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8765 JMP 0x31c44c8 */
}

void fn_031c8780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322416cu;  /* 031c8780 MOV EAX,0x322416c */
    c->eip = 0x31c8780u; recomp_jump(c, 0x31c8785u); return;
}

void fn_031c8785(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8785u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8785 JMP 0x31c44c8 */
}

void fn_031c8790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32241bcu;  /* 031c8790 MOV EAX,0x32241bc */
    c->eip = 0x31c8790u; recomp_jump(c, 0x31c8795u); return;
}

void fn_031c8795(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8795u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8795 JMP 0x31c44c8 */
}

void fn_031c879a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322420cu;  /* 031c879a MOV EAX,0x322420c */
    c->eip = 0x31c879au; recomp_jump(c, 0x31c879fu); return;
}

void fn_031c879f(X86 *RECOMP_CTX c) {
    c->eip = 0x31c879fu; recomp_jump(c, 0x31c44c8u); return;  /* 031c879f JMP 0x31c44c8 */
}

void fn_031c87a4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322425cu;  /* 031c87a4 MOV EAX,0x322425c */
    c->eip = 0x31c87a4u; recomp_jump(c, 0x31c87a9u); return;
}

void fn_031c87a9(X86 *RECOMP_CTX c) {
    c->eip = 0x31c87a9u; recomp_jump(c, 0x31c44c8u); return;  /* 031c87a9 JMP 0x31c44c8 */
}

void fn_031c87b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32242acu;  /* 031c87b0 MOV EAX,0x32242ac */
    c->eip = 0x31c87b0u; recomp_jump(c, 0x31c87b5u); return;
}

void fn_031c87b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c87b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c87b5 JMP 0x31c44c8 */
}

void fn_031c87c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32242fcu;  /* 031c87c0 MOV EAX,0x32242fc */
    c->eip = 0x31c87c0u; recomp_jump(c, 0x31c87c5u); return;
}

void fn_031c87c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c87c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c87c5 JMP 0x31c44c8 */
}

void fn_031c87d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224380u;  /* 031c87d0 MOV EAX,0x3224380 */
    c->eip = 0x31c87d0u; recomp_jump(c, 0x31c87d5u); return;
}

void fn_031c87d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c87d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c87d5 JMP 0x31c44c8 */
}

void fn_031c87e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32243d0u;  /* 031c87e0 MOV EAX,0x32243d0 */
    c->eip = 0x31c87e0u; recomp_jump(c, 0x31c87e5u); return;
}

void fn_031c87e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c87e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c87e5 JMP 0x31c44c8 */
}

void fn_031c87f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224420u;  /* 031c87f0 MOV EAX,0x3224420 */
    c->eip = 0x31c87f0u; recomp_jump(c, 0x31c87f5u); return;
}

void fn_031c87f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c87f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c87f5 JMP 0x31c44c8 */
}

void fn_031c8800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224470u;  /* 031c8800 MOV EAX,0x3224470 */
    c->eip = 0x31c8800u; recomp_jump(c, 0x31c8805u); return;
}

void fn_031c8805(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8805u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8805 JMP 0x31c44c8 */
}

void fn_031c8810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32244c0u;  /* 031c8810 MOV EAX,0x32244c0 */
    c->eip = 0x31c8810u; recomp_jump(c, 0x31c8815u); return;
}

void fn_031c8815(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8815u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8815 JMP 0x31c44c8 */
}

void fn_031c8820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224510u;  /* 031c8820 MOV EAX,0x3224510 */
    c->eip = 0x31c8820u; recomp_jump(c, 0x31c8825u); return;
}

void fn_031c8825(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8825u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8825 JMP 0x31c44c8 */
}

void fn_031c8830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224560u;  /* 031c8830 MOV EAX,0x3224560 */
    c->eip = 0x31c8830u; recomp_jump(c, 0x31c8835u); return;
}

void fn_031c8835(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8835u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8835 JMP 0x31c44c8 */
}

void fn_031c8840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32245b0u;  /* 031c8840 MOV EAX,0x32245b0 */
    c->eip = 0x31c8840u; recomp_jump(c, 0x31c8845u); return;
}

void fn_031c8845(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8845u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8845 JMP 0x31c44c8 */
}

void fn_031c8850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224600u;  /* 031c8850 MOV EAX,0x3224600 */
    c->eip = 0x31c8850u; recomp_jump(c, 0x31c8855u); return;
}

void fn_031c8855(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8855u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8855 JMP 0x31c44c8 */
}

void fn_031c8860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224684u;  /* 031c8860 MOV EAX,0x3224684 */
    c->eip = 0x31c8860u; recomp_jump(c, 0x31c8865u); return;
}

void fn_031c8865(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8865u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8865 JMP 0x31c44c8 */
}

void fn_031c8870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32246d4u;  /* 031c8870 MOV EAX,0x32246d4 */
    c->eip = 0x31c8870u; recomp_jump(c, 0x31c8875u); return;
}

void fn_031c8875(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8875u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8875 JMP 0x31c44c8 */
}

void fn_031c8880(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224724u;  /* 031c8880 MOV EAX,0x3224724 */
    c->eip = 0x31c8880u; recomp_jump(c, 0x31c8885u); return;
}

void fn_031c8885(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8885u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8885 JMP 0x31c44c8 */
}

void fn_031c8890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224774u;  /* 031c8890 MOV EAX,0x3224774 */
    c->eip = 0x31c8890u; recomp_jump(c, 0x31c8895u); return;
}

void fn_031c8895(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8895u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8895 JMP 0x31c44c8 */
}

void fn_031c88a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32247c4u;  /* 031c88a0 MOV EAX,0x32247c4 */
    c->eip = 0x31c88a0u; recomp_jump(c, 0x31c88a5u); return;
}

void fn_031c88a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c88a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c88a5 JMP 0x31c44c8 */
}

void fn_031c88b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224814u;  /* 031c88b0 MOV EAX,0x3224814 */
    c->eip = 0x31c88b0u; recomp_jump(c, 0x31c88b5u); return;
}

void fn_031c88b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c88b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c88b5 JMP 0x31c44c8 */
}

void fn_031c88c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224898u;  /* 031c88c0 MOV EAX,0x3224898 */
    c->eip = 0x31c88c0u; recomp_jump(c, 0x31c88c5u); return;
}

void fn_031c88c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c88c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c88c5 JMP 0x31c44c8 */
}

void fn_031c88d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32248e8u;  /* 031c88d0 MOV EAX,0x32248e8 */
    c->eip = 0x31c88d0u; recomp_jump(c, 0x31c88d5u); return;
}

void fn_031c88d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c88d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c88d5 JMP 0x31c44c8 */
}

void fn_031c88e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322496cu;  /* 031c88e0 MOV EAX,0x322496c */
    c->eip = 0x31c88e0u; recomp_jump(c, 0x31c88e5u); return;
}

void fn_031c88e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c88e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c88e5 JMP 0x31c44c8 */
}

void fn_031c88f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32249bcu;  /* 031c88f0 MOV EAX,0x32249bc */
    c->eip = 0x31c88f0u; recomp_jump(c, 0x31c88f5u); return;
}

void fn_031c88f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c88f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c88f5 JMP 0x31c44c8 */
}

void fn_031c8900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224a0cu;  /* 031c8900 MOV EAX,0x3224a0c */
    c->eip = 0x31c8900u; recomp_jump(c, 0x31c8905u); return;
}

void fn_031c8905(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8905u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8905 JMP 0x31c44c8 */
}

void fn_031c8910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224a5cu;  /* 031c8910 MOV EAX,0x3224a5c */
    c->eip = 0x31c8910u; recomp_jump(c, 0x31c8915u); return;
}

void fn_031c8915(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8915u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8915 JMP 0x31c44c8 */
}

void fn_031c8920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224aacu;  /* 031c8920 MOV EAX,0x3224aac */
    c->eip = 0x31c8920u; recomp_jump(c, 0x31c8925u); return;
}

void fn_031c8925(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8925u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8925 JMP 0x31c44c8 */
}

void fn_031c8940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224b4cu;  /* 031c8940 MOV EAX,0x3224b4c */
    c->eip = 0x31c8940u; recomp_jump(c, 0x31c8945u); return;
}

void fn_031c8945(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8945u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8945 JMP 0x31c44c8 */
}

void fn_031c8950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224b9cu;  /* 031c8950 MOV EAX,0x3224b9c */
    c->eip = 0x31c8950u; recomp_jump(c, 0x31c8955u); return;
}

void fn_031c8955(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8955u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8955 JMP 0x31c44c8 */
}

void fn_031c8970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224c3cu;  /* 031c8970 MOV EAX,0x3224c3c */
    c->eip = 0x31c8970u; recomp_jump(c, 0x31c8975u); return;
}

void fn_031c8975(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8975u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8975 JMP 0x31c44c8 */
}

void fn_031c8990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224d10u;  /* 031c8990 MOV EAX,0x3224d10 */
    c->eip = 0x31c8990u; recomp_jump(c, 0x31c8995u); return;
}

void fn_031c8995(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8995u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8995 JMP 0x31c44c8 */
}

void fn_031c89a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224d60u;  /* 031c89a0 MOV EAX,0x3224d60 */
    c->eip = 0x31c89a0u; recomp_jump(c, 0x31c89a5u); return;
}

void fn_031c89a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c89a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c89a5 JMP 0x31c44c8 */
}

void fn_031c89b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224de4u;  /* 031c89b0 MOV EAX,0x3224de4 */
    c->eip = 0x31c89b0u; recomp_jump(c, 0x31c89b5u); return;
}

void fn_031c89b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c89b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c89b5 JMP 0x31c44c8 */
}

void fn_031c89d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224eb8u;  /* 031c89d0 MOV EAX,0x3224eb8 */
    c->eip = 0x31c89d0u; recomp_jump(c, 0x31c89d5u); return;
}

void fn_031c89d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c89d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c89d5 JMP 0x31c44c8 */
}

void fn_031c89e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224f08u;  /* 031c89e0 MOV EAX,0x3224f08 */
    c->eip = 0x31c89e0u; recomp_jump(c, 0x31c89e5u); return;
}

void fn_031c89e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c89e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c89e5 JMP 0x31c44c8 */
}

void fn_031c89f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224f58u;  /* 031c89f0 MOV EAX,0x3224f58 */
    c->eip = 0x31c89f0u; recomp_jump(c, 0x31c89f5u); return;
}

void fn_031c89f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c89f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c89f5 JMP 0x31c44c8 */
}

void fn_031c8a00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224fa8u;  /* 031c8a00 MOV EAX,0x3224fa8 */
    c->eip = 0x31c8a00u; recomp_jump(c, 0x31c8a05u); return;
}

void fn_031c8a05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8a05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8a05 JMP 0x31c44c8 */
}

void fn_031c8a10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3224ff8u;  /* 031c8a10 MOV EAX,0x3224ff8 */
    c->eip = 0x31c8a10u; recomp_jump(c, 0x31c8a15u); return;
}

void fn_031c8a15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8a15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8a15 JMP 0x31c44c8 */
}

void fn_031c8a20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225048u;  /* 031c8a20 MOV EAX,0x3225048 */
    c->eip = 0x31c8a20u; recomp_jump(c, 0x31c8a25u); return;
}

void fn_031c8a25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8a25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8a25 JMP 0x31c44c8 */
}

void fn_031c8a40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32250e8u;  /* 031c8a40 MOV EAX,0x32250e8 */
    c->eip = 0x31c8a40u; recomp_jump(c, 0x31c8a45u); return;
}

void fn_031c8a45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8a45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8a45 JMP 0x31c44c8 */
}

void fn_031c8a50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225138u;  /* 031c8a50 MOV EAX,0x3225138 */
    c->eip = 0x31c8a50u; recomp_jump(c, 0x31c8a55u); return;
}

void fn_031c8a55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8a55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8a55 JMP 0x31c44c8 */
}

void fn_031c8a60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225188u;  /* 031c8a60 MOV EAX,0x3225188 */
    c->eip = 0x31c8a60u; recomp_jump(c, 0x31c8a65u); return;
}

void fn_031c8a65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8a65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8a65 JMP 0x31c44c8 */
}

void fn_031c8a90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225278u;  /* 031c8a90 MOV EAX,0x3225278 */
    c->eip = 0x31c8a90u; recomp_jump(c, 0x31c8a95u); return;
}

void fn_031c8a95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8a95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8a95 JMP 0x31c44c8 */
}

void fn_031c8aa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32252c8u;  /* 031c8aa0 MOV EAX,0x32252c8 */
    c->eip = 0x31c8aa0u; recomp_jump(c, 0x31c8aa5u); return;
}

void fn_031c8aa5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8aa5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8aa5 JMP 0x31c44c8 */
}

void fn_031c8ab0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225318u;  /* 031c8ab0 MOV EAX,0x3225318 */
    c->eip = 0x31c8ab0u; recomp_jump(c, 0x31c8ab5u); return;
}

void fn_031c8ab5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ab5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ab5 JMP 0x31c44c8 */
}

void fn_031c8ac0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322539cu;  /* 031c8ac0 MOV EAX,0x322539c */
    c->eip = 0x31c8ac0u; recomp_jump(c, 0x31c8ac5u); return;
}

void fn_031c8ac5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ac5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ac5 JMP 0x31c44c8 */
}

void fn_031c8ae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32254a4u;  /* 031c8ae0 MOV EAX,0x32254a4 */
    c->eip = 0x31c8ae0u; recomp_jump(c, 0x31c8ae5u); return;
}

void fn_031c8ae5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ae5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ae5 JMP 0x31c44c8 */
}

void fn_031c8af0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225528u;  /* 031c8af0 MOV EAX,0x3225528 */
    c->eip = 0x31c8af0u; recomp_jump(c, 0x31c8af5u); return;
}

void fn_031c8af5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8af5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8af5 JMP 0x31c44c8 */
}

void fn_031c8b00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225578u;  /* 031c8b00 MOV EAX,0x3225578 */
    c->eip = 0x31c8b00u; recomp_jump(c, 0x31c8b05u); return;
}

void fn_031c8b05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b05 JMP 0x31c44c8 */
}

void fn_031c8b10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32255c8u;  /* 031c8b10 MOV EAX,0x32255c8 */
    c->eip = 0x31c8b10u; recomp_jump(c, 0x31c8b15u); return;
}

void fn_031c8b15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b15 JMP 0x31c44c8 */
}

void fn_031c8b20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225618u;  /* 031c8b20 MOV EAX,0x3225618 */
    c->eip = 0x31c8b20u; recomp_jump(c, 0x31c8b25u); return;
}

void fn_031c8b25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b25 JMP 0x31c44c8 */
}

void fn_031c8b30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225668u;  /* 031c8b30 MOV EAX,0x3225668 */
    c->eip = 0x31c8b30u; recomp_jump(c, 0x31c8b35u); return;
}

void fn_031c8b35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b35 JMP 0x31c44c8 */
}

void fn_031c8b40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32256b8u;  /* 031c8b40 MOV EAX,0x32256b8 */
    c->eip = 0x31c8b40u; recomp_jump(c, 0x31c8b45u); return;
}

void fn_031c8b45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b45 JMP 0x31c44c8 */
}

void fn_031c8b50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225708u;  /* 031c8b50 MOV EAX,0x3225708 */
    c->eip = 0x31c8b50u; recomp_jump(c, 0x31c8b55u); return;
}

void fn_031c8b55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b55 JMP 0x31c44c8 */
}

void fn_031c8b60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225758u;  /* 031c8b60 MOV EAX,0x3225758 */
    c->eip = 0x31c8b60u; recomp_jump(c, 0x31c8b65u); return;
}

void fn_031c8b65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b65 JMP 0x31c44c8 */
}

void fn_031c8b80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322582cu;  /* 031c8b80 MOV EAX,0x322582c */
    c->eip = 0x31c8b80u; recomp_jump(c, 0x31c8b85u); return;
}

void fn_031c8b85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8b85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8b85 JMP 0x31c44c8 */
}

void fn_031c8bb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225984u;  /* 031c8bb0 MOV EAX,0x3225984 */
    c->eip = 0x31c8bb0u; recomp_jump(c, 0x31c8bb5u); return;
}

void fn_031c8bb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8bb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8bb5 JMP 0x31c44c8 */
}

void fn_031c8bc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32259d4u;  /* 031c8bc0 MOV EAX,0x32259d4 */
    c->eip = 0x31c8bc0u; recomp_jump(c, 0x31c8bc5u); return;
}

void fn_031c8bc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8bc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8bc5 JMP 0x31c44c8 */
}

void fn_031c8bd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225a24u;  /* 031c8bd0 MOV EAX,0x3225a24 */
    c->eip = 0x31c8bd0u; recomp_jump(c, 0x31c8bd5u); return;
}

void fn_031c8bd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8bd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8bd5 JMP 0x31c44c8 */
}

void fn_031c8be0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225a74u;  /* 031c8be0 MOV EAX,0x3225a74 */
    c->eip = 0x31c8be0u; recomp_jump(c, 0x31c8be5u); return;
}

void fn_031c8be5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8be5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8be5 JMP 0x31c44c8 */
}

void fn_031c8bf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225ac4u;  /* 031c8bf0 MOV EAX,0x3225ac4 */
    c->eip = 0x31c8bf0u; recomp_jump(c, 0x31c8bf5u); return;
}

void fn_031c8bf5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8bf5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8bf5 JMP 0x31c44c8 */
}

void fn_031c8c00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225b14u;  /* 031c8c00 MOV EAX,0x3225b14 */
    c->eip = 0x31c8c00u; recomp_jump(c, 0x31c8c05u); return;
}

void fn_031c8c05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c05 JMP 0x31c44c8 */
}

void fn_031c8c10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225b64u;  /* 031c8c10 MOV EAX,0x3225b64 */
    c->eip = 0x31c8c10u; recomp_jump(c, 0x31c8c15u); return;
}

void fn_031c8c15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c15 JMP 0x31c44c8 */
}

void fn_031c8c20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225bb4u;  /* 031c8c20 MOV EAX,0x3225bb4 */
    c->eip = 0x31c8c20u; recomp_jump(c, 0x31c8c25u); return;
}

void fn_031c8c25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c25 JMP 0x31c44c8 */
}

void fn_031c8c30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225c04u;  /* 031c8c30 MOV EAX,0x3225c04 */
    c->eip = 0x31c8c30u; recomp_jump(c, 0x31c8c35u); return;
}

void fn_031c8c35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c35 JMP 0x31c44c8 */
}

void fn_031c8c40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225c54u;  /* 031c8c40 MOV EAX,0x3225c54 */
    c->eip = 0x31c8c40u; recomp_jump(c, 0x31c8c45u); return;
}

void fn_031c8c45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c45 JMP 0x31c44c8 */
}

void fn_031c8c50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225ca4u;  /* 031c8c50 MOV EAX,0x3225ca4 */
    c->eip = 0x31c8c50u; recomp_jump(c, 0x31c8c55u); return;
}

void fn_031c8c55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c55 JMP 0x31c44c8 */
}

void fn_031c8c60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225d28u;  /* 031c8c60 MOV EAX,0x3225d28 */
    c->eip = 0x31c8c60u; recomp_jump(c, 0x31c8c65u); return;
}

void fn_031c8c65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c65 JMP 0x31c44c8 */
}

void fn_031c8c70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225d78u;  /* 031c8c70 MOV EAX,0x3225d78 */
    c->eip = 0x31c8c70u; recomp_jump(c, 0x31c8c75u); return;
}

void fn_031c8c75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c75 JMP 0x31c44c8 */
}

void fn_031c8c80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225dc8u;  /* 031c8c80 MOV EAX,0x3225dc8 */
    c->eip = 0x31c8c80u; recomp_jump(c, 0x31c8c85u); return;
}

void fn_031c8c85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c85 JMP 0x31c44c8 */
}

void fn_031c8c90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225e18u;  /* 031c8c90 MOV EAX,0x3225e18 */
    c->eip = 0x31c8c90u; recomp_jump(c, 0x31c8c95u); return;
}

void fn_031c8c95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8c95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8c95 JMP 0x31c44c8 */
}

void fn_031c8ca0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225e9cu;  /* 031c8ca0 MOV EAX,0x3225e9c */
    c->eip = 0x31c8ca0u; recomp_jump(c, 0x31c8ca5u); return;
}

void fn_031c8ca5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ca5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ca5 JMP 0x31c44c8 */
}

void fn_031c8cb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225eecu;  /* 031c8cb0 MOV EAX,0x3225eec */
    c->eip = 0x31c8cb0u; recomp_jump(c, 0x31c8cb5u); return;
}

void fn_031c8cb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8cb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8cb5 JMP 0x31c44c8 */
}

void fn_031c8cc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225f3cu;  /* 031c8cc0 MOV EAX,0x3225f3c */
    c->eip = 0x31c8cc0u; recomp_jump(c, 0x31c8cc5u); return;
}

void fn_031c8cc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8cc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8cc5 JMP 0x31c44c8 */
}

void fn_031c8cd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3225f8cu;  /* 031c8cd0 MOV EAX,0x3225f8c */
    c->eip = 0x31c8cd0u; recomp_jump(c, 0x31c8cd5u); return;
}

void fn_031c8cd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8cd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8cd5 JMP 0x31c44c8 */
}

void fn_031c8ce0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226010u;  /* 031c8ce0 MOV EAX,0x3226010 */
    c->eip = 0x31c8ce0u; recomp_jump(c, 0x31c8ce5u); return;
}

void fn_031c8ce5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ce5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ce5 JMP 0x31c44c8 */
}

void fn_031c8cf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226060u;  /* 031c8cf0 MOV EAX,0x3226060 */
    c->eip = 0x31c8cf0u; recomp_jump(c, 0x31c8cf5u); return;
}

void fn_031c8cf5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8cf5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8cf5 JMP 0x31c44c8 */
}

void fn_031c8d00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32260b0u;  /* 031c8d00 MOV EAX,0x32260b0 */
    c->eip = 0x31c8d00u; recomp_jump(c, 0x31c8d05u); return;
}

void fn_031c8d05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d05 JMP 0x31c44c8 */
}

void fn_031c8d10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226100u;  /* 031c8d10 MOV EAX,0x3226100 */
    c->eip = 0x31c8d10u; recomp_jump(c, 0x31c8d15u); return;
}

void fn_031c8d15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d15 JMP 0x31c44c8 */
}

void fn_031c8d20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226150u;  /* 031c8d20 MOV EAX,0x3226150 */
    c->eip = 0x31c8d20u; recomp_jump(c, 0x31c8d25u); return;
}

void fn_031c8d25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d25 JMP 0x31c44c8 */
}

void fn_031c8d30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32261a0u;  /* 031c8d30 MOV EAX,0x32261a0 */
    c->eip = 0x31c8d30u; recomp_jump(c, 0x31c8d35u); return;
}

void fn_031c8d35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d35 JMP 0x31c44c8 */
}

void fn_031c8d40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32261f0u;  /* 031c8d40 MOV EAX,0x32261f0 */
    c->eip = 0x31c8d40u; recomp_jump(c, 0x31c8d45u); return;
}

void fn_031c8d45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d45 JMP 0x31c44c8 */
}

void fn_031c8d50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226240u;  /* 031c8d50 MOV EAX,0x3226240 */
    c->eip = 0x31c8d50u; recomp_jump(c, 0x31c8d55u); return;
}

void fn_031c8d55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d55 JMP 0x31c44c8 */
}

void fn_031c8d60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226290u;  /* 031c8d60 MOV EAX,0x3226290 */
    c->eip = 0x31c8d60u; recomp_jump(c, 0x31c8d65u); return;
}

void fn_031c8d65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d65 JMP 0x31c44c8 */
}

void fn_031c8d70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32262e0u;  /* 031c8d70 MOV EAX,0x32262e0 */
    c->eip = 0x31c8d70u; recomp_jump(c, 0x31c8d75u); return;
}

void fn_031c8d75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d75 JMP 0x31c44c8 */
}

void fn_031c8d80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226330u;  /* 031c8d80 MOV EAX,0x3226330 */
    c->eip = 0x31c8d80u; recomp_jump(c, 0x31c8d85u); return;
}

void fn_031c8d85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d85 JMP 0x31c44c8 */
}

void fn_031c8d90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226380u;  /* 031c8d90 MOV EAX,0x3226380 */
    c->eip = 0x31c8d90u; recomp_jump(c, 0x31c8d95u); return;
}

void fn_031c8d95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8d95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8d95 JMP 0x31c44c8 */
}

void fn_031c8da0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32263d0u;  /* 031c8da0 MOV EAX,0x32263d0 */
    c->eip = 0x31c8da0u; recomp_jump(c, 0x31c8da5u); return;
}

void fn_031c8da5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8da5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8da5 JMP 0x31c44c8 */
}

void fn_031c8db0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226420u;  /* 031c8db0 MOV EAX,0x3226420 */
    c->eip = 0x31c8db0u; recomp_jump(c, 0x31c8db5u); return;
}

void fn_031c8db5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8db5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8db5 JMP 0x31c44c8 */
}

void fn_031c8dc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226470u;  /* 031c8dc0 MOV EAX,0x3226470 */
    c->eip = 0x31c8dc0u; recomp_jump(c, 0x31c8dc5u); return;
}

void fn_031c8dc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8dc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8dc5 JMP 0x31c44c8 */
}

void fn_031c8dd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32264f4u;  /* 031c8dd0 MOV EAX,0x32264f4 */
    c->eip = 0x31c8dd0u; recomp_jump(c, 0x31c8dd5u); return;
}

void fn_031c8dd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8dd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8dd5 JMP 0x31c44c8 */
}

void fn_031c8de0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226544u;  /* 031c8de0 MOV EAX,0x3226544 */
    c->eip = 0x31c8de0u; recomp_jump(c, 0x31c8de5u); return;
}

void fn_031c8de5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8de5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8de5 JMP 0x31c44c8 */
}

void fn_031c8df0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226594u;  /* 031c8df0 MOV EAX,0x3226594 */
    c->eip = 0x31c8df0u; recomp_jump(c, 0x31c8df5u); return;
}

void fn_031c8df5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8df5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8df5 JMP 0x31c44c8 */
}

void fn_031c8e00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32265e4u;  /* 031c8e00 MOV EAX,0x32265e4 */
    c->eip = 0x31c8e00u; recomp_jump(c, 0x31c8e05u); return;
}

void fn_031c8e05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e05 JMP 0x31c44c8 */
}

void fn_031c8e10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226634u;  /* 031c8e10 MOV EAX,0x3226634 */
    c->eip = 0x31c8e10u; recomp_jump(c, 0x31c8e15u); return;
}

void fn_031c8e15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e15 JMP 0x31c44c8 */
}

void fn_031c8e20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226684u;  /* 031c8e20 MOV EAX,0x3226684 */
    c->eip = 0x31c8e20u; recomp_jump(c, 0x31c8e25u); return;
}

void fn_031c8e25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e25 JMP 0x31c44c8 */
}

void fn_031c8e30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32266d4u;  /* 031c8e30 MOV EAX,0x32266d4 */
    c->eip = 0x31c8e30u; recomp_jump(c, 0x31c8e35u); return;
}

void fn_031c8e35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e35 JMP 0x31c44c8 */
}

void fn_031c8e40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226724u;  /* 031c8e40 MOV EAX,0x3226724 */
    c->eip = 0x31c8e40u; recomp_jump(c, 0x31c8e45u); return;
}

void fn_031c8e45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e45 JMP 0x31c44c8 */
}

void fn_031c8e50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32267a8u;  /* 031c8e50 MOV EAX,0x32267a8 */
    c->eip = 0x31c8e50u; recomp_jump(c, 0x31c8e55u); return;
}

void fn_031c8e55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e55 JMP 0x31c44c8 */
}

void fn_031c8e60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32267f8u;  /* 031c8e60 MOV EAX,0x32267f8 */
    c->eip = 0x31c8e60u; recomp_jump(c, 0x31c8e65u); return;
}

void fn_031c8e65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e65 JMP 0x31c44c8 */
}

void fn_031c8e70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322687cu;  /* 031c8e70 MOV EAX,0x322687c */
    c->eip = 0x31c8e70u; recomp_jump(c, 0x31c8e75u); return;
}

void fn_031c8e75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e75 JMP 0x31c44c8 */
}

void fn_031c8e80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32268ccu;  /* 031c8e80 MOV EAX,0x32268cc */
    c->eip = 0x31c8e80u; recomp_jump(c, 0x31c8e85u); return;
}

void fn_031c8e85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e85 JMP 0x31c44c8 */
}

void fn_031c8e90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226950u;  /* 031c8e90 MOV EAX,0x3226950 */
    c->eip = 0x31c8e90u; recomp_jump(c, 0x31c8e95u); return;
}

void fn_031c8e95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8e95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8e95 JMP 0x31c44c8 */
}

void fn_031c8ea0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32269a0u;  /* 031c8ea0 MOV EAX,0x32269a0 */
    c->eip = 0x31c8ea0u; recomp_jump(c, 0x31c8ea5u); return;
}

void fn_031c8ea5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ea5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ea5 JMP 0x31c44c8 */
}

void fn_031c8eb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32269f0u;  /* 031c8eb0 MOV EAX,0x32269f0 */
    c->eip = 0x31c8eb0u; recomp_jump(c, 0x31c8eb5u); return;
}

void fn_031c8eb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8eb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8eb5 JMP 0x31c44c8 */
}

void fn_031c8ec0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226a40u;  /* 031c8ec0 MOV EAX,0x3226a40 */
    c->eip = 0x31c8ec0u; recomp_jump(c, 0x31c8ec5u); return;
}

void fn_031c8ec5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ec5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ec5 JMP 0x31c44c8 */
}

void fn_031c8ed0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226a90u;  /* 031c8ed0 MOV EAX,0x3226a90 */
    c->eip = 0x31c8ed0u; recomp_jump(c, 0x31c8ed5u); return;
}

void fn_031c8ed5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ed5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ed5 JMP 0x31c44c8 */
}

void fn_031c8ee0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226ae0u;  /* 031c8ee0 MOV EAX,0x3226ae0 */
    c->eip = 0x31c8ee0u; recomp_jump(c, 0x31c8ee5u); return;
}

void fn_031c8ee5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ee5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ee5 JMP 0x31c44c8 */
}

void fn_031c8ef0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226b30u;  /* 031c8ef0 MOV EAX,0x3226b30 */
    c->eip = 0x31c8ef0u; recomp_jump(c, 0x31c8ef5u); return;
}

void fn_031c8ef5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ef5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ef5 JMP 0x31c44c8 */
}

void fn_031c8f00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226b80u;  /* 031c8f00 MOV EAX,0x3226b80 */
    c->eip = 0x31c8f00u; recomp_jump(c, 0x31c8f05u); return;
}

void fn_031c8f05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f05 JMP 0x31c44c8 */
}

void fn_031c8f10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226c04u;  /* 031c8f10 MOV EAX,0x3226c04 */
    c->eip = 0x31c8f10u; recomp_jump(c, 0x31c8f15u); return;
}

void fn_031c8f15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f15 JMP 0x31c44c8 */
}

void fn_031c8f20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226c88u;  /* 031c8f20 MOV EAX,0x3226c88 */
    c->eip = 0x31c8f20u; recomp_jump(c, 0x31c8f25u); return;
}

void fn_031c8f25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f25 JMP 0x31c44c8 */
}

void fn_031c8f30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226cd8u;  /* 031c8f30 MOV EAX,0x3226cd8 */
    c->eip = 0x31c8f30u; recomp_jump(c, 0x31c8f35u); return;
}

void fn_031c8f35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f35 JMP 0x31c44c8 */
}

void fn_031c8f40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226d28u;  /* 031c8f40 MOV EAX,0x3226d28 */
    c->eip = 0x31c8f40u; recomp_jump(c, 0x31c8f45u); return;
}

void fn_031c8f45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f45 JMP 0x31c44c8 */
}

void fn_031c8f50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226d78u;  /* 031c8f50 MOV EAX,0x3226d78 */
    c->eip = 0x31c8f50u; recomp_jump(c, 0x31c8f55u); return;
}

void fn_031c8f55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f55 JMP 0x31c44c8 */
}

void fn_031c8f60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226dc8u;  /* 031c8f60 MOV EAX,0x3226dc8 */
    c->eip = 0x31c8f60u; recomp_jump(c, 0x31c8f65u); return;
}

void fn_031c8f65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f65 JMP 0x31c44c8 */
}

void fn_031c8f70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226e4cu;  /* 031c8f70 MOV EAX,0x3226e4c */
    c->eip = 0x31c8f70u; recomp_jump(c, 0x31c8f75u); return;
}

void fn_031c8f75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f75 JMP 0x31c44c8 */
}

void fn_031c8f90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226eecu;  /* 031c8f90 MOV EAX,0x3226eec */
    c->eip = 0x31c8f90u; recomp_jump(c, 0x31c8f95u); return;
}

void fn_031c8f95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8f95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8f95 JMP 0x31c44c8 */
}

void fn_031c8fb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226f8cu;  /* 031c8fb0 MOV EAX,0x3226f8c */
    c->eip = 0x31c8fb0u; recomp_jump(c, 0x31c8fb5u); return;
}

void fn_031c8fb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8fb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8fb5 JMP 0x31c44c8 */
}

void fn_031c8fc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3226fdcu;  /* 031c8fc0 MOV EAX,0x3226fdc */
    c->eip = 0x31c8fc0u; recomp_jump(c, 0x31c8fc5u); return;
}

void fn_031c8fc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8fc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8fc5 JMP 0x31c44c8 */
}

void fn_031c8fd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322702cu;  /* 031c8fd0 MOV EAX,0x322702c */
    c->eip = 0x31c8fd0u; recomp_jump(c, 0x31c8fd5u); return;
}

void fn_031c8fd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8fd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8fd5 JMP 0x31c44c8 */
}

void fn_031c8fe0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322707cu;  /* 031c8fe0 MOV EAX,0x322707c */
    c->eip = 0x31c8fe0u; recomp_jump(c, 0x31c8fe5u); return;
}

void fn_031c8fe5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8fe5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8fe5 JMP 0x31c44c8 */
}

void fn_031c8ff0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32270ccu;  /* 031c8ff0 MOV EAX,0x32270cc */
    c->eip = 0x31c8ff0u; recomp_jump(c, 0x31c8ff5u); return;
}

void fn_031c8ff5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c8ff5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c8ff5 JMP 0x31c44c8 */
}

void fn_031c9000(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322711cu;  /* 031c9000 MOV EAX,0x322711c */
    c->eip = 0x31c9000u; recomp_jump(c, 0x31c9005u); return;
}

void fn_031c9005(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9005u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9005 JMP 0x31c44c8 */
}

void fn_031c9010(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322716cu;  /* 031c9010 MOV EAX,0x322716c */
    c->eip = 0x31c9010u; recomp_jump(c, 0x31c9015u); return;
}

void fn_031c9015(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9015u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9015 JMP 0x31c44c8 */
}

void fn_031c9020(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32271bcu;  /* 031c9020 MOV EAX,0x32271bc */
    c->eip = 0x31c9020u; recomp_jump(c, 0x31c9025u); return;
}

void fn_031c9025(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9025u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9025 JMP 0x31c44c8 */
}

void fn_031c9030(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322720cu;  /* 031c9030 MOV EAX,0x322720c */
    c->eip = 0x31c9030u; recomp_jump(c, 0x31c9035u); return;
}

void fn_031c9035(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9035u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9035 JMP 0x31c44c8 */
}

void fn_031c9040(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227290u;  /* 031c9040 MOV EAX,0x3227290 */
    c->eip = 0x31c9040u; recomp_jump(c, 0x31c9045u); return;
}

void fn_031c9045(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9045u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9045 JMP 0x31c44c8 */
}

void fn_031c9050(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32272e0u;  /* 031c9050 MOV EAX,0x32272e0 */
    c->eip = 0x31c9050u; recomp_jump(c, 0x31c9055u); return;
}

void fn_031c9055(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9055u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9055 JMP 0x31c44c8 */
}

void fn_031c9060(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227330u;  /* 031c9060 MOV EAX,0x3227330 */
    c->eip = 0x31c9060u; recomp_jump(c, 0x31c9065u); return;
}

void fn_031c9065(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9065u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9065 JMP 0x31c44c8 */
}

void fn_031c9070(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227380u;  /* 031c9070 MOV EAX,0x3227380 */
    c->eip = 0x31c9070u; recomp_jump(c, 0x31c9075u); return;
}

void fn_031c9075(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9075u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9075 JMP 0x31c44c8 */
}

void fn_031c9080(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32273d0u;  /* 031c9080 MOV EAX,0x32273d0 */
    c->eip = 0x31c9080u; recomp_jump(c, 0x31c9085u); return;
}

void fn_031c9085(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9085u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9085 JMP 0x31c44c8 */
}

void fn_031c9090(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227454u;  /* 031c9090 MOV EAX,0x3227454 */
    c->eip = 0x31c9090u; recomp_jump(c, 0x31c9095u); return;
}

void fn_031c9095(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9095u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9095 JMP 0x31c44c8 */
}

void fn_031c90a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32274a4u;  /* 031c90a0 MOV EAX,0x32274a4 */
    c->eip = 0x31c90a0u; recomp_jump(c, 0x31c90a5u); return;
}

void fn_031c90a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c90a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c90a5 JMP 0x31c44c8 */
}

void fn_031c90b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32274f4u;  /* 031c90b0 MOV EAX,0x32274f4 */
    c->eip = 0x31c90b0u; recomp_jump(c, 0x31c90b5u); return;
}

void fn_031c90b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c90b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c90b5 JMP 0x31c44c8 */
}

void fn_031c90c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227544u;  /* 031c90c0 MOV EAX,0x3227544 */
    c->eip = 0x31c90c0u; recomp_jump(c, 0x31c90c5u); return;
}

void fn_031c90c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c90c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c90c5 JMP 0x31c44c8 */
}

void fn_031c90d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32275c8u;  /* 031c90d0 MOV EAX,0x32275c8 */
    c->eip = 0x31c90d0u; recomp_jump(c, 0x31c90d5u); return;
}

void fn_031c90d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c90d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c90d5 JMP 0x31c44c8 */
}

void fn_031c90e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227618u;  /* 031c90e0 MOV EAX,0x3227618 */
    c->eip = 0x31c90e0u; recomp_jump(c, 0x31c90e5u); return;
}

void fn_031c90e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c90e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c90e5 JMP 0x31c44c8 */
}

void fn_031c90f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322769cu;  /* 031c90f0 MOV EAX,0x322769c */
    c->eip = 0x31c90f0u; recomp_jump(c, 0x31c90f5u); return;
}

void fn_031c90f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c90f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c90f5 JMP 0x31c44c8 */
}

void fn_031c9100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32276ecu;  /* 031c9100 MOV EAX,0x32276ec */
    c->eip = 0x31c9100u; recomp_jump(c, 0x31c9105u); return;
}

void fn_031c9105(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9105u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9105 JMP 0x31c44c8 */
}

void fn_031c9110(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322773cu;  /* 031c9110 MOV EAX,0x322773c */
    c->eip = 0x31c9110u; recomp_jump(c, 0x31c9115u); return;
}

void fn_031c9115(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9115u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9115 JMP 0x31c44c8 */
}

void fn_031c9120(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322778cu;  /* 031c9120 MOV EAX,0x322778c */
    c->eip = 0x31c9120u; recomp_jump(c, 0x31c9125u); return;
}

void fn_031c9125(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9125u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9125 JMP 0x31c44c8 */
}

void fn_031c9130(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32277dcu;  /* 031c9130 MOV EAX,0x32277dc */
    c->eip = 0x31c9130u; recomp_jump(c, 0x31c9135u); return;
}

void fn_031c9135(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9135u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9135 JMP 0x31c44c8 */
}

void fn_031c9140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322782cu;  /* 031c9140 MOV EAX,0x322782c */
    c->eip = 0x31c9140u; recomp_jump(c, 0x31c9145u); return;
}

void fn_031c9145(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9145u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9145 JMP 0x31c44c8 */
}

void fn_031c9150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322787cu;  /* 031c9150 MOV EAX,0x322787c */
    c->eip = 0x31c9150u; recomp_jump(c, 0x31c9155u); return;
}

void fn_031c9155(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9155u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9155 JMP 0x31c44c8 */
}

void fn_031c9160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32278ccu;  /* 031c9160 MOV EAX,0x32278cc */
    c->eip = 0x31c9160u; recomp_jump(c, 0x31c9165u); return;
}

void fn_031c9165(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9165u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9165 JMP 0x31c44c8 */
}

void fn_031c9170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322791cu;  /* 031c9170 MOV EAX,0x322791c */
    c->eip = 0x31c9170u; recomp_jump(c, 0x31c9175u); return;
}

void fn_031c9175(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9175u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9175 JMP 0x31c44c8 */
}

void fn_031c9180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322796cu;  /* 031c9180 MOV EAX,0x322796c */
    c->eip = 0x31c9180u; recomp_jump(c, 0x31c9185u); return;
}

void fn_031c9185(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9185u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9185 JMP 0x31c44c8 */
}

void fn_031c9190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32279bcu;  /* 031c9190 MOV EAX,0x32279bc */
    c->eip = 0x31c9190u; recomp_jump(c, 0x31c9195u); return;
}

void fn_031c9195(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9195u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9195 JMP 0x31c44c8 */
}

void fn_031c91a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227a40u;  /* 031c91a0 MOV EAX,0x3227a40 */
    c->eip = 0x31c91a0u; recomp_jump(c, 0x31c91a5u); return;
}

void fn_031c91a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c91a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c91a5 JMP 0x31c44c8 */
}

void fn_031c91b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227a90u;  /* 031c91b0 MOV EAX,0x3227a90 */
    c->eip = 0x31c91b0u; recomp_jump(c, 0x31c91b5u); return;
}

void fn_031c91b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c91b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c91b5 JMP 0x31c44c8 */
}

void fn_031c91c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227b14u;  /* 031c91c0 MOV EAX,0x3227b14 */
    c->eip = 0x31c91c0u; recomp_jump(c, 0x31c91c5u); return;
}

void fn_031c91c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c91c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c91c5 JMP 0x31c44c8 */
}

void fn_031c91d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227b64u;  /* 031c91d0 MOV EAX,0x3227b64 */
    c->eip = 0x31c91d0u; recomp_jump(c, 0x31c91d5u); return;
}

void fn_031c91d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c91d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c91d5 JMP 0x31c44c8 */
}

void fn_031c91e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227bb4u;  /* 031c91e0 MOV EAX,0x3227bb4 */
    c->eip = 0x31c91e0u; recomp_jump(c, 0x31c91e5u); return;
}

void fn_031c91e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c91e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c91e5 JMP 0x31c44c8 */
}

void fn_031c91f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227c04u;  /* 031c91f0 MOV EAX,0x3227c04 */
    c->eip = 0x31c91f0u; recomp_jump(c, 0x31c91f5u); return;
}

void fn_031c91f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c91f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c91f5 JMP 0x31c44c8 */
}

void fn_031c9200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227c54u;  /* 031c9200 MOV EAX,0x3227c54 */
    c->eip = 0x31c9200u; recomp_jump(c, 0x31c9205u); return;
}

void fn_031c9205(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9205u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9205 JMP 0x31c44c8 */
}

void fn_031c9210(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227ca4u;  /* 031c9210 MOV EAX,0x3227ca4 */
    c->eip = 0x31c9210u; recomp_jump(c, 0x31c9215u); return;
}

void fn_031c9215(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9215u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9215 JMP 0x31c44c8 */
}

void fn_031c9220(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227d28u;  /* 031c9220 MOV EAX,0x3227d28 */
    c->eip = 0x31c9220u; recomp_jump(c, 0x31c9225u); return;
}

void fn_031c9225(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9225u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9225 JMP 0x31c44c8 */
}

void fn_031c9230(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227d78u;  /* 031c9230 MOV EAX,0x3227d78 */
    c->eip = 0x31c9230u; recomp_jump(c, 0x31c9235u); return;
}

void fn_031c9235(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9235u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9235 JMP 0x31c44c8 */
}

void fn_031c9240(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227dc8u;  /* 031c9240 MOV EAX,0x3227dc8 */
    c->eip = 0x31c9240u; recomp_jump(c, 0x31c9245u); return;
}

void fn_031c9245(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9245u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9245 JMP 0x31c44c8 */
}

void fn_031c9250(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227e18u;  /* 031c9250 MOV EAX,0x3227e18 */
    c->eip = 0x31c9250u; recomp_jump(c, 0x31c9255u); return;
}

void fn_031c9255(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9255u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9255 JMP 0x31c44c8 */
}

void fn_031c9260(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227e9cu;  /* 031c9260 MOV EAX,0x3227e9c */
    c->eip = 0x31c9260u; recomp_jump(c, 0x31c9265u); return;
}

void fn_031c9265(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9265u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9265 JMP 0x31c44c8 */
}

void fn_031c9270(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227eecu;  /* 031c9270 MOV EAX,0x3227eec */
    c->eip = 0x31c9270u; recomp_jump(c, 0x31c9275u); return;
}

void fn_031c9275(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9275u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9275 JMP 0x31c44c8 */
}

void fn_031c9280(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227f70u;  /* 031c9280 MOV EAX,0x3227f70 */
    c->eip = 0x31c9280u; recomp_jump(c, 0x31c9285u); return;
}

void fn_031c9285(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9285u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9285 JMP 0x31c44c8 */
}

void fn_031c9290(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3227fc0u;  /* 031c9290 MOV EAX,0x3227fc0 */
    c->eip = 0x31c9290u; recomp_jump(c, 0x31c9295u); return;
}

void fn_031c9295(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9295u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9295 JMP 0x31c44c8 */
}

void fn_031c92a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228010u;  /* 031c92a0 MOV EAX,0x3228010 */
    c->eip = 0x31c92a0u; recomp_jump(c, 0x31c92a5u); return;
}

void fn_031c92a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c92a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c92a5 JMP 0x31c44c8 */
}

void fn_031c92b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228060u;  /* 031c92b0 MOV EAX,0x3228060 */
    c->eip = 0x31c92b0u; recomp_jump(c, 0x31c92b5u); return;
}

void fn_031c92b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c92b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c92b5 JMP 0x31c44c8 */
}

void fn_031c92c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32280b0u;  /* 031c92c0 MOV EAX,0x32280b0 */
    c->eip = 0x31c92c0u; recomp_jump(c, 0x31c92c5u); return;
}

void fn_031c92c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c92c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c92c5 JMP 0x31c44c8 */
}

void fn_031c92d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228134u;  /* 031c92d0 MOV EAX,0x3228134 */
    c->eip = 0x31c92d0u; recomp_jump(c, 0x31c92d5u); return;
}

void fn_031c92d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c92d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c92d5 JMP 0x31c44c8 */
}

void fn_031c92e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228184u;  /* 031c92e0 MOV EAX,0x3228184 */
    c->eip = 0x31c92e0u; recomp_jump(c, 0x31c92e5u); return;
}

void fn_031c92e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c92e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c92e5 JMP 0x31c44c8 */
}

void fn_031c9300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228224u;  /* 031c9300 MOV EAX,0x3228224 */
    c->eip = 0x31c9300u; recomp_jump(c, 0x31c9305u); return;
}

void fn_031c9305(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9305u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9305 JMP 0x31c44c8 */
}

void fn_031c9320(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32282c4u;  /* 031c9320 MOV EAX,0x32282c4 */
    c->eip = 0x31c9320u; recomp_jump(c, 0x31c9325u); return;
}

void fn_031c9325(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9325u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9325 JMP 0x31c44c8 */
}

void fn_031c9330(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228314u;  /* 031c9330 MOV EAX,0x3228314 */
    c->eip = 0x31c9330u; recomp_jump(c, 0x31c9335u); return;
}

void fn_031c9335(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9335u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9335 JMP 0x31c44c8 */
}

void fn_031c9340(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228364u;  /* 031c9340 MOV EAX,0x3228364 */
    c->eip = 0x31c9340u; recomp_jump(c, 0x31c9345u); return;
}

void fn_031c9345(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9345u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9345 JMP 0x31c44c8 */
}

void fn_031c9350(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32283b4u;  /* 031c9350 MOV EAX,0x32283b4 */
    c->eip = 0x31c9350u; recomp_jump(c, 0x31c9355u); return;
}

void fn_031c9355(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9355u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9355 JMP 0x31c44c8 */
}

void fn_031c9360(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228438u;  /* 031c9360 MOV EAX,0x3228438 */
    c->eip = 0x31c9360u; recomp_jump(c, 0x31c9365u); return;
}

void fn_031c9365(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9365u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9365 JMP 0x31c44c8 */
}

void fn_031c9370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228488u;  /* 031c9370 MOV EAX,0x3228488 */
    c->eip = 0x31c9370u; recomp_jump(c, 0x31c9375u); return;
}

void fn_031c9375(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9375u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9375 JMP 0x31c44c8 */
}

void fn_031c9380(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32284d8u;  /* 031c9380 MOV EAX,0x32284d8 */
    c->eip = 0x31c9380u; recomp_jump(c, 0x31c9385u); return;
}

void fn_031c9385(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9385u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9385 JMP 0x31c44c8 */
}

void fn_031c9390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228528u;  /* 031c9390 MOV EAX,0x3228528 */
    c->eip = 0x31c9390u; recomp_jump(c, 0x31c9395u); return;
}

void fn_031c9395(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9395u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9395 JMP 0x31c44c8 */
}

void fn_031c93a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322864cu;  /* 031c93a0 MOV EAX,0x322864c */
    c->eip = 0x31c93a0u; recomp_jump(c, 0x31c93a5u); return;
}

void fn_031c93a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c93a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c93a5 JMP 0x31c44c8 */
}

void fn_031c93b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228578u;  /* 031c93b0 MOV EAX,0x3228578 */
    c->eip = 0x31c93b0u; recomp_jump(c, 0x31c93b5u); return;
}

void fn_031c93b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c93b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c93b5 JMP 0x31c44c8 */
}

void fn_031c93c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32285c8u;  /* 031c93c0 MOV EAX,0x32285c8 */
    c->eip = 0x31c93c0u; recomp_jump(c, 0x31c93c5u); return;
}

void fn_031c93c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c93c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c93c5 JMP 0x31c44c8 */
}

void fn_031c93d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322869cu;  /* 031c93d0 MOV EAX,0x322869c */
    c->eip = 0x31c93d0u; recomp_jump(c, 0x31c93d5u); return;
}

void fn_031c93d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c93d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c93d5 JMP 0x31c44c8 */
}

void fn_031c93e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32286ecu;  /* 031c93e0 MOV EAX,0x32286ec */
    c->eip = 0x31c93e0u; recomp_jump(c, 0x31c93e5u); return;
}

void fn_031c93e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c93e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c93e5 JMP 0x31c44c8 */
}

void fn_031c93f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322873cu;  /* 031c93f0 MOV EAX,0x322873c */
    c->eip = 0x31c93f0u; recomp_jump(c, 0x31c93f5u); return;
}

void fn_031c93f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c93f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c93f5 JMP 0x31c44c8 */
}

void fn_031c9400(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32287c0u;  /* 031c9400 MOV EAX,0x32287c0 */
    c->eip = 0x31c9400u; recomp_jump(c, 0x31c9405u); return;
}

void fn_031c9405(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9405u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9405 JMP 0x31c44c8 */
}

void fn_031c9410(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228810u;  /* 031c9410 MOV EAX,0x3228810 */
    c->eip = 0x31c9410u; recomp_jump(c, 0x31c9415u); return;
}

void fn_031c9415(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9415u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9415 JMP 0x31c44c8 */
}

void fn_031c9420(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228860u;  /* 031c9420 MOV EAX,0x3228860 */
    c->eip = 0x31c9420u; recomp_jump(c, 0x31c9425u); return;
}

void fn_031c9425(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9425u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9425 JMP 0x31c44c8 */
}

void fn_031c9430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32288e4u;  /* 031c9430 MOV EAX,0x32288e4 */
    c->eip = 0x31c9430u; recomp_jump(c, 0x31c9435u); return;
}

void fn_031c9435(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9435u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9435 JMP 0x31c44c8 */
}

void fn_031c9450(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228984u;  /* 031c9450 MOV EAX,0x3228984 */
    c->eip = 0x31c9450u; recomp_jump(c, 0x31c9455u); return;
}

void fn_031c9455(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9455u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9455 JMP 0x31c44c8 */
}

void fn_031c9460(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32289d4u;  /* 031c9460 MOV EAX,0x32289d4 */
    c->eip = 0x31c9460u; recomp_jump(c, 0x31c9465u); return;
}

void fn_031c9465(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9465u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9465 JMP 0x31c44c8 */
}

void fn_031c9470(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228a24u;  /* 031c9470 MOV EAX,0x3228a24 */
    c->eip = 0x31c9470u; recomp_jump(c, 0x31c9475u); return;
}

void fn_031c9475(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9475u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9475 JMP 0x31c44c8 */
}

void fn_031c9480(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228a74u;  /* 031c9480 MOV EAX,0x3228a74 */
    c->eip = 0x31c9480u; recomp_jump(c, 0x31c9485u); return;
}

void fn_031c9485(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9485u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9485 JMP 0x31c44c8 */
}

void fn_031c9490(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228ac4u;  /* 031c9490 MOV EAX,0x3228ac4 */
    c->eip = 0x31c9490u; recomp_jump(c, 0x31c9495u); return;
}

void fn_031c9495(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9495u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9495 JMP 0x31c44c8 */
}

void fn_031c94a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228b14u;  /* 031c94a0 MOV EAX,0x3228b14 */
    c->eip = 0x31c94a0u; recomp_jump(c, 0x31c94a5u); return;
}

void fn_031c94a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c94a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c94a5 JMP 0x31c44c8 */
}

void fn_031c94b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228b64u;  /* 031c94b0 MOV EAX,0x3228b64 */
    c->eip = 0x31c94b0u; recomp_jump(c, 0x31c94b5u); return;
}

void fn_031c94b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c94b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c94b5 JMP 0x31c44c8 */
}

void fn_031c94c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228be8u;  /* 031c94c0 MOV EAX,0x3228be8 */
    c->eip = 0x31c94c0u; recomp_jump(c, 0x31c94c5u); return;
}

void fn_031c94c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c94c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c94c5 JMP 0x31c44c8 */
}

void fn_031c94d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228c38u;  /* 031c94d0 MOV EAX,0x3228c38 */
    c->eip = 0x31c94d0u; recomp_jump(c, 0x31c94d5u); return;
}

void fn_031c94d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c94d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c94d5 JMP 0x31c44c8 */
}

void fn_031c94e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228c88u;  /* 031c94e0 MOV EAX,0x3228c88 */
    c->eip = 0x31c94e0u; recomp_jump(c, 0x31c94e5u); return;
}

void fn_031c94e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c94e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c94e5 JMP 0x31c44c8 */
}

void fn_031c94f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228cd8u;  /* 031c94f0 MOV EAX,0x3228cd8 */
    c->eip = 0x31c94f0u; recomp_jump(c, 0x31c94f5u); return;
}

void fn_031c94f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c94f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c94f5 JMP 0x31c44c8 */
}

void fn_031c9500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228d5cu;  /* 031c9500 MOV EAX,0x3228d5c */
    c->eip = 0x31c9500u; recomp_jump(c, 0x31c9505u); return;
}

void fn_031c9505(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9505u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9505 JMP 0x31c44c8 */
}

void fn_031c9510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228de0u;  /* 031c9510 MOV EAX,0x3228de0 */
    c->eip = 0x31c9510u; recomp_jump(c, 0x31c9515u); return;
}

void fn_031c9515(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9515u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9515 JMP 0x31c44c8 */
}

void fn_031c9520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228e30u;  /* 031c9520 MOV EAX,0x3228e30 */
    c->eip = 0x31c9520u; recomp_jump(c, 0x31c9525u); return;
}

void fn_031c9525(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9525u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9525 JMP 0x31c44c8 */
}

void fn_031c9530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228eb4u;  /* 031c9530 MOV EAX,0x3228eb4 */
    c->eip = 0x31c9530u; recomp_jump(c, 0x31c9535u); return;
}

void fn_031c9535(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9535u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9535 JMP 0x31c44c8 */
}

void fn_031c9540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228f04u;  /* 031c9540 MOV EAX,0x3228f04 */
    c->eip = 0x31c9540u; recomp_jump(c, 0x31c9545u); return;
}

void fn_031c9545(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9545u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9545 JMP 0x31c44c8 */
}

void fn_031c9550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228f88u;  /* 031c9550 MOV EAX,0x3228f88 */
    c->eip = 0x31c9550u; recomp_jump(c, 0x31c9555u); return;
}

void fn_031c9555(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9555u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9555 JMP 0x31c44c8 */
}

void fn_031c9560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3228fd8u;  /* 031c9560 MOV EAX,0x3228fd8 */
    c->eip = 0x31c9560u; recomp_jump(c, 0x31c9565u); return;
}

void fn_031c9565(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9565u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9565 JMP 0x31c44c8 */
}

void fn_031c9570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229028u;  /* 031c9570 MOV EAX,0x3229028 */
    c->eip = 0x31c9570u; recomp_jump(c, 0x31c9575u); return;
}

void fn_031c9575(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9575u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9575 JMP 0x31c44c8 */
}

void fn_031c9580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229078u;  /* 031c9580 MOV EAX,0x3229078 */
    c->eip = 0x31c9580u; recomp_jump(c, 0x31c9585u); return;
}

void fn_031c9585(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9585u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9585 JMP 0x31c44c8 */
}

void fn_031c9590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32290fcu;  /* 031c9590 MOV EAX,0x32290fc */
    c->eip = 0x31c9590u; recomp_jump(c, 0x31c9595u); return;
}

void fn_031c9595(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9595u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9595 JMP 0x31c44c8 */
}

void fn_031c95a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322914cu;  /* 031c95a0 MOV EAX,0x322914c */
    c->eip = 0x31c95a0u; recomp_jump(c, 0x31c95a5u); return;
}

void fn_031c95a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c95a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c95a5 JMP 0x31c44c8 */
}

void fn_031c95b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322919cu;  /* 031c95b0 MOV EAX,0x322919c */
    c->eip = 0x31c95b0u; recomp_jump(c, 0x31c95b5u); return;
}

void fn_031c95b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c95b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c95b5 JMP 0x31c44c8 */
}

void fn_031c95c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32291ecu;  /* 031c95c0 MOV EAX,0x32291ec */
    c->eip = 0x31c95c0u; recomp_jump(c, 0x31c95c5u); return;
}

void fn_031c95c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c95c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c95c5 JMP 0x31c44c8 */
}

void fn_031c95d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322923cu;  /* 031c95d0 MOV EAX,0x322923c */
    c->eip = 0x31c95d0u; recomp_jump(c, 0x31c95d5u); return;
}

void fn_031c95d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c95d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c95d5 JMP 0x31c44c8 */
}

void fn_031c95e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322928cu;  /* 031c95e0 MOV EAX,0x322928c */
    c->eip = 0x31c95e0u; recomp_jump(c, 0x31c95e5u); return;
}

void fn_031c95e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c95e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c95e5 JMP 0x31c44c8 */
}

void fn_031c95f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32292dcu;  /* 031c95f0 MOV EAX,0x32292dc */
    c->eip = 0x31c95f0u; recomp_jump(c, 0x31c95f5u); return;
}

void fn_031c95f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c95f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c95f5 JMP 0x31c44c8 */
}

void fn_031c9600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229360u;  /* 031c9600 MOV EAX,0x3229360 */
    c->eip = 0x31c9600u; recomp_jump(c, 0x31c9605u); return;
}

void fn_031c9605(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9605u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9605 JMP 0x31c44c8 */
}

void fn_031c9610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32293e4u;  /* 031c9610 MOV EAX,0x32293e4 */
    c->eip = 0x31c9610u; recomp_jump(c, 0x31c9615u); return;
}

void fn_031c9615(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9615u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9615 JMP 0x31c44c8 */
}

void fn_031c9620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229434u;  /* 031c9620 MOV EAX,0x3229434 */
    c->eip = 0x31c9620u; recomp_jump(c, 0x31c9625u); return;
}

void fn_031c9625(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9625u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9625 JMP 0x31c44c8 */
}

void fn_031c9630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229484u;  /* 031c9630 MOV EAX,0x3229484 */
    c->eip = 0x31c9630u; recomp_jump(c, 0x31c9635u); return;
}

void fn_031c9635(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9635u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9635 JMP 0x31c44c8 */
}

void fn_031c9640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32294d4u;  /* 031c9640 MOV EAX,0x32294d4 */
    c->eip = 0x31c9640u; recomp_jump(c, 0x31c9645u); return;
}

void fn_031c9645(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9645u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9645 JMP 0x31c44c8 */
}

void fn_031c9650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229524u;  /* 031c9650 MOV EAX,0x3229524 */
    c->eip = 0x31c9650u; recomp_jump(c, 0x31c9655u); return;
}

void fn_031c9655(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9655u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9655 JMP 0x31c44c8 */
}

void fn_031c9660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229574u;  /* 031c9660 MOV EAX,0x3229574 */
    c->eip = 0x31c9660u; recomp_jump(c, 0x31c9665u); return;
}

void fn_031c9665(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9665u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9665 JMP 0x31c44c8 */
}

void fn_031c9670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32295c4u;  /* 031c9670 MOV EAX,0x32295c4 */
    c->eip = 0x31c9670u; recomp_jump(c, 0x31c9675u); return;
}

void fn_031c9675(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9675u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9675 JMP 0x31c44c8 */
}

void fn_031c9680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32296ccu;  /* 031c9680 MOV EAX,0x32296cc */
    c->eip = 0x31c9680u; recomp_jump(c, 0x31c9685u); return;
}

void fn_031c9685(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9685u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9685 JMP 0x31c44c8 */
}

void fn_031c9690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229648u;  /* 031c9690 MOV EAX,0x3229648 */
    c->eip = 0x31c9690u; recomp_jump(c, 0x31c9695u); return;
}

void fn_031c9695(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9695u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9695 JMP 0x31c44c8 */
}

void fn_031c96a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229750u;  /* 031c96a0 MOV EAX,0x3229750 */
    c->eip = 0x31c96a0u; recomp_jump(c, 0x31c96a5u); return;
}

void fn_031c96a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c96a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c96a5 JMP 0x31c44c8 */
}

void fn_031c96b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32297a0u;  /* 031c96b0 MOV EAX,0x32297a0 */
    c->eip = 0x31c96b0u; recomp_jump(c, 0x31c96b5u); return;
}

void fn_031c96b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c96b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c96b5 JMP 0x31c44c8 */
}

void fn_031c96c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229824u;  /* 031c96c0 MOV EAX,0x3229824 */
    c->eip = 0x31c96c0u; recomp_jump(c, 0x31c96c5u); return;
}

void fn_031c96c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c96c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c96c5 JMP 0x31c44c8 */
}

void fn_031c96d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229874u;  /* 031c96d0 MOV EAX,0x3229874 */
    c->eip = 0x31c96d0u; recomp_jump(c, 0x31c96d5u); return;
}

void fn_031c96d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c96d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c96d5 JMP 0x31c44c8 */
}

void fn_031c96e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32298c4u;  /* 031c96e0 MOV EAX,0x32298c4 */
    c->eip = 0x31c96e0u; recomp_jump(c, 0x31c96e5u); return;
}

void fn_031c96e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c96e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c96e5 JMP 0x31c44c8 */
}

void fn_031c96f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229914u;  /* 031c96f0 MOV EAX,0x3229914 */
    c->eip = 0x31c96f0u; recomp_jump(c, 0x31c96f5u); return;
}

void fn_031c96f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c96f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c96f5 JMP 0x31c44c8 */
}

void fn_031c9700(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229964u;  /* 031c9700 MOV EAX,0x3229964 */
    c->eip = 0x31c9700u; recomp_jump(c, 0x31c9705u); return;
}

void fn_031c9705(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9705u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9705 JMP 0x31c44c8 */
}

void fn_031c9710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32299b4u;  /* 031c9710 MOV EAX,0x32299b4 */
    c->eip = 0x31c9710u; recomp_jump(c, 0x31c9715u); return;
}

void fn_031c9715(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9715u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9715 JMP 0x31c44c8 */
}

void fn_031c9720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229a04u;  /* 031c9720 MOV EAX,0x3229a04 */
    c->eip = 0x31c9720u; recomp_jump(c, 0x31c9725u); return;
}

void fn_031c9725(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9725u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9725 JMP 0x31c44c8 */
}

void fn_031c9730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229a54u;  /* 031c9730 MOV EAX,0x3229a54 */
    c->eip = 0x31c9730u; recomp_jump(c, 0x31c9735u); return;
}

void fn_031c9735(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9735u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9735 JMP 0x31c44c8 */
}

void fn_031c9740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229aa4u;  /* 031c9740 MOV EAX,0x3229aa4 */
    c->eip = 0x31c9740u; recomp_jump(c, 0x31c9745u); return;
}

void fn_031c9745(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9745u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9745 JMP 0x31c44c8 */
}

void fn_031c9750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229b28u;  /* 031c9750 MOV EAX,0x3229b28 */
    c->eip = 0x31c9750u; recomp_jump(c, 0x31c9755u); return;
}

void fn_031c9755(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9755u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9755 JMP 0x31c44c8 */
}

void fn_031c9760(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229b78u;  /* 031c9760 MOV EAX,0x3229b78 */
    c->eip = 0x31c9760u; recomp_jump(c, 0x31c9765u); return;
}

void fn_031c9765(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9765u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9765 JMP 0x31c44c8 */
}

void fn_031c9770(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229bc8u;  /* 031c9770 MOV EAX,0x3229bc8 */
    c->eip = 0x31c9770u; recomp_jump(c, 0x31c9775u); return;
}

void fn_031c9775(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9775u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9775 JMP 0x31c44c8 */
}

void fn_031c9780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229c4cu;  /* 031c9780 MOV EAX,0x3229c4c */
    c->eip = 0x31c9780u; recomp_jump(c, 0x31c9785u); return;
}

void fn_031c9785(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9785u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9785 JMP 0x31c44c8 */
}

void fn_031c9790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229c9cu;  /* 031c9790 MOV EAX,0x3229c9c */
    c->eip = 0x31c9790u; recomp_jump(c, 0x31c9795u); return;
}

void fn_031c9795(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9795u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9795 JMP 0x31c44c8 */
}

void fn_031c97a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229cecu;  /* 031c97a0 MOV EAX,0x3229cec */
    c->eip = 0x31c97a0u; recomp_jump(c, 0x31c97a5u); return;
}

void fn_031c97a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c97a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c97a5 JMP 0x31c44c8 */
}

void fn_031c97b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229d3cu;  /* 031c97b0 MOV EAX,0x3229d3c */
    c->eip = 0x31c97b0u; recomp_jump(c, 0x31c97b5u); return;
}

void fn_031c97b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c97b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c97b5 JMP 0x31c44c8 */
}

void fn_031c97c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229d8cu;  /* 031c97c0 MOV EAX,0x3229d8c */
    c->eip = 0x31c97c0u; recomp_jump(c, 0x31c97c5u); return;
}

void fn_031c97c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c97c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c97c5 JMP 0x31c44c8 */
}

void fn_031c97d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229ddcu;  /* 031c97d0 MOV EAX,0x3229ddc */
    c->eip = 0x31c97d0u; recomp_jump(c, 0x31c97d5u); return;
}

void fn_031c97d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c97d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c97d5 JMP 0x31c44c8 */
}

void fn_031c97e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229e2cu;  /* 031c97e0 MOV EAX,0x3229e2c */
    c->eip = 0x31c97e0u; recomp_jump(c, 0x31c97e5u); return;
}

void fn_031c97e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c97e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c97e5 JMP 0x31c44c8 */
}

void fn_031c97f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229eb0u;  /* 031c97f0 MOV EAX,0x3229eb0 */
    c->eip = 0x31c97f0u; recomp_jump(c, 0x31c97f5u); return;
}

void fn_031c97f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c97f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c97f5 JMP 0x31c44c8 */
}

void fn_031c9800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229f34u;  /* 031c9800 MOV EAX,0x3229f34 */
    c->eip = 0x31c9800u; recomp_jump(c, 0x31c9805u); return;
}

void fn_031c9805(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9805u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9805 JMP 0x31c44c8 */
}

void fn_031c9810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229f84u;  /* 031c9810 MOV EAX,0x3229f84 */
    c->eip = 0x31c9810u; recomp_jump(c, 0x31c9815u); return;
}

void fn_031c9815(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9815u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9815 JMP 0x31c44c8 */
}

void fn_031c9820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3229fd4u;  /* 031c9820 MOV EAX,0x3229fd4 */
    c->eip = 0x31c9820u; recomp_jump(c, 0x31c9825u); return;
}

void fn_031c9825(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9825u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9825 JMP 0x31c44c8 */
}

void fn_031c9830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a058u;  /* 031c9830 MOV EAX,0x322a058 */
    c->eip = 0x31c9830u; recomp_jump(c, 0x31c9835u); return;
}

void fn_031c9835(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9835u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9835 JMP 0x31c44c8 */
}

void fn_031c9840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a0a8u;  /* 031c9840 MOV EAX,0x322a0a8 */
    c->eip = 0x31c9840u; recomp_jump(c, 0x31c9845u); return;
}

void fn_031c9845(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9845u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9845 JMP 0x31c44c8 */
}

void fn_031c9850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a0f8u;  /* 031c9850 MOV EAX,0x322a0f8 */
    c->eip = 0x31c9850u; recomp_jump(c, 0x31c9855u); return;
}

void fn_031c9855(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9855u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9855 JMP 0x31c44c8 */
}

void fn_031c9860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a17cu;  /* 031c9860 MOV EAX,0x322a17c */
    c->eip = 0x31c9860u; recomp_jump(c, 0x31c9865u); return;
}

void fn_031c9865(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9865u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9865 JMP 0x31c44c8 */
}

void fn_031c9870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a1ccu;  /* 031c9870 MOV EAX,0x322a1cc */
    c->eip = 0x31c9870u; recomp_jump(c, 0x31c9875u); return;
}

void fn_031c9875(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9875u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9875 JMP 0x31c44c8 */
}

void fn_031c9890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a26cu;  /* 031c9890 MOV EAX,0x322a26c */
    c->eip = 0x31c9890u; recomp_jump(c, 0x31c9895u); return;
}

void fn_031c9895(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9895u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9895 JMP 0x31c44c8 */
}

void fn_031c98a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a2bcu;  /* 031c98a0 MOV EAX,0x322a2bc */
    c->eip = 0x31c98a0u; recomp_jump(c, 0x31c98a5u); return;
}

void fn_031c98a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c98a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c98a5 JMP 0x31c44c8 */
}

void fn_031c98b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a30cu;  /* 031c98b0 MOV EAX,0x322a30c */
    c->eip = 0x31c98b0u; recomp_jump(c, 0x31c98b5u); return;
}

void fn_031c98b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c98b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c98b5 JMP 0x31c44c8 */
}

void fn_031c98c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a35cu;  /* 031c98c0 MOV EAX,0x322a35c */
    c->eip = 0x31c98c0u; recomp_jump(c, 0x31c98c5u); return;
}

void fn_031c98c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c98c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c98c5 JMP 0x31c44c8 */
}

void fn_031c98d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a3acu;  /* 031c98d0 MOV EAX,0x322a3ac */
    c->eip = 0x31c98d0u; recomp_jump(c, 0x31c98d5u); return;
}

void fn_031c98d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c98d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c98d5 JMP 0x31c44c8 */
}

void fn_031c98e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a3fcu;  /* 031c98e0 MOV EAX,0x322a3fc */
    c->eip = 0x31c98e0u; recomp_jump(c, 0x31c98e5u); return;
}

void fn_031c98e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c98e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c98e5 JMP 0x31c44c8 */
}

void fn_031c98f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a480u;  /* 031c98f0 MOV EAX,0x322a480 */
    c->eip = 0x31c98f0u; recomp_jump(c, 0x31c98f5u); return;
}

void fn_031c98f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c98f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c98f5 JMP 0x31c44c8 */
}

void fn_031c9900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a554u;  /* 031c9900 MOV EAX,0x322a554 */
    c->eip = 0x31c9900u; recomp_jump(c, 0x31c9905u); return;
}

void fn_031c9905(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9905u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9905 JMP 0x31c44c8 */
}

void fn_031c9910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a4d0u;  /* 031c9910 MOV EAX,0x322a4d0 */
    c->eip = 0x31c9910u; recomp_jump(c, 0x31c9915u); return;
}

void fn_031c9915(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9915u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9915 JMP 0x31c44c8 */
}

void fn_031c9920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a5a4u;  /* 031c9920 MOV EAX,0x322a5a4 */
    c->eip = 0x31c9920u; recomp_jump(c, 0x31c9925u); return;
}

void fn_031c9925(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9925u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9925 JMP 0x31c44c8 */
}

void fn_031c9930(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a5f4u;  /* 031c9930 MOV EAX,0x322a5f4 */
    c->eip = 0x31c9930u; recomp_jump(c, 0x31c9935u); return;
}

void fn_031c9935(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9935u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9935 JMP 0x31c44c8 */
}

void fn_031c9940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a644u;  /* 031c9940 MOV EAX,0x322a644 */
    c->eip = 0x31c9940u; recomp_jump(c, 0x31c9945u); return;
}

void fn_031c9945(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9945u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9945 JMP 0x31c44c8 */
}

void fn_031c9950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a694u;  /* 031c9950 MOV EAX,0x322a694 */
    c->eip = 0x31c9950u; recomp_jump(c, 0x31c9955u); return;
}

void fn_031c9955(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9955u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9955 JMP 0x31c44c8 */
}

void fn_031c9960(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a6e4u;  /* 031c9960 MOV EAX,0x322a6e4 */
    c->eip = 0x31c9960u; recomp_jump(c, 0x31c9965u); return;
}

void fn_031c9965(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9965u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9965 JMP 0x31c44c8 */
}

void fn_031c9970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a734u;  /* 031c9970 MOV EAX,0x322a734 */
    c->eip = 0x31c9970u; recomp_jump(c, 0x31c9975u); return;
}

void fn_031c9975(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9975u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9975 JMP 0x31c44c8 */
}

void fn_031c9980(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a784u;  /* 031c9980 MOV EAX,0x322a784 */
    c->eip = 0x31c9980u; recomp_jump(c, 0x31c9985u); return;
}

void fn_031c9985(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9985u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9985 JMP 0x31c44c8 */
}

void fn_031c9990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a7d4u;  /* 031c9990 MOV EAX,0x322a7d4 */
    c->eip = 0x31c9990u; recomp_jump(c, 0x31c9995u); return;
}

void fn_031c9995(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9995u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9995 JMP 0x31c44c8 */
}

void fn_031c99a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a824u;  /* 031c99a0 MOV EAX,0x322a824 */
    c->eip = 0x31c99a0u; recomp_jump(c, 0x31c99a5u); return;
}

void fn_031c99a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c99a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c99a5 JMP 0x31c44c8 */
}

void fn_031c99b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a874u;  /* 031c99b0 MOV EAX,0x322a874 */
    c->eip = 0x31c99b0u; recomp_jump(c, 0x31c99b5u); return;
}

void fn_031c99b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c99b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c99b5 JMP 0x31c44c8 */
}

void fn_031c99c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a8c4u;  /* 031c99c0 MOV EAX,0x322a8c4 */
    c->eip = 0x31c99c0u; recomp_jump(c, 0x31c99c5u); return;
}

void fn_031c99c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c99c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c99c5 JMP 0x31c44c8 */
}

void fn_031c99d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a948u;  /* 031c99d0 MOV EAX,0x322a948 */
    c->eip = 0x31c99d0u; recomp_jump(c, 0x31c99d5u); return;
}

void fn_031c99d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c99d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c99d5 JMP 0x31c44c8 */
}

void fn_031c99e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322a9ccu;  /* 031c99e0 MOV EAX,0x322a9cc */
    c->eip = 0x31c99e0u; recomp_jump(c, 0x31c99e5u); return;
}

void fn_031c99e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c99e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c99e5 JMP 0x31c44c8 */
}

void fn_031c99f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322aa1cu;  /* 031c99f0 MOV EAX,0x322aa1c */
    c->eip = 0x31c99f0u; recomp_jump(c, 0x31c99f5u); return;
}

void fn_031c99f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c99f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c99f5 JMP 0x31c44c8 */
}

void fn_031c9a00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322aa6cu;  /* 031c9a00 MOV EAX,0x322aa6c */
    c->eip = 0x31c9a00u; recomp_jump(c, 0x31c9a05u); return;
}

void fn_031c9a05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a05 JMP 0x31c44c8 */
}

void fn_031c9a10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322aabcu;  /* 031c9a10 MOV EAX,0x322aabc */
    c->eip = 0x31c9a10u; recomp_jump(c, 0x31c9a15u); return;
}

void fn_031c9a15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a15 JMP 0x31c44c8 */
}

void fn_031c9a20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ab0cu;  /* 031c9a20 MOV EAX,0x322ab0c */
    c->eip = 0x31c9a20u; recomp_jump(c, 0x31c9a25u); return;
}

void fn_031c9a25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a25 JMP 0x31c44c8 */
}

void fn_031c9a30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ab5cu;  /* 031c9a30 MOV EAX,0x322ab5c */
    c->eip = 0x31c9a30u; recomp_jump(c, 0x31c9a35u); return;
}

void fn_031c9a35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a35 JMP 0x31c44c8 */
}

void fn_031c9a40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322abacu;  /* 031c9a40 MOV EAX,0x322abac */
    c->eip = 0x31c9a40u; recomp_jump(c, 0x31c9a45u); return;
}

void fn_031c9a45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a45 JMP 0x31c44c8 */
}

void fn_031c9a50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322abfcu;  /* 031c9a50 MOV EAX,0x322abfc */
    c->eip = 0x31c9a50u; recomp_jump(c, 0x31c9a55u); return;
}

void fn_031c9a55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a55 JMP 0x31c44c8 */
}

void fn_031c9a60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ac80u;  /* 031c9a60 MOV EAX,0x322ac80 */
    c->eip = 0x31c9a60u; recomp_jump(c, 0x31c9a65u); return;
}

void fn_031c9a65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a65 JMP 0x31c44c8 */
}

void fn_031c9a70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322acd0u;  /* 031c9a70 MOV EAX,0x322acd0 */
    c->eip = 0x31c9a70u; recomp_jump(c, 0x31c9a75u); return;
}

void fn_031c9a75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a75 JMP 0x31c44c8 */
}

void fn_031c9a80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ad20u;  /* 031c9a80 MOV EAX,0x322ad20 */
    c->eip = 0x31c9a80u; recomp_jump(c, 0x31c9a85u); return;
}

void fn_031c9a85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a85 JMP 0x31c44c8 */
}

void fn_031c9a90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ad70u;  /* 031c9a90 MOV EAX,0x322ad70 */
    c->eip = 0x31c9a90u; recomp_jump(c, 0x31c9a95u); return;
}

void fn_031c9a95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9a95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9a95 JMP 0x31c44c8 */
}

void fn_031c9aa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322adf4u;  /* 031c9aa0 MOV EAX,0x322adf4 */
    c->eip = 0x31c9aa0u; recomp_jump(c, 0x31c9aa5u); return;
}

void fn_031c9aa5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9aa5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9aa5 JMP 0x31c44c8 */
}

void fn_031c9ab0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ae44u;  /* 031c9ab0 MOV EAX,0x322ae44 */
    c->eip = 0x31c9ab0u; recomp_jump(c, 0x31c9ab5u); return;
}

void fn_031c9ab5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ab5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ab5 JMP 0x31c44c8 */
}

void fn_031c9ac0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ae94u;  /* 031c9ac0 MOV EAX,0x322ae94 */
    c->eip = 0x31c9ac0u; recomp_jump(c, 0x31c9ac5u); return;
}

void fn_031c9ac5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ac5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ac5 JMP 0x31c44c8 */
}

void fn_031c9ad0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322aee4u;  /* 031c9ad0 MOV EAX,0x322aee4 */
    c->eip = 0x31c9ad0u; recomp_jump(c, 0x31c9ad5u); return;
}

void fn_031c9ad5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ad5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ad5 JMP 0x31c44c8 */
}

void fn_031c9ae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322af34u;  /* 031c9ae0 MOV EAX,0x322af34 */
    c->eip = 0x31c9ae0u; recomp_jump(c, 0x31c9ae5u); return;
}

void fn_031c9ae5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ae5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ae5 JMP 0x31c44c8 */
}

void fn_031c9af0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322af84u;  /* 031c9af0 MOV EAX,0x322af84 */
    c->eip = 0x31c9af0u; recomp_jump(c, 0x31c9af5u); return;
}

void fn_031c9af5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9af5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9af5 JMP 0x31c44c8 */
}

void fn_031c9b00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322afd4u;  /* 031c9b00 MOV EAX,0x322afd4 */
    c->eip = 0x31c9b00u; recomp_jump(c, 0x31c9b05u); return;
}

void fn_031c9b05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b05 JMP 0x31c44c8 */
}

void fn_031c9b10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b024u;  /* 031c9b10 MOV EAX,0x322b024 */
    c->eip = 0x31c9b10u; recomp_jump(c, 0x31c9b15u); return;
}

void fn_031c9b15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b15 JMP 0x31c44c8 */
}

void fn_031c9b20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b074u;  /* 031c9b20 MOV EAX,0x322b074 */
    c->eip = 0x31c9b20u; recomp_jump(c, 0x31c9b25u); return;
}

void fn_031c9b25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b25 JMP 0x31c44c8 */
}

void fn_031c9b30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b0c4u;  /* 031c9b30 MOV EAX,0x322b0c4 */
    c->eip = 0x31c9b30u; recomp_jump(c, 0x31c9b35u); return;
}

void fn_031c9b35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b35 JMP 0x31c44c8 */
}

void fn_031c9b40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b114u;  /* 031c9b40 MOV EAX,0x322b114 */
    c->eip = 0x31c9b40u; recomp_jump(c, 0x31c9b45u); return;
}

void fn_031c9b45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b45 JMP 0x31c44c8 */
}

void fn_031c9b50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b164u;  /* 031c9b50 MOV EAX,0x322b164 */
    c->eip = 0x31c9b50u; recomp_jump(c, 0x31c9b55u); return;
}

void fn_031c9b55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b55 JMP 0x31c44c8 */
}

void fn_031c9b60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b1b4u;  /* 031c9b60 MOV EAX,0x322b1b4 */
    c->eip = 0x31c9b60u; recomp_jump(c, 0x31c9b65u); return;
}

void fn_031c9b65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b65 JMP 0x31c44c8 */
}

void fn_031c9b70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b238u;  /* 031c9b70 MOV EAX,0x322b238 */
    c->eip = 0x31c9b70u; recomp_jump(c, 0x31c9b75u); return;
}

void fn_031c9b75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b75 JMP 0x31c44c8 */
}

void fn_031c9b80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b2bcu;  /* 031c9b80 MOV EAX,0x322b2bc */
    c->eip = 0x31c9b80u; recomp_jump(c, 0x31c9b85u); return;
}

void fn_031c9b85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b85 JMP 0x31c44c8 */
}

void fn_031c9b90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b30cu;  /* 031c9b90 MOV EAX,0x322b30c */
    c->eip = 0x31c9b90u; recomp_jump(c, 0x31c9b95u); return;
}

void fn_031c9b95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9b95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9b95 JMP 0x31c44c8 */
}

void fn_031c9ba0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b35cu;  /* 031c9ba0 MOV EAX,0x322b35c */
    c->eip = 0x31c9ba0u; recomp_jump(c, 0x31c9ba5u); return;
}

void fn_031c9ba5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ba5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ba5 JMP 0x31c44c8 */
}

void fn_031c9bb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b3e0u;  /* 031c9bb0 MOV EAX,0x322b3e0 */
    c->eip = 0x31c9bb0u; recomp_jump(c, 0x31c9bb5u); return;
}

void fn_031c9bb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9bb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9bb5 JMP 0x31c44c8 */
}

void fn_031c9bc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b464u;  /* 031c9bc0 MOV EAX,0x322b464 */
    c->eip = 0x31c9bc0u; recomp_jump(c, 0x31c9bc5u); return;
}

void fn_031c9bc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9bc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9bc5 JMP 0x31c44c8 */
}

void fn_031c9bd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b4e8u;  /* 031c9bd0 MOV EAX,0x322b4e8 */
    c->eip = 0x31c9bd0u; recomp_jump(c, 0x31c9bd5u); return;
}

void fn_031c9bd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9bd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9bd5 JMP 0x31c44c8 */
}

void fn_031c9be0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b538u;  /* 031c9be0 MOV EAX,0x322b538 */
    c->eip = 0x31c9be0u; recomp_jump(c, 0x31c9be5u); return;
}

void fn_031c9be5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9be5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9be5 JMP 0x31c44c8 */
}

void fn_031c9bf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b588u;  /* 031c9bf0 MOV EAX,0x322b588 */
    c->eip = 0x31c9bf0u; recomp_jump(c, 0x31c9bf5u); return;
}

void fn_031c9bf5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9bf5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9bf5 JMP 0x31c44c8 */
}

void fn_031c9c00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b5d8u;  /* 031c9c00 MOV EAX,0x322b5d8 */
    c->eip = 0x31c9c00u; recomp_jump(c, 0x31c9c05u); return;
}

void fn_031c9c05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c05 JMP 0x31c44c8 */
}

void fn_031c9c10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b628u;  /* 031c9c10 MOV EAX,0x322b628 */
    c->eip = 0x31c9c10u; recomp_jump(c, 0x31c9c15u); return;
}

void fn_031c9c15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c15 JMP 0x31c44c8 */
}

void fn_031c9c20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b6acu;  /* 031c9c20 MOV EAX,0x322b6ac */
    c->eip = 0x31c9c20u; recomp_jump(c, 0x31c9c25u); return;
}

void fn_031c9c25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c25 JMP 0x31c44c8 */
}

void fn_031c9c30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b730u;  /* 031c9c30 MOV EAX,0x322b730 */
    c->eip = 0x31c9c30u; recomp_jump(c, 0x31c9c35u); return;
}

void fn_031c9c35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c35 JMP 0x31c44c8 */
}

void fn_031c9c40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b7b4u;  /* 031c9c40 MOV EAX,0x322b7b4 */
    c->eip = 0x31c9c40u; recomp_jump(c, 0x31c9c45u); return;
}

void fn_031c9c45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c45 JMP 0x31c44c8 */
}

void fn_031c9c50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b804u;  /* 031c9c50 MOV EAX,0x322b804 */
    c->eip = 0x31c9c50u; recomp_jump(c, 0x31c9c55u); return;
}

void fn_031c9c55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c55 JMP 0x31c44c8 */
}

void fn_031c9c60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b854u;  /* 031c9c60 MOV EAX,0x322b854 */
    c->eip = 0x31c9c60u; recomp_jump(c, 0x31c9c65u); return;
}

void fn_031c9c65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c65 JMP 0x31c44c8 */
}

void fn_031c9c70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b8a4u;  /* 031c9c70 MOV EAX,0x322b8a4 */
    c->eip = 0x31c9c70u; recomp_jump(c, 0x31c9c75u); return;
}

void fn_031c9c75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c75 JMP 0x31c44c8 */
}

void fn_031c9c80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b8f4u;  /* 031c9c80 MOV EAX,0x322b8f4 */
    c->eip = 0x31c9c80u; recomp_jump(c, 0x31c9c85u); return;
}

void fn_031c9c85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c85 JMP 0x31c44c8 */
}

void fn_031c9c90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b944u;  /* 031c9c90 MOV EAX,0x322b944 */
    c->eip = 0x31c9c90u; recomp_jump(c, 0x31c9c95u); return;
}

void fn_031c9c95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9c95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9c95 JMP 0x31c44c8 */
}

void fn_031c9ca0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b994u;  /* 031c9ca0 MOV EAX,0x322b994 */
    c->eip = 0x31c9ca0u; recomp_jump(c, 0x31c9ca5u); return;
}

void fn_031c9ca5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ca5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ca5 JMP 0x31c44c8 */
}

void fn_031c9cb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322b9e4u;  /* 031c9cb0 MOV EAX,0x322b9e4 */
    c->eip = 0x31c9cb0u; recomp_jump(c, 0x31c9cb5u); return;
}

void fn_031c9cb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9cb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9cb5 JMP 0x31c44c8 */
}

void fn_031c9cc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ba34u;  /* 031c9cc0 MOV EAX,0x322ba34 */
    c->eip = 0x31c9cc0u; recomp_jump(c, 0x31c9cc5u); return;
}

void fn_031c9cc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9cc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9cc5 JMP 0x31c44c8 */
}

void fn_031c9cd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ba84u;  /* 031c9cd0 MOV EAX,0x322ba84 */
    c->eip = 0x31c9cd0u; recomp_jump(c, 0x31c9cd5u); return;
}

void fn_031c9cd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9cd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9cd5 JMP 0x31c44c8 */
}

void fn_031c9ce0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bad4u;  /* 031c9ce0 MOV EAX,0x322bad4 */
    c->eip = 0x31c9ce0u; recomp_jump(c, 0x31c9ce5u); return;
}

void fn_031c9ce5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ce5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ce5 JMP 0x31c44c8 */
}

void fn_031c9cf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bb24u;  /* 031c9cf0 MOV EAX,0x322bb24 */
    c->eip = 0x31c9cf0u; recomp_jump(c, 0x31c9cf5u); return;
}

void fn_031c9cf5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9cf5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9cf5 JMP 0x31c44c8 */
}

void fn_031c9d00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bb74u;  /* 031c9d00 MOV EAX,0x322bb74 */
    c->eip = 0x31c9d00u; recomp_jump(c, 0x31c9d05u); return;
}

void fn_031c9d05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d05 JMP 0x31c44c8 */
}

void fn_031c9d10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bbf8u;  /* 031c9d10 MOV EAX,0x322bbf8 */
    c->eip = 0x31c9d10u; recomp_jump(c, 0x31c9d15u); return;
}

void fn_031c9d15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d15 JMP 0x31c44c8 */
}

void fn_031c9d20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bc48u;  /* 031c9d20 MOV EAX,0x322bc48 */
    c->eip = 0x31c9d20u; recomp_jump(c, 0x31c9d25u); return;
}

void fn_031c9d25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d25 JMP 0x31c44c8 */
}

void fn_031c9d30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bc98u;  /* 031c9d30 MOV EAX,0x322bc98 */
    c->eip = 0x31c9d30u; recomp_jump(c, 0x31c9d35u); return;
}

void fn_031c9d35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d35 JMP 0x31c44c8 */
}

void fn_031c9d40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bce8u;  /* 031c9d40 MOV EAX,0x322bce8 */
    c->eip = 0x31c9d40u; recomp_jump(c, 0x31c9d45u); return;
}

void fn_031c9d45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d45 JMP 0x31c44c8 */
}

void fn_031c9d50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bd38u;  /* 031c9d50 MOV EAX,0x322bd38 */
    c->eip = 0x31c9d50u; recomp_jump(c, 0x31c9d55u); return;
}

void fn_031c9d55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d55 JMP 0x31c44c8 */
}

void fn_031c9d60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bd88u;  /* 031c9d60 MOV EAX,0x322bd88 */
    c->eip = 0x31c9d60u; recomp_jump(c, 0x31c9d65u); return;
}

void fn_031c9d65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d65 JMP 0x31c44c8 */
}

void fn_031c9d70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bdd8u;  /* 031c9d70 MOV EAX,0x322bdd8 */
    c->eip = 0x31c9d70u; recomp_jump(c, 0x31c9d75u); return;
}

void fn_031c9d75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d75 JMP 0x31c44c8 */
}

void fn_031c9d80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322be28u;  /* 031c9d80 MOV EAX,0x322be28 */
    c->eip = 0x31c9d80u; recomp_jump(c, 0x31c9d85u); return;
}

void fn_031c9d85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d85 JMP 0x31c44c8 */
}

void fn_031c9d90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322beacu;  /* 031c9d90 MOV EAX,0x322beac */
    c->eip = 0x31c9d90u; recomp_jump(c, 0x31c9d95u); return;
}

void fn_031c9d95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9d95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9d95 JMP 0x31c44c8 */
}

void fn_031c9da0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322befcu;  /* 031c9da0 MOV EAX,0x322befc */
    c->eip = 0x31c9da0u; recomp_jump(c, 0x31c9da5u); return;
}

void fn_031c9da5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9da5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9da5 JMP 0x31c44c8 */
}

void fn_031c9db0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bf4cu;  /* 031c9db0 MOV EAX,0x322bf4c */
    c->eip = 0x31c9db0u; recomp_jump(c, 0x31c9db5u); return;
}

void fn_031c9db5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9db5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9db5 JMP 0x31c44c8 */
}

void fn_031c9dc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322bf9cu;  /* 031c9dc0 MOV EAX,0x322bf9c */
    c->eip = 0x31c9dc0u; recomp_jump(c, 0x31c9dc5u); return;
}

void fn_031c9dc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9dc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9dc5 JMP 0x31c44c8 */
}

void fn_031c9dd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c020u;  /* 031c9dd0 MOV EAX,0x322c020 */
    c->eip = 0x31c9dd0u; recomp_jump(c, 0x31c9dd5u); return;
}

void fn_031c9dd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9dd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9dd5 JMP 0x31c44c8 */
}

void fn_031c9de0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c070u;  /* 031c9de0 MOV EAX,0x322c070 */
    c->eip = 0x31c9de0u; recomp_jump(c, 0x31c9de5u); return;
}

void fn_031c9de5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9de5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9de5 JMP 0x31c44c8 */
}

void fn_031c9df0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c0c0u;  /* 031c9df0 MOV EAX,0x322c0c0 */
    c->eip = 0x31c9df0u; recomp_jump(c, 0x31c9df5u); return;
}

void fn_031c9df5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9df5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9df5 JMP 0x31c44c8 */
}

void fn_031c9e00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c144u;  /* 031c9e00 MOV EAX,0x322c144 */
    c->eip = 0x31c9e00u; recomp_jump(c, 0x31c9e05u); return;
}

void fn_031c9e05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e05 JMP 0x31c44c8 */
}

void fn_031c9e10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c194u;  /* 031c9e10 MOV EAX,0x322c194 */
    c->eip = 0x31c9e10u; recomp_jump(c, 0x31c9e15u); return;
}

void fn_031c9e15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e15 JMP 0x31c44c8 */
}

void fn_031c9e20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c1e4u;  /* 031c9e20 MOV EAX,0x322c1e4 */
    c->eip = 0x31c9e20u; recomp_jump(c, 0x31c9e25u); return;
}

void fn_031c9e25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e25 JMP 0x31c44c8 */
}

void fn_031c9e30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c234u;  /* 031c9e30 MOV EAX,0x322c234 */
    c->eip = 0x31c9e30u; recomp_jump(c, 0x31c9e35u); return;
}

void fn_031c9e35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e35 JMP 0x31c44c8 */
}

void fn_031c9e40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c284u;  /* 031c9e40 MOV EAX,0x322c284 */
    c->eip = 0x31c9e40u; recomp_jump(c, 0x31c9e45u); return;
}

void fn_031c9e45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e45 JMP 0x31c44c8 */
}

void fn_031c9e50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c308u;  /* 031c9e50 MOV EAX,0x322c308 */
    c->eip = 0x31c9e50u; recomp_jump(c, 0x31c9e55u); return;
}

void fn_031c9e55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e55 JMP 0x31c44c8 */
}

void fn_031c9e60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c38cu;  /* 031c9e60 MOV EAX,0x322c38c */
    c->eip = 0x31c9e60u; recomp_jump(c, 0x31c9e65u); return;
}

void fn_031c9e65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e65 JMP 0x31c44c8 */
}

void fn_031c9e70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c3dcu;  /* 031c9e70 MOV EAX,0x322c3dc */
    c->eip = 0x31c9e70u; recomp_jump(c, 0x31c9e75u); return;
}

void fn_031c9e75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e75 JMP 0x31c44c8 */
}

void fn_031c9e80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c42cu;  /* 031c9e80 MOV EAX,0x322c42c */
    c->eip = 0x31c9e80u; recomp_jump(c, 0x31c9e85u); return;
}

void fn_031c9e85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e85 JMP 0x31c44c8 */
}

void fn_031c9e90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c47cu;  /* 031c9e90 MOV EAX,0x322c47c */
    c->eip = 0x31c9e90u; recomp_jump(c, 0x31c9e95u); return;
}

void fn_031c9e95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9e95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9e95 JMP 0x31c44c8 */
}

void fn_031c9ea0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c4ccu;  /* 031c9ea0 MOV EAX,0x322c4cc */
    c->eip = 0x31c9ea0u; recomp_jump(c, 0x31c9ea5u); return;
}

void fn_031c9ea5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ea5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ea5 JMP 0x31c44c8 */
}

void fn_031c9eb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c51cu;  /* 031c9eb0 MOV EAX,0x322c51c */
    c->eip = 0x31c9eb0u; recomp_jump(c, 0x31c9eb5u); return;
}

void fn_031c9eb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9eb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9eb5 JMP 0x31c44c8 */
}

void fn_031c9ec0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c56cu;  /* 031c9ec0 MOV EAX,0x322c56c */
    c->eip = 0x31c9ec0u; recomp_jump(c, 0x31c9ec5u); return;
}

void fn_031c9ec5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ec5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ec5 JMP 0x31c44c8 */
}

void fn_031c9ed0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c5bcu;  /* 031c9ed0 MOV EAX,0x322c5bc */
    c->eip = 0x31c9ed0u; recomp_jump(c, 0x31c9ed5u); return;
}

void fn_031c9ed5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ed5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ed5 JMP 0x31c44c8 */
}

void fn_031c9ee0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c60cu;  /* 031c9ee0 MOV EAX,0x322c60c */
    c->eip = 0x31c9ee0u; recomp_jump(c, 0x31c9ee5u); return;
}

void fn_031c9ee5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ee5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ee5 JMP 0x31c44c8 */
}

void fn_031c9ef0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c65cu;  /* 031c9ef0 MOV EAX,0x322c65c */
    c->eip = 0x31c9ef0u; recomp_jump(c, 0x31c9ef5u); return;
}

void fn_031c9ef5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ef5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ef5 JMP 0x31c44c8 */
}

void fn_031c9f00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c6acu;  /* 031c9f00 MOV EAX,0x322c6ac */
    c->eip = 0x31c9f00u; recomp_jump(c, 0x31c9f05u); return;
}

void fn_031c9f05(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f05u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f05 JMP 0x31c44c8 */
}

void fn_031c9f10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c6fcu;  /* 031c9f10 MOV EAX,0x322c6fc */
    c->eip = 0x31c9f10u; recomp_jump(c, 0x31c9f15u); return;
}

void fn_031c9f15(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f15u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f15 JMP 0x31c44c8 */
}

void fn_031c9f20(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c74cu;  /* 031c9f20 MOV EAX,0x322c74c */
    c->eip = 0x31c9f20u; recomp_jump(c, 0x31c9f25u); return;
}

void fn_031c9f25(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f25u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f25 JMP 0x31c44c8 */
}

void fn_031c9f30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c7d0u;  /* 031c9f30 MOV EAX,0x322c7d0 */
    c->eip = 0x31c9f30u; recomp_jump(c, 0x31c9f35u); return;
}

void fn_031c9f35(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f35u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f35 JMP 0x31c44c8 */
}

void fn_031c9f40(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c854u;  /* 031c9f40 MOV EAX,0x322c854 */
    c->eip = 0x31c9f40u; recomp_jump(c, 0x31c9f45u); return;
}

void fn_031c9f45(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f45u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f45 JMP 0x31c44c8 */
}

void fn_031c9f50(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c8d8u;  /* 031c9f50 MOV EAX,0x322c8d8 */
    c->eip = 0x31c9f50u; recomp_jump(c, 0x31c9f55u); return;
}

void fn_031c9f55(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f55u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f55 JMP 0x31c44c8 */
}

void fn_031c9f60(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c928u;  /* 031c9f60 MOV EAX,0x322c928 */
    c->eip = 0x31c9f60u; recomp_jump(c, 0x31c9f65u); return;
}

void fn_031c9f65(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f65u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f65 JMP 0x31c44c8 */
}

void fn_031c9f70(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c978u;  /* 031c9f70 MOV EAX,0x322c978 */
    c->eip = 0x31c9f70u; recomp_jump(c, 0x31c9f75u); return;
}

void fn_031c9f75(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f75u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f75 JMP 0x31c44c8 */
}

void fn_031c9f80(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322c9c8u;  /* 031c9f80 MOV EAX,0x322c9c8 */
    c->eip = 0x31c9f80u; recomp_jump(c, 0x31c9f85u); return;
}

void fn_031c9f85(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f85u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f85 JMP 0x31c44c8 */
}

void fn_031c9f90(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ca4cu;  /* 031c9f90 MOV EAX,0x322ca4c */
    c->eip = 0x31c9f90u; recomp_jump(c, 0x31c9f95u); return;
}

void fn_031c9f95(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9f95u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9f95 JMP 0x31c44c8 */
}

void fn_031c9fa0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ca9cu;  /* 031c9fa0 MOV EAX,0x322ca9c */
    c->eip = 0x31c9fa0u; recomp_jump(c, 0x31c9fa5u); return;
}

void fn_031c9fa5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9fa5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9fa5 JMP 0x31c44c8 */
}

void fn_031c9fb0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322caecu;  /* 031c9fb0 MOV EAX,0x322caec */
    c->eip = 0x31c9fb0u; recomp_jump(c, 0x31c9fb5u); return;
}

void fn_031c9fb5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9fb5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9fb5 JMP 0x31c44c8 */
}

void fn_031c9fc0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cb3cu;  /* 031c9fc0 MOV EAX,0x322cb3c */
    c->eip = 0x31c9fc0u; recomp_jump(c, 0x31c9fc5u); return;
}

void fn_031c9fc5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9fc5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9fc5 JMP 0x31c44c8 */
}

void fn_031c9fd0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cb8cu;  /* 031c9fd0 MOV EAX,0x322cb8c */
    c->eip = 0x31c9fd0u; recomp_jump(c, 0x31c9fd5u); return;
}

void fn_031c9fd5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9fd5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9fd5 JMP 0x31c44c8 */
}

void fn_031c9fe0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cbdcu;  /* 031c9fe0 MOV EAX,0x322cbdc */
    c->eip = 0x31c9fe0u; recomp_jump(c, 0x31c9fe5u); return;
}

void fn_031c9fe5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9fe5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9fe5 JMP 0x31c44c8 */
}

void fn_031c9ff0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cc60u;  /* 031c9ff0 MOV EAX,0x322cc60 */
    c->eip = 0x31c9ff0u; recomp_jump(c, 0x31c9ff5u); return;
}

void fn_031c9ff5(X86 *RECOMP_CTX c) {
    c->eip = 0x31c9ff5u; recomp_jump(c, 0x31c44c8u); return;  /* 031c9ff5 JMP 0x31c44c8 */
}

void fn_031ca000(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ccb0u;  /* 031ca000 MOV EAX,0x322ccb0 */
    c->eip = 0x31ca000u; recomp_jump(c, 0x31ca005u); return;
}

void fn_031ca005(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca005u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca005 JMP 0x31c44c8 */
}

void fn_031ca010(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cd00u;  /* 031ca010 MOV EAX,0x322cd00 */
    c->eip = 0x31ca010u; recomp_jump(c, 0x31ca015u); return;
}

void fn_031ca015(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca015u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca015 JMP 0x31c44c8 */
}

void fn_031ca020(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cd50u;  /* 031ca020 MOV EAX,0x322cd50 */
    c->eip = 0x31ca020u; recomp_jump(c, 0x31ca025u); return;
}

void fn_031ca025(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca025u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca025 JMP 0x31c44c8 */
}

void fn_031ca030(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cda0u;  /* 031ca030 MOV EAX,0x322cda0 */
    c->eip = 0x31ca030u; recomp_jump(c, 0x31ca035u); return;
}

void fn_031ca035(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca035u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca035 JMP 0x31c44c8 */
}

void fn_031ca040(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cdf0u;  /* 031ca040 MOV EAX,0x322cdf0 */
    c->eip = 0x31ca040u; recomp_jump(c, 0x31ca045u); return;
}

void fn_031ca045(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca045u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca045 JMP 0x31c44c8 */
}

void fn_031ca050(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ce40u;  /* 031ca050 MOV EAX,0x322ce40 */
    c->eip = 0x31ca050u; recomp_jump(c, 0x31ca055u); return;
}

void fn_031ca055(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca055u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca055 JMP 0x31c44c8 */
}

void fn_031ca060(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ce90u;  /* 031ca060 MOV EAX,0x322ce90 */
    c->eip = 0x31ca060u; recomp_jump(c, 0x31ca065u); return;
}

void fn_031ca065(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca065u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca065 JMP 0x31c44c8 */
}

void fn_031ca070(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cee0u;  /* 031ca070 MOV EAX,0x322cee0 */
    c->eip = 0x31ca070u; recomp_jump(c, 0x31ca075u); return;
}

void fn_031ca075(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca075u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca075 JMP 0x31c44c8 */
}

void fn_031ca080(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cf64u;  /* 031ca080 MOV EAX,0x322cf64 */
    c->eip = 0x31ca080u; recomp_jump(c, 0x31ca085u); return;
}

void fn_031ca085(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca085u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca085 JMP 0x31c44c8 */
}

void fn_031ca090(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322cfe8u;  /* 031ca090 MOV EAX,0x322cfe8 */
    c->eip = 0x31ca090u; recomp_jump(c, 0x31ca095u); return;
}

void fn_031ca095(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca095u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca095 JMP 0x31c44c8 */
}

void fn_031ca0a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d038u;  /* 031ca0a0 MOV EAX,0x322d038 */
    c->eip = 0x31ca0a0u; recomp_jump(c, 0x31ca0a5u); return;
}

void fn_031ca0a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca0a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca0a5 JMP 0x31c44c8 */
}

void fn_031ca0b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d088u;  /* 031ca0b0 MOV EAX,0x322d088 */
    c->eip = 0x31ca0b0u; recomp_jump(c, 0x31ca0b5u); return;
}

void fn_031ca0b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca0b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca0b5 JMP 0x31c44c8 */
}

void fn_031ca0c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d0d8u;  /* 031ca0c0 MOV EAX,0x322d0d8 */
    c->eip = 0x31ca0c0u; recomp_jump(c, 0x31ca0c5u); return;
}

void fn_031ca0c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca0c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca0c5 JMP 0x31c44c8 */
}

void fn_031ca0d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d128u;  /* 031ca0d0 MOV EAX,0x322d128 */
    c->eip = 0x31ca0d0u; recomp_jump(c, 0x31ca0d5u); return;
}

void fn_031ca0d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca0d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca0d5 JMP 0x31c44c8 */
}

void fn_031ca0e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d178u;  /* 031ca0e0 MOV EAX,0x322d178 */
    c->eip = 0x31ca0e0u; recomp_jump(c, 0x31ca0e5u); return;
}

void fn_031ca0e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca0e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca0e5 JMP 0x31c44c8 */
}

void fn_031ca0f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d1c8u;  /* 031ca0f0 MOV EAX,0x322d1c8 */
    c->eip = 0x31ca0f0u; recomp_jump(c, 0x31ca0f5u); return;
}

void fn_031ca0f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca0f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca0f5 JMP 0x31c44c8 */
}

void fn_031ca100(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d218u;  /* 031ca100 MOV EAX,0x322d218 */
    c->eip = 0x31ca100u; recomp_jump(c, 0x31ca105u); return;
}

void fn_031ca105(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca105u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca105 JMP 0x31c44c8 */
}

void fn_031ca110(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d29cu;  /* 031ca110 MOV EAX,0x322d29c */
    c->eip = 0x31ca110u; recomp_jump(c, 0x31ca115u); return;
}

void fn_031ca115(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca115u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca115 JMP 0x31c44c8 */
}

void fn_031ca120(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d2ecu;  /* 031ca120 MOV EAX,0x322d2ec */
    c->eip = 0x31ca120u; recomp_jump(c, 0x31ca125u); return;
}

void fn_031ca125(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca125u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca125 JMP 0x31c44c8 */
}

void fn_031ca130(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d33cu;  /* 031ca130 MOV EAX,0x322d33c */
    c->eip = 0x31ca130u; recomp_jump(c, 0x31ca135u); return;
}

void fn_031ca135(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca135u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca135 JMP 0x31c44c8 */
}

void fn_031ca140(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d3c0u;  /* 031ca140 MOV EAX,0x322d3c0 */
    c->eip = 0x31ca140u; recomp_jump(c, 0x31ca145u); return;
}

void fn_031ca145(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca145u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca145 JMP 0x31c44c8 */
}

void fn_031ca150(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d410u;  /* 031ca150 MOV EAX,0x322d410 */
    c->eip = 0x31ca150u; recomp_jump(c, 0x31ca155u); return;
}

void fn_031ca155(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca155u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca155 JMP 0x31c44c8 */
}

void fn_031ca160(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d460u;  /* 031ca160 MOV EAX,0x322d460 */
    c->eip = 0x31ca160u; recomp_jump(c, 0x31ca165u); return;
}

void fn_031ca165(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca165u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca165 JMP 0x31c44c8 */
}

void fn_031ca170(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d4e4u;  /* 031ca170 MOV EAX,0x322d4e4 */
    c->eip = 0x31ca170u; recomp_jump(c, 0x31ca175u); return;
}

void fn_031ca175(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca175u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca175 JMP 0x31c44c8 */
}

void fn_031ca180(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d534u;  /* 031ca180 MOV EAX,0x322d534 */
    c->eip = 0x31ca180u; recomp_jump(c, 0x31ca185u); return;
}

void fn_031ca185(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca185u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca185 JMP 0x31c44c8 */
}

void fn_031ca190(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d584u;  /* 031ca190 MOV EAX,0x322d584 */
    c->eip = 0x31ca190u; recomp_jump(c, 0x31ca195u); return;
}

void fn_031ca195(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca195u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca195 JMP 0x31c44c8 */
}

void fn_031ca1a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d608u;  /* 031ca1a0 MOV EAX,0x322d608 */
    c->eip = 0x31ca1a0u; recomp_jump(c, 0x31ca1a5u); return;
}

void fn_031ca1a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca1a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca1a5 JMP 0x31c44c8 */
}

void fn_031ca1b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d658u;  /* 031ca1b0 MOV EAX,0x322d658 */
    c->eip = 0x31ca1b0u; recomp_jump(c, 0x31ca1b5u); return;
}

void fn_031ca1b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca1b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca1b5 JMP 0x31c44c8 */
}

void fn_031ca1c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d6a8u;  /* 031ca1c0 MOV EAX,0x322d6a8 */
    c->eip = 0x31ca1c0u; recomp_jump(c, 0x31ca1c5u); return;
}

void fn_031ca1c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca1c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca1c5 JMP 0x31c44c8 */
}

void fn_031ca1d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d6f8u;  /* 031ca1d0 MOV EAX,0x322d6f8 */
    c->eip = 0x31ca1d0u; recomp_jump(c, 0x31ca1d5u); return;
}

void fn_031ca1d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca1d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca1d5 JMP 0x31c44c8 */
}

void fn_031ca1e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d748u;  /* 031ca1e0 MOV EAX,0x322d748 */
    c->eip = 0x31ca1e0u; recomp_jump(c, 0x31ca1e5u); return;
}

void fn_031ca1e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca1e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca1e5 JMP 0x31c44c8 */
}

void fn_031ca1f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d798u;  /* 031ca1f0 MOV EAX,0x322d798 */
    c->eip = 0x31ca1f0u; recomp_jump(c, 0x31ca1f5u); return;
}

void fn_031ca1f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca1f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca1f5 JMP 0x31c44c8 */
}

void fn_031ca200(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d7e8u;  /* 031ca200 MOV EAX,0x322d7e8 */
    c->eip = 0x31ca200u; recomp_jump(c, 0x31ca205u); return;
}

void fn_031ca205(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca205u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca205 JMP 0x31c44c8 */
}

void fn_031ca210(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d838u;  /* 031ca210 MOV EAX,0x322d838 */
    c->eip = 0x31ca210u; recomp_jump(c, 0x31ca215u); return;
}

void fn_031ca215(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca215u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca215 JMP 0x31c44c8 */
}

void fn_031ca220(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d8bcu;  /* 031ca220 MOV EAX,0x322d8bc */
    c->eip = 0x31ca220u; recomp_jump(c, 0x31ca225u); return;
}

void fn_031ca225(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca225u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca225 JMP 0x31c44c8 */
}

void fn_031ca230(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d940u;  /* 031ca230 MOV EAX,0x322d940 */
    c->eip = 0x31ca230u; recomp_jump(c, 0x31ca235u); return;
}

void fn_031ca235(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca235u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca235 JMP 0x31c44c8 */
}

void fn_031ca240(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d990u;  /* 031ca240 MOV EAX,0x322d990 */
    c->eip = 0x31ca240u; recomp_jump(c, 0x31ca245u); return;
}

void fn_031ca245(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca245u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca245 JMP 0x31c44c8 */
}

void fn_031ca250(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322d9e0u;  /* 031ca250 MOV EAX,0x322d9e0 */
    c->eip = 0x31ca250u; recomp_jump(c, 0x31ca255u); return;
}

void fn_031ca255(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca255u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca255 JMP 0x31c44c8 */
}

void fn_031ca260(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322da30u;  /* 031ca260 MOV EAX,0x322da30 */
    c->eip = 0x31ca260u; recomp_jump(c, 0x31ca265u); return;
}

void fn_031ca265(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca265u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca265 JMP 0x31c44c8 */
}

void fn_031ca270(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322da80u;  /* 031ca270 MOV EAX,0x322da80 */
    c->eip = 0x31ca270u; recomp_jump(c, 0x31ca275u); return;
}

void fn_031ca275(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca275u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca275 JMP 0x31c44c8 */
}

void fn_031ca280(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322dad0u;  /* 031ca280 MOV EAX,0x322dad0 */
    c->eip = 0x31ca280u; recomp_jump(c, 0x31ca285u); return;
}

void fn_031ca285(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca285u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca285 JMP 0x31c44c8 */
}

void fn_031ca290(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322db20u;  /* 031ca290 MOV EAX,0x322db20 */
    c->eip = 0x31ca290u; recomp_jump(c, 0x31ca295u); return;
}

void fn_031ca295(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca295u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca295 JMP 0x31c44c8 */
}

void fn_031ca2a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322db70u;  /* 031ca2a0 MOV EAX,0x322db70 */
    c->eip = 0x31ca2a0u; recomp_jump(c, 0x31ca2a5u); return;
}

void fn_031ca2a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca2a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca2a5 JMP 0x31c44c8 */
}

void fn_031ca2b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322dbc0u;  /* 031ca2b0 MOV EAX,0x322dbc0 */
    c->eip = 0x31ca2b0u; recomp_jump(c, 0x31ca2b5u); return;
}

void fn_031ca2b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca2b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca2b5 JMP 0x31c44c8 */
}

void fn_031ca2c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322dc44u;  /* 031ca2c0 MOV EAX,0x322dc44 */
    c->eip = 0x31ca2c0u; recomp_jump(c, 0x31ca2c5u); return;
}

void fn_031ca2c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca2c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca2c5 JMP 0x31c44c8 */
}

void fn_031ca2d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322dc94u;  /* 031ca2d0 MOV EAX,0x322dc94 */
    c->eip = 0x31ca2d0u; recomp_jump(c, 0x31ca2d5u); return;
}

void fn_031ca2d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca2d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca2d5 JMP 0x31c44c8 */
}

void fn_031ca2e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322dce4u;  /* 031ca2e0 MOV EAX,0x322dce4 */
    c->eip = 0x31ca2e0u; recomp_jump(c, 0x31ca2e5u); return;
}

void fn_031ca2e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca2e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca2e5 JMP 0x31c44c8 */
}

void fn_031ca2f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322dd68u;  /* 031ca2f0 MOV EAX,0x322dd68 */
    c->eip = 0x31ca2f0u; recomp_jump(c, 0x31ca2f5u); return;
}

void fn_031ca2f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca2f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca2f5 JMP 0x31c44c8 */
}

void fn_031ca300(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ddb8u;  /* 031ca300 MOV EAX,0x322ddb8 */
    c->eip = 0x31ca300u; recomp_jump(c, 0x31ca305u); return;
}

void fn_031ca305(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca305u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca305 JMP 0x31c44c8 */
}

void fn_031ca310(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322de08u;  /* 031ca310 MOV EAX,0x322de08 */
    c->eip = 0x31ca310u; recomp_jump(c, 0x31ca315u); return;
}

void fn_031ca315(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca315u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca315 JMP 0x31c44c8 */
}

void fn_031ca320(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322de58u;  /* 031ca320 MOV EAX,0x322de58 */
    c->eip = 0x31ca320u; recomp_jump(c, 0x31ca325u); return;
}

void fn_031ca325(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca325u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca325 JMP 0x31c44c8 */
}

void fn_031ca330(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322dea8u;  /* 031ca330 MOV EAX,0x322dea8 */
    c->eip = 0x31ca330u; recomp_jump(c, 0x31ca335u); return;
}

void fn_031ca335(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca335u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca335 JMP 0x31c44c8 */
}

void fn_031ca340(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322def8u;  /* 031ca340 MOV EAX,0x322def8 */
    c->eip = 0x31ca340u; recomp_jump(c, 0x31ca345u); return;
}

void fn_031ca345(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca345u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca345 JMP 0x31c44c8 */
}

void fn_031ca350(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322df7cu;  /* 031ca350 MOV EAX,0x322df7c */
    c->eip = 0x31ca350u; recomp_jump(c, 0x31ca355u); return;
}

void fn_031ca355(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca355u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca355 JMP 0x31c44c8 */
}

void fn_031ca360(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e000u;  /* 031ca360 MOV EAX,0x322e000 */
    c->eip = 0x31ca360u; recomp_jump(c, 0x31ca365u); return;
}

void fn_031ca365(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca365u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca365 JMP 0x31c44c8 */
}

void fn_031ca370(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e050u;  /* 031ca370 MOV EAX,0x322e050 */
    c->eip = 0x31ca370u; recomp_jump(c, 0x31ca375u); return;
}

void fn_031ca375(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca375u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca375 JMP 0x31c44c8 */
}

void fn_031ca380(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e0a0u;  /* 031ca380 MOV EAX,0x322e0a0 */
    c->eip = 0x31ca380u; recomp_jump(c, 0x31ca385u); return;
}

void fn_031ca385(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca385u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca385 JMP 0x31c44c8 */
}

void fn_031ca390(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e0f0u;  /* 031ca390 MOV EAX,0x322e0f0 */
    c->eip = 0x31ca390u; recomp_jump(c, 0x31ca395u); return;
}

void fn_031ca395(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca395u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca395 JMP 0x31c44c8 */
}

void fn_031ca3a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e174u;  /* 031ca3a0 MOV EAX,0x322e174 */
    c->eip = 0x31ca3a0u; recomp_jump(c, 0x31ca3a5u); return;
}

void fn_031ca3a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca3a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca3a5 JMP 0x31c44c8 */
}

void fn_031ca3b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e1c4u;  /* 031ca3b0 MOV EAX,0x322e1c4 */
    c->eip = 0x31ca3b0u; recomp_jump(c, 0x31ca3b5u); return;
}

void fn_031ca3b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca3b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca3b5 JMP 0x31c44c8 */
}

void fn_031ca3c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e214u;  /* 031ca3c0 MOV EAX,0x322e214 */
    c->eip = 0x31ca3c0u; recomp_jump(c, 0x31ca3c5u); return;
}

void fn_031ca3c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca3c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca3c5 JMP 0x31c44c8 */
}

void fn_031ca3d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e264u;  /* 031ca3d0 MOV EAX,0x322e264 */
    c->eip = 0x31ca3d0u; recomp_jump(c, 0x31ca3d5u); return;
}

void fn_031ca3d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca3d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca3d5 JMP 0x31c44c8 */
}

void fn_031ca3e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e2b4u;  /* 031ca3e0 MOV EAX,0x322e2b4 */
    c->eip = 0x31ca3e0u; recomp_jump(c, 0x31ca3e5u); return;
}

void fn_031ca3e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca3e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca3e5 JMP 0x31c44c8 */
}

void fn_031ca3f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e304u;  /* 031ca3f0 MOV EAX,0x322e304 */
    c->eip = 0x31ca3f0u; recomp_jump(c, 0x31ca3f5u); return;
}

void fn_031ca3f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca3f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca3f5 JMP 0x31c44c8 */
}

void fn_031ca400(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e388u;  /* 031ca400 MOV EAX,0x322e388 */
    c->eip = 0x31ca400u; recomp_jump(c, 0x31ca405u); return;
}

void fn_031ca405(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca405u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca405 JMP 0x31c44c8 */
}

void fn_031ca410(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e3d8u;  /* 031ca410 MOV EAX,0x322e3d8 */
    c->eip = 0x31ca410u; recomp_jump(c, 0x31ca415u); return;
}

void fn_031ca415(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca415u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca415 JMP 0x31c44c8 */
}

void fn_031ca420(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e428u;  /* 031ca420 MOV EAX,0x322e428 */
    c->eip = 0x31ca420u; recomp_jump(c, 0x31ca425u); return;
}

void fn_031ca425(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca425u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca425 JMP 0x31c44c8 */
}

void fn_031ca430(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e4acu;  /* 031ca430 MOV EAX,0x322e4ac */
    c->eip = 0x31ca430u; recomp_jump(c, 0x31ca435u); return;
}

void fn_031ca435(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca435u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca435 JMP 0x31c44c8 */
}

void fn_031ca440(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e4fcu;  /* 031ca440 MOV EAX,0x322e4fc */
    c->eip = 0x31ca440u; recomp_jump(c, 0x31ca445u); return;
}

void fn_031ca445(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca445u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca445 JMP 0x31c44c8 */
}

void fn_031ca450(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e54cu;  /* 031ca450 MOV EAX,0x322e54c */
    c->eip = 0x31ca450u; recomp_jump(c, 0x31ca455u); return;
}

void fn_031ca455(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca455u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca455 JMP 0x31c44c8 */
}

void fn_031ca460(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e59cu;  /* 031ca460 MOV EAX,0x322e59c */
    c->eip = 0x31ca460u; recomp_jump(c, 0x31ca465u); return;
}

void fn_031ca465(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca465u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca465 JMP 0x31c44c8 */
}

void fn_031ca470(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e5ecu;  /* 031ca470 MOV EAX,0x322e5ec */
    c->eip = 0x31ca470u; recomp_jump(c, 0x31ca475u); return;
}

void fn_031ca475(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca475u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca475 JMP 0x31c44c8 */
}

void fn_031ca480(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e670u;  /* 031ca480 MOV EAX,0x322e670 */
    c->eip = 0x31ca480u; recomp_jump(c, 0x31ca485u); return;
}

void fn_031ca485(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca485u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca485 JMP 0x31c44c8 */
}

void fn_031ca490(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e6c0u;  /* 031ca490 MOV EAX,0x322e6c0 */
    c->eip = 0x31ca490u; recomp_jump(c, 0x31ca495u); return;
}

void fn_031ca495(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca495u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca495 JMP 0x31c44c8 */
}

void fn_031ca4a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e710u;  /* 031ca4a0 MOV EAX,0x322e710 */
    c->eip = 0x31ca4a0u; recomp_jump(c, 0x31ca4a5u); return;
}

void fn_031ca4a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca4a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca4a5 JMP 0x31c44c8 */
}

void fn_031ca4b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e760u;  /* 031ca4b0 MOV EAX,0x322e760 */
    c->eip = 0x31ca4b0u; recomp_jump(c, 0x31ca4b5u); return;
}

void fn_031ca4b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca4b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca4b5 JMP 0x31c44c8 */
}

void fn_031ca4c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e7e4u;  /* 031ca4c0 MOV EAX,0x322e7e4 */
    c->eip = 0x31ca4c0u; recomp_jump(c, 0x31ca4c5u); return;
}

void fn_031ca4c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca4c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca4c5 JMP 0x31c44c8 */
}

void fn_031ca4d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e834u;  /* 031ca4d0 MOV EAX,0x322e834 */
    c->eip = 0x31ca4d0u; recomp_jump(c, 0x31ca4d5u); return;
}

void fn_031ca4d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca4d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca4d5 JMP 0x31c44c8 */
}

void fn_031ca4e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e884u;  /* 031ca4e0 MOV EAX,0x322e884 */
    c->eip = 0x31ca4e0u; recomp_jump(c, 0x31ca4e5u); return;
}

void fn_031ca4e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca4e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca4e5 JMP 0x31c44c8 */
}

void fn_031ca4f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e8d4u;  /* 031ca4f0 MOV EAX,0x322e8d4 */
    c->eip = 0x31ca4f0u; recomp_jump(c, 0x31ca4f5u); return;
}

void fn_031ca4f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca4f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca4f5 JMP 0x31c44c8 */
}

void fn_031ca500(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e958u;  /* 031ca500 MOV EAX,0x322e958 */
    c->eip = 0x31ca500u; recomp_jump(c, 0x31ca505u); return;
}

void fn_031ca505(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca505u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca505 JMP 0x31c44c8 */
}

void fn_031ca510(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e9a8u;  /* 031ca510 MOV EAX,0x322e9a8 */
    c->eip = 0x31ca510u; recomp_jump(c, 0x31ca515u); return;
}

void fn_031ca515(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca515u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca515 JMP 0x31c44c8 */
}

void fn_031ca520(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322e9f8u;  /* 031ca520 MOV EAX,0x322e9f8 */
    c->eip = 0x31ca520u; recomp_jump(c, 0x31ca525u); return;
}

void fn_031ca525(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca525u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca525 JMP 0x31c44c8 */
}

void fn_031ca530(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ea48u;  /* 031ca530 MOV EAX,0x322ea48 */
    c->eip = 0x31ca530u; recomp_jump(c, 0x31ca535u); return;
}

void fn_031ca535(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca535u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca535 JMP 0x31c44c8 */
}

void fn_031ca540(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ea98u;  /* 031ca540 MOV EAX,0x322ea98 */
    c->eip = 0x31ca540u; recomp_jump(c, 0x31ca545u); return;
}

void fn_031ca545(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca545u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca545 JMP 0x31c44c8 */
}

void fn_031ca550(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322eae8u;  /* 031ca550 MOV EAX,0x322eae8 */
    c->eip = 0x31ca550u; recomp_jump(c, 0x31ca555u); return;
}

void fn_031ca555(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca555u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca555 JMP 0x31c44c8 */
}

void fn_031ca560(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322eb38u;  /* 031ca560 MOV EAX,0x322eb38 */
    c->eip = 0x31ca560u; recomp_jump(c, 0x31ca565u); return;
}

void fn_031ca565(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca565u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca565 JMP 0x31c44c8 */
}

void fn_031ca570(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ebbcu;  /* 031ca570 MOV EAX,0x322ebbc */
    c->eip = 0x31ca570u; recomp_jump(c, 0x31ca575u); return;
}

void fn_031ca575(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca575u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca575 JMP 0x31c44c8 */
}

void fn_031ca580(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ec40u;  /* 031ca580 MOV EAX,0x322ec40 */
    c->eip = 0x31ca580u; recomp_jump(c, 0x31ca585u); return;
}

void fn_031ca585(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca585u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca585 JMP 0x31c44c8 */
}

void fn_031ca590(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ec90u;  /* 031ca590 MOV EAX,0x322ec90 */
    c->eip = 0x31ca590u; recomp_jump(c, 0x31ca595u); return;
}

void fn_031ca595(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca595u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca595 JMP 0x31c44c8 */
}

void fn_031ca5a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ece0u;  /* 031ca5a0 MOV EAX,0x322ece0 */
    c->eip = 0x31ca5a0u; recomp_jump(c, 0x31ca5a5u); return;
}

void fn_031ca5a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca5a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca5a5 JMP 0x31c44c8 */
}

void fn_031ca5b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ed30u;  /* 031ca5b0 MOV EAX,0x322ed30 */
    c->eip = 0x31ca5b0u; recomp_jump(c, 0x31ca5b5u); return;
}

void fn_031ca5b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca5b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca5b5 JMP 0x31c44c8 */
}

void fn_031ca5c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322edb4u;  /* 031ca5c0 MOV EAX,0x322edb4 */
    c->eip = 0x31ca5c0u; recomp_jump(c, 0x31ca5c5u); return;
}

void fn_031ca5c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca5c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca5c5 JMP 0x31c44c8 */
}

void fn_031ca5d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ee04u;  /* 031ca5d0 MOV EAX,0x322ee04 */
    c->eip = 0x31ca5d0u; recomp_jump(c, 0x31ca5d5u); return;
}

void fn_031ca5d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca5d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca5d5 JMP 0x31c44c8 */
}

void fn_031ca5e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ee54u;  /* 031ca5e0 MOV EAX,0x322ee54 */
    c->eip = 0x31ca5e0u; recomp_jump(c, 0x31ca5e5u); return;
}

void fn_031ca5e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca5e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca5e5 JMP 0x31c44c8 */
}

void fn_031ca5f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322eed8u;  /* 031ca5f0 MOV EAX,0x322eed8 */
    c->eip = 0x31ca5f0u; recomp_jump(c, 0x31ca5f5u); return;
}

void fn_031ca5f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca5f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca5f5 JMP 0x31c44c8 */
}

void fn_031ca600(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ef28u;  /* 031ca600 MOV EAX,0x322ef28 */
    c->eip = 0x31ca600u; recomp_jump(c, 0x31ca605u); return;
}

void fn_031ca605(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca605u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca605 JMP 0x31c44c8 */
}

void fn_031ca610(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ef78u;  /* 031ca610 MOV EAX,0x322ef78 */
    c->eip = 0x31ca610u; recomp_jump(c, 0x31ca615u); return;
}

void fn_031ca615(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca615u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca615 JMP 0x31c44c8 */
}

void fn_031ca620(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322efc8u;  /* 031ca620 MOV EAX,0x322efc8 */
    c->eip = 0x31ca620u; recomp_jump(c, 0x31ca625u); return;
}

void fn_031ca625(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca625u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca625 JMP 0x31c44c8 */
}

void fn_031ca630(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f018u;  /* 031ca630 MOV EAX,0x322f018 */
    c->eip = 0x31ca630u; recomp_jump(c, 0x31ca635u); return;
}

void fn_031ca635(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca635u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca635 JMP 0x31c44c8 */
}

void fn_031ca640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f09cu;  /* 031ca640 MOV EAX,0x322f09c */
    c->eip = 0x31ca640u; recomp_jump(c, 0x31ca645u); return;
}

void fn_031ca645(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca645u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca645 JMP 0x31c44c8 */
}

void fn_031ca650(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f0ecu;  /* 031ca650 MOV EAX,0x322f0ec */
    c->eip = 0x31ca650u; recomp_jump(c, 0x31ca655u); return;
}

void fn_031ca655(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca655u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca655 JMP 0x31c44c8 */
}

void fn_031ca660(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f170u;  /* 031ca660 MOV EAX,0x322f170 */
    c->eip = 0x31ca660u; recomp_jump(c, 0x31ca665u); return;
}

void fn_031ca665(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca665u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca665 JMP 0x31c44c8 */
}

void fn_031ca670(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f1c0u;  /* 031ca670 MOV EAX,0x322f1c0 */
    c->eip = 0x31ca670u; recomp_jump(c, 0x31ca675u); return;
}

void fn_031ca675(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca675u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca675 JMP 0x31c44c8 */
}

void fn_031ca680(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f210u;  /* 031ca680 MOV EAX,0x322f210 */
    c->eip = 0x31ca680u; recomp_jump(c, 0x31ca685u); return;
}

void fn_031ca685(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca685u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca685 JMP 0x31c44c8 */
}

void fn_031ca690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f260u;  /* 031ca690 MOV EAX,0x322f260 */
    c->eip = 0x31ca690u; recomp_jump(c, 0x31ca695u); return;
}

void fn_031ca695(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca695u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca695 JMP 0x31c44c8 */
}

void fn_031ca6a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f2e4u;  /* 031ca6a0 MOV EAX,0x322f2e4 */
    c->eip = 0x31ca6a0u; recomp_jump(c, 0x31ca6a5u); return;
}

void fn_031ca6a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca6a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca6a5 JMP 0x31c44c8 */
}

void fn_031ca6b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f334u;  /* 031ca6b0 MOV EAX,0x322f334 */
    c->eip = 0x31ca6b0u; recomp_jump(c, 0x31ca6b5u); return;
}

void fn_031ca6b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca6b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca6b5 JMP 0x31c44c8 */
}

void fn_031ca6c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f384u;  /* 031ca6c0 MOV EAX,0x322f384 */
    c->eip = 0x31ca6c0u; recomp_jump(c, 0x31ca6c5u); return;
}

void fn_031ca6c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca6c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca6c5 JMP 0x31c44c8 */
}

void fn_031ca6d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f3d4u;  /* 031ca6d0 MOV EAX,0x322f3d4 */
    c->eip = 0x31ca6d0u; recomp_jump(c, 0x31ca6d5u); return;
}

void fn_031ca6d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca6d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca6d5 JMP 0x31c44c8 */
}

void fn_031ca6e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f424u;  /* 031ca6e0 MOV EAX,0x322f424 */
    c->eip = 0x31ca6e0u; recomp_jump(c, 0x31ca6e5u); return;
}

void fn_031ca6e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca6e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca6e5 JMP 0x31c44c8 */
}

void fn_031ca6f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f474u;  /* 031ca6f0 MOV EAX,0x322f474 */
    c->eip = 0x31ca6f0u; recomp_jump(c, 0x31ca6f5u); return;
}

void fn_031ca6f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca6f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca6f5 JMP 0x31c44c8 */
}

void fn_031ca700(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f4c4u;  /* 031ca700 MOV EAX,0x322f4c4 */
    c->eip = 0x31ca700u; recomp_jump(c, 0x31ca705u); return;
}

void fn_031ca705(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca705u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca705 JMP 0x31c44c8 */
}

void fn_031ca710(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f514u;  /* 031ca710 MOV EAX,0x322f514 */
    c->eip = 0x31ca710u; recomp_jump(c, 0x31ca715u); return;
}

void fn_031ca715(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca715u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca715 JMP 0x31c44c8 */
}

void fn_031ca720(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f564u;  /* 031ca720 MOV EAX,0x322f564 */
    c->eip = 0x31ca720u; recomp_jump(c, 0x31ca725u); return;
}

void fn_031ca725(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca725u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca725 JMP 0x31c44c8 */
}

void fn_031ca730(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f5b4u;  /* 031ca730 MOV EAX,0x322f5b4 */
    c->eip = 0x31ca730u; recomp_jump(c, 0x31ca735u); return;
}

void fn_031ca735(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca735u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca735 JMP 0x31c44c8 */
}

void fn_031ca740(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f604u;  /* 031ca740 MOV EAX,0x322f604 */
    c->eip = 0x31ca740u; recomp_jump(c, 0x31ca745u); return;
}

void fn_031ca745(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca745u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca745 JMP 0x31c44c8 */
}

void fn_031ca750(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f654u;  /* 031ca750 MOV EAX,0x322f654 */
    c->eip = 0x31ca750u; recomp_jump(c, 0x31ca755u); return;
}

void fn_031ca755(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca755u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca755 JMP 0x31c44c8 */
}

void fn_031ca760(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f6d8u;  /* 031ca760 MOV EAX,0x322f6d8 */
    c->eip = 0x31ca760u; recomp_jump(c, 0x31ca765u); return;
}

void fn_031ca765(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca765u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca765 JMP 0x31c44c8 */
}

void fn_031ca770(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f728u;  /* 031ca770 MOV EAX,0x322f728 */
    c->eip = 0x31ca770u; recomp_jump(c, 0x31ca775u); return;
}

void fn_031ca775(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca775u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca775 JMP 0x31c44c8 */
}

void fn_031ca780(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f7acu;  /* 031ca780 MOV EAX,0x322f7ac */
    c->eip = 0x31ca780u; recomp_jump(c, 0x31ca785u); return;
}

void fn_031ca785(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca785u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca785 JMP 0x31c44c8 */
}

void fn_031ca790(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f830u;  /* 031ca790 MOV EAX,0x322f830 */
    c->eip = 0x31ca790u; recomp_jump(c, 0x31ca795u); return;
}

void fn_031ca795(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca795u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca795 JMP 0x31c44c8 */
}

void fn_031ca7a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f880u;  /* 031ca7a0 MOV EAX,0x322f880 */
    c->eip = 0x31ca7a0u; recomp_jump(c, 0x31ca7a5u); return;
}

void fn_031ca7a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca7a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca7a5 JMP 0x31c44c8 */
}

void fn_031ca7b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f904u;  /* 031ca7b0 MOV EAX,0x322f904 */
    c->eip = 0x31ca7b0u; recomp_jump(c, 0x31ca7b5u); return;
}

void fn_031ca7b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca7b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca7b5 JMP 0x31c44c8 */
}

void fn_031ca7c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f954u;  /* 031ca7c0 MOV EAX,0x322f954 */
    c->eip = 0x31ca7c0u; recomp_jump(c, 0x31ca7c5u); return;
}

void fn_031ca7c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca7c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca7c5 JMP 0x31c44c8 */
}

void fn_031ca7d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f9a4u;  /* 031ca7d0 MOV EAX,0x322f9a4 */
    c->eip = 0x31ca7d0u; recomp_jump(c, 0x31ca7d5u); return;
}

void fn_031ca7d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca7d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca7d5 JMP 0x31c44c8 */
}

void fn_031ca7e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322f9f4u;  /* 031ca7e0 MOV EAX,0x322f9f4 */
    c->eip = 0x31ca7e0u; recomp_jump(c, 0x31ca7e5u); return;
}

void fn_031ca7e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca7e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca7e5 JMP 0x31c44c8 */
}

void fn_031ca7f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fa44u;  /* 031ca7f0 MOV EAX,0x322fa44 */
    c->eip = 0x31ca7f0u; recomp_jump(c, 0x31ca7f5u); return;
}

void fn_031ca7f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca7f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca7f5 JMP 0x31c44c8 */
}

void fn_031ca800(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fa94u;  /* 031ca800 MOV EAX,0x322fa94 */
    c->eip = 0x31ca800u; recomp_jump(c, 0x31ca805u); return;
}

void fn_031ca805(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca805u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca805 JMP 0x31c44c8 */
}

void fn_031ca810(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fae4u;  /* 031ca810 MOV EAX,0x322fae4 */
    c->eip = 0x31ca810u; recomp_jump(c, 0x31ca815u); return;
}

void fn_031ca815(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca815u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca815 JMP 0x31c44c8 */
}

void fn_031ca820(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fb68u;  /* 031ca820 MOV EAX,0x322fb68 */
    c->eip = 0x31ca820u; recomp_jump(c, 0x31ca825u); return;
}

void fn_031ca825(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca825u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca825 JMP 0x31c44c8 */
}

void fn_031ca830(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fbb8u;  /* 031ca830 MOV EAX,0x322fbb8 */
    c->eip = 0x31ca830u; recomp_jump(c, 0x31ca835u); return;
}

void fn_031ca835(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca835u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca835 JMP 0x31c44c8 */
}

void fn_031ca840(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fc08u;  /* 031ca840 MOV EAX,0x322fc08 */
    c->eip = 0x31ca840u; recomp_jump(c, 0x31ca845u); return;
}

void fn_031ca845(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca845u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca845 JMP 0x31c44c8 */
}

void fn_031ca850(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fc58u;  /* 031ca850 MOV EAX,0x322fc58 */
    c->eip = 0x31ca850u; recomp_jump(c, 0x31ca855u); return;
}

void fn_031ca855(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca855u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca855 JMP 0x31c44c8 */
}

void fn_031ca860(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fcdcu;  /* 031ca860 MOV EAX,0x322fcdc */
    c->eip = 0x31ca860u; recomp_jump(c, 0x31ca865u); return;
}

void fn_031ca865(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca865u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca865 JMP 0x31c44c8 */
}

void fn_031ca870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fd2cu;  /* 031ca870 MOV EAX,0x322fd2c */
    c->eip = 0x31ca870u; recomp_jump(c, 0x31ca875u); return;
}

void fn_031ca875(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca875u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca875 JMP 0x31c44c8 */
}

void fn_031ca880(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fd7cu;  /* 031ca880 MOV EAX,0x322fd7c */
    c->eip = 0x31ca880u; recomp_jump(c, 0x31ca885u); return;
}

void fn_031ca885(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca885u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca885 JMP 0x31c44c8 */
}

void fn_031ca890(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fdccu;  /* 031ca890 MOV EAX,0x322fdcc */
    c->eip = 0x31ca890u; recomp_jump(c, 0x31ca895u); return;
}

void fn_031ca895(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca895u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca895 JMP 0x31c44c8 */
}

void fn_031ca8a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fe1cu;  /* 031ca8a0 MOV EAX,0x322fe1c */
    c->eip = 0x31ca8a0u; recomp_jump(c, 0x31ca8a5u); return;
}

void fn_031ca8a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca8a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca8a5 JMP 0x31c44c8 */
}

void fn_031ca8b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fe6cu;  /* 031ca8b0 MOV EAX,0x322fe6c */
    c->eip = 0x31ca8b0u; recomp_jump(c, 0x31ca8b5u); return;
}

void fn_031ca8b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca8b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca8b5 JMP 0x31c44c8 */
}

void fn_031ca8c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322fef0u;  /* 031ca8c0 MOV EAX,0x322fef0 */
    c->eip = 0x31ca8c0u; recomp_jump(c, 0x31ca8c5u); return;
}

void fn_031ca8c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca8c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca8c5 JMP 0x31c44c8 */
}

void fn_031ca8d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ff40u;  /* 031ca8d0 MOV EAX,0x322ff40 */
    c->eip = 0x31ca8d0u; recomp_jump(c, 0x31ca8d5u); return;
}

void fn_031ca8d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca8d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca8d5 JMP 0x31c44c8 */
}

void fn_031ca8e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x322ff90u;  /* 031ca8e0 MOV EAX,0x322ff90 */
    c->eip = 0x31ca8e0u; recomp_jump(c, 0x31ca8e5u); return;
}

void fn_031ca8e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca8e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca8e5 JMP 0x31c44c8 */
}

void fn_031ca8f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230014u;  /* 031ca8f0 MOV EAX,0x3230014 */
    c->eip = 0x31ca8f0u; recomp_jump(c, 0x31ca8f5u); return;
}

void fn_031ca8f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca8f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca8f5 JMP 0x31c44c8 */
}

void fn_031ca900(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230064u;  /* 031ca900 MOV EAX,0x3230064 */
    c->eip = 0x31ca900u; recomp_jump(c, 0x31ca905u); return;
}

void fn_031ca905(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca905u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca905 JMP 0x31c44c8 */
}

void fn_031ca910(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32300b4u;  /* 031ca910 MOV EAX,0x32300b4 */
    c->eip = 0x31ca910u; recomp_jump(c, 0x31ca915u); return;
}

void fn_031ca915(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca915u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca915 JMP 0x31c44c8 */
}

void fn_031ca920(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230104u;  /* 031ca920 MOV EAX,0x3230104 */
    c->eip = 0x31ca920u; recomp_jump(c, 0x31ca925u); return;
}

void fn_031ca925(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca925u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca925 JMP 0x31c44c8 */
}

void fn_031ca930(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230188u;  /* 031ca930 MOV EAX,0x3230188 */
    c->eip = 0x31ca930u; recomp_jump(c, 0x31ca935u); return;
}

void fn_031ca935(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca935u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca935 JMP 0x31c44c8 */
}

void fn_031ca940(X86 *RECOMP_CTX c) {
    c->r[0] = 0x323020cu;  /* 031ca940 MOV EAX,0x323020c */
    c->eip = 0x31ca940u; recomp_jump(c, 0x31ca945u); return;
}

void fn_031ca945(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca945u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca945 JMP 0x31c44c8 */
}

void fn_031ca950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x323025cu;  /* 031ca950 MOV EAX,0x323025c */
    c->eip = 0x31ca950u; recomp_jump(c, 0x31ca955u); return;
}

void fn_031ca955(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca955u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca955 JMP 0x31c44c8 */
}

void fn_031ca960(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32302acu;  /* 031ca960 MOV EAX,0x32302ac */
    c->eip = 0x31ca960u; recomp_jump(c, 0x31ca965u); return;
}

void fn_031ca965(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca965u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca965 JMP 0x31c44c8 */
}

void fn_031ca970(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32302fcu;  /* 031ca970 MOV EAX,0x32302fc */
    c->eip = 0x31ca970u; recomp_jump(c, 0x31ca975u); return;
}

void fn_031ca975(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca975u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca975 JMP 0x31c44c8 */
}

void fn_031ca980(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230380u;  /* 031ca980 MOV EAX,0x3230380 */
    c->eip = 0x31ca980u; recomp_jump(c, 0x31ca985u); return;
}

void fn_031ca985(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca985u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca985 JMP 0x31c44c8 */
}

void fn_031ca990(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32303d0u;  /* 031ca990 MOV EAX,0x32303d0 */
    c->eip = 0x31ca990u; recomp_jump(c, 0x31ca995u); return;
}

void fn_031ca995(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca995u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca995 JMP 0x31c44c8 */
}

void fn_031ca9a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230420u;  /* 031ca9a0 MOV EAX,0x3230420 */
    c->eip = 0x31ca9a0u; recomp_jump(c, 0x31ca9a5u); return;
}

void fn_031ca9a5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca9a5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca9a5 JMP 0x31c44c8 */
}

void fn_031ca9b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230470u;  /* 031ca9b0 MOV EAX,0x3230470 */
    c->eip = 0x31ca9b0u; recomp_jump(c, 0x31ca9b5u); return;
}

void fn_031ca9b5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca9b5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca9b5 JMP 0x31c44c8 */
}

void fn_031ca9c0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32304c0u;  /* 031ca9c0 MOV EAX,0x32304c0 */
    c->eip = 0x31ca9c0u; recomp_jump(c, 0x31ca9c5u); return;
}

void fn_031ca9c5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca9c5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca9c5 JMP 0x31c44c8 */
}

void fn_031ca9d0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230510u;  /* 031ca9d0 MOV EAX,0x3230510 */
    c->eip = 0x31ca9d0u; recomp_jump(c, 0x31ca9d5u); return;
}

void fn_031ca9d5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca9d5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca9d5 JMP 0x31c44c8 */
}

void fn_031ca9e0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230560u;  /* 031ca9e0 MOV EAX,0x3230560 */
    c->eip = 0x31ca9e0u; recomp_jump(c, 0x31ca9e5u); return;
}

void fn_031ca9e5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca9e5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca9e5 JMP 0x31c44c8 */
}

void fn_031ca9f0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x32305b0u;  /* 031ca9f0 MOV EAX,0x32305b0 */
    c->eip = 0x31ca9f0u; recomp_jump(c, 0x31ca9f5u); return;
}

void fn_031ca9f5(X86 *RECOMP_CTX c) {
    c->eip = 0x31ca9f5u; recomp_jump(c, 0x31c44c8u); return;  /* 031ca9f5 JMP 0x31c44c8 */
}

void fn_031caa00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230600u;  /* 031caa00 MOV EAX,0x3230600 */
    c->eip = 0x31caa00u; recomp_jump(c, 0x31caa05u); return;
}

void fn_031caa05(X86 *RECOMP_CTX c) {
    c->eip = 0x31caa05u; recomp_jump(c, 0x31c44c8u); return;  /* 031caa05 JMP 0x31c44c8 */
}

void fn_031caa10(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3230684u;  /* 031caa10 MOV EAX,0x3230684 */
    c->eip = 0x31caa10u; recomp_jump(c, 0x31caa15u); return;
}
