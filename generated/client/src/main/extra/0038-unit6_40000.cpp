#include "x86.h"
#include "intrinsics.h"
void fn_06037568(X86 *RECOMP_CTX c) {
    {   /* 06037568 ADD ESP,0x4 */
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
    c->eip = 0x6037568u; recomp_jump(c, 0x603756bu); return;
}

void fn_0603756b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603756b MOV ESP,EBP */
    c->eip = 0x603756bu; recomp_jump(c, 0x603756du); return;
}

void fn_0603756d(X86 *RECOMP_CTX c) {
    {   /* 0603756d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603756du; recomp_jump(c, 0x603756eu); return;
}

void fn_0603756e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603756e RET 0xc */
}

void fn_06037580(X86 *RECOMP_CTX c) {
    {   /* 06037580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037580u; recomp_jump(c, 0x6037581u); return;
}

void fn_06037581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037581 MOV EBP,ESP */
    c->eip = 0x6037581u; recomp_jump(c, 0x6037583u); return;
}

void fn_06037583(X86 *RECOMP_CTX c) {
    {   /* 06037583 SUB ESP,0x20 */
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
    c->eip = 0x6037583u; recomp_jump(c, 0x6037586u); return;
}

void fn_06037586(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06037586 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6037586u; recomp_jump(c, 0x6037589u); return;
}

void fn_06037589(X86 *RECOMP_CTX c) {
    {   /* 06037589 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037589u; recomp_jump(c, 0x603758bu); return;
}

void fn_0603758b(X86 *RECOMP_CTX c) {
    {   /* 0603758b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603758bu; recomp_jump(c, 0x603758cu); return;
}

void fn_0603758c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0603758c MOV ESI,ECX */
    c->eip = 0x603758cu; recomp_jump(c, 0x603758eu); return;
}

void fn_0603758e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603758e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603758eu; recomp_jump(c, 0x6037591u); return;
}

void fn_06037591(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037591u; recomp_jump(c, 0x6037598u); return; }  /* 06037591 JL 0x6037598 */
    c->eip = 0x6037591u; recomp_jump(c, 0x6037593u); return;
}

void fn_06037593(X86 *RECOMP_CTX c) {
    {   /* 06037593 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037593u; recomp_jump(c, 0x6037596u); return;
}

void fn_06037596(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037596u; recomp_jump(c, 0x6037599u); return; }  /* 06037596 JL 0x6037599 */
    c->eip = 0x6037596u; recomp_jump(c, 0x6037598u); return;
}

void fn_06037598(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06037598 INT3 */
}

void fn_06037599(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06037599 SHL EAX,0x5 */
    c->eip = 0x6037599u; recomp_jump(c, 0x603759cu); return;
}

void fn_0603759c(X86 *RECOMP_CTX c) {
    {   /* 0603759c ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603759cu; recomp_jump(c, 0x603759eu); return;
}

void fn_0603759e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603759e MOV ECX,EAX */
    c->eip = 0x603759eu; recomp_jump(c, 0x60375a0u); return;
}

void fn_060375a0(X86 *RECOMP_CTX c) {
    {   /* 060375a0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60375a5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60375a0u; recomp_jump(c, 0x60375a5u); return;
}

void fn_060375a5(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060375a5 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60375a5u; recomp_jump(c, 0x60375a8u); return;
}

void fn_060375a8(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060375a8 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60375a8u; recomp_jump(c, 0x60375acu); return;
}

void fn_060375ac(X86 *RECOMP_CTX c) {
    {   /* 060375ac OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60375acu; recomp_jump(c, 0x60375afu); return;
}

void fn_060375af(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 060375af MOV ECX,0x1 */
    c->eip = 0x60375afu; recomp_jump(c, 0x60375b4u); return;
}

void fn_060375b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060375b4 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60375b4u; recomp_jump(c, 0x60375b7u); return;
}

void fn_060375b7(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060375b7 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60375b7u; recomp_jump(c, 0x60375bau); return;
}

void fn_060375ba(X86 *RECOMP_CTX c) {
    {   /* 060375ba FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60375bau; recomp_jump(c, 0x60375bdu); return;
}

void fn_060375bd(X86 *RECOMP_CTX c) {
    {   /* 060375bd CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x60375bdu; recomp_jump(c, 0x60375c0u); return;
}

void fn_060375c0(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060375c0 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60375c0u; recomp_jump(c, 0x60375c3u); return;
}

void fn_060375c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60375c3u; recomp_jump(c, 0x6037619u); return; }  /* 060375c3 JNE 0x6037619 */
    c->eip = 0x60375c3u; recomp_jump(c, 0x60375c5u); return;
}

void fn_060375c5(X86 *RECOMP_CTX c) {
    {   /* 060375c5 CMP dword ptr [0x60f3360],0x10 */
        uint32_t ad_ = 0x60f3360u;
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
    c->eip = 0x60375c5u; recomp_jump(c, 0x60375ccu); return;
}

void fn_060375cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f334cu);  /* 060375cc MOV EAX,dword ptr [0x60f334c] */
    c->eip = 0x60375ccu; recomp_jump(c, 0x60375d1u); return;
}

void fn_060375d1(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60375d1u; recomp_jump(c, 0x60375d8u); return; }  /* 060375d1 JAE 0x60375d8 */
    c->eip = 0x60375d1u; recomp_jump(c, 0x60375d3u); return;
}

void fn_060375d3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f334cu;  /* 060375d3 MOV EAX,0x60f334c */
    c->eip = 0x60375d3u; recomp_jump(c, 0x60375d8u); return;
}

void fn_060375d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 060375d8 MOV dword ptr [EBP + -0x20],ECX */
    c->eip = 0x60375d8u; recomp_jump(c, 0x60375dbu); return;
}

void fn_060375db(X86 *RECOMP_CTX c) {
    {   /* 060375db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60375dbu; recomp_jump(c, 0x60375dcu); return;
}

void fn_060375dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 060375dc LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x60375dcu; recomp_jump(c, 0x60375dfu); return;
}

void fn_060375df(X86 *RECOMP_CTX c) {
    {   /* 060375df CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60375e4u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60375dfu; recomp_jump(c, 0x60375e4u); return;
}

void fn_060375e4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060375e4 FLD double ptr [0x60d79c8] */
    c->eip = 0x60375e4u; recomp_jump(c, 0x60375eau); return;
}

void fn_060375ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060375ea LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60375eau; recomp_jump(c, 0x60375edu); return;
}

void fn_060375ed(X86 *RECOMP_CTX c) {
    {   /* 060375ed FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60375edu; recomp_jump(c, 0x60375f0u); return;
}

void fn_060375f0(X86 *RECOMP_CTX c) {
    {   /* 060375f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60375f0u; recomp_jump(c, 0x60375f1u); return;
}

void fn_060375f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060375f1 MOV ECX,ESI */
    c->eip = 0x60375f1u; recomp_jump(c, 0x60375f3u); return;
}

void fn_060375f3(X86 *RECOMP_CTX c) {
    {   /* 060375f3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60375f8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60375f3u; recomp_jump(c, 0x60375f8u); return;
}

void fn_060375f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060375f8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60375f8u; recomp_jump(c, 0x60375fbu); return;
}

void fn_060375fb(X86 *RECOMP_CTX c) {
    {   /* 060375fb CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037600u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60375fbu; recomp_jump(c, 0x6037600u); return;
}

void fn_06037600(X86 *RECOMP_CTX c) {
    {   /* 06037600 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6037600u; recomp_jump(c, 0x6037604u); return;
}

void fn_06037604(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037604u; recomp_jump(c, 0x603764eu); return; }  /* 06037604 JNE 0x603764e */
    c->eip = 0x6037604u; recomp_jump(c, 0x6037606u); return;
}

void fn_06037606(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06037606 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037606u; recomp_jump(c, 0x6037609u); return;
}

void fn_06037609(X86 *RECOMP_CTX c) {
    {   /* 06037609 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037609u; recomp_jump(c, 0x603760au); return;
}

void fn_0603760a(X86 *RECOMP_CTX c) {
    {   /* 0603760a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603760fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603760au; recomp_jump(c, 0x603760fu); return;
}

void fn_0603760f(X86 *RECOMP_CTX c) {
    {   /* 0603760f ADD ESP,0x4 */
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
    c->eip = 0x603760fu; recomp_jump(c, 0x6037612u); return;
}

void fn_06037612(X86 *RECOMP_CTX c) {
    {   /* 06037612 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037612u; recomp_jump(c, 0x6037613u); return;
}

void fn_06037613(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037613 MOV ESP,EBP */
    c->eip = 0x6037613u; recomp_jump(c, 0x6037615u); return;
}

void fn_06037615(X86 *RECOMP_CTX c) {
    {   /* 06037615 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037615u; recomp_jump(c, 0x6037616u); return;
}

void fn_06037616(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037616 RET 0xc */
}

void fn_06037619(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f3348u;  /* 06037619 MOV EAX,0x60f3348 */
    c->eip = 0x6037619u; recomp_jump(c, 0x603761eu); return;
}

void fn_0603761e(X86 *RECOMP_CTX c) {
    {   /* 0603761e CALL 0x6036b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037623u);
        recomp_call(c, 0x6036b70u);
    }
    c->eip = 0x603761eu; recomp_jump(c, 0x6037623u); return;
}

void fn_06037623(X86 *RECOMP_CTX c) {
    {   /* 06037623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037623u; recomp_jump(c, 0x6037624u); return;
}

void fn_06037624(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037624 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037624u; recomp_jump(c, 0x6037627u); return;
}

void fn_06037627(X86 *RECOMP_CTX c) {
    {   /* 06037627 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x603762cu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6037627u; recomp_jump(c, 0x603762cu); return;
}

void fn_0603762c(X86 *RECOMP_CTX c) {
    {   /* 0603762c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603762cu; recomp_jump(c, 0x603762du); return;
}

void fn_0603762d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603762d MOV ECX,ESI */
    c->eip = 0x603762du; recomp_jump(c, 0x603762fu); return;
}

void fn_0603762f(X86 *RECOMP_CTX c) {
    {   /* 0603762f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037634u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603762fu; recomp_jump(c, 0x6037634u); return;
}

void fn_06037634(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037634 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037634u; recomp_jump(c, 0x6037637u); return;
}

void fn_06037637(X86 *RECOMP_CTX c) {
    {   /* 06037637 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603763cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037637u; recomp_jump(c, 0x603763cu); return;
}

void fn_0603763c(X86 *RECOMP_CTX c) {
    {   /* 0603763c CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x603763cu; recomp_jump(c, 0x6037640u); return;
}

void fn_06037640(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037640u; recomp_jump(c, 0x603764eu); return; }  /* 06037640 JNE 0x603764e */
    c->eip = 0x6037640u; recomp_jump(c, 0x6037642u); return;
}

void fn_06037642(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06037642 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037642u; recomp_jump(c, 0x6037645u); return;
}

void fn_06037645(X86 *RECOMP_CTX c) {
    {   /* 06037645 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037645u; recomp_jump(c, 0x6037646u); return;
}

void fn_06037646(X86 *RECOMP_CTX c) {
    {   /* 06037646 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603764bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037646u; recomp_jump(c, 0x603764bu); return;
}

void fn_0603764b(X86 *RECOMP_CTX c) {
    {   /* 0603764b ADD ESP,0x4 */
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
    c->eip = 0x603764bu; recomp_jump(c, 0x603764eu); return;
}

void fn_0603764e(X86 *RECOMP_CTX c) {
    {   /* 0603764e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603764eu; recomp_jump(c, 0x603764fu); return;
}

void fn_0603764f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603764f MOV ESP,EBP */
    c->eip = 0x603764fu; recomp_jump(c, 0x6037651u); return;
}

void fn_06037651(X86 *RECOMP_CTX c) {
    {   /* 06037651 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037651u; recomp_jump(c, 0x6037652u); return;
}

void fn_06037652(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037652 RET 0xc */
}

void fn_06037660(X86 *RECOMP_CTX c) {
    {   /* 06037660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037660u; recomp_jump(c, 0x6037661u); return;
}

void fn_06037661(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037661 MOV EBP,ESP */
    c->eip = 0x6037661u; recomp_jump(c, 0x6037663u); return;
}

void fn_06037663(X86 *RECOMP_CTX c) {
    {   /* 06037663 SUB ESP,0x20 */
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
    c->eip = 0x6037663u; recomp_jump(c, 0x6037666u); return;
}

void fn_06037666(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06037666 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6037666u; recomp_jump(c, 0x6037669u); return;
}

void fn_06037669(X86 *RECOMP_CTX c) {
    {   /* 06037669 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037669u; recomp_jump(c, 0x603766bu); return;
}

void fn_0603766b(X86 *RECOMP_CTX c) {
    {   /* 0603766b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603766bu; recomp_jump(c, 0x603766cu); return;
}

void fn_0603766c(X86 *RECOMP_CTX c) {
    {   /* 0603766c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603766cu; recomp_jump(c, 0x603766du); return;
}

void fn_0603766d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603766d MOV EDI,ECX */
    c->eip = 0x603766du; recomp_jump(c, 0x603766fu); return;
}

void fn_0603766f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603766f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603766fu; recomp_jump(c, 0x6037672u); return;
}

void fn_06037672(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037672u; recomp_jump(c, 0x6037679u); return; }  /* 06037672 JL 0x6037679 */
    c->eip = 0x6037672u; recomp_jump(c, 0x6037674u); return;
}

void fn_06037674(X86 *RECOMP_CTX c) {
    {   /* 06037674 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037674u; recomp_jump(c, 0x6037677u); return;
}

void fn_06037677(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037677u; recomp_jump(c, 0x603767au); return; }  /* 06037677 JL 0x603767a */
    c->eip = 0x6037677u; recomp_jump(c, 0x6037679u); return;
}

void fn_06037679(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06037679 INT3 */
}

void fn_0603767a(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603767a SHL EAX,0x5 */
    c->eip = 0x603767au; recomp_jump(c, 0x603767du); return;
}

void fn_0603767d(X86 *RECOMP_CTX c) {
    {   /* 0603767d ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603767du; recomp_jump(c, 0x603767fu); return;
}

void fn_0603767f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603767f MOV ECX,EAX */
    c->eip = 0x603767fu; recomp_jump(c, 0x6037681u); return;
}

void fn_06037681(X86 *RECOMP_CTX c) {
    {   /* 06037681 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037686u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6037681u; recomp_jump(c, 0x6037686u); return;
}

void fn_06037686(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037686 MOV ESI,EAX */
    c->eip = 0x6037686u; recomp_jump(c, 0x6037688u); return;
}

void fn_06037688(X86 *RECOMP_CTX c) {
    {   /* 06037688 PUSH 0x60da8f4 */
        uint32_t v_ = 0x60da8f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037688u; recomp_jump(c, 0x603768du); return;
}

void fn_0603768d(X86 *RECOMP_CTX c) {
    {   /* 0603768d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603768du; recomp_jump(c, 0x603768eu); return;
}

void fn_0603768e(X86 *RECOMP_CTX c) {
    {   /* 0603768e CALL dword ptr [0x60d7314] */
        uint32_t t_ = rd32(0x60d7314u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037694u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603768eu; recomp_jump(c, 0x6037694u); return;
}

void fn_06037694(X86 *RECOMP_CTX c) {
    {   /* 06037694 ADD ESP,0x8 */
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
    c->eip = 0x6037694u; recomp_jump(c, 0x6037697u); return;
}

void fn_06037697(X86 *RECOMP_CTX c) {
    {   /* 06037697 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037697u; recomp_jump(c, 0x6037699u); return;
}

void fn_06037699(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037699 MOV ECX,EDI */
    c->eip = 0x6037699u; recomp_jump(c, 0x603769bu); return;
}

void fn_0603769b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0603769b MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x603769bu; recomp_jump(c, 0x603769fu); return;
}

void fn_0603769f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0603769f MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x603769fu; recomp_jump(c, 0x60376a3u); return;
}

void fn_060376a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 060376a3 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x60376a3u; recomp_jump(c, 0x60376aau); return;
}

void fn_060376aa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60376aau; recomp_jump(c, 0x60376d2u); return; }  /* 060376aa JNE 0x60376d2 */
    c->eip = 0x60376aau; recomp_jump(c, 0x60376acu); return;
}

void fn_060376ac(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 060376ac FLD double ptr [0x60d7e10] */
    c->eip = 0x60376acu; recomp_jump(c, 0x60376b2u); return;
}

void fn_060376b2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060376b2 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60376b2u; recomp_jump(c, 0x60376b5u); return;
}

void fn_060376b5(X86 *RECOMP_CTX c) {
    {   /* 060376b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60376b5u; recomp_jump(c, 0x60376b6u); return;
}

void fn_060376b6(X86 *RECOMP_CTX c) {
    {   /* 060376b6 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60376b6u; recomp_jump(c, 0x60376b9u); return;
}

void fn_060376b9(X86 *RECOMP_CTX c) {
    {   /* 060376b9 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60376beu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60376b9u; recomp_jump(c, 0x60376beu); return;
}

void fn_060376be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060376be LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60376beu; recomp_jump(c, 0x60376c1u); return;
}

void fn_060376c1(X86 *RECOMP_CTX c) {
    {   /* 060376c1 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60376c6u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60376c1u; recomp_jump(c, 0x60376c6u); return;
}

void fn_060376c6(X86 *RECOMP_CTX c) {
    {   /* 060376c6 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x60376c6u; recomp_jump(c, 0x60376cau); return;
}

void fn_060376ca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60376cau; recomp_jump(c, 0x60376feu); return; }  /* 060376ca JNE 0x60376fe */
    c->eip = 0x60376cau; recomp_jump(c, 0x60376ccu); return;
}

void fn_060376cc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060376cc MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60376ccu; recomp_jump(c, 0x60376cfu); return;
}

void fn_060376cf(X86 *RECOMP_CTX c) {
    {   /* 060376cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60376cfu; recomp_jump(c, 0x60376d0u); return;
}

void fn_060376d0(X86 *RECOMP_CTX c) {
    c->eip = 0x60376d0u; recomp_jump(c, 0x60376f6u); return;  /* 060376d0 JMP 0x60376f6 */
}

void fn_060376d2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060376d2 FLD double ptr [0x60d79c8] */
    c->eip = 0x60376d2u; recomp_jump(c, 0x60376d8u); return;
}

void fn_060376d8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060376d8 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60376d8u; recomp_jump(c, 0x60376dbu); return;
}

void fn_060376db(X86 *RECOMP_CTX c) {
    {   /* 060376db PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60376dbu; recomp_jump(c, 0x60376dcu); return;
}

void fn_060376dc(X86 *RECOMP_CTX c) {
    {   /* 060376dc FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60376dcu; recomp_jump(c, 0x60376dfu); return;
}

void fn_060376df(X86 *RECOMP_CTX c) {
    {   /* 060376df CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60376e4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60376dfu; recomp_jump(c, 0x60376e4u); return;
}

void fn_060376e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060376e4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60376e4u; recomp_jump(c, 0x60376e7u); return;
}

void fn_060376e7(X86 *RECOMP_CTX c) {
    {   /* 060376e7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60376ecu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60376e7u; recomp_jump(c, 0x60376ecu); return;
}

void fn_060376ec(X86 *RECOMP_CTX c) {
    {   /* 060376ec CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x60376ecu; recomp_jump(c, 0x60376f0u); return;
}

void fn_060376f0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60376f0u; recomp_jump(c, 0x60376feu); return; }  /* 060376f0 JNE 0x60376fe */
    c->eip = 0x60376f0u; recomp_jump(c, 0x60376f2u); return;
}

void fn_060376f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 060376f2 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60376f2u; recomp_jump(c, 0x60376f5u); return;
}

void fn_060376f5(X86 *RECOMP_CTX c) {
    {   /* 060376f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60376f5u; recomp_jump(c, 0x60376f6u); return;
}

void fn_060376f6(X86 *RECOMP_CTX c) {
    {   /* 060376f6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60376fbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60376f6u; recomp_jump(c, 0x60376fbu); return;
}

void fn_060376fb(X86 *RECOMP_CTX c) {
    {   /* 060376fb ADD ESP,0x4 */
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
    c->eip = 0x60376fbu; recomp_jump(c, 0x60376feu); return;
}

void fn_060376fe(X86 *RECOMP_CTX c) {
    {   /* 060376fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60376feu; recomp_jump(c, 0x60376ffu); return;
}

void fn_060376ff(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8534u;  /* 060376ff MOV ECX,0x60f8534 */
    c->eip = 0x60376ffu; recomp_jump(c, 0x6037704u); return;
}

void fn_06037704(X86 *RECOMP_CTX c) {
    {   /* 06037704 CALL dword ptr [0x60d7190] */
        uint32_t t_ = rd32(0x60d7190u);
        c->r[4] -= 4; wr32(c->r[4], 0x603770au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037704u; recomp_jump(c, 0x603770au); return;
}

void fn_0603770a(X86 *RECOMP_CTX c) {
    {   /* 0603770a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603770au; recomp_jump(c, 0x603770bu); return;
}

void fn_0603770b(X86 *RECOMP_CTX c) {
    {   /* 0603770b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603770bu; recomp_jump(c, 0x603770cu); return;
}

void fn_0603770c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603770c MOV ESP,EBP */
    c->eip = 0x603770cu; recomp_jump(c, 0x603770eu); return;
}

void fn_0603770e(X86 *RECOMP_CTX c) {
    {   /* 0603770e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603770eu; recomp_jump(c, 0x603770fu); return;
}

void fn_0603770f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603770f RET 0xc */
}

void fn_06037720(X86 *RECOMP_CTX c) {
    {   /* 06037720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037720u; recomp_jump(c, 0x6037721u); return;
}

void fn_06037721(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037721 MOV EBP,ESP */
    c->eip = 0x6037721u; recomp_jump(c, 0x6037723u); return;
}

void fn_06037723(X86 *RECOMP_CTX c) {
    {   /* 06037723 SUB ESP,0x20 */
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
    c->eip = 0x6037723u; recomp_jump(c, 0x6037726u); return;
}

void fn_06037726(X86 *RECOMP_CTX c) {
    {   /* 06037726 CMP dword ptr [0x60f854c],0x10 */
        uint32_t ad_ = 0x60f854cu;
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
    c->eip = 0x6037726u; recomp_jump(c, 0x603772du); return;
}

void fn_0603772d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8538u);  /* 0603772d MOV EAX,dword ptr [0x60f8538] */
    c->eip = 0x603772du; recomp_jump(c, 0x6037732u); return;
}

void fn_06037732(X86 *RECOMP_CTX c) {
    {   /* 06037732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037732u; recomp_jump(c, 0x6037733u); return;
}

void fn_06037733(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06037733 MOV ESI,ECX */
    c->eip = 0x6037733u; recomp_jump(c, 0x6037735u); return;
}

void fn_06037735(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6037735u; recomp_jump(c, 0x603773cu); return; }  /* 06037735 JAE 0x603773c */
    c->eip = 0x6037735u; recomp_jump(c, 0x6037737u); return;
}

void fn_06037737(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f8538u;  /* 06037737 MOV EAX,0x60f8538 */
    c->eip = 0x6037737u; recomp_jump(c, 0x603773cu); return;
}

void fn_0603773c(X86 *RECOMP_CTX c) {
    {   /* 0603773c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603773cu; recomp_jump(c, 0x603773du); return;
}

void fn_0603773d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0603773d LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x603773du; recomp_jump(c, 0x6037740u); return;
}

void fn_06037740(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 06037740 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6037740u; recomp_jump(c, 0x6037747u); return;
}

void fn_06037747(X86 *RECOMP_CTX c) {
    {   /* 06037747 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x603774cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6037747u; recomp_jump(c, 0x603774cu); return;
}

void fn_0603774c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0603774c FLD double ptr [0x60d79c8] */
    c->eip = 0x603774cu; recomp_jump(c, 0x6037752u); return;
}

void fn_06037752(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06037752 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037752u; recomp_jump(c, 0x6037755u); return;
}

void fn_06037755(X86 *RECOMP_CTX c) {
    {   /* 06037755 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037755u; recomp_jump(c, 0x6037758u); return;
}

void fn_06037758(X86 *RECOMP_CTX c) {
    {   /* 06037758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037758u; recomp_jump(c, 0x6037759u); return;
}

void fn_06037759(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037759 MOV ECX,ESI */
    c->eip = 0x6037759u; recomp_jump(c, 0x603775bu); return;
}

void fn_0603775b(X86 *RECOMP_CTX c) {
    {   /* 0603775b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037760u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603775bu; recomp_jump(c, 0x6037760u); return;
}

void fn_06037760(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037760 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037760u; recomp_jump(c, 0x6037763u); return;
}

void fn_06037763(X86 *RECOMP_CTX c) {
    {   /* 06037763 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037768u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037763u; recomp_jump(c, 0x6037768u); return;
}

void fn_06037768(X86 *RECOMP_CTX c) {
    {   /* 06037768 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6037768u; recomp_jump(c, 0x603776cu); return;
}

void fn_0603776c(X86 *RECOMP_CTX c) {
    {   /* 0603776c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603776cu; recomp_jump(c, 0x603776du); return;
}

void fn_0603776d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603776du; recomp_jump(c, 0x603777bu); return; }  /* 0603776d JNE 0x603777b */
    c->eip = 0x603776du; recomp_jump(c, 0x603776fu); return;
}

void fn_0603776f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0603776f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603776fu; recomp_jump(c, 0x6037772u); return;
}

void fn_06037772(X86 *RECOMP_CTX c) {
    {   /* 06037772 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037772u; recomp_jump(c, 0x6037773u); return;
}

void fn_06037773(X86 *RECOMP_CTX c) {
    {   /* 06037773 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037778u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037773u; recomp_jump(c, 0x6037778u); return;
}

void fn_06037778(X86 *RECOMP_CTX c) {
    {   /* 06037778 ADD ESP,0x4 */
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
    c->eip = 0x6037778u; recomp_jump(c, 0x603777bu); return;
}

void fn_0603777b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603777b MOV ESP,EBP */
    c->eip = 0x603777bu; recomp_jump(c, 0x603777du); return;
}

void fn_0603777d(X86 *RECOMP_CTX c) {
    {   /* 0603777d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603777du; recomp_jump(c, 0x603777eu); return;
}

void fn_0603777e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603777e RET 0xc */
}

void fn_06037790(X86 *RECOMP_CTX c) {
    {   /* 06037790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037790u; recomp_jump(c, 0x6037791u); return;
}

void fn_06037791(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037791 MOV EBP,ESP */
    c->eip = 0x6037791u; recomp_jump(c, 0x6037793u); return;
}

void fn_06037793(X86 *RECOMP_CTX c) {
    {   /* 06037793 SUB ESP,0x20 */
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
    c->eip = 0x6037793u; recomp_jump(c, 0x6037796u); return;
}

void fn_06037796(X86 *RECOMP_CTX c) {
    {   /* 06037796 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037796u; recomp_jump(c, 0x6037797u); return;
}

void fn_06037797(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f3870u;  /* 06037797 MOV EAX,0x60f3870 */
    c->eip = 0x6037797u; recomp_jump(c, 0x603779cu); return;
}

void fn_0603779c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0603779c MOV ESI,ECX */
    c->eip = 0x603779cu; recomp_jump(c, 0x603779eu); return;
}

void fn_0603779e(X86 *RECOMP_CTX c) {
    {   /* 0603779e CALL 0x6036b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x60377a3u);
        recomp_call(c, 0x6036b70u);
    }
    c->eip = 0x603779eu; recomp_jump(c, 0x60377a3u); return;
}

void fn_060377a3(X86 *RECOMP_CTX c) {
    {   /* 060377a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60377a3u; recomp_jump(c, 0x60377a4u); return;
}

void fn_060377a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060377a4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60377a4u; recomp_jump(c, 0x60377a7u); return;
}

void fn_060377a7(X86 *RECOMP_CTX c) {
    {   /* 060377a7 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60377acu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x60377a7u; recomp_jump(c, 0x60377acu); return;
}

void fn_060377ac(X86 *RECOMP_CTX c) {
    {   /* 060377ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60377acu; recomp_jump(c, 0x60377adu); return;
}

void fn_060377ad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060377ad MOV ECX,ESI */
    c->eip = 0x60377adu; recomp_jump(c, 0x60377afu); return;
}

void fn_060377af(X86 *RECOMP_CTX c) {
    {   /* 060377af CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60377b4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60377afu; recomp_jump(c, 0x60377b4u); return;
}

void fn_060377b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060377b4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60377b4u; recomp_jump(c, 0x60377b7u); return;
}

void fn_060377b7(X86 *RECOMP_CTX c) {
    {   /* 060377b7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60377bcu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60377b7u; recomp_jump(c, 0x60377bcu); return;
}

void fn_060377bc(X86 *RECOMP_CTX c) {
    {   /* 060377bc CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x60377bcu; recomp_jump(c, 0x60377c0u); return;
}

void fn_060377c0(X86 *RECOMP_CTX c) {
    {   /* 060377c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60377c0u; recomp_jump(c, 0x60377c1u); return;
}

void fn_060377c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60377c1u; recomp_jump(c, 0x60377cfu); return; }  /* 060377c1 JNE 0x60377cf */
    c->eip = 0x60377c1u; recomp_jump(c, 0x60377c3u); return;
}

void fn_060377c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 060377c3 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60377c3u; recomp_jump(c, 0x60377c6u); return;
}

void fn_060377c6(X86 *RECOMP_CTX c) {
    {   /* 060377c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60377c6u; recomp_jump(c, 0x60377c7u); return;
}

void fn_060377c7(X86 *RECOMP_CTX c) {
    {   /* 060377c7 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60377ccu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60377c7u; recomp_jump(c, 0x60377ccu); return;
}

void fn_060377cc(X86 *RECOMP_CTX c) {
    {   /* 060377cc ADD ESP,0x4 */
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
    c->eip = 0x60377ccu; recomp_jump(c, 0x60377cfu); return;
}

void fn_060377cf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060377cf MOV ESP,EBP */
    c->eip = 0x60377cfu; recomp_jump(c, 0x60377d1u); return;
}

void fn_060377d1(X86 *RECOMP_CTX c) {
    {   /* 060377d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60377d1u; recomp_jump(c, 0x60377d2u); return;
}

void fn_060377d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060377d2 RET 0xc */
}

void fn_060377e0(X86 *RECOMP_CTX c) {
    {   /* 060377e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60377e0u; recomp_jump(c, 0x60377e1u); return;
}

void fn_060377e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060377e1 MOV EBP,ESP */
    c->eip = 0x60377e1u; recomp_jump(c, 0x60377e3u); return;
}

void fn_060377e3(X86 *RECOMP_CTX c) {
    {   /* 060377e3 SUB ESP,0x20 */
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
    c->eip = 0x60377e3u; recomp_jump(c, 0x60377e6u); return;
}

void fn_060377e6(X86 *RECOMP_CTX c) {
    {   /* 060377e6 CMP dword ptr [0x60f8568],0x10 */
        uint32_t ad_ = 0x60f8568u;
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
    c->eip = 0x60377e6u; recomp_jump(c, 0x60377edu); return;
}

void fn_060377ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8554u);  /* 060377ed MOV EAX,dword ptr [0x60f8554] */
    c->eip = 0x60377edu; recomp_jump(c, 0x60377f2u); return;
}

void fn_060377f2(X86 *RECOMP_CTX c) {
    {   /* 060377f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60377f2u; recomp_jump(c, 0x60377f3u); return;
}

void fn_060377f3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060377f3 MOV ESI,ECX */
    c->eip = 0x60377f3u; recomp_jump(c, 0x60377f5u); return;
}

void fn_060377f5(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60377f5u; recomp_jump(c, 0x60377fcu); return; }  /* 060377f5 JAE 0x60377fc */
    c->eip = 0x60377f5u; recomp_jump(c, 0x60377f7u); return;
}

void fn_060377f7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f8554u;  /* 060377f7 MOV EAX,0x60f8554 */
    c->eip = 0x60377f7u; recomp_jump(c, 0x60377fcu); return;
}

void fn_060377fc(X86 *RECOMP_CTX c) {
    {   /* 060377fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60377fcu; recomp_jump(c, 0x60377fdu); return;
}

void fn_060377fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 060377fd LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x60377fdu; recomp_jump(c, 0x6037800u); return;
}

void fn_06037800(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 06037800 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6037800u; recomp_jump(c, 0x6037807u); return;
}

void fn_06037807(X86 *RECOMP_CTX c) {
    {   /* 06037807 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x603780cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6037807u; recomp_jump(c, 0x603780cu); return;
}

void fn_0603780c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0603780c FLD double ptr [0x60d79c8] */
    c->eip = 0x603780cu; recomp_jump(c, 0x6037812u); return;
}

void fn_06037812(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06037812 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037812u; recomp_jump(c, 0x6037815u); return;
}

void fn_06037815(X86 *RECOMP_CTX c) {
    {   /* 06037815 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037815u; recomp_jump(c, 0x6037818u); return;
}

void fn_06037818(X86 *RECOMP_CTX c) {
    {   /* 06037818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037818u; recomp_jump(c, 0x6037819u); return;
}

void fn_06037819(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037819 MOV ECX,ESI */
    c->eip = 0x6037819u; recomp_jump(c, 0x603781bu); return;
}

void fn_0603781b(X86 *RECOMP_CTX c) {
    {   /* 0603781b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037820u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603781bu; recomp_jump(c, 0x6037820u); return;
}

void fn_06037820(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037820 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037820u; recomp_jump(c, 0x6037823u); return;
}

void fn_06037823(X86 *RECOMP_CTX c) {
    {   /* 06037823 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037828u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037823u; recomp_jump(c, 0x6037828u); return;
}

void fn_06037828(X86 *RECOMP_CTX c) {
    {   /* 06037828 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6037828u; recomp_jump(c, 0x603782cu); return;
}

void fn_0603782c(X86 *RECOMP_CTX c) {
    {   /* 0603782c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603782cu; recomp_jump(c, 0x603782du); return;
}

void fn_0603782d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603782du; recomp_jump(c, 0x603783bu); return; }  /* 0603782d JNE 0x603783b */
    c->eip = 0x603782du; recomp_jump(c, 0x603782fu); return;
}

void fn_0603782f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0603782f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603782fu; recomp_jump(c, 0x6037832u); return;
}

void fn_06037832(X86 *RECOMP_CTX c) {
    {   /* 06037832 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037832u; recomp_jump(c, 0x6037833u); return;
}

void fn_06037833(X86 *RECOMP_CTX c) {
    {   /* 06037833 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037838u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037833u; recomp_jump(c, 0x6037838u); return;
}

void fn_06037838(X86 *RECOMP_CTX c) {
    {   /* 06037838 ADD ESP,0x4 */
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
    c->eip = 0x6037838u; recomp_jump(c, 0x603783bu); return;
}

void fn_0603783b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603783b MOV ESP,EBP */
    c->eip = 0x603783bu; recomp_jump(c, 0x603783du); return;
}

void fn_0603783d(X86 *RECOMP_CTX c) {
    {   /* 0603783d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603783du; recomp_jump(c, 0x603783eu); return;
}

void fn_0603783e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603783e RET 0xc */
}

void fn_06037850(X86 *RECOMP_CTX c) {
    {   /* 06037850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037850u; recomp_jump(c, 0x6037851u); return;
}

void fn_06037851(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037851 MOV EBP,ESP */
    c->eip = 0x6037851u; recomp_jump(c, 0x6037853u); return;
}

void fn_06037853(X86 *RECOMP_CTX c) {
    {   /* 06037853 SUB ESP,0x20 */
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
    c->eip = 0x6037853u; recomp_jump(c, 0x6037856u); return;
}

void fn_06037856(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06037856 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6037856u; recomp_jump(c, 0x6037859u); return;
}

void fn_06037859(X86 *RECOMP_CTX c) {
    {   /* 06037859 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037859u; recomp_jump(c, 0x603785bu); return;
}

void fn_0603785b(X86 *RECOMP_CTX c) {
    {   /* 0603785b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603785bu; recomp_jump(c, 0x603785cu); return;
}

void fn_0603785c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0603785c MOV ESI,ECX */
    c->eip = 0x603785cu; recomp_jump(c, 0x603785eu); return;
}

void fn_0603785e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603785e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603785eu; recomp_jump(c, 0x6037861u); return;
}

void fn_06037861(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037861u; recomp_jump(c, 0x6037868u); return; }  /* 06037861 JL 0x6037868 */
    c->eip = 0x6037861u; recomp_jump(c, 0x6037863u); return;
}

void fn_06037863(X86 *RECOMP_CTX c) {
    {   /* 06037863 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037863u; recomp_jump(c, 0x6037866u); return;
}

void fn_06037866(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037866u; recomp_jump(c, 0x6037869u); return; }  /* 06037866 JL 0x6037869 */
    c->eip = 0x6037866u; recomp_jump(c, 0x6037868u); return;
}

void fn_06037868(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06037868 INT3 */
}

void fn_06037869(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06037869 SHL EAX,0x5 */
    c->eip = 0x6037869u; recomp_jump(c, 0x603786cu); return;
}

void fn_0603786c(X86 *RECOMP_CTX c) {
    {   /* 0603786c ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603786cu; recomp_jump(c, 0x603786eu); return;
}

void fn_0603786e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603786e MOV ECX,EAX */
    c->eip = 0x603786eu; recomp_jump(c, 0x6037870u); return;
}

void fn_06037870(X86 *RECOMP_CTX c) {
    {   /* 06037870 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037875u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6037870u; recomp_jump(c, 0x6037875u); return;
}

void fn_06037875(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06037875 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6037875u; recomp_jump(c, 0x6037878u); return;
}

void fn_06037878(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06037878 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6037878u; recomp_jump(c, 0x603787cu); return;
}

void fn_0603787c(X86 *RECOMP_CTX c) {
    {   /* 0603787c OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603787cu; recomp_jump(c, 0x603787fu); return;
}

void fn_0603787f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 0603787f MOV ECX,0x1 */
    c->eip = 0x603787fu; recomp_jump(c, 0x6037884u); return;
}

void fn_06037884(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06037884 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6037884u; recomp_jump(c, 0x6037887u); return;
}

void fn_06037887(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06037887 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6037887u; recomp_jump(c, 0x603788au); return;
}

void fn_0603788a(X86 *RECOMP_CTX c) {
    {   /* 0603788a FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x603788au; recomp_jump(c, 0x603788du); return;
}

void fn_0603788d(X86 *RECOMP_CTX c) {
    {   /* 0603788d CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x603788du; recomp_jump(c, 0x6037890u); return;
}

void fn_06037890(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06037890 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6037890u; recomp_jump(c, 0x6037893u); return;
}

void fn_06037893(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037893u; recomp_jump(c, 0x60378e9u); return; }  /* 06037893 JNE 0x60378e9 */
    c->eip = 0x6037893u; recomp_jump(c, 0x6037895u); return;
}

void fn_06037895(X86 *RECOMP_CTX c) {
    {   /* 06037895 CMP dword ptr [0x60f3328],0x10 */
        uint32_t ad_ = 0x60f3328u;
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
    c->eip = 0x6037895u; recomp_jump(c, 0x603789cu); return;
}

void fn_0603789c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f3314u);  /* 0603789c MOV EAX,dword ptr [0x60f3314] */
    c->eip = 0x603789cu; recomp_jump(c, 0x60378a1u); return;
}

void fn_060378a1(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60378a1u; recomp_jump(c, 0x60378a8u); return; }  /* 060378a1 JAE 0x60378a8 */
    c->eip = 0x60378a1u; recomp_jump(c, 0x60378a3u); return;
}

void fn_060378a3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f3314u;  /* 060378a3 MOV EAX,0x60f3314 */
    c->eip = 0x60378a3u; recomp_jump(c, 0x60378a8u); return;
}

void fn_060378a8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 060378a8 MOV dword ptr [EBP + -0x20],ECX */
    c->eip = 0x60378a8u; recomp_jump(c, 0x60378abu); return;
}

void fn_060378ab(X86 *RECOMP_CTX c) {
    {   /* 060378ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60378abu; recomp_jump(c, 0x60378acu); return;
}

void fn_060378ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 060378ac LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x60378acu; recomp_jump(c, 0x60378afu); return;
}

void fn_060378af(X86 *RECOMP_CTX c) {
    {   /* 060378af CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60378b4u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60378afu; recomp_jump(c, 0x60378b4u); return;
}

void fn_060378b4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060378b4 FLD double ptr [0x60d79c8] */
    c->eip = 0x60378b4u; recomp_jump(c, 0x60378bau); return;
}

void fn_060378ba(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 060378ba LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x60378bau; recomp_jump(c, 0x60378bdu); return;
}

void fn_060378bd(X86 *RECOMP_CTX c) {
    {   /* 060378bd FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60378bdu; recomp_jump(c, 0x60378c0u); return;
}

void fn_060378c0(X86 *RECOMP_CTX c) {
    {   /* 060378c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60378c0u; recomp_jump(c, 0x60378c1u); return;
}

void fn_060378c1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060378c1 MOV ECX,ESI */
    c->eip = 0x60378c1u; recomp_jump(c, 0x60378c3u); return;
}

void fn_060378c3(X86 *RECOMP_CTX c) {
    {   /* 060378c3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60378c8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60378c3u; recomp_jump(c, 0x60378c8u); return;
}

void fn_060378c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060378c8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60378c8u; recomp_jump(c, 0x60378cbu); return;
}

void fn_060378cb(X86 *RECOMP_CTX c) {
    {   /* 060378cb CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60378d0u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60378cbu; recomp_jump(c, 0x60378d0u); return;
}

void fn_060378d0(X86 *RECOMP_CTX c) {
    {   /* 060378d0 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x60378d0u; recomp_jump(c, 0x60378d4u); return;
}

void fn_060378d4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60378d4u; recomp_jump(c, 0x603791eu); return; }  /* 060378d4 JNE 0x603791e */
    c->eip = 0x60378d4u; recomp_jump(c, 0x60378d6u); return;
}

void fn_060378d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 060378d6 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60378d6u; recomp_jump(c, 0x60378d9u); return;
}

void fn_060378d9(X86 *RECOMP_CTX c) {
    {   /* 060378d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60378d9u; recomp_jump(c, 0x60378dau); return;
}

void fn_060378da(X86 *RECOMP_CTX c) {
    {   /* 060378da CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60378dfu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60378dau; recomp_jump(c, 0x60378dfu); return;
}

void fn_060378df(X86 *RECOMP_CTX c) {
    {   /* 060378df ADD ESP,0x4 */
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
    c->eip = 0x60378dfu; recomp_jump(c, 0x60378e2u); return;
}

void fn_060378e2(X86 *RECOMP_CTX c) {
    {   /* 060378e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60378e2u; recomp_jump(c, 0x60378e3u); return;
}

void fn_060378e3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060378e3 MOV ESP,EBP */
    c->eip = 0x60378e3u; recomp_jump(c, 0x60378e5u); return;
}

void fn_060378e5(X86 *RECOMP_CTX c) {
    {   /* 060378e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60378e5u; recomp_jump(c, 0x60378e6u); return;
}

void fn_060378e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060378e6 RET 0xc */
}

void fn_060378e9(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f3310u;  /* 060378e9 MOV EAX,0x60f3310 */
    c->eip = 0x60378e9u; recomp_jump(c, 0x60378eeu); return;
}

void fn_060378ee(X86 *RECOMP_CTX c) {
    {   /* 060378ee CALL 0x6036b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x60378f3u);
        recomp_call(c, 0x6036b70u);
    }
    c->eip = 0x60378eeu; recomp_jump(c, 0x60378f3u); return;
}

void fn_060378f3(X86 *RECOMP_CTX c) {
    {   /* 060378f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60378f3u; recomp_jump(c, 0x60378f4u); return;
}

void fn_060378f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060378f4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60378f4u; recomp_jump(c, 0x60378f7u); return;
}

void fn_060378f7(X86 *RECOMP_CTX c) {
    {   /* 060378f7 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60378fcu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x60378f7u; recomp_jump(c, 0x60378fcu); return;
}

void fn_060378fc(X86 *RECOMP_CTX c) {
    {   /* 060378fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60378fcu; recomp_jump(c, 0x60378fdu); return;
}

void fn_060378fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060378fd MOV ECX,ESI */
    c->eip = 0x60378fdu; recomp_jump(c, 0x60378ffu); return;
}

void fn_060378ff(X86 *RECOMP_CTX c) {
    {   /* 060378ff CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037904u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60378ffu; recomp_jump(c, 0x6037904u); return;
}

void fn_06037904(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037904 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037904u; recomp_jump(c, 0x6037907u); return;
}

void fn_06037907(X86 *RECOMP_CTX c) {
    {   /* 06037907 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603790cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037907u; recomp_jump(c, 0x603790cu); return;
}

void fn_0603790c(X86 *RECOMP_CTX c) {
    {   /* 0603790c CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x603790cu; recomp_jump(c, 0x6037910u); return;
}

void fn_06037910(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037910u; recomp_jump(c, 0x603791eu); return; }  /* 06037910 JNE 0x603791e */
    c->eip = 0x6037910u; recomp_jump(c, 0x6037912u); return;
}

void fn_06037912(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 06037912 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037912u; recomp_jump(c, 0x6037915u); return;
}

void fn_06037915(X86 *RECOMP_CTX c) {
    {   /* 06037915 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037915u; recomp_jump(c, 0x6037916u); return;
}

void fn_06037916(X86 *RECOMP_CTX c) {
    {   /* 06037916 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603791bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037916u; recomp_jump(c, 0x603791bu); return;
}

void fn_0603791b(X86 *RECOMP_CTX c) {
    {   /* 0603791b ADD ESP,0x4 */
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
    c->eip = 0x603791bu; recomp_jump(c, 0x603791eu); return;
}

void fn_0603791e(X86 *RECOMP_CTX c) {
    {   /* 0603791e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603791eu; recomp_jump(c, 0x603791fu); return;
}

void fn_0603791f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603791f MOV ESP,EBP */
    c->eip = 0x603791fu; recomp_jump(c, 0x6037921u); return;
}

void fn_06037921(X86 *RECOMP_CTX c) {
    {   /* 06037921 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037921u; recomp_jump(c, 0x6037922u); return;
}

void fn_06037922(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037922 RET 0xc */
}

void fn_06037930(X86 *RECOMP_CTX c) {
    {   /* 06037930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037930u; recomp_jump(c, 0x6037931u); return;
}

void fn_06037931(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037931 MOV EBP,ESP */
    c->eip = 0x6037931u; recomp_jump(c, 0x6037933u); return;
}

void fn_06037933(X86 *RECOMP_CTX c) {
    {   /* 06037933 SUB ESP,0x20 */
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
    c->eip = 0x6037933u; recomp_jump(c, 0x6037936u); return;
}

void fn_06037936(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06037936 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6037936u; recomp_jump(c, 0x6037939u); return;
}

void fn_06037939(X86 *RECOMP_CTX c) {
    {   /* 06037939 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037939u; recomp_jump(c, 0x603793bu); return;
}

void fn_0603793b(X86 *RECOMP_CTX c) {
    {   /* 0603793b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603793bu; recomp_jump(c, 0x603793cu); return;
}

void fn_0603793c(X86 *RECOMP_CTX c) {
    {   /* 0603793c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603793cu; recomp_jump(c, 0x603793du); return;
}

void fn_0603793d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603793d MOV EDI,ECX */
    c->eip = 0x603793du; recomp_jump(c, 0x603793fu); return;
}

void fn_0603793f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603793f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603793fu; recomp_jump(c, 0x6037942u); return;
}

void fn_06037942(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037942u; recomp_jump(c, 0x6037949u); return; }  /* 06037942 JL 0x6037949 */
    c->eip = 0x6037942u; recomp_jump(c, 0x6037944u); return;
}

void fn_06037944(X86 *RECOMP_CTX c) {
    {   /* 06037944 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037944u; recomp_jump(c, 0x6037947u); return;
}

void fn_06037947(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6037947u; recomp_jump(c, 0x603794au); return; }  /* 06037947 JL 0x603794a */
    c->eip = 0x6037947u; recomp_jump(c, 0x6037949u); return;
}

void fn_06037949(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06037949 INT3 */
}

void fn_0603794a(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603794a SHL EAX,0x5 */
    c->eip = 0x603794au; recomp_jump(c, 0x603794du); return;
}

void fn_0603794d(X86 *RECOMP_CTX c) {
    {   /* 0603794d ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603794du; recomp_jump(c, 0x603794fu); return;
}

void fn_0603794f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603794f MOV ECX,EAX */
    c->eip = 0x603794fu; recomp_jump(c, 0x6037951u); return;
}

void fn_06037951(X86 *RECOMP_CTX c) {
    {   /* 06037951 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037956u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6037951u; recomp_jump(c, 0x6037956u); return;
}

void fn_06037956(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037956 MOV ESI,EAX */
    c->eip = 0x6037956u; recomp_jump(c, 0x6037958u); return;
}

void fn_06037958(X86 *RECOMP_CTX c) {
    {   /* 06037958 PUSH 0x60da8f4 */
        uint32_t v_ = 0x60da8f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037958u; recomp_jump(c, 0x603795du); return;
}

void fn_0603795d(X86 *RECOMP_CTX c) {
    {   /* 0603795d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603795du; recomp_jump(c, 0x603795eu); return;
}

void fn_0603795e(X86 *RECOMP_CTX c) {
    {   /* 0603795e CALL dword ptr [0x60d7314] */
        uint32_t t_ = rd32(0x60d7314u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037964u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603795eu; recomp_jump(c, 0x6037964u); return;
}

void fn_06037964(X86 *RECOMP_CTX c) {
    {   /* 06037964 ADD ESP,0x8 */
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
    c->eip = 0x6037964u; recomp_jump(c, 0x6037967u); return;
}

void fn_06037967(X86 *RECOMP_CTX c) {
    {   /* 06037967 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6037967u; recomp_jump(c, 0x6037969u); return;
}

void fn_06037969(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037969 MOV ECX,EDI */
    c->eip = 0x6037969u; recomp_jump(c, 0x603796bu); return;
}

void fn_0603796b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0603796b MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x603796bu; recomp_jump(c, 0x603796fu); return;
}

void fn_0603796f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0603796f MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x603796fu; recomp_jump(c, 0x6037973u); return;
}

void fn_06037973(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06037973 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6037973u; recomp_jump(c, 0x603797au); return;
}

void fn_0603797a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603797au; recomp_jump(c, 0x60379a2u); return; }  /* 0603797a JNE 0x60379a2 */
    c->eip = 0x603797au; recomp_jump(c, 0x603797cu); return;
}

void fn_0603797c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0603797c FLD double ptr [0x60d7e10] */
    c->eip = 0x603797cu; recomp_jump(c, 0x6037982u); return;
}

void fn_06037982(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06037982 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037982u; recomp_jump(c, 0x6037985u); return;
}

void fn_06037985(X86 *RECOMP_CTX c) {
    {   /* 06037985 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037985u; recomp_jump(c, 0x6037986u); return;
}

void fn_06037986(X86 *RECOMP_CTX c) {
    {   /* 06037986 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037986u; recomp_jump(c, 0x6037989u); return;
}

void fn_06037989(X86 *RECOMP_CTX c) {
    {   /* 06037989 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603798eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037989u; recomp_jump(c, 0x603798eu); return;
}

void fn_0603798e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0603798e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x603798eu; recomp_jump(c, 0x6037991u); return;
}

void fn_06037991(X86 *RECOMP_CTX c) {
    {   /* 06037991 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037996u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037991u; recomp_jump(c, 0x6037996u); return;
}

void fn_06037996(X86 *RECOMP_CTX c) {
    {   /* 06037996 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6037996u; recomp_jump(c, 0x603799au); return;
}

void fn_0603799a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603799au; recomp_jump(c, 0x60379ceu); return; }  /* 0603799a JNE 0x60379ce */
    c->eip = 0x603799au; recomp_jump(c, 0x603799cu); return;
}

void fn_0603799c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0603799c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603799cu; recomp_jump(c, 0x603799fu); return;
}

void fn_0603799f(X86 *RECOMP_CTX c) {
    {   /* 0603799f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603799fu; recomp_jump(c, 0x60379a0u); return;
}

void fn_060379a0(X86 *RECOMP_CTX c) {
    c->eip = 0x60379a0u; recomp_jump(c, 0x60379c6u); return;  /* 060379a0 JMP 0x60379c6 */
}

void fn_060379a2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 060379a2 FLD double ptr [0x60d79c8] */
    c->eip = 0x60379a2u; recomp_jump(c, 0x60379a8u); return;
}

void fn_060379a8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 060379a8 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60379a8u; recomp_jump(c, 0x60379abu); return;
}

void fn_060379ab(X86 *RECOMP_CTX c) {
    {   /* 060379ab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60379abu; recomp_jump(c, 0x60379acu); return;
}

void fn_060379ac(X86 *RECOMP_CTX c) {
    {   /* 060379ac FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60379acu; recomp_jump(c, 0x60379afu); return;
}

void fn_060379af(X86 *RECOMP_CTX c) {
    {   /* 060379af CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60379b4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60379afu; recomp_jump(c, 0x60379b4u); return;
}

void fn_060379b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 060379b4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x60379b4u; recomp_jump(c, 0x60379b7u); return;
}

void fn_060379b7(X86 *RECOMP_CTX c) {
    {   /* 060379b7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60379bcu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60379b7u; recomp_jump(c, 0x60379bcu); return;
}

void fn_060379bc(X86 *RECOMP_CTX c) {
    {   /* 060379bc CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x60379bcu; recomp_jump(c, 0x60379c0u); return;
}

void fn_060379c0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60379c0u; recomp_jump(c, 0x60379ceu); return; }  /* 060379c0 JNE 0x60379ce */
    c->eip = 0x60379c0u; recomp_jump(c, 0x60379c2u); return;
}

void fn_060379c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 060379c2 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60379c2u; recomp_jump(c, 0x60379c5u); return;
}

void fn_060379c5(X86 *RECOMP_CTX c) {
    {   /* 060379c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60379c5u; recomp_jump(c, 0x60379c6u); return;
}

void fn_060379c6(X86 *RECOMP_CTX c) {
    {   /* 060379c6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60379cbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60379c6u; recomp_jump(c, 0x60379cbu); return;
}

void fn_060379cb(X86 *RECOMP_CTX c) {
    {   /* 060379cb ADD ESP,0x4 */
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
    c->eip = 0x60379cbu; recomp_jump(c, 0x60379ceu); return;
}

void fn_060379ce(X86 *RECOMP_CTX c) {
    {   /* 060379ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60379ceu; recomp_jump(c, 0x60379cfu); return;
}

void fn_060379cf(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8534u;  /* 060379cf MOV ECX,0x60f8534 */
    c->eip = 0x60379cfu; recomp_jump(c, 0x60379d4u); return;
}

void fn_060379d4(X86 *RECOMP_CTX c) {
    {   /* 060379d4 CALL dword ptr [0x60d7190] */
        uint32_t t_ = rd32(0x60d7190u);
        c->r[4] -= 4; wr32(c->r[4], 0x60379dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60379d4u; recomp_jump(c, 0x60379dau); return;
}

void fn_060379da(X86 *RECOMP_CTX c) {
    {   /* 060379da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60379dau; recomp_jump(c, 0x60379dbu); return;
}

void fn_060379db(X86 *RECOMP_CTX c) {
    {   /* 060379db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60379dbu; recomp_jump(c, 0x60379dcu); return;
}

void fn_060379dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060379dc MOV ESP,EBP */
    c->eip = 0x60379dcu; recomp_jump(c, 0x60379deu); return;
}

void fn_060379de(X86 *RECOMP_CTX c) {
    {   /* 060379de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60379deu; recomp_jump(c, 0x60379dfu); return;
}

void fn_060379df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060379df RET 0xc */
}

void fn_060379f0(X86 *RECOMP_CTX c) {
    {   /* 060379f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60379f0u; recomp_jump(c, 0x60379f1u); return;
}

void fn_060379f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060379f1 MOV EBP,ESP */
    c->eip = 0x60379f1u; recomp_jump(c, 0x60379f3u); return;
}

void fn_060379f3(X86 *RECOMP_CTX c) {
    {   /* 060379f3 SUB ESP,0x20 */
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
    c->eip = 0x60379f3u; recomp_jump(c, 0x60379f6u); return;
}

void fn_060379f6(X86 *RECOMP_CTX c) {
    {   /* 060379f6 CMP dword ptr [0x60f854c],0x10 */
        uint32_t ad_ = 0x60f854cu;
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
    c->eip = 0x60379f6u; recomp_jump(c, 0x60379fdu); return;
}

void fn_060379fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8538u);  /* 060379fd MOV EAX,dword ptr [0x60f8538] */
    c->eip = 0x60379fdu; recomp_jump(c, 0x6037a02u); return;
}

void fn_06037a02(X86 *RECOMP_CTX c) {
    {   /* 06037a02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a02u; recomp_jump(c, 0x6037a03u); return;
}

void fn_06037a03(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06037a03 MOV ESI,ECX */
    c->eip = 0x6037a03u; recomp_jump(c, 0x6037a05u); return;
}

void fn_06037a05(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6037a05u; recomp_jump(c, 0x6037a0cu); return; }  /* 06037a05 JAE 0x6037a0c */
    c->eip = 0x6037a05u; recomp_jump(c, 0x6037a07u); return;
}

void fn_06037a07(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f8538u;  /* 06037a07 MOV EAX,0x60f8538 */
    c->eip = 0x6037a07u; recomp_jump(c, 0x6037a0cu); return;
}

void fn_06037a0c(X86 *RECOMP_CTX c) {
    {   /* 06037a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a0cu; recomp_jump(c, 0x6037a0du); return;
}

void fn_06037a0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 06037a0d LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037a0du; recomp_jump(c, 0x6037a10u); return;
}

void fn_06037a10(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 06037a10 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x6037a10u; recomp_jump(c, 0x6037a17u); return;
}

void fn_06037a17(X86 *RECOMP_CTX c) {
    {   /* 06037a17 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a1cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6037a17u; recomp_jump(c, 0x6037a1cu); return;
}

void fn_06037a1c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 06037a1c FLD double ptr [0x60d79c8] */
    c->eip = 0x6037a1cu; recomp_jump(c, 0x6037a22u); return;
}

void fn_06037a22(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06037a22 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037a22u; recomp_jump(c, 0x6037a25u); return;
}

void fn_06037a25(X86 *RECOMP_CTX c) {
    {   /* 06037a25 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037a25u; recomp_jump(c, 0x6037a28u); return;
}

void fn_06037a28(X86 *RECOMP_CTX c) {
    {   /* 06037a28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a28u; recomp_jump(c, 0x6037a29u); return;
}

void fn_06037a29(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037a29 MOV ECX,ESI */
    c->eip = 0x6037a29u; recomp_jump(c, 0x6037a2bu); return;
}

void fn_06037a2b(X86 *RECOMP_CTX c) {
    {   /* 06037a2b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a30u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037a2bu; recomp_jump(c, 0x6037a30u); return;
}

void fn_06037a30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037a30 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037a30u; recomp_jump(c, 0x6037a33u); return;
}

void fn_06037a33(X86 *RECOMP_CTX c) {
    {   /* 06037a33 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a38u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037a33u; recomp_jump(c, 0x6037a38u); return;
}

void fn_06037a38(X86 *RECOMP_CTX c) {
    {   /* 06037a38 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6037a38u; recomp_jump(c, 0x6037a3cu); return;
}

void fn_06037a3c(X86 *RECOMP_CTX c) {
    {   /* 06037a3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037a3cu; recomp_jump(c, 0x6037a3du); return;
}

void fn_06037a3d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037a3du; recomp_jump(c, 0x6037a4bu); return; }  /* 06037a3d JNE 0x6037a4b */
    c->eip = 0x6037a3du; recomp_jump(c, 0x6037a3fu); return;
}

void fn_06037a3f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06037a3f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037a3fu; recomp_jump(c, 0x6037a42u); return;
}

void fn_06037a42(X86 *RECOMP_CTX c) {
    {   /* 06037a42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a42u; recomp_jump(c, 0x6037a43u); return;
}

void fn_06037a43(X86 *RECOMP_CTX c) {
    {   /* 06037a43 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a48u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037a43u; recomp_jump(c, 0x6037a48u); return;
}

void fn_06037a48(X86 *RECOMP_CTX c) {
    {   /* 06037a48 ADD ESP,0x4 */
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
    c->eip = 0x6037a48u; recomp_jump(c, 0x6037a4bu); return;
}

void fn_06037a4b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037a4b MOV ESP,EBP */
    c->eip = 0x6037a4bu; recomp_jump(c, 0x6037a4du); return;
}

void fn_06037a4d(X86 *RECOMP_CTX c) {
    {   /* 06037a4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037a4du; recomp_jump(c, 0x6037a4eu); return;
}

void fn_06037a4e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037a4e RET 0xc */
}

void fn_06037a60(X86 *RECOMP_CTX c) {
    {   /* 06037a60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a60u; recomp_jump(c, 0x6037a61u); return;
}

void fn_06037a61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037a61 MOV EBP,ESP */
    c->eip = 0x6037a61u; recomp_jump(c, 0x6037a63u); return;
}

void fn_06037a63(X86 *RECOMP_CTX c) {
    {   /* 06037a63 SUB ESP,0x20 */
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
    c->eip = 0x6037a63u; recomp_jump(c, 0x6037a66u); return;
}

void fn_06037a66(X86 *RECOMP_CTX c) {
    {   /* 06037a66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a66u; recomp_jump(c, 0x6037a67u); return;
}

void fn_06037a67(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60f3870u;  /* 06037a67 MOV EAX,0x60f3870 */
    c->eip = 0x6037a67u; recomp_jump(c, 0x6037a6cu); return;
}

void fn_06037a6c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06037a6c MOV ESI,ECX */
    c->eip = 0x6037a6cu; recomp_jump(c, 0x6037a6eu); return;
}

void fn_06037a6e(X86 *RECOMP_CTX c) {
    {   /* 06037a6e CALL 0x6036b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a73u);
        recomp_call(c, 0x6036b70u);
    }
    c->eip = 0x6037a6eu; recomp_jump(c, 0x6037a73u); return;
}

void fn_06037a73(X86 *RECOMP_CTX c) {
    {   /* 06037a73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a73u; recomp_jump(c, 0x6037a74u); return;
}

void fn_06037a74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037a74 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037a74u; recomp_jump(c, 0x6037a77u); return;
}

void fn_06037a77(X86 *RECOMP_CTX c) {
    {   /* 06037a77 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a7cu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6037a77u; recomp_jump(c, 0x6037a7cu); return;
}

void fn_06037a7c(X86 *RECOMP_CTX c) {
    {   /* 06037a7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a7cu; recomp_jump(c, 0x6037a7du); return;
}

void fn_06037a7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037a7d MOV ECX,ESI */
    c->eip = 0x6037a7du; recomp_jump(c, 0x6037a7fu); return;
}

void fn_06037a7f(X86 *RECOMP_CTX c) {
    {   /* 06037a7f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a84u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037a7fu; recomp_jump(c, 0x6037a84u); return;
}

void fn_06037a84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06037a84 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6037a84u; recomp_jump(c, 0x6037a87u); return;
}

void fn_06037a87(X86 *RECOMP_CTX c) {
    {   /* 06037a87 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a8cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037a87u; recomp_jump(c, 0x6037a8cu); return;
}

void fn_06037a8c(X86 *RECOMP_CTX c) {
    {   /* 06037a8c CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x6037a8cu; recomp_jump(c, 0x6037a90u); return;
}

void fn_06037a90(X86 *RECOMP_CTX c) {
    {   /* 06037a90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037a90u; recomp_jump(c, 0x6037a91u); return;
}

void fn_06037a91(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037a91u; recomp_jump(c, 0x6037a9fu); return; }  /* 06037a91 JNE 0x6037a9f */
    c->eip = 0x6037a91u; recomp_jump(c, 0x6037a93u); return;
}

void fn_06037a93(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 06037a93 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037a93u; recomp_jump(c, 0x6037a96u); return;
}

void fn_06037a96(X86 *RECOMP_CTX c) {
    {   /* 06037a96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037a96u; recomp_jump(c, 0x6037a97u); return;
}

void fn_06037a97(X86 *RECOMP_CTX c) {
    {   /* 06037a97 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a9cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037a97u; recomp_jump(c, 0x6037a9cu); return;
}

void fn_06037a9c(X86 *RECOMP_CTX c) {
    {   /* 06037a9c ADD ESP,0x4 */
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
    c->eip = 0x6037a9cu; recomp_jump(c, 0x6037a9fu); return;
}

void fn_06037a9f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037a9f MOV ESP,EBP */
    c->eip = 0x6037a9fu; recomp_jump(c, 0x6037aa1u); return;
}

void fn_06037aa1(X86 *RECOMP_CTX c) {
    {   /* 06037aa1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037aa1u; recomp_jump(c, 0x6037aa2u); return;
}

void fn_06037aa2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037aa2 RET 0xc */
}

void fn_06037ab0(X86 *RECOMP_CTX c) {
    {   /* 06037ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ab0u; recomp_jump(c, 0x6037ab1u); return;
}

void fn_06037ab1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037ab1 MOV EBP,ESP */
    c->eip = 0x6037ab1u; recomp_jump(c, 0x6037ab3u); return;
}

void fn_06037ab3(X86 *RECOMP_CTX c) {
    {   /* 06037ab3 SUB ESP,0x2c */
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
    c->eip = 0x6037ab3u; recomp_jump(c, 0x6037ab6u); return;
}

void fn_06037ab6(X86 *RECOMP_CTX c) {
    {   /* 06037ab6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ab6u; recomp_jump(c, 0x6037ab7u); return;
}

void fn_06037ab7(X86 *RECOMP_CTX c) {
    {   /* 06037ab7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ab7u; recomp_jump(c, 0x6037ab8u); return;
}

void fn_06037ab8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037ab8 MOV EDI,ECX */
    c->eip = 0x6037ab8u; recomp_jump(c, 0x6037abau); return;
}

void fn_06037aba(X86 *RECOMP_CTX c) {
    {   /* 06037aba PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037abau; recomp_jump(c, 0x6037abfu); return;
}

void fn_06037abf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037abf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037abfu; recomp_jump(c, 0x6037ac2u); return;
}

void fn_06037ac2(X86 *RECOMP_CTX c) {
    {   /* 06037ac2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037ac8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037ac2u; recomp_jump(c, 0x6037ac8u); return;
}

void fn_06037ac8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037ac8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037ac8u; recomp_jump(c, 0x6037aceu); return;
}

void fn_06037ace(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037ace MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037aceu; recomp_jump(c, 0x6037ad0u); return;
}

void fn_06037ad0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037ad0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037ad0u; recomp_jump(c, 0x6037ad3u); return;
}

void fn_06037ad3(X86 *RECOMP_CTX c) {
    {   /* 06037ad3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ad3u; recomp_jump(c, 0x6037ad4u); return;
}

void fn_06037ad4(X86 *RECOMP_CTX c) {
    {   /* 06037ad4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037ad7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037ad4u; recomp_jump(c, 0x6037ad7u); return;
}

void fn_06037ad7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037ad7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037ad7u; recomp_jump(c, 0x6037adau); return;
}

void fn_06037ada(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037ada MOV ESI,EAX */
    c->eip = 0x6037adau; recomp_jump(c, 0x6037adcu); return;
}

void fn_06037adc(X86 *RECOMP_CTX c) {
    {   /* 06037adc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037ae2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037adcu; recomp_jump(c, 0x6037ae2u); return;
}

void fn_06037ae2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037ae2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037ae2u; recomp_jump(c, 0x6037ae4u); return;
}

void fn_06037ae4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037ae4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037ae4u; recomp_jump(c, 0x6037ae7u); return;
}

void fn_06037ae7(X86 *RECOMP_CTX c) {
    {   /* 06037ae7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ae7u; recomp_jump(c, 0x6037ae8u); return;
}

void fn_06037ae8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037ae8 MOV ECX,ESI */
    c->eip = 0x6037ae8u; recomp_jump(c, 0x6037aeau); return;
}

void fn_06037aea(X86 *RECOMP_CTX c) {
    {   /* 06037aea CALL dword ptr [EAX + 0x54] */
        uint32_t t_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037aedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037aeau; recomp_jump(c, 0x6037aedu); return;
}

void fn_06037aed(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037aed FLD float ptr [EAX] */
    c->eip = 0x6037aedu; recomp_jump(c, 0x6037aefu); return;
}

void fn_06037aef(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037aef LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037aefu; recomp_jump(c, 0x6037af2u); return;
}

void fn_06037af2(X86 *RECOMP_CTX c) {
    {   /* 06037af2 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037af2u; recomp_jump(c, 0x6037af5u); return;
}

void fn_06037af5(X86 *RECOMP_CTX c) {
    {   /* 06037af5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037af5u; recomp_jump(c, 0x6037af6u); return;
}

void fn_06037af6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037af6 MOV ECX,EDI */
    c->eip = 0x6037af6u; recomp_jump(c, 0x6037af8u); return;
}

void fn_06037af8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037af8 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037af8u; recomp_jump(c, 0x6037affu); return;
}

void fn_06037aff(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037aff MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037affu; recomp_jump(c, 0x6037b03u); return;
}

void fn_06037b03(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037b03 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037b03u; recomp_jump(c, 0x6037b07u); return;
}

void fn_06037b07(X86 *RECOMP_CTX c) {
    {   /* 06037b07 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037b0cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037b07u; recomp_jump(c, 0x6037b0cu); return;
}

void fn_06037b0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037b0c LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037b0cu; recomp_jump(c, 0x6037b0fu); return;
}

void fn_06037b0f(X86 *RECOMP_CTX c) {
    {   /* 06037b0f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037b14u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037b0fu; recomp_jump(c, 0x6037b14u); return;
}

void fn_06037b14(X86 *RECOMP_CTX c) {
    {   /* 06037b14 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037b14u; recomp_jump(c, 0x6037b18u); return;
}

void fn_06037b18(X86 *RECOMP_CTX c) {
    {   /* 06037b18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037b18u; recomp_jump(c, 0x6037b19u); return;
}

void fn_06037b19(X86 *RECOMP_CTX c) {
    {   /* 06037b19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037b19u; recomp_jump(c, 0x6037b1au); return;
}

void fn_06037b1a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037b1au; recomp_jump(c, 0x6037b28u); return; }  /* 06037b1a JNE 0x6037b28 */
    c->eip = 0x6037b1au; recomp_jump(c, 0x6037b1cu); return;
}

void fn_06037b1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037b1c MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037b1cu; recomp_jump(c, 0x6037b1fu); return;
}

void fn_06037b1f(X86 *RECOMP_CTX c) {
    {   /* 06037b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b1fu; recomp_jump(c, 0x6037b20u); return;
}

void fn_06037b20(X86 *RECOMP_CTX c) {
    {   /* 06037b20 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037b25u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037b20u; recomp_jump(c, 0x6037b25u); return;
}

void fn_06037b25(X86 *RECOMP_CTX c) {
    {   /* 06037b25 ADD ESP,0x4 */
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
    c->eip = 0x6037b25u; recomp_jump(c, 0x6037b28u); return;
}

void fn_06037b28(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037b28 MOV ESP,EBP */
    c->eip = 0x6037b28u; recomp_jump(c, 0x6037b2au); return;
}

void fn_06037b2a(X86 *RECOMP_CTX c) {
    {   /* 06037b2a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037b2au; recomp_jump(c, 0x6037b2bu); return;
}

void fn_06037b2b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037b2b RET 0xc */
}

void fn_06037b30(X86 *RECOMP_CTX c) {
    {   /* 06037b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b30u; recomp_jump(c, 0x6037b31u); return;
}

void fn_06037b31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037b31 MOV EBP,ESP */
    c->eip = 0x6037b31u; recomp_jump(c, 0x6037b33u); return;
}

void fn_06037b33(X86 *RECOMP_CTX c) {
    {   /* 06037b33 SUB ESP,0x2c */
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
    c->eip = 0x6037b33u; recomp_jump(c, 0x6037b36u); return;
}

void fn_06037b36(X86 *RECOMP_CTX c) {
    {   /* 06037b36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b36u; recomp_jump(c, 0x6037b37u); return;
}

void fn_06037b37(X86 *RECOMP_CTX c) {
    {   /* 06037b37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b37u; recomp_jump(c, 0x6037b38u); return;
}

void fn_06037b38(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037b38 MOV EDI,ECX */
    c->eip = 0x6037b38u; recomp_jump(c, 0x6037b3au); return;
}

void fn_06037b3a(X86 *RECOMP_CTX c) {
    {   /* 06037b3a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b3au; recomp_jump(c, 0x6037b3fu); return;
}

void fn_06037b3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037b3f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037b3fu; recomp_jump(c, 0x6037b42u); return;
}

void fn_06037b42(X86 *RECOMP_CTX c) {
    {   /* 06037b42 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037b48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037b42u; recomp_jump(c, 0x6037b48u); return;
}

void fn_06037b48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037b48 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037b48u; recomp_jump(c, 0x6037b4eu); return;
}

void fn_06037b4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037b4e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037b4eu; recomp_jump(c, 0x6037b50u); return;
}

void fn_06037b50(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037b50 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037b50u; recomp_jump(c, 0x6037b53u); return;
}

void fn_06037b53(X86 *RECOMP_CTX c) {
    {   /* 06037b53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b53u; recomp_jump(c, 0x6037b54u); return;
}

void fn_06037b54(X86 *RECOMP_CTX c) {
    {   /* 06037b54 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037b57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037b54u; recomp_jump(c, 0x6037b57u); return;
}

void fn_06037b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037b57 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037b57u; recomp_jump(c, 0x6037b5au); return;
}

void fn_06037b5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037b5a MOV ESI,EAX */
    c->eip = 0x6037b5au; recomp_jump(c, 0x6037b5cu); return;
}

void fn_06037b5c(X86 *RECOMP_CTX c) {
    {   /* 06037b5c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037b62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037b5cu; recomp_jump(c, 0x6037b62u); return;
}

void fn_06037b62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037b62 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037b62u; recomp_jump(c, 0x6037b64u); return;
}

void fn_06037b64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037b64 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037b64u; recomp_jump(c, 0x6037b67u); return;
}

void fn_06037b67(X86 *RECOMP_CTX c) {
    {   /* 06037b67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b67u; recomp_jump(c, 0x6037b68u); return;
}

void fn_06037b68(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037b68 MOV ECX,ESI */
    c->eip = 0x6037b68u; recomp_jump(c, 0x6037b6au); return;
}

void fn_06037b6a(X86 *RECOMP_CTX c) {
    {   /* 06037b6a CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6037b6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037b6au; recomp_jump(c, 0x6037b6du); return;
}

void fn_06037b6d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037b6d FLD float ptr [EAX] */
    c->eip = 0x6037b6du; recomp_jump(c, 0x6037b6fu); return;
}

void fn_06037b6f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037b6f LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037b6fu; recomp_jump(c, 0x6037b72u); return;
}

void fn_06037b72(X86 *RECOMP_CTX c) {
    {   /* 06037b72 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037b72u; recomp_jump(c, 0x6037b75u); return;
}

void fn_06037b75(X86 *RECOMP_CTX c) {
    {   /* 06037b75 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b75u; recomp_jump(c, 0x6037b76u); return;
}

void fn_06037b76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037b76 MOV ECX,EDI */
    c->eip = 0x6037b76u; recomp_jump(c, 0x6037b78u); return;
}

void fn_06037b78(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037b78 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037b78u; recomp_jump(c, 0x6037b7fu); return;
}

void fn_06037b7f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037b7f MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037b7fu; recomp_jump(c, 0x6037b83u); return;
}

void fn_06037b83(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037b83 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037b83u; recomp_jump(c, 0x6037b87u); return;
}

void fn_06037b87(X86 *RECOMP_CTX c) {
    {   /* 06037b87 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037b8cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037b87u; recomp_jump(c, 0x6037b8cu); return;
}

void fn_06037b8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037b8c LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037b8cu; recomp_jump(c, 0x6037b8fu); return;
}

void fn_06037b8f(X86 *RECOMP_CTX c) {
    {   /* 06037b8f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037b94u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037b8fu; recomp_jump(c, 0x6037b94u); return;
}

void fn_06037b94(X86 *RECOMP_CTX c) {
    {   /* 06037b94 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037b94u; recomp_jump(c, 0x6037b98u); return;
}

void fn_06037b98(X86 *RECOMP_CTX c) {
    {   /* 06037b98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037b98u; recomp_jump(c, 0x6037b99u); return;
}

void fn_06037b99(X86 *RECOMP_CTX c) {
    {   /* 06037b99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037b99u; recomp_jump(c, 0x6037b9au); return;
}

void fn_06037b9a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037b9au; recomp_jump(c, 0x6037ba8u); return; }  /* 06037b9a JNE 0x6037ba8 */
    c->eip = 0x6037b9au; recomp_jump(c, 0x6037b9cu); return;
}

void fn_06037b9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037b9c MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037b9cu; recomp_jump(c, 0x6037b9fu); return;
}

void fn_06037b9f(X86 *RECOMP_CTX c) {
    {   /* 06037b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037b9fu; recomp_jump(c, 0x6037ba0u); return;
}

void fn_06037ba0(X86 *RECOMP_CTX c) {
    {   /* 06037ba0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037ba5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037ba0u; recomp_jump(c, 0x6037ba5u); return;
}

void fn_06037ba5(X86 *RECOMP_CTX c) {
    {   /* 06037ba5 ADD ESP,0x4 */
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
    c->eip = 0x6037ba5u; recomp_jump(c, 0x6037ba8u); return;
}

void fn_06037ba8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037ba8 MOV ESP,EBP */
    c->eip = 0x6037ba8u; recomp_jump(c, 0x6037baau); return;
}

void fn_06037baa(X86 *RECOMP_CTX c) {
    {   /* 06037baa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037baau; recomp_jump(c, 0x6037babu); return;
}

void fn_06037bab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037bab RET 0xc */
}

void fn_06037bb0(X86 *RECOMP_CTX c) {
    {   /* 06037bb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037bb0u; recomp_jump(c, 0x6037bb1u); return;
}

void fn_06037bb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037bb1 MOV EBP,ESP */
    c->eip = 0x6037bb1u; recomp_jump(c, 0x6037bb3u); return;
}

void fn_06037bb3(X86 *RECOMP_CTX c) {
    {   /* 06037bb3 SUB ESP,0x2c */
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
    c->eip = 0x6037bb3u; recomp_jump(c, 0x6037bb6u); return;
}

void fn_06037bb6(X86 *RECOMP_CTX c) {
    {   /* 06037bb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037bb6u; recomp_jump(c, 0x6037bb7u); return;
}

void fn_06037bb7(X86 *RECOMP_CTX c) {
    {   /* 06037bb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037bb7u; recomp_jump(c, 0x6037bb8u); return;
}

void fn_06037bb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037bb8 MOV EDI,ECX */
    c->eip = 0x6037bb8u; recomp_jump(c, 0x6037bbau); return;
}

void fn_06037bba(X86 *RECOMP_CTX c) {
    {   /* 06037bba PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037bbau; recomp_jump(c, 0x6037bbfu); return;
}

void fn_06037bbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037bbf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037bbfu; recomp_jump(c, 0x6037bc2u); return;
}

void fn_06037bc2(X86 *RECOMP_CTX c) {
    {   /* 06037bc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037bc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037bc2u; recomp_jump(c, 0x6037bc8u); return;
}

void fn_06037bc8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037bc8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037bc8u; recomp_jump(c, 0x6037bceu); return;
}

void fn_06037bce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037bce MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037bceu; recomp_jump(c, 0x6037bd0u); return;
}

void fn_06037bd0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037bd0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037bd0u; recomp_jump(c, 0x6037bd3u); return;
}

void fn_06037bd3(X86 *RECOMP_CTX c) {
    {   /* 06037bd3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037bd3u; recomp_jump(c, 0x6037bd4u); return;
}

void fn_06037bd4(X86 *RECOMP_CTX c) {
    {   /* 06037bd4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037bd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037bd4u; recomp_jump(c, 0x6037bd7u); return;
}

void fn_06037bd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037bd7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037bd7u; recomp_jump(c, 0x6037bdau); return;
}

void fn_06037bda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037bda MOV ESI,EAX */
    c->eip = 0x6037bdau; recomp_jump(c, 0x6037bdcu); return;
}

void fn_06037bdc(X86 *RECOMP_CTX c) {
    {   /* 06037bdc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037be2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037bdcu; recomp_jump(c, 0x6037be2u); return;
}

void fn_06037be2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037be2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037be2u; recomp_jump(c, 0x6037be4u); return;
}

void fn_06037be4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037be4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037be4u; recomp_jump(c, 0x6037be7u); return;
}

void fn_06037be7(X86 *RECOMP_CTX c) {
    {   /* 06037be7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037be7u; recomp_jump(c, 0x6037be8u); return;
}

void fn_06037be8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037be8 MOV ECX,ESI */
    c->eip = 0x6037be8u; recomp_jump(c, 0x6037beau); return;
}

void fn_06037bea(X86 *RECOMP_CTX c) {
    {   /* 06037bea CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037bf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037beau; recomp_jump(c, 0x6037bf0u); return;
}

void fn_06037bf0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037bf0 FLD float ptr [EAX] */
    c->eip = 0x6037bf0u; recomp_jump(c, 0x6037bf2u); return;
}

void fn_06037bf2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037bf2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037bf2u; recomp_jump(c, 0x6037bf5u); return;
}

void fn_06037bf5(X86 *RECOMP_CTX c) {
    {   /* 06037bf5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037bf5u; recomp_jump(c, 0x6037bf8u); return;
}

void fn_06037bf8(X86 *RECOMP_CTX c) {
    {   /* 06037bf8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037bf8u; recomp_jump(c, 0x6037bf9u); return;
}

void fn_06037bf9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037bf9 MOV ECX,EDI */
    c->eip = 0x6037bf9u; recomp_jump(c, 0x6037bfbu); return;
}

void fn_06037bfb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037bfb MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037bfbu; recomp_jump(c, 0x6037c02u); return;
}

void fn_06037c02(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037c02 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037c02u; recomp_jump(c, 0x6037c06u); return;
}

void fn_06037c06(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037c06 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037c06u; recomp_jump(c, 0x6037c0au); return;
}

void fn_06037c0a(X86 *RECOMP_CTX c) {
    {   /* 06037c0a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037c0fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037c0au; recomp_jump(c, 0x6037c0fu); return;
}

void fn_06037c0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037c0f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037c0fu; recomp_jump(c, 0x6037c12u); return;
}

void fn_06037c12(X86 *RECOMP_CTX c) {
    {   /* 06037c12 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037c17u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037c12u; recomp_jump(c, 0x6037c17u); return;
}

void fn_06037c17(X86 *RECOMP_CTX c) {
    {   /* 06037c17 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037c17u; recomp_jump(c, 0x6037c1bu); return;
}

void fn_06037c1b(X86 *RECOMP_CTX c) {
    {   /* 06037c1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037c1bu; recomp_jump(c, 0x6037c1cu); return;
}

void fn_06037c1c(X86 *RECOMP_CTX c) {
    {   /* 06037c1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037c1cu; recomp_jump(c, 0x6037c1du); return;
}

void fn_06037c1d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037c1du; recomp_jump(c, 0x6037c2bu); return; }  /* 06037c1d JNE 0x6037c2b */
    c->eip = 0x6037c1du; recomp_jump(c, 0x6037c1fu); return;
}

void fn_06037c1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037c1f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037c1fu; recomp_jump(c, 0x6037c22u); return;
}

void fn_06037c22(X86 *RECOMP_CTX c) {
    {   /* 06037c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c22u; recomp_jump(c, 0x6037c23u); return;
}

void fn_06037c23(X86 *RECOMP_CTX c) {
    {   /* 06037c23 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037c28u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037c23u; recomp_jump(c, 0x6037c28u); return;
}

void fn_06037c28(X86 *RECOMP_CTX c) {
    {   /* 06037c28 ADD ESP,0x4 */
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
    c->eip = 0x6037c28u; recomp_jump(c, 0x6037c2bu); return;
}

void fn_06037c2b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037c2b MOV ESP,EBP */
    c->eip = 0x6037c2bu; recomp_jump(c, 0x6037c2du); return;
}

void fn_06037c2d(X86 *RECOMP_CTX c) {
    {   /* 06037c2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037c2du; recomp_jump(c, 0x6037c2eu); return;
}

void fn_06037c2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037c2e RET 0xc */
}

void fn_06037c40(X86 *RECOMP_CTX c) {
    {   /* 06037c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c40u; recomp_jump(c, 0x6037c41u); return;
}

void fn_06037c41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037c41 MOV EBP,ESP */
    c->eip = 0x6037c41u; recomp_jump(c, 0x6037c43u); return;
}

void fn_06037c43(X86 *RECOMP_CTX c) {
    {   /* 06037c43 SUB ESP,0x2c */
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
    c->eip = 0x6037c43u; recomp_jump(c, 0x6037c46u); return;
}

void fn_06037c46(X86 *RECOMP_CTX c) {
    {   /* 06037c46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c46u; recomp_jump(c, 0x6037c47u); return;
}

void fn_06037c47(X86 *RECOMP_CTX c) {
    {   /* 06037c47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c47u; recomp_jump(c, 0x6037c48u); return;
}

void fn_06037c48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037c48 MOV EDI,ECX */
    c->eip = 0x6037c48u; recomp_jump(c, 0x6037c4au); return;
}

void fn_06037c4a(X86 *RECOMP_CTX c) {
    {   /* 06037c4a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c4au; recomp_jump(c, 0x6037c4fu); return;
}

void fn_06037c4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037c4f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037c4fu; recomp_jump(c, 0x6037c52u); return;
}

void fn_06037c52(X86 *RECOMP_CTX c) {
    {   /* 06037c52 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037c58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037c52u; recomp_jump(c, 0x6037c58u); return;
}

void fn_06037c58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037c58 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037c58u; recomp_jump(c, 0x6037c5eu); return;
}

void fn_06037c5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037c5e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037c5eu; recomp_jump(c, 0x6037c60u); return;
}

void fn_06037c60(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037c60 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037c60u; recomp_jump(c, 0x6037c63u); return;
}

void fn_06037c63(X86 *RECOMP_CTX c) {
    {   /* 06037c63 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c63u; recomp_jump(c, 0x6037c64u); return;
}

void fn_06037c64(X86 *RECOMP_CTX c) {
    {   /* 06037c64 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037c67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037c64u; recomp_jump(c, 0x6037c67u); return;
}

void fn_06037c67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037c67 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037c67u; recomp_jump(c, 0x6037c6au); return;
}

void fn_06037c6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037c6a MOV ESI,EAX */
    c->eip = 0x6037c6au; recomp_jump(c, 0x6037c6cu); return;
}

void fn_06037c6c(X86 *RECOMP_CTX c) {
    {   /* 06037c6c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037c72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037c6cu; recomp_jump(c, 0x6037c72u); return;
}

void fn_06037c72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037c72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037c72u; recomp_jump(c, 0x6037c74u); return;
}

void fn_06037c74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037c74 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037c74u; recomp_jump(c, 0x6037c77u); return;
}

void fn_06037c77(X86 *RECOMP_CTX c) {
    {   /* 06037c77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c77u; recomp_jump(c, 0x6037c78u); return;
}

void fn_06037c78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037c78 MOV ECX,ESI */
    c->eip = 0x6037c78u; recomp_jump(c, 0x6037c7au); return;
}

void fn_06037c7a(X86 *RECOMP_CTX c) {
    {   /* 06037c7a CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6037c80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037c7au; recomp_jump(c, 0x6037c80u); return;
}

void fn_06037c80(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037c80 FLD float ptr [EAX] */
    c->eip = 0x6037c80u; recomp_jump(c, 0x6037c82u); return;
}

void fn_06037c82(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037c82 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037c82u; recomp_jump(c, 0x6037c85u); return;
}

void fn_06037c85(X86 *RECOMP_CTX c) {
    {   /* 06037c85 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037c85u; recomp_jump(c, 0x6037c88u); return;
}

void fn_06037c88(X86 *RECOMP_CTX c) {
    {   /* 06037c88 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037c88u; recomp_jump(c, 0x6037c89u); return;
}

void fn_06037c89(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037c89 MOV ECX,EDI */
    c->eip = 0x6037c89u; recomp_jump(c, 0x6037c8bu); return;
}

void fn_06037c8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037c8b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037c8bu; recomp_jump(c, 0x6037c92u); return;
}

void fn_06037c92(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037c92 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037c92u; recomp_jump(c, 0x6037c96u); return;
}

void fn_06037c96(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037c96 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037c96u; recomp_jump(c, 0x6037c9au); return;
}

void fn_06037c9a(X86 *RECOMP_CTX c) {
    {   /* 06037c9a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037c9fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037c9au; recomp_jump(c, 0x6037c9fu); return;
}

void fn_06037c9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037c9f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037c9fu; recomp_jump(c, 0x6037ca2u); return;
}

void fn_06037ca2(X86 *RECOMP_CTX c) {
    {   /* 06037ca2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037ca7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037ca2u; recomp_jump(c, 0x6037ca7u); return;
}

void fn_06037ca7(X86 *RECOMP_CTX c) {
    {   /* 06037ca7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037ca7u; recomp_jump(c, 0x6037cabu); return;
}

void fn_06037cab(X86 *RECOMP_CTX c) {
    {   /* 06037cab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037cabu; recomp_jump(c, 0x6037cacu); return;
}

void fn_06037cac(X86 *RECOMP_CTX c) {
    {   /* 06037cac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037cacu; recomp_jump(c, 0x6037cadu); return;
}

void fn_06037cad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037cadu; recomp_jump(c, 0x6037cbbu); return; }  /* 06037cad JNE 0x6037cbb */
    c->eip = 0x6037cadu; recomp_jump(c, 0x6037cafu); return;
}

void fn_06037caf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037caf MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037cafu; recomp_jump(c, 0x6037cb2u); return;
}

void fn_06037cb2(X86 *RECOMP_CTX c) {
    {   /* 06037cb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037cb2u; recomp_jump(c, 0x6037cb3u); return;
}

void fn_06037cb3(X86 *RECOMP_CTX c) {
    {   /* 06037cb3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037cb8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037cb3u; recomp_jump(c, 0x6037cb8u); return;
}

void fn_06037cb8(X86 *RECOMP_CTX c) {
    {   /* 06037cb8 ADD ESP,0x4 */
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
    c->eip = 0x6037cb8u; recomp_jump(c, 0x6037cbbu); return;
}

void fn_06037cbb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037cbb MOV ESP,EBP */
    c->eip = 0x6037cbbu; recomp_jump(c, 0x6037cbdu); return;
}

void fn_06037cbd(X86 *RECOMP_CTX c) {
    {   /* 06037cbd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037cbdu; recomp_jump(c, 0x6037cbeu); return;
}

void fn_06037cbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037cbe RET 0xc */
}

void fn_06037cd0(X86 *RECOMP_CTX c) {
    {   /* 06037cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037cd0u; recomp_jump(c, 0x6037cd1u); return;
}

void fn_06037cd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037cd1 MOV EBP,ESP */
    c->eip = 0x6037cd1u; recomp_jump(c, 0x6037cd3u); return;
}

void fn_06037cd3(X86 *RECOMP_CTX c) {
    {   /* 06037cd3 SUB ESP,0x2c */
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
    c->eip = 0x6037cd3u; recomp_jump(c, 0x6037cd6u); return;
}

void fn_06037cd6(X86 *RECOMP_CTX c) {
    {   /* 06037cd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037cd6u; recomp_jump(c, 0x6037cd7u); return;
}

void fn_06037cd7(X86 *RECOMP_CTX c) {
    {   /* 06037cd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037cd7u; recomp_jump(c, 0x6037cd8u); return;
}

void fn_06037cd8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037cd8 MOV EDI,ECX */
    c->eip = 0x6037cd8u; recomp_jump(c, 0x6037cdau); return;
}

void fn_06037cda(X86 *RECOMP_CTX c) {
    {   /* 06037cda PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037cdau; recomp_jump(c, 0x6037cdfu); return;
}

void fn_06037cdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037cdf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037cdfu; recomp_jump(c, 0x6037ce2u); return;
}

void fn_06037ce2(X86 *RECOMP_CTX c) {
    {   /* 06037ce2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037ce8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037ce2u; recomp_jump(c, 0x6037ce8u); return;
}

void fn_06037ce8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037ce8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037ce8u; recomp_jump(c, 0x6037ceeu); return;
}

void fn_06037cee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037cee MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037ceeu; recomp_jump(c, 0x6037cf0u); return;
}

void fn_06037cf0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037cf0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037cf0u; recomp_jump(c, 0x6037cf3u); return;
}

void fn_06037cf3(X86 *RECOMP_CTX c) {
    {   /* 06037cf3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037cf3u; recomp_jump(c, 0x6037cf4u); return;
}

void fn_06037cf4(X86 *RECOMP_CTX c) {
    {   /* 06037cf4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037cf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037cf4u; recomp_jump(c, 0x6037cf7u); return;
}

void fn_06037cf7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037cf7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037cf7u; recomp_jump(c, 0x6037cfau); return;
}

void fn_06037cfa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037cfa MOV ESI,EAX */
    c->eip = 0x6037cfau; recomp_jump(c, 0x6037cfcu); return;
}

void fn_06037cfc(X86 *RECOMP_CTX c) {
    {   /* 06037cfc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037d02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037cfcu; recomp_jump(c, 0x6037d02u); return;
}

void fn_06037d02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037d02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037d02u; recomp_jump(c, 0x6037d04u); return;
}

void fn_06037d04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037d04 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037d04u; recomp_jump(c, 0x6037d07u); return;
}

void fn_06037d07(X86 *RECOMP_CTX c) {
    {   /* 06037d07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d07u; recomp_jump(c, 0x6037d08u); return;
}

void fn_06037d08(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037d08 MOV ECX,ESI */
    c->eip = 0x6037d08u; recomp_jump(c, 0x6037d0au); return;
}

void fn_06037d0a(X86 *RECOMP_CTX c) {
    {   /* 06037d0a CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037d0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037d0au; recomp_jump(c, 0x6037d0du); return;
}

void fn_06037d0d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037d0d FLD float ptr [EAX] */
    c->eip = 0x6037d0du; recomp_jump(c, 0x6037d0fu); return;
}

void fn_06037d0f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037d0f LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037d0fu; recomp_jump(c, 0x6037d12u); return;
}

void fn_06037d12(X86 *RECOMP_CTX c) {
    {   /* 06037d12 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037d12u; recomp_jump(c, 0x6037d15u); return;
}

void fn_06037d15(X86 *RECOMP_CTX c) {
    {   /* 06037d15 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d15u; recomp_jump(c, 0x6037d16u); return;
}

void fn_06037d16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037d16 MOV ECX,EDI */
    c->eip = 0x6037d16u; recomp_jump(c, 0x6037d18u); return;
}

void fn_06037d18(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037d18 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037d18u; recomp_jump(c, 0x6037d1fu); return;
}

void fn_06037d1f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037d1f MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037d1fu; recomp_jump(c, 0x6037d23u); return;
}

void fn_06037d23(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037d23 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037d23u; recomp_jump(c, 0x6037d27u); return;
}

void fn_06037d27(X86 *RECOMP_CTX c) {
    {   /* 06037d27 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037d2cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037d27u; recomp_jump(c, 0x6037d2cu); return;
}

void fn_06037d2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037d2c LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037d2cu; recomp_jump(c, 0x6037d2fu); return;
}

void fn_06037d2f(X86 *RECOMP_CTX c) {
    {   /* 06037d2f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037d34u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037d2fu; recomp_jump(c, 0x6037d34u); return;
}

void fn_06037d34(X86 *RECOMP_CTX c) {
    {   /* 06037d34 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037d34u; recomp_jump(c, 0x6037d38u); return;
}

void fn_06037d38(X86 *RECOMP_CTX c) {
    {   /* 06037d38 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037d38u; recomp_jump(c, 0x6037d39u); return;
}

void fn_06037d39(X86 *RECOMP_CTX c) {
    {   /* 06037d39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037d39u; recomp_jump(c, 0x6037d3au); return;
}

void fn_06037d3a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037d3au; recomp_jump(c, 0x6037d48u); return; }  /* 06037d3a JNE 0x6037d48 */
    c->eip = 0x6037d3au; recomp_jump(c, 0x6037d3cu); return;
}

void fn_06037d3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037d3c MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037d3cu; recomp_jump(c, 0x6037d3fu); return;
}

void fn_06037d3f(X86 *RECOMP_CTX c) {
    {   /* 06037d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d3fu; recomp_jump(c, 0x6037d40u); return;
}

void fn_06037d40(X86 *RECOMP_CTX c) {
    {   /* 06037d40 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037d45u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037d40u; recomp_jump(c, 0x6037d45u); return;
}

void fn_06037d45(X86 *RECOMP_CTX c) {
    {   /* 06037d45 ADD ESP,0x4 */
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
    c->eip = 0x6037d45u; recomp_jump(c, 0x6037d48u); return;
}

void fn_06037d48(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037d48 MOV ESP,EBP */
    c->eip = 0x6037d48u; recomp_jump(c, 0x6037d4au); return;
}

void fn_06037d4a(X86 *RECOMP_CTX c) {
    {   /* 06037d4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037d4au; recomp_jump(c, 0x6037d4bu); return;
}

void fn_06037d4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037d4b RET 0xc */
}

void fn_06037d50(X86 *RECOMP_CTX c) {
    {   /* 06037d50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d50u; recomp_jump(c, 0x6037d51u); return;
}

void fn_06037d51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037d51 MOV EBP,ESP */
    c->eip = 0x6037d51u; recomp_jump(c, 0x6037d53u); return;
}

void fn_06037d53(X86 *RECOMP_CTX c) {
    {   /* 06037d53 SUB ESP,0x2c */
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
    c->eip = 0x6037d53u; recomp_jump(c, 0x6037d56u); return;
}

void fn_06037d56(X86 *RECOMP_CTX c) {
    {   /* 06037d56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d56u; recomp_jump(c, 0x6037d57u); return;
}

void fn_06037d57(X86 *RECOMP_CTX c) {
    {   /* 06037d57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d57u; recomp_jump(c, 0x6037d58u); return;
}

void fn_06037d58(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037d58 MOV EDI,ECX */
    c->eip = 0x6037d58u; recomp_jump(c, 0x6037d5au); return;
}

void fn_06037d5a(X86 *RECOMP_CTX c) {
    {   /* 06037d5a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d5au; recomp_jump(c, 0x6037d5fu); return;
}

void fn_06037d5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037d5f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037d5fu; recomp_jump(c, 0x6037d62u); return;
}

void fn_06037d62(X86 *RECOMP_CTX c) {
    {   /* 06037d62 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037d68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037d62u; recomp_jump(c, 0x6037d68u); return;
}

void fn_06037d68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037d68 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037d68u; recomp_jump(c, 0x6037d6eu); return;
}

void fn_06037d6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037d6e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037d6eu; recomp_jump(c, 0x6037d70u); return;
}

void fn_06037d70(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037d70 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037d70u; recomp_jump(c, 0x6037d73u); return;
}

void fn_06037d73(X86 *RECOMP_CTX c) {
    {   /* 06037d73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d73u; recomp_jump(c, 0x6037d74u); return;
}

void fn_06037d74(X86 *RECOMP_CTX c) {
    {   /* 06037d74 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037d77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037d74u; recomp_jump(c, 0x6037d77u); return;
}

void fn_06037d77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037d77 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037d77u; recomp_jump(c, 0x6037d7au); return;
}

void fn_06037d7a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037d7a MOV ESI,EAX */
    c->eip = 0x6037d7au; recomp_jump(c, 0x6037d7cu); return;
}

void fn_06037d7c(X86 *RECOMP_CTX c) {
    {   /* 06037d7c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037d82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037d7cu; recomp_jump(c, 0x6037d82u); return;
}

void fn_06037d82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037d82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037d82u; recomp_jump(c, 0x6037d84u); return;
}

void fn_06037d84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037d84 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037d84u; recomp_jump(c, 0x6037d87u); return;
}

void fn_06037d87(X86 *RECOMP_CTX c) {
    {   /* 06037d87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d87u; recomp_jump(c, 0x6037d88u); return;
}

void fn_06037d88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037d88 MOV ECX,ESI */
    c->eip = 0x6037d88u; recomp_jump(c, 0x6037d8au); return;
}

void fn_06037d8a(X86 *RECOMP_CTX c) {
    {   /* 06037d8a CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6037d8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037d8au; recomp_jump(c, 0x6037d8du); return;
}

void fn_06037d8d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037d8d FLD float ptr [EAX] */
    c->eip = 0x6037d8du; recomp_jump(c, 0x6037d8fu); return;
}

void fn_06037d8f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037d8f LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037d8fu; recomp_jump(c, 0x6037d92u); return;
}

void fn_06037d92(X86 *RECOMP_CTX c) {
    {   /* 06037d92 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037d92u; recomp_jump(c, 0x6037d95u); return;
}

void fn_06037d95(X86 *RECOMP_CTX c) {
    {   /* 06037d95 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037d95u; recomp_jump(c, 0x6037d96u); return;
}

void fn_06037d96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037d96 MOV ECX,EDI */
    c->eip = 0x6037d96u; recomp_jump(c, 0x6037d98u); return;
}

void fn_06037d98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037d98 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037d98u; recomp_jump(c, 0x6037d9fu); return;
}

void fn_06037d9f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037d9f MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037d9fu; recomp_jump(c, 0x6037da3u); return;
}

void fn_06037da3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037da3 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037da3u; recomp_jump(c, 0x6037da7u); return;
}

void fn_06037da7(X86 *RECOMP_CTX c) {
    {   /* 06037da7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037dacu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037da7u; recomp_jump(c, 0x6037dacu); return;
}

void fn_06037dac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037dac LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037dacu; recomp_jump(c, 0x6037dafu); return;
}

void fn_06037daf(X86 *RECOMP_CTX c) {
    {   /* 06037daf CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037db4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037dafu; recomp_jump(c, 0x6037db4u); return;
}

void fn_06037db4(X86 *RECOMP_CTX c) {
    {   /* 06037db4 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037db4u; recomp_jump(c, 0x6037db8u); return;
}

void fn_06037db8(X86 *RECOMP_CTX c) {
    {   /* 06037db8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037db8u; recomp_jump(c, 0x6037db9u); return;
}

void fn_06037db9(X86 *RECOMP_CTX c) {
    {   /* 06037db9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037db9u; recomp_jump(c, 0x6037dbau); return;
}

void fn_06037dba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037dbau; recomp_jump(c, 0x6037dc8u); return; }  /* 06037dba JNE 0x6037dc8 */
    c->eip = 0x6037dbau; recomp_jump(c, 0x6037dbcu); return;
}

void fn_06037dbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037dbc MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037dbcu; recomp_jump(c, 0x6037dbfu); return;
}

void fn_06037dbf(X86 *RECOMP_CTX c) {
    {   /* 06037dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037dbfu; recomp_jump(c, 0x6037dc0u); return;
}

void fn_06037dc0(X86 *RECOMP_CTX c) {
    {   /* 06037dc0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037dc5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037dc0u; recomp_jump(c, 0x6037dc5u); return;
}

void fn_06037dc5(X86 *RECOMP_CTX c) {
    {   /* 06037dc5 ADD ESP,0x4 */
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
    c->eip = 0x6037dc5u; recomp_jump(c, 0x6037dc8u); return;
}

void fn_06037dc8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037dc8 MOV ESP,EBP */
    c->eip = 0x6037dc8u; recomp_jump(c, 0x6037dcau); return;
}

void fn_06037dca(X86 *RECOMP_CTX c) {
    {   /* 06037dca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037dcau; recomp_jump(c, 0x6037dcbu); return;
}

void fn_06037dcb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037dcb RET 0xc */
}

void fn_06037dd0(X86 *RECOMP_CTX c) {
    {   /* 06037dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037dd0u; recomp_jump(c, 0x6037dd1u); return;
}

void fn_06037dd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037dd1 MOV EBP,ESP */
    c->eip = 0x6037dd1u; recomp_jump(c, 0x6037dd3u); return;
}

void fn_06037dd3(X86 *RECOMP_CTX c) {
    {   /* 06037dd3 SUB ESP,0x2c */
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
    c->eip = 0x6037dd3u; recomp_jump(c, 0x6037dd6u); return;
}

void fn_06037dd6(X86 *RECOMP_CTX c) {
    {   /* 06037dd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037dd6u; recomp_jump(c, 0x6037dd7u); return;
}

void fn_06037dd7(X86 *RECOMP_CTX c) {
    {   /* 06037dd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037dd7u; recomp_jump(c, 0x6037dd8u); return;
}

void fn_06037dd8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037dd8 MOV EDI,ECX */
    c->eip = 0x6037dd8u; recomp_jump(c, 0x6037ddau); return;
}

void fn_06037dda(X86 *RECOMP_CTX c) {
    {   /* 06037dda PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ddau; recomp_jump(c, 0x6037ddfu); return;
}

void fn_06037ddf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037ddf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037ddfu; recomp_jump(c, 0x6037de2u); return;
}

void fn_06037de2(X86 *RECOMP_CTX c) {
    {   /* 06037de2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037de8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037de2u; recomp_jump(c, 0x6037de8u); return;
}

void fn_06037de8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037de8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037de8u; recomp_jump(c, 0x6037deeu); return;
}

void fn_06037dee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037dee MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037deeu; recomp_jump(c, 0x6037df0u); return;
}

void fn_06037df0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037df0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037df0u; recomp_jump(c, 0x6037df3u); return;
}

void fn_06037df3(X86 *RECOMP_CTX c) {
    {   /* 06037df3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037df3u; recomp_jump(c, 0x6037df4u); return;
}

void fn_06037df4(X86 *RECOMP_CTX c) {
    {   /* 06037df4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037df7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037df4u; recomp_jump(c, 0x6037df7u); return;
}

void fn_06037df7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037df7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037df7u; recomp_jump(c, 0x6037dfau); return;
}

void fn_06037dfa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037dfa MOV ESI,EAX */
    c->eip = 0x6037dfau; recomp_jump(c, 0x6037dfcu); return;
}

void fn_06037dfc(X86 *RECOMP_CTX c) {
    {   /* 06037dfc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037e02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037dfcu; recomp_jump(c, 0x6037e02u); return;
}

void fn_06037e02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037e02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037e02u; recomp_jump(c, 0x6037e04u); return;
}

void fn_06037e04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037e04 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037e04u; recomp_jump(c, 0x6037e07u); return;
}

void fn_06037e07(X86 *RECOMP_CTX c) {
    {   /* 06037e07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e07u; recomp_jump(c, 0x6037e08u); return;
}

void fn_06037e08(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037e08 MOV ECX,ESI */
    c->eip = 0x6037e08u; recomp_jump(c, 0x6037e0au); return;
}

void fn_06037e0a(X86 *RECOMP_CTX c) {
    {   /* 06037e0a CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037e0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037e0au; recomp_jump(c, 0x6037e0du); return;
}

void fn_06037e0d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037e0d FLD float ptr [EAX] */
    c->eip = 0x6037e0du; recomp_jump(c, 0x6037e0fu); return;
}

void fn_06037e0f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037e0f LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037e0fu; recomp_jump(c, 0x6037e12u); return;
}

void fn_06037e12(X86 *RECOMP_CTX c) {
    {   /* 06037e12 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037e12u; recomp_jump(c, 0x6037e15u); return;
}

void fn_06037e15(X86 *RECOMP_CTX c) {
    {   /* 06037e15 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e15u; recomp_jump(c, 0x6037e16u); return;
}

void fn_06037e16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037e16 MOV ECX,EDI */
    c->eip = 0x6037e16u; recomp_jump(c, 0x6037e18u); return;
}

void fn_06037e18(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037e18 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037e18u; recomp_jump(c, 0x6037e1fu); return;
}

void fn_06037e1f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037e1f MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037e1fu; recomp_jump(c, 0x6037e23u); return;
}

void fn_06037e23(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037e23 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037e23u; recomp_jump(c, 0x6037e27u); return;
}

void fn_06037e27(X86 *RECOMP_CTX c) {
    {   /* 06037e27 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037e2cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037e27u; recomp_jump(c, 0x6037e2cu); return;
}

void fn_06037e2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037e2c LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037e2cu; recomp_jump(c, 0x6037e2fu); return;
}

void fn_06037e2f(X86 *RECOMP_CTX c) {
    {   /* 06037e2f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037e34u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037e2fu; recomp_jump(c, 0x6037e34u); return;
}

void fn_06037e34(X86 *RECOMP_CTX c) {
    {   /* 06037e34 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037e34u; recomp_jump(c, 0x6037e38u); return;
}

void fn_06037e38(X86 *RECOMP_CTX c) {
    {   /* 06037e38 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037e38u; recomp_jump(c, 0x6037e39u); return;
}

void fn_06037e39(X86 *RECOMP_CTX c) {
    {   /* 06037e39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037e39u; recomp_jump(c, 0x6037e3au); return;
}

void fn_06037e3a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037e3au; recomp_jump(c, 0x6037e48u); return; }  /* 06037e3a JNE 0x6037e48 */
    c->eip = 0x6037e3au; recomp_jump(c, 0x6037e3cu); return;
}

void fn_06037e3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037e3c MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037e3cu; recomp_jump(c, 0x6037e3fu); return;
}

void fn_06037e3f(X86 *RECOMP_CTX c) {
    {   /* 06037e3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e3fu; recomp_jump(c, 0x6037e40u); return;
}

void fn_06037e40(X86 *RECOMP_CTX c) {
    {   /* 06037e40 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037e45u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037e40u; recomp_jump(c, 0x6037e45u); return;
}

void fn_06037e45(X86 *RECOMP_CTX c) {
    {   /* 06037e45 ADD ESP,0x4 */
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
    c->eip = 0x6037e45u; recomp_jump(c, 0x6037e48u); return;
}

void fn_06037e48(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037e48 MOV ESP,EBP */
    c->eip = 0x6037e48u; recomp_jump(c, 0x6037e4au); return;
}

void fn_06037e4a(X86 *RECOMP_CTX c) {
    {   /* 06037e4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037e4au; recomp_jump(c, 0x6037e4bu); return;
}

void fn_06037e4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037e4b RET 0xc */
}

void fn_06037e50(X86 *RECOMP_CTX c) {
    {   /* 06037e50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e50u; recomp_jump(c, 0x6037e51u); return;
}

void fn_06037e51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037e51 MOV EBP,ESP */
    c->eip = 0x6037e51u; recomp_jump(c, 0x6037e53u); return;
}

void fn_06037e53(X86 *RECOMP_CTX c) {
    {   /* 06037e53 SUB ESP,0x2c */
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
    c->eip = 0x6037e53u; recomp_jump(c, 0x6037e56u); return;
}

void fn_06037e56(X86 *RECOMP_CTX c) {
    {   /* 06037e56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e56u; recomp_jump(c, 0x6037e57u); return;
}

void fn_06037e57(X86 *RECOMP_CTX c) {
    {   /* 06037e57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e57u; recomp_jump(c, 0x6037e58u); return;
}

void fn_06037e58(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037e58 MOV EDI,ECX */
    c->eip = 0x6037e58u; recomp_jump(c, 0x6037e5au); return;
}

void fn_06037e5a(X86 *RECOMP_CTX c) {
    {   /* 06037e5a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e5au; recomp_jump(c, 0x6037e5fu); return;
}

void fn_06037e5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037e5f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037e5fu; recomp_jump(c, 0x6037e62u); return;
}

void fn_06037e62(X86 *RECOMP_CTX c) {
    {   /* 06037e62 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037e68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037e62u; recomp_jump(c, 0x6037e68u); return;
}

void fn_06037e68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037e68 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037e68u; recomp_jump(c, 0x6037e6eu); return;
}

void fn_06037e6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037e6e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037e6eu; recomp_jump(c, 0x6037e70u); return;
}

void fn_06037e70(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037e70 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037e70u; recomp_jump(c, 0x6037e73u); return;
}

void fn_06037e73(X86 *RECOMP_CTX c) {
    {   /* 06037e73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e73u; recomp_jump(c, 0x6037e74u); return;
}

void fn_06037e74(X86 *RECOMP_CTX c) {
    {   /* 06037e74 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037e77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037e74u; recomp_jump(c, 0x6037e77u); return;
}

void fn_06037e77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037e77 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037e77u; recomp_jump(c, 0x6037e7au); return;
}

void fn_06037e7a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037e7a MOV ESI,EAX */
    c->eip = 0x6037e7au; recomp_jump(c, 0x6037e7cu); return;
}

void fn_06037e7c(X86 *RECOMP_CTX c) {
    {   /* 06037e7c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037e82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037e7cu; recomp_jump(c, 0x6037e82u); return;
}

void fn_06037e82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037e82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037e82u; recomp_jump(c, 0x6037e84u); return;
}

void fn_06037e84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037e84 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037e84u; recomp_jump(c, 0x6037e87u); return;
}

void fn_06037e87(X86 *RECOMP_CTX c) {
    {   /* 06037e87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e87u; recomp_jump(c, 0x6037e88u); return;
}

void fn_06037e88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037e88 MOV ECX,ESI */
    c->eip = 0x6037e88u; recomp_jump(c, 0x6037e8au); return;
}

void fn_06037e8a(X86 *RECOMP_CTX c) {
    {   /* 06037e8a CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6037e8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037e8au; recomp_jump(c, 0x6037e8du); return;
}

void fn_06037e8d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037e8d FLD float ptr [EAX] */
    c->eip = 0x6037e8du; recomp_jump(c, 0x6037e8fu); return;
}

void fn_06037e8f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037e8f LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037e8fu; recomp_jump(c, 0x6037e92u); return;
}

void fn_06037e92(X86 *RECOMP_CTX c) {
    {   /* 06037e92 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037e92u; recomp_jump(c, 0x6037e95u); return;
}

void fn_06037e95(X86 *RECOMP_CTX c) {
    {   /* 06037e95 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037e95u; recomp_jump(c, 0x6037e96u); return;
}

void fn_06037e96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037e96 MOV ECX,EDI */
    c->eip = 0x6037e96u; recomp_jump(c, 0x6037e98u); return;
}

void fn_06037e98(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037e98 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037e98u; recomp_jump(c, 0x6037e9fu); return;
}

void fn_06037e9f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037e9f MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037e9fu; recomp_jump(c, 0x6037ea3u); return;
}

void fn_06037ea3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037ea3 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037ea3u; recomp_jump(c, 0x6037ea7u); return;
}

void fn_06037ea7(X86 *RECOMP_CTX c) {
    {   /* 06037ea7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037eacu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037ea7u; recomp_jump(c, 0x6037eacu); return;
}

void fn_06037eac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037eac LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037eacu; recomp_jump(c, 0x6037eafu); return;
}

void fn_06037eaf(X86 *RECOMP_CTX c) {
    {   /* 06037eaf CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037eb4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037eafu; recomp_jump(c, 0x6037eb4u); return;
}

void fn_06037eb4(X86 *RECOMP_CTX c) {
    {   /* 06037eb4 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037eb4u; recomp_jump(c, 0x6037eb8u); return;
}

void fn_06037eb8(X86 *RECOMP_CTX c) {
    {   /* 06037eb8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037eb8u; recomp_jump(c, 0x6037eb9u); return;
}

void fn_06037eb9(X86 *RECOMP_CTX c) {
    {   /* 06037eb9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037eb9u; recomp_jump(c, 0x6037ebau); return;
}

void fn_06037eba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037ebau; recomp_jump(c, 0x6037ec8u); return; }  /* 06037eba JNE 0x6037ec8 */
    c->eip = 0x6037ebau; recomp_jump(c, 0x6037ebcu); return;
}

void fn_06037ebc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037ebc MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037ebcu; recomp_jump(c, 0x6037ebfu); return;
}

void fn_06037ebf(X86 *RECOMP_CTX c) {
    {   /* 06037ebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ebfu; recomp_jump(c, 0x6037ec0u); return;
}

void fn_06037ec0(X86 *RECOMP_CTX c) {
    {   /* 06037ec0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037ec5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037ec0u; recomp_jump(c, 0x6037ec5u); return;
}

void fn_06037ec5(X86 *RECOMP_CTX c) {
    {   /* 06037ec5 ADD ESP,0x4 */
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
    c->eip = 0x6037ec5u; recomp_jump(c, 0x6037ec8u); return;
}

void fn_06037ec8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037ec8 MOV ESP,EBP */
    c->eip = 0x6037ec8u; recomp_jump(c, 0x6037ecau); return;
}

void fn_06037eca(X86 *RECOMP_CTX c) {
    {   /* 06037eca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037ecau; recomp_jump(c, 0x6037ecbu); return;
}

void fn_06037ecb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037ecb RET 0xc */
}

void fn_06037ed0(X86 *RECOMP_CTX c) {
    {   /* 06037ed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ed0u; recomp_jump(c, 0x6037ed1u); return;
}

void fn_06037ed1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037ed1 MOV EBP,ESP */
    c->eip = 0x6037ed1u; recomp_jump(c, 0x6037ed3u); return;
}

void fn_06037ed3(X86 *RECOMP_CTX c) {
    {   /* 06037ed3 SUB ESP,0x2c */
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
    c->eip = 0x6037ed3u; recomp_jump(c, 0x6037ed6u); return;
}

void fn_06037ed6(X86 *RECOMP_CTX c) {
    {   /* 06037ed6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ed6u; recomp_jump(c, 0x6037ed7u); return;
}

void fn_06037ed7(X86 *RECOMP_CTX c) {
    {   /* 06037ed7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ed7u; recomp_jump(c, 0x6037ed8u); return;
}

void fn_06037ed8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037ed8 MOV EDI,ECX */
    c->eip = 0x6037ed8u; recomp_jump(c, 0x6037edau); return;
}

void fn_06037eda(X86 *RECOMP_CTX c) {
    {   /* 06037eda PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037edau; recomp_jump(c, 0x6037edfu); return;
}

void fn_06037edf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037edf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037edfu; recomp_jump(c, 0x6037ee2u); return;
}

void fn_06037ee2(X86 *RECOMP_CTX c) {
    {   /* 06037ee2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037ee8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037ee2u; recomp_jump(c, 0x6037ee8u); return;
}

void fn_06037ee8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037ee8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037ee8u; recomp_jump(c, 0x6037eeeu); return;
}

void fn_06037eee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037eee MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037eeeu; recomp_jump(c, 0x6037ef0u); return;
}

void fn_06037ef0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037ef0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037ef0u; recomp_jump(c, 0x6037ef3u); return;
}

void fn_06037ef3(X86 *RECOMP_CTX c) {
    {   /* 06037ef3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ef3u; recomp_jump(c, 0x6037ef4u); return;
}

void fn_06037ef4(X86 *RECOMP_CTX c) {
    {   /* 06037ef4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037ef7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037ef4u; recomp_jump(c, 0x6037ef7u); return;
}

void fn_06037ef7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037ef7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037ef7u; recomp_jump(c, 0x6037efau); return;
}

void fn_06037efa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037efa MOV ESI,EAX */
    c->eip = 0x6037efau; recomp_jump(c, 0x6037efcu); return;
}

void fn_06037efc(X86 *RECOMP_CTX c) {
    {   /* 06037efc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037f02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037efcu; recomp_jump(c, 0x6037f02u); return;
}

void fn_06037f02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037f02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037f02u; recomp_jump(c, 0x6037f04u); return;
}

void fn_06037f04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037f04 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037f04u; recomp_jump(c, 0x6037f07u); return;
}

void fn_06037f07(X86 *RECOMP_CTX c) {
    {   /* 06037f07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f07u; recomp_jump(c, 0x6037f08u); return;
}

void fn_06037f08(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037f08 MOV ECX,ESI */
    c->eip = 0x6037f08u; recomp_jump(c, 0x6037f0au); return;
}

void fn_06037f0a(X86 *RECOMP_CTX c) {
    {   /* 06037f0a CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037f10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037f0au; recomp_jump(c, 0x6037f10u); return;
}

void fn_06037f10(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037f10 FLD float ptr [EAX] */
    c->eip = 0x6037f10u; recomp_jump(c, 0x6037f12u); return;
}

void fn_06037f12(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037f12 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037f12u; recomp_jump(c, 0x6037f15u); return;
}

void fn_06037f15(X86 *RECOMP_CTX c) {
    {   /* 06037f15 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037f15u; recomp_jump(c, 0x6037f18u); return;
}

void fn_06037f18(X86 *RECOMP_CTX c) {
    {   /* 06037f18 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f18u; recomp_jump(c, 0x6037f19u); return;
}

void fn_06037f19(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037f19 MOV ECX,EDI */
    c->eip = 0x6037f19u; recomp_jump(c, 0x6037f1bu); return;
}

void fn_06037f1b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037f1b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037f1bu; recomp_jump(c, 0x6037f22u); return;
}

void fn_06037f22(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037f22 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037f22u; recomp_jump(c, 0x6037f26u); return;
}

void fn_06037f26(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037f26 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037f26u; recomp_jump(c, 0x6037f2au); return;
}

void fn_06037f2a(X86 *RECOMP_CTX c) {
    {   /* 06037f2a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037f2fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037f2au; recomp_jump(c, 0x6037f2fu); return;
}

void fn_06037f2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037f2f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037f2fu; recomp_jump(c, 0x6037f32u); return;
}

void fn_06037f32(X86 *RECOMP_CTX c) {
    {   /* 06037f32 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037f37u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037f32u; recomp_jump(c, 0x6037f37u); return;
}

void fn_06037f37(X86 *RECOMP_CTX c) {
    {   /* 06037f37 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037f37u; recomp_jump(c, 0x6037f3bu); return;
}

void fn_06037f3b(X86 *RECOMP_CTX c) {
    {   /* 06037f3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037f3bu; recomp_jump(c, 0x6037f3cu); return;
}

void fn_06037f3c(X86 *RECOMP_CTX c) {
    {   /* 06037f3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037f3cu; recomp_jump(c, 0x6037f3du); return;
}

void fn_06037f3d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037f3du; recomp_jump(c, 0x6037f4bu); return; }  /* 06037f3d JNE 0x6037f4b */
    c->eip = 0x6037f3du; recomp_jump(c, 0x6037f3fu); return;
}

void fn_06037f3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037f3f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037f3fu; recomp_jump(c, 0x6037f42u); return;
}

void fn_06037f42(X86 *RECOMP_CTX c) {
    {   /* 06037f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f42u; recomp_jump(c, 0x6037f43u); return;
}

void fn_06037f43(X86 *RECOMP_CTX c) {
    {   /* 06037f43 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037f48u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037f43u; recomp_jump(c, 0x6037f48u); return;
}

void fn_06037f48(X86 *RECOMP_CTX c) {
    {   /* 06037f48 ADD ESP,0x4 */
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
    c->eip = 0x6037f48u; recomp_jump(c, 0x6037f4bu); return;
}

void fn_06037f4b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037f4b MOV ESP,EBP */
    c->eip = 0x6037f4bu; recomp_jump(c, 0x6037f4du); return;
}

void fn_06037f4d(X86 *RECOMP_CTX c) {
    {   /* 06037f4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037f4du; recomp_jump(c, 0x6037f4eu); return;
}

void fn_06037f4e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037f4e RET 0xc */
}

void fn_06037f60(X86 *RECOMP_CTX c) {
    {   /* 06037f60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f60u; recomp_jump(c, 0x6037f61u); return;
}

void fn_06037f61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037f61 MOV EBP,ESP */
    c->eip = 0x6037f61u; recomp_jump(c, 0x6037f63u); return;
}

void fn_06037f63(X86 *RECOMP_CTX c) {
    {   /* 06037f63 SUB ESP,0x2c */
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
    c->eip = 0x6037f63u; recomp_jump(c, 0x6037f66u); return;
}

void fn_06037f66(X86 *RECOMP_CTX c) {
    {   /* 06037f66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f66u; recomp_jump(c, 0x6037f67u); return;
}

void fn_06037f67(X86 *RECOMP_CTX c) {
    {   /* 06037f67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f67u; recomp_jump(c, 0x6037f68u); return;
}

void fn_06037f68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037f68 MOV EDI,ECX */
    c->eip = 0x6037f68u; recomp_jump(c, 0x6037f6au); return;
}

void fn_06037f6a(X86 *RECOMP_CTX c) {
    {   /* 06037f6a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f6au; recomp_jump(c, 0x6037f6fu); return;
}

void fn_06037f6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037f6f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037f6fu; recomp_jump(c, 0x6037f72u); return;
}

void fn_06037f72(X86 *RECOMP_CTX c) {
    {   /* 06037f72 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037f78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037f72u; recomp_jump(c, 0x6037f78u); return;
}

void fn_06037f78(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06037f78 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6037f78u; recomp_jump(c, 0x6037f7eu); return;
}

void fn_06037f7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06037f7e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6037f7eu; recomp_jump(c, 0x6037f80u); return;
}

void fn_06037f80(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06037f80 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037f80u; recomp_jump(c, 0x6037f83u); return;
}

void fn_06037f83(X86 *RECOMP_CTX c) {
    {   /* 06037f83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f83u; recomp_jump(c, 0x6037f84u); return;
}

void fn_06037f84(X86 *RECOMP_CTX c) {
    {   /* 06037f84 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6037f87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037f84u; recomp_jump(c, 0x6037f87u); return;
}

void fn_06037f87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037f87 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037f87u; recomp_jump(c, 0x6037f8au); return;
}

void fn_06037f8a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06037f8a MOV ESI,EAX */
    c->eip = 0x6037f8au; recomp_jump(c, 0x6037f8cu); return;
}

void fn_06037f8c(X86 *RECOMP_CTX c) {
    {   /* 06037f8c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6037f92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037f8cu; recomp_jump(c, 0x6037f92u); return;
}

void fn_06037f92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06037f92 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6037f92u; recomp_jump(c, 0x6037f94u); return;
}

void fn_06037f94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06037f94 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6037f94u; recomp_jump(c, 0x6037f97u); return;
}

void fn_06037f97(X86 *RECOMP_CTX c) {
    {   /* 06037f97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037f97u; recomp_jump(c, 0x6037f98u); return;
}

void fn_06037f98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06037f98 MOV ECX,ESI */
    c->eip = 0x6037f98u; recomp_jump(c, 0x6037f9au); return;
}

void fn_06037f9a(X86 *RECOMP_CTX c) {
    {   /* 06037f9a CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6037fa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6037f9au; recomp_jump(c, 0x6037fa0u); return;
}

void fn_06037fa0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06037fa0 FLD float ptr [EAX] */
    c->eip = 0x6037fa0u; recomp_jump(c, 0x6037fa2u); return;
}

void fn_06037fa2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06037fa2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037fa2u; recomp_jump(c, 0x6037fa5u); return;
}

void fn_06037fa5(X86 *RECOMP_CTX c) {
    {   /* 06037fa5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6037fa5u; recomp_jump(c, 0x6037fa8u); return;
}

void fn_06037fa8(X86 *RECOMP_CTX c) {
    {   /* 06037fa8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037fa8u; recomp_jump(c, 0x6037fa9u); return;
}

void fn_06037fa9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06037fa9 MOV ECX,EDI */
    c->eip = 0x6037fa9u; recomp_jump(c, 0x6037fabu); return;
}

void fn_06037fab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06037fab MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6037fabu; recomp_jump(c, 0x6037fb2u); return;
}

void fn_06037fb2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06037fb2 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6037fb2u; recomp_jump(c, 0x6037fb6u); return;
}

void fn_06037fb6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06037fb6 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6037fb6u; recomp_jump(c, 0x6037fbau); return;
}

void fn_06037fba(X86 *RECOMP_CTX c) {
    {   /* 06037fba CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037fbfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6037fbau; recomp_jump(c, 0x6037fbfu); return;
}

void fn_06037fbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06037fbf LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6037fbfu; recomp_jump(c, 0x6037fc2u); return;
}

void fn_06037fc2(X86 *RECOMP_CTX c) {
    {   /* 06037fc2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037fc7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6037fc2u; recomp_jump(c, 0x6037fc7u); return;
}

void fn_06037fc7(X86 *RECOMP_CTX c) {
    {   /* 06037fc7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6037fc7u; recomp_jump(c, 0x6037fcbu); return;
}

void fn_06037fcb(X86 *RECOMP_CTX c) {
    {   /* 06037fcb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6037fcbu; recomp_jump(c, 0x6037fccu); return;
}

void fn_06037fcc(X86 *RECOMP_CTX c) {
    {   /* 06037fcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6037fccu; recomp_jump(c, 0x6037fcdu); return;
}

void fn_06037fcd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6037fcdu; recomp_jump(c, 0x6037fdbu); return; }  /* 06037fcd JNE 0x6037fdb */
    c->eip = 0x6037fcdu; recomp_jump(c, 0x6037fcfu); return;
}

void fn_06037fcf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06037fcf MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6037fcfu; recomp_jump(c, 0x6037fd2u); return;
}

void fn_06037fd2(X86 *RECOMP_CTX c) {
    {   /* 06037fd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037fd2u; recomp_jump(c, 0x6037fd3u); return;
}

void fn_06037fd3(X86 *RECOMP_CTX c) {
    {   /* 06037fd3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037fd8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6037fd3u; recomp_jump(c, 0x6037fd8u); return;
}

void fn_06037fd8(X86 *RECOMP_CTX c) {
    {   /* 06037fd8 ADD ESP,0x4 */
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
    c->eip = 0x6037fd8u; recomp_jump(c, 0x6037fdbu); return;
}

void fn_06037fdb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06037fdb MOV ESP,EBP */
    c->eip = 0x6037fdbu; recomp_jump(c, 0x6037fddu); return;
}

void fn_06037fdd(X86 *RECOMP_CTX c) {
    {   /* 06037fdd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6037fddu; recomp_jump(c, 0x6037fdeu); return;
}

void fn_06037fde(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06037fde RET 0xc */
}

void fn_06037ff0(X86 *RECOMP_CTX c) {
    {   /* 06037ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ff0u; recomp_jump(c, 0x6037ff1u); return;
}

void fn_06037ff1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06037ff1 MOV EBP,ESP */
    c->eip = 0x6037ff1u; recomp_jump(c, 0x6037ff3u); return;
}

void fn_06037ff3(X86 *RECOMP_CTX c) {
    {   /* 06037ff3 SUB ESP,0x2c */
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
    c->eip = 0x6037ff3u; recomp_jump(c, 0x6037ff6u); return;
}

void fn_06037ff6(X86 *RECOMP_CTX c) {
    {   /* 06037ff6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ff6u; recomp_jump(c, 0x6037ff7u); return;
}

void fn_06037ff7(X86 *RECOMP_CTX c) {
    {   /* 06037ff7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ff7u; recomp_jump(c, 0x6037ff8u); return;
}

void fn_06037ff8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06037ff8 MOV EDI,ECX */
    c->eip = 0x6037ff8u; recomp_jump(c, 0x6037ffau); return;
}

void fn_06037ffa(X86 *RECOMP_CTX c) {
    {   /* 06037ffa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6037ffau; recomp_jump(c, 0x6037fffu); return;
}

void fn_06037fff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06037fff LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6037fffu; recomp_jump(c, 0x6038002u); return;
}

void fn_06038002(X86 *RECOMP_CTX c) {
    {   /* 06038002 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038008u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038002u; recomp_jump(c, 0x6038008u); return;
}

void fn_06038008(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038008 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038008u; recomp_jump(c, 0x603800eu); return;
}

void fn_0603800e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603800e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603800eu; recomp_jump(c, 0x6038010u); return;
}

void fn_06038010(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038010 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038010u; recomp_jump(c, 0x6038013u); return;
}

void fn_06038013(X86 *RECOMP_CTX c) {
    {   /* 06038013 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038013u; recomp_jump(c, 0x6038014u); return;
}

void fn_06038014(X86 *RECOMP_CTX c) {
    {   /* 06038014 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038017u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038014u; recomp_jump(c, 0x6038017u); return;
}

void fn_06038017(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038017 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038017u; recomp_jump(c, 0x603801au); return;
}

void fn_0603801a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603801a MOV ESI,EAX */
    c->eip = 0x603801au; recomp_jump(c, 0x603801cu); return;
}

void fn_0603801c(X86 *RECOMP_CTX c) {
    {   /* 0603801c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038022u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603801cu; recomp_jump(c, 0x6038022u); return;
}

void fn_06038022(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038022 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038022u; recomp_jump(c, 0x6038024u); return;
}

void fn_06038024(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038024 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038024u; recomp_jump(c, 0x6038027u); return;
}

void fn_06038027(X86 *RECOMP_CTX c) {
    {   /* 06038027 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038027u; recomp_jump(c, 0x6038028u); return;
}

void fn_06038028(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038028 MOV ECX,ESI */
    c->eip = 0x6038028u; recomp_jump(c, 0x603802au); return;
}

void fn_0603802a(X86 *RECOMP_CTX c) {
    {   /* 0603802a CALL dword ptr [EAX + 0x54] */
        uint32_t t_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x603802du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603802au; recomp_jump(c, 0x603802du); return;
}

void fn_0603802d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0603802d FLD float ptr [EAX + 0x4] */
    c->eip = 0x603802du; recomp_jump(c, 0x6038030u); return;
}

void fn_06038030(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038030 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038030u; recomp_jump(c, 0x6038033u); return;
}

void fn_06038033(X86 *RECOMP_CTX c) {
    {   /* 06038033 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038033u; recomp_jump(c, 0x6038036u); return;
}

void fn_06038036(X86 *RECOMP_CTX c) {
    {   /* 06038036 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038036u; recomp_jump(c, 0x6038037u); return;
}

void fn_06038037(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038037 MOV ECX,EDI */
    c->eip = 0x6038037u; recomp_jump(c, 0x6038039u); return;
}

void fn_06038039(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038039 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038039u; recomp_jump(c, 0x6038040u); return;
}

void fn_06038040(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038040 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038040u; recomp_jump(c, 0x6038044u); return;
}

void fn_06038044(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038044 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038044u; recomp_jump(c, 0x6038048u); return;
}

void fn_06038048(X86 *RECOMP_CTX c) {
    {   /* 06038048 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603804du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038048u; recomp_jump(c, 0x603804du); return;
}

void fn_0603804d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603804d LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603804du; recomp_jump(c, 0x6038050u); return;
}

void fn_06038050(X86 *RECOMP_CTX c) {
    {   /* 06038050 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038055u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038050u; recomp_jump(c, 0x6038055u); return;
}

void fn_06038055(X86 *RECOMP_CTX c) {
    {   /* 06038055 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038055u; recomp_jump(c, 0x6038059u); return;
}

void fn_06038059(X86 *RECOMP_CTX c) {
    {   /* 06038059 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038059u; recomp_jump(c, 0x603805au); return;
}

void fn_0603805a(X86 *RECOMP_CTX c) {
    {   /* 0603805a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603805au; recomp_jump(c, 0x603805bu); return;
}

void fn_0603805b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603805bu; recomp_jump(c, 0x6038069u); return; }  /* 0603805b JNE 0x6038069 */
    c->eip = 0x603805bu; recomp_jump(c, 0x603805du); return;
}

void fn_0603805d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603805d MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603805du; recomp_jump(c, 0x6038060u); return;
}

void fn_06038060(X86 *RECOMP_CTX c) {
    {   /* 06038060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038060u; recomp_jump(c, 0x6038061u); return;
}

void fn_06038061(X86 *RECOMP_CTX c) {
    {   /* 06038061 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038066u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038061u; recomp_jump(c, 0x6038066u); return;
}

void fn_06038066(X86 *RECOMP_CTX c) {
    {   /* 06038066 ADD ESP,0x4 */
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
    c->eip = 0x6038066u; recomp_jump(c, 0x6038069u); return;
}

void fn_06038069(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038069 MOV ESP,EBP */
    c->eip = 0x6038069u; recomp_jump(c, 0x603806bu); return;
}

void fn_0603806b(X86 *RECOMP_CTX c) {
    {   /* 0603806b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603806bu; recomp_jump(c, 0x603806cu); return;
}

void fn_0603806c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603806c RET 0xc */
}

void fn_06038070(X86 *RECOMP_CTX c) {
    {   /* 06038070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038070u; recomp_jump(c, 0x6038071u); return;
}

void fn_06038071(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038071 MOV EBP,ESP */
    c->eip = 0x6038071u; recomp_jump(c, 0x6038073u); return;
}

void fn_06038073(X86 *RECOMP_CTX c) {
    {   /* 06038073 SUB ESP,0x2c */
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
    c->eip = 0x6038073u; recomp_jump(c, 0x6038076u); return;
}

void fn_06038076(X86 *RECOMP_CTX c) {
    {   /* 06038076 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038076u; recomp_jump(c, 0x6038077u); return;
}

void fn_06038077(X86 *RECOMP_CTX c) {
    {   /* 06038077 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038077u; recomp_jump(c, 0x6038078u); return;
}

void fn_06038078(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038078 MOV EDI,ECX */
    c->eip = 0x6038078u; recomp_jump(c, 0x603807au); return;
}

void fn_0603807a(X86 *RECOMP_CTX c) {
    {   /* 0603807a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603807au; recomp_jump(c, 0x603807fu); return;
}

void fn_0603807f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603807f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603807fu; recomp_jump(c, 0x6038082u); return;
}

void fn_06038082(X86 *RECOMP_CTX c) {
    {   /* 06038082 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038088u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038082u; recomp_jump(c, 0x6038088u); return;
}

void fn_06038088(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038088 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038088u; recomp_jump(c, 0x603808eu); return;
}

void fn_0603808e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603808e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603808eu; recomp_jump(c, 0x6038090u); return;
}

void fn_06038090(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038090 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038090u; recomp_jump(c, 0x6038093u); return;
}

void fn_06038093(X86 *RECOMP_CTX c) {
    {   /* 06038093 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038093u; recomp_jump(c, 0x6038094u); return;
}

void fn_06038094(X86 *RECOMP_CTX c) {
    {   /* 06038094 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038097u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038094u; recomp_jump(c, 0x6038097u); return;
}

void fn_06038097(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038097 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038097u; recomp_jump(c, 0x603809au); return;
}

void fn_0603809a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603809a MOV ESI,EAX */
    c->eip = 0x603809au; recomp_jump(c, 0x603809cu); return;
}

void fn_0603809c(X86 *RECOMP_CTX c) {
    {   /* 0603809c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60380a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603809cu; recomp_jump(c, 0x60380a2u); return;
}

void fn_060380a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060380a2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60380a2u; recomp_jump(c, 0x60380a4u); return;
}

void fn_060380a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060380a4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60380a4u; recomp_jump(c, 0x60380a7u); return;
}

void fn_060380a7(X86 *RECOMP_CTX c) {
    {   /* 060380a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60380a7u; recomp_jump(c, 0x60380a8u); return;
}

void fn_060380a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060380a8 MOV ECX,ESI */
    c->eip = 0x60380a8u; recomp_jump(c, 0x60380aau); return;
}

void fn_060380aa(X86 *RECOMP_CTX c) {
    {   /* 060380aa CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60380adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60380aau; recomp_jump(c, 0x60380adu); return;
}

void fn_060380ad(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060380ad FLD float ptr [EAX + 0x4] */
    c->eip = 0x60380adu; recomp_jump(c, 0x60380b0u); return;
}

void fn_060380b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060380b0 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60380b0u; recomp_jump(c, 0x60380b3u); return;
}

void fn_060380b3(X86 *RECOMP_CTX c) {
    {   /* 060380b3 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60380b3u; recomp_jump(c, 0x60380b6u); return;
}

void fn_060380b6(X86 *RECOMP_CTX c) {
    {   /* 060380b6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60380b6u; recomp_jump(c, 0x60380b7u); return;
}

void fn_060380b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060380b7 MOV ECX,EDI */
    c->eip = 0x60380b7u; recomp_jump(c, 0x60380b9u); return;
}

void fn_060380b9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060380b9 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60380b9u; recomp_jump(c, 0x60380c0u); return;
}

void fn_060380c0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060380c0 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60380c0u; recomp_jump(c, 0x60380c4u); return;
}

void fn_060380c4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060380c4 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60380c4u; recomp_jump(c, 0x60380c8u); return;
}

void fn_060380c8(X86 *RECOMP_CTX c) {
    {   /* 060380c8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60380cdu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60380c8u; recomp_jump(c, 0x60380cdu); return;
}

void fn_060380cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060380cd LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60380cdu; recomp_jump(c, 0x60380d0u); return;
}

void fn_060380d0(X86 *RECOMP_CTX c) {
    {   /* 060380d0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60380d5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60380d0u; recomp_jump(c, 0x60380d5u); return;
}

void fn_060380d5(X86 *RECOMP_CTX c) {
    {   /* 060380d5 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60380d5u; recomp_jump(c, 0x60380d9u); return;
}

void fn_060380d9(X86 *RECOMP_CTX c) {
    {   /* 060380d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60380d9u; recomp_jump(c, 0x60380dau); return;
}

void fn_060380da(X86 *RECOMP_CTX c) {
    {   /* 060380da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60380dau; recomp_jump(c, 0x60380dbu); return;
}

void fn_060380db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60380dbu; recomp_jump(c, 0x60380e9u); return; }  /* 060380db JNE 0x60380e9 */
    c->eip = 0x60380dbu; recomp_jump(c, 0x60380ddu); return;
}

void fn_060380dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060380dd MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60380ddu; recomp_jump(c, 0x60380e0u); return;
}

void fn_060380e0(X86 *RECOMP_CTX c) {
    {   /* 060380e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60380e0u; recomp_jump(c, 0x60380e1u); return;
}

void fn_060380e1(X86 *RECOMP_CTX c) {
    {   /* 060380e1 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60380e6u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60380e1u; recomp_jump(c, 0x60380e6u); return;
}

void fn_060380e6(X86 *RECOMP_CTX c) {
    {   /* 060380e6 ADD ESP,0x4 */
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
    c->eip = 0x60380e6u; recomp_jump(c, 0x60380e9u); return;
}

void fn_060380e9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060380e9 MOV ESP,EBP */
    c->eip = 0x60380e9u; recomp_jump(c, 0x60380ebu); return;
}

void fn_060380eb(X86 *RECOMP_CTX c) {
    {   /* 060380eb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60380ebu; recomp_jump(c, 0x60380ecu); return;
}

void fn_060380ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060380ec RET 0xc */
}

void fn_060380f0(X86 *RECOMP_CTX c) {
    {   /* 060380f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60380f0u; recomp_jump(c, 0x60380f1u); return;
}

void fn_060380f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060380f1 MOV EBP,ESP */
    c->eip = 0x60380f1u; recomp_jump(c, 0x60380f3u); return;
}

void fn_060380f3(X86 *RECOMP_CTX c) {
    {   /* 060380f3 SUB ESP,0x2c */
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
    c->eip = 0x60380f3u; recomp_jump(c, 0x60380f6u); return;
}

void fn_060380f6(X86 *RECOMP_CTX c) {
    {   /* 060380f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60380f6u; recomp_jump(c, 0x60380f7u); return;
}

void fn_060380f7(X86 *RECOMP_CTX c) {
    {   /* 060380f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60380f7u; recomp_jump(c, 0x60380f8u); return;
}

void fn_060380f8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060380f8 MOV EDI,ECX */
    c->eip = 0x60380f8u; recomp_jump(c, 0x60380fau); return;
}

void fn_060380fa(X86 *RECOMP_CTX c) {
    {   /* 060380fa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60380fau; recomp_jump(c, 0x60380ffu); return;
}

void fn_060380ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060380ff LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60380ffu; recomp_jump(c, 0x6038102u); return;
}

void fn_06038102(X86 *RECOMP_CTX c) {
    {   /* 06038102 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038108u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038102u; recomp_jump(c, 0x6038108u); return;
}

void fn_06038108(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038108 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038108u; recomp_jump(c, 0x603810eu); return;
}

void fn_0603810e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603810e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603810eu; recomp_jump(c, 0x6038110u); return;
}

void fn_06038110(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038110 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038110u; recomp_jump(c, 0x6038113u); return;
}

void fn_06038113(X86 *RECOMP_CTX c) {
    {   /* 06038113 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038113u; recomp_jump(c, 0x6038114u); return;
}

void fn_06038114(X86 *RECOMP_CTX c) {
    {   /* 06038114 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038117u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038114u; recomp_jump(c, 0x6038117u); return;
}

void fn_06038117(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038117 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038117u; recomp_jump(c, 0x603811au); return;
}

void fn_0603811a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603811a MOV ESI,EAX */
    c->eip = 0x603811au; recomp_jump(c, 0x603811cu); return;
}

void fn_0603811c(X86 *RECOMP_CTX c) {
    {   /* 0603811c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038122u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603811cu; recomp_jump(c, 0x6038122u); return;
}

void fn_06038122(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038122 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038122u; recomp_jump(c, 0x6038124u); return;
}

void fn_06038124(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038124 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038124u; recomp_jump(c, 0x6038127u); return;
}

void fn_06038127(X86 *RECOMP_CTX c) {
    {   /* 06038127 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038127u; recomp_jump(c, 0x6038128u); return;
}

void fn_06038128(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038128 MOV ECX,ESI */
    c->eip = 0x6038128u; recomp_jump(c, 0x603812au); return;
}

void fn_0603812a(X86 *RECOMP_CTX c) {
    {   /* 0603812a CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038130u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603812au; recomp_jump(c, 0x6038130u); return;
}

void fn_06038130(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06038130 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6038130u; recomp_jump(c, 0x6038133u); return;
}

void fn_06038133(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038133 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038133u; recomp_jump(c, 0x6038136u); return;
}

void fn_06038136(X86 *RECOMP_CTX c) {
    {   /* 06038136 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038136u; recomp_jump(c, 0x6038139u); return;
}

void fn_06038139(X86 *RECOMP_CTX c) {
    {   /* 06038139 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038139u; recomp_jump(c, 0x603813au); return;
}

void fn_0603813a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603813a MOV ECX,EDI */
    c->eip = 0x603813au; recomp_jump(c, 0x603813cu); return;
}

void fn_0603813c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603813c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603813cu; recomp_jump(c, 0x6038143u); return;
}

void fn_06038143(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038143 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038143u; recomp_jump(c, 0x6038147u); return;
}

void fn_06038147(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038147 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038147u; recomp_jump(c, 0x603814bu); return;
}

void fn_0603814b(X86 *RECOMP_CTX c) {
    {   /* 0603814b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038150u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603814bu; recomp_jump(c, 0x6038150u); return;
}

void fn_06038150(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038150 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038150u; recomp_jump(c, 0x6038153u); return;
}

void fn_06038153(X86 *RECOMP_CTX c) {
    {   /* 06038153 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038158u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038153u; recomp_jump(c, 0x6038158u); return;
}

void fn_06038158(X86 *RECOMP_CTX c) {
    {   /* 06038158 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038158u; recomp_jump(c, 0x603815cu); return;
}

void fn_0603815c(X86 *RECOMP_CTX c) {
    {   /* 0603815c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603815cu; recomp_jump(c, 0x603815du); return;
}

void fn_0603815d(X86 *RECOMP_CTX c) {
    {   /* 0603815d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603815du; recomp_jump(c, 0x603815eu); return;
}

void fn_0603815e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603815eu; recomp_jump(c, 0x603816cu); return; }  /* 0603815e JNE 0x603816c */
    c->eip = 0x603815eu; recomp_jump(c, 0x6038160u); return;
}

void fn_06038160(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038160 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038160u; recomp_jump(c, 0x6038163u); return;
}

void fn_06038163(X86 *RECOMP_CTX c) {
    {   /* 06038163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038163u; recomp_jump(c, 0x6038164u); return;
}

void fn_06038164(X86 *RECOMP_CTX c) {
    {   /* 06038164 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038169u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038164u; recomp_jump(c, 0x6038169u); return;
}

void fn_06038169(X86 *RECOMP_CTX c) {
    {   /* 06038169 ADD ESP,0x4 */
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
    c->eip = 0x6038169u; recomp_jump(c, 0x603816cu); return;
}

void fn_0603816c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603816c MOV ESP,EBP */
    c->eip = 0x603816cu; recomp_jump(c, 0x603816eu); return;
}

void fn_0603816e(X86 *RECOMP_CTX c) {
    {   /* 0603816e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603816eu; recomp_jump(c, 0x603816fu); return;
}

void fn_0603816f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603816f RET 0xc */
}

void fn_06038180(X86 *RECOMP_CTX c) {
    {   /* 06038180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038180u; recomp_jump(c, 0x6038181u); return;
}

void fn_06038181(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038181 MOV EBP,ESP */
    c->eip = 0x6038181u; recomp_jump(c, 0x6038183u); return;
}

void fn_06038183(X86 *RECOMP_CTX c) {
    {   /* 06038183 SUB ESP,0x2c */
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
    c->eip = 0x6038183u; recomp_jump(c, 0x6038186u); return;
}

void fn_06038186(X86 *RECOMP_CTX c) {
    {   /* 06038186 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038186u; recomp_jump(c, 0x6038187u); return;
}

void fn_06038187(X86 *RECOMP_CTX c) {
    {   /* 06038187 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038187u; recomp_jump(c, 0x6038188u); return;
}

void fn_06038188(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038188 MOV EDI,ECX */
    c->eip = 0x6038188u; recomp_jump(c, 0x603818au); return;
}

void fn_0603818a(X86 *RECOMP_CTX c) {
    {   /* 0603818a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603818au; recomp_jump(c, 0x603818fu); return;
}

void fn_0603818f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603818f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603818fu; recomp_jump(c, 0x6038192u); return;
}

void fn_06038192(X86 *RECOMP_CTX c) {
    {   /* 06038192 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038198u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038192u; recomp_jump(c, 0x6038198u); return;
}

void fn_06038198(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038198 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038198u; recomp_jump(c, 0x603819eu); return;
}

void fn_0603819e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603819e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603819eu; recomp_jump(c, 0x60381a0u); return;
}

void fn_060381a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060381a0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60381a0u; recomp_jump(c, 0x60381a3u); return;
}

void fn_060381a3(X86 *RECOMP_CTX c) {
    {   /* 060381a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60381a3u; recomp_jump(c, 0x60381a4u); return;
}

void fn_060381a4(X86 *RECOMP_CTX c) {
    {   /* 060381a4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60381a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60381a4u; recomp_jump(c, 0x60381a7u); return;
}

void fn_060381a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060381a7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60381a7u; recomp_jump(c, 0x60381aau); return;
}

void fn_060381aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060381aa MOV ESI,EAX */
    c->eip = 0x60381aau; recomp_jump(c, 0x60381acu); return;
}

void fn_060381ac(X86 *RECOMP_CTX c) {
    {   /* 060381ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60381b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60381acu; recomp_jump(c, 0x60381b2u); return;
}

void fn_060381b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060381b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60381b2u; recomp_jump(c, 0x60381b4u); return;
}

void fn_060381b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060381b4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60381b4u; recomp_jump(c, 0x60381b7u); return;
}

void fn_060381b7(X86 *RECOMP_CTX c) {
    {   /* 060381b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60381b7u; recomp_jump(c, 0x60381b8u); return;
}

void fn_060381b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060381b8 MOV ECX,ESI */
    c->eip = 0x60381b8u; recomp_jump(c, 0x60381bau); return;
}

void fn_060381ba(X86 *RECOMP_CTX c) {
    {   /* 060381ba CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60381c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60381bau; recomp_jump(c, 0x60381c0u); return;
}

void fn_060381c0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060381c0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60381c0u; recomp_jump(c, 0x60381c3u); return;
}

void fn_060381c3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060381c3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60381c3u; recomp_jump(c, 0x60381c6u); return;
}

void fn_060381c6(X86 *RECOMP_CTX c) {
    {   /* 060381c6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60381c6u; recomp_jump(c, 0x60381c9u); return;
}

void fn_060381c9(X86 *RECOMP_CTX c) {
    {   /* 060381c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60381c9u; recomp_jump(c, 0x60381cau); return;
}

void fn_060381ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060381ca MOV ECX,EDI */
    c->eip = 0x60381cau; recomp_jump(c, 0x60381ccu); return;
}

void fn_060381cc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060381cc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60381ccu; recomp_jump(c, 0x60381d3u); return;
}

void fn_060381d3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060381d3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60381d3u; recomp_jump(c, 0x60381d7u); return;
}

void fn_060381d7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060381d7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60381d7u; recomp_jump(c, 0x60381dbu); return;
}

void fn_060381db(X86 *RECOMP_CTX c) {
    {   /* 060381db CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60381e0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60381dbu; recomp_jump(c, 0x60381e0u); return;
}

void fn_060381e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060381e0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60381e0u; recomp_jump(c, 0x60381e3u); return;
}

void fn_060381e3(X86 *RECOMP_CTX c) {
    {   /* 060381e3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60381e8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60381e3u; recomp_jump(c, 0x60381e8u); return;
}

void fn_060381e8(X86 *RECOMP_CTX c) {
    {   /* 060381e8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60381e8u; recomp_jump(c, 0x60381ecu); return;
}

void fn_060381ec(X86 *RECOMP_CTX c) {
    {   /* 060381ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60381ecu; recomp_jump(c, 0x60381edu); return;
}

void fn_060381ed(X86 *RECOMP_CTX c) {
    {   /* 060381ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60381edu; recomp_jump(c, 0x60381eeu); return;
}

void fn_060381ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60381eeu; recomp_jump(c, 0x60381fcu); return; }  /* 060381ee JNE 0x60381fc */
    c->eip = 0x60381eeu; recomp_jump(c, 0x60381f0u); return;
}

void fn_060381f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060381f0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60381f0u; recomp_jump(c, 0x60381f3u); return;
}

void fn_060381f3(X86 *RECOMP_CTX c) {
    {   /* 060381f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60381f3u; recomp_jump(c, 0x60381f4u); return;
}

void fn_060381f4(X86 *RECOMP_CTX c) {
    {   /* 060381f4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60381f9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60381f4u; recomp_jump(c, 0x60381f9u); return;
}

void fn_060381f9(X86 *RECOMP_CTX c) {
    {   /* 060381f9 ADD ESP,0x4 */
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
    c->eip = 0x60381f9u; recomp_jump(c, 0x60381fcu); return;
}

void fn_060381fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060381fc MOV ESP,EBP */
    c->eip = 0x60381fcu; recomp_jump(c, 0x60381feu); return;
}

void fn_060381fe(X86 *RECOMP_CTX c) {
    {   /* 060381fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60381feu; recomp_jump(c, 0x60381ffu); return;
}

void fn_060381ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060381ff RET 0xc */
}

void fn_06038210(X86 *RECOMP_CTX c) {
    {   /* 06038210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038210u; recomp_jump(c, 0x6038211u); return;
}

void fn_06038211(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038211 MOV EBP,ESP */
    c->eip = 0x6038211u; recomp_jump(c, 0x6038213u); return;
}

void fn_06038213(X86 *RECOMP_CTX c) {
    {   /* 06038213 SUB ESP,0x2c */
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
    c->eip = 0x6038213u; recomp_jump(c, 0x6038216u); return;
}

void fn_06038216(X86 *RECOMP_CTX c) {
    {   /* 06038216 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038216u; recomp_jump(c, 0x6038217u); return;
}

void fn_06038217(X86 *RECOMP_CTX c) {
    {   /* 06038217 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038217u; recomp_jump(c, 0x6038218u); return;
}

void fn_06038218(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038218 MOV EDI,ECX */
    c->eip = 0x6038218u; recomp_jump(c, 0x603821au); return;
}

void fn_0603821a(X86 *RECOMP_CTX c) {
    {   /* 0603821a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603821au; recomp_jump(c, 0x603821fu); return;
}

void fn_0603821f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603821f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603821fu; recomp_jump(c, 0x6038222u); return;
}

void fn_06038222(X86 *RECOMP_CTX c) {
    {   /* 06038222 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038228u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038222u; recomp_jump(c, 0x6038228u); return;
}

void fn_06038228(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038228 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038228u; recomp_jump(c, 0x603822eu); return;
}

void fn_0603822e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603822e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603822eu; recomp_jump(c, 0x6038230u); return;
}

void fn_06038230(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038230 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038230u; recomp_jump(c, 0x6038233u); return;
}

void fn_06038233(X86 *RECOMP_CTX c) {
    {   /* 06038233 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038233u; recomp_jump(c, 0x6038234u); return;
}

void fn_06038234(X86 *RECOMP_CTX c) {
    {   /* 06038234 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038237u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038234u; recomp_jump(c, 0x6038237u); return;
}

void fn_06038237(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038237 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038237u; recomp_jump(c, 0x603823au); return;
}

void fn_0603823a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603823a MOV ESI,EAX */
    c->eip = 0x603823au; recomp_jump(c, 0x603823cu); return;
}

void fn_0603823c(X86 *RECOMP_CTX c) {
    {   /* 0603823c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038242u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603823cu; recomp_jump(c, 0x6038242u); return;
}

void fn_06038242(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038242 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038242u; recomp_jump(c, 0x6038244u); return;
}

void fn_06038244(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038244 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038244u; recomp_jump(c, 0x6038247u); return;
}

void fn_06038247(X86 *RECOMP_CTX c) {
    {   /* 06038247 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038247u; recomp_jump(c, 0x6038248u); return;
}

void fn_06038248(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038248 MOV ECX,ESI */
    c->eip = 0x6038248u; recomp_jump(c, 0x603824au); return;
}

void fn_0603824a(X86 *RECOMP_CTX c) {
    {   /* 0603824a CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603824du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603824au; recomp_jump(c, 0x603824du); return;
}

void fn_0603824d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0603824d FLD float ptr [EAX + 0x4] */
    c->eip = 0x603824du; recomp_jump(c, 0x6038250u); return;
}

void fn_06038250(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038250 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038250u; recomp_jump(c, 0x6038253u); return;
}

void fn_06038253(X86 *RECOMP_CTX c) {
    {   /* 06038253 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038253u; recomp_jump(c, 0x6038256u); return;
}

void fn_06038256(X86 *RECOMP_CTX c) {
    {   /* 06038256 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038256u; recomp_jump(c, 0x6038257u); return;
}

void fn_06038257(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038257 MOV ECX,EDI */
    c->eip = 0x6038257u; recomp_jump(c, 0x6038259u); return;
}

void fn_06038259(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038259 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038259u; recomp_jump(c, 0x6038260u); return;
}

void fn_06038260(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038260 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038260u; recomp_jump(c, 0x6038264u); return;
}

void fn_06038264(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038264 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038264u; recomp_jump(c, 0x6038268u); return;
}

void fn_06038268(X86 *RECOMP_CTX c) {
    {   /* 06038268 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603826du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038268u; recomp_jump(c, 0x603826du); return;
}

void fn_0603826d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603826d LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603826du; recomp_jump(c, 0x6038270u); return;
}

void fn_06038270(X86 *RECOMP_CTX c) {
    {   /* 06038270 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038275u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038270u; recomp_jump(c, 0x6038275u); return;
}

void fn_06038275(X86 *RECOMP_CTX c) {
    {   /* 06038275 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038275u; recomp_jump(c, 0x6038279u); return;
}

void fn_06038279(X86 *RECOMP_CTX c) {
    {   /* 06038279 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038279u; recomp_jump(c, 0x603827au); return;
}

void fn_0603827a(X86 *RECOMP_CTX c) {
    {   /* 0603827a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603827au; recomp_jump(c, 0x603827bu); return;
}

void fn_0603827b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603827bu; recomp_jump(c, 0x6038289u); return; }  /* 0603827b JNE 0x6038289 */
    c->eip = 0x603827bu; recomp_jump(c, 0x603827du); return;
}

void fn_0603827d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603827d MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603827du; recomp_jump(c, 0x6038280u); return;
}

void fn_06038280(X86 *RECOMP_CTX c) {
    {   /* 06038280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038280u; recomp_jump(c, 0x6038281u); return;
}

void fn_06038281(X86 *RECOMP_CTX c) {
    {   /* 06038281 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038286u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038281u; recomp_jump(c, 0x6038286u); return;
}

void fn_06038286(X86 *RECOMP_CTX c) {
    {   /* 06038286 ADD ESP,0x4 */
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
    c->eip = 0x6038286u; recomp_jump(c, 0x6038289u); return;
}

void fn_06038289(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038289 MOV ESP,EBP */
    c->eip = 0x6038289u; recomp_jump(c, 0x603828bu); return;
}

void fn_0603828b(X86 *RECOMP_CTX c) {
    {   /* 0603828b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603828bu; recomp_jump(c, 0x603828cu); return;
}

void fn_0603828c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603828c RET 0xc */
}

void fn_06038290(X86 *RECOMP_CTX c) {
    {   /* 06038290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038290u; recomp_jump(c, 0x6038291u); return;
}

void fn_06038291(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038291 MOV EBP,ESP */
    c->eip = 0x6038291u; recomp_jump(c, 0x6038293u); return;
}

void fn_06038293(X86 *RECOMP_CTX c) {
    {   /* 06038293 SUB ESP,0x2c */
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
    c->eip = 0x6038293u; recomp_jump(c, 0x6038296u); return;
}

void fn_06038296(X86 *RECOMP_CTX c) {
    {   /* 06038296 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038296u; recomp_jump(c, 0x6038297u); return;
}

void fn_06038297(X86 *RECOMP_CTX c) {
    {   /* 06038297 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038297u; recomp_jump(c, 0x6038298u); return;
}

void fn_06038298(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038298 MOV EDI,ECX */
    c->eip = 0x6038298u; recomp_jump(c, 0x603829au); return;
}

void fn_0603829a(X86 *RECOMP_CTX c) {
    {   /* 0603829a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603829au; recomp_jump(c, 0x603829fu); return;
}

void fn_0603829f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603829f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603829fu; recomp_jump(c, 0x60382a2u); return;
}

void fn_060382a2(X86 *RECOMP_CTX c) {
    {   /* 060382a2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60382a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60382a2u; recomp_jump(c, 0x60382a8u); return;
}

void fn_060382a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060382a8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60382a8u; recomp_jump(c, 0x60382aeu); return;
}

void fn_060382ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060382ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x60382aeu; recomp_jump(c, 0x60382b0u); return;
}

void fn_060382b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060382b0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60382b0u; recomp_jump(c, 0x60382b3u); return;
}

void fn_060382b3(X86 *RECOMP_CTX c) {
    {   /* 060382b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60382b3u; recomp_jump(c, 0x60382b4u); return;
}

void fn_060382b4(X86 *RECOMP_CTX c) {
    {   /* 060382b4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60382b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60382b4u; recomp_jump(c, 0x60382b7u); return;
}

void fn_060382b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060382b7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60382b7u; recomp_jump(c, 0x60382bau); return;
}

void fn_060382ba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060382ba MOV ESI,EAX */
    c->eip = 0x60382bau; recomp_jump(c, 0x60382bcu); return;
}

void fn_060382bc(X86 *RECOMP_CTX c) {
    {   /* 060382bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60382c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60382bcu; recomp_jump(c, 0x60382c2u); return;
}

void fn_060382c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060382c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60382c2u; recomp_jump(c, 0x60382c4u); return;
}

void fn_060382c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060382c4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60382c4u; recomp_jump(c, 0x60382c7u); return;
}

void fn_060382c7(X86 *RECOMP_CTX c) {
    {   /* 060382c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60382c7u; recomp_jump(c, 0x60382c8u); return;
}

void fn_060382c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060382c8 MOV ECX,ESI */
    c->eip = 0x60382c8u; recomp_jump(c, 0x60382cau); return;
}

void fn_060382ca(X86 *RECOMP_CTX c) {
    {   /* 060382ca CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60382cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60382cau; recomp_jump(c, 0x60382cdu); return;
}

void fn_060382cd(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060382cd FLD float ptr [EAX + 0x4] */
    c->eip = 0x60382cdu; recomp_jump(c, 0x60382d0u); return;
}

void fn_060382d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060382d0 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60382d0u; recomp_jump(c, 0x60382d3u); return;
}

void fn_060382d3(X86 *RECOMP_CTX c) {
    {   /* 060382d3 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60382d3u; recomp_jump(c, 0x60382d6u); return;
}

void fn_060382d6(X86 *RECOMP_CTX c) {
    {   /* 060382d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60382d6u; recomp_jump(c, 0x60382d7u); return;
}

void fn_060382d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060382d7 MOV ECX,EDI */
    c->eip = 0x60382d7u; recomp_jump(c, 0x60382d9u); return;
}

void fn_060382d9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060382d9 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60382d9u; recomp_jump(c, 0x60382e0u); return;
}

void fn_060382e0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060382e0 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60382e0u; recomp_jump(c, 0x60382e4u); return;
}

void fn_060382e4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060382e4 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60382e4u; recomp_jump(c, 0x60382e8u); return;
}

void fn_060382e8(X86 *RECOMP_CTX c) {
    {   /* 060382e8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60382edu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60382e8u; recomp_jump(c, 0x60382edu); return;
}

void fn_060382ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060382ed LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60382edu; recomp_jump(c, 0x60382f0u); return;
}

void fn_060382f0(X86 *RECOMP_CTX c) {
    {   /* 060382f0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60382f5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60382f0u; recomp_jump(c, 0x60382f5u); return;
}

void fn_060382f5(X86 *RECOMP_CTX c) {
    {   /* 060382f5 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60382f5u; recomp_jump(c, 0x60382f9u); return;
}

void fn_060382f9(X86 *RECOMP_CTX c) {
    {   /* 060382f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60382f9u; recomp_jump(c, 0x60382fau); return;
}

void fn_060382fa(X86 *RECOMP_CTX c) {
    {   /* 060382fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60382fau; recomp_jump(c, 0x60382fbu); return;
}

void fn_060382fb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60382fbu; recomp_jump(c, 0x6038309u); return; }  /* 060382fb JNE 0x6038309 */
    c->eip = 0x60382fbu; recomp_jump(c, 0x60382fdu); return;
}

void fn_060382fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060382fd MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60382fdu; recomp_jump(c, 0x6038300u); return;
}

void fn_06038300(X86 *RECOMP_CTX c) {
    {   /* 06038300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038300u; recomp_jump(c, 0x6038301u); return;
}

void fn_06038301(X86 *RECOMP_CTX c) {
    {   /* 06038301 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038306u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038301u; recomp_jump(c, 0x6038306u); return;
}

void fn_06038306(X86 *RECOMP_CTX c) {
    {   /* 06038306 ADD ESP,0x4 */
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
    c->eip = 0x6038306u; recomp_jump(c, 0x6038309u); return;
}

void fn_06038309(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038309 MOV ESP,EBP */
    c->eip = 0x6038309u; recomp_jump(c, 0x603830bu); return;
}

void fn_0603830b(X86 *RECOMP_CTX c) {
    {   /* 0603830b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603830bu; recomp_jump(c, 0x603830cu); return;
}

void fn_0603830c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603830c RET 0xc */
}

void fn_06038310(X86 *RECOMP_CTX c) {
    {   /* 06038310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038310u; recomp_jump(c, 0x6038311u); return;
}

void fn_06038311(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038311 MOV EBP,ESP */
    c->eip = 0x6038311u; recomp_jump(c, 0x6038313u); return;
}

void fn_06038313(X86 *RECOMP_CTX c) {
    {   /* 06038313 SUB ESP,0x2c */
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
    c->eip = 0x6038313u; recomp_jump(c, 0x6038316u); return;
}

void fn_06038316(X86 *RECOMP_CTX c) {
    {   /* 06038316 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038316u; recomp_jump(c, 0x6038317u); return;
}

void fn_06038317(X86 *RECOMP_CTX c) {
    {   /* 06038317 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038317u; recomp_jump(c, 0x6038318u); return;
}

void fn_06038318(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038318 MOV EDI,ECX */
    c->eip = 0x6038318u; recomp_jump(c, 0x603831au); return;
}

void fn_0603831a(X86 *RECOMP_CTX c) {
    {   /* 0603831a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603831au; recomp_jump(c, 0x603831fu); return;
}

void fn_0603831f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603831f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603831fu; recomp_jump(c, 0x6038322u); return;
}

void fn_06038322(X86 *RECOMP_CTX c) {
    {   /* 06038322 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038328u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038322u; recomp_jump(c, 0x6038328u); return;
}

void fn_06038328(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038328 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038328u; recomp_jump(c, 0x603832eu); return;
}

void fn_0603832e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603832e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603832eu; recomp_jump(c, 0x6038330u); return;
}

void fn_06038330(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038330 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038330u; recomp_jump(c, 0x6038333u); return;
}

void fn_06038333(X86 *RECOMP_CTX c) {
    {   /* 06038333 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038333u; recomp_jump(c, 0x6038334u); return;
}

void fn_06038334(X86 *RECOMP_CTX c) {
    {   /* 06038334 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038337u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038334u; recomp_jump(c, 0x6038337u); return;
}

void fn_06038337(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038337 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038337u; recomp_jump(c, 0x603833au); return;
}

void fn_0603833a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603833a MOV ESI,EAX */
    c->eip = 0x603833au; recomp_jump(c, 0x603833cu); return;
}

void fn_0603833c(X86 *RECOMP_CTX c) {
    {   /* 0603833c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038342u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603833cu; recomp_jump(c, 0x6038342u); return;
}

void fn_06038342(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038342 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038342u; recomp_jump(c, 0x6038344u); return;
}

void fn_06038344(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038344 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038344u; recomp_jump(c, 0x6038347u); return;
}

void fn_06038347(X86 *RECOMP_CTX c) {
    {   /* 06038347 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038347u; recomp_jump(c, 0x6038348u); return;
}

void fn_06038348(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038348 MOV ECX,ESI */
    c->eip = 0x6038348u; recomp_jump(c, 0x603834au); return;
}

void fn_0603834a(X86 *RECOMP_CTX c) {
    {   /* 0603834a CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603834du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603834au; recomp_jump(c, 0x603834du); return;
}

void fn_0603834d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0603834d FLD float ptr [EAX + 0x4] */
    c->eip = 0x603834du; recomp_jump(c, 0x6038350u); return;
}

void fn_06038350(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038350 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038350u; recomp_jump(c, 0x6038353u); return;
}

void fn_06038353(X86 *RECOMP_CTX c) {
    {   /* 06038353 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038353u; recomp_jump(c, 0x6038356u); return;
}

void fn_06038356(X86 *RECOMP_CTX c) {
    {   /* 06038356 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038356u; recomp_jump(c, 0x6038357u); return;
}

void fn_06038357(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038357 MOV ECX,EDI */
    c->eip = 0x6038357u; recomp_jump(c, 0x6038359u); return;
}

void fn_06038359(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038359 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038359u; recomp_jump(c, 0x6038360u); return;
}

void fn_06038360(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038360 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038360u; recomp_jump(c, 0x6038364u); return;
}

void fn_06038364(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038364 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038364u; recomp_jump(c, 0x6038368u); return;
}

void fn_06038368(X86 *RECOMP_CTX c) {
    {   /* 06038368 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603836du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038368u; recomp_jump(c, 0x603836du); return;
}

void fn_0603836d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603836d LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603836du; recomp_jump(c, 0x6038370u); return;
}

void fn_06038370(X86 *RECOMP_CTX c) {
    {   /* 06038370 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038375u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038370u; recomp_jump(c, 0x6038375u); return;
}

void fn_06038375(X86 *RECOMP_CTX c) {
    {   /* 06038375 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038375u; recomp_jump(c, 0x6038379u); return;
}

void fn_06038379(X86 *RECOMP_CTX c) {
    {   /* 06038379 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038379u; recomp_jump(c, 0x603837au); return;
}

void fn_0603837a(X86 *RECOMP_CTX c) {
    {   /* 0603837a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603837au; recomp_jump(c, 0x603837bu); return;
}

void fn_0603837b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603837bu; recomp_jump(c, 0x6038389u); return; }  /* 0603837b JNE 0x6038389 */
    c->eip = 0x603837bu; recomp_jump(c, 0x603837du); return;
}

void fn_0603837d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603837d MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603837du; recomp_jump(c, 0x6038380u); return;
}

void fn_06038380(X86 *RECOMP_CTX c) {
    {   /* 06038380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038380u; recomp_jump(c, 0x6038381u); return;
}

void fn_06038381(X86 *RECOMP_CTX c) {
    {   /* 06038381 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038386u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038381u; recomp_jump(c, 0x6038386u); return;
}

void fn_06038386(X86 *RECOMP_CTX c) {
    {   /* 06038386 ADD ESP,0x4 */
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
    c->eip = 0x6038386u; recomp_jump(c, 0x6038389u); return;
}

void fn_06038389(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038389 MOV ESP,EBP */
    c->eip = 0x6038389u; recomp_jump(c, 0x603838bu); return;
}

void fn_0603838b(X86 *RECOMP_CTX c) {
    {   /* 0603838b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603838bu; recomp_jump(c, 0x603838cu); return;
}

void fn_0603838c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603838c RET 0xc */
}

void fn_06038390(X86 *RECOMP_CTX c) {
    {   /* 06038390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038390u; recomp_jump(c, 0x6038391u); return;
}

void fn_06038391(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038391 MOV EBP,ESP */
    c->eip = 0x6038391u; recomp_jump(c, 0x6038393u); return;
}

void fn_06038393(X86 *RECOMP_CTX c) {
    {   /* 06038393 SUB ESP,0x2c */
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
    c->eip = 0x6038393u; recomp_jump(c, 0x6038396u); return;
}

void fn_06038396(X86 *RECOMP_CTX c) {
    {   /* 06038396 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038396u; recomp_jump(c, 0x6038397u); return;
}

void fn_06038397(X86 *RECOMP_CTX c) {
    {   /* 06038397 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038397u; recomp_jump(c, 0x6038398u); return;
}

void fn_06038398(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038398 MOV EDI,ECX */
    c->eip = 0x6038398u; recomp_jump(c, 0x603839au); return;
}

void fn_0603839a(X86 *RECOMP_CTX c) {
    {   /* 0603839a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603839au; recomp_jump(c, 0x603839fu); return;
}

void fn_0603839f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603839f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603839fu; recomp_jump(c, 0x60383a2u); return;
}

void fn_060383a2(X86 *RECOMP_CTX c) {
    {   /* 060383a2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60383a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60383a2u; recomp_jump(c, 0x60383a8u); return;
}

void fn_060383a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060383a8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60383a8u; recomp_jump(c, 0x60383aeu); return;
}

void fn_060383ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060383ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x60383aeu; recomp_jump(c, 0x60383b0u); return;
}

void fn_060383b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060383b0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60383b0u; recomp_jump(c, 0x60383b3u); return;
}

void fn_060383b3(X86 *RECOMP_CTX c) {
    {   /* 060383b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60383b3u; recomp_jump(c, 0x60383b4u); return;
}

void fn_060383b4(X86 *RECOMP_CTX c) {
    {   /* 060383b4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60383b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60383b4u; recomp_jump(c, 0x60383b7u); return;
}

void fn_060383b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060383b7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60383b7u; recomp_jump(c, 0x60383bau); return;
}

void fn_060383ba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060383ba MOV ESI,EAX */
    c->eip = 0x60383bau; recomp_jump(c, 0x60383bcu); return;
}

void fn_060383bc(X86 *RECOMP_CTX c) {
    {   /* 060383bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60383c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60383bcu; recomp_jump(c, 0x60383c2u); return;
}

void fn_060383c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060383c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60383c2u; recomp_jump(c, 0x60383c4u); return;
}

void fn_060383c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060383c4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60383c4u; recomp_jump(c, 0x60383c7u); return;
}

void fn_060383c7(X86 *RECOMP_CTX c) {
    {   /* 060383c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60383c7u; recomp_jump(c, 0x60383c8u); return;
}

void fn_060383c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060383c8 MOV ECX,ESI */
    c->eip = 0x60383c8u; recomp_jump(c, 0x60383cau); return;
}

void fn_060383ca(X86 *RECOMP_CTX c) {
    {   /* 060383ca CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60383cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60383cau; recomp_jump(c, 0x60383cdu); return;
}

void fn_060383cd(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060383cd FLD float ptr [EAX + 0x4] */
    c->eip = 0x60383cdu; recomp_jump(c, 0x60383d0u); return;
}

void fn_060383d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060383d0 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60383d0u; recomp_jump(c, 0x60383d3u); return;
}

void fn_060383d3(X86 *RECOMP_CTX c) {
    {   /* 060383d3 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60383d3u; recomp_jump(c, 0x60383d6u); return;
}

void fn_060383d6(X86 *RECOMP_CTX c) {
    {   /* 060383d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60383d6u; recomp_jump(c, 0x60383d7u); return;
}

void fn_060383d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060383d7 MOV ECX,EDI */
    c->eip = 0x60383d7u; recomp_jump(c, 0x60383d9u); return;
}

void fn_060383d9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060383d9 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60383d9u; recomp_jump(c, 0x60383e0u); return;
}

void fn_060383e0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060383e0 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60383e0u; recomp_jump(c, 0x60383e4u); return;
}

void fn_060383e4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060383e4 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60383e4u; recomp_jump(c, 0x60383e8u); return;
}

void fn_060383e8(X86 *RECOMP_CTX c) {
    {   /* 060383e8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60383edu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60383e8u; recomp_jump(c, 0x60383edu); return;
}

void fn_060383ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060383ed LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60383edu; recomp_jump(c, 0x60383f0u); return;
}

void fn_060383f0(X86 *RECOMP_CTX c) {
    {   /* 060383f0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60383f5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60383f0u; recomp_jump(c, 0x60383f5u); return;
}

void fn_060383f5(X86 *RECOMP_CTX c) {
    {   /* 060383f5 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60383f5u; recomp_jump(c, 0x60383f9u); return;
}

void fn_060383f9(X86 *RECOMP_CTX c) {
    {   /* 060383f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60383f9u; recomp_jump(c, 0x60383fau); return;
}

void fn_060383fa(X86 *RECOMP_CTX c) {
    {   /* 060383fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60383fau; recomp_jump(c, 0x60383fbu); return;
}

void fn_060383fb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60383fbu; recomp_jump(c, 0x6038409u); return; }  /* 060383fb JNE 0x6038409 */
    c->eip = 0x60383fbu; recomp_jump(c, 0x60383fdu); return;
}

void fn_060383fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060383fd MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60383fdu; recomp_jump(c, 0x6038400u); return;
}

void fn_06038400(X86 *RECOMP_CTX c) {
    {   /* 06038400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038400u; recomp_jump(c, 0x6038401u); return;
}

void fn_06038401(X86 *RECOMP_CTX c) {
    {   /* 06038401 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038406u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038401u; recomp_jump(c, 0x6038406u); return;
}

void fn_06038406(X86 *RECOMP_CTX c) {
    {   /* 06038406 ADD ESP,0x4 */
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
    c->eip = 0x6038406u; recomp_jump(c, 0x6038409u); return;
}

void fn_06038409(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038409 MOV ESP,EBP */
    c->eip = 0x6038409u; recomp_jump(c, 0x603840bu); return;
}

void fn_0603840b(X86 *RECOMP_CTX c) {
    {   /* 0603840b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603840bu; recomp_jump(c, 0x603840cu); return;
}

void fn_0603840c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603840c RET 0xc */
}

void fn_06038410(X86 *RECOMP_CTX c) {
    {   /* 06038410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038410u; recomp_jump(c, 0x6038411u); return;
}

void fn_06038411(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038411 MOV EBP,ESP */
    c->eip = 0x6038411u; recomp_jump(c, 0x6038413u); return;
}

void fn_06038413(X86 *RECOMP_CTX c) {
    {   /* 06038413 SUB ESP,0x2c */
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
    c->eip = 0x6038413u; recomp_jump(c, 0x6038416u); return;
}

void fn_06038416(X86 *RECOMP_CTX c) {
    {   /* 06038416 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038416u; recomp_jump(c, 0x6038417u); return;
}

void fn_06038417(X86 *RECOMP_CTX c) {
    {   /* 06038417 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038417u; recomp_jump(c, 0x6038418u); return;
}

void fn_06038418(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038418 MOV EDI,ECX */
    c->eip = 0x6038418u; recomp_jump(c, 0x603841au); return;
}

void fn_0603841a(X86 *RECOMP_CTX c) {
    {   /* 0603841a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603841au; recomp_jump(c, 0x603841fu); return;
}

void fn_0603841f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603841f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603841fu; recomp_jump(c, 0x6038422u); return;
}

void fn_06038422(X86 *RECOMP_CTX c) {
    {   /* 06038422 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038428u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038422u; recomp_jump(c, 0x6038428u); return;
}

void fn_06038428(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038428 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038428u; recomp_jump(c, 0x603842eu); return;
}

void fn_0603842e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603842e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603842eu; recomp_jump(c, 0x6038430u); return;
}

void fn_06038430(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038430 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038430u; recomp_jump(c, 0x6038433u); return;
}

void fn_06038433(X86 *RECOMP_CTX c) {
    {   /* 06038433 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038433u; recomp_jump(c, 0x6038434u); return;
}

void fn_06038434(X86 *RECOMP_CTX c) {
    {   /* 06038434 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038437u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038434u; recomp_jump(c, 0x6038437u); return;
}

void fn_06038437(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038437 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038437u; recomp_jump(c, 0x603843au); return;
}

void fn_0603843a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603843a MOV ESI,EAX */
    c->eip = 0x603843au; recomp_jump(c, 0x603843cu); return;
}

void fn_0603843c(X86 *RECOMP_CTX c) {
    {   /* 0603843c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038442u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603843cu; recomp_jump(c, 0x6038442u); return;
}

void fn_06038442(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038442 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038442u; recomp_jump(c, 0x6038444u); return;
}

void fn_06038444(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038444 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038444u; recomp_jump(c, 0x6038447u); return;
}

void fn_06038447(X86 *RECOMP_CTX c) {
    {   /* 06038447 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038447u; recomp_jump(c, 0x6038448u); return;
}

void fn_06038448(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038448 MOV ECX,ESI */
    c->eip = 0x6038448u; recomp_jump(c, 0x603844au); return;
}

void fn_0603844a(X86 *RECOMP_CTX c) {
    {   /* 0603844a CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038450u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603844au; recomp_jump(c, 0x6038450u); return;
}

void fn_06038450(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06038450 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6038450u; recomp_jump(c, 0x6038453u); return;
}

void fn_06038453(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038453 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038453u; recomp_jump(c, 0x6038456u); return;
}

void fn_06038456(X86 *RECOMP_CTX c) {
    {   /* 06038456 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038456u; recomp_jump(c, 0x6038459u); return;
}

void fn_06038459(X86 *RECOMP_CTX c) {
    {   /* 06038459 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038459u; recomp_jump(c, 0x603845au); return;
}

void fn_0603845a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603845a MOV ECX,EDI */
    c->eip = 0x603845au; recomp_jump(c, 0x603845cu); return;
}

void fn_0603845c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603845c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603845cu; recomp_jump(c, 0x6038463u); return;
}

void fn_06038463(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038463 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038463u; recomp_jump(c, 0x6038467u); return;
}

void fn_06038467(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038467 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038467u; recomp_jump(c, 0x603846bu); return;
}

void fn_0603846b(X86 *RECOMP_CTX c) {
    {   /* 0603846b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038470u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603846bu; recomp_jump(c, 0x6038470u); return;
}

void fn_06038470(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038470 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038470u; recomp_jump(c, 0x6038473u); return;
}

void fn_06038473(X86 *RECOMP_CTX c) {
    {   /* 06038473 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038478u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038473u; recomp_jump(c, 0x6038478u); return;
}

void fn_06038478(X86 *RECOMP_CTX c) {
    {   /* 06038478 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038478u; recomp_jump(c, 0x603847cu); return;
}

void fn_0603847c(X86 *RECOMP_CTX c) {
    {   /* 0603847c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603847cu; recomp_jump(c, 0x603847du); return;
}

void fn_0603847d(X86 *RECOMP_CTX c) {
    {   /* 0603847d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603847du; recomp_jump(c, 0x603847eu); return;
}

void fn_0603847e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603847eu; recomp_jump(c, 0x603848cu); return; }  /* 0603847e JNE 0x603848c */
    c->eip = 0x603847eu; recomp_jump(c, 0x6038480u); return;
}

void fn_06038480(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038480 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038480u; recomp_jump(c, 0x6038483u); return;
}

void fn_06038483(X86 *RECOMP_CTX c) {
    {   /* 06038483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038483u; recomp_jump(c, 0x6038484u); return;
}

void fn_06038484(X86 *RECOMP_CTX c) {
    {   /* 06038484 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038489u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038484u; recomp_jump(c, 0x6038489u); return;
}

void fn_06038489(X86 *RECOMP_CTX c) {
    {   /* 06038489 ADD ESP,0x4 */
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
    c->eip = 0x6038489u; recomp_jump(c, 0x603848cu); return;
}

void fn_0603848c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603848c MOV ESP,EBP */
    c->eip = 0x603848cu; recomp_jump(c, 0x603848eu); return;
}

void fn_0603848e(X86 *RECOMP_CTX c) {
    {   /* 0603848e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603848eu; recomp_jump(c, 0x603848fu); return;
}

void fn_0603848f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603848f RET 0xc */
}

void fn_060384a0(X86 *RECOMP_CTX c) {
    {   /* 060384a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60384a0u; recomp_jump(c, 0x60384a1u); return;
}

void fn_060384a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060384a1 MOV EBP,ESP */
    c->eip = 0x60384a1u; recomp_jump(c, 0x60384a3u); return;
}

void fn_060384a3(X86 *RECOMP_CTX c) {
    {   /* 060384a3 SUB ESP,0x2c */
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
    c->eip = 0x60384a3u; recomp_jump(c, 0x60384a6u); return;
}

void fn_060384a6(X86 *RECOMP_CTX c) {
    {   /* 060384a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60384a6u; recomp_jump(c, 0x60384a7u); return;
}

void fn_060384a7(X86 *RECOMP_CTX c) {
    {   /* 060384a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60384a7u; recomp_jump(c, 0x60384a8u); return;
}

void fn_060384a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060384a8 MOV EDI,ECX */
    c->eip = 0x60384a8u; recomp_jump(c, 0x60384aau); return;
}

void fn_060384aa(X86 *RECOMP_CTX c) {
    {   /* 060384aa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60384aau; recomp_jump(c, 0x60384afu); return;
}

void fn_060384af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060384af LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60384afu; recomp_jump(c, 0x60384b2u); return;
}

void fn_060384b2(X86 *RECOMP_CTX c) {
    {   /* 060384b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60384b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60384b2u; recomp_jump(c, 0x60384b8u); return;
}

void fn_060384b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060384b8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60384b8u; recomp_jump(c, 0x60384beu); return;
}

void fn_060384be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060384be MOV EAX,dword ptr [ECX] */
    c->eip = 0x60384beu; recomp_jump(c, 0x60384c0u); return;
}

void fn_060384c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060384c0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60384c0u; recomp_jump(c, 0x60384c3u); return;
}

void fn_060384c3(X86 *RECOMP_CTX c) {
    {   /* 060384c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60384c3u; recomp_jump(c, 0x60384c4u); return;
}

void fn_060384c4(X86 *RECOMP_CTX c) {
    {   /* 060384c4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60384c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60384c4u; recomp_jump(c, 0x60384c7u); return;
}

void fn_060384c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060384c7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60384c7u; recomp_jump(c, 0x60384cau); return;
}

void fn_060384ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060384ca MOV ESI,EAX */
    c->eip = 0x60384cau; recomp_jump(c, 0x60384ccu); return;
}

void fn_060384cc(X86 *RECOMP_CTX c) {
    {   /* 060384cc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60384d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60384ccu; recomp_jump(c, 0x60384d2u); return;
}

void fn_060384d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060384d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60384d2u; recomp_jump(c, 0x60384d4u); return;
}

void fn_060384d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060384d4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60384d4u; recomp_jump(c, 0x60384d7u); return;
}

void fn_060384d7(X86 *RECOMP_CTX c) {
    {   /* 060384d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60384d7u; recomp_jump(c, 0x60384d8u); return;
}

void fn_060384d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060384d8 MOV ECX,ESI */
    c->eip = 0x60384d8u; recomp_jump(c, 0x60384dau); return;
}

void fn_060384da(X86 *RECOMP_CTX c) {
    {   /* 060384da CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60384e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60384dau; recomp_jump(c, 0x60384e0u); return;
}

void fn_060384e0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060384e0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60384e0u; recomp_jump(c, 0x60384e3u); return;
}

void fn_060384e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060384e3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60384e3u; recomp_jump(c, 0x60384e6u); return;
}

void fn_060384e6(X86 *RECOMP_CTX c) {
    {   /* 060384e6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60384e6u; recomp_jump(c, 0x60384e9u); return;
}

void fn_060384e9(X86 *RECOMP_CTX c) {
    {   /* 060384e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60384e9u; recomp_jump(c, 0x60384eau); return;
}

void fn_060384ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060384ea MOV ECX,EDI */
    c->eip = 0x60384eau; recomp_jump(c, 0x60384ecu); return;
}

void fn_060384ec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060384ec MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60384ecu; recomp_jump(c, 0x60384f3u); return;
}

void fn_060384f3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060384f3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60384f3u; recomp_jump(c, 0x60384f7u); return;
}

void fn_060384f7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060384f7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60384f7u; recomp_jump(c, 0x60384fbu); return;
}

void fn_060384fb(X86 *RECOMP_CTX c) {
    {   /* 060384fb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038500u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60384fbu; recomp_jump(c, 0x6038500u); return;
}

void fn_06038500(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038500 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038500u; recomp_jump(c, 0x6038503u); return;
}

void fn_06038503(X86 *RECOMP_CTX c) {
    {   /* 06038503 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038508u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038503u; recomp_jump(c, 0x6038508u); return;
}

void fn_06038508(X86 *RECOMP_CTX c) {
    {   /* 06038508 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038508u; recomp_jump(c, 0x603850cu); return;
}

void fn_0603850c(X86 *RECOMP_CTX c) {
    {   /* 0603850c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603850cu; recomp_jump(c, 0x603850du); return;
}

void fn_0603850d(X86 *RECOMP_CTX c) {
    {   /* 0603850d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603850du; recomp_jump(c, 0x603850eu); return;
}

void fn_0603850e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603850eu; recomp_jump(c, 0x603851cu); return; }  /* 0603850e JNE 0x603851c */
    c->eip = 0x603850eu; recomp_jump(c, 0x6038510u); return;
}

void fn_06038510(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038510 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038510u; recomp_jump(c, 0x6038513u); return;
}

void fn_06038513(X86 *RECOMP_CTX c) {
    {   /* 06038513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038513u; recomp_jump(c, 0x6038514u); return;
}

void fn_06038514(X86 *RECOMP_CTX c) {
    {   /* 06038514 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038519u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038514u; recomp_jump(c, 0x6038519u); return;
}

void fn_06038519(X86 *RECOMP_CTX c) {
    {   /* 06038519 ADD ESP,0x4 */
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
    c->eip = 0x6038519u; recomp_jump(c, 0x603851cu); return;
}

void fn_0603851c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603851c MOV ESP,EBP */
    c->eip = 0x603851cu; recomp_jump(c, 0x603851eu); return;
}

void fn_0603851e(X86 *RECOMP_CTX c) {
    {   /* 0603851e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603851eu; recomp_jump(c, 0x603851fu); return;
}

void fn_0603851f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603851f RET 0xc */
}

void fn_06038530(X86 *RECOMP_CTX c) {
    {   /* 06038530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038530u; recomp_jump(c, 0x6038531u); return;
}

void fn_06038531(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038531 MOV EBP,ESP */
    c->eip = 0x6038531u; recomp_jump(c, 0x6038533u); return;
}

void fn_06038533(X86 *RECOMP_CTX c) {
    {   /* 06038533 SUB ESP,0x2c */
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
    c->eip = 0x6038533u; recomp_jump(c, 0x6038536u); return;
}

void fn_06038536(X86 *RECOMP_CTX c) {
    {   /* 06038536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038536u; recomp_jump(c, 0x6038537u); return;
}

void fn_06038537(X86 *RECOMP_CTX c) {
    {   /* 06038537 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038537u; recomp_jump(c, 0x6038538u); return;
}

void fn_06038538(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038538 MOV EDI,ECX */
    c->eip = 0x6038538u; recomp_jump(c, 0x603853au); return;
}

void fn_0603853a(X86 *RECOMP_CTX c) {
    {   /* 0603853a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603853au; recomp_jump(c, 0x603853fu); return;
}

void fn_0603853f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603853f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603853fu; recomp_jump(c, 0x6038542u); return;
}

void fn_06038542(X86 *RECOMP_CTX c) {
    {   /* 06038542 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038548u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038542u; recomp_jump(c, 0x6038548u); return;
}

void fn_06038548(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038548 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038548u; recomp_jump(c, 0x603854eu); return;
}

void fn_0603854e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603854e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603854eu; recomp_jump(c, 0x6038550u); return;
}

void fn_06038550(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038550 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038550u; recomp_jump(c, 0x6038553u); return;
}

void fn_06038553(X86 *RECOMP_CTX c) {
    {   /* 06038553 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038553u; recomp_jump(c, 0x6038554u); return;
}

void fn_06038554(X86 *RECOMP_CTX c) {
    {   /* 06038554 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038557u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038554u; recomp_jump(c, 0x6038557u); return;
}

void fn_06038557(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038557 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038557u; recomp_jump(c, 0x603855au); return;
}

void fn_0603855a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603855a MOV ESI,EAX */
    c->eip = 0x603855au; recomp_jump(c, 0x603855cu); return;
}

void fn_0603855c(X86 *RECOMP_CTX c) {
    {   /* 0603855c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038562u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603855cu; recomp_jump(c, 0x6038562u); return;
}

void fn_06038562(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038562 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038562u; recomp_jump(c, 0x6038564u); return;
}

void fn_06038564(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038564 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038564u; recomp_jump(c, 0x6038567u); return;
}

void fn_06038567(X86 *RECOMP_CTX c) {
    {   /* 06038567 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038567u; recomp_jump(c, 0x6038568u); return;
}

void fn_06038568(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038568 MOV ECX,ESI */
    c->eip = 0x6038568u; recomp_jump(c, 0x603856au); return;
}

void fn_0603856a(X86 *RECOMP_CTX c) {
    {   /* 0603856a CALL dword ptr [EAX + 0x54] */
        uint32_t t_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x603856du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603856au; recomp_jump(c, 0x603856du); return;
}

void fn_0603856d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603856d FLD float ptr [EAX + 0x8] */
    c->eip = 0x603856du; recomp_jump(c, 0x6038570u); return;
}

void fn_06038570(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038570 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038570u; recomp_jump(c, 0x6038573u); return;
}

void fn_06038573(X86 *RECOMP_CTX c) {
    {   /* 06038573 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038573u; recomp_jump(c, 0x6038576u); return;
}

void fn_06038576(X86 *RECOMP_CTX c) {
    {   /* 06038576 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038576u; recomp_jump(c, 0x6038577u); return;
}

void fn_06038577(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038577 MOV ECX,EDI */
    c->eip = 0x6038577u; recomp_jump(c, 0x6038579u); return;
}

void fn_06038579(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038579 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038579u; recomp_jump(c, 0x6038580u); return;
}

void fn_06038580(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038580 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038580u; recomp_jump(c, 0x6038584u); return;
}

void fn_06038584(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038584 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038584u; recomp_jump(c, 0x6038588u); return;
}

void fn_06038588(X86 *RECOMP_CTX c) {
    {   /* 06038588 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603858du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038588u; recomp_jump(c, 0x603858du); return;
}

void fn_0603858d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603858d LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603858du; recomp_jump(c, 0x6038590u); return;
}

void fn_06038590(X86 *RECOMP_CTX c) {
    {   /* 06038590 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038595u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038590u; recomp_jump(c, 0x6038595u); return;
}

void fn_06038595(X86 *RECOMP_CTX c) {
    {   /* 06038595 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038595u; recomp_jump(c, 0x6038599u); return;
}

void fn_06038599(X86 *RECOMP_CTX c) {
    {   /* 06038599 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038599u; recomp_jump(c, 0x603859au); return;
}

void fn_0603859a(X86 *RECOMP_CTX c) {
    {   /* 0603859a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603859au; recomp_jump(c, 0x603859bu); return;
}

void fn_0603859b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603859bu; recomp_jump(c, 0x60385a9u); return; }  /* 0603859b JNE 0x60385a9 */
    c->eip = 0x603859bu; recomp_jump(c, 0x603859du); return;
}

void fn_0603859d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603859d MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603859du; recomp_jump(c, 0x60385a0u); return;
}

void fn_060385a0(X86 *RECOMP_CTX c) {
    {   /* 060385a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385a0u; recomp_jump(c, 0x60385a1u); return;
}

void fn_060385a1(X86 *RECOMP_CTX c) {
    {   /* 060385a1 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60385a6u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60385a1u; recomp_jump(c, 0x60385a6u); return;
}

void fn_060385a6(X86 *RECOMP_CTX c) {
    {   /* 060385a6 ADD ESP,0x4 */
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
    c->eip = 0x60385a6u; recomp_jump(c, 0x60385a9u); return;
}

void fn_060385a9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060385a9 MOV ESP,EBP */
    c->eip = 0x60385a9u; recomp_jump(c, 0x60385abu); return;
}

void fn_060385ab(X86 *RECOMP_CTX c) {
    {   /* 060385ab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60385abu; recomp_jump(c, 0x60385acu); return;
}

void fn_060385ac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060385ac RET 0xc */
}

void fn_060385b0(X86 *RECOMP_CTX c) {
    {   /* 060385b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385b0u; recomp_jump(c, 0x60385b1u); return;
}

void fn_060385b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060385b1 MOV EBP,ESP */
    c->eip = 0x60385b1u; recomp_jump(c, 0x60385b3u); return;
}

void fn_060385b3(X86 *RECOMP_CTX c) {
    {   /* 060385b3 SUB ESP,0x2c */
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
    c->eip = 0x60385b3u; recomp_jump(c, 0x60385b6u); return;
}

void fn_060385b6(X86 *RECOMP_CTX c) {
    {   /* 060385b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385b6u; recomp_jump(c, 0x60385b7u); return;
}

void fn_060385b7(X86 *RECOMP_CTX c) {
    {   /* 060385b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385b7u; recomp_jump(c, 0x60385b8u); return;
}

void fn_060385b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060385b8 MOV EDI,ECX */
    c->eip = 0x60385b8u; recomp_jump(c, 0x60385bau); return;
}

void fn_060385ba(X86 *RECOMP_CTX c) {
    {   /* 060385ba PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385bau; recomp_jump(c, 0x60385bfu); return;
}

void fn_060385bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060385bf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60385bfu; recomp_jump(c, 0x60385c2u); return;
}

void fn_060385c2(X86 *RECOMP_CTX c) {
    {   /* 060385c2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60385c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60385c2u; recomp_jump(c, 0x60385c8u); return;
}

void fn_060385c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060385c8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60385c8u; recomp_jump(c, 0x60385ceu); return;
}

void fn_060385ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060385ce MOV EAX,dword ptr [ECX] */
    c->eip = 0x60385ceu; recomp_jump(c, 0x60385d0u); return;
}

void fn_060385d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060385d0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60385d0u; recomp_jump(c, 0x60385d3u); return;
}

void fn_060385d3(X86 *RECOMP_CTX c) {
    {   /* 060385d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385d3u; recomp_jump(c, 0x60385d4u); return;
}

void fn_060385d4(X86 *RECOMP_CTX c) {
    {   /* 060385d4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60385d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60385d4u; recomp_jump(c, 0x60385d7u); return;
}

void fn_060385d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060385d7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60385d7u; recomp_jump(c, 0x60385dau); return;
}

void fn_060385da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060385da MOV ESI,EAX */
    c->eip = 0x60385dau; recomp_jump(c, 0x60385dcu); return;
}

void fn_060385dc(X86 *RECOMP_CTX c) {
    {   /* 060385dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60385e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60385dcu; recomp_jump(c, 0x60385e2u); return;
}

void fn_060385e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060385e2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60385e2u; recomp_jump(c, 0x60385e4u); return;
}

void fn_060385e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060385e4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60385e4u; recomp_jump(c, 0x60385e7u); return;
}

void fn_060385e7(X86 *RECOMP_CTX c) {
    {   /* 060385e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385e7u; recomp_jump(c, 0x60385e8u); return;
}

void fn_060385e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060385e8 MOV ECX,ESI */
    c->eip = 0x60385e8u; recomp_jump(c, 0x60385eau); return;
}

void fn_060385ea(X86 *RECOMP_CTX c) {
    {   /* 060385ea CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60385edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60385eau; recomp_jump(c, 0x60385edu); return;
}

void fn_060385ed(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 060385ed FLD float ptr [EAX + 0x8] */
    c->eip = 0x60385edu; recomp_jump(c, 0x60385f0u); return;
}

void fn_060385f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060385f0 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60385f0u; recomp_jump(c, 0x60385f3u); return;
}

void fn_060385f3(X86 *RECOMP_CTX c) {
    {   /* 060385f3 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60385f3u; recomp_jump(c, 0x60385f6u); return;
}

void fn_060385f6(X86 *RECOMP_CTX c) {
    {   /* 060385f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60385f6u; recomp_jump(c, 0x60385f7u); return;
}

void fn_060385f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060385f7 MOV ECX,EDI */
    c->eip = 0x60385f7u; recomp_jump(c, 0x60385f9u); return;
}

void fn_060385f9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060385f9 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60385f9u; recomp_jump(c, 0x6038600u); return;
}

void fn_06038600(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038600 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038600u; recomp_jump(c, 0x6038604u); return;
}

void fn_06038604(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038604 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038604u; recomp_jump(c, 0x6038608u); return;
}

void fn_06038608(X86 *RECOMP_CTX c) {
    {   /* 06038608 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603860du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038608u; recomp_jump(c, 0x603860du); return;
}

void fn_0603860d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603860d LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603860du; recomp_jump(c, 0x6038610u); return;
}

void fn_06038610(X86 *RECOMP_CTX c) {
    {   /* 06038610 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038615u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038610u; recomp_jump(c, 0x6038615u); return;
}

void fn_06038615(X86 *RECOMP_CTX c) {
    {   /* 06038615 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038615u; recomp_jump(c, 0x6038619u); return;
}

void fn_06038619(X86 *RECOMP_CTX c) {
    {   /* 06038619 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038619u; recomp_jump(c, 0x603861au); return;
}

void fn_0603861a(X86 *RECOMP_CTX c) {
    {   /* 0603861a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603861au; recomp_jump(c, 0x603861bu); return;
}

void fn_0603861b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603861bu; recomp_jump(c, 0x6038629u); return; }  /* 0603861b JNE 0x6038629 */
    c->eip = 0x603861bu; recomp_jump(c, 0x603861du); return;
}

void fn_0603861d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603861d MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603861du; recomp_jump(c, 0x6038620u); return;
}

void fn_06038620(X86 *RECOMP_CTX c) {
    {   /* 06038620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038620u; recomp_jump(c, 0x6038621u); return;
}

void fn_06038621(X86 *RECOMP_CTX c) {
    {   /* 06038621 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038626u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038621u; recomp_jump(c, 0x6038626u); return;
}

void fn_06038626(X86 *RECOMP_CTX c) {
    {   /* 06038626 ADD ESP,0x4 */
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
    c->eip = 0x6038626u; recomp_jump(c, 0x6038629u); return;
}

void fn_06038629(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038629 MOV ESP,EBP */
    c->eip = 0x6038629u; recomp_jump(c, 0x603862bu); return;
}

void fn_0603862b(X86 *RECOMP_CTX c) {
    {   /* 0603862b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603862bu; recomp_jump(c, 0x603862cu); return;
}

void fn_0603862c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603862c RET 0xc */
}

void fn_06038630(X86 *RECOMP_CTX c) {
    {   /* 06038630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038630u; recomp_jump(c, 0x6038631u); return;
}

void fn_06038631(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038631 MOV EBP,ESP */
    c->eip = 0x6038631u; recomp_jump(c, 0x6038633u); return;
}

void fn_06038633(X86 *RECOMP_CTX c) {
    {   /* 06038633 SUB ESP,0x2c */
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
    c->eip = 0x6038633u; recomp_jump(c, 0x6038636u); return;
}

void fn_06038636(X86 *RECOMP_CTX c) {
    {   /* 06038636 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038636u; recomp_jump(c, 0x6038637u); return;
}

void fn_06038637(X86 *RECOMP_CTX c) {
    {   /* 06038637 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038637u; recomp_jump(c, 0x6038638u); return;
}

void fn_06038638(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038638 MOV EDI,ECX */
    c->eip = 0x6038638u; recomp_jump(c, 0x603863au); return;
}

void fn_0603863a(X86 *RECOMP_CTX c) {
    {   /* 0603863a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603863au; recomp_jump(c, 0x603863fu); return;
}

void fn_0603863f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603863f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603863fu; recomp_jump(c, 0x6038642u); return;
}

void fn_06038642(X86 *RECOMP_CTX c) {
    {   /* 06038642 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038648u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038642u; recomp_jump(c, 0x6038648u); return;
}

void fn_06038648(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038648 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038648u; recomp_jump(c, 0x603864eu); return;
}

void fn_0603864e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603864e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603864eu; recomp_jump(c, 0x6038650u); return;
}

void fn_06038650(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038650 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038650u; recomp_jump(c, 0x6038653u); return;
}

void fn_06038653(X86 *RECOMP_CTX c) {
    {   /* 06038653 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038653u; recomp_jump(c, 0x6038654u); return;
}

void fn_06038654(X86 *RECOMP_CTX c) {
    {   /* 06038654 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038657u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038654u; recomp_jump(c, 0x6038657u); return;
}

void fn_06038657(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038657 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038657u; recomp_jump(c, 0x603865au); return;
}

void fn_0603865a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603865a MOV ESI,EAX */
    c->eip = 0x603865au; recomp_jump(c, 0x603865cu); return;
}

void fn_0603865c(X86 *RECOMP_CTX c) {
    {   /* 0603865c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038662u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603865cu; recomp_jump(c, 0x6038662u); return;
}

void fn_06038662(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038662 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038662u; recomp_jump(c, 0x6038664u); return;
}

void fn_06038664(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038664 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038664u; recomp_jump(c, 0x6038667u); return;
}

void fn_06038667(X86 *RECOMP_CTX c) {
    {   /* 06038667 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038667u; recomp_jump(c, 0x6038668u); return;
}

void fn_06038668(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038668 MOV ECX,ESI */
    c->eip = 0x6038668u; recomp_jump(c, 0x603866au); return;
}

void fn_0603866a(X86 *RECOMP_CTX c) {
    {   /* 0603866a CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038670u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603866au; recomp_jump(c, 0x6038670u); return;
}

void fn_06038670(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06038670 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6038670u; recomp_jump(c, 0x6038673u); return;
}

void fn_06038673(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038673 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038673u; recomp_jump(c, 0x6038676u); return;
}

void fn_06038676(X86 *RECOMP_CTX c) {
    {   /* 06038676 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038676u; recomp_jump(c, 0x6038679u); return;
}

void fn_06038679(X86 *RECOMP_CTX c) {
    {   /* 06038679 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038679u; recomp_jump(c, 0x603867au); return;
}

void fn_0603867a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603867a MOV ECX,EDI */
    c->eip = 0x603867au; recomp_jump(c, 0x603867cu); return;
}

void fn_0603867c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603867c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603867cu; recomp_jump(c, 0x6038683u); return;
}

void fn_06038683(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038683 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038683u; recomp_jump(c, 0x6038687u); return;
}

void fn_06038687(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038687 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038687u; recomp_jump(c, 0x603868bu); return;
}

void fn_0603868b(X86 *RECOMP_CTX c) {
    {   /* 0603868b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038690u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603868bu; recomp_jump(c, 0x6038690u); return;
}

void fn_06038690(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038690 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038690u; recomp_jump(c, 0x6038693u); return;
}

void fn_06038693(X86 *RECOMP_CTX c) {
    {   /* 06038693 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038698u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038693u; recomp_jump(c, 0x6038698u); return;
}

void fn_06038698(X86 *RECOMP_CTX c) {
    {   /* 06038698 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038698u; recomp_jump(c, 0x603869cu); return;
}

void fn_0603869c(X86 *RECOMP_CTX c) {
    {   /* 0603869c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603869cu; recomp_jump(c, 0x603869du); return;
}

void fn_0603869d(X86 *RECOMP_CTX c) {
    {   /* 0603869d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603869du; recomp_jump(c, 0x603869eu); return;
}

void fn_0603869e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603869eu; recomp_jump(c, 0x60386acu); return; }  /* 0603869e JNE 0x60386ac */
    c->eip = 0x603869eu; recomp_jump(c, 0x60386a0u); return;
}

void fn_060386a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060386a0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60386a0u; recomp_jump(c, 0x60386a3u); return;
}

void fn_060386a3(X86 *RECOMP_CTX c) {
    {   /* 060386a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60386a3u; recomp_jump(c, 0x60386a4u); return;
}

void fn_060386a4(X86 *RECOMP_CTX c) {
    {   /* 060386a4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60386a9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60386a4u; recomp_jump(c, 0x60386a9u); return;
}

void fn_060386a9(X86 *RECOMP_CTX c) {
    {   /* 060386a9 ADD ESP,0x4 */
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
    c->eip = 0x60386a9u; recomp_jump(c, 0x60386acu); return;
}

void fn_060386ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060386ac MOV ESP,EBP */
    c->eip = 0x60386acu; recomp_jump(c, 0x60386aeu); return;
}

void fn_060386ae(X86 *RECOMP_CTX c) {
    {   /* 060386ae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60386aeu; recomp_jump(c, 0x60386afu); return;
}

void fn_060386af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060386af RET 0xc */
}

void fn_060386c0(X86 *RECOMP_CTX c) {
    {   /* 060386c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60386c0u; recomp_jump(c, 0x60386c1u); return;
}

void fn_060386c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060386c1 MOV EBP,ESP */
    c->eip = 0x60386c1u; recomp_jump(c, 0x60386c3u); return;
}

void fn_060386c3(X86 *RECOMP_CTX c) {
    {   /* 060386c3 SUB ESP,0x2c */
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
    c->eip = 0x60386c3u; recomp_jump(c, 0x60386c6u); return;
}

void fn_060386c6(X86 *RECOMP_CTX c) {
    {   /* 060386c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60386c6u; recomp_jump(c, 0x60386c7u); return;
}

void fn_060386c7(X86 *RECOMP_CTX c) {
    {   /* 060386c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60386c7u; recomp_jump(c, 0x60386c8u); return;
}

void fn_060386c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060386c8 MOV EDI,ECX */
    c->eip = 0x60386c8u; recomp_jump(c, 0x60386cau); return;
}

void fn_060386ca(X86 *RECOMP_CTX c) {
    {   /* 060386ca PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60386cau; recomp_jump(c, 0x60386cfu); return;
}

void fn_060386cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060386cf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60386cfu; recomp_jump(c, 0x60386d2u); return;
}

void fn_060386d2(X86 *RECOMP_CTX c) {
    {   /* 060386d2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60386d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60386d2u; recomp_jump(c, 0x60386d8u); return;
}

void fn_060386d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060386d8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60386d8u; recomp_jump(c, 0x60386deu); return;
}

void fn_060386de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060386de MOV EAX,dword ptr [ECX] */
    c->eip = 0x60386deu; recomp_jump(c, 0x60386e0u); return;
}

void fn_060386e0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060386e0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60386e0u; recomp_jump(c, 0x60386e3u); return;
}

void fn_060386e3(X86 *RECOMP_CTX c) {
    {   /* 060386e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60386e3u; recomp_jump(c, 0x60386e4u); return;
}

void fn_060386e4(X86 *RECOMP_CTX c) {
    {   /* 060386e4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60386e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60386e4u; recomp_jump(c, 0x60386e7u); return;
}

void fn_060386e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060386e7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60386e7u; recomp_jump(c, 0x60386eau); return;
}

void fn_060386ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060386ea MOV ESI,EAX */
    c->eip = 0x60386eau; recomp_jump(c, 0x60386ecu); return;
}

void fn_060386ec(X86 *RECOMP_CTX c) {
    {   /* 060386ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60386f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60386ecu; recomp_jump(c, 0x60386f2u); return;
}

void fn_060386f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060386f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60386f2u; recomp_jump(c, 0x60386f4u); return;
}

void fn_060386f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060386f4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60386f4u; recomp_jump(c, 0x60386f7u); return;
}

void fn_060386f7(X86 *RECOMP_CTX c) {
    {   /* 060386f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60386f7u; recomp_jump(c, 0x60386f8u); return;
}

void fn_060386f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060386f8 MOV ECX,ESI */
    c->eip = 0x60386f8u; recomp_jump(c, 0x60386fau); return;
}

void fn_060386fa(X86 *RECOMP_CTX c) {
    {   /* 060386fa CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6038700u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60386fau; recomp_jump(c, 0x6038700u); return;
}

void fn_06038700(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06038700 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6038700u; recomp_jump(c, 0x6038703u); return;
}

void fn_06038703(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038703 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038703u; recomp_jump(c, 0x6038706u); return;
}

void fn_06038706(X86 *RECOMP_CTX c) {
    {   /* 06038706 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038706u; recomp_jump(c, 0x6038709u); return;
}

void fn_06038709(X86 *RECOMP_CTX c) {
    {   /* 06038709 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038709u; recomp_jump(c, 0x603870au); return;
}

void fn_0603870a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603870a MOV ECX,EDI */
    c->eip = 0x603870au; recomp_jump(c, 0x603870cu); return;
}

void fn_0603870c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603870c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603870cu; recomp_jump(c, 0x6038713u); return;
}

void fn_06038713(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038713 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038713u; recomp_jump(c, 0x6038717u); return;
}

void fn_06038717(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038717 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038717u; recomp_jump(c, 0x603871bu); return;
}

void fn_0603871b(X86 *RECOMP_CTX c) {
    {   /* 0603871b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038720u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603871bu; recomp_jump(c, 0x6038720u); return;
}

void fn_06038720(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038720 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038720u; recomp_jump(c, 0x6038723u); return;
}

void fn_06038723(X86 *RECOMP_CTX c) {
    {   /* 06038723 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038728u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038723u; recomp_jump(c, 0x6038728u); return;
}

void fn_06038728(X86 *RECOMP_CTX c) {
    {   /* 06038728 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038728u; recomp_jump(c, 0x603872cu); return;
}

void fn_0603872c(X86 *RECOMP_CTX c) {
    {   /* 0603872c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603872cu; recomp_jump(c, 0x603872du); return;
}

void fn_0603872d(X86 *RECOMP_CTX c) {
    {   /* 0603872d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603872du; recomp_jump(c, 0x603872eu); return;
}

void fn_0603872e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603872eu; recomp_jump(c, 0x603873cu); return; }  /* 0603872e JNE 0x603873c */
    c->eip = 0x603872eu; recomp_jump(c, 0x6038730u); return;
}

void fn_06038730(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038730 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038730u; recomp_jump(c, 0x6038733u); return;
}

void fn_06038733(X86 *RECOMP_CTX c) {
    {   /* 06038733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038733u; recomp_jump(c, 0x6038734u); return;
}

void fn_06038734(X86 *RECOMP_CTX c) {
    {   /* 06038734 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038739u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038734u; recomp_jump(c, 0x6038739u); return;
}

void fn_06038739(X86 *RECOMP_CTX c) {
    {   /* 06038739 ADD ESP,0x4 */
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
    c->eip = 0x6038739u; recomp_jump(c, 0x603873cu); return;
}

void fn_0603873c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603873c MOV ESP,EBP */
    c->eip = 0x603873cu; recomp_jump(c, 0x603873eu); return;
}

void fn_0603873e(X86 *RECOMP_CTX c) {
    {   /* 0603873e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603873eu; recomp_jump(c, 0x603873fu); return;
}

void fn_0603873f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603873f RET 0xc */
}

void fn_06038750(X86 *RECOMP_CTX c) {
    {   /* 06038750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038750u; recomp_jump(c, 0x6038751u); return;
}

void fn_06038751(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038751 MOV EBP,ESP */
    c->eip = 0x6038751u; recomp_jump(c, 0x6038753u); return;
}

void fn_06038753(X86 *RECOMP_CTX c) {
    {   /* 06038753 SUB ESP,0x2c */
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
    c->eip = 0x6038753u; recomp_jump(c, 0x6038756u); return;
}

void fn_06038756(X86 *RECOMP_CTX c) {
    {   /* 06038756 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038756u; recomp_jump(c, 0x6038757u); return;
}

void fn_06038757(X86 *RECOMP_CTX c) {
    {   /* 06038757 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038757u; recomp_jump(c, 0x6038758u); return;
}

void fn_06038758(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038758 MOV EDI,ECX */
    c->eip = 0x6038758u; recomp_jump(c, 0x603875au); return;
}

void fn_0603875a(X86 *RECOMP_CTX c) {
    {   /* 0603875a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603875au; recomp_jump(c, 0x603875fu); return;
}

void fn_0603875f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603875f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603875fu; recomp_jump(c, 0x6038762u); return;
}

void fn_06038762(X86 *RECOMP_CTX c) {
    {   /* 06038762 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038768u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038762u; recomp_jump(c, 0x6038768u); return;
}

void fn_06038768(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038768 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038768u; recomp_jump(c, 0x603876eu); return;
}

void fn_0603876e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603876e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603876eu; recomp_jump(c, 0x6038770u); return;
}

void fn_06038770(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038770 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038770u; recomp_jump(c, 0x6038773u); return;
}

void fn_06038773(X86 *RECOMP_CTX c) {
    {   /* 06038773 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038773u; recomp_jump(c, 0x6038774u); return;
}

void fn_06038774(X86 *RECOMP_CTX c) {
    {   /* 06038774 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038777u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038774u; recomp_jump(c, 0x6038777u); return;
}

void fn_06038777(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038777 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038777u; recomp_jump(c, 0x603877au); return;
}

void fn_0603877a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603877a MOV ESI,EAX */
    c->eip = 0x603877au; recomp_jump(c, 0x603877cu); return;
}

void fn_0603877c(X86 *RECOMP_CTX c) {
    {   /* 0603877c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038782u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603877cu; recomp_jump(c, 0x6038782u); return;
}

void fn_06038782(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038782 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038782u; recomp_jump(c, 0x6038784u); return;
}

void fn_06038784(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038784 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038784u; recomp_jump(c, 0x6038787u); return;
}

void fn_06038787(X86 *RECOMP_CTX c) {
    {   /* 06038787 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038787u; recomp_jump(c, 0x6038788u); return;
}

void fn_06038788(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038788 MOV ECX,ESI */
    c->eip = 0x6038788u; recomp_jump(c, 0x603878au); return;
}

void fn_0603878a(X86 *RECOMP_CTX c) {
    {   /* 0603878a CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x603878du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603878au; recomp_jump(c, 0x603878du); return;
}

void fn_0603878d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603878d FLD float ptr [EAX + 0x8] */
    c->eip = 0x603878du; recomp_jump(c, 0x6038790u); return;
}

void fn_06038790(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038790 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038790u; recomp_jump(c, 0x6038793u); return;
}

void fn_06038793(X86 *RECOMP_CTX c) {
    {   /* 06038793 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038793u; recomp_jump(c, 0x6038796u); return;
}

void fn_06038796(X86 *RECOMP_CTX c) {
    {   /* 06038796 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038796u; recomp_jump(c, 0x6038797u); return;
}

void fn_06038797(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038797 MOV ECX,EDI */
    c->eip = 0x6038797u; recomp_jump(c, 0x6038799u); return;
}

void fn_06038799(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038799 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038799u; recomp_jump(c, 0x60387a0u); return;
}

void fn_060387a0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060387a0 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60387a0u; recomp_jump(c, 0x60387a4u); return;
}

void fn_060387a4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060387a4 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60387a4u; recomp_jump(c, 0x60387a8u); return;
}

void fn_060387a8(X86 *RECOMP_CTX c) {
    {   /* 060387a8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60387adu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60387a8u; recomp_jump(c, 0x60387adu); return;
}

void fn_060387ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060387ad LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60387adu; recomp_jump(c, 0x60387b0u); return;
}

void fn_060387b0(X86 *RECOMP_CTX c) {
    {   /* 060387b0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60387b5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60387b0u; recomp_jump(c, 0x60387b5u); return;
}

void fn_060387b5(X86 *RECOMP_CTX c) {
    {   /* 060387b5 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60387b5u; recomp_jump(c, 0x60387b9u); return;
}

void fn_060387b9(X86 *RECOMP_CTX c) {
    {   /* 060387b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60387b9u; recomp_jump(c, 0x60387bau); return;
}

void fn_060387ba(X86 *RECOMP_CTX c) {
    {   /* 060387ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60387bau; recomp_jump(c, 0x60387bbu); return;
}

void fn_060387bb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60387bbu; recomp_jump(c, 0x60387c9u); return; }  /* 060387bb JNE 0x60387c9 */
    c->eip = 0x60387bbu; recomp_jump(c, 0x60387bdu); return;
}

void fn_060387bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060387bd MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60387bdu; recomp_jump(c, 0x60387c0u); return;
}

void fn_060387c0(X86 *RECOMP_CTX c) {
    {   /* 060387c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60387c0u; recomp_jump(c, 0x60387c1u); return;
}

void fn_060387c1(X86 *RECOMP_CTX c) {
    {   /* 060387c1 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60387c6u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60387c1u; recomp_jump(c, 0x60387c6u); return;
}

void fn_060387c6(X86 *RECOMP_CTX c) {
    {   /* 060387c6 ADD ESP,0x4 */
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
    c->eip = 0x60387c6u; recomp_jump(c, 0x60387c9u); return;
}

void fn_060387c9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060387c9 MOV ESP,EBP */
    c->eip = 0x60387c9u; recomp_jump(c, 0x60387cbu); return;
}

void fn_060387cb(X86 *RECOMP_CTX c) {
    {   /* 060387cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60387cbu; recomp_jump(c, 0x60387ccu); return;
}

void fn_060387cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060387cc RET 0xc */
}

void fn_060387d0(X86 *RECOMP_CTX c) {
    {   /* 060387d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60387d0u; recomp_jump(c, 0x60387d1u); return;
}

void fn_060387d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060387d1 MOV EBP,ESP */
    c->eip = 0x60387d1u; recomp_jump(c, 0x60387d3u); return;
}

void fn_060387d3(X86 *RECOMP_CTX c) {
    {   /* 060387d3 SUB ESP,0x2c */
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
    c->eip = 0x60387d3u; recomp_jump(c, 0x60387d6u); return;
}

void fn_060387d6(X86 *RECOMP_CTX c) {
    {   /* 060387d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60387d6u; recomp_jump(c, 0x60387d7u); return;
}

void fn_060387d7(X86 *RECOMP_CTX c) {
    {   /* 060387d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60387d7u; recomp_jump(c, 0x60387d8u); return;
}

void fn_060387d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060387d8 MOV EDI,ECX */
    c->eip = 0x60387d8u; recomp_jump(c, 0x60387dau); return;
}

void fn_060387da(X86 *RECOMP_CTX c) {
    {   /* 060387da PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60387dau; recomp_jump(c, 0x60387dfu); return;
}

void fn_060387df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060387df LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60387dfu; recomp_jump(c, 0x60387e2u); return;
}

void fn_060387e2(X86 *RECOMP_CTX c) {
    {   /* 060387e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60387e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60387e2u; recomp_jump(c, 0x60387e8u); return;
}

void fn_060387e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060387e8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60387e8u; recomp_jump(c, 0x60387eeu); return;
}

void fn_060387ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060387ee MOV EAX,dword ptr [ECX] */
    c->eip = 0x60387eeu; recomp_jump(c, 0x60387f0u); return;
}

void fn_060387f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060387f0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60387f0u; recomp_jump(c, 0x60387f3u); return;
}

void fn_060387f3(X86 *RECOMP_CTX c) {
    {   /* 060387f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60387f3u; recomp_jump(c, 0x60387f4u); return;
}

void fn_060387f4(X86 *RECOMP_CTX c) {
    {   /* 060387f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60387f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60387f4u; recomp_jump(c, 0x60387f7u); return;
}

void fn_060387f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060387f7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60387f7u; recomp_jump(c, 0x60387fau); return;
}

void fn_060387fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060387fa MOV ESI,EAX */
    c->eip = 0x60387fau; recomp_jump(c, 0x60387fcu); return;
}

void fn_060387fc(X86 *RECOMP_CTX c) {
    {   /* 060387fc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038802u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60387fcu; recomp_jump(c, 0x6038802u); return;
}

void fn_06038802(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038802 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038802u; recomp_jump(c, 0x6038804u); return;
}

void fn_06038804(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038804 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038804u; recomp_jump(c, 0x6038807u); return;
}

void fn_06038807(X86 *RECOMP_CTX c) {
    {   /* 06038807 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038807u; recomp_jump(c, 0x6038808u); return;
}

void fn_06038808(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038808 MOV ECX,ESI */
    c->eip = 0x6038808u; recomp_jump(c, 0x603880au); return;
}

void fn_0603880a(X86 *RECOMP_CTX c) {
    {   /* 0603880a CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603880du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603880au; recomp_jump(c, 0x603880du); return;
}

void fn_0603880d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603880d FLD float ptr [EAX + 0x8] */
    c->eip = 0x603880du; recomp_jump(c, 0x6038810u); return;
}

void fn_06038810(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038810 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038810u; recomp_jump(c, 0x6038813u); return;
}

void fn_06038813(X86 *RECOMP_CTX c) {
    {   /* 06038813 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038813u; recomp_jump(c, 0x6038816u); return;
}

void fn_06038816(X86 *RECOMP_CTX c) {
    {   /* 06038816 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038816u; recomp_jump(c, 0x6038817u); return;
}

void fn_06038817(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038817 MOV ECX,EDI */
    c->eip = 0x6038817u; recomp_jump(c, 0x6038819u); return;
}

void fn_06038819(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038819 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038819u; recomp_jump(c, 0x6038820u); return;
}

void fn_06038820(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038820 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038820u; recomp_jump(c, 0x6038824u); return;
}

void fn_06038824(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038824 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038824u; recomp_jump(c, 0x6038828u); return;
}

void fn_06038828(X86 *RECOMP_CTX c) {
    {   /* 06038828 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603882du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038828u; recomp_jump(c, 0x603882du); return;
}

void fn_0603882d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603882d LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603882du; recomp_jump(c, 0x6038830u); return;
}

void fn_06038830(X86 *RECOMP_CTX c) {
    {   /* 06038830 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038835u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038830u; recomp_jump(c, 0x6038835u); return;
}

void fn_06038835(X86 *RECOMP_CTX c) {
    {   /* 06038835 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038835u; recomp_jump(c, 0x6038839u); return;
}

void fn_06038839(X86 *RECOMP_CTX c) {
    {   /* 06038839 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038839u; recomp_jump(c, 0x603883au); return;
}

void fn_0603883a(X86 *RECOMP_CTX c) {
    {   /* 0603883a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603883au; recomp_jump(c, 0x603883bu); return;
}

void fn_0603883b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603883bu; recomp_jump(c, 0x6038849u); return; }  /* 0603883b JNE 0x6038849 */
    c->eip = 0x603883bu; recomp_jump(c, 0x603883du); return;
}

void fn_0603883d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603883d MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603883du; recomp_jump(c, 0x6038840u); return;
}

void fn_06038840(X86 *RECOMP_CTX c) {
    {   /* 06038840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038840u; recomp_jump(c, 0x6038841u); return;
}

void fn_06038841(X86 *RECOMP_CTX c) {
    {   /* 06038841 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038846u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038841u; recomp_jump(c, 0x6038846u); return;
}

void fn_06038846(X86 *RECOMP_CTX c) {
    {   /* 06038846 ADD ESP,0x4 */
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
    c->eip = 0x6038846u; recomp_jump(c, 0x6038849u); return;
}

void fn_06038849(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038849 MOV ESP,EBP */
    c->eip = 0x6038849u; recomp_jump(c, 0x603884bu); return;
}

void fn_0603884b(X86 *RECOMP_CTX c) {
    {   /* 0603884b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603884bu; recomp_jump(c, 0x603884cu); return;
}

void fn_0603884c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603884c RET 0xc */
}

void fn_06038850(X86 *RECOMP_CTX c) {
    {   /* 06038850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038850u; recomp_jump(c, 0x6038851u); return;
}

void fn_06038851(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038851 MOV EBP,ESP */
    c->eip = 0x6038851u; recomp_jump(c, 0x6038853u); return;
}

void fn_06038853(X86 *RECOMP_CTX c) {
    {   /* 06038853 SUB ESP,0x2c */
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
    c->eip = 0x6038853u; recomp_jump(c, 0x6038856u); return;
}

void fn_06038856(X86 *RECOMP_CTX c) {
    {   /* 06038856 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038856u; recomp_jump(c, 0x6038857u); return;
}

void fn_06038857(X86 *RECOMP_CTX c) {
    {   /* 06038857 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038857u; recomp_jump(c, 0x6038858u); return;
}

void fn_06038858(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038858 MOV EDI,ECX */
    c->eip = 0x6038858u; recomp_jump(c, 0x603885au); return;
}

void fn_0603885a(X86 *RECOMP_CTX c) {
    {   /* 0603885a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603885au; recomp_jump(c, 0x603885fu); return;
}

void fn_0603885f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603885f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603885fu; recomp_jump(c, 0x6038862u); return;
}

void fn_06038862(X86 *RECOMP_CTX c) {
    {   /* 06038862 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038868u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038862u; recomp_jump(c, 0x6038868u); return;
}

void fn_06038868(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038868 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038868u; recomp_jump(c, 0x603886eu); return;
}

void fn_0603886e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603886e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603886eu; recomp_jump(c, 0x6038870u); return;
}

void fn_06038870(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038870 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038870u; recomp_jump(c, 0x6038873u); return;
}

void fn_06038873(X86 *RECOMP_CTX c) {
    {   /* 06038873 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038873u; recomp_jump(c, 0x6038874u); return;
}

void fn_06038874(X86 *RECOMP_CTX c) {
    {   /* 06038874 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038877u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038874u; recomp_jump(c, 0x6038877u); return;
}

void fn_06038877(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038877 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038877u; recomp_jump(c, 0x603887au); return;
}

void fn_0603887a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603887a MOV ESI,EAX */
    c->eip = 0x603887au; recomp_jump(c, 0x603887cu); return;
}

void fn_0603887c(X86 *RECOMP_CTX c) {
    {   /* 0603887c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038882u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603887cu; recomp_jump(c, 0x6038882u); return;
}

void fn_06038882(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038882 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038882u; recomp_jump(c, 0x6038884u); return;
}

void fn_06038884(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038884 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038884u; recomp_jump(c, 0x6038887u); return;
}

void fn_06038887(X86 *RECOMP_CTX c) {
    {   /* 06038887 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038887u; recomp_jump(c, 0x6038888u); return;
}

void fn_06038888(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038888 MOV ECX,ESI */
    c->eip = 0x6038888u; recomp_jump(c, 0x603888au); return;
}

void fn_0603888a(X86 *RECOMP_CTX c) {
    {   /* 0603888a CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x603888du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603888au; recomp_jump(c, 0x603888du); return;
}

void fn_0603888d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603888d FLD float ptr [EAX + 0x8] */
    c->eip = 0x603888du; recomp_jump(c, 0x6038890u); return;
}

void fn_06038890(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038890 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038890u; recomp_jump(c, 0x6038893u); return;
}

void fn_06038893(X86 *RECOMP_CTX c) {
    {   /* 06038893 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038893u; recomp_jump(c, 0x6038896u); return;
}

void fn_06038896(X86 *RECOMP_CTX c) {
    {   /* 06038896 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038896u; recomp_jump(c, 0x6038897u); return;
}

void fn_06038897(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038897 MOV ECX,EDI */
    c->eip = 0x6038897u; recomp_jump(c, 0x6038899u); return;
}

void fn_06038899(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038899 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038899u; recomp_jump(c, 0x60388a0u); return;
}

void fn_060388a0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060388a0 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60388a0u; recomp_jump(c, 0x60388a4u); return;
}

void fn_060388a4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060388a4 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60388a4u; recomp_jump(c, 0x60388a8u); return;
}

void fn_060388a8(X86 *RECOMP_CTX c) {
    {   /* 060388a8 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60388adu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60388a8u; recomp_jump(c, 0x60388adu); return;
}

void fn_060388ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060388ad LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60388adu; recomp_jump(c, 0x60388b0u); return;
}

void fn_060388b0(X86 *RECOMP_CTX c) {
    {   /* 060388b0 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60388b5u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60388b0u; recomp_jump(c, 0x60388b5u); return;
}

void fn_060388b5(X86 *RECOMP_CTX c) {
    {   /* 060388b5 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60388b5u; recomp_jump(c, 0x60388b9u); return;
}

void fn_060388b9(X86 *RECOMP_CTX c) {
    {   /* 060388b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60388b9u; recomp_jump(c, 0x60388bau); return;
}

void fn_060388ba(X86 *RECOMP_CTX c) {
    {   /* 060388ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60388bau; recomp_jump(c, 0x60388bbu); return;
}

void fn_060388bb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60388bbu; recomp_jump(c, 0x60388c9u); return; }  /* 060388bb JNE 0x60388c9 */
    c->eip = 0x60388bbu; recomp_jump(c, 0x60388bdu); return;
}

void fn_060388bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060388bd MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60388bdu; recomp_jump(c, 0x60388c0u); return;
}

void fn_060388c0(X86 *RECOMP_CTX c) {
    {   /* 060388c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60388c0u; recomp_jump(c, 0x60388c1u); return;
}

void fn_060388c1(X86 *RECOMP_CTX c) {
    {   /* 060388c1 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60388c6u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60388c1u; recomp_jump(c, 0x60388c6u); return;
}

void fn_060388c6(X86 *RECOMP_CTX c) {
    {   /* 060388c6 ADD ESP,0x4 */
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
    c->eip = 0x60388c6u; recomp_jump(c, 0x60388c9u); return;
}

void fn_060388c9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060388c9 MOV ESP,EBP */
    c->eip = 0x60388c9u; recomp_jump(c, 0x60388cbu); return;
}

void fn_060388cb(X86 *RECOMP_CTX c) {
    {   /* 060388cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60388cbu; recomp_jump(c, 0x60388ccu); return;
}

void fn_060388cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060388cc RET 0xc */
}

void fn_060388d0(X86 *RECOMP_CTX c) {
    {   /* 060388d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60388d0u; recomp_jump(c, 0x60388d1u); return;
}

void fn_060388d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060388d1 MOV EBP,ESP */
    c->eip = 0x60388d1u; recomp_jump(c, 0x60388d3u); return;
}

void fn_060388d3(X86 *RECOMP_CTX c) {
    {   /* 060388d3 SUB ESP,0x2c */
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
    c->eip = 0x60388d3u; recomp_jump(c, 0x60388d6u); return;
}

void fn_060388d6(X86 *RECOMP_CTX c) {
    {   /* 060388d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60388d6u; recomp_jump(c, 0x60388d7u); return;
}

void fn_060388d7(X86 *RECOMP_CTX c) {
    {   /* 060388d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60388d7u; recomp_jump(c, 0x60388d8u); return;
}

void fn_060388d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060388d8 MOV EDI,ECX */
    c->eip = 0x60388d8u; recomp_jump(c, 0x60388dau); return;
}

void fn_060388da(X86 *RECOMP_CTX c) {
    {   /* 060388da PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60388dau; recomp_jump(c, 0x60388dfu); return;
}

void fn_060388df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060388df LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60388dfu; recomp_jump(c, 0x60388e2u); return;
}

void fn_060388e2(X86 *RECOMP_CTX c) {
    {   /* 060388e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60388e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60388e2u; recomp_jump(c, 0x60388e8u); return;
}

void fn_060388e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060388e8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60388e8u; recomp_jump(c, 0x60388eeu); return;
}

void fn_060388ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060388ee MOV EAX,dword ptr [ECX] */
    c->eip = 0x60388eeu; recomp_jump(c, 0x60388f0u); return;
}

void fn_060388f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060388f0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60388f0u; recomp_jump(c, 0x60388f3u); return;
}

void fn_060388f3(X86 *RECOMP_CTX c) {
    {   /* 060388f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60388f3u; recomp_jump(c, 0x60388f4u); return;
}

void fn_060388f4(X86 *RECOMP_CTX c) {
    {   /* 060388f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60388f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60388f4u; recomp_jump(c, 0x60388f7u); return;
}

void fn_060388f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060388f7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60388f7u; recomp_jump(c, 0x60388fau); return;
}

void fn_060388fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060388fa MOV ESI,EAX */
    c->eip = 0x60388fau; recomp_jump(c, 0x60388fcu); return;
}

void fn_060388fc(X86 *RECOMP_CTX c) {
    {   /* 060388fc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038902u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60388fcu; recomp_jump(c, 0x6038902u); return;
}

void fn_06038902(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038902 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038902u; recomp_jump(c, 0x6038904u); return;
}

void fn_06038904(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038904 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038904u; recomp_jump(c, 0x6038907u); return;
}

void fn_06038907(X86 *RECOMP_CTX c) {
    {   /* 06038907 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038907u; recomp_jump(c, 0x6038908u); return;
}

void fn_06038908(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038908 MOV ECX,ESI */
    c->eip = 0x6038908u; recomp_jump(c, 0x603890au); return;
}

void fn_0603890a(X86 *RECOMP_CTX c) {
    {   /* 0603890a CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603890du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603890au; recomp_jump(c, 0x603890du); return;
}

void fn_0603890d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603890d FLD float ptr [EAX + 0x8] */
    c->eip = 0x603890du; recomp_jump(c, 0x6038910u); return;
}

void fn_06038910(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038910 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038910u; recomp_jump(c, 0x6038913u); return;
}

void fn_06038913(X86 *RECOMP_CTX c) {
    {   /* 06038913 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038913u; recomp_jump(c, 0x6038916u); return;
}

void fn_06038916(X86 *RECOMP_CTX c) {
    {   /* 06038916 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038916u; recomp_jump(c, 0x6038917u); return;
}

void fn_06038917(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038917 MOV ECX,EDI */
    c->eip = 0x6038917u; recomp_jump(c, 0x6038919u); return;
}

void fn_06038919(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038919 MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038919u; recomp_jump(c, 0x6038920u); return;
}

void fn_06038920(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038920 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038920u; recomp_jump(c, 0x6038924u); return;
}

void fn_06038924(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038924 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038924u; recomp_jump(c, 0x6038928u); return;
}

void fn_06038928(X86 *RECOMP_CTX c) {
    {   /* 06038928 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603892du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038928u; recomp_jump(c, 0x603892du); return;
}

void fn_0603892d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603892d LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603892du; recomp_jump(c, 0x6038930u); return;
}

void fn_06038930(X86 *RECOMP_CTX c) {
    {   /* 06038930 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038935u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038930u; recomp_jump(c, 0x6038935u); return;
}

void fn_06038935(X86 *RECOMP_CTX c) {
    {   /* 06038935 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038935u; recomp_jump(c, 0x6038939u); return;
}

void fn_06038939(X86 *RECOMP_CTX c) {
    {   /* 06038939 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038939u; recomp_jump(c, 0x603893au); return;
}

void fn_0603893a(X86 *RECOMP_CTX c) {
    {   /* 0603893a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603893au; recomp_jump(c, 0x603893bu); return;
}

void fn_0603893b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603893bu; recomp_jump(c, 0x6038949u); return; }  /* 0603893b JNE 0x6038949 */
    c->eip = 0x603893bu; recomp_jump(c, 0x603893du); return;
}

void fn_0603893d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603893d MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603893du; recomp_jump(c, 0x6038940u); return;
}

void fn_06038940(X86 *RECOMP_CTX c) {
    {   /* 06038940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038940u; recomp_jump(c, 0x6038941u); return;
}

void fn_06038941(X86 *RECOMP_CTX c) {
    {   /* 06038941 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038946u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038941u; recomp_jump(c, 0x6038946u); return;
}

void fn_06038946(X86 *RECOMP_CTX c) {
    {   /* 06038946 ADD ESP,0x4 */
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
    c->eip = 0x6038946u; recomp_jump(c, 0x6038949u); return;
}

void fn_06038949(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038949 MOV ESP,EBP */
    c->eip = 0x6038949u; recomp_jump(c, 0x603894bu); return;
}

void fn_0603894b(X86 *RECOMP_CTX c) {
    {   /* 0603894b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603894bu; recomp_jump(c, 0x603894cu); return;
}

void fn_0603894c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603894c RET 0xc */
}

void fn_06038950(X86 *RECOMP_CTX c) {
    {   /* 06038950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038950u; recomp_jump(c, 0x6038951u); return;
}

void fn_06038951(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038951 MOV EBP,ESP */
    c->eip = 0x6038951u; recomp_jump(c, 0x6038953u); return;
}

void fn_06038953(X86 *RECOMP_CTX c) {
    {   /* 06038953 SUB ESP,0x2c */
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
    c->eip = 0x6038953u; recomp_jump(c, 0x6038956u); return;
}

void fn_06038956(X86 *RECOMP_CTX c) {
    {   /* 06038956 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038956u; recomp_jump(c, 0x6038957u); return;
}

void fn_06038957(X86 *RECOMP_CTX c) {
    {   /* 06038957 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038957u; recomp_jump(c, 0x6038958u); return;
}

void fn_06038958(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038958 MOV EDI,ECX */
    c->eip = 0x6038958u; recomp_jump(c, 0x603895au); return;
}

void fn_0603895a(X86 *RECOMP_CTX c) {
    {   /* 0603895a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603895au; recomp_jump(c, 0x603895fu); return;
}

void fn_0603895f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603895f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603895fu; recomp_jump(c, 0x6038962u); return;
}

void fn_06038962(X86 *RECOMP_CTX c) {
    {   /* 06038962 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038968u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038962u; recomp_jump(c, 0x6038968u); return;
}

void fn_06038968(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038968 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038968u; recomp_jump(c, 0x603896eu); return;
}

void fn_0603896e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603896e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603896eu; recomp_jump(c, 0x6038970u); return;
}

void fn_06038970(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038970 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038970u; recomp_jump(c, 0x6038973u); return;
}

void fn_06038973(X86 *RECOMP_CTX c) {
    {   /* 06038973 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038973u; recomp_jump(c, 0x6038974u); return;
}

void fn_06038974(X86 *RECOMP_CTX c) {
    {   /* 06038974 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038977u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038974u; recomp_jump(c, 0x6038977u); return;
}

void fn_06038977(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038977 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038977u; recomp_jump(c, 0x603897au); return;
}

void fn_0603897a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603897a MOV ESI,EAX */
    c->eip = 0x603897au; recomp_jump(c, 0x603897cu); return;
}

void fn_0603897c(X86 *RECOMP_CTX c) {
    {   /* 0603897c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038982u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603897cu; recomp_jump(c, 0x6038982u); return;
}

void fn_06038982(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038982 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038982u; recomp_jump(c, 0x6038984u); return;
}

void fn_06038984(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038984 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038984u; recomp_jump(c, 0x6038987u); return;
}

void fn_06038987(X86 *RECOMP_CTX c) {
    {   /* 06038987 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038987u; recomp_jump(c, 0x6038988u); return;
}

void fn_06038988(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038988 MOV ECX,ESI */
    c->eip = 0x6038988u; recomp_jump(c, 0x603898au); return;
}

void fn_0603898a(X86 *RECOMP_CTX c) {
    {   /* 0603898a CALL dword ptr [EAX + 0x94] */
        uint32_t t_ = rd32((c->r[0] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038990u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603898au; recomp_jump(c, 0x6038990u); return;
}

void fn_06038990(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06038990 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6038990u; recomp_jump(c, 0x6038993u); return;
}

void fn_06038993(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038993 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038993u; recomp_jump(c, 0x6038996u); return;
}

void fn_06038996(X86 *RECOMP_CTX c) {
    {   /* 06038996 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038996u; recomp_jump(c, 0x6038999u); return;
}

void fn_06038999(X86 *RECOMP_CTX c) {
    {   /* 06038999 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038999u; recomp_jump(c, 0x603899au); return;
}

void fn_0603899a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603899a MOV ECX,EDI */
    c->eip = 0x603899au; recomp_jump(c, 0x603899cu); return;
}

void fn_0603899c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603899c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603899cu; recomp_jump(c, 0x60389a3u); return;
}

void fn_060389a3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060389a3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60389a3u; recomp_jump(c, 0x60389a7u); return;
}

void fn_060389a7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060389a7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60389a7u; recomp_jump(c, 0x60389abu); return;
}

void fn_060389ab(X86 *RECOMP_CTX c) {
    {   /* 060389ab CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60389b0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60389abu; recomp_jump(c, 0x60389b0u); return;
}

void fn_060389b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060389b0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60389b0u; recomp_jump(c, 0x60389b3u); return;
}

void fn_060389b3(X86 *RECOMP_CTX c) {
    {   /* 060389b3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60389b8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60389b3u; recomp_jump(c, 0x60389b8u); return;
}

void fn_060389b8(X86 *RECOMP_CTX c) {
    {   /* 060389b8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60389b8u; recomp_jump(c, 0x60389bcu); return;
}

void fn_060389bc(X86 *RECOMP_CTX c) {
    {   /* 060389bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60389bcu; recomp_jump(c, 0x60389bdu); return;
}

void fn_060389bd(X86 *RECOMP_CTX c) {
    {   /* 060389bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60389bdu; recomp_jump(c, 0x60389beu); return;
}

void fn_060389be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60389beu; recomp_jump(c, 0x60389ccu); return; }  /* 060389be JNE 0x60389cc */
    c->eip = 0x60389beu; recomp_jump(c, 0x60389c0u); return;
}

void fn_060389c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060389c0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60389c0u; recomp_jump(c, 0x60389c3u); return;
}

void fn_060389c3(X86 *RECOMP_CTX c) {
    {   /* 060389c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60389c3u; recomp_jump(c, 0x60389c4u); return;
}

void fn_060389c4(X86 *RECOMP_CTX c) {
    {   /* 060389c4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60389c9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60389c4u; recomp_jump(c, 0x60389c9u); return;
}

void fn_060389c9(X86 *RECOMP_CTX c) {
    {   /* 060389c9 ADD ESP,0x4 */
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
    c->eip = 0x60389c9u; recomp_jump(c, 0x60389ccu); return;
}

void fn_060389cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060389cc MOV ESP,EBP */
    c->eip = 0x60389ccu; recomp_jump(c, 0x60389ceu); return;
}

void fn_060389ce(X86 *RECOMP_CTX c) {
    {   /* 060389ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60389ceu; recomp_jump(c, 0x60389cfu); return;
}

void fn_060389cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060389cf RET 0xc */
}

void fn_060389e0(X86 *RECOMP_CTX c) {
    {   /* 060389e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60389e0u; recomp_jump(c, 0x60389e1u); return;
}

void fn_060389e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060389e1 MOV EBP,ESP */
    c->eip = 0x60389e1u; recomp_jump(c, 0x60389e3u); return;
}

void fn_060389e3(X86 *RECOMP_CTX c) {
    {   /* 060389e3 SUB ESP,0x2c */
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
    c->eip = 0x60389e3u; recomp_jump(c, 0x60389e6u); return;
}

void fn_060389e6(X86 *RECOMP_CTX c) {
    {   /* 060389e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60389e6u; recomp_jump(c, 0x60389e7u); return;
}

void fn_060389e7(X86 *RECOMP_CTX c) {
    {   /* 060389e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60389e7u; recomp_jump(c, 0x60389e8u); return;
}

void fn_060389e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060389e8 MOV EDI,ECX */
    c->eip = 0x60389e8u; recomp_jump(c, 0x60389eau); return;
}

void fn_060389ea(X86 *RECOMP_CTX c) {
    {   /* 060389ea PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60389eau; recomp_jump(c, 0x60389efu); return;
}

void fn_060389ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060389ef LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60389efu; recomp_jump(c, 0x60389f2u); return;
}

void fn_060389f2(X86 *RECOMP_CTX c) {
    {   /* 060389f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60389f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60389f2u; recomp_jump(c, 0x60389f8u); return;
}

void fn_060389f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060389f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60389f8u; recomp_jump(c, 0x60389feu); return;
}

void fn_060389fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060389fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x60389feu; recomp_jump(c, 0x6038a00u); return;
}

void fn_06038a00(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038a00 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038a00u; recomp_jump(c, 0x6038a03u); return;
}

void fn_06038a03(X86 *RECOMP_CTX c) {
    {   /* 06038a03 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a03u; recomp_jump(c, 0x6038a04u); return;
}

void fn_06038a04(X86 *RECOMP_CTX c) {
    {   /* 06038a04 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038a07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038a04u; recomp_jump(c, 0x6038a07u); return;
}

void fn_06038a07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038a07 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038a07u; recomp_jump(c, 0x6038a0au); return;
}

void fn_06038a0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038a0a MOV ESI,EAX */
    c->eip = 0x6038a0au; recomp_jump(c, 0x6038a0cu); return;
}

void fn_06038a0c(X86 *RECOMP_CTX c) {
    {   /* 06038a0c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038a12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038a0cu; recomp_jump(c, 0x6038a12u); return;
}

void fn_06038a12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038a12 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038a12u; recomp_jump(c, 0x6038a14u); return;
}

void fn_06038a14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038a14 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038a14u; recomp_jump(c, 0x6038a17u); return;
}

void fn_06038a17(X86 *RECOMP_CTX c) {
    {   /* 06038a17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a17u; recomp_jump(c, 0x6038a18u); return;
}

void fn_06038a18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038a18 MOV ECX,ESI */
    c->eip = 0x6038a18u; recomp_jump(c, 0x6038a1au); return;
}

void fn_06038a1a(X86 *RECOMP_CTX c) {
    {   /* 06038a1a CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6038a20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038a1au; recomp_jump(c, 0x6038a20u); return;
}

void fn_06038a20(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06038a20 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6038a20u; recomp_jump(c, 0x6038a23u); return;
}

void fn_06038a23(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038a23 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038a23u; recomp_jump(c, 0x6038a26u); return;
}

void fn_06038a26(X86 *RECOMP_CTX c) {
    {   /* 06038a26 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038a26u; recomp_jump(c, 0x6038a29u); return;
}

void fn_06038a29(X86 *RECOMP_CTX c) {
    {   /* 06038a29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a29u; recomp_jump(c, 0x6038a2au); return;
}

void fn_06038a2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038a2a MOV ECX,EDI */
    c->eip = 0x6038a2au; recomp_jump(c, 0x6038a2cu); return;
}

void fn_06038a2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038a2c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038a2cu; recomp_jump(c, 0x6038a33u); return;
}

void fn_06038a33(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038a33 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038a33u; recomp_jump(c, 0x6038a37u); return;
}

void fn_06038a37(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038a37 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038a37u; recomp_jump(c, 0x6038a3bu); return;
}

void fn_06038a3b(X86 *RECOMP_CTX c) {
    {   /* 06038a3b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038a40u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038a3bu; recomp_jump(c, 0x6038a40u); return;
}

void fn_06038a40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038a40 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038a40u; recomp_jump(c, 0x6038a43u); return;
}

void fn_06038a43(X86 *RECOMP_CTX c) {
    {   /* 06038a43 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038a48u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038a43u; recomp_jump(c, 0x6038a48u); return;
}

void fn_06038a48(X86 *RECOMP_CTX c) {
    {   /* 06038a48 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038a48u; recomp_jump(c, 0x6038a4cu); return;
}

void fn_06038a4c(X86 *RECOMP_CTX c) {
    {   /* 06038a4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038a4cu; recomp_jump(c, 0x6038a4du); return;
}

void fn_06038a4d(X86 *RECOMP_CTX c) {
    {   /* 06038a4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038a4du; recomp_jump(c, 0x6038a4eu); return;
}

void fn_06038a4e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038a4eu; recomp_jump(c, 0x6038a5cu); return; }  /* 06038a4e JNE 0x6038a5c */
    c->eip = 0x6038a4eu; recomp_jump(c, 0x6038a50u); return;
}

void fn_06038a50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038a50 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038a50u; recomp_jump(c, 0x6038a53u); return;
}

void fn_06038a53(X86 *RECOMP_CTX c) {
    {   /* 06038a53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a53u; recomp_jump(c, 0x6038a54u); return;
}

void fn_06038a54(X86 *RECOMP_CTX c) {
    {   /* 06038a54 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038a59u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038a54u; recomp_jump(c, 0x6038a59u); return;
}

void fn_06038a59(X86 *RECOMP_CTX c) {
    {   /* 06038a59 ADD ESP,0x4 */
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
    c->eip = 0x6038a59u; recomp_jump(c, 0x6038a5cu); return;
}

void fn_06038a5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038a5c MOV ESP,EBP */
    c->eip = 0x6038a5cu; recomp_jump(c, 0x6038a5eu); return;
}

void fn_06038a5e(X86 *RECOMP_CTX c) {
    {   /* 06038a5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038a5eu; recomp_jump(c, 0x6038a5fu); return;
}

void fn_06038a5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038a5f RET 0xc */
}

void fn_06038a70(X86 *RECOMP_CTX c) {
    {   /* 06038a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a70u; recomp_jump(c, 0x6038a71u); return;
}

void fn_06038a71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038a71 MOV EBP,ESP */
    c->eip = 0x6038a71u; recomp_jump(c, 0x6038a73u); return;
}

void fn_06038a73(X86 *RECOMP_CTX c) {
    {   /* 06038a73 SUB ESP,0x2c */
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
    c->eip = 0x6038a73u; recomp_jump(c, 0x6038a76u); return;
}

void fn_06038a76(X86 *RECOMP_CTX c) {
    {   /* 06038a76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a76u; recomp_jump(c, 0x6038a77u); return;
}

void fn_06038a77(X86 *RECOMP_CTX c) {
    {   /* 06038a77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a77u; recomp_jump(c, 0x6038a78u); return;
}

void fn_06038a78(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038a78 MOV EDI,ECX */
    c->eip = 0x6038a78u; recomp_jump(c, 0x6038a7au); return;
}

void fn_06038a7a(X86 *RECOMP_CTX c) {
    {   /* 06038a7a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a7au; recomp_jump(c, 0x6038a7fu); return;
}

void fn_06038a7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038a7f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038a7fu; recomp_jump(c, 0x6038a82u); return;
}

void fn_06038a82(X86 *RECOMP_CTX c) {
    {   /* 06038a82 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038a88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038a82u; recomp_jump(c, 0x6038a88u); return;
}

void fn_06038a88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038a88 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038a88u; recomp_jump(c, 0x6038a8eu); return;
}

void fn_06038a8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038a8e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038a8eu; recomp_jump(c, 0x6038a90u); return;
}

void fn_06038a90(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038a90 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038a90u; recomp_jump(c, 0x6038a93u); return;
}

void fn_06038a93(X86 *RECOMP_CTX c) {
    {   /* 06038a93 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038a93u; recomp_jump(c, 0x6038a94u); return;
}

void fn_06038a94(X86 *RECOMP_CTX c) {
    {   /* 06038a94 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038a97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038a94u; recomp_jump(c, 0x6038a97u); return;
}

void fn_06038a97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038a97 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038a97u; recomp_jump(c, 0x6038a9au); return;
}

void fn_06038a9a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038a9a MOV ESI,EAX */
    c->eip = 0x6038a9au; recomp_jump(c, 0x6038a9cu); return;
}

void fn_06038a9c(X86 *RECOMP_CTX c) {
    {   /* 06038a9c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038aa2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038a9cu; recomp_jump(c, 0x6038aa2u); return;
}

void fn_06038aa2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038aa2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038aa2u; recomp_jump(c, 0x6038aa4u); return;
}

void fn_06038aa4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038aa4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038aa4u; recomp_jump(c, 0x6038aa7u); return;
}

void fn_06038aa7(X86 *RECOMP_CTX c) {
    {   /* 06038aa7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038aa7u; recomp_jump(c, 0x6038aa8u); return;
}

void fn_06038aa8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038aa8 MOV ECX,ESI */
    c->eip = 0x6038aa8u; recomp_jump(c, 0x6038aaau); return;
}

void fn_06038aaa(X86 *RECOMP_CTX c) {
    {   /* 06038aaa CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6038ab0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038aaau; recomp_jump(c, 0x6038ab0u); return;
}

void fn_06038ab0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038ab0 FLD float ptr [EAX] */
    c->eip = 0x6038ab0u; recomp_jump(c, 0x6038ab2u); return;
}

void fn_06038ab2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038ab2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038ab2u; recomp_jump(c, 0x6038ab5u); return;
}

void fn_06038ab5(X86 *RECOMP_CTX c) {
    {   /* 06038ab5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038ab5u; recomp_jump(c, 0x6038ab8u); return;
}

void fn_06038ab8(X86 *RECOMP_CTX c) {
    {   /* 06038ab8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ab8u; recomp_jump(c, 0x6038ab9u); return;
}

void fn_06038ab9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038ab9 MOV ECX,EDI */
    c->eip = 0x6038ab9u; recomp_jump(c, 0x6038abbu); return;
}

void fn_06038abb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038abb MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038abbu; recomp_jump(c, 0x6038ac2u); return;
}

void fn_06038ac2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038ac2 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038ac2u; recomp_jump(c, 0x6038ac6u); return;
}

void fn_06038ac6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038ac6 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038ac6u; recomp_jump(c, 0x6038acau); return;
}

void fn_06038aca(X86 *RECOMP_CTX c) {
    {   /* 06038aca CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038acfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038acau; recomp_jump(c, 0x6038acfu); return;
}

void fn_06038acf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038acf LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038acfu; recomp_jump(c, 0x6038ad2u); return;
}

void fn_06038ad2(X86 *RECOMP_CTX c) {
    {   /* 06038ad2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ad7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038ad2u; recomp_jump(c, 0x6038ad7u); return;
}

void fn_06038ad7(X86 *RECOMP_CTX c) {
    {   /* 06038ad7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038ad7u; recomp_jump(c, 0x6038adbu); return;
}

void fn_06038adb(X86 *RECOMP_CTX c) {
    {   /* 06038adb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038adbu; recomp_jump(c, 0x6038adcu); return;
}

void fn_06038adc(X86 *RECOMP_CTX c) {
    {   /* 06038adc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038adcu; recomp_jump(c, 0x6038addu); return;
}

void fn_06038add(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038addu; recomp_jump(c, 0x6038aebu); return; }  /* 06038add JNE 0x6038aeb */
    c->eip = 0x6038addu; recomp_jump(c, 0x6038adfu); return;
}

void fn_06038adf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038adf MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038adfu; recomp_jump(c, 0x6038ae2u); return;
}

void fn_06038ae2(X86 *RECOMP_CTX c) {
    {   /* 06038ae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ae2u; recomp_jump(c, 0x6038ae3u); return;
}

void fn_06038ae3(X86 *RECOMP_CTX c) {
    {   /* 06038ae3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ae8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038ae3u; recomp_jump(c, 0x6038ae8u); return;
}

void fn_06038ae8(X86 *RECOMP_CTX c) {
    {   /* 06038ae8 ADD ESP,0x4 */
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
    c->eip = 0x6038ae8u; recomp_jump(c, 0x6038aebu); return;
}

void fn_06038aeb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038aeb MOV ESP,EBP */
    c->eip = 0x6038aebu; recomp_jump(c, 0x6038aedu); return;
}

void fn_06038aed(X86 *RECOMP_CTX c) {
    {   /* 06038aed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038aedu; recomp_jump(c, 0x6038aeeu); return;
}

void fn_06038aee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038aee RET 0xc */
}

void fn_06038b00(X86 *RECOMP_CTX c) {
    {   /* 06038b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b00u; recomp_jump(c, 0x6038b01u); return;
}

void fn_06038b01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038b01 MOV EBP,ESP */
    c->eip = 0x6038b01u; recomp_jump(c, 0x6038b03u); return;
}

void fn_06038b03(X86 *RECOMP_CTX c) {
    {   /* 06038b03 SUB ESP,0x2c */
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
    c->eip = 0x6038b03u; recomp_jump(c, 0x6038b06u); return;
}

void fn_06038b06(X86 *RECOMP_CTX c) {
    {   /* 06038b06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b06u; recomp_jump(c, 0x6038b07u); return;
}

void fn_06038b07(X86 *RECOMP_CTX c) {
    {   /* 06038b07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b07u; recomp_jump(c, 0x6038b08u); return;
}

void fn_06038b08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038b08 MOV EDI,ECX */
    c->eip = 0x6038b08u; recomp_jump(c, 0x6038b0au); return;
}

void fn_06038b0a(X86 *RECOMP_CTX c) {
    {   /* 06038b0a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b0au; recomp_jump(c, 0x6038b0fu); return;
}

void fn_06038b0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038b0f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038b0fu; recomp_jump(c, 0x6038b12u); return;
}

void fn_06038b12(X86 *RECOMP_CTX c) {
    {   /* 06038b12 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038b18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038b12u; recomp_jump(c, 0x6038b18u); return;
}

void fn_06038b18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038b18 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038b18u; recomp_jump(c, 0x6038b1eu); return;
}

void fn_06038b1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038b1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038b1eu; recomp_jump(c, 0x6038b20u); return;
}

void fn_06038b20(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038b20 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038b20u; recomp_jump(c, 0x6038b23u); return;
}

void fn_06038b23(X86 *RECOMP_CTX c) {
    {   /* 06038b23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b23u; recomp_jump(c, 0x6038b24u); return;
}

void fn_06038b24(X86 *RECOMP_CTX c) {
    {   /* 06038b24 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038b27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038b24u; recomp_jump(c, 0x6038b27u); return;
}

void fn_06038b27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038b27 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038b27u; recomp_jump(c, 0x6038b2au); return;
}

void fn_06038b2a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038b2a MOV ESI,EAX */
    c->eip = 0x6038b2au; recomp_jump(c, 0x6038b2cu); return;
}

void fn_06038b2c(X86 *RECOMP_CTX c) {
    {   /* 06038b2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038b32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038b2cu; recomp_jump(c, 0x6038b32u); return;
}

void fn_06038b32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038b32 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038b32u; recomp_jump(c, 0x6038b34u); return;
}

void fn_06038b34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038b34 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038b34u; recomp_jump(c, 0x6038b37u); return;
}

void fn_06038b37(X86 *RECOMP_CTX c) {
    {   /* 06038b37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b37u; recomp_jump(c, 0x6038b38u); return;
}

void fn_06038b38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038b38 MOV ECX,ESI */
    c->eip = 0x6038b38u; recomp_jump(c, 0x6038b3au); return;
}

void fn_06038b3a(X86 *RECOMP_CTX c) {
    {   /* 06038b3a CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038b40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038b3au; recomp_jump(c, 0x6038b40u); return;
}

void fn_06038b40(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038b40 FLD float ptr [EAX] */
    c->eip = 0x6038b40u; recomp_jump(c, 0x6038b42u); return;
}

void fn_06038b42(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038b42 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038b42u; recomp_jump(c, 0x6038b45u); return;
}

void fn_06038b45(X86 *RECOMP_CTX c) {
    {   /* 06038b45 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038b45u; recomp_jump(c, 0x6038b48u); return;
}

void fn_06038b48(X86 *RECOMP_CTX c) {
    {   /* 06038b48 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b48u; recomp_jump(c, 0x6038b49u); return;
}

void fn_06038b49(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038b49 MOV ECX,EDI */
    c->eip = 0x6038b49u; recomp_jump(c, 0x6038b4bu); return;
}

void fn_06038b4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038b4b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038b4bu; recomp_jump(c, 0x6038b52u); return;
}

void fn_06038b52(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038b52 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038b52u; recomp_jump(c, 0x6038b56u); return;
}

void fn_06038b56(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038b56 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038b56u; recomp_jump(c, 0x6038b5au); return;
}

void fn_06038b5a(X86 *RECOMP_CTX c) {
    {   /* 06038b5a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038b5fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038b5au; recomp_jump(c, 0x6038b5fu); return;
}

void fn_06038b5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038b5f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038b5fu; recomp_jump(c, 0x6038b62u); return;
}

void fn_06038b62(X86 *RECOMP_CTX c) {
    {   /* 06038b62 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038b67u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038b62u; recomp_jump(c, 0x6038b67u); return;
}

void fn_06038b67(X86 *RECOMP_CTX c) {
    {   /* 06038b67 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038b67u; recomp_jump(c, 0x6038b6bu); return;
}

void fn_06038b6b(X86 *RECOMP_CTX c) {
    {   /* 06038b6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038b6bu; recomp_jump(c, 0x6038b6cu); return;
}

void fn_06038b6c(X86 *RECOMP_CTX c) {
    {   /* 06038b6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038b6cu; recomp_jump(c, 0x6038b6du); return;
}

void fn_06038b6d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038b6du; recomp_jump(c, 0x6038b7bu); return; }  /* 06038b6d JNE 0x6038b7b */
    c->eip = 0x6038b6du; recomp_jump(c, 0x6038b6fu); return;
}

void fn_06038b6f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038b6f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038b6fu; recomp_jump(c, 0x6038b72u); return;
}

void fn_06038b72(X86 *RECOMP_CTX c) {
    {   /* 06038b72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b72u; recomp_jump(c, 0x6038b73u); return;
}

void fn_06038b73(X86 *RECOMP_CTX c) {
    {   /* 06038b73 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038b78u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038b73u; recomp_jump(c, 0x6038b78u); return;
}

void fn_06038b78(X86 *RECOMP_CTX c) {
    {   /* 06038b78 ADD ESP,0x4 */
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
    c->eip = 0x6038b78u; recomp_jump(c, 0x6038b7bu); return;
}

void fn_06038b7b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038b7b MOV ESP,EBP */
    c->eip = 0x6038b7bu; recomp_jump(c, 0x6038b7du); return;
}

void fn_06038b7d(X86 *RECOMP_CTX c) {
    {   /* 06038b7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038b7du; recomp_jump(c, 0x6038b7eu); return;
}

void fn_06038b7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038b7e RET 0xc */
}

void fn_06038b90(X86 *RECOMP_CTX c) {
    {   /* 06038b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b90u; recomp_jump(c, 0x6038b91u); return;
}

void fn_06038b91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038b91 MOV EBP,ESP */
    c->eip = 0x6038b91u; recomp_jump(c, 0x6038b93u); return;
}

void fn_06038b93(X86 *RECOMP_CTX c) {
    {   /* 06038b93 SUB ESP,0x2c */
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
    c->eip = 0x6038b93u; recomp_jump(c, 0x6038b96u); return;
}

void fn_06038b96(X86 *RECOMP_CTX c) {
    {   /* 06038b96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b96u; recomp_jump(c, 0x6038b97u); return;
}

void fn_06038b97(X86 *RECOMP_CTX c) {
    {   /* 06038b97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b97u; recomp_jump(c, 0x6038b98u); return;
}

void fn_06038b98(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038b98 MOV EDI,ECX */
    c->eip = 0x6038b98u; recomp_jump(c, 0x6038b9au); return;
}

void fn_06038b9a(X86 *RECOMP_CTX c) {
    {   /* 06038b9a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038b9au; recomp_jump(c, 0x6038b9fu); return;
}

void fn_06038b9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038b9f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038b9fu; recomp_jump(c, 0x6038ba2u); return;
}

void fn_06038ba2(X86 *RECOMP_CTX c) {
    {   /* 06038ba2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038ba8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038ba2u; recomp_jump(c, 0x6038ba8u); return;
}

void fn_06038ba8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038ba8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038ba8u; recomp_jump(c, 0x6038baeu); return;
}

void fn_06038bae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038bae MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038baeu; recomp_jump(c, 0x6038bb0u); return;
}

void fn_06038bb0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038bb0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038bb0u; recomp_jump(c, 0x6038bb3u); return;
}

void fn_06038bb3(X86 *RECOMP_CTX c) {
    {   /* 06038bb3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038bb3u; recomp_jump(c, 0x6038bb4u); return;
}

void fn_06038bb4(X86 *RECOMP_CTX c) {
    {   /* 06038bb4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038bb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038bb4u; recomp_jump(c, 0x6038bb7u); return;
}

void fn_06038bb7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038bb7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038bb7u; recomp_jump(c, 0x6038bbau); return;
}

void fn_06038bba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038bba MOV ESI,EAX */
    c->eip = 0x6038bbau; recomp_jump(c, 0x6038bbcu); return;
}

void fn_06038bbc(X86 *RECOMP_CTX c) {
    {   /* 06038bbc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038bc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038bbcu; recomp_jump(c, 0x6038bc2u); return;
}

void fn_06038bc2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038bc2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038bc2u; recomp_jump(c, 0x6038bc4u); return;
}

void fn_06038bc4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038bc4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038bc4u; recomp_jump(c, 0x6038bc7u); return;
}

void fn_06038bc7(X86 *RECOMP_CTX c) {
    {   /* 06038bc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038bc7u; recomp_jump(c, 0x6038bc8u); return;
}

void fn_06038bc8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038bc8 MOV ECX,ESI */
    c->eip = 0x6038bc8u; recomp_jump(c, 0x6038bcau); return;
}

void fn_06038bca(X86 *RECOMP_CTX c) {
    {   /* 06038bca CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6038bd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038bcau; recomp_jump(c, 0x6038bd0u); return;
}

void fn_06038bd0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038bd0 FLD float ptr [EAX] */
    c->eip = 0x6038bd0u; recomp_jump(c, 0x6038bd2u); return;
}

void fn_06038bd2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038bd2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038bd2u; recomp_jump(c, 0x6038bd5u); return;
}

void fn_06038bd5(X86 *RECOMP_CTX c) {
    {   /* 06038bd5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038bd5u; recomp_jump(c, 0x6038bd8u); return;
}

void fn_06038bd8(X86 *RECOMP_CTX c) {
    {   /* 06038bd8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038bd8u; recomp_jump(c, 0x6038bd9u); return;
}

void fn_06038bd9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038bd9 MOV ECX,EDI */
    c->eip = 0x6038bd9u; recomp_jump(c, 0x6038bdbu); return;
}

void fn_06038bdb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038bdb MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038bdbu; recomp_jump(c, 0x6038be2u); return;
}

void fn_06038be2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038be2 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038be2u; recomp_jump(c, 0x6038be6u); return;
}

void fn_06038be6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038be6 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038be6u; recomp_jump(c, 0x6038beau); return;
}

void fn_06038bea(X86 *RECOMP_CTX c) {
    {   /* 06038bea CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038befu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038beau; recomp_jump(c, 0x6038befu); return;
}

void fn_06038bef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038bef LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038befu; recomp_jump(c, 0x6038bf2u); return;
}

void fn_06038bf2(X86 *RECOMP_CTX c) {
    {   /* 06038bf2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038bf7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038bf2u; recomp_jump(c, 0x6038bf7u); return;
}

void fn_06038bf7(X86 *RECOMP_CTX c) {
    {   /* 06038bf7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038bf7u; recomp_jump(c, 0x6038bfbu); return;
}

void fn_06038bfb(X86 *RECOMP_CTX c) {
    {   /* 06038bfb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038bfbu; recomp_jump(c, 0x6038bfcu); return;
}

void fn_06038bfc(X86 *RECOMP_CTX c) {
    {   /* 06038bfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038bfcu; recomp_jump(c, 0x6038bfdu); return;
}

void fn_06038bfd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038bfdu; recomp_jump(c, 0x6038c0bu); return; }  /* 06038bfd JNE 0x6038c0b */
    c->eip = 0x6038bfdu; recomp_jump(c, 0x6038bffu); return;
}

void fn_06038bff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038bff MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038bffu; recomp_jump(c, 0x6038c02u); return;
}

void fn_06038c02(X86 *RECOMP_CTX c) {
    {   /* 06038c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c02u; recomp_jump(c, 0x6038c03u); return;
}

void fn_06038c03(X86 *RECOMP_CTX c) {
    {   /* 06038c03 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038c08u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038c03u; recomp_jump(c, 0x6038c08u); return;
}

void fn_06038c08(X86 *RECOMP_CTX c) {
    {   /* 06038c08 ADD ESP,0x4 */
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
    c->eip = 0x6038c08u; recomp_jump(c, 0x6038c0bu); return;
}

void fn_06038c0b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038c0b MOV ESP,EBP */
    c->eip = 0x6038c0bu; recomp_jump(c, 0x6038c0du); return;
}

void fn_06038c0d(X86 *RECOMP_CTX c) {
    {   /* 06038c0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038c0du; recomp_jump(c, 0x6038c0eu); return;
}

void fn_06038c0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038c0e RET 0xc */
}

void fn_06038c20(X86 *RECOMP_CTX c) {
    {   /* 06038c20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c20u; recomp_jump(c, 0x6038c21u); return;
}

void fn_06038c21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038c21 MOV EBP,ESP */
    c->eip = 0x6038c21u; recomp_jump(c, 0x6038c23u); return;
}

void fn_06038c23(X86 *RECOMP_CTX c) {
    {   /* 06038c23 SUB ESP,0x2c */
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
    c->eip = 0x6038c23u; recomp_jump(c, 0x6038c26u); return;
}

void fn_06038c26(X86 *RECOMP_CTX c) {
    {   /* 06038c26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c26u; recomp_jump(c, 0x6038c27u); return;
}

void fn_06038c27(X86 *RECOMP_CTX c) {
    {   /* 06038c27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c27u; recomp_jump(c, 0x6038c28u); return;
}

void fn_06038c28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038c28 MOV EDI,ECX */
    c->eip = 0x6038c28u; recomp_jump(c, 0x6038c2au); return;
}

void fn_06038c2a(X86 *RECOMP_CTX c) {
    {   /* 06038c2a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c2au; recomp_jump(c, 0x6038c2fu); return;
}

void fn_06038c2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038c2f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038c2fu; recomp_jump(c, 0x6038c32u); return;
}

void fn_06038c32(X86 *RECOMP_CTX c) {
    {   /* 06038c32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038c38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038c32u; recomp_jump(c, 0x6038c38u); return;
}

void fn_06038c38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038c38 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038c38u; recomp_jump(c, 0x6038c3eu); return;
}

void fn_06038c3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038c3e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038c3eu; recomp_jump(c, 0x6038c40u); return;
}

void fn_06038c40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038c40 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038c40u; recomp_jump(c, 0x6038c43u); return;
}

void fn_06038c43(X86 *RECOMP_CTX c) {
    {   /* 06038c43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c43u; recomp_jump(c, 0x6038c44u); return;
}

void fn_06038c44(X86 *RECOMP_CTX c) {
    {   /* 06038c44 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038c47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038c44u; recomp_jump(c, 0x6038c47u); return;
}

void fn_06038c47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038c47 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038c47u; recomp_jump(c, 0x6038c4au); return;
}

void fn_06038c4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038c4a MOV ESI,EAX */
    c->eip = 0x6038c4au; recomp_jump(c, 0x6038c4cu); return;
}

void fn_06038c4c(X86 *RECOMP_CTX c) {
    {   /* 06038c4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038c52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038c4cu; recomp_jump(c, 0x6038c52u); return;
}

void fn_06038c52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038c52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038c52u; recomp_jump(c, 0x6038c54u); return;
}

void fn_06038c54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038c54 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038c54u; recomp_jump(c, 0x6038c57u); return;
}

void fn_06038c57(X86 *RECOMP_CTX c) {
    {   /* 06038c57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c57u; recomp_jump(c, 0x6038c58u); return;
}

void fn_06038c58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038c58 MOV ECX,ESI */
    c->eip = 0x6038c58u; recomp_jump(c, 0x6038c5au); return;
}

void fn_06038c5a(X86 *RECOMP_CTX c) {
    {   /* 06038c5a CALL dword ptr [EAX + 0x104] */
        uint32_t t_ = rd32((c->r[0] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038c60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038c5au; recomp_jump(c, 0x6038c60u); return;
}

void fn_06038c60(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038c60 FLD float ptr [EAX] */
    c->eip = 0x6038c60u; recomp_jump(c, 0x6038c62u); return;
}

void fn_06038c62(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038c62 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038c62u; recomp_jump(c, 0x6038c65u); return;
}

void fn_06038c65(X86 *RECOMP_CTX c) {
    {   /* 06038c65 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038c65u; recomp_jump(c, 0x6038c68u); return;
}

void fn_06038c68(X86 *RECOMP_CTX c) {
    {   /* 06038c68 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c68u; recomp_jump(c, 0x6038c69u); return;
}

void fn_06038c69(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038c69 MOV ECX,EDI */
    c->eip = 0x6038c69u; recomp_jump(c, 0x6038c6bu); return;
}

void fn_06038c6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038c6b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038c6bu; recomp_jump(c, 0x6038c72u); return;
}

void fn_06038c72(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038c72 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038c72u; recomp_jump(c, 0x6038c76u); return;
}

void fn_06038c76(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038c76 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038c76u; recomp_jump(c, 0x6038c7au); return;
}

void fn_06038c7a(X86 *RECOMP_CTX c) {
    {   /* 06038c7a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038c7fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038c7au; recomp_jump(c, 0x6038c7fu); return;
}

void fn_06038c7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038c7f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038c7fu; recomp_jump(c, 0x6038c82u); return;
}

void fn_06038c82(X86 *RECOMP_CTX c) {
    {   /* 06038c82 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038c87u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038c82u; recomp_jump(c, 0x6038c87u); return;
}

void fn_06038c87(X86 *RECOMP_CTX c) {
    {   /* 06038c87 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038c87u; recomp_jump(c, 0x6038c8bu); return;
}

void fn_06038c8b(X86 *RECOMP_CTX c) {
    {   /* 06038c8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038c8bu; recomp_jump(c, 0x6038c8cu); return;
}

void fn_06038c8c(X86 *RECOMP_CTX c) {
    {   /* 06038c8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038c8cu; recomp_jump(c, 0x6038c8du); return;
}

void fn_06038c8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038c8du; recomp_jump(c, 0x6038c9bu); return; }  /* 06038c8d JNE 0x6038c9b */
    c->eip = 0x6038c8du; recomp_jump(c, 0x6038c8fu); return;
}

void fn_06038c8f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038c8f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038c8fu; recomp_jump(c, 0x6038c92u); return;
}

void fn_06038c92(X86 *RECOMP_CTX c) {
    {   /* 06038c92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038c92u; recomp_jump(c, 0x6038c93u); return;
}

void fn_06038c93(X86 *RECOMP_CTX c) {
    {   /* 06038c93 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038c98u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038c93u; recomp_jump(c, 0x6038c98u); return;
}

void fn_06038c98(X86 *RECOMP_CTX c) {
    {   /* 06038c98 ADD ESP,0x4 */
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
    c->eip = 0x6038c98u; recomp_jump(c, 0x6038c9bu); return;
}

void fn_06038c9b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038c9b MOV ESP,EBP */
    c->eip = 0x6038c9bu; recomp_jump(c, 0x6038c9du); return;
}

void fn_06038c9d(X86 *RECOMP_CTX c) {
    {   /* 06038c9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038c9du; recomp_jump(c, 0x6038c9eu); return;
}

void fn_06038c9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038c9e RET 0xc */
}

void fn_06038cb0(X86 *RECOMP_CTX c) {
    {   /* 06038cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038cb0u; recomp_jump(c, 0x6038cb1u); return;
}

void fn_06038cb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038cb1 MOV EBP,ESP */
    c->eip = 0x6038cb1u; recomp_jump(c, 0x6038cb3u); return;
}

void fn_06038cb3(X86 *RECOMP_CTX c) {
    {   /* 06038cb3 SUB ESP,0x2c */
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
    c->eip = 0x6038cb3u; recomp_jump(c, 0x6038cb6u); return;
}

void fn_06038cb6(X86 *RECOMP_CTX c) {
    {   /* 06038cb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038cb6u; recomp_jump(c, 0x6038cb7u); return;
}

void fn_06038cb7(X86 *RECOMP_CTX c) {
    {   /* 06038cb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038cb7u; recomp_jump(c, 0x6038cb8u); return;
}

void fn_06038cb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038cb8 MOV EDI,ECX */
    c->eip = 0x6038cb8u; recomp_jump(c, 0x6038cbau); return;
}

void fn_06038cba(X86 *RECOMP_CTX c) {
    {   /* 06038cba PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038cbau; recomp_jump(c, 0x6038cbfu); return;
}

void fn_06038cbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038cbf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038cbfu; recomp_jump(c, 0x6038cc2u); return;
}

void fn_06038cc2(X86 *RECOMP_CTX c) {
    {   /* 06038cc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038cc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038cc2u; recomp_jump(c, 0x6038cc8u); return;
}

void fn_06038cc8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038cc8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038cc8u; recomp_jump(c, 0x6038cceu); return;
}

void fn_06038cce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038cce MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038cceu; recomp_jump(c, 0x6038cd0u); return;
}

void fn_06038cd0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038cd0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038cd0u; recomp_jump(c, 0x6038cd3u); return;
}

void fn_06038cd3(X86 *RECOMP_CTX c) {
    {   /* 06038cd3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038cd3u; recomp_jump(c, 0x6038cd4u); return;
}

void fn_06038cd4(X86 *RECOMP_CTX c) {
    {   /* 06038cd4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038cd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038cd4u; recomp_jump(c, 0x6038cd7u); return;
}

void fn_06038cd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038cd7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038cd7u; recomp_jump(c, 0x6038cdau); return;
}

void fn_06038cda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038cda MOV ESI,EAX */
    c->eip = 0x6038cdau; recomp_jump(c, 0x6038cdcu); return;
}

void fn_06038cdc(X86 *RECOMP_CTX c) {
    {   /* 06038cdc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038ce2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038cdcu; recomp_jump(c, 0x6038ce2u); return;
}

void fn_06038ce2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038ce2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038ce2u; recomp_jump(c, 0x6038ce4u); return;
}

void fn_06038ce4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038ce4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038ce4u; recomp_jump(c, 0x6038ce7u); return;
}

void fn_06038ce7(X86 *RECOMP_CTX c) {
    {   /* 06038ce7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ce7u; recomp_jump(c, 0x6038ce8u); return;
}

void fn_06038ce8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038ce8 MOV ECX,ESI */
    c->eip = 0x6038ce8u; recomp_jump(c, 0x6038ceau); return;
}

void fn_06038cea(X86 *RECOMP_CTX c) {
    {   /* 06038cea CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6038cf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038ceau; recomp_jump(c, 0x6038cf0u); return;
}

void fn_06038cf0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038cf0 FLD float ptr [EAX] */
    c->eip = 0x6038cf0u; recomp_jump(c, 0x6038cf2u); return;
}

void fn_06038cf2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038cf2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038cf2u; recomp_jump(c, 0x6038cf5u); return;
}

void fn_06038cf5(X86 *RECOMP_CTX c) {
    {   /* 06038cf5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038cf5u; recomp_jump(c, 0x6038cf8u); return;
}

void fn_06038cf8(X86 *RECOMP_CTX c) {
    {   /* 06038cf8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038cf8u; recomp_jump(c, 0x6038cf9u); return;
}

void fn_06038cf9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038cf9 MOV ECX,EDI */
    c->eip = 0x6038cf9u; recomp_jump(c, 0x6038cfbu); return;
}

void fn_06038cfb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038cfb MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038cfbu; recomp_jump(c, 0x6038d02u); return;
}

void fn_06038d02(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038d02 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038d02u; recomp_jump(c, 0x6038d06u); return;
}

void fn_06038d06(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038d06 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038d06u; recomp_jump(c, 0x6038d0au); return;
}

void fn_06038d0a(X86 *RECOMP_CTX c) {
    {   /* 06038d0a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038d0fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038d0au; recomp_jump(c, 0x6038d0fu); return;
}

void fn_06038d0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038d0f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038d0fu; recomp_jump(c, 0x6038d12u); return;
}

void fn_06038d12(X86 *RECOMP_CTX c) {
    {   /* 06038d12 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038d17u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038d12u; recomp_jump(c, 0x6038d17u); return;
}

void fn_06038d17(X86 *RECOMP_CTX c) {
    {   /* 06038d17 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038d17u; recomp_jump(c, 0x6038d1bu); return;
}

void fn_06038d1b(X86 *RECOMP_CTX c) {
    {   /* 06038d1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038d1bu; recomp_jump(c, 0x6038d1cu); return;
}

void fn_06038d1c(X86 *RECOMP_CTX c) {
    {   /* 06038d1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038d1cu; recomp_jump(c, 0x6038d1du); return;
}

void fn_06038d1d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038d1du; recomp_jump(c, 0x6038d2bu); return; }  /* 06038d1d JNE 0x6038d2b */
    c->eip = 0x6038d1du; recomp_jump(c, 0x6038d1fu); return;
}

void fn_06038d1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038d1f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038d1fu; recomp_jump(c, 0x6038d22u); return;
}

void fn_06038d22(X86 *RECOMP_CTX c) {
    {   /* 06038d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d22u; recomp_jump(c, 0x6038d23u); return;
}

void fn_06038d23(X86 *RECOMP_CTX c) {
    {   /* 06038d23 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038d28u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038d23u; recomp_jump(c, 0x6038d28u); return;
}

void fn_06038d28(X86 *RECOMP_CTX c) {
    {   /* 06038d28 ADD ESP,0x4 */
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
    c->eip = 0x6038d28u; recomp_jump(c, 0x6038d2bu); return;
}

void fn_06038d2b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038d2b MOV ESP,EBP */
    c->eip = 0x6038d2bu; recomp_jump(c, 0x6038d2du); return;
}

void fn_06038d2d(X86 *RECOMP_CTX c) {
    {   /* 06038d2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038d2du; recomp_jump(c, 0x6038d2eu); return;
}

void fn_06038d2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038d2e RET 0xc */
}

void fn_06038d40(X86 *RECOMP_CTX c) {
    {   /* 06038d40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d40u; recomp_jump(c, 0x6038d41u); return;
}

void fn_06038d41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038d41 MOV EBP,ESP */
    c->eip = 0x6038d41u; recomp_jump(c, 0x6038d43u); return;
}

void fn_06038d43(X86 *RECOMP_CTX c) {
    {   /* 06038d43 SUB ESP,0x2c */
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
    c->eip = 0x6038d43u; recomp_jump(c, 0x6038d46u); return;
}

void fn_06038d46(X86 *RECOMP_CTX c) {
    {   /* 06038d46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d46u; recomp_jump(c, 0x6038d47u); return;
}

void fn_06038d47(X86 *RECOMP_CTX c) {
    {   /* 06038d47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d47u; recomp_jump(c, 0x6038d48u); return;
}

void fn_06038d48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038d48 MOV EDI,ECX */
    c->eip = 0x6038d48u; recomp_jump(c, 0x6038d4au); return;
}

void fn_06038d4a(X86 *RECOMP_CTX c) {
    {   /* 06038d4a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d4au; recomp_jump(c, 0x6038d4fu); return;
}

void fn_06038d4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038d4f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038d4fu; recomp_jump(c, 0x6038d52u); return;
}

void fn_06038d52(X86 *RECOMP_CTX c) {
    {   /* 06038d52 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038d58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038d52u; recomp_jump(c, 0x6038d58u); return;
}

void fn_06038d58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038d58 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038d58u; recomp_jump(c, 0x6038d5eu); return;
}

void fn_06038d5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038d5e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038d5eu; recomp_jump(c, 0x6038d60u); return;
}

void fn_06038d60(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038d60 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038d60u; recomp_jump(c, 0x6038d63u); return;
}

void fn_06038d63(X86 *RECOMP_CTX c) {
    {   /* 06038d63 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d63u; recomp_jump(c, 0x6038d64u); return;
}

void fn_06038d64(X86 *RECOMP_CTX c) {
    {   /* 06038d64 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038d67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038d64u; recomp_jump(c, 0x6038d67u); return;
}

void fn_06038d67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038d67 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038d67u; recomp_jump(c, 0x6038d6au); return;
}

void fn_06038d6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038d6a MOV ESI,EAX */
    c->eip = 0x6038d6au; recomp_jump(c, 0x6038d6cu); return;
}

void fn_06038d6c(X86 *RECOMP_CTX c) {
    {   /* 06038d6c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038d72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038d6cu; recomp_jump(c, 0x6038d72u); return;
}

void fn_06038d72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038d72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038d72u; recomp_jump(c, 0x6038d74u); return;
}

void fn_06038d74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038d74 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038d74u; recomp_jump(c, 0x6038d77u); return;
}

void fn_06038d77(X86 *RECOMP_CTX c) {
    {   /* 06038d77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d77u; recomp_jump(c, 0x6038d78u); return;
}

void fn_06038d78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038d78 MOV ECX,ESI */
    c->eip = 0x6038d78u; recomp_jump(c, 0x6038d7au); return;
}

void fn_06038d7a(X86 *RECOMP_CTX c) {
    {   /* 06038d7a CALL dword ptr [EAX + 0x114] */
        uint32_t t_ = rd32((c->r[0] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038d80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038d7au; recomp_jump(c, 0x6038d80u); return;
}

void fn_06038d80(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038d80 FLD float ptr [EAX] */
    c->eip = 0x6038d80u; recomp_jump(c, 0x6038d82u); return;
}

void fn_06038d82(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038d82 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038d82u; recomp_jump(c, 0x6038d85u); return;
}

void fn_06038d85(X86 *RECOMP_CTX c) {
    {   /* 06038d85 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038d85u; recomp_jump(c, 0x6038d88u); return;
}

void fn_06038d88(X86 *RECOMP_CTX c) {
    {   /* 06038d88 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038d88u; recomp_jump(c, 0x6038d89u); return;
}

void fn_06038d89(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038d89 MOV ECX,EDI */
    c->eip = 0x6038d89u; recomp_jump(c, 0x6038d8bu); return;
}

void fn_06038d8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038d8b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038d8bu; recomp_jump(c, 0x6038d92u); return;
}

void fn_06038d92(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038d92 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038d92u; recomp_jump(c, 0x6038d96u); return;
}

void fn_06038d96(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038d96 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038d96u; recomp_jump(c, 0x6038d9au); return;
}

void fn_06038d9a(X86 *RECOMP_CTX c) {
    {   /* 06038d9a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038d9fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038d9au; recomp_jump(c, 0x6038d9fu); return;
}

void fn_06038d9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038d9f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038d9fu; recomp_jump(c, 0x6038da2u); return;
}

void fn_06038da2(X86 *RECOMP_CTX c) {
    {   /* 06038da2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038da7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038da2u; recomp_jump(c, 0x6038da7u); return;
}

void fn_06038da7(X86 *RECOMP_CTX c) {
    {   /* 06038da7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038da7u; recomp_jump(c, 0x6038dabu); return;
}

void fn_06038dab(X86 *RECOMP_CTX c) {
    {   /* 06038dab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038dabu; recomp_jump(c, 0x6038dacu); return;
}

void fn_06038dac(X86 *RECOMP_CTX c) {
    {   /* 06038dac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038dacu; recomp_jump(c, 0x6038dadu); return;
}

void fn_06038dad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038dadu; recomp_jump(c, 0x6038dbbu); return; }  /* 06038dad JNE 0x6038dbb */
    c->eip = 0x6038dadu; recomp_jump(c, 0x6038dafu); return;
}

void fn_06038daf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038daf MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038dafu; recomp_jump(c, 0x6038db2u); return;
}

void fn_06038db2(X86 *RECOMP_CTX c) {
    {   /* 06038db2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038db2u; recomp_jump(c, 0x6038db3u); return;
}

void fn_06038db3(X86 *RECOMP_CTX c) {
    {   /* 06038db3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038db8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038db3u; recomp_jump(c, 0x6038db8u); return;
}

void fn_06038db8(X86 *RECOMP_CTX c) {
    {   /* 06038db8 ADD ESP,0x4 */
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
    c->eip = 0x6038db8u; recomp_jump(c, 0x6038dbbu); return;
}

void fn_06038dbb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038dbb MOV ESP,EBP */
    c->eip = 0x6038dbbu; recomp_jump(c, 0x6038dbdu); return;
}

void fn_06038dbd(X86 *RECOMP_CTX c) {
    {   /* 06038dbd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038dbdu; recomp_jump(c, 0x6038dbeu); return;
}

void fn_06038dbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038dbe RET 0xc */
}

void fn_06038dd0(X86 *RECOMP_CTX c) {
    {   /* 06038dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038dd0u; recomp_jump(c, 0x6038dd1u); return;
}

void fn_06038dd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038dd1 MOV EBP,ESP */
    c->eip = 0x6038dd1u; recomp_jump(c, 0x6038dd3u); return;
}

void fn_06038dd3(X86 *RECOMP_CTX c) {
    {   /* 06038dd3 SUB ESP,0x2c */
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
    c->eip = 0x6038dd3u; recomp_jump(c, 0x6038dd6u); return;
}

void fn_06038dd6(X86 *RECOMP_CTX c) {
    {   /* 06038dd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038dd6u; recomp_jump(c, 0x6038dd7u); return;
}

void fn_06038dd7(X86 *RECOMP_CTX c) {
    {   /* 06038dd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038dd7u; recomp_jump(c, 0x6038dd8u); return;
}

void fn_06038dd8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038dd8 MOV EDI,ECX */
    c->eip = 0x6038dd8u; recomp_jump(c, 0x6038ddau); return;
}

void fn_06038dda(X86 *RECOMP_CTX c) {
    {   /* 06038dda PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ddau; recomp_jump(c, 0x6038ddfu); return;
}

void fn_06038ddf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038ddf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038ddfu; recomp_jump(c, 0x6038de2u); return;
}

void fn_06038de2(X86 *RECOMP_CTX c) {
    {   /* 06038de2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038de8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038de2u; recomp_jump(c, 0x6038de8u); return;
}

void fn_06038de8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038de8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038de8u; recomp_jump(c, 0x6038deeu); return;
}

void fn_06038dee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038dee MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038deeu; recomp_jump(c, 0x6038df0u); return;
}

void fn_06038df0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038df0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038df0u; recomp_jump(c, 0x6038df3u); return;
}

void fn_06038df3(X86 *RECOMP_CTX c) {
    {   /* 06038df3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038df3u; recomp_jump(c, 0x6038df4u); return;
}

void fn_06038df4(X86 *RECOMP_CTX c) {
    {   /* 06038df4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038df7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038df4u; recomp_jump(c, 0x6038df7u); return;
}

void fn_06038df7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038df7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038df7u; recomp_jump(c, 0x6038dfau); return;
}

void fn_06038dfa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038dfa MOV ESI,EAX */
    c->eip = 0x6038dfau; recomp_jump(c, 0x6038dfcu); return;
}

void fn_06038dfc(X86 *RECOMP_CTX c) {
    {   /* 06038dfc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038e02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038dfcu; recomp_jump(c, 0x6038e02u); return;
}

void fn_06038e02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038e02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038e02u; recomp_jump(c, 0x6038e04u); return;
}

void fn_06038e04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038e04 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038e04u; recomp_jump(c, 0x6038e07u); return;
}

void fn_06038e07(X86 *RECOMP_CTX c) {
    {   /* 06038e07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e07u; recomp_jump(c, 0x6038e08u); return;
}

void fn_06038e08(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038e08 MOV ECX,ESI */
    c->eip = 0x6038e08u; recomp_jump(c, 0x6038e0au); return;
}

void fn_06038e0a(X86 *RECOMP_CTX c) {
    {   /* 06038e0a CALL dword ptr [EAX + 0xd4] */
        uint32_t t_ = rd32((c->r[0] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038e10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038e0au; recomp_jump(c, 0x6038e10u); return;
}

void fn_06038e10(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038e10 FLD float ptr [EAX] */
    c->eip = 0x6038e10u; recomp_jump(c, 0x6038e12u); return;
}

void fn_06038e12(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038e12 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038e12u; recomp_jump(c, 0x6038e15u); return;
}

void fn_06038e15(X86 *RECOMP_CTX c) {
    {   /* 06038e15 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038e15u; recomp_jump(c, 0x6038e18u); return;
}

void fn_06038e18(X86 *RECOMP_CTX c) {
    {   /* 06038e18 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e18u; recomp_jump(c, 0x6038e19u); return;
}

void fn_06038e19(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038e19 MOV ECX,EDI */
    c->eip = 0x6038e19u; recomp_jump(c, 0x6038e1bu); return;
}

void fn_06038e1b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038e1b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038e1bu; recomp_jump(c, 0x6038e22u); return;
}

void fn_06038e22(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038e22 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038e22u; recomp_jump(c, 0x6038e26u); return;
}

void fn_06038e26(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038e26 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038e26u; recomp_jump(c, 0x6038e2au); return;
}

void fn_06038e2a(X86 *RECOMP_CTX c) {
    {   /* 06038e2a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038e2fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038e2au; recomp_jump(c, 0x6038e2fu); return;
}

void fn_06038e2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038e2f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038e2fu; recomp_jump(c, 0x6038e32u); return;
}

void fn_06038e32(X86 *RECOMP_CTX c) {
    {   /* 06038e32 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038e37u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038e32u; recomp_jump(c, 0x6038e37u); return;
}

void fn_06038e37(X86 *RECOMP_CTX c) {
    {   /* 06038e37 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038e37u; recomp_jump(c, 0x6038e3bu); return;
}

void fn_06038e3b(X86 *RECOMP_CTX c) {
    {   /* 06038e3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038e3bu; recomp_jump(c, 0x6038e3cu); return;
}

void fn_06038e3c(X86 *RECOMP_CTX c) {
    {   /* 06038e3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038e3cu; recomp_jump(c, 0x6038e3du); return;
}

void fn_06038e3d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038e3du; recomp_jump(c, 0x6038e4bu); return; }  /* 06038e3d JNE 0x6038e4b */
    c->eip = 0x6038e3du; recomp_jump(c, 0x6038e3fu); return;
}

void fn_06038e3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038e3f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038e3fu; recomp_jump(c, 0x6038e42u); return;
}

void fn_06038e42(X86 *RECOMP_CTX c) {
    {   /* 06038e42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e42u; recomp_jump(c, 0x6038e43u); return;
}

void fn_06038e43(X86 *RECOMP_CTX c) {
    {   /* 06038e43 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038e48u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038e43u; recomp_jump(c, 0x6038e48u); return;
}

void fn_06038e48(X86 *RECOMP_CTX c) {
    {   /* 06038e48 ADD ESP,0x4 */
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
    c->eip = 0x6038e48u; recomp_jump(c, 0x6038e4bu); return;
}

void fn_06038e4b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038e4b MOV ESP,EBP */
    c->eip = 0x6038e4bu; recomp_jump(c, 0x6038e4du); return;
}

void fn_06038e4d(X86 *RECOMP_CTX c) {
    {   /* 06038e4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038e4du; recomp_jump(c, 0x6038e4eu); return;
}

void fn_06038e4e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038e4e RET 0xc */
}

void fn_06038e60(X86 *RECOMP_CTX c) {
    {   /* 06038e60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e60u; recomp_jump(c, 0x6038e61u); return;
}

void fn_06038e61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038e61 MOV EBP,ESP */
    c->eip = 0x6038e61u; recomp_jump(c, 0x6038e63u); return;
}

void fn_06038e63(X86 *RECOMP_CTX c) {
    {   /* 06038e63 SUB ESP,0x2c */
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
    c->eip = 0x6038e63u; recomp_jump(c, 0x6038e66u); return;
}

void fn_06038e66(X86 *RECOMP_CTX c) {
    {   /* 06038e66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e66u; recomp_jump(c, 0x6038e67u); return;
}

void fn_06038e67(X86 *RECOMP_CTX c) {
    {   /* 06038e67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e67u; recomp_jump(c, 0x6038e68u); return;
}

void fn_06038e68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038e68 MOV EDI,ECX */
    c->eip = 0x6038e68u; recomp_jump(c, 0x6038e6au); return;
}

void fn_06038e6a(X86 *RECOMP_CTX c) {
    {   /* 06038e6a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e6au; recomp_jump(c, 0x6038e6fu); return;
}

void fn_06038e6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038e6f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038e6fu; recomp_jump(c, 0x6038e72u); return;
}

void fn_06038e72(X86 *RECOMP_CTX c) {
    {   /* 06038e72 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038e78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038e72u; recomp_jump(c, 0x6038e78u); return;
}

void fn_06038e78(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038e78 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038e78u; recomp_jump(c, 0x6038e7eu); return;
}

void fn_06038e7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038e7e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038e7eu; recomp_jump(c, 0x6038e80u); return;
}

void fn_06038e80(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038e80 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038e80u; recomp_jump(c, 0x6038e83u); return;
}

void fn_06038e83(X86 *RECOMP_CTX c) {
    {   /* 06038e83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e83u; recomp_jump(c, 0x6038e84u); return;
}

void fn_06038e84(X86 *RECOMP_CTX c) {
    {   /* 06038e84 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038e87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038e84u; recomp_jump(c, 0x6038e87u); return;
}

void fn_06038e87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038e87 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038e87u; recomp_jump(c, 0x6038e8au); return;
}

void fn_06038e8a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038e8a MOV ESI,EAX */
    c->eip = 0x6038e8au; recomp_jump(c, 0x6038e8cu); return;
}

void fn_06038e8c(X86 *RECOMP_CTX c) {
    {   /* 06038e8c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038e92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038e8cu; recomp_jump(c, 0x6038e92u); return;
}

void fn_06038e92(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038e92 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038e92u; recomp_jump(c, 0x6038e94u); return;
}

void fn_06038e94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038e94 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038e94u; recomp_jump(c, 0x6038e97u); return;
}

void fn_06038e97(X86 *RECOMP_CTX c) {
    {   /* 06038e97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038e97u; recomp_jump(c, 0x6038e98u); return;
}

void fn_06038e98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038e98 MOV ECX,ESI */
    c->eip = 0x6038e98u; recomp_jump(c, 0x6038e9au); return;
}

void fn_06038e9a(X86 *RECOMP_CTX c) {
    {   /* 06038e9a CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6038ea0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038e9au; recomp_jump(c, 0x6038ea0u); return;
}

void fn_06038ea0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038ea0 FLD float ptr [EAX] */
    c->eip = 0x6038ea0u; recomp_jump(c, 0x6038ea2u); return;
}

void fn_06038ea2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038ea2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038ea2u; recomp_jump(c, 0x6038ea5u); return;
}

void fn_06038ea5(X86 *RECOMP_CTX c) {
    {   /* 06038ea5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038ea5u; recomp_jump(c, 0x6038ea8u); return;
}

void fn_06038ea8(X86 *RECOMP_CTX c) {
    {   /* 06038ea8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ea8u; recomp_jump(c, 0x6038ea9u); return;
}

void fn_06038ea9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038ea9 MOV ECX,EDI */
    c->eip = 0x6038ea9u; recomp_jump(c, 0x6038eabu); return;
}

void fn_06038eab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038eab MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038eabu; recomp_jump(c, 0x6038eb2u); return;
}

void fn_06038eb2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038eb2 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038eb2u; recomp_jump(c, 0x6038eb6u); return;
}

void fn_06038eb6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038eb6 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038eb6u; recomp_jump(c, 0x6038ebau); return;
}

void fn_06038eba(X86 *RECOMP_CTX c) {
    {   /* 06038eba CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ebfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038ebau; recomp_jump(c, 0x6038ebfu); return;
}

void fn_06038ebf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038ebf LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038ebfu; recomp_jump(c, 0x6038ec2u); return;
}

void fn_06038ec2(X86 *RECOMP_CTX c) {
    {   /* 06038ec2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ec7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038ec2u; recomp_jump(c, 0x6038ec7u); return;
}

void fn_06038ec7(X86 *RECOMP_CTX c) {
    {   /* 06038ec7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038ec7u; recomp_jump(c, 0x6038ecbu); return;
}

void fn_06038ecb(X86 *RECOMP_CTX c) {
    {   /* 06038ecb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038ecbu; recomp_jump(c, 0x6038eccu); return;
}

void fn_06038ecc(X86 *RECOMP_CTX c) {
    {   /* 06038ecc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038eccu; recomp_jump(c, 0x6038ecdu); return;
}

void fn_06038ecd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038ecdu; recomp_jump(c, 0x6038edbu); return; }  /* 06038ecd JNE 0x6038edb */
    c->eip = 0x6038ecdu; recomp_jump(c, 0x6038ecfu); return;
}

void fn_06038ecf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038ecf MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038ecfu; recomp_jump(c, 0x6038ed2u); return;
}

void fn_06038ed2(X86 *RECOMP_CTX c) {
    {   /* 06038ed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ed2u; recomp_jump(c, 0x6038ed3u); return;
}

void fn_06038ed3(X86 *RECOMP_CTX c) {
    {   /* 06038ed3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ed8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038ed3u; recomp_jump(c, 0x6038ed8u); return;
}

void fn_06038ed8(X86 *RECOMP_CTX c) {
    {   /* 06038ed8 ADD ESP,0x4 */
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
    c->eip = 0x6038ed8u; recomp_jump(c, 0x6038edbu); return;
}

void fn_06038edb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038edb MOV ESP,EBP */
    c->eip = 0x6038edbu; recomp_jump(c, 0x6038eddu); return;
}

void fn_06038edd(X86 *RECOMP_CTX c) {
    {   /* 06038edd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038eddu; recomp_jump(c, 0x6038edeu); return;
}

void fn_06038ede(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038ede RET 0xc */
}

void fn_06038ef0(X86 *RECOMP_CTX c) {
    {   /* 06038ef0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ef0u; recomp_jump(c, 0x6038ef1u); return;
}

void fn_06038ef1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038ef1 MOV EBP,ESP */
    c->eip = 0x6038ef1u; recomp_jump(c, 0x6038ef3u); return;
}

void fn_06038ef3(X86 *RECOMP_CTX c) {
    {   /* 06038ef3 SUB ESP,0x2c */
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
    c->eip = 0x6038ef3u; recomp_jump(c, 0x6038ef6u); return;
}

void fn_06038ef6(X86 *RECOMP_CTX c) {
    {   /* 06038ef6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ef6u; recomp_jump(c, 0x6038ef7u); return;
}

void fn_06038ef7(X86 *RECOMP_CTX c) {
    {   /* 06038ef7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ef7u; recomp_jump(c, 0x6038ef8u); return;
}

void fn_06038ef8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038ef8 MOV EDI,ECX */
    c->eip = 0x6038ef8u; recomp_jump(c, 0x6038efau); return;
}

void fn_06038efa(X86 *RECOMP_CTX c) {
    {   /* 06038efa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038efau; recomp_jump(c, 0x6038effu); return;
}

void fn_06038eff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038eff LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038effu; recomp_jump(c, 0x6038f02u); return;
}

void fn_06038f02(X86 *RECOMP_CTX c) {
    {   /* 06038f02 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038f08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038f02u; recomp_jump(c, 0x6038f08u); return;
}

void fn_06038f08(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038f08 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038f08u; recomp_jump(c, 0x6038f0eu); return;
}

void fn_06038f0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038f0e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038f0eu; recomp_jump(c, 0x6038f10u); return;
}

void fn_06038f10(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038f10 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038f10u; recomp_jump(c, 0x6038f13u); return;
}

void fn_06038f13(X86 *RECOMP_CTX c) {
    {   /* 06038f13 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f13u; recomp_jump(c, 0x6038f14u); return;
}

void fn_06038f14(X86 *RECOMP_CTX c) {
    {   /* 06038f14 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038f17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038f14u; recomp_jump(c, 0x6038f17u); return;
}

void fn_06038f17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038f17 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038f17u; recomp_jump(c, 0x6038f1au); return;
}

void fn_06038f1a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038f1a MOV ESI,EAX */
    c->eip = 0x6038f1au; recomp_jump(c, 0x6038f1cu); return;
}

void fn_06038f1c(X86 *RECOMP_CTX c) {
    {   /* 06038f1c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038f22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038f1cu; recomp_jump(c, 0x6038f22u); return;
}

void fn_06038f22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038f22 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038f22u; recomp_jump(c, 0x6038f24u); return;
}

void fn_06038f24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038f24 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038f24u; recomp_jump(c, 0x6038f27u); return;
}

void fn_06038f27(X86 *RECOMP_CTX c) {
    {   /* 06038f27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f27u; recomp_jump(c, 0x6038f28u); return;
}

void fn_06038f28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038f28 MOV ECX,ESI */
    c->eip = 0x6038f28u; recomp_jump(c, 0x6038f2au); return;
}

void fn_06038f2a(X86 *RECOMP_CTX c) {
    {   /* 06038f2a CALL dword ptr [EAX + 0xe4] */
        uint32_t t_ = rd32((c->r[0] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038f30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038f2au; recomp_jump(c, 0x6038f30u); return;
}

void fn_06038f30(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038f30 FLD float ptr [EAX] */
    c->eip = 0x6038f30u; recomp_jump(c, 0x6038f32u); return;
}

void fn_06038f32(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038f32 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038f32u; recomp_jump(c, 0x6038f35u); return;
}

void fn_06038f35(X86 *RECOMP_CTX c) {
    {   /* 06038f35 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038f35u; recomp_jump(c, 0x6038f38u); return;
}

void fn_06038f38(X86 *RECOMP_CTX c) {
    {   /* 06038f38 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f38u; recomp_jump(c, 0x6038f39u); return;
}

void fn_06038f39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038f39 MOV ECX,EDI */
    c->eip = 0x6038f39u; recomp_jump(c, 0x6038f3bu); return;
}

void fn_06038f3b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038f3b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038f3bu; recomp_jump(c, 0x6038f42u); return;
}

void fn_06038f42(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038f42 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038f42u; recomp_jump(c, 0x6038f46u); return;
}

void fn_06038f46(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038f46 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038f46u; recomp_jump(c, 0x6038f4au); return;
}

void fn_06038f4a(X86 *RECOMP_CTX c) {
    {   /* 06038f4a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038f4fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038f4au; recomp_jump(c, 0x6038f4fu); return;
}

void fn_06038f4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038f4f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038f4fu; recomp_jump(c, 0x6038f52u); return;
}

void fn_06038f52(X86 *RECOMP_CTX c) {
    {   /* 06038f52 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038f57u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038f52u; recomp_jump(c, 0x6038f57u); return;
}

void fn_06038f57(X86 *RECOMP_CTX c) {
    {   /* 06038f57 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038f57u; recomp_jump(c, 0x6038f5bu); return;
}

void fn_06038f5b(X86 *RECOMP_CTX c) {
    {   /* 06038f5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038f5bu; recomp_jump(c, 0x6038f5cu); return;
}

void fn_06038f5c(X86 *RECOMP_CTX c) {
    {   /* 06038f5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038f5cu; recomp_jump(c, 0x6038f5du); return;
}

void fn_06038f5d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038f5du; recomp_jump(c, 0x6038f6bu); return; }  /* 06038f5d JNE 0x6038f6b */
    c->eip = 0x6038f5du; recomp_jump(c, 0x6038f5fu); return;
}

void fn_06038f5f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038f5f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038f5fu; recomp_jump(c, 0x6038f62u); return;
}

void fn_06038f62(X86 *RECOMP_CTX c) {
    {   /* 06038f62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f62u; recomp_jump(c, 0x6038f63u); return;
}

void fn_06038f63(X86 *RECOMP_CTX c) {
    {   /* 06038f63 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038f68u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038f63u; recomp_jump(c, 0x6038f68u); return;
}

void fn_06038f68(X86 *RECOMP_CTX c) {
    {   /* 06038f68 ADD ESP,0x4 */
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
    c->eip = 0x6038f68u; recomp_jump(c, 0x6038f6bu); return;
}

void fn_06038f6b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038f6b MOV ESP,EBP */
    c->eip = 0x6038f6bu; recomp_jump(c, 0x6038f6du); return;
}

void fn_06038f6d(X86 *RECOMP_CTX c) {
    {   /* 06038f6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038f6du; recomp_jump(c, 0x6038f6eu); return;
}

void fn_06038f6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038f6e RET 0xc */
}

void fn_06038f80(X86 *RECOMP_CTX c) {
    {   /* 06038f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f80u; recomp_jump(c, 0x6038f81u); return;
}

void fn_06038f81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06038f81 MOV EBP,ESP */
    c->eip = 0x6038f81u; recomp_jump(c, 0x6038f83u); return;
}

void fn_06038f83(X86 *RECOMP_CTX c) {
    {   /* 06038f83 SUB ESP,0x2c */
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
    c->eip = 0x6038f83u; recomp_jump(c, 0x6038f86u); return;
}

void fn_06038f86(X86 *RECOMP_CTX c) {
    {   /* 06038f86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f86u; recomp_jump(c, 0x6038f87u); return;
}

void fn_06038f87(X86 *RECOMP_CTX c) {
    {   /* 06038f87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f87u; recomp_jump(c, 0x6038f88u); return;
}

void fn_06038f88(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06038f88 MOV EDI,ECX */
    c->eip = 0x6038f88u; recomp_jump(c, 0x6038f8au); return;
}

void fn_06038f8a(X86 *RECOMP_CTX c) {
    {   /* 06038f8a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038f8au; recomp_jump(c, 0x6038f8fu); return;
}

void fn_06038f8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038f8f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038f8fu; recomp_jump(c, 0x6038f92u); return;
}

void fn_06038f92(X86 *RECOMP_CTX c) {
    {   /* 06038f92 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038f98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038f92u; recomp_jump(c, 0x6038f98u); return;
}

void fn_06038f98(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06038f98 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6038f98u; recomp_jump(c, 0x6038f9eu); return;
}

void fn_06038f9e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06038f9e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6038f9eu; recomp_jump(c, 0x6038fa0u); return;
}

void fn_06038fa0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06038fa0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038fa0u; recomp_jump(c, 0x6038fa3u); return;
}

void fn_06038fa3(X86 *RECOMP_CTX c) {
    {   /* 06038fa3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038fa3u; recomp_jump(c, 0x6038fa4u); return;
}

void fn_06038fa4(X86 *RECOMP_CTX c) {
    {   /* 06038fa4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6038fa7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038fa4u; recomp_jump(c, 0x6038fa7u); return;
}

void fn_06038fa7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06038fa7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6038fa7u; recomp_jump(c, 0x6038faau); return;
}

void fn_06038faa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06038faa MOV ESI,EAX */
    c->eip = 0x6038faau; recomp_jump(c, 0x6038facu); return;
}

void fn_06038fac(X86 *RECOMP_CTX c) {
    {   /* 06038fac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6038fb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038facu; recomp_jump(c, 0x6038fb2u); return;
}

void fn_06038fb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06038fb2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6038fb2u; recomp_jump(c, 0x6038fb4u); return;
}

void fn_06038fb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06038fb4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6038fb4u; recomp_jump(c, 0x6038fb7u); return;
}

void fn_06038fb7(X86 *RECOMP_CTX c) {
    {   /* 06038fb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038fb7u; recomp_jump(c, 0x6038fb8u); return;
}

void fn_06038fb8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06038fb8 MOV ECX,ESI */
    c->eip = 0x6038fb8u; recomp_jump(c, 0x6038fbau); return;
}

void fn_06038fba(X86 *RECOMP_CTX c) {
    {   /* 06038fba CALL dword ptr [EAX + 0xec] */
        uint32_t t_ = rd32((c->r[0] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x6038fc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6038fbau; recomp_jump(c, 0x6038fc0u); return;
}

void fn_06038fc0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06038fc0 FLD float ptr [EAX] */
    c->eip = 0x6038fc0u; recomp_jump(c, 0x6038fc2u); return;
}

void fn_06038fc2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06038fc2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038fc2u; recomp_jump(c, 0x6038fc5u); return;
}

void fn_06038fc5(X86 *RECOMP_CTX c) {
    {   /* 06038fc5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6038fc5u; recomp_jump(c, 0x6038fc8u); return;
}

void fn_06038fc8(X86 *RECOMP_CTX c) {
    {   /* 06038fc8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038fc8u; recomp_jump(c, 0x6038fc9u); return;
}

void fn_06038fc9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06038fc9 MOV ECX,EDI */
    c->eip = 0x6038fc9u; recomp_jump(c, 0x6038fcbu); return;
}

void fn_06038fcb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06038fcb MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6038fcbu; recomp_jump(c, 0x6038fd2u); return;
}

void fn_06038fd2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06038fd2 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6038fd2u; recomp_jump(c, 0x6038fd6u); return;
}

void fn_06038fd6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06038fd6 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6038fd6u; recomp_jump(c, 0x6038fdau); return;
}

void fn_06038fda(X86 *RECOMP_CTX c) {
    {   /* 06038fda CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038fdfu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6038fdau; recomp_jump(c, 0x6038fdfu); return;
}

void fn_06038fdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06038fdf LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6038fdfu; recomp_jump(c, 0x6038fe2u); return;
}

void fn_06038fe2(X86 *RECOMP_CTX c) {
    {   /* 06038fe2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038fe7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6038fe2u; recomp_jump(c, 0x6038fe7u); return;
}

void fn_06038fe7(X86 *RECOMP_CTX c) {
    {   /* 06038fe7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6038fe7u; recomp_jump(c, 0x6038febu); return;
}

void fn_06038feb(X86 *RECOMP_CTX c) {
    {   /* 06038feb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6038febu; recomp_jump(c, 0x6038fecu); return;
}

void fn_06038fec(X86 *RECOMP_CTX c) {
    {   /* 06038fec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6038fecu; recomp_jump(c, 0x6038fedu); return;
}

void fn_06038fed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6038fedu; recomp_jump(c, 0x6038ffbu); return; }  /* 06038fed JNE 0x6038ffb */
    c->eip = 0x6038fedu; recomp_jump(c, 0x6038fefu); return;
}

void fn_06038fef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06038fef MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6038fefu; recomp_jump(c, 0x6038ff2u); return;
}

void fn_06038ff2(X86 *RECOMP_CTX c) {
    {   /* 06038ff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6038ff2u; recomp_jump(c, 0x6038ff3u); return;
}

void fn_06038ff3(X86 *RECOMP_CTX c) {
    {   /* 06038ff3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ff8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6038ff3u; recomp_jump(c, 0x6038ff8u); return;
}

void fn_06038ff8(X86 *RECOMP_CTX c) {
    {   /* 06038ff8 ADD ESP,0x4 */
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
    c->eip = 0x6038ff8u; recomp_jump(c, 0x6038ffbu); return;
}

void fn_06038ffb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06038ffb MOV ESP,EBP */
    c->eip = 0x6038ffbu; recomp_jump(c, 0x6038ffdu); return;
}

void fn_06038ffd(X86 *RECOMP_CTX c) {
    {   /* 06038ffd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6038ffdu; recomp_jump(c, 0x6038ffeu); return;
}

void fn_06038ffe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06038ffe RET 0xc */
}

void fn_06039010(X86 *RECOMP_CTX c) {
    {   /* 06039010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039010u; recomp_jump(c, 0x6039011u); return;
}

void fn_06039011(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039011 MOV EBP,ESP */
    c->eip = 0x6039011u; recomp_jump(c, 0x6039013u); return;
}

void fn_06039013(X86 *RECOMP_CTX c) {
    {   /* 06039013 SUB ESP,0x2c */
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
    c->eip = 0x6039013u; recomp_jump(c, 0x6039016u); return;
}

void fn_06039016(X86 *RECOMP_CTX c) {
    {   /* 06039016 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039016u; recomp_jump(c, 0x6039017u); return;
}

void fn_06039017(X86 *RECOMP_CTX c) {
    {   /* 06039017 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039017u; recomp_jump(c, 0x6039018u); return;
}

void fn_06039018(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039018 MOV EDI,ECX */
    c->eip = 0x6039018u; recomp_jump(c, 0x603901au); return;
}

void fn_0603901a(X86 *RECOMP_CTX c) {
    {   /* 0603901a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603901au; recomp_jump(c, 0x603901fu); return;
}

void fn_0603901f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603901f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603901fu; recomp_jump(c, 0x6039022u); return;
}

void fn_06039022(X86 *RECOMP_CTX c) {
    {   /* 06039022 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039028u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039022u; recomp_jump(c, 0x6039028u); return;
}

void fn_06039028(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039028 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039028u; recomp_jump(c, 0x603902eu); return;
}

void fn_0603902e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603902e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603902eu; recomp_jump(c, 0x6039030u); return;
}

void fn_06039030(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039030 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039030u; recomp_jump(c, 0x6039033u); return;
}

void fn_06039033(X86 *RECOMP_CTX c) {
    {   /* 06039033 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039033u; recomp_jump(c, 0x6039034u); return;
}

void fn_06039034(X86 *RECOMP_CTX c) {
    {   /* 06039034 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039037u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039034u; recomp_jump(c, 0x6039037u); return;
}

void fn_06039037(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039037 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039037u; recomp_jump(c, 0x603903au); return;
}

void fn_0603903a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603903a MOV ESI,EAX */
    c->eip = 0x603903au; recomp_jump(c, 0x603903cu); return;
}

void fn_0603903c(X86 *RECOMP_CTX c) {
    {   /* 0603903c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039042u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603903cu; recomp_jump(c, 0x6039042u); return;
}

void fn_06039042(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039042 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039042u; recomp_jump(c, 0x6039044u); return;
}

void fn_06039044(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039044 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039044u; recomp_jump(c, 0x6039047u); return;
}

void fn_06039047(X86 *RECOMP_CTX c) {
    {   /* 06039047 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039047u; recomp_jump(c, 0x6039048u); return;
}

void fn_06039048(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039048 MOV ECX,ESI */
    c->eip = 0x6039048u; recomp_jump(c, 0x603904au); return;
}

void fn_0603904a(X86 *RECOMP_CTX c) {
    {   /* 0603904a CALL dword ptr [EAX + 0xf4] */
        uint32_t t_ = rd32((c->r[0] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039050u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603904au; recomp_jump(c, 0x6039050u); return;
}

void fn_06039050(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06039050 FLD float ptr [EAX] */
    c->eip = 0x6039050u; recomp_jump(c, 0x6039052u); return;
}

void fn_06039052(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039052 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039052u; recomp_jump(c, 0x6039055u); return;
}

void fn_06039055(X86 *RECOMP_CTX c) {
    {   /* 06039055 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039055u; recomp_jump(c, 0x6039058u); return;
}

void fn_06039058(X86 *RECOMP_CTX c) {
    {   /* 06039058 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039058u; recomp_jump(c, 0x6039059u); return;
}

void fn_06039059(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039059 MOV ECX,EDI */
    c->eip = 0x6039059u; recomp_jump(c, 0x603905bu); return;
}

void fn_0603905b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603905b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603905bu; recomp_jump(c, 0x6039062u); return;
}

void fn_06039062(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039062 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039062u; recomp_jump(c, 0x6039066u); return;
}

void fn_06039066(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039066 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039066u; recomp_jump(c, 0x603906au); return;
}

void fn_0603906a(X86 *RECOMP_CTX c) {
    {   /* 0603906a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603906fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603906au; recomp_jump(c, 0x603906fu); return;
}

void fn_0603906f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603906f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603906fu; recomp_jump(c, 0x6039072u); return;
}

void fn_06039072(X86 *RECOMP_CTX c) {
    {   /* 06039072 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039077u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039072u; recomp_jump(c, 0x6039077u); return;
}

void fn_06039077(X86 *RECOMP_CTX c) {
    {   /* 06039077 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039077u; recomp_jump(c, 0x603907bu); return;
}

void fn_0603907b(X86 *RECOMP_CTX c) {
    {   /* 0603907b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603907bu; recomp_jump(c, 0x603907cu); return;
}

void fn_0603907c(X86 *RECOMP_CTX c) {
    {   /* 0603907c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603907cu; recomp_jump(c, 0x603907du); return;
}

void fn_0603907d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603907du; recomp_jump(c, 0x603908bu); return; }  /* 0603907d JNE 0x603908b */
    c->eip = 0x603907du; recomp_jump(c, 0x603907fu); return;
}

void fn_0603907f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603907f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603907fu; recomp_jump(c, 0x6039082u); return;
}

void fn_06039082(X86 *RECOMP_CTX c) {
    {   /* 06039082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039082u; recomp_jump(c, 0x6039083u); return;
}

void fn_06039083(X86 *RECOMP_CTX c) {
    {   /* 06039083 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039088u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039083u; recomp_jump(c, 0x6039088u); return;
}

void fn_06039088(X86 *RECOMP_CTX c) {
    {   /* 06039088 ADD ESP,0x4 */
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
    c->eip = 0x6039088u; recomp_jump(c, 0x603908bu); return;
}

void fn_0603908b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603908b MOV ESP,EBP */
    c->eip = 0x603908bu; recomp_jump(c, 0x603908du); return;
}

void fn_0603908d(X86 *RECOMP_CTX c) {
    {   /* 0603908d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603908du; recomp_jump(c, 0x603908eu); return;
}

void fn_0603908e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603908e RET 0xc */
}

void fn_060390a0(X86 *RECOMP_CTX c) {
    {   /* 060390a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60390a0u; recomp_jump(c, 0x60390a1u); return;
}

void fn_060390a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060390a1 MOV EBP,ESP */
    c->eip = 0x60390a1u; recomp_jump(c, 0x60390a3u); return;
}

void fn_060390a3(X86 *RECOMP_CTX c) {
    {   /* 060390a3 SUB ESP,0x2c */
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
    c->eip = 0x60390a3u; recomp_jump(c, 0x60390a6u); return;
}

void fn_060390a6(X86 *RECOMP_CTX c) {
    {   /* 060390a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60390a6u; recomp_jump(c, 0x60390a7u); return;
}

void fn_060390a7(X86 *RECOMP_CTX c) {
    {   /* 060390a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60390a7u; recomp_jump(c, 0x60390a8u); return;
}

void fn_060390a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060390a8 MOV EDI,ECX */
    c->eip = 0x60390a8u; recomp_jump(c, 0x60390aau); return;
}

void fn_060390aa(X86 *RECOMP_CTX c) {
    {   /* 060390aa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60390aau; recomp_jump(c, 0x60390afu); return;
}

void fn_060390af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060390af LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60390afu; recomp_jump(c, 0x60390b2u); return;
}

void fn_060390b2(X86 *RECOMP_CTX c) {
    {   /* 060390b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60390b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60390b2u; recomp_jump(c, 0x60390b8u); return;
}

void fn_060390b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060390b8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60390b8u; recomp_jump(c, 0x60390beu); return;
}

void fn_060390be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060390be MOV EAX,dword ptr [ECX] */
    c->eip = 0x60390beu; recomp_jump(c, 0x60390c0u); return;
}

void fn_060390c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060390c0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60390c0u; recomp_jump(c, 0x60390c3u); return;
}

void fn_060390c3(X86 *RECOMP_CTX c) {
    {   /* 060390c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60390c3u; recomp_jump(c, 0x60390c4u); return;
}

void fn_060390c4(X86 *RECOMP_CTX c) {
    {   /* 060390c4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60390c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60390c4u; recomp_jump(c, 0x60390c7u); return;
}

void fn_060390c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060390c7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60390c7u; recomp_jump(c, 0x60390cau); return;
}

void fn_060390ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060390ca MOV ESI,EAX */
    c->eip = 0x60390cau; recomp_jump(c, 0x60390ccu); return;
}

void fn_060390cc(X86 *RECOMP_CTX c) {
    {   /* 060390cc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60390d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60390ccu; recomp_jump(c, 0x60390d2u); return;
}

void fn_060390d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060390d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60390d2u; recomp_jump(c, 0x60390d4u); return;
}

void fn_060390d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060390d4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60390d4u; recomp_jump(c, 0x60390d7u); return;
}

void fn_060390d7(X86 *RECOMP_CTX c) {
    {   /* 060390d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60390d7u; recomp_jump(c, 0x60390d8u); return;
}

void fn_060390d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060390d8 MOV ECX,ESI */
    c->eip = 0x60390d8u; recomp_jump(c, 0x60390dau); return;
}

void fn_060390da(X86 *RECOMP_CTX c) {
    {   /* 060390da CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x60390e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60390dau; recomp_jump(c, 0x60390e0u); return;
}

void fn_060390e0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 060390e0 FLD float ptr [EAX] */
    c->eip = 0x60390e0u; recomp_jump(c, 0x60390e2u); return;
}

void fn_060390e2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060390e2 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60390e2u; recomp_jump(c, 0x60390e5u); return;
}

void fn_060390e5(X86 *RECOMP_CTX c) {
    {   /* 060390e5 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60390e5u; recomp_jump(c, 0x60390e8u); return;
}

void fn_060390e8(X86 *RECOMP_CTX c) {
    {   /* 060390e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60390e8u; recomp_jump(c, 0x60390e9u); return;
}

void fn_060390e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060390e9 MOV ECX,EDI */
    c->eip = 0x60390e9u; recomp_jump(c, 0x60390ebu); return;
}

void fn_060390eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060390eb MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60390ebu; recomp_jump(c, 0x60390f2u); return;
}

void fn_060390f2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060390f2 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60390f2u; recomp_jump(c, 0x60390f6u); return;
}

void fn_060390f6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060390f6 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60390f6u; recomp_jump(c, 0x60390fau); return;
}

void fn_060390fa(X86 *RECOMP_CTX c) {
    {   /* 060390fa CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60390ffu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60390fau; recomp_jump(c, 0x60390ffu); return;
}

void fn_060390ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060390ff LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60390ffu; recomp_jump(c, 0x6039102u); return;
}

void fn_06039102(X86 *RECOMP_CTX c) {
    {   /* 06039102 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039107u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039102u; recomp_jump(c, 0x6039107u); return;
}

void fn_06039107(X86 *RECOMP_CTX c) {
    {   /* 06039107 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039107u; recomp_jump(c, 0x603910bu); return;
}

void fn_0603910b(X86 *RECOMP_CTX c) {
    {   /* 0603910b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603910bu; recomp_jump(c, 0x603910cu); return;
}

void fn_0603910c(X86 *RECOMP_CTX c) {
    {   /* 0603910c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603910cu; recomp_jump(c, 0x603910du); return;
}

void fn_0603910d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603910du; recomp_jump(c, 0x603911bu); return; }  /* 0603910d JNE 0x603911b */
    c->eip = 0x603910du; recomp_jump(c, 0x603910fu); return;
}

void fn_0603910f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603910f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603910fu; recomp_jump(c, 0x6039112u); return;
}

void fn_06039112(X86 *RECOMP_CTX c) {
    {   /* 06039112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039112u; recomp_jump(c, 0x6039113u); return;
}

void fn_06039113(X86 *RECOMP_CTX c) {
    {   /* 06039113 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039118u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039113u; recomp_jump(c, 0x6039118u); return;
}

void fn_06039118(X86 *RECOMP_CTX c) {
    {   /* 06039118 ADD ESP,0x4 */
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
    c->eip = 0x6039118u; recomp_jump(c, 0x603911bu); return;
}

void fn_0603911b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603911b MOV ESP,EBP */
    c->eip = 0x603911bu; recomp_jump(c, 0x603911du); return;
}

void fn_0603911d(X86 *RECOMP_CTX c) {
    {   /* 0603911d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603911du; recomp_jump(c, 0x603911eu); return;
}

void fn_0603911e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603911e RET 0xc */
}

void fn_06039130(X86 *RECOMP_CTX c) {
    {   /* 06039130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039130u; recomp_jump(c, 0x6039131u); return;
}

void fn_06039131(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039131 MOV EBP,ESP */
    c->eip = 0x6039131u; recomp_jump(c, 0x6039133u); return;
}

void fn_06039133(X86 *RECOMP_CTX c) {
    {   /* 06039133 SUB ESP,0x2c */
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
    c->eip = 0x6039133u; recomp_jump(c, 0x6039136u); return;
}

void fn_06039136(X86 *RECOMP_CTX c) {
    {   /* 06039136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039136u; recomp_jump(c, 0x6039137u); return;
}

void fn_06039137(X86 *RECOMP_CTX c) {
    {   /* 06039137 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039137u; recomp_jump(c, 0x6039138u); return;
}

void fn_06039138(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039138 MOV EDI,ECX */
    c->eip = 0x6039138u; recomp_jump(c, 0x603913au); return;
}

void fn_0603913a(X86 *RECOMP_CTX c) {
    {   /* 0603913a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603913au; recomp_jump(c, 0x603913fu); return;
}

void fn_0603913f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603913f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603913fu; recomp_jump(c, 0x6039142u); return;
}

void fn_06039142(X86 *RECOMP_CTX c) {
    {   /* 06039142 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039148u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039142u; recomp_jump(c, 0x6039148u); return;
}

void fn_06039148(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039148 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039148u; recomp_jump(c, 0x603914eu); return;
}

void fn_0603914e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603914e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603914eu; recomp_jump(c, 0x6039150u); return;
}

void fn_06039150(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039150 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039150u; recomp_jump(c, 0x6039153u); return;
}

void fn_06039153(X86 *RECOMP_CTX c) {
    {   /* 06039153 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039153u; recomp_jump(c, 0x6039154u); return;
}

void fn_06039154(X86 *RECOMP_CTX c) {
    {   /* 06039154 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039157u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039154u; recomp_jump(c, 0x6039157u); return;
}

void fn_06039157(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039157 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039157u; recomp_jump(c, 0x603915au); return;
}

void fn_0603915a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603915a MOV ESI,EAX */
    c->eip = 0x603915au; recomp_jump(c, 0x603915cu); return;
}

void fn_0603915c(X86 *RECOMP_CTX c) {
    {   /* 0603915c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039162u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603915cu; recomp_jump(c, 0x6039162u); return;
}

void fn_06039162(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039162 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039162u; recomp_jump(c, 0x6039164u); return;
}

void fn_06039164(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039164 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039164u; recomp_jump(c, 0x6039167u); return;
}

void fn_06039167(X86 *RECOMP_CTX c) {
    {   /* 06039167 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039167u; recomp_jump(c, 0x6039168u); return;
}

void fn_06039168(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039168 MOV ECX,ESI */
    c->eip = 0x6039168u; recomp_jump(c, 0x603916au); return;
}

void fn_0603916a(X86 *RECOMP_CTX c) {
    {   /* 0603916a CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039170u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603916au; recomp_jump(c, 0x6039170u); return;
}

void fn_06039170(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06039170 FLD float ptr [EAX] */
    c->eip = 0x6039170u; recomp_jump(c, 0x6039172u); return;
}

void fn_06039172(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039172 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039172u; recomp_jump(c, 0x6039175u); return;
}

void fn_06039175(X86 *RECOMP_CTX c) {
    {   /* 06039175 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039175u; recomp_jump(c, 0x6039178u); return;
}

void fn_06039178(X86 *RECOMP_CTX c) {
    {   /* 06039178 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039178u; recomp_jump(c, 0x6039179u); return;
}

void fn_06039179(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039179 MOV ECX,EDI */
    c->eip = 0x6039179u; recomp_jump(c, 0x603917bu); return;
}

void fn_0603917b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603917b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603917bu; recomp_jump(c, 0x6039182u); return;
}

void fn_06039182(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039182 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039182u; recomp_jump(c, 0x6039186u); return;
}

void fn_06039186(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039186 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039186u; recomp_jump(c, 0x603918au); return;
}

void fn_0603918a(X86 *RECOMP_CTX c) {
    {   /* 0603918a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603918fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603918au; recomp_jump(c, 0x603918fu); return;
}

void fn_0603918f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603918f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603918fu; recomp_jump(c, 0x6039192u); return;
}

void fn_06039192(X86 *RECOMP_CTX c) {
    {   /* 06039192 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039197u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039192u; recomp_jump(c, 0x6039197u); return;
}

void fn_06039197(X86 *RECOMP_CTX c) {
    {   /* 06039197 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039197u; recomp_jump(c, 0x603919bu); return;
}

void fn_0603919b(X86 *RECOMP_CTX c) {
    {   /* 0603919b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603919bu; recomp_jump(c, 0x603919cu); return;
}

void fn_0603919c(X86 *RECOMP_CTX c) {
    {   /* 0603919c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603919cu; recomp_jump(c, 0x603919du); return;
}

void fn_0603919d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603919du; recomp_jump(c, 0x60391abu); return; }  /* 0603919d JNE 0x60391ab */
    c->eip = 0x603919du; recomp_jump(c, 0x603919fu); return;
}

void fn_0603919f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603919f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603919fu; recomp_jump(c, 0x60391a2u); return;
}

void fn_060391a2(X86 *RECOMP_CTX c) {
    {   /* 060391a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60391a2u; recomp_jump(c, 0x60391a3u); return;
}

void fn_060391a3(X86 *RECOMP_CTX c) {
    {   /* 060391a3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60391a8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60391a3u; recomp_jump(c, 0x60391a8u); return;
}

void fn_060391a8(X86 *RECOMP_CTX c) {
    {   /* 060391a8 ADD ESP,0x4 */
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
    c->eip = 0x60391a8u; recomp_jump(c, 0x60391abu); return;
}

void fn_060391ab(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060391ab MOV ESP,EBP */
    c->eip = 0x60391abu; recomp_jump(c, 0x60391adu); return;
}

void fn_060391ad(X86 *RECOMP_CTX c) {
    {   /* 060391ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60391adu; recomp_jump(c, 0x60391aeu); return;
}

void fn_060391ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060391ae RET 0xc */
}

void fn_060391c0(X86 *RECOMP_CTX c) {
    {   /* 060391c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60391c0u; recomp_jump(c, 0x60391c1u); return;
}

void fn_060391c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060391c1 MOV EBP,ESP */
    c->eip = 0x60391c1u; recomp_jump(c, 0x60391c3u); return;
}

void fn_060391c3(X86 *RECOMP_CTX c) {
    {   /* 060391c3 SUB ESP,0x2c */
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
    c->eip = 0x60391c3u; recomp_jump(c, 0x60391c6u); return;
}

void fn_060391c6(X86 *RECOMP_CTX c) {
    {   /* 060391c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60391c6u; recomp_jump(c, 0x60391c7u); return;
}

void fn_060391c7(X86 *RECOMP_CTX c) {
    {   /* 060391c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60391c7u; recomp_jump(c, 0x60391c8u); return;
}

void fn_060391c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060391c8 MOV EDI,ECX */
    c->eip = 0x60391c8u; recomp_jump(c, 0x60391cau); return;
}

void fn_060391ca(X86 *RECOMP_CTX c) {
    {   /* 060391ca PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60391cau; recomp_jump(c, 0x60391cfu); return;
}

void fn_060391cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060391cf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60391cfu; recomp_jump(c, 0x60391d2u); return;
}

void fn_060391d2(X86 *RECOMP_CTX c) {
    {   /* 060391d2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60391d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60391d2u; recomp_jump(c, 0x60391d8u); return;
}

void fn_060391d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060391d8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60391d8u; recomp_jump(c, 0x60391deu); return;
}

void fn_060391de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060391de MOV EAX,dword ptr [ECX] */
    c->eip = 0x60391deu; recomp_jump(c, 0x60391e0u); return;
}

void fn_060391e0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060391e0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60391e0u; recomp_jump(c, 0x60391e3u); return;
}

void fn_060391e3(X86 *RECOMP_CTX c) {
    {   /* 060391e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60391e3u; recomp_jump(c, 0x60391e4u); return;
}

void fn_060391e4(X86 *RECOMP_CTX c) {
    {   /* 060391e4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60391e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60391e4u; recomp_jump(c, 0x60391e7u); return;
}

void fn_060391e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060391e7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60391e7u; recomp_jump(c, 0x60391eau); return;
}

void fn_060391ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060391ea MOV ESI,EAX */
    c->eip = 0x60391eau; recomp_jump(c, 0x60391ecu); return;
}

void fn_060391ec(X86 *RECOMP_CTX c) {
    {   /* 060391ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60391f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60391ecu; recomp_jump(c, 0x60391f2u); return;
}

void fn_060391f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060391f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60391f2u; recomp_jump(c, 0x60391f4u); return;
}

void fn_060391f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060391f4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60391f4u; recomp_jump(c, 0x60391f7u); return;
}

void fn_060391f7(X86 *RECOMP_CTX c) {
    {   /* 060391f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60391f7u; recomp_jump(c, 0x60391f8u); return;
}

void fn_060391f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060391f8 MOV ECX,ESI */
    c->eip = 0x60391f8u; recomp_jump(c, 0x60391fau); return;
}

void fn_060391fa(X86 *RECOMP_CTX c) {
    {   /* 060391fa CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039200u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60391fau; recomp_jump(c, 0x6039200u); return;
}

void fn_06039200(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06039200 FLD float ptr [EAX] */
    c->eip = 0x6039200u; recomp_jump(c, 0x6039202u); return;
}

void fn_06039202(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039202 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039202u; recomp_jump(c, 0x6039205u); return;
}

void fn_06039205(X86 *RECOMP_CTX c) {
    {   /* 06039205 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039205u; recomp_jump(c, 0x6039208u); return;
}

void fn_06039208(X86 *RECOMP_CTX c) {
    {   /* 06039208 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039208u; recomp_jump(c, 0x6039209u); return;
}

void fn_06039209(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039209 MOV ECX,EDI */
    c->eip = 0x6039209u; recomp_jump(c, 0x603920bu); return;
}

void fn_0603920b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603920b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603920bu; recomp_jump(c, 0x6039212u); return;
}

void fn_06039212(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039212 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039212u; recomp_jump(c, 0x6039216u); return;
}

void fn_06039216(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039216 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039216u; recomp_jump(c, 0x603921au); return;
}

void fn_0603921a(X86 *RECOMP_CTX c) {
    {   /* 0603921a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603921fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603921au; recomp_jump(c, 0x603921fu); return;
}

void fn_0603921f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603921f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603921fu; recomp_jump(c, 0x6039222u); return;
}

void fn_06039222(X86 *RECOMP_CTX c) {
    {   /* 06039222 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039227u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039222u; recomp_jump(c, 0x6039227u); return;
}

void fn_06039227(X86 *RECOMP_CTX c) {
    {   /* 06039227 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039227u; recomp_jump(c, 0x603922bu); return;
}

void fn_0603922b(X86 *RECOMP_CTX c) {
    {   /* 0603922b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603922bu; recomp_jump(c, 0x603922cu); return;
}

void fn_0603922c(X86 *RECOMP_CTX c) {
    {   /* 0603922c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603922cu; recomp_jump(c, 0x603922du); return;
}

void fn_0603922d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603922du; recomp_jump(c, 0x603923bu); return; }  /* 0603922d JNE 0x603923b */
    c->eip = 0x603922du; recomp_jump(c, 0x603922fu); return;
}

void fn_0603922f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603922f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603922fu; recomp_jump(c, 0x6039232u); return;
}

void fn_06039232(X86 *RECOMP_CTX c) {
    {   /* 06039232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039232u; recomp_jump(c, 0x6039233u); return;
}

void fn_06039233(X86 *RECOMP_CTX c) {
    {   /* 06039233 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039238u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039233u; recomp_jump(c, 0x6039238u); return;
}

void fn_06039238(X86 *RECOMP_CTX c) {
    {   /* 06039238 ADD ESP,0x4 */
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
    c->eip = 0x6039238u; recomp_jump(c, 0x603923bu); return;
}

void fn_0603923b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603923b MOV ESP,EBP */
    c->eip = 0x603923bu; recomp_jump(c, 0x603923du); return;
}

void fn_0603923d(X86 *RECOMP_CTX c) {
    {   /* 0603923d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603923du; recomp_jump(c, 0x603923eu); return;
}

void fn_0603923e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603923e RET 0xc */
}

void fn_06039250(X86 *RECOMP_CTX c) {
    {   /* 06039250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039250u; recomp_jump(c, 0x6039251u); return;
}

void fn_06039251(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039251 MOV EBP,ESP */
    c->eip = 0x6039251u; recomp_jump(c, 0x6039253u); return;
}

void fn_06039253(X86 *RECOMP_CTX c) {
    {   /* 06039253 SUB ESP,0x2c */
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
    c->eip = 0x6039253u; recomp_jump(c, 0x6039256u); return;
}

void fn_06039256(X86 *RECOMP_CTX c) {
    {   /* 06039256 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039256u; recomp_jump(c, 0x6039257u); return;
}

void fn_06039257(X86 *RECOMP_CTX c) {
    {   /* 06039257 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039257u; recomp_jump(c, 0x6039258u); return;
}

void fn_06039258(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039258 MOV EDI,ECX */
    c->eip = 0x6039258u; recomp_jump(c, 0x603925au); return;
}

void fn_0603925a(X86 *RECOMP_CTX c) {
    {   /* 0603925a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603925au; recomp_jump(c, 0x603925fu); return;
}

void fn_0603925f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603925f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603925fu; recomp_jump(c, 0x6039262u); return;
}

void fn_06039262(X86 *RECOMP_CTX c) {
    {   /* 06039262 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039268u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039262u; recomp_jump(c, 0x6039268u); return;
}

void fn_06039268(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039268 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039268u; recomp_jump(c, 0x603926eu); return;
}

void fn_0603926e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603926e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603926eu; recomp_jump(c, 0x6039270u); return;
}

void fn_06039270(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039270 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039270u; recomp_jump(c, 0x6039273u); return;
}

void fn_06039273(X86 *RECOMP_CTX c) {
    {   /* 06039273 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039273u; recomp_jump(c, 0x6039274u); return;
}

void fn_06039274(X86 *RECOMP_CTX c) {
    {   /* 06039274 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039277u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039274u; recomp_jump(c, 0x6039277u); return;
}

void fn_06039277(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039277 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039277u; recomp_jump(c, 0x603927au); return;
}

void fn_0603927a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603927a MOV ESI,EAX */
    c->eip = 0x603927au; recomp_jump(c, 0x603927cu); return;
}

void fn_0603927c(X86 *RECOMP_CTX c) {
    {   /* 0603927c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039282u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603927cu; recomp_jump(c, 0x6039282u); return;
}

void fn_06039282(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039282 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039282u; recomp_jump(c, 0x6039284u); return;
}

void fn_06039284(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039284 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039284u; recomp_jump(c, 0x6039287u); return;
}

void fn_06039287(X86 *RECOMP_CTX c) {
    {   /* 06039287 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039287u; recomp_jump(c, 0x6039288u); return;
}

void fn_06039288(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039288 MOV ECX,ESI */
    c->eip = 0x6039288u; recomp_jump(c, 0x603928au); return;
}

void fn_0603928a(X86 *RECOMP_CTX c) {
    {   /* 0603928a CALL dword ptr [EAX + 0x12c] */
        uint32_t t_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039290u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603928au; recomp_jump(c, 0x6039290u); return;
}

void fn_06039290(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 06039290 FLD float ptr [EAX] */
    c->eip = 0x6039290u; recomp_jump(c, 0x6039292u); return;
}

void fn_06039292(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039292 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039292u; recomp_jump(c, 0x6039295u); return;
}

void fn_06039295(X86 *RECOMP_CTX c) {
    {   /* 06039295 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039295u; recomp_jump(c, 0x6039298u); return;
}

void fn_06039298(X86 *RECOMP_CTX c) {
    {   /* 06039298 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039298u; recomp_jump(c, 0x6039299u); return;
}

void fn_06039299(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039299 MOV ECX,EDI */
    c->eip = 0x6039299u; recomp_jump(c, 0x603929bu); return;
}

void fn_0603929b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603929b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603929bu; recomp_jump(c, 0x60392a2u); return;
}

void fn_060392a2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060392a2 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60392a2u; recomp_jump(c, 0x60392a6u); return;
}

void fn_060392a6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060392a6 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60392a6u; recomp_jump(c, 0x60392aau); return;
}

void fn_060392aa(X86 *RECOMP_CTX c) {
    {   /* 060392aa CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60392afu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60392aau; recomp_jump(c, 0x60392afu); return;
}

void fn_060392af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060392af LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60392afu; recomp_jump(c, 0x60392b2u); return;
}

void fn_060392b2(X86 *RECOMP_CTX c) {
    {   /* 060392b2 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60392b7u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60392b2u; recomp_jump(c, 0x60392b7u); return;
}

void fn_060392b7(X86 *RECOMP_CTX c) {
    {   /* 060392b7 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60392b7u; recomp_jump(c, 0x60392bbu); return;
}

void fn_060392bb(X86 *RECOMP_CTX c) {
    {   /* 060392bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60392bbu; recomp_jump(c, 0x60392bcu); return;
}

void fn_060392bc(X86 *RECOMP_CTX c) {
    {   /* 060392bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60392bcu; recomp_jump(c, 0x60392bdu); return;
}

void fn_060392bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60392bdu; recomp_jump(c, 0x60392cbu); return; }  /* 060392bd JNE 0x60392cb */
    c->eip = 0x60392bdu; recomp_jump(c, 0x60392bfu); return;
}

void fn_060392bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060392bf MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60392bfu; recomp_jump(c, 0x60392c2u); return;
}

void fn_060392c2(X86 *RECOMP_CTX c) {
    {   /* 060392c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60392c2u; recomp_jump(c, 0x60392c3u); return;
}

void fn_060392c3(X86 *RECOMP_CTX c) {
    {   /* 060392c3 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60392c8u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60392c3u; recomp_jump(c, 0x60392c8u); return;
}

void fn_060392c8(X86 *RECOMP_CTX c) {
    {   /* 060392c8 ADD ESP,0x4 */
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
    c->eip = 0x60392c8u; recomp_jump(c, 0x60392cbu); return;
}

void fn_060392cb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060392cb MOV ESP,EBP */
    c->eip = 0x60392cbu; recomp_jump(c, 0x60392cdu); return;
}

void fn_060392cd(X86 *RECOMP_CTX c) {
    {   /* 060392cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60392cdu; recomp_jump(c, 0x60392ceu); return;
}

void fn_060392ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060392ce RET 0xc */
}

void fn_060392e0(X86 *RECOMP_CTX c) {
    {   /* 060392e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60392e0u; recomp_jump(c, 0x60392e1u); return;
}

void fn_060392e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060392e1 MOV EBP,ESP */
    c->eip = 0x60392e1u; recomp_jump(c, 0x60392e3u); return;
}

void fn_060392e3(X86 *RECOMP_CTX c) {
    {   /* 060392e3 SUB ESP,0x2c */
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
    c->eip = 0x60392e3u; recomp_jump(c, 0x60392e6u); return;
}

void fn_060392e6(X86 *RECOMP_CTX c) {
    {   /* 060392e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60392e6u; recomp_jump(c, 0x60392e7u); return;
}

void fn_060392e7(X86 *RECOMP_CTX c) {
    {   /* 060392e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60392e7u; recomp_jump(c, 0x60392e8u); return;
}

void fn_060392e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060392e8 MOV EDI,ECX */
    c->eip = 0x60392e8u; recomp_jump(c, 0x60392eau); return;
}

void fn_060392ea(X86 *RECOMP_CTX c) {
    {   /* 060392ea PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60392eau; recomp_jump(c, 0x60392efu); return;
}

void fn_060392ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060392ef LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60392efu; recomp_jump(c, 0x60392f2u); return;
}

void fn_060392f2(X86 *RECOMP_CTX c) {
    {   /* 060392f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60392f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60392f2u; recomp_jump(c, 0x60392f8u); return;
}

void fn_060392f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060392f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60392f8u; recomp_jump(c, 0x60392feu); return;
}

void fn_060392fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060392fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x60392feu; recomp_jump(c, 0x6039300u); return;
}

void fn_06039300(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039300 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039300u; recomp_jump(c, 0x6039303u); return;
}

void fn_06039303(X86 *RECOMP_CTX c) {
    {   /* 06039303 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039303u; recomp_jump(c, 0x6039304u); return;
}

void fn_06039304(X86 *RECOMP_CTX c) {
    {   /* 06039304 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039307u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039304u; recomp_jump(c, 0x6039307u); return;
}

void fn_06039307(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039307 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039307u; recomp_jump(c, 0x603930au); return;
}

void fn_0603930a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603930a MOV ESI,EAX */
    c->eip = 0x603930au; recomp_jump(c, 0x603930cu); return;
}

void fn_0603930c(X86 *RECOMP_CTX c) {
    {   /* 0603930c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039312u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603930cu; recomp_jump(c, 0x6039312u); return;
}

void fn_06039312(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039312 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039312u; recomp_jump(c, 0x6039314u); return;
}

void fn_06039314(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039314 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039314u; recomp_jump(c, 0x6039317u); return;
}

void fn_06039317(X86 *RECOMP_CTX c) {
    {   /* 06039317 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039317u; recomp_jump(c, 0x6039318u); return;
}

void fn_06039318(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039318 MOV ECX,ESI */
    c->eip = 0x6039318u; recomp_jump(c, 0x603931au); return;
}

void fn_0603931a(X86 *RECOMP_CTX c) {
    {   /* 0603931a CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039320u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603931au; recomp_jump(c, 0x6039320u); return;
}

void fn_06039320(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039320 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039320u; recomp_jump(c, 0x6039323u); return;
}

void fn_06039323(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039323 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039323u; recomp_jump(c, 0x6039326u); return;
}

void fn_06039326(X86 *RECOMP_CTX c) {
    {   /* 06039326 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039326u; recomp_jump(c, 0x6039329u); return;
}

void fn_06039329(X86 *RECOMP_CTX c) {
    {   /* 06039329 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039329u; recomp_jump(c, 0x603932au); return;
}

void fn_0603932a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603932a MOV ECX,EDI */
    c->eip = 0x603932au; recomp_jump(c, 0x603932cu); return;
}

void fn_0603932c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603932c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603932cu; recomp_jump(c, 0x6039333u); return;
}

void fn_06039333(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039333 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039333u; recomp_jump(c, 0x6039337u); return;
}

void fn_06039337(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039337 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039337u; recomp_jump(c, 0x603933bu); return;
}

void fn_0603933b(X86 *RECOMP_CTX c) {
    {   /* 0603933b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039340u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603933bu; recomp_jump(c, 0x6039340u); return;
}

void fn_06039340(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039340 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039340u; recomp_jump(c, 0x6039343u); return;
}

void fn_06039343(X86 *RECOMP_CTX c) {
    {   /* 06039343 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039348u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039343u; recomp_jump(c, 0x6039348u); return;
}

void fn_06039348(X86 *RECOMP_CTX c) {
    {   /* 06039348 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039348u; recomp_jump(c, 0x603934cu); return;
}

void fn_0603934c(X86 *RECOMP_CTX c) {
    {   /* 0603934c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603934cu; recomp_jump(c, 0x603934du); return;
}

void fn_0603934d(X86 *RECOMP_CTX c) {
    {   /* 0603934d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603934du; recomp_jump(c, 0x603934eu); return;
}

void fn_0603934e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603934eu; recomp_jump(c, 0x603935cu); return; }  /* 0603934e JNE 0x603935c */
    c->eip = 0x603934eu; recomp_jump(c, 0x6039350u); return;
}

void fn_06039350(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039350 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039350u; recomp_jump(c, 0x6039353u); return;
}

void fn_06039353(X86 *RECOMP_CTX c) {
    {   /* 06039353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039353u; recomp_jump(c, 0x6039354u); return;
}

void fn_06039354(X86 *RECOMP_CTX c) {
    {   /* 06039354 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039359u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039354u; recomp_jump(c, 0x6039359u); return;
}

void fn_06039359(X86 *RECOMP_CTX c) {
    {   /* 06039359 ADD ESP,0x4 */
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
    c->eip = 0x6039359u; recomp_jump(c, 0x603935cu); return;
}

void fn_0603935c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603935c MOV ESP,EBP */
    c->eip = 0x603935cu; recomp_jump(c, 0x603935eu); return;
}

void fn_0603935e(X86 *RECOMP_CTX c) {
    {   /* 0603935e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603935eu; recomp_jump(c, 0x603935fu); return;
}

void fn_0603935f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603935f RET 0xc */
}

void fn_06039370(X86 *RECOMP_CTX c) {
    {   /* 06039370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039370u; recomp_jump(c, 0x6039371u); return;
}

void fn_06039371(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039371 MOV EBP,ESP */
    c->eip = 0x6039371u; recomp_jump(c, 0x6039373u); return;
}

void fn_06039373(X86 *RECOMP_CTX c) {
    {   /* 06039373 SUB ESP,0x2c */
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
    c->eip = 0x6039373u; recomp_jump(c, 0x6039376u); return;
}

void fn_06039376(X86 *RECOMP_CTX c) {
    {   /* 06039376 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039376u; recomp_jump(c, 0x6039377u); return;
}

void fn_06039377(X86 *RECOMP_CTX c) {
    {   /* 06039377 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039377u; recomp_jump(c, 0x6039378u); return;
}

void fn_06039378(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039378 MOV EDI,ECX */
    c->eip = 0x6039378u; recomp_jump(c, 0x603937au); return;
}

void fn_0603937a(X86 *RECOMP_CTX c) {
    {   /* 0603937a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603937au; recomp_jump(c, 0x603937fu); return;
}

void fn_0603937f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603937f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603937fu; recomp_jump(c, 0x6039382u); return;
}

void fn_06039382(X86 *RECOMP_CTX c) {
    {   /* 06039382 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039388u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039382u; recomp_jump(c, 0x6039388u); return;
}

void fn_06039388(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039388 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039388u; recomp_jump(c, 0x603938eu); return;
}

void fn_0603938e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603938e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603938eu; recomp_jump(c, 0x6039390u); return;
}

void fn_06039390(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039390 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039390u; recomp_jump(c, 0x6039393u); return;
}

void fn_06039393(X86 *RECOMP_CTX c) {
    {   /* 06039393 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039393u; recomp_jump(c, 0x6039394u); return;
}

void fn_06039394(X86 *RECOMP_CTX c) {
    {   /* 06039394 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039397u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039394u; recomp_jump(c, 0x6039397u); return;
}

void fn_06039397(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039397 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039397u; recomp_jump(c, 0x603939au); return;
}

void fn_0603939a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603939a MOV ESI,EAX */
    c->eip = 0x603939au; recomp_jump(c, 0x603939cu); return;
}

void fn_0603939c(X86 *RECOMP_CTX c) {
    {   /* 0603939c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60393a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603939cu; recomp_jump(c, 0x60393a2u); return;
}

void fn_060393a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060393a2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60393a2u; recomp_jump(c, 0x60393a4u); return;
}

void fn_060393a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060393a4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60393a4u; recomp_jump(c, 0x60393a7u); return;
}

void fn_060393a7(X86 *RECOMP_CTX c) {
    {   /* 060393a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60393a7u; recomp_jump(c, 0x60393a8u); return;
}

void fn_060393a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060393a8 MOV ECX,ESI */
    c->eip = 0x60393a8u; recomp_jump(c, 0x60393aau); return;
}

void fn_060393aa(X86 *RECOMP_CTX c) {
    {   /* 060393aa CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60393b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60393aau; recomp_jump(c, 0x60393b0u); return;
}

void fn_060393b0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060393b0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60393b0u; recomp_jump(c, 0x60393b3u); return;
}

void fn_060393b3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060393b3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60393b3u; recomp_jump(c, 0x60393b6u); return;
}

void fn_060393b6(X86 *RECOMP_CTX c) {
    {   /* 060393b6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60393b6u; recomp_jump(c, 0x60393b9u); return;
}

void fn_060393b9(X86 *RECOMP_CTX c) {
    {   /* 060393b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60393b9u; recomp_jump(c, 0x60393bau); return;
}

void fn_060393ba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060393ba MOV ECX,EDI */
    c->eip = 0x60393bau; recomp_jump(c, 0x60393bcu); return;
}

void fn_060393bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060393bc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60393bcu; recomp_jump(c, 0x60393c3u); return;
}

void fn_060393c3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060393c3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60393c3u; recomp_jump(c, 0x60393c7u); return;
}

void fn_060393c7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060393c7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60393c7u; recomp_jump(c, 0x60393cbu); return;
}

void fn_060393cb(X86 *RECOMP_CTX c) {
    {   /* 060393cb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60393d0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60393cbu; recomp_jump(c, 0x60393d0u); return;
}

void fn_060393d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060393d0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60393d0u; recomp_jump(c, 0x60393d3u); return;
}

void fn_060393d3(X86 *RECOMP_CTX c) {
    {   /* 060393d3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60393d8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60393d3u; recomp_jump(c, 0x60393d8u); return;
}

void fn_060393d8(X86 *RECOMP_CTX c) {
    {   /* 060393d8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60393d8u; recomp_jump(c, 0x60393dcu); return;
}

void fn_060393dc(X86 *RECOMP_CTX c) {
    {   /* 060393dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60393dcu; recomp_jump(c, 0x60393ddu); return;
}

void fn_060393dd(X86 *RECOMP_CTX c) {
    {   /* 060393dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60393ddu; recomp_jump(c, 0x60393deu); return;
}

void fn_060393de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60393deu; recomp_jump(c, 0x60393ecu); return; }  /* 060393de JNE 0x60393ec */
    c->eip = 0x60393deu; recomp_jump(c, 0x60393e0u); return;
}

void fn_060393e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060393e0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60393e0u; recomp_jump(c, 0x60393e3u); return;
}

void fn_060393e3(X86 *RECOMP_CTX c) {
    {   /* 060393e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60393e3u; recomp_jump(c, 0x60393e4u); return;
}

void fn_060393e4(X86 *RECOMP_CTX c) {
    {   /* 060393e4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60393e9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60393e4u; recomp_jump(c, 0x60393e9u); return;
}

void fn_060393e9(X86 *RECOMP_CTX c) {
    {   /* 060393e9 ADD ESP,0x4 */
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
    c->eip = 0x60393e9u; recomp_jump(c, 0x60393ecu); return;
}

void fn_060393ec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060393ec MOV ESP,EBP */
    c->eip = 0x60393ecu; recomp_jump(c, 0x60393eeu); return;
}

void fn_060393ee(X86 *RECOMP_CTX c) {
    {   /* 060393ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60393eeu; recomp_jump(c, 0x60393efu); return;
}

void fn_060393ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060393ef RET 0xc */
}

void fn_06039400(X86 *RECOMP_CTX c) {
    {   /* 06039400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039400u; recomp_jump(c, 0x6039401u); return;
}

void fn_06039401(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039401 MOV EBP,ESP */
    c->eip = 0x6039401u; recomp_jump(c, 0x6039403u); return;
}

void fn_06039403(X86 *RECOMP_CTX c) {
    {   /* 06039403 SUB ESP,0x2c */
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
    c->eip = 0x6039403u; recomp_jump(c, 0x6039406u); return;
}

void fn_06039406(X86 *RECOMP_CTX c) {
    {   /* 06039406 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039406u; recomp_jump(c, 0x6039407u); return;
}

void fn_06039407(X86 *RECOMP_CTX c) {
    {   /* 06039407 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039407u; recomp_jump(c, 0x6039408u); return;
}

void fn_06039408(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039408 MOV EDI,ECX */
    c->eip = 0x6039408u; recomp_jump(c, 0x603940au); return;
}

void fn_0603940a(X86 *RECOMP_CTX c) {
    {   /* 0603940a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603940au; recomp_jump(c, 0x603940fu); return;
}

void fn_0603940f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603940f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603940fu; recomp_jump(c, 0x6039412u); return;
}

void fn_06039412(X86 *RECOMP_CTX c) {
    {   /* 06039412 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039418u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039412u; recomp_jump(c, 0x6039418u); return;
}

void fn_06039418(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039418 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039418u; recomp_jump(c, 0x603941eu); return;
}

void fn_0603941e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603941e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603941eu; recomp_jump(c, 0x6039420u); return;
}

void fn_06039420(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039420 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039420u; recomp_jump(c, 0x6039423u); return;
}

void fn_06039423(X86 *RECOMP_CTX c) {
    {   /* 06039423 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039423u; recomp_jump(c, 0x6039424u); return;
}

void fn_06039424(X86 *RECOMP_CTX c) {
    {   /* 06039424 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039427u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039424u; recomp_jump(c, 0x6039427u); return;
}

void fn_06039427(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039427 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039427u; recomp_jump(c, 0x603942au); return;
}

void fn_0603942a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603942a MOV ESI,EAX */
    c->eip = 0x603942au; recomp_jump(c, 0x603942cu); return;
}

void fn_0603942c(X86 *RECOMP_CTX c) {
    {   /* 0603942c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039432u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603942cu; recomp_jump(c, 0x6039432u); return;
}

void fn_06039432(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039432 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039432u; recomp_jump(c, 0x6039434u); return;
}

void fn_06039434(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039434 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039434u; recomp_jump(c, 0x6039437u); return;
}

void fn_06039437(X86 *RECOMP_CTX c) {
    {   /* 06039437 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039437u; recomp_jump(c, 0x6039438u); return;
}

void fn_06039438(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039438 MOV ECX,ESI */
    c->eip = 0x6039438u; recomp_jump(c, 0x603943au); return;
}

void fn_0603943a(X86 *RECOMP_CTX c) {
    {   /* 0603943a CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039440u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603943au; recomp_jump(c, 0x6039440u); return;
}

void fn_06039440(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039440 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039440u; recomp_jump(c, 0x6039443u); return;
}

void fn_06039443(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039443 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039443u; recomp_jump(c, 0x6039446u); return;
}

void fn_06039446(X86 *RECOMP_CTX c) {
    {   /* 06039446 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039446u; recomp_jump(c, 0x6039449u); return;
}

void fn_06039449(X86 *RECOMP_CTX c) {
    {   /* 06039449 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039449u; recomp_jump(c, 0x603944au); return;
}

void fn_0603944a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603944a MOV ECX,EDI */
    c->eip = 0x603944au; recomp_jump(c, 0x603944cu); return;
}

void fn_0603944c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603944c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603944cu; recomp_jump(c, 0x6039453u); return;
}

void fn_06039453(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039453 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039453u; recomp_jump(c, 0x6039457u); return;
}

void fn_06039457(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039457 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039457u; recomp_jump(c, 0x603945bu); return;
}

void fn_0603945b(X86 *RECOMP_CTX c) {
    {   /* 0603945b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039460u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603945bu; recomp_jump(c, 0x6039460u); return;
}

void fn_06039460(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039460 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039460u; recomp_jump(c, 0x6039463u); return;
}

void fn_06039463(X86 *RECOMP_CTX c) {
    {   /* 06039463 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039468u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039463u; recomp_jump(c, 0x6039468u); return;
}

void fn_06039468(X86 *RECOMP_CTX c) {
    {   /* 06039468 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039468u; recomp_jump(c, 0x603946cu); return;
}

void fn_0603946c(X86 *RECOMP_CTX c) {
    {   /* 0603946c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603946cu; recomp_jump(c, 0x603946du); return;
}

void fn_0603946d(X86 *RECOMP_CTX c) {
    {   /* 0603946d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603946du; recomp_jump(c, 0x603946eu); return;
}

void fn_0603946e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603946eu; recomp_jump(c, 0x603947cu); return; }  /* 0603946e JNE 0x603947c */
    c->eip = 0x603946eu; recomp_jump(c, 0x6039470u); return;
}

void fn_06039470(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039470 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039470u; recomp_jump(c, 0x6039473u); return;
}

void fn_06039473(X86 *RECOMP_CTX c) {
    {   /* 06039473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039473u; recomp_jump(c, 0x6039474u); return;
}

void fn_06039474(X86 *RECOMP_CTX c) {
    {   /* 06039474 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039479u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039474u; recomp_jump(c, 0x6039479u); return;
}

void fn_06039479(X86 *RECOMP_CTX c) {
    {   /* 06039479 ADD ESP,0x4 */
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
    c->eip = 0x6039479u; recomp_jump(c, 0x603947cu); return;
}

void fn_0603947c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603947c MOV ESP,EBP */
    c->eip = 0x603947cu; recomp_jump(c, 0x603947eu); return;
}

void fn_0603947e(X86 *RECOMP_CTX c) {
    {   /* 0603947e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603947eu; recomp_jump(c, 0x603947fu); return;
}

void fn_0603947f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603947f RET 0xc */
}

void fn_06039490(X86 *RECOMP_CTX c) {
    {   /* 06039490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039490u; recomp_jump(c, 0x6039491u); return;
}

void fn_06039491(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039491 MOV EBP,ESP */
    c->eip = 0x6039491u; recomp_jump(c, 0x6039493u); return;
}

void fn_06039493(X86 *RECOMP_CTX c) {
    {   /* 06039493 SUB ESP,0x2c */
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
    c->eip = 0x6039493u; recomp_jump(c, 0x6039496u); return;
}

void fn_06039496(X86 *RECOMP_CTX c) {
    {   /* 06039496 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039496u; recomp_jump(c, 0x6039497u); return;
}

void fn_06039497(X86 *RECOMP_CTX c) {
    {   /* 06039497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039497u; recomp_jump(c, 0x6039498u); return;
}

void fn_06039498(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039498 MOV EDI,ECX */
    c->eip = 0x6039498u; recomp_jump(c, 0x603949au); return;
}

void fn_0603949a(X86 *RECOMP_CTX c) {
    {   /* 0603949a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603949au; recomp_jump(c, 0x603949fu); return;
}

void fn_0603949f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603949f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603949fu; recomp_jump(c, 0x60394a2u); return;
}

void fn_060394a2(X86 *RECOMP_CTX c) {
    {   /* 060394a2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60394a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60394a2u; recomp_jump(c, 0x60394a8u); return;
}

void fn_060394a8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060394a8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60394a8u; recomp_jump(c, 0x60394aeu); return;
}

void fn_060394ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060394ae MOV EAX,dword ptr [ECX] */
    c->eip = 0x60394aeu; recomp_jump(c, 0x60394b0u); return;
}

void fn_060394b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060394b0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60394b0u; recomp_jump(c, 0x60394b3u); return;
}

void fn_060394b3(X86 *RECOMP_CTX c) {
    {   /* 060394b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60394b3u; recomp_jump(c, 0x60394b4u); return;
}

void fn_060394b4(X86 *RECOMP_CTX c) {
    {   /* 060394b4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60394b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60394b4u; recomp_jump(c, 0x60394b7u); return;
}

void fn_060394b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060394b7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60394b7u; recomp_jump(c, 0x60394bau); return;
}

void fn_060394ba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060394ba MOV ESI,EAX */
    c->eip = 0x60394bau; recomp_jump(c, 0x60394bcu); return;
}

void fn_060394bc(X86 *RECOMP_CTX c) {
    {   /* 060394bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60394c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60394bcu; recomp_jump(c, 0x60394c2u); return;
}

void fn_060394c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060394c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60394c2u; recomp_jump(c, 0x60394c4u); return;
}

void fn_060394c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060394c4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60394c4u; recomp_jump(c, 0x60394c7u); return;
}

void fn_060394c7(X86 *RECOMP_CTX c) {
    {   /* 060394c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60394c7u; recomp_jump(c, 0x60394c8u); return;
}

void fn_060394c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060394c8 MOV ECX,ESI */
    c->eip = 0x60394c8u; recomp_jump(c, 0x60394cau); return;
}

void fn_060394ca(X86 *RECOMP_CTX c) {
    {   /* 060394ca CALL dword ptr [EAX + 0x104] */
        uint32_t t_ = rd32((c->r[0] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x60394d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60394cau; recomp_jump(c, 0x60394d0u); return;
}

void fn_060394d0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060394d0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60394d0u; recomp_jump(c, 0x60394d3u); return;
}

void fn_060394d3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060394d3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60394d3u; recomp_jump(c, 0x60394d6u); return;
}

void fn_060394d6(X86 *RECOMP_CTX c) {
    {   /* 060394d6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60394d6u; recomp_jump(c, 0x60394d9u); return;
}

void fn_060394d9(X86 *RECOMP_CTX c) {
    {   /* 060394d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60394d9u; recomp_jump(c, 0x60394dau); return;
}

void fn_060394da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060394da MOV ECX,EDI */
    c->eip = 0x60394dau; recomp_jump(c, 0x60394dcu); return;
}

void fn_060394dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060394dc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60394dcu; recomp_jump(c, 0x60394e3u); return;
}

void fn_060394e3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060394e3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60394e3u; recomp_jump(c, 0x60394e7u); return;
}

void fn_060394e7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060394e7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60394e7u; recomp_jump(c, 0x60394ebu); return;
}

void fn_060394eb(X86 *RECOMP_CTX c) {
    {   /* 060394eb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60394f0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60394ebu; recomp_jump(c, 0x60394f0u); return;
}

void fn_060394f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060394f0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60394f0u; recomp_jump(c, 0x60394f3u); return;
}

void fn_060394f3(X86 *RECOMP_CTX c) {
    {   /* 060394f3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60394f8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60394f3u; recomp_jump(c, 0x60394f8u); return;
}

void fn_060394f8(X86 *RECOMP_CTX c) {
    {   /* 060394f8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60394f8u; recomp_jump(c, 0x60394fcu); return;
}

void fn_060394fc(X86 *RECOMP_CTX c) {
    {   /* 060394fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60394fcu; recomp_jump(c, 0x60394fdu); return;
}

void fn_060394fd(X86 *RECOMP_CTX c) {
    {   /* 060394fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60394fdu; recomp_jump(c, 0x60394feu); return;
}

void fn_060394fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60394feu; recomp_jump(c, 0x603950cu); return; }  /* 060394fe JNE 0x603950c */
    c->eip = 0x60394feu; recomp_jump(c, 0x6039500u); return;
}

void fn_06039500(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039500 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039500u; recomp_jump(c, 0x6039503u); return;
}

void fn_06039503(X86 *RECOMP_CTX c) {
    {   /* 06039503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039503u; recomp_jump(c, 0x6039504u); return;
}

void fn_06039504(X86 *RECOMP_CTX c) {
    {   /* 06039504 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039509u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039504u; recomp_jump(c, 0x6039509u); return;
}

void fn_06039509(X86 *RECOMP_CTX c) {
    {   /* 06039509 ADD ESP,0x4 */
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
    c->eip = 0x6039509u; recomp_jump(c, 0x603950cu); return;
}

void fn_0603950c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603950c MOV ESP,EBP */
    c->eip = 0x603950cu; recomp_jump(c, 0x603950eu); return;
}

void fn_0603950e(X86 *RECOMP_CTX c) {
    {   /* 0603950e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603950eu; recomp_jump(c, 0x603950fu); return;
}

void fn_0603950f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603950f RET 0xc */
}

void fn_06039520(X86 *RECOMP_CTX c) {
    {   /* 06039520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039520u; recomp_jump(c, 0x6039521u); return;
}

void fn_06039521(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039521 MOV EBP,ESP */
    c->eip = 0x6039521u; recomp_jump(c, 0x6039523u); return;
}

void fn_06039523(X86 *RECOMP_CTX c) {
    {   /* 06039523 SUB ESP,0x2c */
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
    c->eip = 0x6039523u; recomp_jump(c, 0x6039526u); return;
}

void fn_06039526(X86 *RECOMP_CTX c) {
    {   /* 06039526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039526u; recomp_jump(c, 0x6039527u); return;
}

void fn_06039527(X86 *RECOMP_CTX c) {
    {   /* 06039527 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039527u; recomp_jump(c, 0x6039528u); return;
}

void fn_06039528(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039528 MOV EDI,ECX */
    c->eip = 0x6039528u; recomp_jump(c, 0x603952au); return;
}

void fn_0603952a(X86 *RECOMP_CTX c) {
    {   /* 0603952a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603952au; recomp_jump(c, 0x603952fu); return;
}

void fn_0603952f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603952f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603952fu; recomp_jump(c, 0x6039532u); return;
}

void fn_06039532(X86 *RECOMP_CTX c) {
    {   /* 06039532 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039538u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039532u; recomp_jump(c, 0x6039538u); return;
}

void fn_06039538(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039538 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039538u; recomp_jump(c, 0x603953eu); return;
}

void fn_0603953e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603953e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603953eu; recomp_jump(c, 0x6039540u); return;
}

void fn_06039540(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039540 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039540u; recomp_jump(c, 0x6039543u); return;
}

void fn_06039543(X86 *RECOMP_CTX c) {
    {   /* 06039543 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039543u; recomp_jump(c, 0x6039544u); return;
}

void fn_06039544(X86 *RECOMP_CTX c) {
    {   /* 06039544 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039547u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039544u; recomp_jump(c, 0x6039547u); return;
}

void fn_06039547(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039547 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039547u; recomp_jump(c, 0x603954au); return;
}

void fn_0603954a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603954a MOV ESI,EAX */
    c->eip = 0x603954au; recomp_jump(c, 0x603954cu); return;
}

void fn_0603954c(X86 *RECOMP_CTX c) {
    {   /* 0603954c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039552u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603954cu; recomp_jump(c, 0x6039552u); return;
}

void fn_06039552(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039552 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039552u; recomp_jump(c, 0x6039554u); return;
}

void fn_06039554(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039554 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039554u; recomp_jump(c, 0x6039557u); return;
}

void fn_06039557(X86 *RECOMP_CTX c) {
    {   /* 06039557 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039557u; recomp_jump(c, 0x6039558u); return;
}

void fn_06039558(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039558 MOV ECX,ESI */
    c->eip = 0x6039558u; recomp_jump(c, 0x603955au); return;
}

void fn_0603955a(X86 *RECOMP_CTX c) {
    {   /* 0603955a CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039560u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603955au; recomp_jump(c, 0x6039560u); return;
}

void fn_06039560(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039560 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039560u; recomp_jump(c, 0x6039563u); return;
}

void fn_06039563(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039563 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039563u; recomp_jump(c, 0x6039566u); return;
}

void fn_06039566(X86 *RECOMP_CTX c) {
    {   /* 06039566 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039566u; recomp_jump(c, 0x6039569u); return;
}

void fn_06039569(X86 *RECOMP_CTX c) {
    {   /* 06039569 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039569u; recomp_jump(c, 0x603956au); return;
}

void fn_0603956a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603956a MOV ECX,EDI */
    c->eip = 0x603956au; recomp_jump(c, 0x603956cu); return;
}

void fn_0603956c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603956c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603956cu; recomp_jump(c, 0x6039573u); return;
}

void fn_06039573(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039573 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039573u; recomp_jump(c, 0x6039577u); return;
}

void fn_06039577(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039577 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039577u; recomp_jump(c, 0x603957bu); return;
}

void fn_0603957b(X86 *RECOMP_CTX c) {
    {   /* 0603957b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039580u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603957bu; recomp_jump(c, 0x6039580u); return;
}

void fn_06039580(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039580 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039580u; recomp_jump(c, 0x6039583u); return;
}

void fn_06039583(X86 *RECOMP_CTX c) {
    {   /* 06039583 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039588u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039583u; recomp_jump(c, 0x6039588u); return;
}

void fn_06039588(X86 *RECOMP_CTX c) {
    {   /* 06039588 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039588u; recomp_jump(c, 0x603958cu); return;
}

void fn_0603958c(X86 *RECOMP_CTX c) {
    {   /* 0603958c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603958cu; recomp_jump(c, 0x603958du); return;
}

void fn_0603958d(X86 *RECOMP_CTX c) {
    {   /* 0603958d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603958du; recomp_jump(c, 0x603958eu); return;
}

void fn_0603958e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603958eu; recomp_jump(c, 0x603959cu); return; }  /* 0603958e JNE 0x603959c */
    c->eip = 0x603958eu; recomp_jump(c, 0x6039590u); return;
}

void fn_06039590(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039590 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039590u; recomp_jump(c, 0x6039593u); return;
}

void fn_06039593(X86 *RECOMP_CTX c) {
    {   /* 06039593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039593u; recomp_jump(c, 0x6039594u); return;
}

void fn_06039594(X86 *RECOMP_CTX c) {
    {   /* 06039594 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039599u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039594u; recomp_jump(c, 0x6039599u); return;
}

void fn_06039599(X86 *RECOMP_CTX c) {
    {   /* 06039599 ADD ESP,0x4 */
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
    c->eip = 0x6039599u; recomp_jump(c, 0x603959cu); return;
}

void fn_0603959c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603959c MOV ESP,EBP */
    c->eip = 0x603959cu; recomp_jump(c, 0x603959eu); return;
}

void fn_0603959e(X86 *RECOMP_CTX c) {
    {   /* 0603959e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603959eu; recomp_jump(c, 0x603959fu); return;
}

void fn_0603959f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603959f RET 0xc */
}

void fn_060395b0(X86 *RECOMP_CTX c) {
    {   /* 060395b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60395b0u; recomp_jump(c, 0x60395b1u); return;
}

void fn_060395b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060395b1 MOV EBP,ESP */
    c->eip = 0x60395b1u; recomp_jump(c, 0x60395b3u); return;
}

void fn_060395b3(X86 *RECOMP_CTX c) {
    {   /* 060395b3 SUB ESP,0x2c */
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
    c->eip = 0x60395b3u; recomp_jump(c, 0x60395b6u); return;
}

void fn_060395b6(X86 *RECOMP_CTX c) {
    {   /* 060395b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60395b6u; recomp_jump(c, 0x60395b7u); return;
}

void fn_060395b7(X86 *RECOMP_CTX c) {
    {   /* 060395b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60395b7u; recomp_jump(c, 0x60395b8u); return;
}

void fn_060395b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060395b8 MOV EDI,ECX */
    c->eip = 0x60395b8u; recomp_jump(c, 0x60395bau); return;
}

void fn_060395ba(X86 *RECOMP_CTX c) {
    {   /* 060395ba PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60395bau; recomp_jump(c, 0x60395bfu); return;
}

void fn_060395bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060395bf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60395bfu; recomp_jump(c, 0x60395c2u); return;
}

void fn_060395c2(X86 *RECOMP_CTX c) {
    {   /* 060395c2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60395c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60395c2u; recomp_jump(c, 0x60395c8u); return;
}

void fn_060395c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060395c8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60395c8u; recomp_jump(c, 0x60395ceu); return;
}

void fn_060395ce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060395ce MOV EAX,dword ptr [ECX] */
    c->eip = 0x60395ceu; recomp_jump(c, 0x60395d0u); return;
}

void fn_060395d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060395d0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60395d0u; recomp_jump(c, 0x60395d3u); return;
}

void fn_060395d3(X86 *RECOMP_CTX c) {
    {   /* 060395d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60395d3u; recomp_jump(c, 0x60395d4u); return;
}

void fn_060395d4(X86 *RECOMP_CTX c) {
    {   /* 060395d4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60395d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60395d4u; recomp_jump(c, 0x60395d7u); return;
}

void fn_060395d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060395d7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60395d7u; recomp_jump(c, 0x60395dau); return;
}

void fn_060395da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060395da MOV ESI,EAX */
    c->eip = 0x60395dau; recomp_jump(c, 0x60395dcu); return;
}

void fn_060395dc(X86 *RECOMP_CTX c) {
    {   /* 060395dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60395e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60395dcu; recomp_jump(c, 0x60395e2u); return;
}

void fn_060395e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060395e2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60395e2u; recomp_jump(c, 0x60395e4u); return;
}

void fn_060395e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060395e4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60395e4u; recomp_jump(c, 0x60395e7u); return;
}

void fn_060395e7(X86 *RECOMP_CTX c) {
    {   /* 060395e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60395e7u; recomp_jump(c, 0x60395e8u); return;
}

void fn_060395e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060395e8 MOV ECX,ESI */
    c->eip = 0x60395e8u; recomp_jump(c, 0x60395eau); return;
}

void fn_060395ea(X86 *RECOMP_CTX c) {
    {   /* 060395ea CALL dword ptr [EAX + 0x114] */
        uint32_t t_ = rd32((c->r[0] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x60395f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60395eau; recomp_jump(c, 0x60395f0u); return;
}

void fn_060395f0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060395f0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60395f0u; recomp_jump(c, 0x60395f3u); return;
}

void fn_060395f3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060395f3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60395f3u; recomp_jump(c, 0x60395f6u); return;
}

void fn_060395f6(X86 *RECOMP_CTX c) {
    {   /* 060395f6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60395f6u; recomp_jump(c, 0x60395f9u); return;
}

void fn_060395f9(X86 *RECOMP_CTX c) {
    {   /* 060395f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60395f9u; recomp_jump(c, 0x60395fau); return;
}

void fn_060395fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060395fa MOV ECX,EDI */
    c->eip = 0x60395fau; recomp_jump(c, 0x60395fcu); return;
}

void fn_060395fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060395fc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60395fcu; recomp_jump(c, 0x6039603u); return;
}

void fn_06039603(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039603 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039603u; recomp_jump(c, 0x6039607u); return;
}

void fn_06039607(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039607 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039607u; recomp_jump(c, 0x603960bu); return;
}

void fn_0603960b(X86 *RECOMP_CTX c) {
    {   /* 0603960b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039610u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603960bu; recomp_jump(c, 0x6039610u); return;
}

void fn_06039610(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039610 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039610u; recomp_jump(c, 0x6039613u); return;
}

void fn_06039613(X86 *RECOMP_CTX c) {
    {   /* 06039613 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039618u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039613u; recomp_jump(c, 0x6039618u); return;
}

void fn_06039618(X86 *RECOMP_CTX c) {
    {   /* 06039618 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039618u; recomp_jump(c, 0x603961cu); return;
}

void fn_0603961c(X86 *RECOMP_CTX c) {
    {   /* 0603961c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603961cu; recomp_jump(c, 0x603961du); return;
}

void fn_0603961d(X86 *RECOMP_CTX c) {
    {   /* 0603961d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603961du; recomp_jump(c, 0x603961eu); return;
}

void fn_0603961e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603961eu; recomp_jump(c, 0x603962cu); return; }  /* 0603961e JNE 0x603962c */
    c->eip = 0x603961eu; recomp_jump(c, 0x6039620u); return;
}

void fn_06039620(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039620 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039620u; recomp_jump(c, 0x6039623u); return;
}

void fn_06039623(X86 *RECOMP_CTX c) {
    {   /* 06039623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039623u; recomp_jump(c, 0x6039624u); return;
}

void fn_06039624(X86 *RECOMP_CTX c) {
    {   /* 06039624 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039629u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039624u; recomp_jump(c, 0x6039629u); return;
}

void fn_06039629(X86 *RECOMP_CTX c) {
    {   /* 06039629 ADD ESP,0x4 */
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
    c->eip = 0x6039629u; recomp_jump(c, 0x603962cu); return;
}

void fn_0603962c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603962c MOV ESP,EBP */
    c->eip = 0x603962cu; recomp_jump(c, 0x603962eu); return;
}

void fn_0603962e(X86 *RECOMP_CTX c) {
    {   /* 0603962e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603962eu; recomp_jump(c, 0x603962fu); return;
}

void fn_0603962f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603962f RET 0xc */
}

void fn_06039640(X86 *RECOMP_CTX c) {
    {   /* 06039640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039640u; recomp_jump(c, 0x6039641u); return;
}

void fn_06039641(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039641 MOV EBP,ESP */
    c->eip = 0x6039641u; recomp_jump(c, 0x6039643u); return;
}

void fn_06039643(X86 *RECOMP_CTX c) {
    {   /* 06039643 SUB ESP,0x2c */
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
    c->eip = 0x6039643u; recomp_jump(c, 0x6039646u); return;
}

void fn_06039646(X86 *RECOMP_CTX c) {
    {   /* 06039646 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039646u; recomp_jump(c, 0x6039647u); return;
}

void fn_06039647(X86 *RECOMP_CTX c) {
    {   /* 06039647 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039647u; recomp_jump(c, 0x6039648u); return;
}

void fn_06039648(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039648 MOV EDI,ECX */
    c->eip = 0x6039648u; recomp_jump(c, 0x603964au); return;
}

void fn_0603964a(X86 *RECOMP_CTX c) {
    {   /* 0603964a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603964au; recomp_jump(c, 0x603964fu); return;
}

void fn_0603964f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603964f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603964fu; recomp_jump(c, 0x6039652u); return;
}

void fn_06039652(X86 *RECOMP_CTX c) {
    {   /* 06039652 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039658u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039652u; recomp_jump(c, 0x6039658u); return;
}

void fn_06039658(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039658 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039658u; recomp_jump(c, 0x603965eu); return;
}

void fn_0603965e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603965e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603965eu; recomp_jump(c, 0x6039660u); return;
}

void fn_06039660(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039660 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039660u; recomp_jump(c, 0x6039663u); return;
}

void fn_06039663(X86 *RECOMP_CTX c) {
    {   /* 06039663 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039663u; recomp_jump(c, 0x6039664u); return;
}

void fn_06039664(X86 *RECOMP_CTX c) {
    {   /* 06039664 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039667u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039664u; recomp_jump(c, 0x6039667u); return;
}

void fn_06039667(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039667 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039667u; recomp_jump(c, 0x603966au); return;
}

void fn_0603966a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603966a MOV ESI,EAX */
    c->eip = 0x603966au; recomp_jump(c, 0x603966cu); return;
}

void fn_0603966c(X86 *RECOMP_CTX c) {
    {   /* 0603966c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039672u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603966cu; recomp_jump(c, 0x6039672u); return;
}

void fn_06039672(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039672 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039672u; recomp_jump(c, 0x6039674u); return;
}

void fn_06039674(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039674 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039674u; recomp_jump(c, 0x6039677u); return;
}

void fn_06039677(X86 *RECOMP_CTX c) {
    {   /* 06039677 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039677u; recomp_jump(c, 0x6039678u); return;
}

void fn_06039678(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039678 MOV ECX,ESI */
    c->eip = 0x6039678u; recomp_jump(c, 0x603967au); return;
}

void fn_0603967a(X86 *RECOMP_CTX c) {
    {   /* 0603967a CALL dword ptr [EAX + 0xd4] */
        uint32_t t_ = rd32((c->r[0] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039680u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603967au; recomp_jump(c, 0x6039680u); return;
}

void fn_06039680(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039680 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039680u; recomp_jump(c, 0x6039683u); return;
}

void fn_06039683(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039683 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039683u; recomp_jump(c, 0x6039686u); return;
}

void fn_06039686(X86 *RECOMP_CTX c) {
    {   /* 06039686 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039686u; recomp_jump(c, 0x6039689u); return;
}

void fn_06039689(X86 *RECOMP_CTX c) {
    {   /* 06039689 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039689u; recomp_jump(c, 0x603968au); return;
}

void fn_0603968a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603968a MOV ECX,EDI */
    c->eip = 0x603968au; recomp_jump(c, 0x603968cu); return;
}

void fn_0603968c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603968c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603968cu; recomp_jump(c, 0x6039693u); return;
}

void fn_06039693(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039693 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039693u; recomp_jump(c, 0x6039697u); return;
}

void fn_06039697(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039697 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039697u; recomp_jump(c, 0x603969bu); return;
}

void fn_0603969b(X86 *RECOMP_CTX c) {
    {   /* 0603969b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60396a0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603969bu; recomp_jump(c, 0x60396a0u); return;
}

void fn_060396a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060396a0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60396a0u; recomp_jump(c, 0x60396a3u); return;
}

void fn_060396a3(X86 *RECOMP_CTX c) {
    {   /* 060396a3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60396a8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60396a3u; recomp_jump(c, 0x60396a8u); return;
}

void fn_060396a8(X86 *RECOMP_CTX c) {
    {   /* 060396a8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60396a8u; recomp_jump(c, 0x60396acu); return;
}

void fn_060396ac(X86 *RECOMP_CTX c) {
    {   /* 060396ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60396acu; recomp_jump(c, 0x60396adu); return;
}

void fn_060396ad(X86 *RECOMP_CTX c) {
    {   /* 060396ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60396adu; recomp_jump(c, 0x60396aeu); return;
}

void fn_060396ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60396aeu; recomp_jump(c, 0x60396bcu); return; }  /* 060396ae JNE 0x60396bc */
    c->eip = 0x60396aeu; recomp_jump(c, 0x60396b0u); return;
}

void fn_060396b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060396b0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60396b0u; recomp_jump(c, 0x60396b3u); return;
}

void fn_060396b3(X86 *RECOMP_CTX c) {
    {   /* 060396b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60396b3u; recomp_jump(c, 0x60396b4u); return;
}

void fn_060396b4(X86 *RECOMP_CTX c) {
    {   /* 060396b4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60396b9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60396b4u; recomp_jump(c, 0x60396b9u); return;
}

void fn_060396b9(X86 *RECOMP_CTX c) {
    {   /* 060396b9 ADD ESP,0x4 */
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
    c->eip = 0x60396b9u; recomp_jump(c, 0x60396bcu); return;
}

void fn_060396bc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060396bc MOV ESP,EBP */
    c->eip = 0x60396bcu; recomp_jump(c, 0x60396beu); return;
}

void fn_060396be(X86 *RECOMP_CTX c) {
    {   /* 060396be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60396beu; recomp_jump(c, 0x60396bfu); return;
}

void fn_060396bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060396bf RET 0xc */
}

void fn_060396d0(X86 *RECOMP_CTX c) {
    {   /* 060396d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60396d0u; recomp_jump(c, 0x60396d1u); return;
}

void fn_060396d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060396d1 MOV EBP,ESP */
    c->eip = 0x60396d1u; recomp_jump(c, 0x60396d3u); return;
}

void fn_060396d3(X86 *RECOMP_CTX c) {
    {   /* 060396d3 SUB ESP,0x2c */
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
    c->eip = 0x60396d3u; recomp_jump(c, 0x60396d6u); return;
}

void fn_060396d6(X86 *RECOMP_CTX c) {
    {   /* 060396d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60396d6u; recomp_jump(c, 0x60396d7u); return;
}

void fn_060396d7(X86 *RECOMP_CTX c) {
    {   /* 060396d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60396d7u; recomp_jump(c, 0x60396d8u); return;
}

void fn_060396d8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060396d8 MOV EDI,ECX */
    c->eip = 0x60396d8u; recomp_jump(c, 0x60396dau); return;
}

void fn_060396da(X86 *RECOMP_CTX c) {
    {   /* 060396da PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60396dau; recomp_jump(c, 0x60396dfu); return;
}

void fn_060396df(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060396df LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60396dfu; recomp_jump(c, 0x60396e2u); return;
}

void fn_060396e2(X86 *RECOMP_CTX c) {
    {   /* 060396e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60396e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60396e2u; recomp_jump(c, 0x60396e8u); return;
}

void fn_060396e8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060396e8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60396e8u; recomp_jump(c, 0x60396eeu); return;
}

void fn_060396ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060396ee MOV EAX,dword ptr [ECX] */
    c->eip = 0x60396eeu; recomp_jump(c, 0x60396f0u); return;
}

void fn_060396f0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060396f0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60396f0u; recomp_jump(c, 0x60396f3u); return;
}

void fn_060396f3(X86 *RECOMP_CTX c) {
    {   /* 060396f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60396f3u; recomp_jump(c, 0x60396f4u); return;
}

void fn_060396f4(X86 *RECOMP_CTX c) {
    {   /* 060396f4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60396f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60396f4u; recomp_jump(c, 0x60396f7u); return;
}

void fn_060396f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060396f7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60396f7u; recomp_jump(c, 0x60396fau); return;
}

void fn_060396fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060396fa MOV ESI,EAX */
    c->eip = 0x60396fau; recomp_jump(c, 0x60396fcu); return;
}

void fn_060396fc(X86 *RECOMP_CTX c) {
    {   /* 060396fc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039702u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60396fcu; recomp_jump(c, 0x6039702u); return;
}

void fn_06039702(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039702 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039702u; recomp_jump(c, 0x6039704u); return;
}

void fn_06039704(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039704 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039704u; recomp_jump(c, 0x6039707u); return;
}

void fn_06039707(X86 *RECOMP_CTX c) {
    {   /* 06039707 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039707u; recomp_jump(c, 0x6039708u); return;
}

void fn_06039708(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039708 MOV ECX,ESI */
    c->eip = 0x6039708u; recomp_jump(c, 0x603970au); return;
}

void fn_0603970a(X86 *RECOMP_CTX c) {
    {   /* 0603970a CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039710u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603970au; recomp_jump(c, 0x6039710u); return;
}

void fn_06039710(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039710 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039710u; recomp_jump(c, 0x6039713u); return;
}

void fn_06039713(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039713 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039713u; recomp_jump(c, 0x6039716u); return;
}

void fn_06039716(X86 *RECOMP_CTX c) {
    {   /* 06039716 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039716u; recomp_jump(c, 0x6039719u); return;
}

void fn_06039719(X86 *RECOMP_CTX c) {
    {   /* 06039719 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039719u; recomp_jump(c, 0x603971au); return;
}

void fn_0603971a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603971a MOV ECX,EDI */
    c->eip = 0x603971au; recomp_jump(c, 0x603971cu); return;
}

void fn_0603971c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603971c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603971cu; recomp_jump(c, 0x6039723u); return;
}

void fn_06039723(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039723 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039723u; recomp_jump(c, 0x6039727u); return;
}

void fn_06039727(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039727 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039727u; recomp_jump(c, 0x603972bu); return;
}

void fn_0603972b(X86 *RECOMP_CTX c) {
    {   /* 0603972b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039730u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603972bu; recomp_jump(c, 0x6039730u); return;
}

void fn_06039730(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039730 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039730u; recomp_jump(c, 0x6039733u); return;
}

void fn_06039733(X86 *RECOMP_CTX c) {
    {   /* 06039733 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039738u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039733u; recomp_jump(c, 0x6039738u); return;
}

void fn_06039738(X86 *RECOMP_CTX c) {
    {   /* 06039738 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039738u; recomp_jump(c, 0x603973cu); return;
}

void fn_0603973c(X86 *RECOMP_CTX c) {
    {   /* 0603973c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603973cu; recomp_jump(c, 0x603973du); return;
}

void fn_0603973d(X86 *RECOMP_CTX c) {
    {   /* 0603973d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603973du; recomp_jump(c, 0x603973eu); return;
}

void fn_0603973e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603973eu; recomp_jump(c, 0x603974cu); return; }  /* 0603973e JNE 0x603974c */
    c->eip = 0x603973eu; recomp_jump(c, 0x6039740u); return;
}

void fn_06039740(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039740 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039740u; recomp_jump(c, 0x6039743u); return;
}

void fn_06039743(X86 *RECOMP_CTX c) {
    {   /* 06039743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039743u; recomp_jump(c, 0x6039744u); return;
}

void fn_06039744(X86 *RECOMP_CTX c) {
    {   /* 06039744 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039749u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039744u; recomp_jump(c, 0x6039749u); return;
}

void fn_06039749(X86 *RECOMP_CTX c) {
    {   /* 06039749 ADD ESP,0x4 */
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
    c->eip = 0x6039749u; recomp_jump(c, 0x603974cu); return;
}

void fn_0603974c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603974c MOV ESP,EBP */
    c->eip = 0x603974cu; recomp_jump(c, 0x603974eu); return;
}

void fn_0603974e(X86 *RECOMP_CTX c) {
    {   /* 0603974e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603974eu; recomp_jump(c, 0x603974fu); return;
}

void fn_0603974f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603974f RET 0xc */
}

void fn_06039760(X86 *RECOMP_CTX c) {
    {   /* 06039760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039760u; recomp_jump(c, 0x6039761u); return;
}

void fn_06039761(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039761 MOV EBP,ESP */
    c->eip = 0x6039761u; recomp_jump(c, 0x6039763u); return;
}

void fn_06039763(X86 *RECOMP_CTX c) {
    {   /* 06039763 SUB ESP,0x2c */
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
    c->eip = 0x6039763u; recomp_jump(c, 0x6039766u); return;
}

void fn_06039766(X86 *RECOMP_CTX c) {
    {   /* 06039766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039766u; recomp_jump(c, 0x6039767u); return;
}

void fn_06039767(X86 *RECOMP_CTX c) {
    {   /* 06039767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039767u; recomp_jump(c, 0x6039768u); return;
}

void fn_06039768(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039768 MOV EDI,ECX */
    c->eip = 0x6039768u; recomp_jump(c, 0x603976au); return;
}

void fn_0603976a(X86 *RECOMP_CTX c) {
    {   /* 0603976a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603976au; recomp_jump(c, 0x603976fu); return;
}

void fn_0603976f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603976f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603976fu; recomp_jump(c, 0x6039772u); return;
}

void fn_06039772(X86 *RECOMP_CTX c) {
    {   /* 06039772 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039778u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039772u; recomp_jump(c, 0x6039778u); return;
}

void fn_06039778(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039778 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039778u; recomp_jump(c, 0x603977eu); return;
}

void fn_0603977e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603977e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603977eu; recomp_jump(c, 0x6039780u); return;
}

void fn_06039780(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039780 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039780u; recomp_jump(c, 0x6039783u); return;
}

void fn_06039783(X86 *RECOMP_CTX c) {
    {   /* 06039783 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039783u; recomp_jump(c, 0x6039784u); return;
}

void fn_06039784(X86 *RECOMP_CTX c) {
    {   /* 06039784 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039787u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039784u; recomp_jump(c, 0x6039787u); return;
}

void fn_06039787(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039787 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039787u; recomp_jump(c, 0x603978au); return;
}

void fn_0603978a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603978a MOV ESI,EAX */
    c->eip = 0x603978au; recomp_jump(c, 0x603978cu); return;
}

void fn_0603978c(X86 *RECOMP_CTX c) {
    {   /* 0603978c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039792u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603978cu; recomp_jump(c, 0x6039792u); return;
}

void fn_06039792(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039792 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039792u; recomp_jump(c, 0x6039794u); return;
}

void fn_06039794(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039794 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039794u; recomp_jump(c, 0x6039797u); return;
}

void fn_06039797(X86 *RECOMP_CTX c) {
    {   /* 06039797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039797u; recomp_jump(c, 0x6039798u); return;
}

void fn_06039798(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039798 MOV ECX,ESI */
    c->eip = 0x6039798u; recomp_jump(c, 0x603979au); return;
}

void fn_0603979a(X86 *RECOMP_CTX c) {
    {   /* 0603979a CALL dword ptr [EAX + 0xe4] */
        uint32_t t_ = rd32((c->r[0] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60397a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603979au; recomp_jump(c, 0x60397a0u); return;
}

void fn_060397a0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060397a0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60397a0u; recomp_jump(c, 0x60397a3u); return;
}

void fn_060397a3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060397a3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60397a3u; recomp_jump(c, 0x60397a6u); return;
}

void fn_060397a6(X86 *RECOMP_CTX c) {
    {   /* 060397a6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60397a6u; recomp_jump(c, 0x60397a9u); return;
}

void fn_060397a9(X86 *RECOMP_CTX c) {
    {   /* 060397a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60397a9u; recomp_jump(c, 0x60397aau); return;
}

void fn_060397aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060397aa MOV ECX,EDI */
    c->eip = 0x60397aau; recomp_jump(c, 0x60397acu); return;
}

void fn_060397ac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060397ac MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60397acu; recomp_jump(c, 0x60397b3u); return;
}

void fn_060397b3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060397b3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60397b3u; recomp_jump(c, 0x60397b7u); return;
}

void fn_060397b7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060397b7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60397b7u; recomp_jump(c, 0x60397bbu); return;
}

void fn_060397bb(X86 *RECOMP_CTX c) {
    {   /* 060397bb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60397c0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60397bbu; recomp_jump(c, 0x60397c0u); return;
}

void fn_060397c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060397c0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60397c0u; recomp_jump(c, 0x60397c3u); return;
}

void fn_060397c3(X86 *RECOMP_CTX c) {
    {   /* 060397c3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60397c8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60397c3u; recomp_jump(c, 0x60397c8u); return;
}

void fn_060397c8(X86 *RECOMP_CTX c) {
    {   /* 060397c8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60397c8u; recomp_jump(c, 0x60397ccu); return;
}

void fn_060397cc(X86 *RECOMP_CTX c) {
    {   /* 060397cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60397ccu; recomp_jump(c, 0x60397cdu); return;
}

void fn_060397cd(X86 *RECOMP_CTX c) {
    {   /* 060397cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60397cdu; recomp_jump(c, 0x60397ceu); return;
}

void fn_060397ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60397ceu; recomp_jump(c, 0x60397dcu); return; }  /* 060397ce JNE 0x60397dc */
    c->eip = 0x60397ceu; recomp_jump(c, 0x60397d0u); return;
}

void fn_060397d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060397d0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60397d0u; recomp_jump(c, 0x60397d3u); return;
}

void fn_060397d3(X86 *RECOMP_CTX c) {
    {   /* 060397d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60397d3u; recomp_jump(c, 0x60397d4u); return;
}

void fn_060397d4(X86 *RECOMP_CTX c) {
    {   /* 060397d4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60397d9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60397d4u; recomp_jump(c, 0x60397d9u); return;
}

void fn_060397d9(X86 *RECOMP_CTX c) {
    {   /* 060397d9 ADD ESP,0x4 */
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
    c->eip = 0x60397d9u; recomp_jump(c, 0x60397dcu); return;
}

void fn_060397dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060397dc MOV ESP,EBP */
    c->eip = 0x60397dcu; recomp_jump(c, 0x60397deu); return;
}

void fn_060397de(X86 *RECOMP_CTX c) {
    {   /* 060397de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60397deu; recomp_jump(c, 0x60397dfu); return;
}

void fn_060397df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060397df RET 0xc */
}

void fn_060397f0(X86 *RECOMP_CTX c) {
    {   /* 060397f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60397f0u; recomp_jump(c, 0x60397f1u); return;
}

void fn_060397f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060397f1 MOV EBP,ESP */
    c->eip = 0x60397f1u; recomp_jump(c, 0x60397f3u); return;
}

void fn_060397f3(X86 *RECOMP_CTX c) {
    {   /* 060397f3 SUB ESP,0x2c */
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
    c->eip = 0x60397f3u; recomp_jump(c, 0x60397f6u); return;
}

void fn_060397f6(X86 *RECOMP_CTX c) {
    {   /* 060397f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60397f6u; recomp_jump(c, 0x60397f7u); return;
}

void fn_060397f7(X86 *RECOMP_CTX c) {
    {   /* 060397f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60397f7u; recomp_jump(c, 0x60397f8u); return;
}

void fn_060397f8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060397f8 MOV EDI,ECX */
    c->eip = 0x60397f8u; recomp_jump(c, 0x60397fau); return;
}

void fn_060397fa(X86 *RECOMP_CTX c) {
    {   /* 060397fa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60397fau; recomp_jump(c, 0x60397ffu); return;
}

void fn_060397ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060397ff LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60397ffu; recomp_jump(c, 0x6039802u); return;
}

void fn_06039802(X86 *RECOMP_CTX c) {
    {   /* 06039802 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039808u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039802u; recomp_jump(c, 0x6039808u); return;
}

void fn_06039808(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039808 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039808u; recomp_jump(c, 0x603980eu); return;
}

void fn_0603980e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603980e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603980eu; recomp_jump(c, 0x6039810u); return;
}

void fn_06039810(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039810 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039810u; recomp_jump(c, 0x6039813u); return;
}

void fn_06039813(X86 *RECOMP_CTX c) {
    {   /* 06039813 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039813u; recomp_jump(c, 0x6039814u); return;
}

void fn_06039814(X86 *RECOMP_CTX c) {
    {   /* 06039814 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039817u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039814u; recomp_jump(c, 0x6039817u); return;
}

void fn_06039817(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039817 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039817u; recomp_jump(c, 0x603981au); return;
}

void fn_0603981a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603981a MOV ESI,EAX */
    c->eip = 0x603981au; recomp_jump(c, 0x603981cu); return;
}

void fn_0603981c(X86 *RECOMP_CTX c) {
    {   /* 0603981c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039822u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603981cu; recomp_jump(c, 0x6039822u); return;
}

void fn_06039822(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039822 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039822u; recomp_jump(c, 0x6039824u); return;
}

void fn_06039824(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039824 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039824u; recomp_jump(c, 0x6039827u); return;
}

void fn_06039827(X86 *RECOMP_CTX c) {
    {   /* 06039827 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039827u; recomp_jump(c, 0x6039828u); return;
}

void fn_06039828(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039828 MOV ECX,ESI */
    c->eip = 0x6039828u; recomp_jump(c, 0x603982au); return;
}

void fn_0603982a(X86 *RECOMP_CTX c) {
    {   /* 0603982a CALL dword ptr [EAX + 0xec] */
        uint32_t t_ = rd32((c->r[0] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039830u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603982au; recomp_jump(c, 0x6039830u); return;
}

void fn_06039830(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039830 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039830u; recomp_jump(c, 0x6039833u); return;
}

void fn_06039833(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039833 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039833u; recomp_jump(c, 0x6039836u); return;
}

void fn_06039836(X86 *RECOMP_CTX c) {
    {   /* 06039836 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039836u; recomp_jump(c, 0x6039839u); return;
}

void fn_06039839(X86 *RECOMP_CTX c) {
    {   /* 06039839 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039839u; recomp_jump(c, 0x603983au); return;
}

void fn_0603983a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603983a MOV ECX,EDI */
    c->eip = 0x603983au; recomp_jump(c, 0x603983cu); return;
}

void fn_0603983c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603983c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603983cu; recomp_jump(c, 0x6039843u); return;
}

void fn_06039843(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039843 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039843u; recomp_jump(c, 0x6039847u); return;
}

void fn_06039847(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039847 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039847u; recomp_jump(c, 0x603984bu); return;
}

void fn_0603984b(X86 *RECOMP_CTX c) {
    {   /* 0603984b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039850u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603984bu; recomp_jump(c, 0x6039850u); return;
}

void fn_06039850(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039850 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039850u; recomp_jump(c, 0x6039853u); return;
}

void fn_06039853(X86 *RECOMP_CTX c) {
    {   /* 06039853 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039858u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039853u; recomp_jump(c, 0x6039858u); return;
}

void fn_06039858(X86 *RECOMP_CTX c) {
    {   /* 06039858 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039858u; recomp_jump(c, 0x603985cu); return;
}

void fn_0603985c(X86 *RECOMP_CTX c) {
    {   /* 0603985c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603985cu; recomp_jump(c, 0x603985du); return;
}

void fn_0603985d(X86 *RECOMP_CTX c) {
    {   /* 0603985d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603985du; recomp_jump(c, 0x603985eu); return;
}

void fn_0603985e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603985eu; recomp_jump(c, 0x603986cu); return; }  /* 0603985e JNE 0x603986c */
    c->eip = 0x603985eu; recomp_jump(c, 0x6039860u); return;
}

void fn_06039860(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039860 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039860u; recomp_jump(c, 0x6039863u); return;
}

void fn_06039863(X86 *RECOMP_CTX c) {
    {   /* 06039863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039863u; recomp_jump(c, 0x6039864u); return;
}

void fn_06039864(X86 *RECOMP_CTX c) {
    {   /* 06039864 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039869u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039864u; recomp_jump(c, 0x6039869u); return;
}

void fn_06039869(X86 *RECOMP_CTX c) {
    {   /* 06039869 ADD ESP,0x4 */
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
    c->eip = 0x6039869u; recomp_jump(c, 0x603986cu); return;
}

void fn_0603986c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603986c MOV ESP,EBP */
    c->eip = 0x603986cu; recomp_jump(c, 0x603986eu); return;
}

void fn_0603986e(X86 *RECOMP_CTX c) {
    {   /* 0603986e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603986eu; recomp_jump(c, 0x603986fu); return;
}

void fn_0603986f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603986f RET 0xc */
}

void fn_06039880(X86 *RECOMP_CTX c) {
    {   /* 06039880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039880u; recomp_jump(c, 0x6039881u); return;
}

void fn_06039881(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039881 MOV EBP,ESP */
    c->eip = 0x6039881u; recomp_jump(c, 0x6039883u); return;
}

void fn_06039883(X86 *RECOMP_CTX c) {
    {   /* 06039883 SUB ESP,0x2c */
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
    c->eip = 0x6039883u; recomp_jump(c, 0x6039886u); return;
}

void fn_06039886(X86 *RECOMP_CTX c) {
    {   /* 06039886 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039886u; recomp_jump(c, 0x6039887u); return;
}

void fn_06039887(X86 *RECOMP_CTX c) {
    {   /* 06039887 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039887u; recomp_jump(c, 0x6039888u); return;
}

void fn_06039888(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039888 MOV EDI,ECX */
    c->eip = 0x6039888u; recomp_jump(c, 0x603988au); return;
}

void fn_0603988a(X86 *RECOMP_CTX c) {
    {   /* 0603988a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603988au; recomp_jump(c, 0x603988fu); return;
}

void fn_0603988f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603988f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603988fu; recomp_jump(c, 0x6039892u); return;
}

void fn_06039892(X86 *RECOMP_CTX c) {
    {   /* 06039892 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039898u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039892u; recomp_jump(c, 0x6039898u); return;
}

void fn_06039898(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039898 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039898u; recomp_jump(c, 0x603989eu); return;
}

void fn_0603989e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603989e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603989eu; recomp_jump(c, 0x60398a0u); return;
}

void fn_060398a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060398a0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60398a0u; recomp_jump(c, 0x60398a3u); return;
}

void fn_060398a3(X86 *RECOMP_CTX c) {
    {   /* 060398a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60398a3u; recomp_jump(c, 0x60398a4u); return;
}

void fn_060398a4(X86 *RECOMP_CTX c) {
    {   /* 060398a4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60398a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60398a4u; recomp_jump(c, 0x60398a7u); return;
}

void fn_060398a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060398a7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60398a7u; recomp_jump(c, 0x60398aau); return;
}

void fn_060398aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060398aa MOV ESI,EAX */
    c->eip = 0x60398aau; recomp_jump(c, 0x60398acu); return;
}

void fn_060398ac(X86 *RECOMP_CTX c) {
    {   /* 060398ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60398b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60398acu; recomp_jump(c, 0x60398b2u); return;
}

void fn_060398b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060398b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60398b2u; recomp_jump(c, 0x60398b4u); return;
}

void fn_060398b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060398b4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60398b4u; recomp_jump(c, 0x60398b7u); return;
}

void fn_060398b7(X86 *RECOMP_CTX c) {
    {   /* 060398b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60398b7u; recomp_jump(c, 0x60398b8u); return;
}

void fn_060398b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060398b8 MOV ECX,ESI */
    c->eip = 0x60398b8u; recomp_jump(c, 0x60398bau); return;
}

void fn_060398ba(X86 *RECOMP_CTX c) {
    {   /* 060398ba CALL dword ptr [EAX + 0xf4] */
        uint32_t t_ = rd32((c->r[0] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60398c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60398bau; recomp_jump(c, 0x60398c0u); return;
}

void fn_060398c0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060398c0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60398c0u; recomp_jump(c, 0x60398c3u); return;
}

void fn_060398c3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060398c3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60398c3u; recomp_jump(c, 0x60398c6u); return;
}

void fn_060398c6(X86 *RECOMP_CTX c) {
    {   /* 060398c6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60398c6u; recomp_jump(c, 0x60398c9u); return;
}

void fn_060398c9(X86 *RECOMP_CTX c) {
    {   /* 060398c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60398c9u; recomp_jump(c, 0x60398cau); return;
}

void fn_060398ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060398ca MOV ECX,EDI */
    c->eip = 0x60398cau; recomp_jump(c, 0x60398ccu); return;
}

void fn_060398cc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060398cc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60398ccu; recomp_jump(c, 0x60398d3u); return;
}

void fn_060398d3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060398d3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60398d3u; recomp_jump(c, 0x60398d7u); return;
}

void fn_060398d7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060398d7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60398d7u; recomp_jump(c, 0x60398dbu); return;
}

void fn_060398db(X86 *RECOMP_CTX c) {
    {   /* 060398db CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60398e0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60398dbu; recomp_jump(c, 0x60398e0u); return;
}

void fn_060398e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 060398e0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60398e0u; recomp_jump(c, 0x60398e3u); return;
}

void fn_060398e3(X86 *RECOMP_CTX c) {
    {   /* 060398e3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60398e8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x60398e3u; recomp_jump(c, 0x60398e8u); return;
}

void fn_060398e8(X86 *RECOMP_CTX c) {
    {   /* 060398e8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x60398e8u; recomp_jump(c, 0x60398ecu); return;
}

void fn_060398ec(X86 *RECOMP_CTX c) {
    {   /* 060398ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60398ecu; recomp_jump(c, 0x60398edu); return;
}

void fn_060398ed(X86 *RECOMP_CTX c) {
    {   /* 060398ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60398edu; recomp_jump(c, 0x60398eeu); return;
}

void fn_060398ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60398eeu; recomp_jump(c, 0x60398fcu); return; }  /* 060398ee JNE 0x60398fc */
    c->eip = 0x60398eeu; recomp_jump(c, 0x60398f0u); return;
}

void fn_060398f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 060398f0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60398f0u; recomp_jump(c, 0x60398f3u); return;
}

void fn_060398f3(X86 *RECOMP_CTX c) {
    {   /* 060398f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60398f3u; recomp_jump(c, 0x60398f4u); return;
}

void fn_060398f4(X86 *RECOMP_CTX c) {
    {   /* 060398f4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60398f9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60398f4u; recomp_jump(c, 0x60398f9u); return;
}

void fn_060398f9(X86 *RECOMP_CTX c) {
    {   /* 060398f9 ADD ESP,0x4 */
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
    c->eip = 0x60398f9u; recomp_jump(c, 0x60398fcu); return;
}

void fn_060398fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060398fc MOV ESP,EBP */
    c->eip = 0x60398fcu; recomp_jump(c, 0x60398feu); return;
}

void fn_060398fe(X86 *RECOMP_CTX c) {
    {   /* 060398fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60398feu; recomp_jump(c, 0x60398ffu); return;
}

void fn_060398ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060398ff RET 0xc */
}

void fn_06039910(X86 *RECOMP_CTX c) {
    {   /* 06039910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039910u; recomp_jump(c, 0x6039911u); return;
}

void fn_06039911(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039911 MOV EBP,ESP */
    c->eip = 0x6039911u; recomp_jump(c, 0x6039913u); return;
}

void fn_06039913(X86 *RECOMP_CTX c) {
    {   /* 06039913 SUB ESP,0x2c */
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
    c->eip = 0x6039913u; recomp_jump(c, 0x6039916u); return;
}

void fn_06039916(X86 *RECOMP_CTX c) {
    {   /* 06039916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039916u; recomp_jump(c, 0x6039917u); return;
}

void fn_06039917(X86 *RECOMP_CTX c) {
    {   /* 06039917 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039917u; recomp_jump(c, 0x6039918u); return;
}

void fn_06039918(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039918 MOV EDI,ECX */
    c->eip = 0x6039918u; recomp_jump(c, 0x603991au); return;
}

void fn_0603991a(X86 *RECOMP_CTX c) {
    {   /* 0603991a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603991au; recomp_jump(c, 0x603991fu); return;
}

void fn_0603991f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603991f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603991fu; recomp_jump(c, 0x6039922u); return;
}

void fn_06039922(X86 *RECOMP_CTX c) {
    {   /* 06039922 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039928u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039922u; recomp_jump(c, 0x6039928u); return;
}

void fn_06039928(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039928 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039928u; recomp_jump(c, 0x603992eu); return;
}

void fn_0603992e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603992e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603992eu; recomp_jump(c, 0x6039930u); return;
}

void fn_06039930(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039930 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039930u; recomp_jump(c, 0x6039933u); return;
}

void fn_06039933(X86 *RECOMP_CTX c) {
    {   /* 06039933 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039933u; recomp_jump(c, 0x6039934u); return;
}

void fn_06039934(X86 *RECOMP_CTX c) {
    {   /* 06039934 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039937u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039934u; recomp_jump(c, 0x6039937u); return;
}

void fn_06039937(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039937 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039937u; recomp_jump(c, 0x603993au); return;
}

void fn_0603993a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603993a MOV ESI,EAX */
    c->eip = 0x603993au; recomp_jump(c, 0x603993cu); return;
}

void fn_0603993c(X86 *RECOMP_CTX c) {
    {   /* 0603993c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039942u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603993cu; recomp_jump(c, 0x6039942u); return;
}

void fn_06039942(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039942 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039942u; recomp_jump(c, 0x6039944u); return;
}

void fn_06039944(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039944 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039944u; recomp_jump(c, 0x6039947u); return;
}

void fn_06039947(X86 *RECOMP_CTX c) {
    {   /* 06039947 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039947u; recomp_jump(c, 0x6039948u); return;
}

void fn_06039948(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039948 MOV ECX,ESI */
    c->eip = 0x6039948u; recomp_jump(c, 0x603994au); return;
}

void fn_0603994a(X86 *RECOMP_CTX c) {
    {   /* 0603994a CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039950u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603994au; recomp_jump(c, 0x6039950u); return;
}

void fn_06039950(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039950 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039950u; recomp_jump(c, 0x6039953u); return;
}

void fn_06039953(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039953 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039953u; recomp_jump(c, 0x6039956u); return;
}

void fn_06039956(X86 *RECOMP_CTX c) {
    {   /* 06039956 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039956u; recomp_jump(c, 0x6039959u); return;
}

void fn_06039959(X86 *RECOMP_CTX c) {
    {   /* 06039959 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039959u; recomp_jump(c, 0x603995au); return;
}

void fn_0603995a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603995a MOV ECX,EDI */
    c->eip = 0x603995au; recomp_jump(c, 0x603995cu); return;
}

void fn_0603995c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603995c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603995cu; recomp_jump(c, 0x6039963u); return;
}

void fn_06039963(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039963 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039963u; recomp_jump(c, 0x6039967u); return;
}

void fn_06039967(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039967 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039967u; recomp_jump(c, 0x603996bu); return;
}

void fn_0603996b(X86 *RECOMP_CTX c) {
    {   /* 0603996b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039970u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603996bu; recomp_jump(c, 0x6039970u); return;
}

void fn_06039970(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039970 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039970u; recomp_jump(c, 0x6039973u); return;
}

void fn_06039973(X86 *RECOMP_CTX c) {
    {   /* 06039973 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039978u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039973u; recomp_jump(c, 0x6039978u); return;
}

void fn_06039978(X86 *RECOMP_CTX c) {
    {   /* 06039978 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039978u; recomp_jump(c, 0x603997cu); return;
}

void fn_0603997c(X86 *RECOMP_CTX c) {
    {   /* 0603997c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603997cu; recomp_jump(c, 0x603997du); return;
}

void fn_0603997d(X86 *RECOMP_CTX c) {
    {   /* 0603997d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603997du; recomp_jump(c, 0x603997eu); return;
}

void fn_0603997e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603997eu; recomp_jump(c, 0x603998cu); return; }  /* 0603997e JNE 0x603998c */
    c->eip = 0x603997eu; recomp_jump(c, 0x6039980u); return;
}

void fn_06039980(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039980 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039980u; recomp_jump(c, 0x6039983u); return;
}

void fn_06039983(X86 *RECOMP_CTX c) {
    {   /* 06039983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039983u; recomp_jump(c, 0x6039984u); return;
}

void fn_06039984(X86 *RECOMP_CTX c) {
    {   /* 06039984 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039989u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039984u; recomp_jump(c, 0x6039989u); return;
}

void fn_06039989(X86 *RECOMP_CTX c) {
    {   /* 06039989 ADD ESP,0x4 */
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
    c->eip = 0x6039989u; recomp_jump(c, 0x603998cu); return;
}

void fn_0603998c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603998c MOV ESP,EBP */
    c->eip = 0x603998cu; recomp_jump(c, 0x603998eu); return;
}

void fn_0603998e(X86 *RECOMP_CTX c) {
    {   /* 0603998e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603998eu; recomp_jump(c, 0x603998fu); return;
}

void fn_0603998f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603998f RET 0xc */
}

void fn_060399a0(X86 *RECOMP_CTX c) {
    {   /* 060399a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60399a0u; recomp_jump(c, 0x60399a1u); return;
}

void fn_060399a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060399a1 MOV EBP,ESP */
    c->eip = 0x60399a1u; recomp_jump(c, 0x60399a3u); return;
}

void fn_060399a3(X86 *RECOMP_CTX c) {
    {   /* 060399a3 SUB ESP,0x2c */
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
    c->eip = 0x60399a3u; recomp_jump(c, 0x60399a6u); return;
}

void fn_060399a6(X86 *RECOMP_CTX c) {
    {   /* 060399a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60399a6u; recomp_jump(c, 0x60399a7u); return;
}

void fn_060399a7(X86 *RECOMP_CTX c) {
    {   /* 060399a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60399a7u; recomp_jump(c, 0x60399a8u); return;
}

void fn_060399a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060399a8 MOV EDI,ECX */
    c->eip = 0x60399a8u; recomp_jump(c, 0x60399aau); return;
}

void fn_060399aa(X86 *RECOMP_CTX c) {
    {   /* 060399aa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60399aau; recomp_jump(c, 0x60399afu); return;
}

void fn_060399af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060399af LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60399afu; recomp_jump(c, 0x60399b2u); return;
}

void fn_060399b2(X86 *RECOMP_CTX c) {
    {   /* 060399b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60399b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60399b2u; recomp_jump(c, 0x60399b8u); return;
}

void fn_060399b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060399b8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60399b8u; recomp_jump(c, 0x60399beu); return;
}

void fn_060399be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060399be MOV EAX,dword ptr [ECX] */
    c->eip = 0x60399beu; recomp_jump(c, 0x60399c0u); return;
}

void fn_060399c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 060399c0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60399c0u; recomp_jump(c, 0x60399c3u); return;
}

void fn_060399c3(X86 *RECOMP_CTX c) {
    {   /* 060399c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60399c3u; recomp_jump(c, 0x60399c4u); return;
}

void fn_060399c4(X86 *RECOMP_CTX c) {
    {   /* 060399c4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60399c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60399c4u; recomp_jump(c, 0x60399c7u); return;
}

void fn_060399c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060399c7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60399c7u; recomp_jump(c, 0x60399cau); return;
}

void fn_060399ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060399ca MOV ESI,EAX */
    c->eip = 0x60399cau; recomp_jump(c, 0x60399ccu); return;
}

void fn_060399cc(X86 *RECOMP_CTX c) {
    {   /* 060399cc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60399d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60399ccu; recomp_jump(c, 0x60399d2u); return;
}

void fn_060399d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060399d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60399d2u; recomp_jump(c, 0x60399d4u); return;
}

void fn_060399d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060399d4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60399d4u; recomp_jump(c, 0x60399d7u); return;
}

void fn_060399d7(X86 *RECOMP_CTX c) {
    {   /* 060399d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60399d7u; recomp_jump(c, 0x60399d8u); return;
}

void fn_060399d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060399d8 MOV ECX,ESI */
    c->eip = 0x60399d8u; recomp_jump(c, 0x60399dau); return;
}

void fn_060399da(X86 *RECOMP_CTX c) {
    {   /* 060399da CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60399e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60399dau; recomp_jump(c, 0x60399e0u); return;
}

void fn_060399e0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 060399e0 FLD float ptr [EAX + 0x4] */
    c->eip = 0x60399e0u; recomp_jump(c, 0x60399e3u); return;
}

void fn_060399e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 060399e3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60399e3u; recomp_jump(c, 0x60399e6u); return;
}

void fn_060399e6(X86 *RECOMP_CTX c) {
    {   /* 060399e6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x60399e6u; recomp_jump(c, 0x60399e9u); return;
}

void fn_060399e9(X86 *RECOMP_CTX c) {
    {   /* 060399e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60399e9u; recomp_jump(c, 0x60399eau); return;
}

void fn_060399ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060399ea MOV ECX,EDI */
    c->eip = 0x60399eau; recomp_jump(c, 0x60399ecu); return;
}

void fn_060399ec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 060399ec MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x60399ecu; recomp_jump(c, 0x60399f3u); return;
}

void fn_060399f3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 060399f3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x60399f3u; recomp_jump(c, 0x60399f7u); return;
}

void fn_060399f7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 060399f7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x60399f7u; recomp_jump(c, 0x60399fbu); return;
}

void fn_060399fb(X86 *RECOMP_CTX c) {
    {   /* 060399fb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039a00u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60399fbu; recomp_jump(c, 0x6039a00u); return;
}

void fn_06039a00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039a00 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039a00u; recomp_jump(c, 0x6039a03u); return;
}

void fn_06039a03(X86 *RECOMP_CTX c) {
    {   /* 06039a03 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039a08u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039a03u; recomp_jump(c, 0x6039a08u); return;
}

void fn_06039a08(X86 *RECOMP_CTX c) {
    {   /* 06039a08 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039a08u; recomp_jump(c, 0x6039a0cu); return;
}

void fn_06039a0c(X86 *RECOMP_CTX c) {
    {   /* 06039a0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039a0cu; recomp_jump(c, 0x6039a0du); return;
}

void fn_06039a0d(X86 *RECOMP_CTX c) {
    {   /* 06039a0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039a0du; recomp_jump(c, 0x6039a0eu); return;
}

void fn_06039a0e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039a0eu; recomp_jump(c, 0x6039a1cu); return; }  /* 06039a0e JNE 0x6039a1c */
    c->eip = 0x6039a0eu; recomp_jump(c, 0x6039a10u); return;
}

void fn_06039a10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039a10 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039a10u; recomp_jump(c, 0x6039a13u); return;
}

void fn_06039a13(X86 *RECOMP_CTX c) {
    {   /* 06039a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a13u; recomp_jump(c, 0x6039a14u); return;
}

void fn_06039a14(X86 *RECOMP_CTX c) {
    {   /* 06039a14 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039a19u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039a14u; recomp_jump(c, 0x6039a19u); return;
}

void fn_06039a19(X86 *RECOMP_CTX c) {
    {   /* 06039a19 ADD ESP,0x4 */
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
    c->eip = 0x6039a19u; recomp_jump(c, 0x6039a1cu); return;
}

void fn_06039a1c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039a1c MOV ESP,EBP */
    c->eip = 0x6039a1cu; recomp_jump(c, 0x6039a1eu); return;
}

void fn_06039a1e(X86 *RECOMP_CTX c) {
    {   /* 06039a1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039a1eu; recomp_jump(c, 0x6039a1fu); return;
}

void fn_06039a1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039a1f RET 0xc */
}

void fn_06039a30(X86 *RECOMP_CTX c) {
    {   /* 06039a30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a30u; recomp_jump(c, 0x6039a31u); return;
}

void fn_06039a31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039a31 MOV EBP,ESP */
    c->eip = 0x6039a31u; recomp_jump(c, 0x6039a33u); return;
}

void fn_06039a33(X86 *RECOMP_CTX c) {
    {   /* 06039a33 SUB ESP,0x2c */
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
    c->eip = 0x6039a33u; recomp_jump(c, 0x6039a36u); return;
}

void fn_06039a36(X86 *RECOMP_CTX c) {
    {   /* 06039a36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a36u; recomp_jump(c, 0x6039a37u); return;
}

void fn_06039a37(X86 *RECOMP_CTX c) {
    {   /* 06039a37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a37u; recomp_jump(c, 0x6039a38u); return;
}

void fn_06039a38(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039a38 MOV EDI,ECX */
    c->eip = 0x6039a38u; recomp_jump(c, 0x6039a3au); return;
}

void fn_06039a3a(X86 *RECOMP_CTX c) {
    {   /* 06039a3a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a3au; recomp_jump(c, 0x6039a3fu); return;
}

void fn_06039a3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039a3f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039a3fu; recomp_jump(c, 0x6039a42u); return;
}

void fn_06039a42(X86 *RECOMP_CTX c) {
    {   /* 06039a42 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039a48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039a42u; recomp_jump(c, 0x6039a48u); return;
}

void fn_06039a48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039a48 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039a48u; recomp_jump(c, 0x6039a4eu); return;
}

void fn_06039a4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039a4e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039a4eu; recomp_jump(c, 0x6039a50u); return;
}

void fn_06039a50(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039a50 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039a50u; recomp_jump(c, 0x6039a53u); return;
}

void fn_06039a53(X86 *RECOMP_CTX c) {
    {   /* 06039a53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a53u; recomp_jump(c, 0x6039a54u); return;
}

void fn_06039a54(X86 *RECOMP_CTX c) {
    {   /* 06039a54 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039a57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039a54u; recomp_jump(c, 0x6039a57u); return;
}

void fn_06039a57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039a57 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039a57u; recomp_jump(c, 0x6039a5au); return;
}

void fn_06039a5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039a5a MOV ESI,EAX */
    c->eip = 0x6039a5au; recomp_jump(c, 0x6039a5cu); return;
}

void fn_06039a5c(X86 *RECOMP_CTX c) {
    {   /* 06039a5c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039a62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039a5cu; recomp_jump(c, 0x6039a62u); return;
}

void fn_06039a62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039a62 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039a62u; recomp_jump(c, 0x6039a64u); return;
}

void fn_06039a64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039a64 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039a64u; recomp_jump(c, 0x6039a67u); return;
}

void fn_06039a67(X86 *RECOMP_CTX c) {
    {   /* 06039a67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a67u; recomp_jump(c, 0x6039a68u); return;
}

void fn_06039a68(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039a68 MOV ECX,ESI */
    c->eip = 0x6039a68u; recomp_jump(c, 0x6039a6au); return;
}

void fn_06039a6a(X86 *RECOMP_CTX c) {
    {   /* 06039a6a CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039a70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039a6au; recomp_jump(c, 0x6039a70u); return;
}

void fn_06039a70(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039a70 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039a70u; recomp_jump(c, 0x6039a73u); return;
}

void fn_06039a73(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039a73 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039a73u; recomp_jump(c, 0x6039a76u); return;
}

void fn_06039a76(X86 *RECOMP_CTX c) {
    {   /* 06039a76 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039a76u; recomp_jump(c, 0x6039a79u); return;
}

void fn_06039a79(X86 *RECOMP_CTX c) {
    {   /* 06039a79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039a79u; recomp_jump(c, 0x6039a7au); return;
}

void fn_06039a7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039a7a MOV ECX,EDI */
    c->eip = 0x6039a7au; recomp_jump(c, 0x6039a7cu); return;
}

void fn_06039a7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039a7c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039a7cu; recomp_jump(c, 0x6039a83u); return;
}

void fn_06039a83(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039a83 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039a83u; recomp_jump(c, 0x6039a87u); return;
}

void fn_06039a87(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039a87 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039a87u; recomp_jump(c, 0x6039a8bu); return;
}

void fn_06039a8b(X86 *RECOMP_CTX c) {
    {   /* 06039a8b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039a90u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039a8bu; recomp_jump(c, 0x6039a90u); return;
}

void fn_06039a90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039a90 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039a90u; recomp_jump(c, 0x6039a93u); return;
}

void fn_06039a93(X86 *RECOMP_CTX c) {
    {   /* 06039a93 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039a98u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039a93u; recomp_jump(c, 0x6039a98u); return;
}

void fn_06039a98(X86 *RECOMP_CTX c) {
    {   /* 06039a98 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039a98u; recomp_jump(c, 0x6039a9cu); return;
}

void fn_06039a9c(X86 *RECOMP_CTX c) {
    {   /* 06039a9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039a9cu; recomp_jump(c, 0x6039a9du); return;
}

void fn_06039a9d(X86 *RECOMP_CTX c) {
    {   /* 06039a9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039a9du; recomp_jump(c, 0x6039a9eu); return;
}

void fn_06039a9e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039a9eu; recomp_jump(c, 0x6039aacu); return; }  /* 06039a9e JNE 0x6039aac */
    c->eip = 0x6039a9eu; recomp_jump(c, 0x6039aa0u); return;
}

void fn_06039aa0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039aa0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039aa0u; recomp_jump(c, 0x6039aa3u); return;
}

void fn_06039aa3(X86 *RECOMP_CTX c) {
    {   /* 06039aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039aa3u; recomp_jump(c, 0x6039aa4u); return;
}

void fn_06039aa4(X86 *RECOMP_CTX c) {
    {   /* 06039aa4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039aa9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039aa4u; recomp_jump(c, 0x6039aa9u); return;
}

void fn_06039aa9(X86 *RECOMP_CTX c) {
    {   /* 06039aa9 ADD ESP,0x4 */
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
    c->eip = 0x6039aa9u; recomp_jump(c, 0x6039aacu); return;
}

void fn_06039aac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039aac MOV ESP,EBP */
    c->eip = 0x6039aacu; recomp_jump(c, 0x6039aaeu); return;
}

void fn_06039aae(X86 *RECOMP_CTX c) {
    {   /* 06039aae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039aaeu; recomp_jump(c, 0x6039aafu); return;
}

void fn_06039aaf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039aaf RET 0xc */
}

void fn_06039ac0(X86 *RECOMP_CTX c) {
    {   /* 06039ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ac0u; recomp_jump(c, 0x6039ac1u); return;
}

void fn_06039ac1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039ac1 MOV EBP,ESP */
    c->eip = 0x6039ac1u; recomp_jump(c, 0x6039ac3u); return;
}

void fn_06039ac3(X86 *RECOMP_CTX c) {
    {   /* 06039ac3 SUB ESP,0x2c */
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
    c->eip = 0x6039ac3u; recomp_jump(c, 0x6039ac6u); return;
}

void fn_06039ac6(X86 *RECOMP_CTX c) {
    {   /* 06039ac6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ac6u; recomp_jump(c, 0x6039ac7u); return;
}

void fn_06039ac7(X86 *RECOMP_CTX c) {
    {   /* 06039ac7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ac7u; recomp_jump(c, 0x6039ac8u); return;
}

void fn_06039ac8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039ac8 MOV EDI,ECX */
    c->eip = 0x6039ac8u; recomp_jump(c, 0x6039acau); return;
}

void fn_06039aca(X86 *RECOMP_CTX c) {
    {   /* 06039aca PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039acau; recomp_jump(c, 0x6039acfu); return;
}

void fn_06039acf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039acf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039acfu; recomp_jump(c, 0x6039ad2u); return;
}

void fn_06039ad2(X86 *RECOMP_CTX c) {
    {   /* 06039ad2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039ad8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039ad2u; recomp_jump(c, 0x6039ad8u); return;
}

void fn_06039ad8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039ad8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039ad8u; recomp_jump(c, 0x6039adeu); return;
}

void fn_06039ade(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039ade MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039adeu; recomp_jump(c, 0x6039ae0u); return;
}

void fn_06039ae0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039ae0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039ae0u; recomp_jump(c, 0x6039ae3u); return;
}

void fn_06039ae3(X86 *RECOMP_CTX c) {
    {   /* 06039ae3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ae3u; recomp_jump(c, 0x6039ae4u); return;
}

void fn_06039ae4(X86 *RECOMP_CTX c) {
    {   /* 06039ae4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039ae7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039ae4u; recomp_jump(c, 0x6039ae7u); return;
}

void fn_06039ae7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039ae7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039ae7u; recomp_jump(c, 0x6039aeau); return;
}

void fn_06039aea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039aea MOV ESI,EAX */
    c->eip = 0x6039aeau; recomp_jump(c, 0x6039aecu); return;
}

void fn_06039aec(X86 *RECOMP_CTX c) {
    {   /* 06039aec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039af2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039aecu; recomp_jump(c, 0x6039af2u); return;
}

void fn_06039af2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039af2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039af2u; recomp_jump(c, 0x6039af4u); return;
}

void fn_06039af4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039af4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039af4u; recomp_jump(c, 0x6039af7u); return;
}

void fn_06039af7(X86 *RECOMP_CTX c) {
    {   /* 06039af7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039af7u; recomp_jump(c, 0x6039af8u); return;
}

void fn_06039af8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039af8 MOV ECX,ESI */
    c->eip = 0x6039af8u; recomp_jump(c, 0x6039afau); return;
}

void fn_06039afa(X86 *RECOMP_CTX c) {
    {   /* 06039afa CALL dword ptr [EAX + 0x12c] */
        uint32_t t_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039b00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039afau; recomp_jump(c, 0x6039b00u); return;
}

void fn_06039b00(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 06039b00 FLD float ptr [EAX + 0x4] */
    c->eip = 0x6039b00u; recomp_jump(c, 0x6039b03u); return;
}

void fn_06039b03(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039b03 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039b03u; recomp_jump(c, 0x6039b06u); return;
}

void fn_06039b06(X86 *RECOMP_CTX c) {
    {   /* 06039b06 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039b06u; recomp_jump(c, 0x6039b09u); return;
}

void fn_06039b09(X86 *RECOMP_CTX c) {
    {   /* 06039b09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b09u; recomp_jump(c, 0x6039b0au); return;
}

void fn_06039b0a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039b0a MOV ECX,EDI */
    c->eip = 0x6039b0au; recomp_jump(c, 0x6039b0cu); return;
}

void fn_06039b0c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039b0c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039b0cu; recomp_jump(c, 0x6039b13u); return;
}

void fn_06039b13(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039b13 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039b13u; recomp_jump(c, 0x6039b17u); return;
}

void fn_06039b17(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039b17 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039b17u; recomp_jump(c, 0x6039b1bu); return;
}

void fn_06039b1b(X86 *RECOMP_CTX c) {
    {   /* 06039b1b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039b20u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039b1bu; recomp_jump(c, 0x6039b20u); return;
}

void fn_06039b20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039b20 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039b20u; recomp_jump(c, 0x6039b23u); return;
}

void fn_06039b23(X86 *RECOMP_CTX c) {
    {   /* 06039b23 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039b28u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039b23u; recomp_jump(c, 0x6039b28u); return;
}

void fn_06039b28(X86 *RECOMP_CTX c) {
    {   /* 06039b28 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039b28u; recomp_jump(c, 0x6039b2cu); return;
}

void fn_06039b2c(X86 *RECOMP_CTX c) {
    {   /* 06039b2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039b2cu; recomp_jump(c, 0x6039b2du); return;
}

void fn_06039b2d(X86 *RECOMP_CTX c) {
    {   /* 06039b2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039b2du; recomp_jump(c, 0x6039b2eu); return;
}

void fn_06039b2e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039b2eu; recomp_jump(c, 0x6039b3cu); return; }  /* 06039b2e JNE 0x6039b3c */
    c->eip = 0x6039b2eu; recomp_jump(c, 0x6039b30u); return;
}

void fn_06039b30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039b30 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039b30u; recomp_jump(c, 0x6039b33u); return;
}

void fn_06039b33(X86 *RECOMP_CTX c) {
    {   /* 06039b33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b33u; recomp_jump(c, 0x6039b34u); return;
}

void fn_06039b34(X86 *RECOMP_CTX c) {
    {   /* 06039b34 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039b39u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039b34u; recomp_jump(c, 0x6039b39u); return;
}

void fn_06039b39(X86 *RECOMP_CTX c) {
    {   /* 06039b39 ADD ESP,0x4 */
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
    c->eip = 0x6039b39u; recomp_jump(c, 0x6039b3cu); return;
}

void fn_06039b3c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039b3c MOV ESP,EBP */
    c->eip = 0x6039b3cu; recomp_jump(c, 0x6039b3eu); return;
}

void fn_06039b3e(X86 *RECOMP_CTX c) {
    {   /* 06039b3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039b3eu; recomp_jump(c, 0x6039b3fu); return;
}

void fn_06039b3f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039b3f RET 0xc */
}

void fn_06039b50(X86 *RECOMP_CTX c) {
    {   /* 06039b50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b50u; recomp_jump(c, 0x6039b51u); return;
}

void fn_06039b51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039b51 MOV EBP,ESP */
    c->eip = 0x6039b51u; recomp_jump(c, 0x6039b53u); return;
}

void fn_06039b53(X86 *RECOMP_CTX c) {
    {   /* 06039b53 SUB ESP,0x2c */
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
    c->eip = 0x6039b53u; recomp_jump(c, 0x6039b56u); return;
}

void fn_06039b56(X86 *RECOMP_CTX c) {
    {   /* 06039b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b56u; recomp_jump(c, 0x6039b57u); return;
}

void fn_06039b57(X86 *RECOMP_CTX c) {
    {   /* 06039b57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b57u; recomp_jump(c, 0x6039b58u); return;
}

void fn_06039b58(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039b58 MOV EDI,ECX */
    c->eip = 0x6039b58u; recomp_jump(c, 0x6039b5au); return;
}

void fn_06039b5a(X86 *RECOMP_CTX c) {
    {   /* 06039b5a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b5au; recomp_jump(c, 0x6039b5fu); return;
}

void fn_06039b5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039b5f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039b5fu; recomp_jump(c, 0x6039b62u); return;
}

void fn_06039b62(X86 *RECOMP_CTX c) {
    {   /* 06039b62 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039b68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039b62u; recomp_jump(c, 0x6039b68u); return;
}

void fn_06039b68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039b68 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039b68u; recomp_jump(c, 0x6039b6eu); return;
}

void fn_06039b6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039b6e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039b6eu; recomp_jump(c, 0x6039b70u); return;
}

void fn_06039b70(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039b70 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039b70u; recomp_jump(c, 0x6039b73u); return;
}

void fn_06039b73(X86 *RECOMP_CTX c) {
    {   /* 06039b73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b73u; recomp_jump(c, 0x6039b74u); return;
}

void fn_06039b74(X86 *RECOMP_CTX c) {
    {   /* 06039b74 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039b77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039b74u; recomp_jump(c, 0x6039b77u); return;
}

void fn_06039b77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039b77 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039b77u; recomp_jump(c, 0x6039b7au); return;
}

void fn_06039b7a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039b7a MOV ESI,EAX */
    c->eip = 0x6039b7au; recomp_jump(c, 0x6039b7cu); return;
}

void fn_06039b7c(X86 *RECOMP_CTX c) {
    {   /* 06039b7c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039b82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039b7cu; recomp_jump(c, 0x6039b82u); return;
}

void fn_06039b82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039b82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039b82u; recomp_jump(c, 0x6039b84u); return;
}

void fn_06039b84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039b84 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039b84u; recomp_jump(c, 0x6039b87u); return;
}

void fn_06039b87(X86 *RECOMP_CTX c) {
    {   /* 06039b87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b87u; recomp_jump(c, 0x6039b88u); return;
}

void fn_06039b88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039b88 MOV ECX,ESI */
    c->eip = 0x6039b88u; recomp_jump(c, 0x6039b8au); return;
}

void fn_06039b8a(X86 *RECOMP_CTX c) {
    {   /* 06039b8a CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039b90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039b8au; recomp_jump(c, 0x6039b90u); return;
}

void fn_06039b90(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039b90 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039b90u; recomp_jump(c, 0x6039b93u); return;
}

void fn_06039b93(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039b93 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039b93u; recomp_jump(c, 0x6039b96u); return;
}

void fn_06039b96(X86 *RECOMP_CTX c) {
    {   /* 06039b96 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039b96u; recomp_jump(c, 0x6039b99u); return;
}

void fn_06039b99(X86 *RECOMP_CTX c) {
    {   /* 06039b99 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039b99u; recomp_jump(c, 0x6039b9au); return;
}

void fn_06039b9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039b9a MOV ECX,EDI */
    c->eip = 0x6039b9au; recomp_jump(c, 0x6039b9cu); return;
}

void fn_06039b9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039b9c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039b9cu; recomp_jump(c, 0x6039ba3u); return;
}

void fn_06039ba3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039ba3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039ba3u; recomp_jump(c, 0x6039ba7u); return;
}

void fn_06039ba7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039ba7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039ba7u; recomp_jump(c, 0x6039babu); return;
}

void fn_06039bab(X86 *RECOMP_CTX c) {
    {   /* 06039bab CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039bb0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039babu; recomp_jump(c, 0x6039bb0u); return;
}

void fn_06039bb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039bb0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039bb0u; recomp_jump(c, 0x6039bb3u); return;
}

void fn_06039bb3(X86 *RECOMP_CTX c) {
    {   /* 06039bb3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039bb8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039bb3u; recomp_jump(c, 0x6039bb8u); return;
}

void fn_06039bb8(X86 *RECOMP_CTX c) {
    {   /* 06039bb8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039bb8u; recomp_jump(c, 0x6039bbcu); return;
}

void fn_06039bbc(X86 *RECOMP_CTX c) {
    {   /* 06039bbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039bbcu; recomp_jump(c, 0x6039bbdu); return;
}

void fn_06039bbd(X86 *RECOMP_CTX c) {
    {   /* 06039bbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039bbdu; recomp_jump(c, 0x6039bbeu); return;
}

void fn_06039bbe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039bbeu; recomp_jump(c, 0x6039bccu); return; }  /* 06039bbe JNE 0x6039bcc */
    c->eip = 0x6039bbeu; recomp_jump(c, 0x6039bc0u); return;
}

void fn_06039bc0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039bc0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039bc0u; recomp_jump(c, 0x6039bc3u); return;
}

void fn_06039bc3(X86 *RECOMP_CTX c) {
    {   /* 06039bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039bc3u; recomp_jump(c, 0x6039bc4u); return;
}

void fn_06039bc4(X86 *RECOMP_CTX c) {
    {   /* 06039bc4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039bc9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039bc4u; recomp_jump(c, 0x6039bc9u); return;
}

void fn_06039bc9(X86 *RECOMP_CTX c) {
    {   /* 06039bc9 ADD ESP,0x4 */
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
    c->eip = 0x6039bc9u; recomp_jump(c, 0x6039bccu); return;
}

void fn_06039bcc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039bcc MOV ESP,EBP */
    c->eip = 0x6039bccu; recomp_jump(c, 0x6039bceu); return;
}

void fn_06039bce(X86 *RECOMP_CTX c) {
    {   /* 06039bce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039bceu; recomp_jump(c, 0x6039bcfu); return;
}

void fn_06039bcf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039bcf RET 0xc */
}

void fn_06039be0(X86 *RECOMP_CTX c) {
    {   /* 06039be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039be0u; recomp_jump(c, 0x6039be1u); return;
}

void fn_06039be1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039be1 MOV EBP,ESP */
    c->eip = 0x6039be1u; recomp_jump(c, 0x6039be3u); return;
}

void fn_06039be3(X86 *RECOMP_CTX c) {
    {   /* 06039be3 SUB ESP,0x2c */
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
    c->eip = 0x6039be3u; recomp_jump(c, 0x6039be6u); return;
}

void fn_06039be6(X86 *RECOMP_CTX c) {
    {   /* 06039be6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039be6u; recomp_jump(c, 0x6039be7u); return;
}

void fn_06039be7(X86 *RECOMP_CTX c) {
    {   /* 06039be7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039be7u; recomp_jump(c, 0x6039be8u); return;
}

void fn_06039be8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039be8 MOV EDI,ECX */
    c->eip = 0x6039be8u; recomp_jump(c, 0x6039beau); return;
}

void fn_06039bea(X86 *RECOMP_CTX c) {
    {   /* 06039bea PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039beau; recomp_jump(c, 0x6039befu); return;
}

void fn_06039bef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039bef LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039befu; recomp_jump(c, 0x6039bf2u); return;
}

void fn_06039bf2(X86 *RECOMP_CTX c) {
    {   /* 06039bf2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039bf8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039bf2u; recomp_jump(c, 0x6039bf8u); return;
}

void fn_06039bf8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039bf8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039bf8u; recomp_jump(c, 0x6039bfeu); return;
}

void fn_06039bfe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039bfe MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039bfeu; recomp_jump(c, 0x6039c00u); return;
}

void fn_06039c00(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039c00 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039c00u; recomp_jump(c, 0x6039c03u); return;
}

void fn_06039c03(X86 *RECOMP_CTX c) {
    {   /* 06039c03 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c03u; recomp_jump(c, 0x6039c04u); return;
}

void fn_06039c04(X86 *RECOMP_CTX c) {
    {   /* 06039c04 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039c07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039c04u; recomp_jump(c, 0x6039c07u); return;
}

void fn_06039c07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039c07 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039c07u; recomp_jump(c, 0x6039c0au); return;
}

void fn_06039c0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039c0a MOV ESI,EAX */
    c->eip = 0x6039c0au; recomp_jump(c, 0x6039c0cu); return;
}

void fn_06039c0c(X86 *RECOMP_CTX c) {
    {   /* 06039c0c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039c12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039c0cu; recomp_jump(c, 0x6039c12u); return;
}

void fn_06039c12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039c12 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039c12u; recomp_jump(c, 0x6039c14u); return;
}

void fn_06039c14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039c14 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039c14u; recomp_jump(c, 0x6039c17u); return;
}

void fn_06039c17(X86 *RECOMP_CTX c) {
    {   /* 06039c17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c17u; recomp_jump(c, 0x6039c18u); return;
}

void fn_06039c18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039c18 MOV ECX,ESI */
    c->eip = 0x6039c18u; recomp_jump(c, 0x6039c1au); return;
}

void fn_06039c1a(X86 *RECOMP_CTX c) {
    {   /* 06039c1a CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039c20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039c1au; recomp_jump(c, 0x6039c20u); return;
}

void fn_06039c20(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039c20 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039c20u; recomp_jump(c, 0x6039c23u); return;
}

void fn_06039c23(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039c23 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039c23u; recomp_jump(c, 0x6039c26u); return;
}

void fn_06039c26(X86 *RECOMP_CTX c) {
    {   /* 06039c26 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039c26u; recomp_jump(c, 0x6039c29u); return;
}

void fn_06039c29(X86 *RECOMP_CTX c) {
    {   /* 06039c29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c29u; recomp_jump(c, 0x6039c2au); return;
}

void fn_06039c2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039c2a MOV ECX,EDI */
    c->eip = 0x6039c2au; recomp_jump(c, 0x6039c2cu); return;
}

void fn_06039c2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039c2c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039c2cu; recomp_jump(c, 0x6039c33u); return;
}

void fn_06039c33(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039c33 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039c33u; recomp_jump(c, 0x6039c37u); return;
}

void fn_06039c37(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039c37 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039c37u; recomp_jump(c, 0x6039c3bu); return;
}

void fn_06039c3b(X86 *RECOMP_CTX c) {
    {   /* 06039c3b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039c40u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039c3bu; recomp_jump(c, 0x6039c40u); return;
}

void fn_06039c40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039c40 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039c40u; recomp_jump(c, 0x6039c43u); return;
}

void fn_06039c43(X86 *RECOMP_CTX c) {
    {   /* 06039c43 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039c48u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039c43u; recomp_jump(c, 0x6039c48u); return;
}

void fn_06039c48(X86 *RECOMP_CTX c) {
    {   /* 06039c48 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039c48u; recomp_jump(c, 0x6039c4cu); return;
}

void fn_06039c4c(X86 *RECOMP_CTX c) {
    {   /* 06039c4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039c4cu; recomp_jump(c, 0x6039c4du); return;
}

void fn_06039c4d(X86 *RECOMP_CTX c) {
    {   /* 06039c4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039c4du; recomp_jump(c, 0x6039c4eu); return;
}

void fn_06039c4e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039c4eu; recomp_jump(c, 0x6039c5cu); return; }  /* 06039c4e JNE 0x6039c5c */
    c->eip = 0x6039c4eu; recomp_jump(c, 0x6039c50u); return;
}

void fn_06039c50(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039c50 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039c50u; recomp_jump(c, 0x6039c53u); return;
}

void fn_06039c53(X86 *RECOMP_CTX c) {
    {   /* 06039c53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c53u; recomp_jump(c, 0x6039c54u); return;
}

void fn_06039c54(X86 *RECOMP_CTX c) {
    {   /* 06039c54 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039c59u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039c54u; recomp_jump(c, 0x6039c59u); return;
}

void fn_06039c59(X86 *RECOMP_CTX c) {
    {   /* 06039c59 ADD ESP,0x4 */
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
    c->eip = 0x6039c59u; recomp_jump(c, 0x6039c5cu); return;
}

void fn_06039c5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039c5c MOV ESP,EBP */
    c->eip = 0x6039c5cu; recomp_jump(c, 0x6039c5eu); return;
}

void fn_06039c5e(X86 *RECOMP_CTX c) {
    {   /* 06039c5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039c5eu; recomp_jump(c, 0x6039c5fu); return;
}

void fn_06039c5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039c5f RET 0xc */
}

void fn_06039c70(X86 *RECOMP_CTX c) {
    {   /* 06039c70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c70u; recomp_jump(c, 0x6039c71u); return;
}

void fn_06039c71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039c71 MOV EBP,ESP */
    c->eip = 0x6039c71u; recomp_jump(c, 0x6039c73u); return;
}

void fn_06039c73(X86 *RECOMP_CTX c) {
    {   /* 06039c73 SUB ESP,0x2c */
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
    c->eip = 0x6039c73u; recomp_jump(c, 0x6039c76u); return;
}

void fn_06039c76(X86 *RECOMP_CTX c) {
    {   /* 06039c76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c76u; recomp_jump(c, 0x6039c77u); return;
}

void fn_06039c77(X86 *RECOMP_CTX c) {
    {   /* 06039c77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c77u; recomp_jump(c, 0x6039c78u); return;
}

void fn_06039c78(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039c78 MOV EDI,ECX */
    c->eip = 0x6039c78u; recomp_jump(c, 0x6039c7au); return;
}

void fn_06039c7a(X86 *RECOMP_CTX c) {
    {   /* 06039c7a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c7au; recomp_jump(c, 0x6039c7fu); return;
}

void fn_06039c7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039c7f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039c7fu; recomp_jump(c, 0x6039c82u); return;
}

void fn_06039c82(X86 *RECOMP_CTX c) {
    {   /* 06039c82 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039c88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039c82u; recomp_jump(c, 0x6039c88u); return;
}

void fn_06039c88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039c88 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039c88u; recomp_jump(c, 0x6039c8eu); return;
}

void fn_06039c8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039c8e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039c8eu; recomp_jump(c, 0x6039c90u); return;
}

void fn_06039c90(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039c90 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039c90u; recomp_jump(c, 0x6039c93u); return;
}

void fn_06039c93(X86 *RECOMP_CTX c) {
    {   /* 06039c93 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039c93u; recomp_jump(c, 0x6039c94u); return;
}

void fn_06039c94(X86 *RECOMP_CTX c) {
    {   /* 06039c94 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039c97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039c94u; recomp_jump(c, 0x6039c97u); return;
}

void fn_06039c97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039c97 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039c97u; recomp_jump(c, 0x6039c9au); return;
}

void fn_06039c9a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039c9a MOV ESI,EAX */
    c->eip = 0x6039c9au; recomp_jump(c, 0x6039c9cu); return;
}

void fn_06039c9c(X86 *RECOMP_CTX c) {
    {   /* 06039c9c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039ca2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039c9cu; recomp_jump(c, 0x6039ca2u); return;
}

void fn_06039ca2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039ca2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039ca2u; recomp_jump(c, 0x6039ca4u); return;
}

void fn_06039ca4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039ca4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039ca4u; recomp_jump(c, 0x6039ca7u); return;
}

void fn_06039ca7(X86 *RECOMP_CTX c) {
    {   /* 06039ca7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ca7u; recomp_jump(c, 0x6039ca8u); return;
}

void fn_06039ca8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039ca8 MOV ECX,ESI */
    c->eip = 0x6039ca8u; recomp_jump(c, 0x6039caau); return;
}

void fn_06039caa(X86 *RECOMP_CTX c) {
    {   /* 06039caa CALL dword ptr [EAX + 0xcc] */
        uint32_t t_ = rd32((c->r[0] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039cb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039caau; recomp_jump(c, 0x6039cb0u); return;
}

void fn_06039cb0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039cb0 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039cb0u; recomp_jump(c, 0x6039cb3u); return;
}

void fn_06039cb3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039cb3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039cb3u; recomp_jump(c, 0x6039cb6u); return;
}

void fn_06039cb6(X86 *RECOMP_CTX c) {
    {   /* 06039cb6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039cb6u; recomp_jump(c, 0x6039cb9u); return;
}

void fn_06039cb9(X86 *RECOMP_CTX c) {
    {   /* 06039cb9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039cb9u; recomp_jump(c, 0x6039cbau); return;
}

void fn_06039cba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039cba MOV ECX,EDI */
    c->eip = 0x6039cbau; recomp_jump(c, 0x6039cbcu); return;
}

void fn_06039cbc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039cbc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039cbcu; recomp_jump(c, 0x6039cc3u); return;
}

void fn_06039cc3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039cc3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039cc3u; recomp_jump(c, 0x6039cc7u); return;
}

void fn_06039cc7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039cc7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039cc7u; recomp_jump(c, 0x6039ccbu); return;
}

void fn_06039ccb(X86 *RECOMP_CTX c) {
    {   /* 06039ccb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039cd0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039ccbu; recomp_jump(c, 0x6039cd0u); return;
}

void fn_06039cd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039cd0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039cd0u; recomp_jump(c, 0x6039cd3u); return;
}

void fn_06039cd3(X86 *RECOMP_CTX c) {
    {   /* 06039cd3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039cd8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039cd3u; recomp_jump(c, 0x6039cd8u); return;
}

void fn_06039cd8(X86 *RECOMP_CTX c) {
    {   /* 06039cd8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039cd8u; recomp_jump(c, 0x6039cdcu); return;
}

void fn_06039cdc(X86 *RECOMP_CTX c) {
    {   /* 06039cdc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039cdcu; recomp_jump(c, 0x6039cddu); return;
}

void fn_06039cdd(X86 *RECOMP_CTX c) {
    {   /* 06039cdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039cddu; recomp_jump(c, 0x6039cdeu); return;
}

void fn_06039cde(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039cdeu; recomp_jump(c, 0x6039cecu); return; }  /* 06039cde JNE 0x6039cec */
    c->eip = 0x6039cdeu; recomp_jump(c, 0x6039ce0u); return;
}

void fn_06039ce0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039ce0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039ce0u; recomp_jump(c, 0x6039ce3u); return;
}

void fn_06039ce3(X86 *RECOMP_CTX c) {
    {   /* 06039ce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ce3u; recomp_jump(c, 0x6039ce4u); return;
}

void fn_06039ce4(X86 *RECOMP_CTX c) {
    {   /* 06039ce4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039ce9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039ce4u; recomp_jump(c, 0x6039ce9u); return;
}

void fn_06039ce9(X86 *RECOMP_CTX c) {
    {   /* 06039ce9 ADD ESP,0x4 */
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
    c->eip = 0x6039ce9u; recomp_jump(c, 0x6039cecu); return;
}

void fn_06039cec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039cec MOV ESP,EBP */
    c->eip = 0x6039cecu; recomp_jump(c, 0x6039ceeu); return;
}

void fn_06039cee(X86 *RECOMP_CTX c) {
    {   /* 06039cee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039ceeu; recomp_jump(c, 0x6039cefu); return;
}

void fn_06039cef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039cef RET 0xc */
}

void fn_06039d00(X86 *RECOMP_CTX c) {
    {   /* 06039d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d00u; recomp_jump(c, 0x6039d01u); return;
}

void fn_06039d01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039d01 MOV EBP,ESP */
    c->eip = 0x6039d01u; recomp_jump(c, 0x6039d03u); return;
}

void fn_06039d03(X86 *RECOMP_CTX c) {
    {   /* 06039d03 SUB ESP,0x2c */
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
    c->eip = 0x6039d03u; recomp_jump(c, 0x6039d06u); return;
}

void fn_06039d06(X86 *RECOMP_CTX c) {
    {   /* 06039d06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d06u; recomp_jump(c, 0x6039d07u); return;
}

void fn_06039d07(X86 *RECOMP_CTX c) {
    {   /* 06039d07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d07u; recomp_jump(c, 0x6039d08u); return;
}

void fn_06039d08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039d08 MOV EDI,ECX */
    c->eip = 0x6039d08u; recomp_jump(c, 0x6039d0au); return;
}

void fn_06039d0a(X86 *RECOMP_CTX c) {
    {   /* 06039d0a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d0au; recomp_jump(c, 0x6039d0fu); return;
}

void fn_06039d0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039d0f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039d0fu; recomp_jump(c, 0x6039d12u); return;
}

void fn_06039d12(X86 *RECOMP_CTX c) {
    {   /* 06039d12 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039d18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039d12u; recomp_jump(c, 0x6039d18u); return;
}

void fn_06039d18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039d18 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039d18u; recomp_jump(c, 0x6039d1eu); return;
}

void fn_06039d1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039d1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039d1eu; recomp_jump(c, 0x6039d20u); return;
}

void fn_06039d20(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039d20 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039d20u; recomp_jump(c, 0x6039d23u); return;
}

void fn_06039d23(X86 *RECOMP_CTX c) {
    {   /* 06039d23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d23u; recomp_jump(c, 0x6039d24u); return;
}

void fn_06039d24(X86 *RECOMP_CTX c) {
    {   /* 06039d24 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039d27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039d24u; recomp_jump(c, 0x6039d27u); return;
}

void fn_06039d27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039d27 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039d27u; recomp_jump(c, 0x6039d2au); return;
}

void fn_06039d2a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039d2a MOV ESI,EAX */
    c->eip = 0x6039d2au; recomp_jump(c, 0x6039d2cu); return;
}

void fn_06039d2c(X86 *RECOMP_CTX c) {
    {   /* 06039d2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039d32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039d2cu; recomp_jump(c, 0x6039d32u); return;
}

void fn_06039d32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039d32 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039d32u; recomp_jump(c, 0x6039d34u); return;
}

void fn_06039d34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039d34 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039d34u; recomp_jump(c, 0x6039d37u); return;
}

void fn_06039d37(X86 *RECOMP_CTX c) {
    {   /* 06039d37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d37u; recomp_jump(c, 0x6039d38u); return;
}

void fn_06039d38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039d38 MOV ECX,ESI */
    c->eip = 0x6039d38u; recomp_jump(c, 0x6039d3au); return;
}

void fn_06039d3a(X86 *RECOMP_CTX c) {
    {   /* 06039d3a CALL dword ptr [EAX + 0x104] */
        uint32_t t_ = rd32((c->r[0] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039d40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039d3au; recomp_jump(c, 0x6039d40u); return;
}

void fn_06039d40(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039d40 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039d40u; recomp_jump(c, 0x6039d43u); return;
}

void fn_06039d43(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039d43 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039d43u; recomp_jump(c, 0x6039d46u); return;
}

void fn_06039d46(X86 *RECOMP_CTX c) {
    {   /* 06039d46 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039d46u; recomp_jump(c, 0x6039d49u); return;
}

void fn_06039d49(X86 *RECOMP_CTX c) {
    {   /* 06039d49 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d49u; recomp_jump(c, 0x6039d4au); return;
}

void fn_06039d4a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039d4a MOV ECX,EDI */
    c->eip = 0x6039d4au; recomp_jump(c, 0x6039d4cu); return;
}

void fn_06039d4c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039d4c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039d4cu; recomp_jump(c, 0x6039d53u); return;
}

void fn_06039d53(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039d53 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039d53u; recomp_jump(c, 0x6039d57u); return;
}

void fn_06039d57(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039d57 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039d57u; recomp_jump(c, 0x6039d5bu); return;
}

void fn_06039d5b(X86 *RECOMP_CTX c) {
    {   /* 06039d5b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039d60u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039d5bu; recomp_jump(c, 0x6039d60u); return;
}

void fn_06039d60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039d60 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039d60u; recomp_jump(c, 0x6039d63u); return;
}

void fn_06039d63(X86 *RECOMP_CTX c) {
    {   /* 06039d63 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039d68u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039d63u; recomp_jump(c, 0x6039d68u); return;
}

void fn_06039d68(X86 *RECOMP_CTX c) {
    {   /* 06039d68 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039d68u; recomp_jump(c, 0x6039d6cu); return;
}

void fn_06039d6c(X86 *RECOMP_CTX c) {
    {   /* 06039d6c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039d6cu; recomp_jump(c, 0x6039d6du); return;
}

void fn_06039d6d(X86 *RECOMP_CTX c) {
    {   /* 06039d6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039d6du; recomp_jump(c, 0x6039d6eu); return;
}

void fn_06039d6e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039d6eu; recomp_jump(c, 0x6039d7cu); return; }  /* 06039d6e JNE 0x6039d7c */
    c->eip = 0x6039d6eu; recomp_jump(c, 0x6039d70u); return;
}

void fn_06039d70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039d70 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039d70u; recomp_jump(c, 0x6039d73u); return;
}

void fn_06039d73(X86 *RECOMP_CTX c) {
    {   /* 06039d73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d73u; recomp_jump(c, 0x6039d74u); return;
}

void fn_06039d74(X86 *RECOMP_CTX c) {
    {   /* 06039d74 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039d79u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039d74u; recomp_jump(c, 0x6039d79u); return;
}

void fn_06039d79(X86 *RECOMP_CTX c) {
    {   /* 06039d79 ADD ESP,0x4 */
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
    c->eip = 0x6039d79u; recomp_jump(c, 0x6039d7cu); return;
}

void fn_06039d7c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039d7c MOV ESP,EBP */
    c->eip = 0x6039d7cu; recomp_jump(c, 0x6039d7eu); return;
}

void fn_06039d7e(X86 *RECOMP_CTX c) {
    {   /* 06039d7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039d7eu; recomp_jump(c, 0x6039d7fu); return;
}

void fn_06039d7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039d7f RET 0xc */
}

void fn_06039d90(X86 *RECOMP_CTX c) {
    {   /* 06039d90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d90u; recomp_jump(c, 0x6039d91u); return;
}

void fn_06039d91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039d91 MOV EBP,ESP */
    c->eip = 0x6039d91u; recomp_jump(c, 0x6039d93u); return;
}

void fn_06039d93(X86 *RECOMP_CTX c) {
    {   /* 06039d93 SUB ESP,0x2c */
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
    c->eip = 0x6039d93u; recomp_jump(c, 0x6039d96u); return;
}

void fn_06039d96(X86 *RECOMP_CTX c) {
    {   /* 06039d96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d96u; recomp_jump(c, 0x6039d97u); return;
}

void fn_06039d97(X86 *RECOMP_CTX c) {
    {   /* 06039d97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d97u; recomp_jump(c, 0x6039d98u); return;
}

void fn_06039d98(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039d98 MOV EDI,ECX */
    c->eip = 0x6039d98u; recomp_jump(c, 0x6039d9au); return;
}

void fn_06039d9a(X86 *RECOMP_CTX c) {
    {   /* 06039d9a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039d9au; recomp_jump(c, 0x6039d9fu); return;
}

void fn_06039d9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039d9f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039d9fu; recomp_jump(c, 0x6039da2u); return;
}

void fn_06039da2(X86 *RECOMP_CTX c) {
    {   /* 06039da2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039da8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039da2u; recomp_jump(c, 0x6039da8u); return;
}

void fn_06039da8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039da8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039da8u; recomp_jump(c, 0x6039daeu); return;
}

void fn_06039dae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039dae MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039daeu; recomp_jump(c, 0x6039db0u); return;
}

void fn_06039db0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039db0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039db0u; recomp_jump(c, 0x6039db3u); return;
}

void fn_06039db3(X86 *RECOMP_CTX c) {
    {   /* 06039db3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039db3u; recomp_jump(c, 0x6039db4u); return;
}

void fn_06039db4(X86 *RECOMP_CTX c) {
    {   /* 06039db4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039db7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039db4u; recomp_jump(c, 0x6039db7u); return;
}

void fn_06039db7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039db7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039db7u; recomp_jump(c, 0x6039dbau); return;
}

void fn_06039dba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039dba MOV ESI,EAX */
    c->eip = 0x6039dbau; recomp_jump(c, 0x6039dbcu); return;
}

void fn_06039dbc(X86 *RECOMP_CTX c) {
    {   /* 06039dbc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039dc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039dbcu; recomp_jump(c, 0x6039dc2u); return;
}

void fn_06039dc2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039dc2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039dc2u; recomp_jump(c, 0x6039dc4u); return;
}

void fn_06039dc4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039dc4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039dc4u; recomp_jump(c, 0x6039dc7u); return;
}

void fn_06039dc7(X86 *RECOMP_CTX c) {
    {   /* 06039dc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039dc7u; recomp_jump(c, 0x6039dc8u); return;
}

void fn_06039dc8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039dc8 MOV ECX,ESI */
    c->eip = 0x6039dc8u; recomp_jump(c, 0x6039dcau); return;
}

void fn_06039dca(X86 *RECOMP_CTX c) {
    {   /* 06039dca CALL dword ptr [EAX + 0x10c] */
        uint32_t t_ = rd32((c->r[0] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039dd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039dcau; recomp_jump(c, 0x6039dd0u); return;
}

void fn_06039dd0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039dd0 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039dd0u; recomp_jump(c, 0x6039dd3u); return;
}

void fn_06039dd3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039dd3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039dd3u; recomp_jump(c, 0x6039dd6u); return;
}

void fn_06039dd6(X86 *RECOMP_CTX c) {
    {   /* 06039dd6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039dd6u; recomp_jump(c, 0x6039dd9u); return;
}

void fn_06039dd9(X86 *RECOMP_CTX c) {
    {   /* 06039dd9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039dd9u; recomp_jump(c, 0x6039ddau); return;
}

void fn_06039dda(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039dda MOV ECX,EDI */
    c->eip = 0x6039ddau; recomp_jump(c, 0x6039ddcu); return;
}

void fn_06039ddc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039ddc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039ddcu; recomp_jump(c, 0x6039de3u); return;
}

void fn_06039de3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039de3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039de3u; recomp_jump(c, 0x6039de7u); return;
}

void fn_06039de7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039de7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039de7u; recomp_jump(c, 0x6039debu); return;
}

void fn_06039deb(X86 *RECOMP_CTX c) {
    {   /* 06039deb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039df0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039debu; recomp_jump(c, 0x6039df0u); return;
}

void fn_06039df0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039df0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039df0u; recomp_jump(c, 0x6039df3u); return;
}

void fn_06039df3(X86 *RECOMP_CTX c) {
    {   /* 06039df3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039df8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039df3u; recomp_jump(c, 0x6039df8u); return;
}

void fn_06039df8(X86 *RECOMP_CTX c) {
    {   /* 06039df8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039df8u; recomp_jump(c, 0x6039dfcu); return;
}

void fn_06039dfc(X86 *RECOMP_CTX c) {
    {   /* 06039dfc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039dfcu; recomp_jump(c, 0x6039dfdu); return;
}

void fn_06039dfd(X86 *RECOMP_CTX c) {
    {   /* 06039dfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039dfdu; recomp_jump(c, 0x6039dfeu); return;
}

void fn_06039dfe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039dfeu; recomp_jump(c, 0x6039e0cu); return; }  /* 06039dfe JNE 0x6039e0c */
    c->eip = 0x6039dfeu; recomp_jump(c, 0x6039e00u); return;
}

void fn_06039e00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039e00 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039e00u; recomp_jump(c, 0x6039e03u); return;
}

void fn_06039e03(X86 *RECOMP_CTX c) {
    {   /* 06039e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e03u; recomp_jump(c, 0x6039e04u); return;
}

void fn_06039e04(X86 *RECOMP_CTX c) {
    {   /* 06039e04 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039e09u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039e04u; recomp_jump(c, 0x6039e09u); return;
}

void fn_06039e09(X86 *RECOMP_CTX c) {
    {   /* 06039e09 ADD ESP,0x4 */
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
    c->eip = 0x6039e09u; recomp_jump(c, 0x6039e0cu); return;
}

void fn_06039e0c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039e0c MOV ESP,EBP */
    c->eip = 0x6039e0cu; recomp_jump(c, 0x6039e0eu); return;
}

void fn_06039e0e(X86 *RECOMP_CTX c) {
    {   /* 06039e0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039e0eu; recomp_jump(c, 0x6039e0fu); return;
}

void fn_06039e0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039e0f RET 0xc */
}

void fn_06039e20(X86 *RECOMP_CTX c) {
    {   /* 06039e20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e20u; recomp_jump(c, 0x6039e21u); return;
}

void fn_06039e21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039e21 MOV EBP,ESP */
    c->eip = 0x6039e21u; recomp_jump(c, 0x6039e23u); return;
}

void fn_06039e23(X86 *RECOMP_CTX c) {
    {   /* 06039e23 SUB ESP,0x2c */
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
    c->eip = 0x6039e23u; recomp_jump(c, 0x6039e26u); return;
}

void fn_06039e26(X86 *RECOMP_CTX c) {
    {   /* 06039e26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e26u; recomp_jump(c, 0x6039e27u); return;
}

void fn_06039e27(X86 *RECOMP_CTX c) {
    {   /* 06039e27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e27u; recomp_jump(c, 0x6039e28u); return;
}

void fn_06039e28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039e28 MOV EDI,ECX */
    c->eip = 0x6039e28u; recomp_jump(c, 0x6039e2au); return;
}

void fn_06039e2a(X86 *RECOMP_CTX c) {
    {   /* 06039e2a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e2au; recomp_jump(c, 0x6039e2fu); return;
}

void fn_06039e2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039e2f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039e2fu; recomp_jump(c, 0x6039e32u); return;
}

void fn_06039e32(X86 *RECOMP_CTX c) {
    {   /* 06039e32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039e38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039e32u; recomp_jump(c, 0x6039e38u); return;
}

void fn_06039e38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039e38 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039e38u; recomp_jump(c, 0x6039e3eu); return;
}

void fn_06039e3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039e3e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039e3eu; recomp_jump(c, 0x6039e40u); return;
}

void fn_06039e40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039e40 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039e40u; recomp_jump(c, 0x6039e43u); return;
}

void fn_06039e43(X86 *RECOMP_CTX c) {
    {   /* 06039e43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e43u; recomp_jump(c, 0x6039e44u); return;
}

void fn_06039e44(X86 *RECOMP_CTX c) {
    {   /* 06039e44 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039e47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039e44u; recomp_jump(c, 0x6039e47u); return;
}

void fn_06039e47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039e47 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039e47u; recomp_jump(c, 0x6039e4au); return;
}

void fn_06039e4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039e4a MOV ESI,EAX */
    c->eip = 0x6039e4au; recomp_jump(c, 0x6039e4cu); return;
}

void fn_06039e4c(X86 *RECOMP_CTX c) {
    {   /* 06039e4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039e52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039e4cu; recomp_jump(c, 0x6039e52u); return;
}

void fn_06039e52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039e52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039e52u; recomp_jump(c, 0x6039e54u); return;
}

void fn_06039e54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039e54 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039e54u; recomp_jump(c, 0x6039e57u); return;
}

void fn_06039e57(X86 *RECOMP_CTX c) {
    {   /* 06039e57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e57u; recomp_jump(c, 0x6039e58u); return;
}

void fn_06039e58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039e58 MOV ECX,ESI */
    c->eip = 0x6039e58u; recomp_jump(c, 0x6039e5au); return;
}

void fn_06039e5a(X86 *RECOMP_CTX c) {
    {   /* 06039e5a CALL dword ptr [EAX + 0x114] */
        uint32_t t_ = rd32((c->r[0] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039e60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039e5au; recomp_jump(c, 0x6039e60u); return;
}

void fn_06039e60(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039e60 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039e60u; recomp_jump(c, 0x6039e63u); return;
}

void fn_06039e63(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039e63 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039e63u; recomp_jump(c, 0x6039e66u); return;
}

void fn_06039e66(X86 *RECOMP_CTX c) {
    {   /* 06039e66 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039e66u; recomp_jump(c, 0x6039e69u); return;
}

void fn_06039e69(X86 *RECOMP_CTX c) {
    {   /* 06039e69 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e69u; recomp_jump(c, 0x6039e6au); return;
}

void fn_06039e6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039e6a MOV ECX,EDI */
    c->eip = 0x6039e6au; recomp_jump(c, 0x6039e6cu); return;
}

void fn_06039e6c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039e6c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039e6cu; recomp_jump(c, 0x6039e73u); return;
}

void fn_06039e73(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039e73 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039e73u; recomp_jump(c, 0x6039e77u); return;
}

void fn_06039e77(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039e77 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039e77u; recomp_jump(c, 0x6039e7bu); return;
}

void fn_06039e7b(X86 *RECOMP_CTX c) {
    {   /* 06039e7b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039e80u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039e7bu; recomp_jump(c, 0x6039e80u); return;
}

void fn_06039e80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039e80 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039e80u; recomp_jump(c, 0x6039e83u); return;
}

void fn_06039e83(X86 *RECOMP_CTX c) {
    {   /* 06039e83 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039e88u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039e83u; recomp_jump(c, 0x6039e88u); return;
}

void fn_06039e88(X86 *RECOMP_CTX c) {
    {   /* 06039e88 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039e88u; recomp_jump(c, 0x6039e8cu); return;
}

void fn_06039e8c(X86 *RECOMP_CTX c) {
    {   /* 06039e8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039e8cu; recomp_jump(c, 0x6039e8du); return;
}

void fn_06039e8d(X86 *RECOMP_CTX c) {
    {   /* 06039e8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039e8du; recomp_jump(c, 0x6039e8eu); return;
}

void fn_06039e8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039e8eu; recomp_jump(c, 0x6039e9cu); return; }  /* 06039e8e JNE 0x6039e9c */
    c->eip = 0x6039e8eu; recomp_jump(c, 0x6039e90u); return;
}

void fn_06039e90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039e90 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039e90u; recomp_jump(c, 0x6039e93u); return;
}

void fn_06039e93(X86 *RECOMP_CTX c) {
    {   /* 06039e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039e93u; recomp_jump(c, 0x6039e94u); return;
}

void fn_06039e94(X86 *RECOMP_CTX c) {
    {   /* 06039e94 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039e99u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039e94u; recomp_jump(c, 0x6039e99u); return;
}

void fn_06039e99(X86 *RECOMP_CTX c) {
    {   /* 06039e99 ADD ESP,0x4 */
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
    c->eip = 0x6039e99u; recomp_jump(c, 0x6039e9cu); return;
}

void fn_06039e9c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039e9c MOV ESP,EBP */
    c->eip = 0x6039e9cu; recomp_jump(c, 0x6039e9eu); return;
}

void fn_06039e9e(X86 *RECOMP_CTX c) {
    {   /* 06039e9e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039e9eu; recomp_jump(c, 0x6039e9fu); return;
}

void fn_06039e9f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039e9f RET 0xc */
}

void fn_06039eb0(X86 *RECOMP_CTX c) {
    {   /* 06039eb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039eb0u; recomp_jump(c, 0x6039eb1u); return;
}

void fn_06039eb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039eb1 MOV EBP,ESP */
    c->eip = 0x6039eb1u; recomp_jump(c, 0x6039eb3u); return;
}

void fn_06039eb3(X86 *RECOMP_CTX c) {
    {   /* 06039eb3 SUB ESP,0x2c */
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
    c->eip = 0x6039eb3u; recomp_jump(c, 0x6039eb6u); return;
}

void fn_06039eb6(X86 *RECOMP_CTX c) {
    {   /* 06039eb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039eb6u; recomp_jump(c, 0x6039eb7u); return;
}

void fn_06039eb7(X86 *RECOMP_CTX c) {
    {   /* 06039eb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039eb7u; recomp_jump(c, 0x6039eb8u); return;
}

void fn_06039eb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039eb8 MOV EDI,ECX */
    c->eip = 0x6039eb8u; recomp_jump(c, 0x6039ebau); return;
}

void fn_06039eba(X86 *RECOMP_CTX c) {
    {   /* 06039eba PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ebau; recomp_jump(c, 0x6039ebfu); return;
}

void fn_06039ebf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039ebf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039ebfu; recomp_jump(c, 0x6039ec2u); return;
}

void fn_06039ec2(X86 *RECOMP_CTX c) {
    {   /* 06039ec2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039ec8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039ec2u; recomp_jump(c, 0x6039ec8u); return;
}

void fn_06039ec8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039ec8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039ec8u; recomp_jump(c, 0x6039eceu); return;
}

void fn_06039ece(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039ece MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039eceu; recomp_jump(c, 0x6039ed0u); return;
}

void fn_06039ed0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039ed0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039ed0u; recomp_jump(c, 0x6039ed3u); return;
}

void fn_06039ed3(X86 *RECOMP_CTX c) {
    {   /* 06039ed3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ed3u; recomp_jump(c, 0x6039ed4u); return;
}

void fn_06039ed4(X86 *RECOMP_CTX c) {
    {   /* 06039ed4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039ed7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039ed4u; recomp_jump(c, 0x6039ed7u); return;
}

void fn_06039ed7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039ed7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039ed7u; recomp_jump(c, 0x6039edau); return;
}

void fn_06039eda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039eda MOV ESI,EAX */
    c->eip = 0x6039edau; recomp_jump(c, 0x6039edcu); return;
}

void fn_06039edc(X86 *RECOMP_CTX c) {
    {   /* 06039edc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039ee2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039edcu; recomp_jump(c, 0x6039ee2u); return;
}

void fn_06039ee2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039ee2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039ee2u; recomp_jump(c, 0x6039ee4u); return;
}

void fn_06039ee4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039ee4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039ee4u; recomp_jump(c, 0x6039ee7u); return;
}

void fn_06039ee7(X86 *RECOMP_CTX c) {
    {   /* 06039ee7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ee7u; recomp_jump(c, 0x6039ee8u); return;
}

void fn_06039ee8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039ee8 MOV ECX,ESI */
    c->eip = 0x6039ee8u; recomp_jump(c, 0x6039eeau); return;
}

void fn_06039eea(X86 *RECOMP_CTX c) {
    {   /* 06039eea CALL dword ptr [EAX + 0xd4] */
        uint32_t t_ = rd32((c->r[0] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039ef0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039eeau; recomp_jump(c, 0x6039ef0u); return;
}

void fn_06039ef0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039ef0 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039ef0u; recomp_jump(c, 0x6039ef3u); return;
}

void fn_06039ef3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039ef3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039ef3u; recomp_jump(c, 0x6039ef6u); return;
}

void fn_06039ef6(X86 *RECOMP_CTX c) {
    {   /* 06039ef6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039ef6u; recomp_jump(c, 0x6039ef9u); return;
}

void fn_06039ef9(X86 *RECOMP_CTX c) {
    {   /* 06039ef9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ef9u; recomp_jump(c, 0x6039efau); return;
}

void fn_06039efa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039efa MOV ECX,EDI */
    c->eip = 0x6039efau; recomp_jump(c, 0x6039efcu); return;
}

void fn_06039efc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039efc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039efcu; recomp_jump(c, 0x6039f03u); return;
}

void fn_06039f03(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039f03 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039f03u; recomp_jump(c, 0x6039f07u); return;
}

void fn_06039f07(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039f07 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039f07u; recomp_jump(c, 0x6039f0bu); return;
}

void fn_06039f0b(X86 *RECOMP_CTX c) {
    {   /* 06039f0b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039f10u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039f0bu; recomp_jump(c, 0x6039f10u); return;
}

void fn_06039f10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039f10 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039f10u; recomp_jump(c, 0x6039f13u); return;
}

void fn_06039f13(X86 *RECOMP_CTX c) {
    {   /* 06039f13 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039f18u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039f13u; recomp_jump(c, 0x6039f18u); return;
}

void fn_06039f18(X86 *RECOMP_CTX c) {
    {   /* 06039f18 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039f18u; recomp_jump(c, 0x6039f1cu); return;
}

void fn_06039f1c(X86 *RECOMP_CTX c) {
    {   /* 06039f1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039f1cu; recomp_jump(c, 0x6039f1du); return;
}

void fn_06039f1d(X86 *RECOMP_CTX c) {
    {   /* 06039f1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039f1du; recomp_jump(c, 0x6039f1eu); return;
}

void fn_06039f1e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039f1eu; recomp_jump(c, 0x6039f2cu); return; }  /* 06039f1e JNE 0x6039f2c */
    c->eip = 0x6039f1eu; recomp_jump(c, 0x6039f20u); return;
}

void fn_06039f20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039f20 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039f20u; recomp_jump(c, 0x6039f23u); return;
}

void fn_06039f23(X86 *RECOMP_CTX c) {
    {   /* 06039f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f23u; recomp_jump(c, 0x6039f24u); return;
}

void fn_06039f24(X86 *RECOMP_CTX c) {
    {   /* 06039f24 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039f29u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039f24u; recomp_jump(c, 0x6039f29u); return;
}

void fn_06039f29(X86 *RECOMP_CTX c) {
    {   /* 06039f29 ADD ESP,0x4 */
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
    c->eip = 0x6039f29u; recomp_jump(c, 0x6039f2cu); return;
}

void fn_06039f2c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039f2c MOV ESP,EBP */
    c->eip = 0x6039f2cu; recomp_jump(c, 0x6039f2eu); return;
}

void fn_06039f2e(X86 *RECOMP_CTX c) {
    {   /* 06039f2e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039f2eu; recomp_jump(c, 0x6039f2fu); return;
}

void fn_06039f2f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039f2f RET 0xc */
}

void fn_06039f40(X86 *RECOMP_CTX c) {
    {   /* 06039f40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f40u; recomp_jump(c, 0x6039f41u); return;
}

void fn_06039f41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039f41 MOV EBP,ESP */
    c->eip = 0x6039f41u; recomp_jump(c, 0x6039f43u); return;
}

void fn_06039f43(X86 *RECOMP_CTX c) {
    {   /* 06039f43 SUB ESP,0x2c */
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
    c->eip = 0x6039f43u; recomp_jump(c, 0x6039f46u); return;
}

void fn_06039f46(X86 *RECOMP_CTX c) {
    {   /* 06039f46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f46u; recomp_jump(c, 0x6039f47u); return;
}

void fn_06039f47(X86 *RECOMP_CTX c) {
    {   /* 06039f47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f47u; recomp_jump(c, 0x6039f48u); return;
}

void fn_06039f48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039f48 MOV EDI,ECX */
    c->eip = 0x6039f48u; recomp_jump(c, 0x6039f4au); return;
}

void fn_06039f4a(X86 *RECOMP_CTX c) {
    {   /* 06039f4a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f4au; recomp_jump(c, 0x6039f4fu); return;
}

void fn_06039f4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039f4f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039f4fu; recomp_jump(c, 0x6039f52u); return;
}

void fn_06039f52(X86 *RECOMP_CTX c) {
    {   /* 06039f52 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039f58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039f52u; recomp_jump(c, 0x6039f58u); return;
}

void fn_06039f58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039f58 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039f58u; recomp_jump(c, 0x6039f5eu); return;
}

void fn_06039f5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039f5e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039f5eu; recomp_jump(c, 0x6039f60u); return;
}

void fn_06039f60(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039f60 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039f60u; recomp_jump(c, 0x6039f63u); return;
}

void fn_06039f63(X86 *RECOMP_CTX c) {
    {   /* 06039f63 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f63u; recomp_jump(c, 0x6039f64u); return;
}

void fn_06039f64(X86 *RECOMP_CTX c) {
    {   /* 06039f64 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039f67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039f64u; recomp_jump(c, 0x6039f67u); return;
}

void fn_06039f67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039f67 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039f67u; recomp_jump(c, 0x6039f6au); return;
}

void fn_06039f6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039f6a MOV ESI,EAX */
    c->eip = 0x6039f6au; recomp_jump(c, 0x6039f6cu); return;
}

void fn_06039f6c(X86 *RECOMP_CTX c) {
    {   /* 06039f6c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039f72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039f6cu; recomp_jump(c, 0x6039f72u); return;
}

void fn_06039f72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06039f72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6039f72u; recomp_jump(c, 0x6039f74u); return;
}

void fn_06039f74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06039f74 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6039f74u; recomp_jump(c, 0x6039f77u); return;
}

void fn_06039f77(X86 *RECOMP_CTX c) {
    {   /* 06039f77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f77u; recomp_jump(c, 0x6039f78u); return;
}

void fn_06039f78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06039f78 MOV ECX,ESI */
    c->eip = 0x6039f78u; recomp_jump(c, 0x6039f7au); return;
}

void fn_06039f7a(X86 *RECOMP_CTX c) {
    {   /* 06039f7a CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6039f80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039f7au; recomp_jump(c, 0x6039f80u); return;
}

void fn_06039f80(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 06039f80 FLD float ptr [EAX + 0x8] */
    c->eip = 0x6039f80u; recomp_jump(c, 0x6039f83u); return;
}

void fn_06039f83(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 06039f83 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039f83u; recomp_jump(c, 0x6039f86u); return;
}

void fn_06039f86(X86 *RECOMP_CTX c) {
    {   /* 06039f86 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6039f86u; recomp_jump(c, 0x6039f89u); return;
}

void fn_06039f89(X86 *RECOMP_CTX c) {
    {   /* 06039f89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039f89u; recomp_jump(c, 0x6039f8au); return;
}

void fn_06039f8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06039f8a MOV ECX,EDI */
    c->eip = 0x6039f8au; recomp_jump(c, 0x6039f8cu); return;
}

void fn_06039f8c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 06039f8c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x6039f8cu; recomp_jump(c, 0x6039f93u); return;
}

void fn_06039f93(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 06039f93 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x6039f93u; recomp_jump(c, 0x6039f97u); return;
}

void fn_06039f97(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 06039f97 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x6039f97u; recomp_jump(c, 0x6039f9bu); return;
}

void fn_06039f9b(X86 *RECOMP_CTX c) {
    {   /* 06039f9b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039fa0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6039f9bu; recomp_jump(c, 0x6039fa0u); return;
}

void fn_06039fa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 06039fa0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6039fa0u; recomp_jump(c, 0x6039fa3u); return;
}

void fn_06039fa3(X86 *RECOMP_CTX c) {
    {   /* 06039fa3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039fa8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6039fa3u; recomp_jump(c, 0x6039fa8u); return;
}

void fn_06039fa8(X86 *RECOMP_CTX c) {
    {   /* 06039fa8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x6039fa8u; recomp_jump(c, 0x6039facu); return;
}

void fn_06039fac(X86 *RECOMP_CTX c) {
    {   /* 06039fac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6039facu; recomp_jump(c, 0x6039fadu); return;
}

void fn_06039fad(X86 *RECOMP_CTX c) {
    {   /* 06039fad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6039fadu; recomp_jump(c, 0x6039faeu); return;
}

void fn_06039fae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6039faeu; recomp_jump(c, 0x6039fbcu); return; }  /* 06039fae JNE 0x6039fbc */
    c->eip = 0x6039faeu; recomp_jump(c, 0x6039fb0u); return;
}

void fn_06039fb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 06039fb0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6039fb0u; recomp_jump(c, 0x6039fb3u); return;
}

void fn_06039fb3(X86 *RECOMP_CTX c) {
    {   /* 06039fb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039fb3u; recomp_jump(c, 0x6039fb4u); return;
}

void fn_06039fb4(X86 *RECOMP_CTX c) {
    {   /* 06039fb4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039fb9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6039fb4u; recomp_jump(c, 0x6039fb9u); return;
}

void fn_06039fb9(X86 *RECOMP_CTX c) {
    {   /* 06039fb9 ADD ESP,0x4 */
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
    c->eip = 0x6039fb9u; recomp_jump(c, 0x6039fbcu); return;
}

void fn_06039fbc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06039fbc MOV ESP,EBP */
    c->eip = 0x6039fbcu; recomp_jump(c, 0x6039fbeu); return;
}

void fn_06039fbe(X86 *RECOMP_CTX c) {
    {   /* 06039fbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6039fbeu; recomp_jump(c, 0x6039fbfu); return;
}

void fn_06039fbf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06039fbf RET 0xc */
}

void fn_06039fd0(X86 *RECOMP_CTX c) {
    {   /* 06039fd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039fd0u; recomp_jump(c, 0x6039fd1u); return;
}

void fn_06039fd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06039fd1 MOV EBP,ESP */
    c->eip = 0x6039fd1u; recomp_jump(c, 0x6039fd3u); return;
}

void fn_06039fd3(X86 *RECOMP_CTX c) {
    {   /* 06039fd3 SUB ESP,0x2c */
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
    c->eip = 0x6039fd3u; recomp_jump(c, 0x6039fd6u); return;
}

void fn_06039fd6(X86 *RECOMP_CTX c) {
    {   /* 06039fd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039fd6u; recomp_jump(c, 0x6039fd7u); return;
}

void fn_06039fd7(X86 *RECOMP_CTX c) {
    {   /* 06039fd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039fd7u; recomp_jump(c, 0x6039fd8u); return;
}

void fn_06039fd8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06039fd8 MOV EDI,ECX */
    c->eip = 0x6039fd8u; recomp_jump(c, 0x6039fdau); return;
}

void fn_06039fda(X86 *RECOMP_CTX c) {
    {   /* 06039fda PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039fdau; recomp_jump(c, 0x6039fdfu); return;
}

void fn_06039fdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039fdf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039fdfu; recomp_jump(c, 0x6039fe2u); return;
}

void fn_06039fe2(X86 *RECOMP_CTX c) {
    {   /* 06039fe2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6039fe8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039fe2u; recomp_jump(c, 0x6039fe8u); return;
}

void fn_06039fe8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06039fe8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6039fe8u; recomp_jump(c, 0x6039feeu); return;
}

void fn_06039fee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06039fee MOV EAX,dword ptr [ECX] */
    c->eip = 0x6039feeu; recomp_jump(c, 0x6039ff0u); return;
}

void fn_06039ff0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 06039ff0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039ff0u; recomp_jump(c, 0x6039ff3u); return;
}

void fn_06039ff3(X86 *RECOMP_CTX c) {
    {   /* 06039ff3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6039ff3u; recomp_jump(c, 0x6039ff4u); return;
}

void fn_06039ff4(X86 *RECOMP_CTX c) {
    {   /* 06039ff4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6039ff7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039ff4u; recomp_jump(c, 0x6039ff7u); return;
}

void fn_06039ff7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06039ff7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6039ff7u; recomp_jump(c, 0x6039ffau); return;
}

void fn_06039ffa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06039ffa MOV ESI,EAX */
    c->eip = 0x6039ffau; recomp_jump(c, 0x6039ffcu); return;
}

void fn_06039ffc(X86 *RECOMP_CTX c) {
    {   /* 06039ffc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a002u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6039ffcu; recomp_jump(c, 0x603a002u); return;
}

void fn_0603a002(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a002 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a002u; recomp_jump(c, 0x603a004u); return;
}

void fn_0603a004(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a004 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a004u; recomp_jump(c, 0x603a007u); return;
}

void fn_0603a007(X86 *RECOMP_CTX c) {
    {   /* 0603a007 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a007u; recomp_jump(c, 0x603a008u); return;
}

void fn_0603a008(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a008 MOV ECX,ESI */
    c->eip = 0x603a008u; recomp_jump(c, 0x603a00au); return;
}

void fn_0603a00a(X86 *RECOMP_CTX c) {
    {   /* 0603a00a CALL dword ptr [EAX + 0xe4] */
        uint32_t t_ = rd32((c->r[0] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a010u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a00au; recomp_jump(c, 0x603a010u); return;
}

void fn_0603a010(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a010 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a010u; recomp_jump(c, 0x603a013u); return;
}

void fn_0603a013(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a013 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a013u; recomp_jump(c, 0x603a016u); return;
}

void fn_0603a016(X86 *RECOMP_CTX c) {
    {   /* 0603a016 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a016u; recomp_jump(c, 0x603a019u); return;
}

void fn_0603a019(X86 *RECOMP_CTX c) {
    {   /* 0603a019 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a019u; recomp_jump(c, 0x603a01au); return;
}

void fn_0603a01a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a01a MOV ECX,EDI */
    c->eip = 0x603a01au; recomp_jump(c, 0x603a01cu); return;
}

void fn_0603a01c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a01c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a01cu; recomp_jump(c, 0x603a023u); return;
}

void fn_0603a023(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a023 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a023u; recomp_jump(c, 0x603a027u); return;
}

void fn_0603a027(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a027 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a027u; recomp_jump(c, 0x603a02bu); return;
}

void fn_0603a02b(X86 *RECOMP_CTX c) {
    {   /* 0603a02b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a030u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a02bu; recomp_jump(c, 0x603a030u); return;
}

void fn_0603a030(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a030 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a030u; recomp_jump(c, 0x603a033u); return;
}

void fn_0603a033(X86 *RECOMP_CTX c) {
    {   /* 0603a033 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a038u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a033u; recomp_jump(c, 0x603a038u); return;
}

void fn_0603a038(X86 *RECOMP_CTX c) {
    {   /* 0603a038 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a038u; recomp_jump(c, 0x603a03cu); return;
}

void fn_0603a03c(X86 *RECOMP_CTX c) {
    {   /* 0603a03c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a03cu; recomp_jump(c, 0x603a03du); return;
}

void fn_0603a03d(X86 *RECOMP_CTX c) {
    {   /* 0603a03d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a03du; recomp_jump(c, 0x603a03eu); return;
}

void fn_0603a03e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a03eu; recomp_jump(c, 0x603a04cu); return; }  /* 0603a03e JNE 0x603a04c */
    c->eip = 0x603a03eu; recomp_jump(c, 0x603a040u); return;
}

void fn_0603a040(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a040 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a040u; recomp_jump(c, 0x603a043u); return;
}

void fn_0603a043(X86 *RECOMP_CTX c) {
    {   /* 0603a043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a043u; recomp_jump(c, 0x603a044u); return;
}

void fn_0603a044(X86 *RECOMP_CTX c) {
    {   /* 0603a044 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a049u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a044u; recomp_jump(c, 0x603a049u); return;
}

void fn_0603a049(X86 *RECOMP_CTX c) {
    {   /* 0603a049 ADD ESP,0x4 */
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
    c->eip = 0x603a049u; recomp_jump(c, 0x603a04cu); return;
}

void fn_0603a04c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a04c MOV ESP,EBP */
    c->eip = 0x603a04cu; recomp_jump(c, 0x603a04eu); return;
}

void fn_0603a04e(X86 *RECOMP_CTX c) {
    {   /* 0603a04e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a04eu; recomp_jump(c, 0x603a04fu); return;
}

void fn_0603a04f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a04f RET 0xc */
}

void fn_0603a060(X86 *RECOMP_CTX c) {
    {   /* 0603a060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a060u; recomp_jump(c, 0x603a061u); return;
}

void fn_0603a061(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a061 MOV EBP,ESP */
    c->eip = 0x603a061u; recomp_jump(c, 0x603a063u); return;
}

void fn_0603a063(X86 *RECOMP_CTX c) {
    {   /* 0603a063 SUB ESP,0x2c */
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
    c->eip = 0x603a063u; recomp_jump(c, 0x603a066u); return;
}

void fn_0603a066(X86 *RECOMP_CTX c) {
    {   /* 0603a066 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a066u; recomp_jump(c, 0x603a067u); return;
}

void fn_0603a067(X86 *RECOMP_CTX c) {
    {   /* 0603a067 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a067u; recomp_jump(c, 0x603a068u); return;
}

void fn_0603a068(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a068 MOV EDI,ECX */
    c->eip = 0x603a068u; recomp_jump(c, 0x603a06au); return;
}

void fn_0603a06a(X86 *RECOMP_CTX c) {
    {   /* 0603a06a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a06au; recomp_jump(c, 0x603a06fu); return;
}

void fn_0603a06f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a06f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a06fu; recomp_jump(c, 0x603a072u); return;
}

void fn_0603a072(X86 *RECOMP_CTX c) {
    {   /* 0603a072 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a078u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a072u; recomp_jump(c, 0x603a078u); return;
}

void fn_0603a078(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a078 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a078u; recomp_jump(c, 0x603a07eu); return;
}

void fn_0603a07e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a07e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a07eu; recomp_jump(c, 0x603a080u); return;
}

void fn_0603a080(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a080 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a080u; recomp_jump(c, 0x603a083u); return;
}

void fn_0603a083(X86 *RECOMP_CTX c) {
    {   /* 0603a083 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a083u; recomp_jump(c, 0x603a084u); return;
}

void fn_0603a084(X86 *RECOMP_CTX c) {
    {   /* 0603a084 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a087u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a084u; recomp_jump(c, 0x603a087u); return;
}

void fn_0603a087(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a087 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a087u; recomp_jump(c, 0x603a08au); return;
}

void fn_0603a08a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a08a MOV ESI,EAX */
    c->eip = 0x603a08au; recomp_jump(c, 0x603a08cu); return;
}

void fn_0603a08c(X86 *RECOMP_CTX c) {
    {   /* 0603a08c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a092u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a08cu; recomp_jump(c, 0x603a092u); return;
}

void fn_0603a092(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a092 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a092u; recomp_jump(c, 0x603a094u); return;
}

void fn_0603a094(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a094 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a094u; recomp_jump(c, 0x603a097u); return;
}

void fn_0603a097(X86 *RECOMP_CTX c) {
    {   /* 0603a097 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a097u; recomp_jump(c, 0x603a098u); return;
}

void fn_0603a098(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a098 MOV ECX,ESI */
    c->eip = 0x603a098u; recomp_jump(c, 0x603a09au); return;
}

void fn_0603a09a(X86 *RECOMP_CTX c) {
    {   /* 0603a09a CALL dword ptr [EAX + 0xec] */
        uint32_t t_ = rd32((c->r[0] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x603a0a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a09au; recomp_jump(c, 0x603a0a0u); return;
}

void fn_0603a0a0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a0a0 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a0a0u; recomp_jump(c, 0x603a0a3u); return;
}

void fn_0603a0a3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a0a3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a0a3u; recomp_jump(c, 0x603a0a6u); return;
}

void fn_0603a0a6(X86 *RECOMP_CTX c) {
    {   /* 0603a0a6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a0a6u; recomp_jump(c, 0x603a0a9u); return;
}

void fn_0603a0a9(X86 *RECOMP_CTX c) {
    {   /* 0603a0a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a0a9u; recomp_jump(c, 0x603a0aau); return;
}

void fn_0603a0aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a0aa MOV ECX,EDI */
    c->eip = 0x603a0aau; recomp_jump(c, 0x603a0acu); return;
}

void fn_0603a0ac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a0ac MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a0acu; recomp_jump(c, 0x603a0b3u); return;
}

void fn_0603a0b3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a0b3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a0b3u; recomp_jump(c, 0x603a0b7u); return;
}

void fn_0603a0b7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a0b7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a0b7u; recomp_jump(c, 0x603a0bbu); return;
}

void fn_0603a0bb(X86 *RECOMP_CTX c) {
    {   /* 0603a0bb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a0c0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a0bbu; recomp_jump(c, 0x603a0c0u); return;
}

void fn_0603a0c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a0c0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a0c0u; recomp_jump(c, 0x603a0c3u); return;
}

void fn_0603a0c3(X86 *RECOMP_CTX c) {
    {   /* 0603a0c3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a0c8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a0c3u; recomp_jump(c, 0x603a0c8u); return;
}

void fn_0603a0c8(X86 *RECOMP_CTX c) {
    {   /* 0603a0c8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a0c8u; recomp_jump(c, 0x603a0ccu); return;
}

void fn_0603a0cc(X86 *RECOMP_CTX c) {
    {   /* 0603a0cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a0ccu; recomp_jump(c, 0x603a0cdu); return;
}

void fn_0603a0cd(X86 *RECOMP_CTX c) {
    {   /* 0603a0cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a0cdu; recomp_jump(c, 0x603a0ceu); return;
}

void fn_0603a0ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a0ceu; recomp_jump(c, 0x603a0dcu); return; }  /* 0603a0ce JNE 0x603a0dc */
    c->eip = 0x603a0ceu; recomp_jump(c, 0x603a0d0u); return;
}

void fn_0603a0d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a0d0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a0d0u; recomp_jump(c, 0x603a0d3u); return;
}

void fn_0603a0d3(X86 *RECOMP_CTX c) {
    {   /* 0603a0d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a0d3u; recomp_jump(c, 0x603a0d4u); return;
}

void fn_0603a0d4(X86 *RECOMP_CTX c) {
    {   /* 0603a0d4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a0d9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a0d4u; recomp_jump(c, 0x603a0d9u); return;
}

void fn_0603a0d9(X86 *RECOMP_CTX c) {
    {   /* 0603a0d9 ADD ESP,0x4 */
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
    c->eip = 0x603a0d9u; recomp_jump(c, 0x603a0dcu); return;
}

void fn_0603a0dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a0dc MOV ESP,EBP */
    c->eip = 0x603a0dcu; recomp_jump(c, 0x603a0deu); return;
}

void fn_0603a0de(X86 *RECOMP_CTX c) {
    {   /* 0603a0de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a0deu; recomp_jump(c, 0x603a0dfu); return;
}

void fn_0603a0df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a0df RET 0xc */
}

void fn_0603a0f0(X86 *RECOMP_CTX c) {
    {   /* 0603a0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a0f0u; recomp_jump(c, 0x603a0f1u); return;
}

void fn_0603a0f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a0f1 MOV EBP,ESP */
    c->eip = 0x603a0f1u; recomp_jump(c, 0x603a0f3u); return;
}

void fn_0603a0f3(X86 *RECOMP_CTX c) {
    {   /* 0603a0f3 SUB ESP,0x2c */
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
    c->eip = 0x603a0f3u; recomp_jump(c, 0x603a0f6u); return;
}

void fn_0603a0f6(X86 *RECOMP_CTX c) {
    {   /* 0603a0f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a0f6u; recomp_jump(c, 0x603a0f7u); return;
}

void fn_0603a0f7(X86 *RECOMP_CTX c) {
    {   /* 0603a0f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a0f7u; recomp_jump(c, 0x603a0f8u); return;
}

void fn_0603a0f8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a0f8 MOV EDI,ECX */
    c->eip = 0x603a0f8u; recomp_jump(c, 0x603a0fau); return;
}

void fn_0603a0fa(X86 *RECOMP_CTX c) {
    {   /* 0603a0fa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a0fau; recomp_jump(c, 0x603a0ffu); return;
}

void fn_0603a0ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a0ff LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a0ffu; recomp_jump(c, 0x603a102u); return;
}

void fn_0603a102(X86 *RECOMP_CTX c) {
    {   /* 0603a102 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a108u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a102u; recomp_jump(c, 0x603a108u); return;
}

void fn_0603a108(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a108 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a108u; recomp_jump(c, 0x603a10eu); return;
}

void fn_0603a10e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a10e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a10eu; recomp_jump(c, 0x603a110u); return;
}

void fn_0603a110(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a110 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a110u; recomp_jump(c, 0x603a113u); return;
}

void fn_0603a113(X86 *RECOMP_CTX c) {
    {   /* 0603a113 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a113u; recomp_jump(c, 0x603a114u); return;
}

void fn_0603a114(X86 *RECOMP_CTX c) {
    {   /* 0603a114 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a117u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a114u; recomp_jump(c, 0x603a117u); return;
}

void fn_0603a117(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a117 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a117u; recomp_jump(c, 0x603a11au); return;
}

void fn_0603a11a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a11a MOV ESI,EAX */
    c->eip = 0x603a11au; recomp_jump(c, 0x603a11cu); return;
}

void fn_0603a11c(X86 *RECOMP_CTX c) {
    {   /* 0603a11c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a122u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a11cu; recomp_jump(c, 0x603a122u); return;
}

void fn_0603a122(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a122 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a122u; recomp_jump(c, 0x603a124u); return;
}

void fn_0603a124(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a124 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a124u; recomp_jump(c, 0x603a127u); return;
}

void fn_0603a127(X86 *RECOMP_CTX c) {
    {   /* 0603a127 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a127u; recomp_jump(c, 0x603a128u); return;
}

void fn_0603a128(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a128 MOV ECX,ESI */
    c->eip = 0x603a128u; recomp_jump(c, 0x603a12au); return;
}

void fn_0603a12a(X86 *RECOMP_CTX c) {
    {   /* 0603a12a CALL dword ptr [EAX + 0xf4] */
        uint32_t t_ = rd32((c->r[0] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a130u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a12au; recomp_jump(c, 0x603a130u); return;
}

void fn_0603a130(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a130 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a130u; recomp_jump(c, 0x603a133u); return;
}

void fn_0603a133(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a133 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a133u; recomp_jump(c, 0x603a136u); return;
}

void fn_0603a136(X86 *RECOMP_CTX c) {
    {   /* 0603a136 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a136u; recomp_jump(c, 0x603a139u); return;
}

void fn_0603a139(X86 *RECOMP_CTX c) {
    {   /* 0603a139 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a139u; recomp_jump(c, 0x603a13au); return;
}

void fn_0603a13a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a13a MOV ECX,EDI */
    c->eip = 0x603a13au; recomp_jump(c, 0x603a13cu); return;
}

void fn_0603a13c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a13c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a13cu; recomp_jump(c, 0x603a143u); return;
}

void fn_0603a143(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a143 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a143u; recomp_jump(c, 0x603a147u); return;
}

void fn_0603a147(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a147 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a147u; recomp_jump(c, 0x603a14bu); return;
}

void fn_0603a14b(X86 *RECOMP_CTX c) {
    {   /* 0603a14b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a150u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a14bu; recomp_jump(c, 0x603a150u); return;
}

void fn_0603a150(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a150 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a150u; recomp_jump(c, 0x603a153u); return;
}

void fn_0603a153(X86 *RECOMP_CTX c) {
    {   /* 0603a153 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a158u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a153u; recomp_jump(c, 0x603a158u); return;
}

void fn_0603a158(X86 *RECOMP_CTX c) {
    {   /* 0603a158 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a158u; recomp_jump(c, 0x603a15cu); return;
}

void fn_0603a15c(X86 *RECOMP_CTX c) {
    {   /* 0603a15c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a15cu; recomp_jump(c, 0x603a15du); return;
}

void fn_0603a15d(X86 *RECOMP_CTX c) {
    {   /* 0603a15d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a15du; recomp_jump(c, 0x603a15eu); return;
}

void fn_0603a15e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a15eu; recomp_jump(c, 0x603a16cu); return; }  /* 0603a15e JNE 0x603a16c */
    c->eip = 0x603a15eu; recomp_jump(c, 0x603a160u); return;
}

void fn_0603a160(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a160 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a160u; recomp_jump(c, 0x603a163u); return;
}

void fn_0603a163(X86 *RECOMP_CTX c) {
    {   /* 0603a163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a163u; recomp_jump(c, 0x603a164u); return;
}

void fn_0603a164(X86 *RECOMP_CTX c) {
    {   /* 0603a164 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a169u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a164u; recomp_jump(c, 0x603a169u); return;
}

void fn_0603a169(X86 *RECOMP_CTX c) {
    {   /* 0603a169 ADD ESP,0x4 */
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
    c->eip = 0x603a169u; recomp_jump(c, 0x603a16cu); return;
}

void fn_0603a16c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a16c MOV ESP,EBP */
    c->eip = 0x603a16cu; recomp_jump(c, 0x603a16eu); return;
}

void fn_0603a16e(X86 *RECOMP_CTX c) {
    {   /* 0603a16e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a16eu; recomp_jump(c, 0x603a16fu); return;
}

void fn_0603a16f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a16f RET 0xc */
}

void fn_0603a180(X86 *RECOMP_CTX c) {
    {   /* 0603a180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a180u; recomp_jump(c, 0x603a181u); return;
}

void fn_0603a181(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a181 MOV EBP,ESP */
    c->eip = 0x603a181u; recomp_jump(c, 0x603a183u); return;
}

void fn_0603a183(X86 *RECOMP_CTX c) {
    {   /* 0603a183 SUB ESP,0x2c */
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
    c->eip = 0x603a183u; recomp_jump(c, 0x603a186u); return;
}

void fn_0603a186(X86 *RECOMP_CTX c) {
    {   /* 0603a186 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a186u; recomp_jump(c, 0x603a187u); return;
}

void fn_0603a187(X86 *RECOMP_CTX c) {
    {   /* 0603a187 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a187u; recomp_jump(c, 0x603a188u); return;
}

void fn_0603a188(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a188 MOV EDI,ECX */
    c->eip = 0x603a188u; recomp_jump(c, 0x603a18au); return;
}

void fn_0603a18a(X86 *RECOMP_CTX c) {
    {   /* 0603a18a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a18au; recomp_jump(c, 0x603a18fu); return;
}

void fn_0603a18f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a18f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a18fu; recomp_jump(c, 0x603a192u); return;
}

void fn_0603a192(X86 *RECOMP_CTX c) {
    {   /* 0603a192 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a198u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a192u; recomp_jump(c, 0x603a198u); return;
}

void fn_0603a198(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a198 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a198u; recomp_jump(c, 0x603a19eu); return;
}

void fn_0603a19e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a19e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a19eu; recomp_jump(c, 0x603a1a0u); return;
}

void fn_0603a1a0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a1a0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a1a0u; recomp_jump(c, 0x603a1a3u); return;
}

void fn_0603a1a3(X86 *RECOMP_CTX c) {
    {   /* 0603a1a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a1a3u; recomp_jump(c, 0x603a1a4u); return;
}

void fn_0603a1a4(X86 *RECOMP_CTX c) {
    {   /* 0603a1a4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a1a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a1a4u; recomp_jump(c, 0x603a1a7u); return;
}

void fn_0603a1a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a1a7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a1a7u; recomp_jump(c, 0x603a1aau); return;
}

void fn_0603a1aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a1aa MOV ESI,EAX */
    c->eip = 0x603a1aau; recomp_jump(c, 0x603a1acu); return;
}

void fn_0603a1ac(X86 *RECOMP_CTX c) {
    {   /* 0603a1ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a1b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a1acu; recomp_jump(c, 0x603a1b2u); return;
}

void fn_0603a1b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a1b2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a1b2u; recomp_jump(c, 0x603a1b4u); return;
}

void fn_0603a1b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a1b4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a1b4u; recomp_jump(c, 0x603a1b7u); return;
}

void fn_0603a1b7(X86 *RECOMP_CTX c) {
    {   /* 0603a1b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a1b7u; recomp_jump(c, 0x603a1b8u); return;
}

void fn_0603a1b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a1b8 MOV ECX,ESI */
    c->eip = 0x603a1b8u; recomp_jump(c, 0x603a1bau); return;
}

void fn_0603a1ba(X86 *RECOMP_CTX c) {
    {   /* 0603a1ba CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603a1c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a1bau; recomp_jump(c, 0x603a1c0u); return;
}

void fn_0603a1c0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a1c0 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a1c0u; recomp_jump(c, 0x603a1c3u); return;
}

void fn_0603a1c3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a1c3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a1c3u; recomp_jump(c, 0x603a1c6u); return;
}

void fn_0603a1c6(X86 *RECOMP_CTX c) {
    {   /* 0603a1c6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a1c6u; recomp_jump(c, 0x603a1c9u); return;
}

void fn_0603a1c9(X86 *RECOMP_CTX c) {
    {   /* 0603a1c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a1c9u; recomp_jump(c, 0x603a1cau); return;
}

void fn_0603a1ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a1ca MOV ECX,EDI */
    c->eip = 0x603a1cau; recomp_jump(c, 0x603a1ccu); return;
}

void fn_0603a1cc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a1cc MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a1ccu; recomp_jump(c, 0x603a1d3u); return;
}

void fn_0603a1d3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a1d3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a1d3u; recomp_jump(c, 0x603a1d7u); return;
}

void fn_0603a1d7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a1d7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a1d7u; recomp_jump(c, 0x603a1dbu); return;
}

void fn_0603a1db(X86 *RECOMP_CTX c) {
    {   /* 0603a1db CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a1e0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a1dbu; recomp_jump(c, 0x603a1e0u); return;
}

void fn_0603a1e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a1e0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a1e0u; recomp_jump(c, 0x603a1e3u); return;
}

void fn_0603a1e3(X86 *RECOMP_CTX c) {
    {   /* 0603a1e3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a1e8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a1e3u; recomp_jump(c, 0x603a1e8u); return;
}

void fn_0603a1e8(X86 *RECOMP_CTX c) {
    {   /* 0603a1e8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a1e8u; recomp_jump(c, 0x603a1ecu); return;
}

void fn_0603a1ec(X86 *RECOMP_CTX c) {
    {   /* 0603a1ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a1ecu; recomp_jump(c, 0x603a1edu); return;
}

void fn_0603a1ed(X86 *RECOMP_CTX c) {
    {   /* 0603a1ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a1edu; recomp_jump(c, 0x603a1eeu); return;
}

void fn_0603a1ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a1eeu; recomp_jump(c, 0x603a1fcu); return; }  /* 0603a1ee JNE 0x603a1fc */
    c->eip = 0x603a1eeu; recomp_jump(c, 0x603a1f0u); return;
}

void fn_0603a1f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a1f0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a1f0u; recomp_jump(c, 0x603a1f3u); return;
}

void fn_0603a1f3(X86 *RECOMP_CTX c) {
    {   /* 0603a1f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a1f3u; recomp_jump(c, 0x603a1f4u); return;
}

void fn_0603a1f4(X86 *RECOMP_CTX c) {
    {   /* 0603a1f4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a1f9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a1f4u; recomp_jump(c, 0x603a1f9u); return;
}

void fn_0603a1f9(X86 *RECOMP_CTX c) {
    {   /* 0603a1f9 ADD ESP,0x4 */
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
    c->eip = 0x603a1f9u; recomp_jump(c, 0x603a1fcu); return;
}

void fn_0603a1fc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a1fc MOV ESP,EBP */
    c->eip = 0x603a1fcu; recomp_jump(c, 0x603a1feu); return;
}

void fn_0603a1fe(X86 *RECOMP_CTX c) {
    {   /* 0603a1fe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a1feu; recomp_jump(c, 0x603a1ffu); return;
}

void fn_0603a1ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a1ff RET 0xc */
}

void fn_0603a210(X86 *RECOMP_CTX c) {
    {   /* 0603a210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a210u; recomp_jump(c, 0x603a211u); return;
}

void fn_0603a211(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a211 MOV EBP,ESP */
    c->eip = 0x603a211u; recomp_jump(c, 0x603a213u); return;
}

void fn_0603a213(X86 *RECOMP_CTX c) {
    {   /* 0603a213 SUB ESP,0x2c */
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
    c->eip = 0x603a213u; recomp_jump(c, 0x603a216u); return;
}

void fn_0603a216(X86 *RECOMP_CTX c) {
    {   /* 0603a216 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a216u; recomp_jump(c, 0x603a217u); return;
}

void fn_0603a217(X86 *RECOMP_CTX c) {
    {   /* 0603a217 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a217u; recomp_jump(c, 0x603a218u); return;
}

void fn_0603a218(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a218 MOV EDI,ECX */
    c->eip = 0x603a218u; recomp_jump(c, 0x603a21au); return;
}

void fn_0603a21a(X86 *RECOMP_CTX c) {
    {   /* 0603a21a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a21au; recomp_jump(c, 0x603a21fu); return;
}

void fn_0603a21f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a21f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a21fu; recomp_jump(c, 0x603a222u); return;
}

void fn_0603a222(X86 *RECOMP_CTX c) {
    {   /* 0603a222 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a228u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a222u; recomp_jump(c, 0x603a228u); return;
}

void fn_0603a228(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a228 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a228u; recomp_jump(c, 0x603a22eu); return;
}

void fn_0603a22e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a22e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a22eu; recomp_jump(c, 0x603a230u); return;
}

void fn_0603a230(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a230 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a230u; recomp_jump(c, 0x603a233u); return;
}

void fn_0603a233(X86 *RECOMP_CTX c) {
    {   /* 0603a233 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a233u; recomp_jump(c, 0x603a234u); return;
}

void fn_0603a234(X86 *RECOMP_CTX c) {
    {   /* 0603a234 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a237u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a234u; recomp_jump(c, 0x603a237u); return;
}

void fn_0603a237(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a237 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a237u; recomp_jump(c, 0x603a23au); return;
}

void fn_0603a23a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a23a MOV ESI,EAX */
    c->eip = 0x603a23au; recomp_jump(c, 0x603a23cu); return;
}

void fn_0603a23c(X86 *RECOMP_CTX c) {
    {   /* 0603a23c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a242u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a23cu; recomp_jump(c, 0x603a242u); return;
}

void fn_0603a242(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a242 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a242u; recomp_jump(c, 0x603a244u); return;
}

void fn_0603a244(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a244 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a244u; recomp_jump(c, 0x603a247u); return;
}

void fn_0603a247(X86 *RECOMP_CTX c) {
    {   /* 0603a247 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a247u; recomp_jump(c, 0x603a248u); return;
}

void fn_0603a248(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a248 MOV ECX,ESI */
    c->eip = 0x603a248u; recomp_jump(c, 0x603a24au); return;
}

void fn_0603a24a(X86 *RECOMP_CTX c) {
    {   /* 0603a24a CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603a250u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a24au; recomp_jump(c, 0x603a250u); return;
}

void fn_0603a250(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a250 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a250u; recomp_jump(c, 0x603a253u); return;
}

void fn_0603a253(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a253 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a253u; recomp_jump(c, 0x603a256u); return;
}

void fn_0603a256(X86 *RECOMP_CTX c) {
    {   /* 0603a256 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a256u; recomp_jump(c, 0x603a259u); return;
}

void fn_0603a259(X86 *RECOMP_CTX c) {
    {   /* 0603a259 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a259u; recomp_jump(c, 0x603a25au); return;
}

void fn_0603a25a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a25a MOV ECX,EDI */
    c->eip = 0x603a25au; recomp_jump(c, 0x603a25cu); return;
}

void fn_0603a25c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a25c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a25cu; recomp_jump(c, 0x603a263u); return;
}

void fn_0603a263(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a263 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a263u; recomp_jump(c, 0x603a267u); return;
}

void fn_0603a267(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a267 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a267u; recomp_jump(c, 0x603a26bu); return;
}

void fn_0603a26b(X86 *RECOMP_CTX c) {
    {   /* 0603a26b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a270u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a26bu; recomp_jump(c, 0x603a270u); return;
}

void fn_0603a270(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a270 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a270u; recomp_jump(c, 0x603a273u); return;
}

void fn_0603a273(X86 *RECOMP_CTX c) {
    {   /* 0603a273 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a278u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a273u; recomp_jump(c, 0x603a278u); return;
}

void fn_0603a278(X86 *RECOMP_CTX c) {
    {   /* 0603a278 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a278u; recomp_jump(c, 0x603a27cu); return;
}

void fn_0603a27c(X86 *RECOMP_CTX c) {
    {   /* 0603a27c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a27cu; recomp_jump(c, 0x603a27du); return;
}

void fn_0603a27d(X86 *RECOMP_CTX c) {
    {   /* 0603a27d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a27du; recomp_jump(c, 0x603a27eu); return;
}

void fn_0603a27e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a27eu; recomp_jump(c, 0x603a28cu); return; }  /* 0603a27e JNE 0x603a28c */
    c->eip = 0x603a27eu; recomp_jump(c, 0x603a280u); return;
}

void fn_0603a280(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a280 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a280u; recomp_jump(c, 0x603a283u); return;
}

void fn_0603a283(X86 *RECOMP_CTX c) {
    {   /* 0603a283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a283u; recomp_jump(c, 0x603a284u); return;
}

void fn_0603a284(X86 *RECOMP_CTX c) {
    {   /* 0603a284 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a289u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a284u; recomp_jump(c, 0x603a289u); return;
}

void fn_0603a289(X86 *RECOMP_CTX c) {
    {   /* 0603a289 ADD ESP,0x4 */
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
    c->eip = 0x603a289u; recomp_jump(c, 0x603a28cu); return;
}

void fn_0603a28c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a28c MOV ESP,EBP */
    c->eip = 0x603a28cu; recomp_jump(c, 0x603a28eu); return;
}

void fn_0603a28e(X86 *RECOMP_CTX c) {
    {   /* 0603a28e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a28eu; recomp_jump(c, 0x603a28fu); return;
}

void fn_0603a28f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a28f RET 0xc */
}

void fn_0603a2a0(X86 *RECOMP_CTX c) {
    {   /* 0603a2a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a2a0u; recomp_jump(c, 0x603a2a1u); return;
}

void fn_0603a2a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a2a1 MOV EBP,ESP */
    c->eip = 0x603a2a1u; recomp_jump(c, 0x603a2a3u); return;
}

void fn_0603a2a3(X86 *RECOMP_CTX c) {
    {   /* 0603a2a3 SUB ESP,0x2c */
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
    c->eip = 0x603a2a3u; recomp_jump(c, 0x603a2a6u); return;
}

void fn_0603a2a6(X86 *RECOMP_CTX c) {
    {   /* 0603a2a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a2a6u; recomp_jump(c, 0x603a2a7u); return;
}

void fn_0603a2a7(X86 *RECOMP_CTX c) {
    {   /* 0603a2a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a2a7u; recomp_jump(c, 0x603a2a8u); return;
}

void fn_0603a2a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a2a8 MOV EDI,ECX */
    c->eip = 0x603a2a8u; recomp_jump(c, 0x603a2aau); return;
}

void fn_0603a2aa(X86 *RECOMP_CTX c) {
    {   /* 0603a2aa PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a2aau; recomp_jump(c, 0x603a2afu); return;
}

void fn_0603a2af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a2af LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a2afu; recomp_jump(c, 0x603a2b2u); return;
}

void fn_0603a2b2(X86 *RECOMP_CTX c) {
    {   /* 0603a2b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a2b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a2b2u; recomp_jump(c, 0x603a2b8u); return;
}

void fn_0603a2b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a2b8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a2b8u; recomp_jump(c, 0x603a2beu); return;
}

void fn_0603a2be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a2be MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a2beu; recomp_jump(c, 0x603a2c0u); return;
}

void fn_0603a2c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a2c0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a2c0u; recomp_jump(c, 0x603a2c3u); return;
}

void fn_0603a2c3(X86 *RECOMP_CTX c) {
    {   /* 0603a2c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a2c3u; recomp_jump(c, 0x603a2c4u); return;
}

void fn_0603a2c4(X86 *RECOMP_CTX c) {
    {   /* 0603a2c4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a2c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a2c4u; recomp_jump(c, 0x603a2c7u); return;
}

void fn_0603a2c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a2c7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a2c7u; recomp_jump(c, 0x603a2cau); return;
}

void fn_0603a2ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a2ca MOV ESI,EAX */
    c->eip = 0x603a2cau; recomp_jump(c, 0x603a2ccu); return;
}

void fn_0603a2cc(X86 *RECOMP_CTX c) {
    {   /* 0603a2cc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a2d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a2ccu; recomp_jump(c, 0x603a2d2u); return;
}

void fn_0603a2d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a2d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a2d2u; recomp_jump(c, 0x603a2d4u); return;
}

void fn_0603a2d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a2d4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a2d4u; recomp_jump(c, 0x603a2d7u); return;
}

void fn_0603a2d7(X86 *RECOMP_CTX c) {
    {   /* 0603a2d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a2d7u; recomp_jump(c, 0x603a2d8u); return;
}

void fn_0603a2d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a2d8 MOV ECX,ESI */
    c->eip = 0x603a2d8u; recomp_jump(c, 0x603a2dau); return;
}

void fn_0603a2da(X86 *RECOMP_CTX c) {
    {   /* 0603a2da CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a2e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a2dau; recomp_jump(c, 0x603a2e0u); return;
}

void fn_0603a2e0(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a2e0 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a2e0u; recomp_jump(c, 0x603a2e3u); return;
}

void fn_0603a2e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a2e3 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a2e3u; recomp_jump(c, 0x603a2e6u); return;
}

void fn_0603a2e6(X86 *RECOMP_CTX c) {
    {   /* 0603a2e6 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a2e6u; recomp_jump(c, 0x603a2e9u); return;
}

void fn_0603a2e9(X86 *RECOMP_CTX c) {
    {   /* 0603a2e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a2e9u; recomp_jump(c, 0x603a2eau); return;
}

void fn_0603a2ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a2ea MOV ECX,EDI */
    c->eip = 0x603a2eau; recomp_jump(c, 0x603a2ecu); return;
}

void fn_0603a2ec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a2ec MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a2ecu; recomp_jump(c, 0x603a2f3u); return;
}

void fn_0603a2f3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a2f3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a2f3u; recomp_jump(c, 0x603a2f7u); return;
}

void fn_0603a2f7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a2f7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a2f7u; recomp_jump(c, 0x603a2fbu); return;
}

void fn_0603a2fb(X86 *RECOMP_CTX c) {
    {   /* 0603a2fb CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a300u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a2fbu; recomp_jump(c, 0x603a300u); return;
}

void fn_0603a300(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a300 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a300u; recomp_jump(c, 0x603a303u); return;
}

void fn_0603a303(X86 *RECOMP_CTX c) {
    {   /* 0603a303 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a308u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a303u; recomp_jump(c, 0x603a308u); return;
}

void fn_0603a308(X86 *RECOMP_CTX c) {
    {   /* 0603a308 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a308u; recomp_jump(c, 0x603a30cu); return;
}

void fn_0603a30c(X86 *RECOMP_CTX c) {
    {   /* 0603a30c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a30cu; recomp_jump(c, 0x603a30du); return;
}

void fn_0603a30d(X86 *RECOMP_CTX c) {
    {   /* 0603a30d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a30du; recomp_jump(c, 0x603a30eu); return;
}

void fn_0603a30e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a30eu; recomp_jump(c, 0x603a31cu); return; }  /* 0603a30e JNE 0x603a31c */
    c->eip = 0x603a30eu; recomp_jump(c, 0x603a310u); return;
}

void fn_0603a310(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a310 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a310u; recomp_jump(c, 0x603a313u); return;
}

void fn_0603a313(X86 *RECOMP_CTX c) {
    {   /* 0603a313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a313u; recomp_jump(c, 0x603a314u); return;
}

void fn_0603a314(X86 *RECOMP_CTX c) {
    {   /* 0603a314 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a319u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a314u; recomp_jump(c, 0x603a319u); return;
}

void fn_0603a319(X86 *RECOMP_CTX c) {
    {   /* 0603a319 ADD ESP,0x4 */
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
    c->eip = 0x603a319u; recomp_jump(c, 0x603a31cu); return;
}

void fn_0603a31c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a31c MOV ESP,EBP */
    c->eip = 0x603a31cu; recomp_jump(c, 0x603a31eu); return;
}

void fn_0603a31e(X86 *RECOMP_CTX c) {
    {   /* 0603a31e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a31eu; recomp_jump(c, 0x603a31fu); return;
}

void fn_0603a31f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a31f RET 0xc */
}

void fn_0603a330(X86 *RECOMP_CTX c) {
    {   /* 0603a330 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a330u; recomp_jump(c, 0x603a331u); return;
}

void fn_0603a331(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a331 MOV EBP,ESP */
    c->eip = 0x603a331u; recomp_jump(c, 0x603a333u); return;
}

void fn_0603a333(X86 *RECOMP_CTX c) {
    {   /* 0603a333 SUB ESP,0x2c */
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
    c->eip = 0x603a333u; recomp_jump(c, 0x603a336u); return;
}

void fn_0603a336(X86 *RECOMP_CTX c) {
    {   /* 0603a336 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a336u; recomp_jump(c, 0x603a337u); return;
}

void fn_0603a337(X86 *RECOMP_CTX c) {
    {   /* 0603a337 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a337u; recomp_jump(c, 0x603a338u); return;
}

void fn_0603a338(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a338 MOV EDI,ECX */
    c->eip = 0x603a338u; recomp_jump(c, 0x603a33au); return;
}

void fn_0603a33a(X86 *RECOMP_CTX c) {
    {   /* 0603a33a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a33au; recomp_jump(c, 0x603a33fu); return;
}

void fn_0603a33f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a33f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a33fu; recomp_jump(c, 0x603a342u); return;
}

void fn_0603a342(X86 *RECOMP_CTX c) {
    {   /* 0603a342 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a348u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a342u; recomp_jump(c, 0x603a348u); return;
}

void fn_0603a348(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a348 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a348u; recomp_jump(c, 0x603a34eu); return;
}

void fn_0603a34e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a34e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a34eu; recomp_jump(c, 0x603a350u); return;
}

void fn_0603a350(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a350 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a350u; recomp_jump(c, 0x603a353u); return;
}

void fn_0603a353(X86 *RECOMP_CTX c) {
    {   /* 0603a353 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a353u; recomp_jump(c, 0x603a354u); return;
}

void fn_0603a354(X86 *RECOMP_CTX c) {
    {   /* 0603a354 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a357u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a354u; recomp_jump(c, 0x603a357u); return;
}

void fn_0603a357(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a357 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a357u; recomp_jump(c, 0x603a35au); return;
}

void fn_0603a35a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a35a MOV ESI,EAX */
    c->eip = 0x603a35au; recomp_jump(c, 0x603a35cu); return;
}

void fn_0603a35c(X86 *RECOMP_CTX c) {
    {   /* 0603a35c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a362u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a35cu; recomp_jump(c, 0x603a362u); return;
}

void fn_0603a362(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a362 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a362u; recomp_jump(c, 0x603a364u); return;
}

void fn_0603a364(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a364 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a364u; recomp_jump(c, 0x603a367u); return;
}

void fn_0603a367(X86 *RECOMP_CTX c) {
    {   /* 0603a367 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a367u; recomp_jump(c, 0x603a368u); return;
}

void fn_0603a368(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a368 MOV ECX,ESI */
    c->eip = 0x603a368u; recomp_jump(c, 0x603a36au); return;
}

void fn_0603a36a(X86 *RECOMP_CTX c) {
    {   /* 0603a36a CALL dword ptr [EAX + 0x12c] */
        uint32_t t_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603a370u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a36au; recomp_jump(c, 0x603a370u); return;
}

void fn_0603a370(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a370 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a370u; recomp_jump(c, 0x603a373u); return;
}

void fn_0603a373(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a373 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a373u; recomp_jump(c, 0x603a376u); return;
}

void fn_0603a376(X86 *RECOMP_CTX c) {
    {   /* 0603a376 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a376u; recomp_jump(c, 0x603a379u); return;
}

void fn_0603a379(X86 *RECOMP_CTX c) {
    {   /* 0603a379 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a379u; recomp_jump(c, 0x603a37au); return;
}

void fn_0603a37a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a37a MOV ECX,EDI */
    c->eip = 0x603a37au; recomp_jump(c, 0x603a37cu); return;
}

void fn_0603a37c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a37c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a37cu; recomp_jump(c, 0x603a383u); return;
}

void fn_0603a383(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a383 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a383u; recomp_jump(c, 0x603a387u); return;
}

void fn_0603a387(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a387 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a387u; recomp_jump(c, 0x603a38bu); return;
}

void fn_0603a38b(X86 *RECOMP_CTX c) {
    {   /* 0603a38b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a390u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a38bu; recomp_jump(c, 0x603a390u); return;
}

void fn_0603a390(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a390 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a390u; recomp_jump(c, 0x603a393u); return;
}

void fn_0603a393(X86 *RECOMP_CTX c) {
    {   /* 0603a393 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a398u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a393u; recomp_jump(c, 0x603a398u); return;
}

void fn_0603a398(X86 *RECOMP_CTX c) {
    {   /* 0603a398 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a398u; recomp_jump(c, 0x603a39cu); return;
}

void fn_0603a39c(X86 *RECOMP_CTX c) {
    {   /* 0603a39c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a39cu; recomp_jump(c, 0x603a39du); return;
}

void fn_0603a39d(X86 *RECOMP_CTX c) {
    {   /* 0603a39d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a39du; recomp_jump(c, 0x603a39eu); return;
}

void fn_0603a39e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a39eu; recomp_jump(c, 0x603a3acu); return; }  /* 0603a39e JNE 0x603a3ac */
    c->eip = 0x603a39eu; recomp_jump(c, 0x603a3a0u); return;
}

void fn_0603a3a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a3a0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a3a0u; recomp_jump(c, 0x603a3a3u); return;
}

void fn_0603a3a3(X86 *RECOMP_CTX c) {
    {   /* 0603a3a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a3a3u; recomp_jump(c, 0x603a3a4u); return;
}

void fn_0603a3a4(X86 *RECOMP_CTX c) {
    {   /* 0603a3a4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a3a9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a3a4u; recomp_jump(c, 0x603a3a9u); return;
}

void fn_0603a3a9(X86 *RECOMP_CTX c) {
    {   /* 0603a3a9 ADD ESP,0x4 */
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
    c->eip = 0x603a3a9u; recomp_jump(c, 0x603a3acu); return;
}

void fn_0603a3ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a3ac MOV ESP,EBP */
    c->eip = 0x603a3acu; recomp_jump(c, 0x603a3aeu); return;
}

void fn_0603a3ae(X86 *RECOMP_CTX c) {
    {   /* 0603a3ae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a3aeu; recomp_jump(c, 0x603a3afu); return;
}

void fn_0603a3af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a3af RET 0xc */
}

void fn_0603a3c0(X86 *RECOMP_CTX c) {
    {   /* 0603a3c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a3c0u; recomp_jump(c, 0x603a3c1u); return;
}

void fn_0603a3c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a3c1 MOV EBP,ESP */
    c->eip = 0x603a3c1u; recomp_jump(c, 0x603a3c3u); return;
}

void fn_0603a3c3(X86 *RECOMP_CTX c) {
    {   /* 0603a3c3 SUB ESP,0x2c */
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
    c->eip = 0x603a3c3u; recomp_jump(c, 0x603a3c6u); return;
}

void fn_0603a3c6(X86 *RECOMP_CTX c) {
    {   /* 0603a3c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a3c6u; recomp_jump(c, 0x603a3c7u); return;
}

void fn_0603a3c7(X86 *RECOMP_CTX c) {
    {   /* 0603a3c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a3c7u; recomp_jump(c, 0x603a3c8u); return;
}

void fn_0603a3c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a3c8 MOV EDI,ECX */
    c->eip = 0x603a3c8u; recomp_jump(c, 0x603a3cau); return;
}

void fn_0603a3ca(X86 *RECOMP_CTX c) {
    {   /* 0603a3ca PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a3cau; recomp_jump(c, 0x603a3cfu); return;
}

void fn_0603a3cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a3cf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a3cfu; recomp_jump(c, 0x603a3d2u); return;
}

void fn_0603a3d2(X86 *RECOMP_CTX c) {
    {   /* 0603a3d2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a3d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a3d2u; recomp_jump(c, 0x603a3d8u); return;
}

void fn_0603a3d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a3d8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a3d8u; recomp_jump(c, 0x603a3deu); return;
}

void fn_0603a3de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a3de MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a3deu; recomp_jump(c, 0x603a3e0u); return;
}

void fn_0603a3e0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a3e0 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a3e0u; recomp_jump(c, 0x603a3e3u); return;
}

void fn_0603a3e3(X86 *RECOMP_CTX c) {
    {   /* 0603a3e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a3e3u; recomp_jump(c, 0x603a3e4u); return;
}

void fn_0603a3e4(X86 *RECOMP_CTX c) {
    {   /* 0603a3e4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a3e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a3e4u; recomp_jump(c, 0x603a3e7u); return;
}

void fn_0603a3e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a3e7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a3e7u; recomp_jump(c, 0x603a3eau); return;
}

void fn_0603a3ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a3ea MOV ESI,EAX */
    c->eip = 0x603a3eau; recomp_jump(c, 0x603a3ecu); return;
}

void fn_0603a3ec(X86 *RECOMP_CTX c) {
    {   /* 0603a3ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a3f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a3ecu; recomp_jump(c, 0x603a3f2u); return;
}

void fn_0603a3f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a3f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a3f2u; recomp_jump(c, 0x603a3f4u); return;
}

void fn_0603a3f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a3f4 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a3f4u; recomp_jump(c, 0x603a3f7u); return;
}

void fn_0603a3f7(X86 *RECOMP_CTX c) {
    {   /* 0603a3f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a3f7u; recomp_jump(c, 0x603a3f8u); return;
}

void fn_0603a3f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a3f8 MOV ECX,ESI */
    c->eip = 0x603a3f8u; recomp_jump(c, 0x603a3fau); return;
}

void fn_0603a3fa(X86 *RECOMP_CTX c) {
    {   /* 0603a3fa CALL dword ptr [EAX + 0x134] */
        uint32_t t_ = rd32((c->r[0] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a400u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a3fau; recomp_jump(c, 0x603a400u); return;
}

void fn_0603a400(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(c->r[0]));  /* 0603a400 FLD float ptr [EAX] */
    c->eip = 0x603a400u; recomp_jump(c, 0x603a402u); return;
}

void fn_0603a402(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a402 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a402u; recomp_jump(c, 0x603a405u); return;
}

void fn_0603a405(X86 *RECOMP_CTX c) {
    {   /* 0603a405 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a405u; recomp_jump(c, 0x603a408u); return;
}

void fn_0603a408(X86 *RECOMP_CTX c) {
    {   /* 0603a408 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a408u; recomp_jump(c, 0x603a409u); return;
}

void fn_0603a409(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a409 MOV ECX,EDI */
    c->eip = 0x603a409u; recomp_jump(c, 0x603a40bu); return;
}

void fn_0603a40b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a40b MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a40bu; recomp_jump(c, 0x603a412u); return;
}

void fn_0603a412(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a412 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a412u; recomp_jump(c, 0x603a416u); return;
}

void fn_0603a416(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a416 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a416u; recomp_jump(c, 0x603a41au); return;
}

void fn_0603a41a(X86 *RECOMP_CTX c) {
    {   /* 0603a41a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a41fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a41au; recomp_jump(c, 0x603a41fu); return;
}

void fn_0603a41f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a41f LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a41fu; recomp_jump(c, 0x603a422u); return;
}

void fn_0603a422(X86 *RECOMP_CTX c) {
    {   /* 0603a422 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a427u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a422u; recomp_jump(c, 0x603a427u); return;
}

void fn_0603a427(X86 *RECOMP_CTX c) {
    {   /* 0603a427 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a427u; recomp_jump(c, 0x603a42bu); return;
}

void fn_0603a42b(X86 *RECOMP_CTX c) {
    {   /* 0603a42b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a42bu; recomp_jump(c, 0x603a42cu); return;
}

void fn_0603a42c(X86 *RECOMP_CTX c) {
    {   /* 0603a42c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a42cu; recomp_jump(c, 0x603a42du); return;
}

void fn_0603a42d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a42du; recomp_jump(c, 0x603a43bu); return; }  /* 0603a42d JNE 0x603a43b */
    c->eip = 0x603a42du; recomp_jump(c, 0x603a42fu); return;
}

void fn_0603a42f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a42f MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a42fu; recomp_jump(c, 0x603a432u); return;
}

void fn_0603a432(X86 *RECOMP_CTX c) {
    {   /* 0603a432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a432u; recomp_jump(c, 0x603a433u); return;
}

void fn_0603a433(X86 *RECOMP_CTX c) {
    {   /* 0603a433 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a438u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a433u; recomp_jump(c, 0x603a438u); return;
}

void fn_0603a438(X86 *RECOMP_CTX c) {
    {   /* 0603a438 ADD ESP,0x4 */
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
    c->eip = 0x603a438u; recomp_jump(c, 0x603a43bu); return;
}

void fn_0603a43b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a43b MOV ESP,EBP */
    c->eip = 0x603a43bu; recomp_jump(c, 0x603a43du); return;
}

void fn_0603a43d(X86 *RECOMP_CTX c) {
    {   /* 0603a43d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a43du; recomp_jump(c, 0x603a43eu); return;
}

void fn_0603a43e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a43e RET 0xc */
}

void fn_0603a450(X86 *RECOMP_CTX c) {
    {   /* 0603a450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a450u; recomp_jump(c, 0x603a451u); return;
}

void fn_0603a451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a451 MOV EBP,ESP */
    c->eip = 0x603a451u; recomp_jump(c, 0x603a453u); return;
}

void fn_0603a453(X86 *RECOMP_CTX c) {
    {   /* 0603a453 SUB ESP,0x2c */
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
    c->eip = 0x603a453u; recomp_jump(c, 0x603a456u); return;
}

void fn_0603a456(X86 *RECOMP_CTX c) {
    {   /* 0603a456 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a456u; recomp_jump(c, 0x603a457u); return;
}

void fn_0603a457(X86 *RECOMP_CTX c) {
    {   /* 0603a457 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a457u; recomp_jump(c, 0x603a458u); return;
}

void fn_0603a458(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a458 MOV EDI,ECX */
    c->eip = 0x603a458u; recomp_jump(c, 0x603a45au); return;
}

void fn_0603a45a(X86 *RECOMP_CTX c) {
    {   /* 0603a45a PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a45au; recomp_jump(c, 0x603a45fu); return;
}

void fn_0603a45f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a45f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a45fu; recomp_jump(c, 0x603a462u); return;
}

void fn_0603a462(X86 *RECOMP_CTX c) {
    {   /* 0603a462 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a468u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a462u; recomp_jump(c, 0x603a468u); return;
}

void fn_0603a468(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a468 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a468u; recomp_jump(c, 0x603a46eu); return;
}

void fn_0603a46e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a46e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a46eu; recomp_jump(c, 0x603a470u); return;
}

void fn_0603a470(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a470 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a470u; recomp_jump(c, 0x603a473u); return;
}

void fn_0603a473(X86 *RECOMP_CTX c) {
    {   /* 0603a473 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a473u; recomp_jump(c, 0x603a474u); return;
}

void fn_0603a474(X86 *RECOMP_CTX c) {
    {   /* 0603a474 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a477u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a474u; recomp_jump(c, 0x603a477u); return;
}

void fn_0603a477(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a477 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a477u; recomp_jump(c, 0x603a47au); return;
}

void fn_0603a47a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a47a MOV ESI,EAX */
    c->eip = 0x603a47au; recomp_jump(c, 0x603a47cu); return;
}

void fn_0603a47c(X86 *RECOMP_CTX c) {
    {   /* 0603a47c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a482u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a47cu; recomp_jump(c, 0x603a482u); return;
}

void fn_0603a482(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a482 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a482u; recomp_jump(c, 0x603a484u); return;
}

void fn_0603a484(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a484 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a484u; recomp_jump(c, 0x603a487u); return;
}

void fn_0603a487(X86 *RECOMP_CTX c) {
    {   /* 0603a487 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a487u; recomp_jump(c, 0x603a488u); return;
}

void fn_0603a488(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a488 MOV ECX,ESI */
    c->eip = 0x603a488u; recomp_jump(c, 0x603a48au); return;
}

void fn_0603a48a(X86 *RECOMP_CTX c) {
    {   /* 0603a48a CALL dword ptr [EAX + 0x134] */
        uint32_t t_ = rd32((c->r[0] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a490u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a48au; recomp_jump(c, 0x603a490u); return;
}

void fn_0603a490(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 0603a490 FLD float ptr [EAX + 0x4] */
    c->eip = 0x603a490u; recomp_jump(c, 0x603a493u); return;
}

void fn_0603a493(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a493 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a493u; recomp_jump(c, 0x603a496u); return;
}

void fn_0603a496(X86 *RECOMP_CTX c) {
    {   /* 0603a496 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a496u; recomp_jump(c, 0x603a499u); return;
}

void fn_0603a499(X86 *RECOMP_CTX c) {
    {   /* 0603a499 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a499u; recomp_jump(c, 0x603a49au); return;
}

void fn_0603a49a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a49a MOV ECX,EDI */
    c->eip = 0x603a49au; recomp_jump(c, 0x603a49cu); return;
}

void fn_0603a49c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a49c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a49cu; recomp_jump(c, 0x603a4a3u); return;
}

void fn_0603a4a3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a4a3 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a4a3u; recomp_jump(c, 0x603a4a7u); return;
}

void fn_0603a4a7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a4a7 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a4a7u; recomp_jump(c, 0x603a4abu); return;
}

void fn_0603a4ab(X86 *RECOMP_CTX c) {
    {   /* 0603a4ab CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a4b0u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a4abu; recomp_jump(c, 0x603a4b0u); return;
}

void fn_0603a4b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a4b0 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a4b0u; recomp_jump(c, 0x603a4b3u); return;
}

void fn_0603a4b3(X86 *RECOMP_CTX c) {
    {   /* 0603a4b3 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a4b8u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a4b3u; recomp_jump(c, 0x603a4b8u); return;
}

void fn_0603a4b8(X86 *RECOMP_CTX c) {
    {   /* 0603a4b8 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a4b8u; recomp_jump(c, 0x603a4bcu); return;
}

void fn_0603a4bc(X86 *RECOMP_CTX c) {
    {   /* 0603a4bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a4bcu; recomp_jump(c, 0x603a4bdu); return;
}

void fn_0603a4bd(X86 *RECOMP_CTX c) {
    {   /* 0603a4bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a4bdu; recomp_jump(c, 0x603a4beu); return;
}

void fn_0603a4be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a4beu; recomp_jump(c, 0x603a4ccu); return; }  /* 0603a4be JNE 0x603a4cc */
    c->eip = 0x603a4beu; recomp_jump(c, 0x603a4c0u); return;
}

void fn_0603a4c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a4c0 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a4c0u; recomp_jump(c, 0x603a4c3u); return;
}

void fn_0603a4c3(X86 *RECOMP_CTX c) {
    {   /* 0603a4c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a4c3u; recomp_jump(c, 0x603a4c4u); return;
}

void fn_0603a4c4(X86 *RECOMP_CTX c) {
    {   /* 0603a4c4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a4c9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a4c4u; recomp_jump(c, 0x603a4c9u); return;
}

void fn_0603a4c9(X86 *RECOMP_CTX c) {
    {   /* 0603a4c9 ADD ESP,0x4 */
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
    c->eip = 0x603a4c9u; recomp_jump(c, 0x603a4ccu); return;
}

void fn_0603a4cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a4cc MOV ESP,EBP */
    c->eip = 0x603a4ccu; recomp_jump(c, 0x603a4ceu); return;
}

void fn_0603a4ce(X86 *RECOMP_CTX c) {
    {   /* 0603a4ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a4ceu; recomp_jump(c, 0x603a4cfu); return;
}

void fn_0603a4cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a4cf RET 0xc */
}

void fn_0603a4e0(X86 *RECOMP_CTX c) {
    {   /* 0603a4e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a4e0u; recomp_jump(c, 0x603a4e1u); return;
}

void fn_0603a4e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a4e1 MOV EBP,ESP */
    c->eip = 0x603a4e1u; recomp_jump(c, 0x603a4e3u); return;
}

void fn_0603a4e3(X86 *RECOMP_CTX c) {
    {   /* 0603a4e3 SUB ESP,0x2c */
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
    c->eip = 0x603a4e3u; recomp_jump(c, 0x603a4e6u); return;
}

void fn_0603a4e6(X86 *RECOMP_CTX c) {
    {   /* 0603a4e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a4e6u; recomp_jump(c, 0x603a4e7u); return;
}

void fn_0603a4e7(X86 *RECOMP_CTX c) {
    {   /* 0603a4e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a4e7u; recomp_jump(c, 0x603a4e8u); return;
}

void fn_0603a4e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0603a4e8 MOV EDI,ECX */
    c->eip = 0x603a4e8u; recomp_jump(c, 0x603a4eau); return;
}

void fn_0603a4ea(X86 *RECOMP_CTX c) {
    {   /* 0603a4ea PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a4eau; recomp_jump(c, 0x603a4efu); return;
}

void fn_0603a4ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a4ef LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a4efu; recomp_jump(c, 0x603a4f2u); return;
}

void fn_0603a4f2(X86 *RECOMP_CTX c) {
    {   /* 0603a4f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a4f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a4f2u; recomp_jump(c, 0x603a4f8u); return;
}

void fn_0603a4f8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a4f8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a4f8u; recomp_jump(c, 0x603a4feu); return;
}

void fn_0603a4fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603a4fe MOV EAX,dword ptr [ECX] */
    c->eip = 0x603a4feu; recomp_jump(c, 0x603a500u); return;
}

void fn_0603a500(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603a500 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a500u; recomp_jump(c, 0x603a503u); return;
}

void fn_0603a503(X86 *RECOMP_CTX c) {
    {   /* 0603a503 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a503u; recomp_jump(c, 0x603a504u); return;
}

void fn_0603a504(X86 *RECOMP_CTX c) {
    {   /* 0603a504 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a507u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a504u; recomp_jump(c, 0x603a507u); return;
}

void fn_0603a507(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0603a507 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x603a507u; recomp_jump(c, 0x603a50au); return;
}

void fn_0603a50a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a50a MOV ESI,EAX */
    c->eip = 0x603a50au; recomp_jump(c, 0x603a50cu); return;
}

void fn_0603a50c(X86 *RECOMP_CTX c) {
    {   /* 0603a50c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a512u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a50cu; recomp_jump(c, 0x603a512u); return;
}

void fn_0603a512(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603a512 MOV EAX,dword ptr [ESI] */
    c->eip = 0x603a512u; recomp_jump(c, 0x603a514u); return;
}

void fn_0603a514(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0603a514 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x603a514u; recomp_jump(c, 0x603a517u); return;
}

void fn_0603a517(X86 *RECOMP_CTX c) {
    {   /* 0603a517 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a517u; recomp_jump(c, 0x603a518u); return;
}

void fn_0603a518(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a518 MOV ECX,ESI */
    c->eip = 0x603a518u; recomp_jump(c, 0x603a51au); return;
}

void fn_0603a51a(X86 *RECOMP_CTX c) {
    {   /* 0603a51a CALL dword ptr [EAX + 0x134] */
        uint32_t t_ = rd32((c->r[0] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a520u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a51au; recomp_jump(c, 0x603a520u); return;
}

void fn_0603a520(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 0603a520 FLD float ptr [EAX + 0x8] */
    c->eip = 0x603a520u; recomp_jump(c, 0x603a523u); return;
}

void fn_0603a523(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0603a523 LEA EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a523u; recomp_jump(c, 0x603a526u); return;
}

void fn_0603a526(X86 *RECOMP_CTX c) {
    {   /* 0603a526 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a526u; recomp_jump(c, 0x603a529u); return;
}

void fn_0603a529(X86 *RECOMP_CTX c) {
    {   /* 0603a529 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a529u; recomp_jump(c, 0x603a52au); return;
}

void fn_0603a52a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603a52a MOV ECX,EDI */
    c->eip = 0x603a52au; recomp_jump(c, 0x603a52cu); return;
}

void fn_0603a52c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 0603a52c MOV dword ptr [EBP + -0x2c],0x2 */
    c->eip = 0x603a52cu; recomp_jump(c, 0x603a533u); return;
}

void fn_0603a533(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)(0x1u));  /* 0603a533 MOV byte ptr [EBP + -0x24],0x1 */
    c->eip = 0x603a533u; recomp_jump(c, 0x603a537u); return;
}

void fn_0603a537(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffddu), (uint8_t)(0x0u));  /* 0603a537 MOV byte ptr [EBP + -0x23],0x0 */
    c->eip = 0x603a537u; recomp_jump(c, 0x603a53bu); return;
}

void fn_0603a53b(X86 *RECOMP_CTX c) {
    {   /* 0603a53b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a540u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a53bu; recomp_jump(c, 0x603a540u); return;
}

void fn_0603a540(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0603a540 LEA ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a540u; recomp_jump(c, 0x603a543u); return;
}

void fn_0603a543(X86 *RECOMP_CTX c) {
    {   /* 0603a543 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a548u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a543u; recomp_jump(c, 0x603a548u); return;
}

void fn_0603a548(X86 *RECOMP_CTX c) {
    {   /* 0603a548 CMP byte ptr [EBP + -0x24],0xff */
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
    c->eip = 0x603a548u; recomp_jump(c, 0x603a54cu); return;
}

void fn_0603a54c(X86 *RECOMP_CTX c) {
    {   /* 0603a54c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a54cu; recomp_jump(c, 0x603a54du); return;
}

void fn_0603a54d(X86 *RECOMP_CTX c) {
    {   /* 0603a54d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a54du; recomp_jump(c, 0x603a54eu); return;
}

void fn_0603a54e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a54eu; recomp_jump(c, 0x603a55cu); return; }  /* 0603a54e JNE 0x603a55c */
    c->eip = 0x603a54eu; recomp_jump(c, 0x603a550u); return;
}

void fn_0603a550(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0603a550 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x603a550u; recomp_jump(c, 0x603a553u); return;
}

void fn_0603a553(X86 *RECOMP_CTX c) {
    {   /* 0603a553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a553u; recomp_jump(c, 0x603a554u); return;
}

void fn_0603a554(X86 *RECOMP_CTX c) {
    {   /* 0603a554 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a559u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a554u; recomp_jump(c, 0x603a559u); return;
}

void fn_0603a559(X86 *RECOMP_CTX c) {
    {   /* 0603a559 ADD ESP,0x4 */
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
    c->eip = 0x603a559u; recomp_jump(c, 0x603a55cu); return;
}

void fn_0603a55c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a55c MOV ESP,EBP */
    c->eip = 0x603a55cu; recomp_jump(c, 0x603a55eu); return;
}

void fn_0603a55e(X86 *RECOMP_CTX c) {
    {   /* 0603a55e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a55eu; recomp_jump(c, 0x603a55fu); return;
}

void fn_0603a55f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a55f RET 0xc */
}

void fn_0603a570(X86 *RECOMP_CTX c) {
    {   /* 0603a570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a570u; recomp_jump(c, 0x603a571u); return;
}

void fn_0603a571(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a571 MOV EBP,ESP */
    c->eip = 0x603a571u; recomp_jump(c, 0x603a573u); return;
}

void fn_0603a573(X86 *RECOMP_CTX c) {
    {   /* 0603a573 SUB ESP,0x40 */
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
    c->eip = 0x603a573u; recomp_jump(c, 0x603a576u); return;
}

void fn_0603a576(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603a576 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603a576u; recomp_jump(c, 0x603a579u); return;
}

void fn_0603a579(X86 *RECOMP_CTX c) {
    {   /* 0603a579 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a579u; recomp_jump(c, 0x603a57au); return;
}

void fn_0603a57a(X86 *RECOMP_CTX c) {
    {   /* 0603a57a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a57au; recomp_jump(c, 0x603a57bu); return;
}

void fn_0603a57b(X86 *RECOMP_CTX c) {
    {   /* 0603a57b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a57bu; recomp_jump(c, 0x603a57cu); return;
}

void fn_0603a57c(X86 *RECOMP_CTX c) {
    {   /* 0603a57c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a57cu; recomp_jump(c, 0x603a57eu); return;
}

void fn_0603a57e(X86 *RECOMP_CTX c) {
    {   /* 0603a57e CMP EAX,EDI */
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
    c->eip = 0x603a57eu; recomp_jump(c, 0x603a580u); return;
}

void fn_0603a580(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0603a580 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x603a580u; recomp_jump(c, 0x603a583u); return;
}

void fn_0603a583(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603a583 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603a583u; recomp_jump(c, 0x603a586u); return;
}

void fn_0603a586(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603a586u; recomp_jump(c, 0x603a58du); return; }  /* 0603a586 JL 0x603a58d */
    c->eip = 0x603a586u; recomp_jump(c, 0x603a588u); return;
}

void fn_0603a588(X86 *RECOMP_CTX c) {
    {   /* 0603a588 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a588u; recomp_jump(c, 0x603a58bu); return;
}

void fn_0603a58b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603a58bu; recomp_jump(c, 0x603a58eu); return; }  /* 0603a58b JL 0x603a58e */
    c->eip = 0x603a58bu; recomp_jump(c, 0x603a58du); return;
}

void fn_0603a58d(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603a58d INT3 */
}

void fn_0603a58e(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603a58e SHL EAX,0x5 */
    c->eip = 0x603a58eu; recomp_jump(c, 0x603a591u); return;
}

void fn_0603a591(X86 *RECOMP_CTX c) {
    {   /* 0603a591 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a591u; recomp_jump(c, 0x603a593u); return;
}

void fn_0603a593(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603a593 MOV ECX,EAX */
    c->eip = 0x603a593u; recomp_jump(c, 0x603a595u); return;
}

void fn_0603a595(X86 *RECOMP_CTX c) {
    {   /* 0603a595 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a59au);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x603a595u; recomp_jump(c, 0x603a59au); return;
}

void fn_0603a59a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603a59a MOV EBX,EAX */
    c->eip = 0x603a59au; recomp_jump(c, 0x603a59cu); return;
}

void fn_0603a59c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0xffffffffu));  /* 0603a59c MOV dword ptr [EBP + 0x8],0xffffffff */
    c->eip = 0x603a59cu; recomp_jump(c, 0x603a5a3u); return;
}

void fn_0603a5a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 0603a5a3 MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x603a5a3u; recomp_jump(c, 0x603a5a6u); return;
}

void fn_0603a5a6(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f3870u;  /* 0603a5a6 MOV ESI,0x60f3870 */
    c->eip = 0x603a5a6u; recomp_jump(c, 0x603a5abu); return;
}

void fn_0603a5ab(X86 *RECOMP_CTX c) {
    c->eip = 0x603a5abu; recomp_jump(c, 0x603a5b0u); return;  /* 0603a5ab JMP 0x603a5b0 */
}

void fn_0603a5b0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 0603a5b0 MOV EAX,EBX */
    c->eip = 0x603a5b0u; recomp_jump(c, 0x603a5b2u); return;
}

void fn_0603a5b2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x1u);  /* 0603a5b2 LEA EDX,dword ptr [EAX + 0x1] */
    c->eip = 0x603a5b2u; recomp_jump(c, 0x603a5b5u); return;
}

void fn_0603a5b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0603a5b5 MOV CL,byte ptr [EAX] */
    c->eip = 0x603a5b5u; recomp_jump(c, 0x603a5b7u); return;
}

void fn_0603a5b7(X86 *RECOMP_CTX c) {
    {   /* 0603a5b7 ADD EAX,0x1 */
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
    c->eip = 0x603a5b7u; recomp_jump(c, 0x603a5bau); return;
}

void fn_0603a5ba(X86 *RECOMP_CTX c) {
    {   /* 0603a5ba TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a5bau; recomp_jump(c, 0x603a5bcu); return;
}

void fn_0603a5bc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a5bcu; recomp_jump(c, 0x603a5b5u); return; }  /* 0603a5bc JNE 0x603a5b5 */
    c->eip = 0x603a5bcu; recomp_jump(c, 0x603a5beu); return;
}

void fn_0603a5be(X86 *RECOMP_CTX c) {
    {   /* 0603a5be SUB EAX,EDX */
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
    c->eip = 0x603a5beu; recomp_jump(c, 0x603a5c0u); return;
}

void fn_0603a5c0(X86 *RECOMP_CTX c) {
    {   /* 0603a5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a5c0u; recomp_jump(c, 0x603a5c1u); return;
}

void fn_0603a5c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0603a5c1 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x603a5c1u; recomp_jump(c, 0x603a5c4u); return;
}

void fn_0603a5c4(X86 *RECOMP_CTX c) {
    {   /* 0603a5c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a5c4u; recomp_jump(c, 0x603a5c5u); return;
}

void fn_0603a5c5(X86 *RECOMP_CTX c) {
    {   /* 0603a5c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a5c5u; recomp_jump(c, 0x603a5c6u); return;
}

void fn_0603a5c6(X86 *RECOMP_CTX c) {
    {   /* 0603a5c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a5c6u; recomp_jump(c, 0x603a5c8u); return;
}

void fn_0603a5c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a5c8 MOV ECX,ESI */
    c->eip = 0x603a5c8u; recomp_jump(c, 0x603a5cau); return;
}

void fn_0603a5ca(X86 *RECOMP_CTX c) {
    {   /* 0603a5ca CALL dword ptr [0x60d7194] */
        uint32_t t_ = rd32(0x60d7194u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a5d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a5cau; recomp_jump(c, 0x603a5d0u); return;
}

void fn_0603a5d0(X86 *RECOMP_CTX c) {
    {   /* 0603a5d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a5d0u; recomp_jump(c, 0x603a5d2u); return;
}

void fn_0603a5d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603a5d2u; recomp_jump(c, 0x603a5ebu); return; }  /* 0603a5d2 JE 0x603a5eb */
    c->eip = 0x603a5d2u; recomp_jump(c, 0x603a5d4u); return;
}

void fn_0603a5d4(X86 *RECOMP_CTX c) {
    {   /* 0603a5d4 ADD dword ptr [EBP + 0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x603a5d4u; recomp_jump(c, 0x603a5d8u); return;
}

void fn_0603a5d8(X86 *RECOMP_CTX c) {
    {   /* 0603a5d8 ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    c->eip = 0x603a5d8u; recomp_jump(c, 0x603a5dbu); return;
}

void fn_0603a5db(X86 *RECOMP_CTX c) {
    {   /* 0603a5db ADD ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    c->eip = 0x603a5dbu; recomp_jump(c, 0x603a5deu); return;
}

void fn_0603a5de(X86 *RECOMP_CTX c) {
    {   /* 0603a5de CMP EDI,0x16c */
        uint32_t a_ = c->r[7], b_ = 0x16cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a5deu; recomp_jump(c, 0x603a5e4u); return;
}

void fn_0603a5e4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x603a5e4u; recomp_jump(c, 0x603a5b0u); return; }  /* 0603a5e4 JB 0x603a5b0 */
    c->eip = 0x603a5e4u; recomp_jump(c, 0x603a5e6u); return;
}

void fn_0603a5e6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0603a5e6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x603a5e6u; recomp_jump(c, 0x603a5e9u); return;
}

void fn_0603a5e9(X86 *RECOMP_CTX c) {
    c->eip = 0x603a5e9u; recomp_jump(c, 0x603a5eeu); return;  /* 0603a5e9 JMP 0x603a5ee */
}

void fn_0603a5eb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603a5eb MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603a5ebu; recomp_jump(c, 0x603a5eeu); return;
}

void fn_0603a5ee(X86 *RECOMP_CTX c) {
    {   /* 0603a5ee PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a5eeu; recomp_jump(c, 0x603a5f3u); return;
}

void fn_0603a5f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0603a5f3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x603a5f3u; recomp_jump(c, 0x603a5f6u); return;
}

void fn_0603a5f6(X86 *RECOMP_CTX c) {
    {   /* 0603a5f6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a5fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a5f6u; recomp_jump(c, 0x603a5fcu); return;
}

void fn_0603a5fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a5fc MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a5fcu; recomp_jump(c, 0x603a602u); return;
}

void fn_0603a602(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603a602 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603a602u; recomp_jump(c, 0x603a604u); return;
}

void fn_0603a604(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0603a604 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x603a604u; recomp_jump(c, 0x603a607u); return;
}

void fn_0603a607(X86 *RECOMP_CTX c) {
    {   /* 0603a607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a607u; recomp_jump(c, 0x603a608u); return;
}

void fn_0603a608(X86 *RECOMP_CTX c) {
    {   /* 0603a608 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a60bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a608u; recomp_jump(c, 0x603a60bu); return;
}

void fn_0603a60b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0603a60b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x603a60bu; recomp_jump(c, 0x603a60eu); return;
}

void fn_0603a60e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a60e MOV ESI,EAX */
    c->eip = 0x603a60eu; recomp_jump(c, 0x603a610u); return;
}

void fn_0603a610(X86 *RECOMP_CTX c) {
    {   /* 0603a610 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a616u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a610u; recomp_jump(c, 0x603a616u); return;
}

void fn_0603a616(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603a616 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603a616u; recomp_jump(c, 0x603a618u); return;
}

void fn_0603a618(X86 *RECOMP_CTX c) {
    {   /* 0603a618 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a618u; recomp_jump(c, 0x603a619u); return;
}

void fn_0603a619(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a619 MOV ECX,ESI */
    c->eip = 0x603a619u; recomp_jump(c, 0x603a61bu); return;
}

void fn_0603a61b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0603a61b MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x603a61bu; recomp_jump(c, 0x603a622u); return;
}

void fn_0603a622(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0603a622 MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x603a622u; recomp_jump(c, 0x603a626u); return;
}

void fn_0603a626(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0603a626 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x603a626u; recomp_jump(c, 0x603a62au); return;
}

void fn_0603a62a(X86 *RECOMP_CTX c) {
    {   /* 0603a62a CALL dword ptr [EDX + 0x184] */
        uint32_t t_ = rd32((c->r[2] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a630u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a62au; recomp_jump(c, 0x603a630u); return;
}

void fn_0603a630(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0603a630 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x603a630u; recomp_jump(c, 0x603a633u); return;
}

void fn_0603a633(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0603a633 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x603a633u; recomp_jump(c, 0x603a636u); return;
}

void fn_0603a636(X86 *RECOMP_CTX c) {
    {   /* 0603a636 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603a636u; recomp_jump(c, 0x603a639u); return;
}

void fn_0603a639(X86 *RECOMP_CTX c) {
    {   /* 0603a639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a639u; recomp_jump(c, 0x603a63au); return;
}

void fn_0603a63a(X86 *RECOMP_CTX c) {
    {   /* 0603a63a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a63fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603a63au; recomp_jump(c, 0x603a63fu); return;
}

void fn_0603a63f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0603a63f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x603a63fu; recomp_jump(c, 0x603a642u); return;
}

void fn_0603a642(X86 *RECOMP_CTX c) {
    {   /* 0603a642 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a647u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603a642u; recomp_jump(c, 0x603a647u); return;
}

void fn_0603a647(X86 *RECOMP_CTX c) {
    {   /* 0603a647 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x603a647u; recomp_jump(c, 0x603a64bu); return;
}

void fn_0603a64b(X86 *RECOMP_CTX c) {
    {   /* 0603a64b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603a64bu; recomp_jump(c, 0x603a64cu); return;
}

void fn_0603a64c(X86 *RECOMP_CTX c) {
    {   /* 0603a64c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603a64cu; recomp_jump(c, 0x603a64du); return;
}

void fn_0603a64d(X86 *RECOMP_CTX c) {
    {   /* 0603a64d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x603a64du; recomp_jump(c, 0x603a64eu); return;
}

void fn_0603a64e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a64eu; recomp_jump(c, 0x603a65cu); return; }  /* 0603a64e JNE 0x603a65c */
    c->eip = 0x603a64eu; recomp_jump(c, 0x603a650u); return;
}

void fn_0603a650(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0603a650 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x603a650u; recomp_jump(c, 0x603a653u); return;
}

void fn_0603a653(X86 *RECOMP_CTX c) {
    {   /* 0603a653 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a653u; recomp_jump(c, 0x603a654u); return;
}

void fn_0603a654(X86 *RECOMP_CTX c) {
    {   /* 0603a654 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a659u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603a654u; recomp_jump(c, 0x603a659u); return;
}

void fn_0603a659(X86 *RECOMP_CTX c) {
    {   /* 0603a659 ADD ESP,0x4 */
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
    c->eip = 0x603a659u; recomp_jump(c, 0x603a65cu); return;
}

void fn_0603a65c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603a65c MOV ESP,EBP */
    c->eip = 0x603a65cu; recomp_jump(c, 0x603a65eu); return;
}

void fn_0603a65e(X86 *RECOMP_CTX c) {
    {   /* 0603a65e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603a65eu; recomp_jump(c, 0x603a65fu); return;
}

void fn_0603a65f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603a65f RET 0xc */
}

void fn_0603a670(X86 *RECOMP_CTX c) {
    {   /* 0603a670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a670u; recomp_jump(c, 0x603a671u); return;
}

void fn_0603a671(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0603a671 MOV EBP,ESP */
    c->eip = 0x603a671u; recomp_jump(c, 0x603a673u); return;
}

void fn_0603a673(X86 *RECOMP_CTX c) {
    {   /* 0603a673 SUB ESP,0x40 */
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
    c->eip = 0x603a673u; recomp_jump(c, 0x603a676u); return;
}

void fn_0603a676(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603a676 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603a676u; recomp_jump(c, 0x603a679u); return;
}

void fn_0603a679(X86 *RECOMP_CTX c) {
    {   /* 0603a679 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a679u; recomp_jump(c, 0x603a67au); return;
}

void fn_0603a67a(X86 *RECOMP_CTX c) {
    {   /* 0603a67a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a67au; recomp_jump(c, 0x603a67bu); return;
}

void fn_0603a67b(X86 *RECOMP_CTX c) {
    {   /* 0603a67b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a67bu; recomp_jump(c, 0x603a67cu); return;
}

void fn_0603a67c(X86 *RECOMP_CTX c) {
    {   /* 0603a67c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a67cu; recomp_jump(c, 0x603a67eu); return;
}

void fn_0603a67e(X86 *RECOMP_CTX c) {
    {   /* 0603a67e CMP EAX,EDI */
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
    c->eip = 0x603a67eu; recomp_jump(c, 0x603a680u); return;
}

void fn_0603a680(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0603a680 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x603a680u; recomp_jump(c, 0x603a683u); return;
}

void fn_0603a683(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0603a683 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x603a683u; recomp_jump(c, 0x603a686u); return;
}

void fn_0603a686(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603a686u; recomp_jump(c, 0x603a68du); return; }  /* 0603a686 JL 0x603a68d */
    c->eip = 0x603a686u; recomp_jump(c, 0x603a688u); return;
}

void fn_0603a688(X86 *RECOMP_CTX c) {
    {   /* 0603a688 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a688u; recomp_jump(c, 0x603a68bu); return;
}

void fn_0603a68b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603a68bu; recomp_jump(c, 0x603a68eu); return; }  /* 0603a68b JL 0x603a68e */
    c->eip = 0x603a68bu; recomp_jump(c, 0x603a68du); return;
}

void fn_0603a68d(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603a68d INT3 */
}

void fn_0603a68e(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603a68e SHL EAX,0x5 */
    c->eip = 0x603a68eu; recomp_jump(c, 0x603a691u); return;
}

void fn_0603a691(X86 *RECOMP_CTX c) {
    {   /* 0603a691 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a691u; recomp_jump(c, 0x603a693u); return;
}

void fn_0603a693(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603a693 MOV ECX,EAX */
    c->eip = 0x603a693u; recomp_jump(c, 0x603a695u); return;
}

void fn_0603a695(X86 *RECOMP_CTX c) {
    {   /* 0603a695 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a69au);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x603a695u; recomp_jump(c, 0x603a69au); return;
}

void fn_0603a69a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603a69a MOV EBX,EAX */
    c->eip = 0x603a69au; recomp_jump(c, 0x603a69cu); return;
}

void fn_0603a69c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0xffffffffu));  /* 0603a69c MOV dword ptr [EBP + 0x8],0xffffffff */
    c->eip = 0x603a69cu; recomp_jump(c, 0x603a6a3u); return;
}

void fn_0603a6a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 0603a6a3 MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x603a6a3u; recomp_jump(c, 0x603a6a6u); return;
}

void fn_0603a6a6(X86 *RECOMP_CTX c) {
    c->r[6] = 0x60f3870u;  /* 0603a6a6 MOV ESI,0x60f3870 */
    c->eip = 0x603a6a6u; recomp_jump(c, 0x603a6abu); return;
}

void fn_0603a6ab(X86 *RECOMP_CTX c) {
    c->eip = 0x603a6abu; recomp_jump(c, 0x603a6b0u); return;  /* 0603a6ab JMP 0x603a6b0 */
}

void fn_0603a6b0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 0603a6b0 MOV EAX,EBX */
    c->eip = 0x603a6b0u; recomp_jump(c, 0x603a6b2u); return;
}

void fn_0603a6b2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x1u);  /* 0603a6b2 LEA EDX,dword ptr [EAX + 0x1] */
    c->eip = 0x603a6b2u; recomp_jump(c, 0x603a6b5u); return;
}

void fn_0603a6b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0603a6b5 MOV CL,byte ptr [EAX] */
    c->eip = 0x603a6b5u; recomp_jump(c, 0x603a6b7u); return;
}

void fn_0603a6b7(X86 *RECOMP_CTX c) {
    {   /* 0603a6b7 ADD EAX,0x1 */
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
    c->eip = 0x603a6b7u; recomp_jump(c, 0x603a6bau); return;
}

void fn_0603a6ba(X86 *RECOMP_CTX c) {
    {   /* 0603a6ba TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a6bau; recomp_jump(c, 0x603a6bcu); return;
}

void fn_0603a6bc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603a6bcu; recomp_jump(c, 0x603a6b5u); return; }  /* 0603a6bc JNE 0x603a6b5 */
    c->eip = 0x603a6bcu; recomp_jump(c, 0x603a6beu); return;
}

void fn_0603a6be(X86 *RECOMP_CTX c) {
    {   /* 0603a6be SUB EAX,EDX */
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
    c->eip = 0x603a6beu; recomp_jump(c, 0x603a6c0u); return;
}

void fn_0603a6c0(X86 *RECOMP_CTX c) {
    {   /* 0603a6c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a6c0u; recomp_jump(c, 0x603a6c1u); return;
}

void fn_0603a6c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0603a6c1 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x603a6c1u; recomp_jump(c, 0x603a6c4u); return;
}

void fn_0603a6c4(X86 *RECOMP_CTX c) {
    {   /* 0603a6c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a6c4u; recomp_jump(c, 0x603a6c5u); return;
}

void fn_0603a6c5(X86 *RECOMP_CTX c) {
    {   /* 0603a6c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a6c5u; recomp_jump(c, 0x603a6c6u); return;
}

void fn_0603a6c6(X86 *RECOMP_CTX c) {
    {   /* 0603a6c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a6c6u; recomp_jump(c, 0x603a6c8u); return;
}

void fn_0603a6c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a6c8 MOV ECX,ESI */
    c->eip = 0x603a6c8u; recomp_jump(c, 0x603a6cau); return;
}

void fn_0603a6ca(X86 *RECOMP_CTX c) {
    {   /* 0603a6ca CALL dword ptr [0x60d7194] */
        uint32_t t_ = rd32(0x60d7194u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a6d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a6cau; recomp_jump(c, 0x603a6d0u); return;
}

void fn_0603a6d0(X86 *RECOMP_CTX c) {
    {   /* 0603a6d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a6d0u; recomp_jump(c, 0x603a6d2u); return;
}

void fn_0603a6d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603a6d2u; recomp_jump(c, 0x603a6ebu); return; }  /* 0603a6d2 JE 0x603a6eb */
    c->eip = 0x603a6d2u; recomp_jump(c, 0x603a6d4u); return;
}

void fn_0603a6d4(X86 *RECOMP_CTX c) {
    {   /* 0603a6d4 ADD dword ptr [EBP + 0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x603a6d4u; recomp_jump(c, 0x603a6d8u); return;
}

void fn_0603a6d8(X86 *RECOMP_CTX c) {
    {   /* 0603a6d8 ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    c->eip = 0x603a6d8u; recomp_jump(c, 0x603a6dbu); return;
}

void fn_0603a6db(X86 *RECOMP_CTX c) {
    {   /* 0603a6db ADD ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    c->eip = 0x603a6dbu; recomp_jump(c, 0x603a6deu); return;
}

void fn_0603a6de(X86 *RECOMP_CTX c) {
    {   /* 0603a6de CMP EDI,0x16c */
        uint32_t a_ = c->r[7], b_ = 0x16cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603a6deu; recomp_jump(c, 0x603a6e4u); return;
}

void fn_0603a6e4(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x603a6e4u; recomp_jump(c, 0x603a6b0u); return; }  /* 0603a6e4 JB 0x603a6b0 */
    c->eip = 0x603a6e4u; recomp_jump(c, 0x603a6e6u); return;
}

void fn_0603a6e6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0603a6e6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x603a6e6u; recomp_jump(c, 0x603a6e9u); return;
}

void fn_0603a6e9(X86 *RECOMP_CTX c) {
    c->eip = 0x603a6e9u; recomp_jump(c, 0x603a6eeu); return;  /* 0603a6e9 JMP 0x603a6ee */
}

void fn_0603a6eb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0603a6eb MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x603a6ebu; recomp_jump(c, 0x603a6eeu); return;
}

void fn_0603a6ee(X86 *RECOMP_CTX c) {
    {   /* 0603a6ee PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a6eeu; recomp_jump(c, 0x603a6f3u); return;
}

void fn_0603a6f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0603a6f3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x603a6f3u; recomp_jump(c, 0x603a6f6u); return;
}

void fn_0603a6f6(X86 *RECOMP_CTX c) {
    {   /* 0603a6f6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a6fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a6f6u; recomp_jump(c, 0x603a6fcu); return;
}

void fn_0603a6fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0603a6fc MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x603a6fcu; recomp_jump(c, 0x603a702u); return;
}

void fn_0603a702(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603a702 MOV EDX,dword ptr [ECX] */
    c->eip = 0x603a702u; recomp_jump(c, 0x603a704u); return;
}

void fn_0603a704(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0603a704 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x603a704u; recomp_jump(c, 0x603a707u); return;
}

void fn_0603a707(X86 *RECOMP_CTX c) {
    {   /* 0603a707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a707u; recomp_jump(c, 0x603a708u); return;
}

void fn_0603a708(X86 *RECOMP_CTX c) {
    {   /* 0603a708 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603a70bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a708u; recomp_jump(c, 0x603a70bu); return;
}

void fn_0603a70b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0603a70b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x603a70bu; recomp_jump(c, 0x603a70eu); return;
}

void fn_0603a70e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603a70e MOV ESI,EAX */
    c->eip = 0x603a70eu; recomp_jump(c, 0x603a710u); return;
}

void fn_0603a710(X86 *RECOMP_CTX c) {
    {   /* 0603a710 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603a716u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a710u; recomp_jump(c, 0x603a716u); return;
}

void fn_0603a716(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0603a716 MOV EDX,dword ptr [ESI] */
    c->eip = 0x603a716u; recomp_jump(c, 0x603a718u); return;
}

void fn_0603a718(X86 *RECOMP_CTX c) {
    {   /* 0603a718 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603a718u; recomp_jump(c, 0x603a719u); return;
}

void fn_0603a719(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603a719 MOV ECX,ESI */
    c->eip = 0x603a719u; recomp_jump(c, 0x603a71bu); return;
}

void fn_0603a71b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 0603a71b MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x603a71bu; recomp_jump(c, 0x603a722u); return;
}

void fn_0603a722(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0603a722 MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x603a722u; recomp_jump(c, 0x603a726u); return;
}

void fn_0603a726(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 0603a726 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x603a726u; recomp_jump(c, 0x603a72au); return;
}

void fn_0603a72a(X86 *RECOMP_CTX c) {
    {   /* 0603a72a CALL dword ptr [EDX + 0x19c] */
        uint32_t t_ = rd32((c->r[2] + 0x19cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603a730u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603a72au; recomp_jump(c, 0x603a730u); return;
}

void fn_0603a730(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0603a730 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x603a730u; recomp_jump(c, 0x603a733u); return;
}

void fn_0603a733(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0603a733 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x603a733u; recomp_jump(c, 0x603a736u); return;
}

void fn_0603a736(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 0603a736 FILD dword ptr [EBP + 0x10] */
    c->eip = 0x603a736u; recomp_jump(c, 0x603a739u); return;
}

void fn_0603a739(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0603a739 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x603a739u; recomp_jump(c, 0x603a73cu); return;
}
